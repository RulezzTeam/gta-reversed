# Function: `png_read_row`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3949b0` |
| **Signature** | `void png_read_row(png_structrp png_ptr, png_bytep row, png_bytep dsp_row)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 251 |
| **Body Range** | `0x3949b0` .. `0x394d9b` |

## Function Metadata

**Comment:**

pngread.c:383
DWARF DIE: 17646e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3949b0
 * Signature: void png_read_row(png_structrp png_ptr, png_bytep row, png_bytep dsp_row)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_read_start_row @ 0x320350 | (global)
 * CALLEE: png_read_IDAT_data @ 0x32bbe0 | (global)
 * CALLEE: png_read_filter_row @ 0x31e1b0 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: png_combine_row @ 0x323180 | (global)
 * CALLEE: png_read_finish_row @ 0x327210 | (global)
 * CALLEE: png_do_read_transformations @ 0x31a840 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * CALLEE: png_do_read_interlace @ 0x3314c0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: typedef png_row_info png_row_info_struct | typedef png_row_info png_row_info_struct
 */

/* pngread.c:383
   DWARF DIE: 17646e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_read_row(png_structrp png_ptr,png_bytep row,png_bytep dsp_row)

{
  int iVar1;
  byte bVar2;
  byte *__src;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  png_bytep ppVar6;
  long lVar7;
  png_row_info local_48;
  
                    /* Unresolved local var: png_row_info row_info@[???] */
  if (png_ptr == (png_structrp)0x0) {
    return;
  }
  if (((byte)png_ptr->flags >> 6 & 1) == 0) {
    png_read_start_row(png_ptr);
  }
  local_48.pixel_depth = png_ptr->pixel_depth;
  local_48.width = png_ptr->iwidth;
  local_48.color_type = png_ptr->color_type;
  local_48.bit_depth = png_ptr->bit_depth;
  local_48.channels = png_ptr->channels;
  if ((ulong)local_48.pixel_depth < 8) {
    uVar5 = (ulong)local_48.width * (ulong)local_48.pixel_depth + 7 >> 3;
  }
  else {
    uVar5 = (ulong)(local_48.pixel_depth >> 3) * (ulong)local_48.width;
  }
  local_48.rowbytes = uVar5;
  if ((png_ptr->interlaced != '\0') && (((byte)png_ptr->transformations >> 1 & 1) != 0)) {
    uVar4 = png_ptr->row_number;
    switch(png_ptr->pass) {
    case '\0':
      if ((uVar4 & 7) != 0) {
LAB_00394ba4:
        if (dsp_row == (png_bytep)0x0) goto LAB_00394bb8;
LAB_00394ba8:
        png_combine_row(png_ptr,dsp_row,1);
LAB_00394bb8:
        png_read_finish_row(png_ptr);
        return;
      }
      break;
    case '\x01':
      if (((uVar4 & 7) != 0) || (png_ptr->width < 5)) goto LAB_00394ba4;
      break;
    case '\x02':
      if ((uVar4 & 7) != 4) {
        if (dsp_row == (png_bytep)0x0) goto LAB_00394bb8;
        uVar4 = uVar4 >> 2;
joined_r0x00394b8c:
        if ((uVar4 & 1) == 0) goto LAB_00394bb8;
        goto LAB_00394ba8;
      }
      break;
    case '\x03':
      if (((uVar4 & 3) != 0) || (png_ptr->width < 3)) goto LAB_00394ba4;
      break;
    case '\x04':
      if ((uVar4 & 3) != 2) {
        if (dsp_row == (png_bytep)0x0) goto LAB_00394bb8;
        uVar4 = uVar4 >> 1;
        goto joined_r0x00394b8c;
      }
      break;
    case '\x05':
      if (((uVar4 & 1) != 0) || (png_ptr->width < 2)) goto LAB_00394ba4;
      break;
    default:
      if ((uVar4 & 1) == 0) goto LAB_00394bb8;
    }
  }
  if (((byte)png_ptr->mode >> 2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"Invalid attempt to read row data");
  }
  *png_ptr->row_buf = 0xff;
  png_read_IDAT_data(png_ptr,png_ptr->row_buf,uVar5 + 1);
  __src = png_ptr->row_buf;
  bVar2 = *__src;
  if (bVar2 != 0) {
    if (4 < bVar2) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"bad adaptive filter value");
    }
    png_read_filter_row(png_ptr,&local_48,__src + 1,png_ptr->prev_row + 1,(uint)bVar2);
    __src = png_ptr->row_buf;
    uVar5 = local_48.rowbytes;
  }
  memcpy(png_ptr->prev_row,__src,uVar5 + 1);
                    /* Begin: inline void png_do_read_intrapixel(png_row_infop row_info, png_bytep
                       row) */
  if (((((byte)png_ptr->mng_features_permitted >> 2 & 1) != 0) && (png_ptr->filter_type == '@')) &&
     ((local_48.color_type >> 1 & 1) != 0)) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: png_uint_32 row_width@[???]
                       Unresolved local var: int bytes_per_pixel@[???] */
    if (local_48.bit_depth == '\x10') {
                    /* Begin: lexical_block_0_0_1 - Disjoint
                       Unresolved local var: png_uint_32 i@[???] */
      if (local_48.color_type == 2) {
        lVar7 = 6;
      }
      else {
        if (local_48.color_type != 6) goto LAB_00394c74;
        lVar7 = 8;
      }
      if (local_48.width != 0) {
                    /* Begin: lexical_block_0_0_1_0 - Disjoint
                       Unresolved local var: png_uint_32 s0@[???]
                       Unresolved local var: png_uint_32 s1@[???]
                       Unresolved local var: png_uint_32 s2@[???] */
        ppVar6 = png_ptr->row_buf + 3;
        uVar4 = local_48.width;
        do {
          iVar3 = (uint)CONCAT11(*ppVar6,ppVar6[1]) + (uint)CONCAT11(ppVar6[-2],ppVar6[-1]);
          iVar1 = (uint)CONCAT11(ppVar6[2],ppVar6[3]) + (uint)CONCAT11(*ppVar6,ppVar6[1]);
          ppVar6[-1] = (png_byte)iVar3;
          uVar4 = uVar4 - 1;
          ppVar6[3] = (png_byte)iVar1;
          ppVar6[-2] = (png_byte)((uint)iVar3 >> 8);
          ppVar6[2] = (png_byte)((uint)iVar1 >> 8);
          ppVar6 = ppVar6 + lVar7;
        } while (uVar4 != 0);
      }
    }
    else if (local_48.bit_depth == '\b') {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: png_uint_32 i@[???] */
      if (local_48.color_type == 2) {
        lVar7 = 3;
      }
      else {
        if (local_48.color_type != 6) goto LAB_00394c74;
        lVar7 = 4;
      }
      if (local_48.width != 0) {
        ppVar6 = png_ptr->row_buf + 3;
        uVar4 = local_48.width;
        do {
          uVar4 = uVar4 - 1;
          ppVar6[-2] = ppVar6[-1] + ppVar6[-2];
          *ppVar6 = *ppVar6 + ppVar6[-1];
          ppVar6 = ppVar6 + lVar7;
        } while (uVar4 != 0);
      }
    }
  }
LAB_00394c74:
  if (png_ptr->transformations != 0) {
    png_do_read_transformations(png_ptr,&local_48);
  }
  if (png_ptr->transformed_pixel_depth == 0) {
    png_ptr->transformed_pixel_depth = local_48.pixel_depth;
    if (png_ptr->maximum_pixel_depth < local_48.pixel_depth) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"sequential row overflow");
    }
  }
  else if (png_ptr->transformed_pixel_depth != local_48.pixel_depth) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"internal sequential row size calculation error");
  }
  if ((png_ptr->interlaced == '\0') || ((png_ptr->transformations >> 1 & 1) == 0)) {
    if (row != (png_bytep)0x0) {
      png_combine_row(png_ptr,row,-1);
    }
    if (dsp_row == (png_bytep)0x0) goto LAB_00394d38;
    iVar3 = -1;
  }
  else {
    if (png_ptr->pass < 6) {
      png_do_read_interlace
                (&local_48,png_ptr->row_buf + 1,(uint)png_ptr->pass,png_ptr->transformations);
    }
    if (dsp_row != (png_bytep)0x0) {
      png_combine_row(png_ptr,dsp_row,1);
    }
    if (row == (png_bytep)0x0) goto LAB_00394d38;
    iVar3 = 0;
    dsp_row = row;
  }
  png_combine_row(png_ptr,dsp_row,iVar3);
LAB_00394d38:
  png_read_finish_row(png_ptr);
  if (png_ptr->read_row_fn != (png_read_status_ptr)0x0) {
    (*png_ptr->read_row_fn)(png_ptr,png_ptr->row_number,(int)png_ptr->pass);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3949d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3949d0` | **CBRANCH** | `` | `(ram, 0x394d58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3949d4` | **LOAD** | `(unique, 0x100002ad, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x3949d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3949d4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100002ad, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x3949d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000fb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x3949d8` | **CBRANCH** | `` | `(ram, 0x3949e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3949d8` | **INT_RIGHT** | `(unique, 0x100000fa, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x3949d8` | **INT_AND** | `(unique, 0x100000fb, 1)` | `(unique, 0x100000fa, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x3949e0` | **CALL** | `` | `(ram, 0x320350, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x3949e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x3949e4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x3949e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a2, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3949e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x3949e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x3949e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x248, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3949ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x3949ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3949f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x3949f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3949f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x3949f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a3, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3949f8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 23 | `0x394a10` | **CBRANCH** | `` | `(ram, 0x394a20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 24 | `0x394a14` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000a1, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x394a14` | **INT_RIGHT** | `(unique, 0x100000a1, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 26 | `0x394a18` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 27 | `0x394a1c` | **BRANCH** | `` | `(ram, 0x394a2c, 1)` | Unconditional jump to target address |
| 28 | `0x394a24` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 29 | `0x394a24` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (const, 0x7, 8)` | Integer addition |
| 30 | `0x394a28` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 31 | `0x394a2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x394a2c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x394a2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x394a34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x394a34` | **CBRANCH** | `` | `(ram, 0x394a40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x394a34` | **COPY** | `(unique, 0x1000032d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 37 | `0x394a38` | **LOAD** | `(unique, 0x100002b1, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x394a38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x394a38` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100002b1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x394a3c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x394a3c` | **CBRANCH** | `` | `(ram, 0x394afc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x394a3c` | **INT_RIGHT** | `(unique, 0x100000fc, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x394a3c` | **INT_AND** | `(unique, 0x100000fd, 1)` | `(unique, 0x100000fc, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0x394a40` | **LOAD** | `(unique, 0x100002b5, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x394a40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x394a40` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100002b5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x394a44` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ff, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x394a44` | **CBRANCH** | `` | `(ram, 0x394d6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x394a44` | **INT_RIGHT** | `(unique, 0x100000fe, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x394a44` | **INT_AND** | `(unique, 0x100000ff, 1)` | `(unique, 0x100000fe, 1), (const, 0x1, 1)` | Bitwise AND |
| 51 | `0x394a48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x394a48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x394a54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0xff, 1)` | Store value to memory address |
| 54 | `0x394a5c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x394a5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x394a60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 57 | `0x394a64` | **CALL** | `` | `(ram, 0x32bbe0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 58 | `0x394a64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x394a64` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(unique, 0x1000032d, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x394a64` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(unique, 0x4a100, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x394a64` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(unique, 0x4a100, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x394a64` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(unique, 0x4a100, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x394a64` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(unique, 0x4a100, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x394a68` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x394a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x394a6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 67 | `0x394a70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 68 | `0x394a70` | **CBRANCH** | `` | `(ram, 0x394a9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x394a70` | **COPY** | `(unique, 0x100002cd, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 70 | `0x394a74` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x394a78` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x4, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 72 | `0x394a78` | **CBRANCH** | `` | `(ram, 0x394d7c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x394a7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x394a7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x394a80` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x394a84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x394a8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x394a90` | **CALL** | `` | `(ram, 0x31e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 79 | `0x394a90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x394a90` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x394a90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x394a90` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x394a90` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x394a90` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x394a94` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x394a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x394a98` | **COPY** | `(unique, 0x100002d5, 8)` | `(stack, 0xffffffffffffffc0, 8)` | Direct copy/assignment of a value |
| 88 | `0x394a9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x394a9c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x394a9c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100002cd, 8), (unique, 0x100002d5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x394a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x394a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x394a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x394a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x394a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x394a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x394a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x394aa0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 99 | `0x394aa4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 100 | `0x394aa4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x394aa4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x394aa4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x394aa4` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x394aa4` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x394aa4` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x394aa8` | **LOAD** | `(unique, 0x100002b9, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x394aa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x394aa8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100002b9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x394aac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000101, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 110 | `0x394aac` | **CBRANCH** | `` | `(ram, 0x394c74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x394aac` | **INT_RIGHT** | `(unique, 0x10000100, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 112 | `0x394aac` | **INT_AND** | `(unique, 0x10000101, 1)` | `(unique, 0x10000100, 1), (const, 0x1, 1)` | Bitwise AND |
| 113 | `0x394ab0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x394ab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x394ab4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Integer equality comparison (==) |
| 116 | `0x394ab8` | **CBRANCH** | `` | `(ram, 0x394c74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x394ac0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000103, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 118 | `0x394ac0` | **CBRANCH** | `` | `(ram, 0x394c74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x394ac0` | **INT_RIGHT** | `(unique, 0x10000102, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x394ac0` | **INT_AND** | `(unique, 0x10000103, 1)` | `(unique, 0x10000102, 1), (const, 0x1, 1)` | Bitwise AND |
| 121 | `0x394ac8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x394ac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x394ad0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 124 | `0x394ad4` | **CBRANCH** | `` | `(ram, 0x394bc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x394ad8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 126 | `0x394adc` | **CBRANCH** | `` | `(ram, 0x394c74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x394ae0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 128 | `0x394ae4` | **CBRANCH** | `` | `(ram, 0x394be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x394ae8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 130 | `0x394aec` | **CBRANCH** | `` | `(ram, 0x394c74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x394af0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 132 | `0x394afc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 133 | `0x394afc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x394b00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x394b00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x394b1c` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 137 | `0x394b20` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 138 | `0x394b24` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 139 | `0x394b24` | **CBRANCH** | `` | `(ram, 0x394ba4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 140 | `0x394b2c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 141 | `0x394b2c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 142 | `0x394b2c` | **CBRANCH** | `` | `(ram, 0x394a40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x394b34` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 144 | `0x394b38` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 145 | `0x394b38` | **CBRANCH** | `` | `(ram, 0x394ba4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 146 | `0x394b3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x394b3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x394b44` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 149 | `0x394b44` | **CBRANCH** | `` | `(ram, 0x394a40, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x394b4c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 151 | `0x394b50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 152 | `0x394b54` | **CBRANCH** | `` | `(ram, 0x394a40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x394b58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 154 | `0x394b58` | **CBRANCH** | `` | `(ram, 0x394bb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 155 | `0x394b5c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 156 | `0x394b64` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 157 | `0x394b68` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 158 | `0x394b68` | **CBRANCH** | `` | `(ram, 0x394ba4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 159 | `0x394b6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x394b6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x394b74` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 162 | `0x394b74` | **CBRANCH** | `` | `(ram, 0x394a40, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x394b7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 164 | `0x394b80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 165 | `0x394b84` | **CBRANCH** | `` | `(ram, 0x394a40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x394b88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 167 | `0x394b88` | **CBRANCH** | `` | `(ram, 0x394bb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 168 | `0x394b8c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 169 | `0x394b8c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 170 | `0x394b8c` | **INT_EQUAL** | `(unique, 0x100002ac, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 171 | `0x394b8c` | **CBRANCH** | `` | `(ram, 0x394ba8, 1), (unique, 0x100002ac, 1)` | Conditional branch based on boolean condition |
| 172 | `0x394b8c` | **MULTIEQUAL** | `(unique, 0x30900, 4)` | `(unique, 0x30900, 4), (unique, 0x30900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x394b94` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 174 | `0x394b94` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 175 | `0x394b94` | **CBRANCH** | `` | `(ram, 0x394ba4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x394b98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x394b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x394ba0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 179 | `0x394ba0` | **CBRANCH** | `` | `(ram, 0x394a40, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 180 | `0x394ba4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 181 | `0x394ba4` | **CBRANCH** | `` | `(ram, 0x394bb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 182 | `0x394bb4` | **CALL** | `` | `(ram, 0x323180, 8), (register, 0x4000, 8), (register, 0x4010, 8), (co...` | Direct function call |
| 183 | `0x394bb4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x394bb4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(unique, 0x1000032d, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x394bb4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(unique, 0x4a100, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x394bb4` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(unique, 0x4a100, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x394bb4` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(unique, 0x4a100, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x394bb4` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(unique, 0x4a100, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x394bb4` | **COPY** | `(unique, 0x10000305, 8)` | `(stack, 0xffffffffffffffc0, 8)` | Direct copy/assignment of a value |
| 190 | `0x394bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4), (unique, 0x48f0...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x394bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(unique, 0x1000032d, 8), (unique, 0x10000305, 8), (unique, 0x1000032d...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x394bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffffc8, 1), (unique, 0x4a10...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x394bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc9, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffffc9, 1), (unique, 0x4a10...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x394bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffffca, 1), (unique, 0x4a10...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x394bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcb, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffffcb, 1), (unique, 0x4a10...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x394bbc` | **CALL** | `` | `(ram, 0x327210, 8), (register, 0x4000, 8)` | Direct function call |
| 197 | `0x394bbc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x394bbc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x394bbc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x394bbc` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x394bbc` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x394bbc` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x394bc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 204 | `0x394bc8` | **CBRANCH** | `` | `(ram, 0x394c18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x394bcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 206 | `0x394bd0` | **CBRANCH** | `` | `(ram, 0x394c74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x394bd4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 208 | `0x394be0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 209 | `0x394be4` | **INT_NOTEQUAL** | `(unique, 0x1000029c, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 210 | `0x394be4` | **CBRANCH** | `` | `(ram, 0x394c74, 1), (unique, 0x1000029c, 1)` | Conditional branch based on boolean condition |
| 211 | `0x394be4` | **MULTIEQUAL** | `(unique, 0x10000294, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x394be8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x394be8` | **COPY** | `(unique, 0x100002e1, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 214 | `0x394bec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x394bec` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 216 | `0x394bec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x394bec` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100002e1, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x394bf0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x394bf0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 220 | `0x394bf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 221 | `0x394bf8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 222 | `0x394bfc` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x4d400, 1), (unique, 0x4d400, 1)` | Integer addition |
| 223 | `0x394c00` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x4a100, 1), (unique, 0x4d400, 1)` | Integer addition |
| 224 | `0x394c04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x394c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x23d00, 1)` | Store value to memory address |
| 226 | `0x394c08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x23d00, 1)` | Store value to memory address |
| 227 | `0x394c0c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x10000294, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x394c10` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 229 | `0x394c10` | **CBRANCH** | `` | `(ram, 0x394bec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 230 | `0x394c18` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 231 | `0x394c1c` | **INT_NOTEQUAL** | `(unique, 0x10000293, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 232 | `0x394c1c` | **CBRANCH** | `` | `(ram, 0x394c74, 1), (unique, 0x10000293, 1)` | Conditional branch based on boolean condition |
| 233 | `0x394c1c` | **MULTIEQUAL** | `(unique, 0x1000028b, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x394c20` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x394c20` | **COPY** | `(unique, 0x100002dd, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 236 | `0x394c24` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x394c24` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 238 | `0x394c24` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x394c24` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100002dd, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x394c28` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x394c28` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 242 | `0x394c2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 243 | `0x394c30` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x394c30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 245 | `0x394c34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x394c34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 247 | `0x394c38` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x394c38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 249 | `0x394c3c` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000011c, 2)` | Zero-extend integer to a larger bit-width |
| 250 | `0x394c3c` | **PIECE** | `(unique, 0x1000011c, 2)` | `(unique, 0x4d400, 1), (unique, 0x4d400, 1)` | Concatenate two values into a larger one |
| 251 | `0x394c40` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000011e, 2)` | Zero-extend integer to a larger bit-width |
| 252 | `0x394c40` | **PIECE** | `(unique, 0x1000011e, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 253 | `0x394c44` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x28400, 4), (unique, 0x28400, 4)` | Integer addition |
| 254 | `0x394c48` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000120, 2)` | Zero-extend integer to a larger bit-width |
| 255 | `0x394c48` | **PIECE** | `(unique, 0x10000120, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 256 | `0x394c4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x28400, 4), (unique, 0x28400, 4)` | Integer addition |
| 257 | `0x394c54` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x394c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 259 | `0x394c54` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 260 | `0x394c5c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 261 | `0x394c60` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x394c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 263 | `0x394c60` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 264 | `0x394c64` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x394c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 266 | `0x394c64` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x100002bd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 267 | `0x394c64` | **INT_RIGHT** | `(unique, 0x100002bd, 4)` | `(unique, 0x10000335, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 268 | `0x394c64` | **CAST** | `(unique, 0x10000335, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 269 | `0x394c68` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x394c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 271 | `0x394c68` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100002c1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 272 | `0x394c68` | **INT_RIGHT** | `(unique, 0x100002c1, 4)` | `(unique, 0x10000339, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 273 | `0x394c68` | **CAST** | `(unique, 0x10000339, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 274 | `0x394c6c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x1000028b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x394c70` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 276 | `0x394c70` | **CBRANCH** | `` | `(ram, 0x394c24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 277 | `0x394c74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 278 | `0x394c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x394c78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 280 | `0x394c78` | **CBRANCH** | `` | `(ram, 0x394c88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 281 | `0x394c7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x394c84` | **CALL** | `` | `(ram, 0x31a840, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 283 | `0x394c84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x394c84` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x394c84` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x394c84` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x394c84` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x394c84` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x394c88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 290 | `0x394c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x394c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x394c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x394c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x394c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x394c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x394c88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a7, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x394c90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 298 | `0x394c90` | **CBRANCH** | `` | `(ram, 0x394cac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 299 | `0x394c94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffffcb, 1)` | Integer inequality comparison (!=) |
| 300 | `0x394c98` | **CBRANCH** | `` | `(ram, 0x394cbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 301 | `0x394ca8` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000015b, 8)` | Direct function call |
| 302 | `0x394ca8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 303 | `0x394ca8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x394ca8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x394ca8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x394ca8` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x394ca8` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x394ca8` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x394ca8` | **COPY** | `(unique, 0x1000015b, 8)` | `(const, 0x81619b, 8)` | Direct copy/assignment of a value |
| 310 | `0x394cac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 311 | `0x394cac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a6, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x394cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffcb, 1)` | Store value to memory address |
| 313 | `0x394cb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a7, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x394cb8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffffcb, 1)` | Unsigned integer less-than (<) |
| 315 | `0x394cb8` | **CBRANCH** | `` | `(ram, 0x394d8c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 316 | `0x394cbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 317 | `0x394cbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x394cc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 319 | `0x394cc0` | **CBRANCH** | `` | `(ram, 0x394ccc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 320 | `0x394cc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 321 | `0x394cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x394cc8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 323 | `0x394cc8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 324 | `0x394cc8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 325 | `0x394cc8` | **CBRANCH** | `` | `(ram, 0x394cf4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 326 | `0x394ccc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 327 | `0x394ccc` | **CBRANCH** | `` | `(ram, 0x394ce0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 328 | `0x394cdc` | **CALL** | `` | `(ram, 0x323180, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 329 | `0x394cdc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x394cdc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x394cdc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x394cdc` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x394cdc` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x394cdc` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x394ce0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 336 | `0x394ce0` | **CBRANCH** | `` | `(ram, 0x394d38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 337 | `0x394ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x394ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x394ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x394ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x394ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x394ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x394ce4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 344 | `0x394cf0` | **BRANCH** | `` | `(ram, 0x394d34, 1)` | Unconditional jump to target address |
| 345 | `0x394cf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 346 | `0x394cf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x394cfc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| 348 | `0x394cfc` | **CBRANCH** | `` | `(ram, 0x394d10, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 349 | `0x394d00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 350 | `0x394d00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x394d04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x394d08` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x394d0c` | **CALL** | `` | `(ram, 0x3314c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 354 | `0x394d0c` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 355 | `0x394d0c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x394d0c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x394d0c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x394d0c` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x394d0c` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x394d0c` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x394d10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 362 | `0x394d10` | **CBRANCH** | `` | `(ram, 0x394d24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 363 | `0x394d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x394d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x394d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x394d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x394d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x394d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x394d20` | **CALL** | `` | `(ram, 0x323180, 8), (register, 0x4000, 8), (register, 0x4010, 8), (co...` | Direct function call |
| 370 | `0x394d20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x394d20` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x394d20` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x394d20` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x394d20` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x394d20` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x394d24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 377 | `0x394d24` | **CBRANCH** | `` | `(ram, 0x394d38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 378 | `0x394d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x394d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x394d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x394d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x394d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x394d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x394d30` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 385 | `0x394d30` | **COPY** | `(unique, 0x100002c5, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 386 | `0x394d34` | **CALL** | `` | `(ram, 0x323180, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 387 | `0x394d34` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4010, 8), (unique, 0x100002c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x394d34` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x394d34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x394d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x394d34` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x394d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x394d34` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x394d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x394d34` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x394d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x394d34` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x394d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x394d34` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x394d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x394d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x394d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x394d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x394d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x394d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x394d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x394d3c` | **CALL** | `` | `(ram, 0x327210, 8), (register, 0x4000, 8)` | Direct function call |
| 408 | `0x394d3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x394d3c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x394d3c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x394d3c` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x394d3c` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x394d3c` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x394d40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 415 | `0x394d40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x338, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x394d44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 417 | `0x394d44` | **CBRANCH** | `` | `(ram, 0x394d58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 418 | `0x394d48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 419 | `0x394d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x394d4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 421 | `0x394d4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x394d54` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (...` | Indirect (virtual/computed) function call |
| 423 | `0x394d54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x394d54` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x394d54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x394d54` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x394d54` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x394d54` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x394d54` | **SUBPIECE** | `(unique, 0x1000013f, 4)` | `(unique, 0x4a100, 1), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 430 | `0x394d68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 431 | `0x394d68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 432 | `0x394d68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 433 | `0x394d78` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000014b, 8)` | Direct function call |
| 434 | `0x394d78` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 435 | `0x394d78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x394d78` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(unique, 0x1000032d, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x394d78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(unique, 0x4a100, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x394d78` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(unique, 0x4a100, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x394d78` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(unique, 0x4a100, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x394d78` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(unique, 0x4a100, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x394d78` | **COPY** | `(unique, 0x1000014b, 8)` | `(const, 0x816162, 8)` | Direct copy/assignment of a value |
| 442 | `0x394d88` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000143, 8)` | Direct function call |
| 443 | `0x394d88` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 444 | `0x394d88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x394d88` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x394d88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x394d88` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x394d88` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x394d88` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x394d88` | **COPY** | `(unique, 0x10000143, 8)` | `(const, 0x815fde, 8)` | Direct copy/assignment of a value |
| 451 | `0x394d98` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000153, 8)` | Direct function call |
| 452 | `0x394d98` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 453 | `0x394d98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x394d98` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x394d98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x394d98` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x394d98` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x394d98` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x394d98` | **COPY** | `(unique, 0x10000153, 8)` | `(const, 0x816183, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SUB | Integer subtraction |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 29 | 2582 | 2553 |
| row | (register, 0x4008, 8) | ? | — | 340 | 2613 | 2273 |
| dsp_row | (unique, 0x100002c5, 8) | ? | — | 1565 | 2613 | 1048 |
| dsp_row | (register, 0x4008, 8) | ? | — | 354 | 1565 | 1211 |
| dsp_row | (register, 0x4010, 8) | ? | — | 347 | 1565 | 1218 |
| ppVar6 | (unique, 0x23700, 8) | ? | — | 560 | 1794 | 1234 |
| ppVar6 | (unique, 0x23700, 8) | ? | — | 480 | 1791 | 1311 |
| ppVar6 | (unique, 0x24100, 8) | ? | — | 668 | 1794 | 1126 |
| ppVar6 | (unique, 0x24100, 8) | ? | — | 518 | 1791 | 1273 |
| ppVar6 | (register, 0x4048, 8) | ? | — | 564 | 1794 | 1230 |
| ppVar6 | (register, 0x4048, 8) | ? | — | 484 | 1791 | 1307 |
| lVar7 | (unique, 0x1000028b, 8) | ? | — | 668 | 2583 | 1915 |
| lVar7 | (unique, 0x10000294, 8) | ? | — | 518 | 2585 | 2067 |
| lVar7 | (register, 0x4050, 8) | ? | — | 676 | 2583 | 1907 |
| lVar7 | (register, 0x4050, 8) | ? | — | 553 | 2583 | 2030 |
| lVar7 | (register, 0x4050, 8) | ? | — | 527 | 2585 | 2058 |
| lVar7 | (register, 0x4050, 8) | ? | — | 277 | 2585 | 2308 |
| uVar4 | (unique, 0x30900, 4) | ? | — | 806 | 2606 | 1800 |
| uVar4 | (unique, 0x30900, 4) | ? | — | 805 | 2606 | 1801 |
| uVar4 | (unique, 0x30900, 4) | ? | — | 847 | 2606 | 1759 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 709 | 874 | 165 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 654 | 2096 | 1442 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 493 | 2097 | 1604 |
| uVar4 | (unique, 0x100002dd, 4) | ? | — | 2096 | 2616 | 520 |
| uVar4 | (unique, 0x100002e1, 4) | ? | — | 2097 | 2617 | 520 |
| uVar4 | (register, 0x4040, 4) | ? | — | 654 | 2096 | 1442 |
| uVar4 | (register, 0x4040, 4) | ? | — | 493 | 2097 | 1604 |
| uVar5 | (unique, 0x100002cd, 8) | ? | — | 2066 | 2614 | 548 |
| uVar5 | (unique, 0x100002d5, 8) | ? | — | 2066 | 2615 | 549 |
| uVar5 | (register, 0x4040, 8) | ? | — | 125 | 2627 | 2502 |
| uVar5 | (register, 0x4040, 8) | ? | — | 84 | 1750 | 1666 |
| uVar5 | (register, 0x4040, 8) | ? | — | 761 | 1750 | 989 |
| uVar5 | (register, 0x40b0, 8) | ? | — | 186 | 2066 | 1880 |
| __src | (register, 0x4008, 8) | ? | — | 191 | 1573 | 1382 |
| __src | (register, 0x4008, 8) | ? | — | 132 | 1573 | 1441 |
| __src | (register, 0x4008, 8) | ? | — | 178 | 1573 | 1395 |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 619 | 2628 | 2009 |
| iVar3 | (register, 0x4010, 4) | ? | — | 354 | 2159 | 1805 |
| iVar3 | (register, 0x4010, 4) | ? | — | 2159 | 2160 | 1 |
| iVar3 | (register, 0x4010, 4) | ? | — | 2158 | 2159 | 1 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 643 | 2629 | 1986 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 134 | 1643 | 1509 |
| local_48 | (unique, 0x10000305, 8) | ? | — | 2232 | 2622 | 390 |
| local_48 | (unique, 0x1000032d, 8) | ? | — | 2208 | 2627 | 419 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2211 | 2231 | 20 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2213 | 2615 | 402 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2214 | 2231 | 17 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2214 | 2230 | 16 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2208 | 2622 | 414 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2209 | 2232 | 23 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2209 | 2209 | 0 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2215 | 2230 | 15 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2216 | 2230 | 14 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2223 | 2223 | 0 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2219 | 2229 | 10 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2225 | 2229 | 4 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2217 | 2227 | 10 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2218 | 2227 | 9 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2218 | 2224 | 6 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2224 | 2226 | 2 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2220 | 2225 | 5 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2220 | 2226 | 6 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2221 | 2225 | 4 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2221 | 2222 | 1 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2222 | 2222 | 0 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2210 | 2210 | 0 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2212 | 2212 | 0 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2216 | 2216 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| row | typedef png_bytep png_byte * | 1 |
| dsp_row | typedef png_bytep png_byte * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| dsp_row | (register, 0x4008, 8) | 0x394d34 | CALL@0x394d34 |
| ppVar6 | (register, 0x4048, 8) | 0x394c24 | PTRADD@0x394c24, PTRADD@0x394c28, LOAD@0x394c2c, PTRADD@0x394c30, PTRADD@0x394c34, PTRA... |
| ppVar6 | (register, 0x4048, 8) | 0x394bec | PTRADD@0x394bec, PTRADD@0x394bf0, LOAD@0x394bf4, PTRADD@0x394c04, STORE@0x394c08, PTRAD... |
| lVar7 | (unique, 0x1000028b, 8) | 0x394c1c | PTRADD@0x394c6c |
| lVar7 | (unique, 0x10000294, 8) | 0x394be4 | PTRADD@0x394c0c |
| uVar4 | (unique, 0x30900, 4) | 0x394b8c | INT_AND@0x394b8c |
| uVar4 | (register, 0x4040, 4) | 0x394c24 | INT_SUB@0x394c5c |
| uVar4 | (register, 0x4040, 4) | 0x394bec | INT_SUB@0x394bf8 |
| uVar5 | (register, 0x4040, 8) | 0x394a2c | COPY@0x394a34, INT_ADD@0x394a60, COPY@0x394a70 |
| uVar5 | (register, 0x40b0, 8) | 0x394a9c | INT_ADD@0x394aa0 |
| __src | (register, 0x4008, 8) | 0x394a9c | CALL@0x394aa4 |
| iVar3 | (register, 0x4010, 4) | 0x394d34 | CALL@0x394d34 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | 0x394a9c | INDIRECT@0x394aa4 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | 0x394bb8 | INDIRECT@0x394bbc |
| local_48 | (stack, 0xffffffffffffffc0, 8) | 0x394c88 | INDIRECT@0x394d98, INDIRECT@0x394ca8, INDIRECT@0x394cdc, MULTIEQUAL@0x394ce0, INDIRECT@... |
| local_48 | (stack, 0xffffffffffffffc0, 8) | 0x394ce0 | MULTIEQUAL@0x394d34, MULTIEQUAL@0x394d38 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | 0x394d10 | INDIRECT@0x394d20, MULTIEQUAL@0x394d24 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | 0x394d24 | MULTIEQUAL@0x394d34, MULTIEQUAL@0x394d38 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | 0x394d34 | INDIRECT@0x394d34 |
| local_48 | (stack, 0xffffffffffffffc0, 8) | 0x394d38 | INDIRECT@0x394d3c |

### SSA Def-Use Graph

Nodes: 68 | Edges: 238

## Decompiler AST

Nodes: 997 | Edges: 996

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3949b0 | — |
| block_1 | BlockNode | B1 | 0x394d58 | — |
| block_2 | BlockNode | B2 | 0x3949d4 | — |
| block_3 | BlockNode | B3 | 0x3949dc | — |
| block_4 | BlockNode | B4 | 0x3949e4 | — |
| block_5 | BlockNode | B5 | 0x394a20 | — |
| block_6 | BlockNode | B6 | 0x394a14 | — |
| block_7 | BlockNode | B7 | 0x394a2c | — |
| block_8 | BlockNode | B8 | 0x394a38 | — |
| block_9 | BlockNode | B9 | 0x394afc | — |
| block_10 | BlockNode | B10 | 0x394b2c | — |
| block_11 | BlockNode | B11 | 0x394b94 | — |
| block_12 | BlockNode | B12 | 0x394b98 | — |
| block_13 | BlockNode | B13 | 0x394b7c | — |
| block_14 | BlockNode | B14 | 0x394b88 | — |
| block_15 | BlockNode | B15 | 0x394b8c | — |
| block_16 | BlockNode | B16 | 0x394b64 | — |
| block_17 | BlockNode | B17 | 0x394b6c | — |
| block_18 | BlockNode | B18 | 0x394b4c | — |
| block_19 | BlockNode | B19 | 0x394b58 | — |
| block_20 | BlockNode | B20 | 0x394b5c | — |
| block_21 | BlockNode | B21 | 0x394b8c | — |
| block_22 | BlockNode | B22 | 0x394b34 | — |
| block_23 | BlockNode | B23 | 0x394b3c | — |
| block_24 | BlockNode | B24 | 0x394b20 | — |
| block_25 | BlockNode | B25 | 0x394ba4 | — |
| block_26 | BlockNode | B26 | 0x394ba8 | — |
| block_27 | BlockNode | B27 | 0x394bb8 | — |
| block_28 | BlockNode | B28 | 0x394a40 | — |
| block_29 | BlockNode | B29 | 0x394d6c | — |
| block_30 | BlockNode | B30 | 0x394a48 | — |
| block_31 | BlockNode | B31 | 0x394a74 | — |
| block_32 | BlockNode | B32 | 0x394d7c | — |
| block_33 | BlockNode | B33 | 0x394a7c | — |
| block_34 | BlockNode | B34 | 0x394a9c | — |
| block_35 | BlockNode | B35 | 0x394ab0 | — |
| block_36 | BlockNode | B36 | 0x394abc | — |
| block_37 | BlockNode | B37 | 0x394ac4 | — |
| block_38 | BlockNode | B38 | 0x394bc4 | — |
| block_39 | BlockNode | B39 | 0x394c18 | — |
| block_40 | BlockNode | B40 | 0x394bcc | — |
| block_41 | BlockNode | B41 | 0x394bd4 | — |
| block_42 | BlockNode | B42 | 0x394c1c | — |
| block_43 | BlockNode | B43 | 0x394c20 | — |
| block_44 | BlockNode | B44 | 0x394c24 | — |
| block_45 | BlockNode | B45 | 0x394ad8 | — |
| block_46 | BlockNode | B46 | 0x394ae0 | — |
| block_47 | BlockNode | B47 | 0x394be0 | — |
| block_48 | BlockNode | B48 | 0x394ae8 | — |
| block_49 | BlockNode | B49 | 0x394af0 | — |
| block_50 | BlockNode | B50 | 0x394be4 | — |
| block_51 | BlockNode | B51 | 0x394be8 | — |
| block_52 | BlockNode | B52 | 0x394bec | — |
| block_53 | BlockNode | B53 | 0x394c74 | — |
| block_54 | BlockNode | B54 | 0x394c7c | — |
| block_55 | BlockNode | B55 | 0x394c88 | — |
| block_56 | BlockNode | B56 | 0x394cac | — |
| block_57 | BlockNode | B57 | 0x394d8c | — |
| block_58 | BlockNode | B58 | 0x394c94 | — |
| block_59 | BlockNode | B59 | 0x394c9c | — |
| block_60 | BlockNode | B60 | 0x394cbc | — |
| block_61 | BlockNode | B61 | 0x394cc4 | — |
| block_62 | BlockNode | B62 | 0x394ccc | — |
| block_63 | BlockNode | B63 | 0x394cd0 | — |
| block_64 | BlockNode | B64 | 0x394ce0 | — |
| block_65 | BlockNode | B65 | 0x394ce4 | — |
| block_66 | BlockNode | B66 | 0x394cf4 | — |
| block_67 | BlockNode | B67 | 0x394d00 | — |
| block_68 | BlockNode | B68 | 0x394d10 | — |
| block_69 | BlockNode | B69 | 0x394d14 | — |
| block_70 | BlockNode | B70 | 0x394d24 | — |
| block_71 | BlockNode | B71 | 0x394d28 | — |
| block_72 | BlockNode | B72 | 0x394d34 | — |
| block_73 | BlockNode | B73 | 0x394d38 | — |
| block_74 | BlockNode | B74 | 0x394d48 | — |
| block_75 | BlockNode | B75 | 0x394d58 | — |
| stmt_0 | StmtNode | assignment | 0x3949d0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3949d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x394d58, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3949d4 | 2 |
| expr_5 | ExprNode | (unique, 0x100002ad, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3949d4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3949d4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100002ad, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3949d8 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000fb, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x3949d8 | 6 |
| expr_13 | ExprNode | None (ram, 0x3949e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3949d8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000fa, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3949d8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000fb, 1) (unique, 0x100000fa, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | call | 0x3949e0 | 9 |
| expr_19 | ExprNode | None (ram, 0x320350, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3949e4 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3949e4 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3949e4 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a2, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3949e8 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3949e8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3949e8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x248, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3949ec | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3949ec | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3949f0 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3949f0 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3949f4 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3949f4 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a3, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3949f8 | 22 |
| expr_45 | ExprNode | (register, 0x105, 1) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x394a10 | 23 |
| expr_47 | ExprNode | None (ram, 0x394a20, 1), (register, 0x105, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x394a14 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x394a14 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a1, 1) (unique, 0x4a100, 1), (const, 0x3, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x394a18 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x394a1c | 27 |
| expr_55 | ExprNode | None (ram, 0x394a2c, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x394a24 | 28 |
| expr_57 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x394a24 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x51700, 8), (const, 0x7, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x394a28 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_62 | StmtNode | load | 0x394a2c | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x394a2c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x394a2c | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x394a34 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x394a34 | 35 |
| expr_71 | ExprNode | None (ram, 0x394a40, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x394a34 | 36 |
| expr_73 | ExprNode | (unique, 0x1000032d, 8) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | load | 0x394a38 | 37 |
| expr_75 | ExprNode | (unique, 0x100002b1, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x394a38 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x394a38 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100002b1, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x394a3c | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000fd, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x394a3c | 41 |
| expr_83 | ExprNode | None (ram, 0x394afc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x394a3c | 42 |
| expr_85 | ExprNode | (unique, 0x100000fc, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x394a3c | 43 |
| expr_87 | ExprNode | (unique, 0x100000fd, 1) (unique, 0x100000fc, 1), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | load | 0x394a40 | 44 |
| expr_89 | ExprNode | (unique, 0x100002b5, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x394a40 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x394a40 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100002b5, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x394a44 | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ff, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x394a44 | 48 |
| expr_97 | ExprNode | None (ram, 0x394d6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x394a44 | 49 |
| expr_99 | ExprNode | (unique, 0x100000fe, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x394a44 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ff, 1) (unique, 0x100000fe, 1), (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | load | 0x394a48 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x394a48 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x260, 8) | — | — |
| stmt_106 | StmtNode | store | 0x394a54 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0xff, 1) | — | — |
| stmt_108 | StmtNode | load | 0x394a5c | 54 |
| expr_109 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x394a5c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x260, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x394a60 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | call | 0x394a64 | 57 |
| expr_115 | ExprNode | None (ram, 0x32bbe0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_116 | StmtNode | assignment | 0x394a64 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x82, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x394a64 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc0, 8) (unique, 0x1000032d, 8), (const, 0x82, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x394a64 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc8, 1) (unique, 0x4a100, 1), (const, 0x82, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x394a64 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc9, 1) (unique, 0x4a100, 1), (const, 0x82, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x394a64 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffca, 1) (unique, 0x4a100, 1), (const, 0x82, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x394a64 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffcb, 1) (unique, 0x4a100, 1), (const, 0x82, 4) | — | — |
| stmt_128 | StmtNode | load | 0x394a68 | 64 |
| expr_129 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x394a68 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x260, 8) | — | — |
| stmt_132 | StmtNode | load | 0x394a6c | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x394a70 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x394a70 | 68 |
| expr_137 | ExprNode | None (ram, 0x394a9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x394a70 | 69 |
| expr_139 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x394a74 | 70 |
| expr_141 | ExprNode | (register, 0x4020, 4) (unique, 0x4a100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x394a78 | 71 |
| expr_143 | ExprNode | (unique, 0x1d00, 1) (const, 0x4, 1), (unique, 0x4a100, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x394a78 | 72 |
| expr_145 | ExprNode | None (ram, 0x394d7c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_146 | StmtNode | load | 0x394a7c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x394a7c | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x394a80 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x394a84 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x394a8c | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | call | 0x394a90 | 78 |
| expr_157 | ExprNode | None (ram, 0x31e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_158 | StmtNode | assignment | 0x394a90 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x394a90 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xb0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x394a90 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0xb0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x394a90 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0xb0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x394a90 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0xb0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x394a90 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0xb0, 4) | — | — |
| stmt_170 | StmtNode | load | 0x394a94 | 85 |
| expr_171 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x394a94 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x260, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x394a98 | 87 |
| expr_175 | ExprNode | (unique, 0x100002d5, 8) (stack, 0xffffffffffffffc0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x394a9c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x394a9c | 89 |
| expr_179 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x394a9c | 90 |
| expr_181 | ExprNode | (register, 0x40b0, 8) (unique, 0x100002cd, 8), (unique, 0x100002d5, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x394a9c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x394a9c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x394a9c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x394a9c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x394a9c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x394a9c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x394a9c | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x394aa0 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | call | 0x394aa4 | 99 |
| expr_199 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_200 | StmtNode | assignment | 0x394aa4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xbf, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x394aa4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xbf, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x394aa4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0xbf, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x394aa4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0xbf, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x394aa4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0xbf, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x394aa4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0xbf, 4) | — | — |
| stmt_212 | StmtNode | load | 0x394aa8 | 106 |
| expr_213 | ExprNode | (unique, 0x100002b9, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x394aa8 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x410, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x394aa8 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100002b9, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x394aac | 109 |
| expr_219 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000101, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x394aac | 110 |
| expr_221 | ExprNode | None (ram, 0x394c74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x394aac | 111 |
| expr_223 | ExprNode | (unique, 0x10000100, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x394aac | 112 |
| expr_225 | ExprNode | (unique, 0x10000101, 1) (unique, 0x10000100, 1), (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | load | 0x394ab0 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x394ab0 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x414, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x394ab4 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x40, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x394ab8 | 116 |
| expr_233 | ExprNode | None (ram, 0x394c74, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x394ac0 | 117 |
| expr_235 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000103, 1), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x394ac0 | 118 |
| expr_237 | ExprNode | None (ram, 0x394c74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x394ac0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000102, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x394ac0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000103, 1) (unique, 0x10000102, 1), (const, 0x1, 1) | — | — |
| stmt_242 | StmtNode | load | 0x394ac8 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x394ac8 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x260, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x394ad0 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc9, 1), (const, 0x10, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x394ad4 | 124 |
| expr_249 | ExprNode | None (ram, 0x394bc4, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x394ad8 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc9, 1), (const, 0x8, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x394adc | 126 |
| expr_253 | ExprNode | None (ram, 0x394c74, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x394ae0 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x2, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x394ae4 | 128 |
| expr_257 | ExprNode | None (ram, 0x394be0, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x394ae8 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x6, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x394aec | 130 |
| expr_261 | ExprNode | None (ram, 0x394c74, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x394af0 | 131 |
| expr_263 | ExprNode | (register, 0x4050, 8) (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | load | 0x394afc | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x394afc | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29d, 8) | — | — |
| stmt_268 | StmtNode | load | 0x394b00 | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x394b00 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x394b1c | 136 |
| expr_273 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x394b20 | 137 |
| expr_275 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x394b24 | 138 |
| expr_277 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x394b24 | 139 |
| expr_279 | ExprNode | None (ram, 0x394ba4, 1), (unique, 0x31300, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x394b2c | 140 |
| expr_281 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x394b2c | 141 |
| expr_283 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x394b2c | 142 |
| expr_285 | ExprNode | None (ram, 0x394a40, 1), (unique, 0x30c00, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x394b34 | 143 |
| expr_287 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x394b38 | 144 |
| expr_289 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x394b38 | 145 |
| expr_291 | ExprNode | None (ram, 0x394ba4, 1), (unique, 0x31300, 1) | — | — |
| stmt_292 | StmtNode | load | 0x394b3c | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x394b3c | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x394b44 | 148 |
| expr_297 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x394b44 | 149 |
| expr_299 | ExprNode | None (ram, 0x394a40, 1), (unique, 0x1d00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x394b4c | 150 |
| expr_301 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x394b50 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x4, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x394b54 | 152 |
| expr_305 | ExprNode | None (ram, 0x394a40, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x394b58 | 153 |
| expr_307 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x394b58 | 154 |
| expr_309 | ExprNode | None (ram, 0x394bb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x394b5c | 155 |
| expr_311 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x394b64 | 156 |
| expr_313 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x394b68 | 157 |
| expr_315 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x394b68 | 158 |
| expr_317 | ExprNode | None (ram, 0x394ba4, 1), (unique, 0x31300, 1) | — | — |
| stmt_318 | StmtNode | load | 0x394b6c | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x394b6c | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x394b74 | 161 |
| expr_323 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x394b74 | 162 |
| expr_325 | ExprNode | None (ram, 0x394a40, 1), (unique, 0x1d00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x394b7c | 163 |
| expr_327 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x394b80 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x394b84 | 165 |
| expr_331 | ExprNode | None (ram, 0x394a40, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x394b88 | 166 |
| expr_333 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x394b88 | 167 |
| expr_335 | ExprNode | None (ram, 0x394bb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x394b8c | 168 |
| expr_337 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x394b8c | 169 |
| expr_339 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x394b8c | 170 |
| expr_341 | ExprNode | (unique, 0x100002ac, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x394b8c | 171 |
| expr_343 | ExprNode | None (ram, 0x394ba8, 1), (unique, 0x100002ac, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x394b8c | 172 |
| expr_345 | ExprNode | (unique, 0x30900, 4) (unique, 0x30900, 4), (unique, 0x30900, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x394b94 | 173 |
| expr_347 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x394b94 | 174 |
| expr_349 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x394b94 | 175 |
| expr_351 | ExprNode | None (ram, 0x394ba4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_352 | StmtNode | load | 0x394b98 | 176 |
| expr_353 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x394b98 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x394ba0 | 178 |
| expr_357 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x394ba0 | 179 |
| expr_359 | ExprNode | None (ram, 0x394a40, 1), (unique, 0x1d00, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x394ba4 | 180 |
| expr_361 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x394ba4 | 181 |
| expr_363 | ExprNode | None (ram, 0x394bb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_364 | StmtNode | call | 0x394bb4 | 182 |
| expr_365 | ExprNode | None (ram, 0x323180, 8), (register, 0x4000, 8), (register, 0x4010, 8), (const... | — | — |
| stmt_366 | StmtNode | assignment | 0x394bb4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x315, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x394bb4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffc0, 8) (unique, 0x1000032d, 8), (const, 0x315, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x394bb4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffc8, 1) (unique, 0x4a100, 1), (const, 0x315, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x394bb4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffc9, 1) (unique, 0x4a100, 1), (const, 0x315, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x394bb4 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffca, 1) (unique, 0x4a100, 1), (const, 0x315, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x394bb4 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffcb, 1) (unique, 0x4a100, 1), (const, 0x315, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x394bb4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000305, 8) (stack, 0xffffffffffffffc0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x394bb8 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x394bb8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffc0, 8) (unique, 0x1000032d, 8), (unique, 0x10000305, ... | — | — |
| stmt_384 | StmtNode | assignment | 0x394bb8 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffc8, 1) (unique, 0x4a100, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x394bb8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffc9, 1) (unique, 0x4a100, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x394bb8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffca, 1) (unique, 0x4a100, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x394bb8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffcb, 1) (unique, 0x4a100, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_392 | StmtNode | call | 0x394bbc | 196 |
| expr_393 | ExprNode | None (ram, 0x327210, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x394bbc | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2f3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x394bbc | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x2f3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x394bbc | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x2f3, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x394bbc | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0x2f3, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x394bbc | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0x2f3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x394bbc | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0x2f3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x394bc4 | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x2, 1) | — | — |
| stmt_408 | StmtNode | branch | 0x394bc8 | 204 |
| expr_409 | ExprNode | None (ram, 0x394c18, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x394bcc | 205 |
| expr_411 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x6, 1) | — | — |
| stmt_412 | StmtNode | branch | 0x394bd0 | 206 |
| expr_413 | ExprNode | None (ram, 0x394c74, 1), (register, 0x108, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x394bd4 | 207 |
| expr_415 | ExprNode | (register, 0x4050, 8) (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x394be0 | 208 |
| expr_417 | ExprNode | (register, 0x4050, 8) (const, 0x3, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x394be4 | 209 |
| expr_419 | ExprNode | (unique, 0x1000029c, 1) (stack, 0xffffffffffffffb8, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x394be4 | 210 |
| expr_421 | ExprNode | None (ram, 0x394c74, 1), (unique, 0x1000029c, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x394be4 | 211 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3949d0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3949d0 | if ((unique, 0x31600, 1)) goto (ram, 0x394d58, 1) |  | (ram, 0x394d58, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3949d4 | (unique, 0x100002ad, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002ad, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x3949d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 4 | 0x3949d4 | (unique, 0x4a100, 1) = subpiece((unique, 0x100002ad, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100002ad, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3949d8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000fb, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000fb, 1), (const, 0x0, 1) | inferred |
| 6 | 0x3949d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3949e4, 1) |  | (ram, 0x3949e4, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x3949d8 | (unique, 0x100000fa, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100000fa, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 8 | 0x3949d8 | (unique, 0x100000fb, 1) = int_and((unique, 0x100000fa, 1), (const, 0x1, 1)) | (unique, 0x100000fb, 1) | (unique, 0x100000fa, 1), (const, 0x1, 1) | inferred |
| 9 | 0x3949e0 | (ram, 0x320350, 8)((register, 0x4000, 8)) |  | (ram, 0x320350, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x3949e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x3949e4 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x3949e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a2, 8) | inferred |
| 13 | 0x3949e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x3949e8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 15 | 0x3949e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x248, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x248, 8) | inferred |
| 16 | 0x3949ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x3949ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 18 | 0x3949f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x3949f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 20 | 0x3949f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x3949f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a3, 8) | inferred |
| 22 | 0x3949f8 | (register, 0x105, 1) = int_less((register, 0x4048, 8), (const, 0x8, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 23 | 0x394a10 | if ((register, 0x105, 1)) goto (ram, 0x394a20, 1) |  | (ram, 0x394a20, 1), (register, 0x105, 1) | inferred |
| 24 | 0x394a14 | (register, 0x4048, 8) = int_zext((unique, 0x100000a1, 1)) | (register, 0x4048, 8) | (unique, 0x100000a1, 1) | inferred |
| 25 | 0x394a14 | (unique, 0x100000a1, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 8)) | (unique, 0x100000a1, 1) | (unique, 0x4a100, 1), (const, 0x3, 8) | inferred |
| 26 | 0x394a18 | (register, 0x4040, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 27 | 0x394a1c | branch((ram, 0x394a2c, 1)) |  | (ram, 0x394a2c, 1) | inferred |
| 28 | 0x394a24 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 29 | 0x394a24 | (register, 0x4040, 8) = (unique, 0x51700, 8) + (const, 0x7, 8) | (register, 0x4040, 8) | (unique, 0x51700, 8), (const, 0x7, 8) | exact |
| 30 | 0x394a28 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 31 | 0x394a2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x394a2c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 33 | 0x394a2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29c, 8) | inferred |
| 34 | 0x394a34 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 35 | 0x394a34 | if ((unique, 0x31500, 1)) goto (ram, 0x394a40, 1) |  | (ram, 0x394a40, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x394a34 | (unique, 0x1000032d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000032d, 8) | (register, 0x4040, 8) | inferred |
| 37 | 0x394a38 | (unique, 0x100002b1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002b1, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x394a38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 39 | 0x394a38 | (unique, 0x4a100, 1) = subpiece((unique, 0x100002b1, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100002b1, 4), (const, 0x0, 4) | inferred |
| 40 | 0x394a3c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000fd, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000fd, 1), (const, 0x0, 1) | inferred |
| 41 | 0x394a3c | if ((unique, 0x30c00, 1)) goto (ram, 0x394afc, 1) |  | (ram, 0x394afc, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x394a3c | (unique, 0x100000fc, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000fc, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 43 | 0x394a3c | (unique, 0x100000fd, 1) = int_and((unique, 0x100000fc, 1), (const, 0x1, 1)) | (unique, 0x100000fd, 1) | (unique, 0x100000fc, 1), (const, 0x1, 1) | inferred |
| 44 | 0x394a40 | (unique, 0x100002b5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002b5, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x394a40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 46 | 0x394a40 | (unique, 0x4a100, 1) = subpiece((unique, 0x100002b5, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100002b5, 4), (const, 0x0, 4) | inferred |
| 47 | 0x394a44 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ff, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ff, 1), (const, 0x0, 1) | inferred |
| 48 | 0x394a44 | if ((unique, 0x30c00, 1)) goto (ram, 0x394d6c, 1) |  | (ram, 0x394d6c, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x394a44 | (unique, 0x100000fe, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000fe, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 50 | 0x394a44 | (unique, 0x100000ff, 1) = int_and((unique, 0x100000fe, 1), (const, 0x1, 1)) | (unique, 0x100000ff, 1) | (unique, 0x100000fe, 1), (const, 0x1, 1) | inferred |
| 51 | 0x394a48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x394a48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 53 | 0x394a54 | *((register, 0x4040, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0xff, 1) | exact |
| 54 | 0x394a5c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x394a5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 56 | 0x394a60 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 57 | 0x394a64 | (ram, 0x32bbe0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x32bbe0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 58 | 0x394a64 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x82, 4) | inferred |
| 59 | 0x394a64 | (stack, 0xffffffffffffffc0, 8) = indirect((unique, 0x1000032d, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffc0, 8) | (unique, 0x1000032d, 8), (const, 0x82, 4) | inferred |
| 60 | 0x394a64 | (stack, 0xffffffffffffffc8, 1) = indirect((unique, 0x4a100, 1), (const, 0x82, 4)) | (stack, 0xffffffffffffffc8, 1) | (unique, 0x4a100, 1), (const, 0x82, 4) | inferred |
| 61 | 0x394a64 | (stack, 0xffffffffffffffc9, 1) = indirect((unique, 0x4a100, 1), (const, 0x82, 4)) | (stack, 0xffffffffffffffc9, 1) | (unique, 0x4a100, 1), (const, 0x82, 4) | inferred |
| 62 | 0x394a64 | (stack, 0xffffffffffffffca, 1) = indirect((unique, 0x4a100, 1), (const, 0x82, 4)) | (stack, 0xffffffffffffffca, 1) | (unique, 0x4a100, 1), (const, 0x82, 4) | inferred |
| 63 | 0x394a64 | (stack, 0xffffffffffffffcb, 1) = indirect((unique, 0x4a100, 1), (const, 0x82, 4)) | (stack, 0xffffffffffffffcb, 1) | (unique, 0x4a100, 1), (const, 0x82, 4) | inferred |
| 64 | 0x394a68 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x394a68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 66 | 0x394a6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 67 | 0x394a70 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 68 | 0x394a70 | if ((unique, 0x31500, 1)) goto (ram, 0x394a9c, 1) |  | (ram, 0x394a9c, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x394a70 | (unique, 0x100002cd, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002cd, 8) | (register, 0x4040, 8) | inferred |
| 70 | 0x394a74 | (register, 0x4020, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 4) | (unique, 0x4a100, 1) | inferred |
| 71 | 0x394a78 | (unique, 0x1d00, 1) = int_less((const, 0x4, 1), (unique, 0x4a100, 1)) | (unique, 0x1d00, 1) | (const, 0x4, 1), (unique, 0x4a100, 1) | inferred |
| 72 | 0x394a78 | if ((unique, 0x1d00, 1)) goto (ram, 0x394d7c, 1) |  | (ram, 0x394d7c, 1), (unique, 0x1d00, 1) | inferred |
| 73 | 0x394a7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x394a7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 75 | 0x394a80 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 76 | 0x394a84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 77 | 0x394a8c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 78 | 0x394a90 | (ram, 0x31e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4020, 4)) |  | (ram, 0x31e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 79 | 0x394a90 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4) | inferred |
| 80 | 0x394a90 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb0, 4) | inferred |
| 81 | 0x394a90 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0xb0, 4) | inferred |
| 82 | 0x394a90 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0xb0, 4) | inferred |
| 83 | 0x394a90 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0xb0, 4) | inferred |
| 84 | 0x394a90 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0xb0, 4) | inferred |
| 85 | 0x394a94 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x394a94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 87 | 0x394a98 | (unique, 0x100002d5, 8) = copy((stack, 0xffffffffffffffc0, 8)) | (unique, 0x100002d5, 8) | (stack, 0xffffffffffffffc0, 8) | inferred |
| 88 | 0x394a9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x394a9c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 90 | 0x394a9c | (register, 0x40b0, 8) = phi((unique, 0x100002cd, 8), (unique, 0x100002d5, 8)) | (register, 0x40b0, 8) | (unique, 0x100002cd, 8), (unique, 0x100002d5, 8) | inferred |
| 91 | 0x394a9c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 92 | 0x394a9c | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 93 | 0x394a9c | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 94 | 0x394a9c | (stack, 0xffffffffffffffc9, 1) = phi((stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1) | inferred |
| 95 | 0x394a9c | (stack, 0xffffffffffffffca, 1) = phi((stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1) | inferred |
| 96 | 0x394a9c | (stack, 0xffffffffffffffcb, 1) = phi((stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1) | inferred |
| 97 | 0x394a9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 98 | 0x394aa0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 99 | 0x394aa4 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 100 | 0x394aa4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xbf, 4) | inferred |
| 101 | 0x394aa4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xbf, 4) | inferred |
| 102 | 0x394aa4 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0xbf, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0xbf, 4) | inferred |
| 103 | 0x394aa4 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0xbf, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0xbf, 4) | inferred |
| 104 | 0x394aa4 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0xbf, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0xbf, 4) | inferred |
| 105 | 0x394aa4 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0xbf, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0xbf, 4) | inferred |
| 106 | 0x394aa8 | (unique, 0x100002b9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002b9, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x394aa8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x410, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x410, 8) | inferred |
| 108 | 0x394aa8 | (unique, 0x4a100, 1) = subpiece((unique, 0x100002b9, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100002b9, 4), (const, 0x0, 4) | inferred |
| 109 | 0x394aac | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000101, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000101, 1), (const, 0x0, 1) | inferred |
| 110 | 0x394aac | if ((unique, 0x30c00, 1)) goto (ram, 0x394c74, 1) |  | (ram, 0x394c74, 1), (unique, 0x30c00, 1) | inferred |
| 111 | 0x394aac | (unique, 0x10000100, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000100, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 112 | 0x394aac | (unique, 0x10000101, 1) = int_and((unique, 0x10000100, 1), (const, 0x1, 1)) | (unique, 0x10000101, 1) | (unique, 0x10000100, 1), (const, 0x1, 1) | inferred |
| 113 | 0x394ab0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x394ab0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x414, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x414, 8) | inferred |
| 115 | 0x394ab4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x40, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x40, 1) | inferred |
| 116 | 0x394ab8 | if ((register, 0x108, 1)) goto (ram, 0x394c74, 1) |  | (ram, 0x394c74, 1), (register, 0x108, 1) | inferred |
| 117 | 0x394ac0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000103, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000103, 1), (const, 0x0, 1) | inferred |
| 118 | 0x394ac0 | if ((unique, 0x30c00, 1)) goto (ram, 0x394c74, 1) |  | (ram, 0x394c74, 1), (unique, 0x30c00, 1) | inferred |
| 119 | 0x394ac0 | (unique, 0x10000102, 1) = int_right((stack, 0xffffffffffffffc8, 1), (const, 0x1, 4)) | (unique, 0x10000102, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x1, 4) | inferred |
| 120 | 0x394ac0 | (unique, 0x10000103, 1) = int_and((unique, 0x10000102, 1), (const, 0x1, 1)) | (unique, 0x10000103, 1) | (unique, 0x10000102, 1), (const, 0x1, 1) | inferred |
| 121 | 0x394ac8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x394ac8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 123 | 0x394ad0 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc9, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x10, 1) | inferred |
| 124 | 0x394ad4 | if ((register, 0x108, 1)) goto (ram, 0x394bc4, 1) |  | (ram, 0x394bc4, 1), (register, 0x108, 1) | inferred |
| 125 | 0x394ad8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc9, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x8, 1) | inferred |
| 126 | 0x394adc | if ((register, 0x108, 1)) goto (ram, 0x394c74, 1) |  | (ram, 0x394c74, 1), (register, 0x108, 1) | inferred |
| 127 | 0x394ae0 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc8, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x2, 1) | inferred |
| 128 | 0x394ae4 | if ((register, 0x108, 1)) goto (ram, 0x394be0, 1) |  | (ram, 0x394be0, 1), (register, 0x108, 1) | inferred |
| 129 | 0x394ae8 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc8, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x6, 1) | inferred |
| 130 | 0x394aec | if ((register, 0x108, 1)) goto (ram, 0x394c74, 1) |  | (ram, 0x394c74, 1), (register, 0x108, 1) | inferred |
| 131 | 0x394af0 | (register, 0x4050, 8) = copy((const, 0x4, 8)) | (register, 0x4050, 8) | (const, 0x4, 8) | inferred |
| 132 | 0x394afc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 133 | 0x394afc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 134 | 0x394b00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x394b00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 136 | 0x394b1c | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 137 | 0x394b20 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 138 | 0x394b24 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 139 | 0x394b24 | if ((unique, 0x31300, 1)) goto (ram, 0x394ba4, 1) |  | (ram, 0x394ba4, 1), (unique, 0x31300, 1) | inferred |
| 140 | 0x394b2c | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 141 | 0x394b2c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 142 | 0x394b2c | if ((unique, 0x30c00, 1)) goto (ram, 0x394a40, 1) |  | (ram, 0x394a40, 1), (unique, 0x30c00, 1) | inferred |
| 143 | 0x394b34 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 144 | 0x394b38 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 145 | 0x394b38 | if ((unique, 0x31300, 1)) goto (ram, 0x394ba4, 1) |  | (ram, 0x394ba4, 1), (unique, 0x31300, 1) | inferred |
| 146 | 0x394b3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x394b3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 148 | 0x394b44 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 149 | 0x394b44 | if ((unique, 0x1d00, 1)) goto (ram, 0x394a40, 1) |  | (ram, 0x394a40, 1), (unique, 0x1d00, 1) | inferred |
| 150 | 0x394b4c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 151 | 0x394b50 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 152 | 0x394b54 | if ((register, 0x108, 1)) goto (ram, 0x394a40, 1) |  | (ram, 0x394a40, 1), (register, 0x108, 1) | inferred |
| 153 | 0x394b58 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 154 | 0x394b58 | if ((unique, 0x31600, 1)) goto (ram, 0x394bb8, 1) |  | (ram, 0x394bb8, 1), (unique, 0x31600, 1) | inferred |
| 155 | 0x394b5c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 156 | 0x394b64 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 157 | 0x394b68 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 158 | 0x394b68 | if ((unique, 0x31300, 1)) goto (ram, 0x394ba4, 1) |  | (ram, 0x394ba4, 1), (unique, 0x31300, 1) | inferred |
| 159 | 0x394b6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x394b6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 161 | 0x394b74 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 162 | 0x394b74 | if ((unique, 0x1d00, 1)) goto (ram, 0x394a40, 1) |  | (ram, 0x394a40, 1), (unique, 0x1d00, 1) | inferred |
| 163 | 0x394b7c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 164 | 0x394b80 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 165 | 0x394b84 | if ((register, 0x108, 1)) goto (ram, 0x394a40, 1) |  | (ram, 0x394a40, 1), (register, 0x108, 1) | inferred |
| 166 | 0x394b88 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 167 | 0x394b88 | if ((unique, 0x31600, 1)) goto (ram, 0x394bb8, 1) |  | (ram, 0x394bb8, 1), (unique, 0x31600, 1) | inferred |
| 168 | 0x394b8c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 169 | 0x394b8c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 170 | 0x394b8c | (unique, 0x100002ac, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100002ac, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 171 | 0x394b8c | if ((unique, 0x100002ac, 1)) goto (ram, 0x394ba8, 1) |  | (ram, 0x394ba8, 1), (unique, 0x100002ac, 1) | inferred |
| 172 | 0x394b8c | (unique, 0x30900, 4) = phi((unique, 0x30900, 4), (unique, 0x30900, 4)) | (unique, 0x30900, 4) | (unique, 0x30900, 4), (unique, 0x30900, 4) | inferred |
| 173 | 0x394b94 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 174 | 0x394b94 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 175 | 0x394b94 | if ((unique, 0x30c00, 1)) goto (ram, 0x394ba4, 1) |  | (ram, 0x394ba4, 1), (unique, 0x30c00, 1) | inferred |
| 176 | 0x394b98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x394b98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 178 | 0x394ba0 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 179 | 0x394ba0 | if ((unique, 0x1d00, 1)) goto (ram, 0x394a40, 1) |  | (ram, 0x394a40, 1), (unique, 0x1d00, 1) | inferred |
| 180 | 0x394ba4 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 181 | 0x394ba4 | if ((unique, 0x31600, 1)) goto (ram, 0x394bb8, 1) |  | (ram, 0x394bb8, 1), (unique, 0x31600, 1) | inferred |
| 182 | 0x394bb4 | (ram, 0x323180, 8)((register, 0x4000, 8), (register, 0x4010, 8), (const, 0x1, 4)) |  | (ram, 0x323180, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 183 | 0x394bb4 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x315, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x315, 4) | inferred |
| 184 | 0x394bb4 | (stack, 0xffffffffffffffc0, 8) = indirect((unique, 0x1000032d, 8), (const, 0x315, 4)) | (stack, 0xffffffffffffffc0, 8) | (unique, 0x1000032d, 8), (const, 0x315, 4) | inferred |
| 185 | 0x394bb4 | (stack, 0xffffffffffffffc8, 1) = indirect((unique, 0x4a100, 1), (const, 0x315, 4)) | (stack, 0xffffffffffffffc8, 1) | (unique, 0x4a100, 1), (const, 0x315, 4) | inferred |
| 186 | 0x394bb4 | (stack, 0xffffffffffffffc9, 1) = indirect((unique, 0x4a100, 1), (const, 0x315, 4)) | (stack, 0xffffffffffffffc9, 1) | (unique, 0x4a100, 1), (const, 0x315, 4) | inferred |
| 187 | 0x394bb4 | (stack, 0xffffffffffffffca, 1) = indirect((unique, 0x4a100, 1), (const, 0x315, 4)) | (stack, 0xffffffffffffffca, 1) | (unique, 0x4a100, 1), (const, 0x315, 4) | inferred |
| 188 | 0x394bb4 | (stack, 0xffffffffffffffcb, 1) = indirect((unique, 0x4a100, 1), (const, 0x315, 4)) | (stack, 0xffffffffffffffcb, 1) | (unique, 0x4a100, 1), (const, 0x315, 4) | inferred |
| 189 | 0x394bb4 | (unique, 0x10000305, 8) = copy((stack, 0xffffffffffffffc0, 8)) | (unique, 0x10000305, 8) | (stack, 0xffffffffffffffc0, 8) | inferred |
| 190 | 0x394bb8 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4), (unique, 0x48... | inferred |
| 191 | 0x394bb8 | (stack, 0xffffffffffffffc0, 8) = phi((unique, 0x1000032d, 8), (unique, 0x10000305, 8), (unique, 0x1000032d, 8), (unique, 0x1000032d, 8), (unique, 0x1000032d, 8), (unique, 0x1000032d, 8)) | (stack, 0xffffffffffffffc0, 8) | (unique, 0x1000032d, 8), (unique, 0x10000305, 8), (unique, 0x100003... | inferred |
| 192 | 0x394bb8 | (stack, 0xffffffffffffffc8, 1) = phi((unique, 0x4a100, 1), (stack, 0xffffffffffffffc8, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (stack, 0xffffffffffffffc8, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffffc8, 1), (unique, 0x4a... | inferred |
| 193 | 0x394bb8 | (stack, 0xffffffffffffffc9, 1) = phi((unique, 0x4a100, 1), (stack, 0xffffffffffffffc9, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (stack, 0xffffffffffffffc9, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffffc9, 1), (unique, 0x4a... | inferred |
| 194 | 0x394bb8 | (stack, 0xffffffffffffffca, 1) = phi((unique, 0x4a100, 1), (stack, 0xffffffffffffffca, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (stack, 0xffffffffffffffca, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffffca, 1), (unique, 0x4a... | inferred |
| 195 | 0x394bb8 | (stack, 0xffffffffffffffcb, 1) = phi((unique, 0x4a100, 1), (stack, 0xffffffffffffffcb, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (stack, 0xffffffffffffffcb, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffffcb, 1), (unique, 0x4a... | inferred |
| 196 | 0x394bbc | (ram, 0x327210, 8)((register, 0x4000, 8)) |  | (ram, 0x327210, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x394bbc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2f3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2f3, 4) | inferred |
| 198 | 0x394bbc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x2f3, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x2f3, 4) | inferred |
| 199 | 0x394bbc | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x2f3, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x2f3, 4) | inferred |
| 200 | 0x394bbc | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x2f3, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x2f3, 4) | inferred |
| 201 | 0x394bbc | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x2f3, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x2f3, 4) | inferred |
| 202 | 0x394bbc | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x2f3, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x2f3, 4) | inferred |
| 203 | 0x394bc4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc8, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x2, 1) | inferred |
| 204 | 0x394bc8 | if ((register, 0x108, 1)) goto (ram, 0x394c18, 1) |  | (ram, 0x394c18, 1), (register, 0x108, 1) | inferred |
| 205 | 0x394bcc | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc8, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x6, 1) | inferred |
| 206 | 0x394bd0 | if ((register, 0x108, 1)) goto (ram, 0x394c74, 1) |  | (ram, 0x394c74, 1), (register, 0x108, 1) | inferred |
| 207 | 0x394bd4 | (register, 0x4050, 8) = copy((const, 0x8, 8)) | (register, 0x4050, 8) | (const, 0x8, 8) | inferred |
| 208 | 0x394be0 | (register, 0x4050, 8) = copy((const, 0x3, 8)) | (register, 0x4050, 8) | (const, 0x3, 8) | inferred |
| 209 | 0x394be4 | (unique, 0x1000029c, 1) = int_notequal((stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)) | (unique, 0x1000029c, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x0, 4) | inferred |
| 210 | 0x394be4 | if ((unique, 0x1000029c, 1)) goto (ram, 0x394c74, 1) |  | (ram, 0x394c74, 1), (unique, 0x1000029c, 1) | inferred |
| 211 | 0x394be4 | (unique, 0x10000294, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (unique, 0x10000294, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 212 | 0x394be8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 213 | 0x394be8 | (unique, 0x100002e1, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (unique, 0x100002e1, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 214 | 0x394bec | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 215 | 0x394bec | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 216 | 0x394bec | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 217 | 0x394bec | (register, 0x4040, 4) = phi((unique, 0x100002e1, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x100002e1, 4), (unique, 0x78c00, 4) | inferred |
| 218 | 0x394bf0 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 219 | 0x394bf0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 220 | 0x394bf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 221 | 0x394bf8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 222 | 0x394bfc | (unique, 0x23d00, 1) = (unique, 0x4d400, 1) + (unique, 0x4d400, 1) | (unique, 0x23d00, 1) | (unique, 0x4d400, 1), (unique, 0x4d400, 1) | exact |
| 223 | 0x394c00 | (unique, 0x23d00, 1) = (unique, 0x4a100, 1) + (unique, 0x4d400, 1) | (unique, 0x23d00, 1) | (unique, 0x4a100, 1), (unique, 0x4d400, 1) | exact |
| 224 | 0x394c04 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 225 | 0x394c04 | *((unique, 0xcb00, 8)) = (unique, 0x23d00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x23d00, 1) | exact |
| 226 | 0x394c08 | *((register, 0x4048, 8)) = (unique, 0x23d00, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x23d00, 1) | exact |
| 227 | 0x394c0c | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000294, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x10000294, 8), (const, 0x1, 8) | inferred |
| 228 | 0x394c10 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 229 | 0x394c10 | if ((unique, 0x31300, 1)) goto (ram, 0x394bec, 1) |  | (ram, 0x394bec, 1), (unique, 0x31300, 1) | inferred |
| 230 | 0x394c18 | (register, 0x4050, 8) = copy((const, 0x6, 8)) | (register, 0x4050, 8) | (const, 0x6, 8) | inferred |
| 231 | 0x394c1c | (unique, 0x10000293, 1) = int_notequal((stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)) | (unique, 0x10000293, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x0, 4) | inferred |
| 232 | 0x394c1c | if ((unique, 0x10000293, 1)) goto (ram, 0x394c74, 1) |  | (ram, 0x394c74, 1), (unique, 0x10000293, 1) | inferred |
| 233 | 0x394c1c | (unique, 0x1000028b, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (unique, 0x1000028b, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 234 | 0x394c20 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 235 | 0x394c20 | (unique, 0x100002dd, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (unique, 0x100002dd, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 236 | 0x394c24 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 237 | 0x394c24 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 238 | 0x394c24 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 239 | 0x394c24 | (register, 0x4040, 4) = phi((unique, 0x100002dd, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x100002dd, 4), (unique, 0x78c00, 4) | inferred |
| 240 | 0x394c28 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 241 | 0x394c28 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 242 | 0x394c2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 243 | 0x394c30 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 244 | 0x394c30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 245 | 0x394c34 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 246 | 0x394c34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 247 | 0x394c38 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 248 | 0x394c38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 249 | 0x394c3c | (unique, 0x28400, 4) = int_zext((unique, 0x1000011c, 2)) | (unique, 0x28400, 4) | (unique, 0x1000011c, 2) | inferred |
| 250 | 0x394c3c | (unique, 0x1000011c, 2) = piece((unique, 0x4d400, 1), (unique, 0x4d400, 1)) | (unique, 0x1000011c, 2) | (unique, 0x4d400, 1), (unique, 0x4d400, 1) | inferred |
| 251 | 0x394c40 | (unique, 0x28400, 4) = int_zext((unique, 0x1000011e, 2)) | (unique, 0x28400, 4) | (unique, 0x1000011e, 2) | inferred |
| 252 | 0x394c40 | (unique, 0x1000011e, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x1000011e, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 253 | 0x394c44 | (unique, 0x23d00, 4) = (unique, 0x28400, 4) + (unique, 0x28400, 4) | (unique, 0x23d00, 4) | (unique, 0x28400, 4), (unique, 0x28400, 4) | exact |
| 254 | 0x394c48 | (unique, 0x28400, 4) = int_zext((unique, 0x10000120, 2)) | (unique, 0x28400, 4) | (unique, 0x10000120, 2) | inferred |
| 255 | 0x394c48 | (unique, 0x10000120, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x10000120, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 256 | 0x394c4c | (unique, 0x23d00, 4) = (unique, 0x28400, 4) + (unique, 0x28400, 4) | (unique, 0x23d00, 4) | (unique, 0x28400, 4), (unique, 0x28400, 4) | exact |
| 257 | 0x394c54 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 258 | 0x394c54 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 259 | 0x394c54 | (unique, 0x74e00, 1) = subpiece((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 260 | 0x394c5c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 261 | 0x394c60 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 262 | 0x394c60 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 263 | 0x394c60 | (unique, 0x74700, 1) = subpiece((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 264 | 0x394c64 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 265 | 0x394c64 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 266 | 0x394c64 | (unique, 0x74e00, 1) = subpiece((unique, 0x100002bd, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x100002bd, 4), (const, 0x0, 4) | inferred |
| 267 | 0x394c64 | (unique, 0x100002bd, 4) = int_right((unique, 0x10000335, 4), (const, 0x8, 4)) | (unique, 0x100002bd, 4) | (unique, 0x10000335, 4), (const, 0x8, 4) | inferred |
| 268 | 0x394c64 | (unique, 0x10000335, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000335, 4) | (unique, 0x23d00, 4) | inferred |
| 269 | 0x394c68 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 270 | 0x394c68 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 271 | 0x394c68 | (unique, 0x74700, 1) = subpiece((unique, 0x100002c1, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100002c1, 4), (const, 0x0, 4) | inferred |
| 272 | 0x394c68 | (unique, 0x100002c1, 4) = int_right((unique, 0x10000339, 4), (const, 0x8, 4)) | (unique, 0x100002c1, 4) | (unique, 0x10000339, 4), (const, 0x8, 4) | inferred |
| 273 | 0x394c68 | (unique, 0x10000339, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000339, 4) | (unique, 0x23d00, 4) | inferred |
| 274 | 0x394c6c | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000028b, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x1000028b, 8), (const, 0x1, 8) | inferred |
| 275 | 0x394c70 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 276 | 0x394c70 | if ((unique, 0x31300, 1)) goto (ram, 0x394c24, 1) |  | (ram, 0x394c24, 1), (unique, 0x31300, 1) | inferred |
| 277 | 0x394c74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 278 | 0x394c74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 279 | 0x394c78 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 280 | 0x394c78 | if ((unique, 0x31500, 1)) goto (ram, 0x394c88, 1) |  | (ram, 0x394c88, 1), (unique, 0x31500, 1) | inferred |
| 281 | 0x394c7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 282 | 0x394c84 | (ram, 0x31a840, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x31a840, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 283 | 0x394c84 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x127, 4) | inferred |
| 284 | 0x394c84 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x127, 4) | inferred |
| 285 | 0x394c84 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x127, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x127, 4) | inferred |
| 286 | 0x394c84 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x127, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x127, 4) | inferred |
| 287 | 0x394c84 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x127, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x127, 4) | inferred |
| 288 | 0x394c84 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x127, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x127, 4) | inferred |
| 289 | 0x394c88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 290 | 0x394c88 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 291 | 0x394c88 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 292 | 0x394c88 | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 293 | 0x394c88 | (stack, 0xffffffffffffffc9, 1) = phi((stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1) | inferred |
| 294 | 0x394c88 | (stack, 0xffffffffffffffca, 1) = phi((stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1) | inferred |
| 295 | 0x394c88 | (stack, 0xffffffffffffffcb, 1) = phi((stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1) | inferred |
| 296 | 0x394c88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a7, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a7, 8) | inferred |
| 297 | 0x394c90 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 298 | 0x394c90 | if ((unique, 0x31500, 1)) goto (ram, 0x394cac, 1) |  | (ram, 0x394cac, 1), (unique, 0x31500, 1) | inferred |
| 299 | 0x394c94 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (stack, 0xffffffffffffffcb, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffffcb, 1) | inferred |
| 300 | 0x394c98 | if ((register, 0x108, 1)) goto (ram, 0x394cbc, 1) |  | (ram, 0x394cbc, 1), (register, 0x108, 1) | inferred |
| 301 | 0x394ca8 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000015b, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000015b, 8) | inferred |
| 302 | 0x394ca8 | return  |  | (const, 0x1, 4) | inferred |
| 303 | 0x394ca8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x144, 4) | inferred |
| 304 | 0x394ca8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x144, 4) | inferred |
| 305 | 0x394ca8 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x144, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x144, 4) | inferred |
| 306 | 0x394ca8 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x144, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x144, 4) | inferred |
| 307 | 0x394ca8 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x144, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x144, 4) | inferred |
| 308 | 0x394ca8 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x144, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x144, 4) | inferred |
| 309 | 0x394ca8 | (unique, 0x1000015b, 8) = copy((const, 0x81619b, 8)) | (unique, 0x1000015b, 8) | (const, 0x81619b, 8) | inferred |
| 310 | 0x394cac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 311 | 0x394cac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a6, 8) | inferred |
| 312 | 0x394cb0 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffcb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffcb, 1) | exact |
| 313 | 0x394cb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a7, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a7, 8) | inferred |
| 314 | 0x394cb8 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (stack, 0xffffffffffffffcb, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffffcb, 1) | inferred |
| 315 | 0x394cb8 | if ((unique, 0x1d00, 1)) goto (ram, 0x394d8c, 1) |  | (ram, 0x394d8c, 1), (unique, 0x1d00, 1) | inferred |
| 316 | 0x394cbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 317 | 0x394cbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29c, 8) | inferred |
| 318 | 0x394cc0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 319 | 0x394cc0 | if ((unique, 0x31500, 1)) goto (ram, 0x394ccc, 1) |  | (ram, 0x394ccc, 1), (unique, 0x31500, 1) | inferred |
| 320 | 0x394cc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 321 | 0x394cc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 322 | 0x394cc8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 323 | 0x394cc8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 324 | 0x394cc8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 325 | 0x394cc8 | if ((unique, 0x30c00, 1)) goto (ram, 0x394cf4, 1) |  | (ram, 0x394cf4, 1), (unique, 0x30c00, 1) | inferred |
| 326 | 0x394ccc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 327 | 0x394ccc | if ((unique, 0x31600, 1)) goto (ram, 0x394ce0, 1) |  | (ram, 0x394ce0, 1), (unique, 0x31600, 1) | inferred |
| 328 | 0x394cdc | (ram, 0x323180, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xffffffff, 4)) |  | (ram, 0x323180, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 329 | 0x394cdc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x15a, 4) | inferred |
| 330 | 0x394cdc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x15a, 4) | inferred |
| 331 | 0x394cdc | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x15a, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x15a, 4) | inferred |
| 332 | 0x394cdc | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x15a, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x15a, 4) | inferred |
| 333 | 0x394cdc | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x15a, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x15a, 4) | inferred |
| 334 | 0x394cdc | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x15a, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x15a, 4) | inferred |
| 335 | 0x394ce0 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 336 | 0x394ce0 | if ((unique, 0x31600, 1)) goto (ram, 0x394d38, 1) |  | (ram, 0x394d38, 1), (unique, 0x31600, 1) | inferred |
| 337 | 0x394ce0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 338 | 0x394ce0 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 339 | 0x394ce0 | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 340 | 0x394ce0 | (stack, 0xffffffffffffffc9, 1) = phi((stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1) | inferred |
| 341 | 0x394ce0 | (stack, 0xffffffffffffffca, 1) = phi((stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1) | inferred |
| 342 | 0x394ce0 | (stack, 0xffffffffffffffcb, 1) = phi((stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1) | inferred |
| 343 | 0x394ce4 | (register, 0x4010, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4010, 4) | (const, 0xffffffff, 4) | inferred |
| 344 | 0x394cf0 | branch((ram, 0x394d34, 1)) |  | (ram, 0x394d34, 1) | inferred |
| 345 | 0x394cf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 346 | 0x394cf4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 347 | 0x394cfc | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 348 | 0x394cfc | if ((unique, 0x1d00, 1)) goto (ram, 0x394d10, 1) |  | (ram, 0x394d10, 1), (unique, 0x1d00, 1) | inferred |
| 349 | 0x394d00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 350 | 0x394d00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 351 | 0x394d04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 352 | 0x394d08 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 353 | 0x394d0c | (ram, 0x3314c0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (unique, 0x48f00, 4)) |  | (ram, 0x3314c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 354 | 0x394d0c | (register, 0x4010, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4010, 4) | (unique, 0x4a100, 1) | inferred |
| 355 | 0x394d0c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1b0, 4) | inferred |
| 356 | 0x394d0c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1b0, 4) | inferred |
| 357 | 0x394d0c | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x1b0, 4) | inferred |
| 358 | 0x394d0c | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x1b0, 4) | inferred |
| 359 | 0x394d0c | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x1b0, 4) | inferred |
| 360 | 0x394d0c | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x1b0, 4) | inferred |
| 361 | 0x394d10 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 362 | 0x394d10 | if ((unique, 0x31600, 1)) goto (ram, 0x394d24, 1) |  | (ram, 0x394d24, 1), (unique, 0x31600, 1) | inferred |
| 363 | 0x394d10 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 364 | 0x394d10 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 365 | 0x394d10 | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 366 | 0x394d10 | (stack, 0xffffffffffffffc9, 1) = phi((stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1) | inferred |
| 367 | 0x394d10 | (stack, 0xffffffffffffffca, 1) = phi((stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1) | inferred |
| 368 | 0x394d10 | (stack, 0xffffffffffffffcb, 1) = phi((stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1) | inferred |
| 369 | 0x394d20 | (ram, 0x323180, 8)((register, 0x4000, 8), (register, 0x4010, 8), (const, 0x1, 4)) |  | (ram, 0x323180, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 370 | 0x394d20 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1b7, 4) | inferred |
| 371 | 0x394d20 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1b7, 4) | inferred |
| 372 | 0x394d20 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x1b7, 4) | inferred |
| 373 | 0x394d20 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x1b7, 4) | inferred |
| 374 | 0x394d20 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x1b7, 4) | inferred |
| 375 | 0x394d20 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x1b7, 4) | inferred |
| 376 | 0x394d24 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 377 | 0x394d24 | if ((unique, 0x31600, 1)) goto (ram, 0x394d38, 1) |  | (ram, 0x394d38, 1), (unique, 0x31600, 1) | inferred |
| 378 | 0x394d24 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 379 | 0x394d24 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 380 | 0x394d24 | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 381 | 0x394d24 | (stack, 0xffffffffffffffc9, 1) = phi((stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1) | inferred |
| 382 | 0x394d24 | (stack, 0xffffffffffffffca, 1) = phi((stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1) | inferred |
| 383 | 0x394d24 | (stack, 0xffffffffffffffcb, 1) = phi((stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1) | inferred |
| 384 | 0x394d30 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 385 | 0x394d30 | (unique, 0x100002c5, 8) = copy((register, 0x4008, 8)) | (unique, 0x100002c5, 8) | (register, 0x4008, 8) | inferred |
| 386 | 0x394d34 | (ram, 0x323180, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x323180, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 387 | 0x394d34 | (register, 0x4008, 8) = phi((register, 0x4010, 8), (unique, 0x100002c5, 8)) | (register, 0x4008, 8) | (register, 0x4010, 8), (unique, 0x100002c5, 8) | inferred |
| 388 | 0x394d34 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 389 | 0x394d34 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x162, 4) | inferred |
| 390 | 0x394d34 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 391 | 0x394d34 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x162, 4) | inferred |
| 392 | 0x394d34 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 393 | 0x394d34 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x162, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x162, 4) | inferred |
| 394 | 0x394d34 | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 395 | 0x394d34 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x162, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x162, 4) | inferred |
| 396 | 0x394d34 | (stack, 0xffffffffffffffc9, 1) = phi((stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1) | inferred |
| 397 | 0x394d34 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x162, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x162, 4) | inferred |
| 398 | 0x394d34 | (stack, 0xffffffffffffffca, 1) = phi((stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1) | inferred |
| 399 | 0x394d34 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x162, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x162, 4) | inferred |
| 400 | 0x394d34 | (stack, 0xffffffffffffffcb, 1) = phi((stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1) | inferred |
| 401 | 0x394d38 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 402 | 0x394d38 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 403 | 0x394d38 | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1), (st... | inferred |
| 404 | 0x394d38 | (stack, 0xffffffffffffffc9, 1) = phi((stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1), (st... | inferred |
| 405 | 0x394d38 | (stack, 0xffffffffffffffca, 1) = phi((stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1), (st... | inferred |
| 406 | 0x394d38 | (stack, 0xffffffffffffffcb, 1) = phi((stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1), (st... | inferred |
| 407 | 0x394d3c | (ram, 0x327210, 8)((register, 0x4000, 8)) |  | (ram, 0x327210, 8), (register, 0x4000, 8) | inferred |
| 408 | 0x394d3c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x165, 4) | inferred |
| 409 | 0x394d3c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x165, 4) | inferred |
| 410 | 0x394d3c | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x165, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x165, 4) | inferred |
| 411 | 0x394d3c | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x165, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x165, 4) | inferred |
| 412 | 0x394d3c | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x165, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x165, 4) | inferred |
| 413 | 0x394d3c | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x165, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x165, 4) | inferred |
| 414 | 0x394d40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 415 | 0x394d40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x338, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x338, 8) | inferred |
| 416 | 0x394d44 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 417 | 0x394d44 | if ((unique, 0x31600, 1)) goto (ram, 0x394d58, 1) |  | (ram, 0x394d58, 1), (unique, 0x31600, 1) | inferred |
| 418 | 0x394d48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 419 | 0x394d48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 420 | 0x394d4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 421 | 0x394d4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 422 | 0x394d54 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x1000013f, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48f00, 4),... | inferred |
| 423 | 0x394d54 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x173, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x173, 4) | inferred |
| 424 | 0x394d54 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x173, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x173, 4) | inferred |
| 425 | 0x394d54 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x173, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x173, 4) | inferred |
| 426 | 0x394d54 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x173, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x173, 4) | inferred |
| 427 | 0x394d54 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x173, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x173, 4) | inferred |
| 428 | 0x394d54 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x173, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x173, 4) | inferred |
| 429 | 0x394d54 | (unique, 0x1000013f, 4) = subpiece((unique, 0x4a100, 1), (const, 0x0, 4)) | (unique, 0x1000013f, 4) | (unique, 0x4a100, 1), (const, 0x0, 4) | inferred |
| 430 | 0x394d68 | return  |  | (const, 0x0, 8) | inferred |
| 431 | 0x394d68 | return  |  | (const, 0x0, 8) | inferred |
| 432 | 0x394d68 | return  |  | (const, 0x0, 8) | inferred |
| 433 | 0x394d78 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000014b, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000014b, 8) | inferred |
| 434 | 0x394d78 | return  |  | (const, 0x1, 4) | inferred |
| 435 | 0x394d78 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x2be, 4) | inferred |
| 436 | 0x394d78 | (stack, 0xffffffffffffffc0, 8) = indirect((unique, 0x1000032d, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffffc0, 8) | (unique, 0x1000032d, 8), (const, 0x2be, 4) | inferred |
| 437 | 0x394d78 | (stack, 0xffffffffffffffc8, 1) = indirect((unique, 0x4a100, 1), (const, 0x2be, 4)) | (stack, 0xffffffffffffffc8, 1) | (unique, 0x4a100, 1), (const, 0x2be, 4) | inferred |
| 438 | 0x394d78 | (stack, 0xffffffffffffffc9, 1) = indirect((unique, 0x4a100, 1), (const, 0x2be, 4)) | (stack, 0xffffffffffffffc9, 1) | (unique, 0x4a100, 1), (const, 0x2be, 4) | inferred |
| 439 | 0x394d78 | (stack, 0xffffffffffffffca, 1) = indirect((unique, 0x4a100, 1), (const, 0x2be, 4)) | (stack, 0xffffffffffffffca, 1) | (unique, 0x4a100, 1), (const, 0x2be, 4) | inferred |
| 440 | 0x394d78 | (stack, 0xffffffffffffffcb, 1) = indirect((unique, 0x4a100, 1), (const, 0x2be, 4)) | (stack, 0xffffffffffffffcb, 1) | (unique, 0x4a100, 1), (const, 0x2be, 4) | inferred |
| 441 | 0x394d78 | (unique, 0x1000014b, 8) = copy((const, 0x816162, 8)) | (unique, 0x1000014b, 8) | (const, 0x816162, 8) | inferred |
| 442 | 0x394d88 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000143, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000143, 8) | inferred |
| 443 | 0x394d88 | return  |  | (const, 0x1, 4) | inferred |
| 444 | 0x394d88 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2b1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2b1, 4) | inferred |
| 445 | 0x394d88 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x2b1, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x2b1, 4) | inferred |
| 446 | 0x394d88 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x2b1, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x2b1, 4) | inferred |
| 447 | 0x394d88 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x2b1, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x2b1, 4) | inferred |
| 448 | 0x394d88 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x2b1, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x2b1, 4) | inferred |
| 449 | 0x394d88 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x2b1, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x2b1, 4) | inferred |
| 450 | 0x394d88 | (unique, 0x10000143, 8) = copy((const, 0x815fde, 8)) | (unique, 0x10000143, 8) | (const, 0x815fde, 8) | inferred |
| 451 | 0x394d98 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000153, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000153, 8) | inferred |
| 452 | 0x394d98 | return  |  | (const, 0x1, 4) | inferred |
| 453 | 0x394d98 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1da, 4) | inferred |
| 454 | 0x394d98 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1da, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1da, 4) | inferred |
| 455 | 0x394d98 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x1da, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x1da, 4) | inferred |
| 456 | 0x394d98 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x1da, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x1da, 4) | inferred |
| 457 | 0x394d98 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x1da, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x1da, 4) | inferred |
| 458 | 0x394d98 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x1da, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x1da, 4) | inferred |
| 459 | 0x394d98 | (unique, 0x10000153, 8) = copy((const, 0x816183, 8)) | (unique, 0x10000153, 8) | (const, 0x816183, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined1 | local | 0 | 0 | 0 |
| -55 | local_37 | undefined1 | local | 0 | 0 | 0 |
| -54 | local_36 | undefined1 | local | 0 | 0 | 0 |
| -53 | local_35 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 76 | **Edges:** 122

```mermaid
flowchart TD
    BB0["Block 0\n0x3949b0\n0x3949d0"]
    BB1["Block 1\n0x394d58\n0x394d68"]
    BB2["Block 2\n0x3949d4\n0x3949d8"]
    BB3["Block 3\n0x3949dc\n0x3949e0"]
    BB4["Block 4\n0x3949e4\n0x394a10"]
    BB5["Block 5\n0x394a20\n0x394a28"]
    BB6["Block 6\n0x394a14\n0x394a1c"]
    BB7["Block 7\n0x394a2c\n0x394a34"]
    BB8["Block 8\n0x394a38\n0x394a3c"]
    BB9["Block 9\n0x394afc\n0x394b1c"]
    BB10["Block 10\n0x394b2c\n0x394b2c"]
    BB11["Block 11\n0x394b94\n0x394b94"]
    BB12["Block 12\n0x394b98\n0x394ba0"]
    BB13["Block 13\n0x394b7c\n0x394b84"]
    BB14["Block 14\n0x394b88\n0x394b88"]
    BB15["Block 15\n0x394b8c\n0x394b8c"]
    BB16["Block 16\n0x394b64\n0x394b68"]
    BB17["Block 17\n0x394b6c\n0x394b74"]
    BB18["Block 18\n0x394b4c\n0x394b54"]
    BB19["Block 19\n0x394b58\n0x394b58"]
    BB20["Block 20\n0x394b5c\n0x394b5c"]
    BB21["Block 21\n0x394b8c\n0x394b8c"]
    BB22["Block 22\n0x394b34\n0x394b38"]
    BB23["Block 23\n0x394b3c\n0x394b44"]
    BB24["Block 24\n0x394b20\n0x394b24"]
    BB25["Block 25\n0x394ba4\n0x394ba4"]
    BB26["Block 26\n0x394ba8\n0x394bb4"]
    BB27["Block 27\n0x394bb8\n0x394d68"]
    BB28["Block 28\n0x394a40\n0x394a44"]
    BB29["Block 29\n0x394d6c\n0x394d78"]
    BB30["Block 30\n0x394a48\n0x394a70"]
    BB31["Block 31\n0x394a74\n0x394a78"]
    BB32["Block 32\n0x394d7c\n0x394d88"]
    BB33["Block 33\n0x394a7c\n0x394a98"]
    BB34["Block 34\n0x394a9c\n0x394aac"]
    BB35["Block 35\n0x394ab0\n0x394ab8"]
    BB36["Block 36\n0x394abc\n0x394ac0"]
    BB37["Block 37\n0x394ac4\n0x394ad4"]
    BB38["Block 38\n0x394bc4\n0x394bc8"]
    BB39["Block 39\n0x394c18\n0x394c1c"]
    BB40["Block 40\n0x394bcc\n0x394bd0"]
    BB41["Block 41\n0x394bd4\n0x394bd8"]
    BB42["Block 42\n0x394c1c\n0x394c1c"]
    BB43["Block 43\n0x394c20\n0x394c20"]
    BB44["Block 44\n0x394c24\n0x394c70"]
    BB45["Block 45\n0x394ad8\n0x394adc"]
    BB46["Block 46\n0x394ae0\n0x394ae4"]
    BB47["Block 47\n0x394be0\n0x394be4"]
    BB48["Block 48\n0x394ae8\n0x394aec"]
    BB49["Block 49\n0x394af0\n0x394af4"]
    BB50["Block 50\n0x394be4\n0x394be4"]
    BB51["Block 51\n0x394be8\n0x394be8"]
    BB52["Block 52\n0x394bec\n0x394c10"]
    BB53["Block 53\n0x394c74\n0x394c78"]
    BB54["Block 54\n0x394c7c\n0x394c84"]
    BB55["Block 55\n0x394c88\n0x394c90"]
    BB56["Block 56\n0x394cac\n0x394cb8"]
    BB57["Block 57\n0x394d8c\n0x394d98"]
    BB58["Block 58\n0x394c94\n0x394c98"]
    BB59["Block 59\n0x394c9c\n0x394ca8"]
    BB60["Block 60\n0x394cbc\n0x394cc0"]
    BB61["Block 61\n0x394cc4\n0x394cc8"]
    BB62["Block 62\n0x394ccc\n0x394ccc"]
    BB63["Block 63\n0x394cd0\n0x394cdc"]
    BB64["Block 64\n0x394ce0\n0x394ce0"]
    BB65["Block 65\n0x394ce4\n0x394cf0"]
    BB66["Block 66\n0x394cf4\n0x394cfc"]
    BB67["Block 67\n0x394d00\n0x394d0c"]
    BB68["Block 68\n0x394d10\n0x394d10"]
    BB69["Block 69\n0x394d14\n0x394d20"]
    BB70["Block 70\n0x394d24\n0x394d24"]
    BB71["Block 71\n0x394d28\n0x394d30"]
    BB72["Block 72\n0x394d34\n0x394d34"]
    BB73["Block 73\n0x394d38\n0x394d44"]
    BB74["Block 74\n0x394d48\n0x394d54"]
    BB75["Block 75\n0x394d58\n0x394d68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB75
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB28
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB28
    BB8 -->|"branch true"| BB9
    BB9 -->|"switch case"| BB24
    BB9 -->|"switch case"| BB22
    BB9 -->|"switch case"| BB18
    BB9 -->|"switch case"| BB16
    BB9 -->|"switch case"| BB13
    BB9 -->|"switch case"| BB11
    BB9 -->|"switch case"| BB10
    BB10 -->|"branch false"| BB28
    BB10 -->|"branch true"| BB27
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB25
    BB12 -->|"branch false"| BB28
    BB12 -->|"branch true"| BB25
    BB13 -->|"branch false"| BB28
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB27
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB25
    BB17 -->|"branch false"| BB28
    BB17 -->|"branch true"| BB25
    BB18 -->|"branch false"| BB28
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB27
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB27
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"fallthrough"| BB34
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
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB60
    BB56 -->|"branch true"| BB57
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"branch false"| BB66
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB73
    BB65 -->|"fallthrough"| BB72
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB73
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3949b0 | 0x3949d0 | 0 | 2 |
| 1 | 0x394d58 | 0x394d68 | 1 | 0 |
| 2 | 0x3949d4 | 0x3949d8 | 1 | 2 |
| 3 | 0x3949dc | 0x3949e0 | 1 | 1 |
| 4 | 0x3949e4 | 0x394a10 | 2 | 2 |
| 5 | 0x394a20 | 0x394a28 | 1 | 1 |
| 6 | 0x394a14 | 0x394a1c | 1 | 1 |
| 7 | 0x394a2c | 0x394a34 | 2 | 2 |
| 8 | 0x394a38 | 0x394a3c | 1 | 2 |
| 9 | 0x394afc | 0x394b1c | 1 | 7 |
| 10 | 0x394b2c | 0x394b2c | 1 | 2 |
| 11 | 0x394b94 | 0x394b94 | 1 | 2 |
| 12 | 0x394b98 | 0x394ba0 | 1 | 2 |
| 13 | 0x394b7c | 0x394b84 | 1 | 2 |
| 14 | 0x394b88 | 0x394b88 | 1 | 2 |
| 15 | 0x394b8c | 0x394b8c | 1 | 1 |
| 16 | 0x394b64 | 0x394b68 | 1 | 2 |
| 17 | 0x394b6c | 0x394b74 | 1 | 2 |
| 18 | 0x394b4c | 0x394b54 | 1 | 2 |
| 19 | 0x394b58 | 0x394b58 | 1 | 2 |
| 20 | 0x394b5c | 0x394b5c | 1 | 1 |
| 21 | 0x394b8c | 0x394b8c | 2 | 2 |
| 22 | 0x394b34 | 0x394b38 | 1 | 2 |
| 23 | 0x394b3c | 0x394b44 | 1 | 2 |
| 24 | 0x394b20 | 0x394b24 | 1 | 2 |
| 25 | 0x394ba4 | 0x394ba4 | 7 | 2 |
| 26 | 0x394ba8 | 0x394bb4 | 2 | 1 |
| 27 | 0x394bb8 | 0x394d68 | 6 | 0 |
| 28 | 0x394a40 | 0x394a44 | 9 | 2 |
| 29 | 0x394d6c | 0x394d78 | 1 | 0 |
| 30 | 0x394a48 | 0x394a70 | 1 | 2 |
| 31 | 0x394a74 | 0x394a78 | 1 | 2 |
| 32 | 0x394d7c | 0x394d88 | 1 | 0 |
| 33 | 0x394a7c | 0x394a98 | 1 | 1 |
| 34 | 0x394a9c | 0x394aac | 2 | 2 |
| 35 | 0x394ab0 | 0x394ab8 | 1 | 2 |
| 36 | 0x394abc | 0x394ac0 | 1 | 2 |
| 37 | 0x394ac4 | 0x394ad4 | 1 | 2 |
| 38 | 0x394bc4 | 0x394bc8 | 1 | 2 |
| 39 | 0x394c18 | 0x394c1c | 1 | 1 |
| 40 | 0x394bcc | 0x394bd0 | 1 | 2 |
| 41 | 0x394bd4 | 0x394bd8 | 1 | 1 |
| 42 | 0x394c1c | 0x394c1c | 2 | 2 |
| 43 | 0x394c20 | 0x394c20 | 1 | 1 |
| 44 | 0x394c24 | 0x394c70 | 2 | 2 |
| 45 | 0x394ad8 | 0x394adc | 1 | 2 |
| 46 | 0x394ae0 | 0x394ae4 | 1 | 2 |
| 47 | 0x394be0 | 0x394be4 | 1 | 1 |
| 48 | 0x394ae8 | 0x394aec | 1 | 2 |
| 49 | 0x394af0 | 0x394af4 | 1 | 1 |
| 50 | 0x394be4 | 0x394be4 | 2 | 2 |
| 51 | 0x394be8 | 0x394be8 | 1 | 1 |
| 52 | 0x394bec | 0x394c10 | 2 | 2 |
| 53 | 0x394c74 | 0x394c78 | 10 | 2 |
| 54 | 0x394c7c | 0x394c84 | 1 | 1 |
| 55 | 0x394c88 | 0x394c90 | 2 | 2 |
| 56 | 0x394cac | 0x394cb8 | 1 | 2 |
| 57 | 0x394d8c | 0x394d98 | 1 | 0 |
| 58 | 0x394c94 | 0x394c98 | 1 | 2 |
| 59 | 0x394c9c | 0x394ca8 | 1 | 0 |
| 60 | 0x394cbc | 0x394cc0 | 2 | 2 |
| 61 | 0x394cc4 | 0x394cc8 | 1 | 2 |
| 62 | 0x394ccc | 0x394ccc | 2 | 2 |
| 63 | 0x394cd0 | 0x394cdc | 1 | 1 |
| 64 | 0x394ce0 | 0x394ce0 | 2 | 2 |
| 65 | 0x394ce4 | 0x394cf0 | 1 | 1 |
| 66 | 0x394cf4 | 0x394cfc | 1 | 2 |
| 67 | 0x394d00 | 0x394d0c | 1 | 1 |
| 68 | 0x394d10 | 0x394d10 | 2 | 2 |
| 69 | 0x394d14 | 0x394d20 | 1 | 1 |
| 70 | 0x394d24 | 0x394d24 | 2 | 2 |
| 71 | 0x394d28 | 0x394d30 | 1 | 1 |
| 72 | 0x394d34 | 0x394d34 | 2 | 1 |
| 73 | 0x394d38 | 0x394d44 | 3 | 2 |
| 74 | 0x394d48 | 0x394d54 | 1 | 1 |
| 75 | 0x394d58 | 0x394d68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 83 | **Edges:** 134

```mermaid
flowchart TD
    BB0["Block 0\n0x3949b0\n0x3949d3"]
    BB1["Block 1\n0x3949d4\n0x3949db"]
    BB2["Block 2\n0x3949dc\n0x3949e3"]
    BB3["Block 3\n0x3949e4\n0x394a13"]
    BB4["Block 4\n0x394a14\n0x394a1f"]
    BB5["Block 5\n0x394a20\n0x394a2b"]
    BB6["Block 6\n0x394a2c\n0x394a37"]
    BB7["Block 7\n0x394a38\n0x394a3f"]
    BB8["Block 8\n0x394a40\n0x394a47"]
    BB9["Block 9\n0x394a48\n0x394a73"]
    BB10["Block 10\n0x394a74\n0x394a7b"]
    BB11["Block 11\n0x394a7c\n0x394a9b"]
    BB12["Block 12\n0x394a9c\n0x394aaf"]
    BB13["Block 13\n0x394ab0\n0x394abb"]
    BB14["Block 14\n0x394abc\n0x394ac3"]
    BB15["Block 15\n0x394ac4\n0x394ad7"]
    BB16["Block 16\n0x394ad8\n0x394adf"]
    BB17["Block 17\n0x394ae0\n0x394ae7"]
    BB18["Block 18\n0x394ae8\n0x394aef"]
    BB19["Block 19\n0x394af0\n0x394af7"]
    BB20["Block 20\n0x394af8\n0x394afb"]
    BB21["Block 21\n0x394afc\n0x394b0b"]
    BB22["Block 22\n0x394b0c\n0x394b1b"]
    BB23["Block 23\n0x394b1c\n0x394b1f"]
    BB24["Block 24\n0x394b20\n0x394b27"]
    BB25["Block 25\n0x394b28\n0x394b2b"]
    BB26["Block 26\n0x394b2c\n0x394b2f"]
    BB27["Block 27\n0x394b30\n0x394b33"]
    BB28["Block 28\n0x394b34\n0x394b3b"]
    BB29["Block 29\n0x394b3c\n0x394b47"]
    BB30["Block 30\n0x394b48\n0x394b4b"]
    BB31["Block 31\n0x394b4c\n0x394b57"]
    BB32["Block 32\n0x394b58\n0x394b5b"]
    BB33["Block 33\n0x394b5c\n0x394b5f"]
    BB34["Block 34\n0x394b60\n0x394b63"]
    BB35["Block 35\n0x394b64\n0x394b6b"]
    BB36["Block 36\n0x394b6c\n0x394b77"]
    BB37["Block 37\n0x394b78\n0x394b7b"]
    BB38["Block 38\n0x394b7c\n0x394b87"]
    BB39["Block 39\n0x394b88\n0x394b8b"]
    BB40["Block 40\n0x394b8c\n0x394b8f"]
    BB41["Block 41\n0x394b90\n0x394b93"]
    BB42["Block 42\n0x394b94\n0x394b97"]
    BB43["Block 43\n0x394b98\n0x394ba3"]
    BB44["Block 44\n0x394ba4\n0x394ba7"]
    BB45["Block 45\n0x394ba8\n0x394bb7"]
    BB46["Block 46\n0x394bb8\n0x394bc3"]
    BB47["Block 47\n0x394bc4\n0x394bcb"]
    BB48["Block 48\n0x394bcc\n0x394bd3"]
    BB49["Block 49\n0x394bd4\n0x394bdb"]
    BB50["Block 50\n0x394bdc\n0x394bdf"]
    BB51["Block 51\n0x394be0\n0x394be7"]
    BB52["Block 52\n0x394be8\n0x394beb"]
    BB53["Block 53\n0x394bec\n0x394c13"]
    BB54["Block 54\n0x394c14\n0x394c17"]
    BB55["Block 55\n0x394c18\n0x394c1f"]
    BB56["Block 56\n0x394c20\n0x394c23"]
    BB57["Block 57\n0x394c24\n0x394c73"]
    BB58["Block 58\n0x394c74\n0x394c7b"]
    BB59["Block 59\n0x394c7c\n0x394c87"]
    BB60["Block 60\n0x394c88\n0x394c93"]
    BB61["Block 61\n0x394c94\n0x394c9b"]
    BB62["Block 62\n0x394c9c\n0x394cab"]
    BB63["Block 63\n0x394cac\n0x394cbb"]
    BB64["Block 64\n0x394cbc\n0x394cc3"]
    BB65["Block 65\n0x394cc4\n0x394ccb"]
    BB66["Block 66\n0x394ccc\n0x394ccf"]
    BB67["Block 67\n0x394cd0\n0x394cdf"]
    BB68["Block 68\n0x394ce0\n0x394ce3"]
    BB69["Block 69\n0x394ce4\n0x394cf3"]
    BB70["Block 70\n0x394cf4\n0x394cff"]
    BB71["Block 71\n0x394d00\n0x394d0f"]
    BB72["Block 72\n0x394d10\n0x394d13"]
    BB73["Block 73\n0x394d14\n0x394d23"]
    BB74["Block 74\n0x394d24\n0x394d27"]
    BB75["Block 75\n0x394d28\n0x394d33"]
    BB76["Block 76\n0x394d34\n0x394d37"]
    BB77["Block 77\n0x394d38\n0x394d47"]
    BB78["Block 78\n0x394d48\n0x394d57"]
    BB79["Block 79\n0x394d58\n0x394d6b"]
    BB80["Block 80\n0x394d6c\n0x394d7b"]
    BB81["Block 81\n0x394d7c\n0x394d8b"]
    BB82["Block 82\n0x394d8c\n0x394d9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB79
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB80
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB81
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB58
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB58
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB58
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB47
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB58
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB51
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB58
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB52
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB58
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"COMPUTED JUMP"| BB24
    BB23 -->|"COMPUTED JUMP"| BB28
    BB23 -->|"COMPUTED JUMP"| BB31
    BB23 -->|"COMPUTED JUMP"| BB35
    BB23 -->|"COMPUTED JUMP"| BB38
    BB23 -->|"COMPUTED JUMP"| BB42
    BB24 -->|"CONDITIONAL JUMP"| BB44
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB8
    BB26 -->|"CONDITIONAL JUMP"| BB8
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB46
    BB28 -->|"CONDITIONAL JUMP"| BB44
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB8
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB44
    BB31 -->|"CONDITIONAL JUMP"| BB8
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB46
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB45
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB46
    BB35 -->|"CONDITIONAL JUMP"| BB44
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB8
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB44
    BB38 -->|"CONDITIONAL JUMP"| BB8
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB46
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB45
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB46
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB8
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB79
    BB47 -->|"CONDITIONAL JUMP"| BB55
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB58
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB56
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB58
    BB51 -->|"CONDITIONAL JUMP"| BB58
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB58
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB63 -->|"CONDITIONAL JUMP"| BB82
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB70
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB77
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB76
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB77
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3949b0 | 0x3949d3 | 9 |
| 1 | 0x3949d4 | 0x3949db | 2 |
| 2 | 0x3949dc | 0x3949e3 | 2 |
| 3 | 0x3949e4 | 0x394a13 | 12 |
| 4 | 0x394a14 | 0x394a1f | 3 |
| 5 | 0x394a20 | 0x394a2b | 3 |
| 6 | 0x394a2c | 0x394a37 | 3 |
| 7 | 0x394a38 | 0x394a3f | 2 |
| 8 | 0x394a40 | 0x394a47 | 2 |
| 9 | 0x394a48 | 0x394a73 | 11 |
| 10 | 0x394a74 | 0x394a7b | 2 |
| 11 | 0x394a7c | 0x394a9b | 8 |
| 12 | 0x394a9c | 0x394aaf | 5 |
| 13 | 0x394ab0 | 0x394abb | 3 |
| 14 | 0x394abc | 0x394ac3 | 2 |
| 15 | 0x394ac4 | 0x394ad7 | 5 |
| 16 | 0x394ad8 | 0x394adf | 2 |
| 17 | 0x394ae0 | 0x394ae7 | 2 |
| 18 | 0x394ae8 | 0x394aef | 2 |
| 19 | 0x394af0 | 0x394af7 | 2 |
| 20 | 0x394af8 | 0x394afb | 1 |
| 21 | 0x394afc | 0x394b0b | 4 |
| 22 | 0x394b0c | 0x394b1b | 4 |
| 23 | 0x394b1c | 0x394b1f | 1 |
| 24 | 0x394b20 | 0x394b27 | 2 |
| 25 | 0x394b28 | 0x394b2b | 1 |
| 26 | 0x394b2c | 0x394b2f | 1 |
| 27 | 0x394b30 | 0x394b33 | 1 |
| 28 | 0x394b34 | 0x394b3b | 2 |
| 29 | 0x394b3c | 0x394b47 | 3 |
| 30 | 0x394b48 | 0x394b4b | 1 |
| 31 | 0x394b4c | 0x394b57 | 3 |
| 32 | 0x394b58 | 0x394b5b | 1 |
| 33 | 0x394b5c | 0x394b5f | 1 |
| 34 | 0x394b60 | 0x394b63 | 1 |
| 35 | 0x394b64 | 0x394b6b | 2 |
| 36 | 0x394b6c | 0x394b77 | 3 |
| 37 | 0x394b78 | 0x394b7b | 1 |
| 38 | 0x394b7c | 0x394b87 | 3 |
| 39 | 0x394b88 | 0x394b8b | 1 |
| 40 | 0x394b8c | 0x394b8f | 1 |
| 41 | 0x394b90 | 0x394b93 | 1 |
| 42 | 0x394b94 | 0x394b97 | 1 |
| 43 | 0x394b98 | 0x394ba3 | 3 |
| 44 | 0x394ba4 | 0x394ba7 | 1 |
| 45 | 0x394ba8 | 0x394bb7 | 4 |
| 46 | 0x394bb8 | 0x394bc3 | 3 |
| 47 | 0x394bc4 | 0x394bcb | 2 |
| 48 | 0x394bcc | 0x394bd3 | 2 |
| 49 | 0x394bd4 | 0x394bdb | 2 |
| 50 | 0x394bdc | 0x394bdf | 1 |
| 51 | 0x394be0 | 0x394be7 | 2 |
| 52 | 0x394be8 | 0x394beb | 1 |
| 53 | 0x394bec | 0x394c13 | 10 |
| 54 | 0x394c14 | 0x394c17 | 1 |
| 55 | 0x394c18 | 0x394c1f | 2 |
| 56 | 0x394c20 | 0x394c23 | 1 |
| 57 | 0x394c24 | 0x394c73 | 20 |
| 58 | 0x394c74 | 0x394c7b | 2 |
| 59 | 0x394c7c | 0x394c87 | 3 |
| 60 | 0x394c88 | 0x394c93 | 3 |
| 61 | 0x394c94 | 0x394c9b | 2 |
| 62 | 0x394c9c | 0x394cab | 4 |
| 63 | 0x394cac | 0x394cbb | 4 |
| 64 | 0x394cbc | 0x394cc3 | 2 |
| 65 | 0x394cc4 | 0x394ccb | 2 |
| 66 | 0x394ccc | 0x394ccf | 1 |
| 67 | 0x394cd0 | 0x394cdf | 4 |
| 68 | 0x394ce0 | 0x394ce3 | 1 |
| 69 | 0x394ce4 | 0x394cf3 | 4 |
| 70 | 0x394cf4 | 0x394cff | 3 |
| 71 | 0x394d00 | 0x394d0f | 4 |
| 72 | 0x394d10 | 0x394d13 | 1 |
| 73 | 0x394d14 | 0x394d23 | 4 |
| 74 | 0x394d24 | 0x394d27 | 1 |
| 75 | 0x394d28 | 0x394d33 | 3 |
| 76 | 0x394d34 | 0x394d37 | 1 |
| 77 | 0x394d38 | 0x394d47 | 4 |
| 78 | 0x394d48 | 0x394d57 | 4 |
| 79 | 0x394d58 | 0x394d6b | 5 |
| 80 | 0x394d6c | 0x394d7b | 4 |
| 81 | 0x394d7c | 0x394d8b | 4 |
| 82 | 0x394d8c | 0x394d9b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 9 | 13 |
| 13 | 14 |
| 9 | 16 |
| 16 | 17 |
| 9 | 18 |
| 18 | 19 |
| 19 | 20 |
| 9 | 22 |
| 22 | 23 |
| 9 | 24 |
| 9 | 25 |
| 7 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 30 | 34 |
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
| 53 | 55 |
| 55 | 56 |
| 56 | 57 |
| 55 | 58 |
| 58 | 59 |
| 55 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 61 | 66 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 60 | 72 |
| 60 | 73 |
| 73 | 74 |
| 0 | 75 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 9 | — | 7 | 0..6 | 24, 22, 18, 16, 13, 11, 10 | out_edges=7 |
| jump_table_candidate | 9 | 0x394b1c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | row | typedef png_bytep png_byte * |
| parameter | dsp_row | typedef png_bytep png_byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320350, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32bbe0, 8) |
| call_arg | callee: (ram, 0x31e1b0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x323180, 8) |
| call_arg | callee: (ram, 0x327210, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31a840, 8) |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323180, 8) |
| call_arg | callee: (ram, 0x3314c0, 8) |
| call_arg | callee: (ram, 0x323180, 8) |
| call_arg | callee: (ram, 0x323180, 8) |
| call_arg | callee: (ram, 0x327210, 8) |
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
    png_read_row["png_read_row"]
    png_image_read_direct_caller["png_image_read_direct"]
    png_image_read_direct_caller --> png_read_row
    png_read_rows_caller["png_read_rows"]
    png_read_rows_caller --> png_read_row
    png_image_read_composite_caller["png_image_read_composite"]
    png_image_read_composite_caller --> png_read_row
    png_image_read_background_caller["png_image_read_background"]
    png_image_read_background_caller --> png_read_row
    png_image_read_colormapped_caller["png_image_read_colormapped"]
    png_image_read_colormapped_caller --> png_read_row
    png_read_image_caller["png_read_image"]
    png_read_image_caller --> png_read_row
    png_image_read_and_map_caller["png_image_read_and_map"]
    png_image_read_and_map_caller --> png_read_row
    png_read_start_row_callee["png_read_start_row"]
    png_read_row -->|"call"| png_read_start_row_callee
    png_read_IDAT_data_callee["png_read_IDAT_data"]
    png_read_row -->|"call"| png_read_IDAT_data_callee
    png_read_filter_row_callee["png_read_filter_row"]
    png_read_row -->|"call"| png_read_filter_row_callee
    memcpy_callee["memcpy"]
    png_read_row -->|"call"| memcpy_callee
    png_combine_row_callee["png_combine_row"]
    png_read_row -->|"call"| png_combine_row_callee
    png_read_finish_row_callee["png_read_finish_row"]
    png_read_row -->|"call"| png_read_finish_row_callee
    png_do_read_transformations_callee["png_do_read_transformations"]
    png_read_row -->|"call"| png_do_read_transformations_callee
    png_error_callee["png_error"]
    png_read_row -->|"call"| png_error_callee
    png_combine_row_callee["png_combine_row"]
    png_read_row -->|"call"| png_combine_row_callee
    png_do_read_interlace_callee["png_do_read_interlace"]
    png_read_row -->|"call"| png_do_read_interlace_callee
    png_combine_row_callee["png_combine_row"]
    png_read_row -->|"call"| png_combine_row_callee
    png_combine_row_callee["png_combine_row"]
    png_read_row -->|"call"| png_combine_row_callee
    png_read_finish_row_callee["png_read_finish_row"]
    png_read_row -->|"call"| png_read_finish_row_callee
    None_callee[""]
    png_read_row --->|"indirect"| None_callee
    png_error_callee["png_error"]
    png_read_row -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_read_row -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_read_row -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_read_direct` | `—` | `0x39743c` |
| `png_read_rows` | `—` | `0x394d9c` |
| `png_image_read_composite` | `—` | `0x398660` |
| `png_image_read_background` | `—` | `0x3988e0` |
| `png_image_read_colormapped` | `—` | `0x3971d4` |
| `png_read_image` | `—` | `0x394e3c` |
| `png_image_read_and_map` | `—` | `0x3982a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_read_start_row` | `—` | `0x320350` | `0x3949e0` | No | Yes | png_read_start_row |
| `png_read_IDAT_data` | `—` | `0x32bbe0` | `0x394a64` | No | Yes | png_read_IDAT_data |
| `png_read_filter_row` | `—` | `0x31e1b0` | `0x394a90` | No | Yes | png_read_filter_row |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x394aa4` | No | Yes | memcpy |
| `png_combine_row` | `—` | `0x323180` | `0x394bb4` | No | Yes | png_combine_row |
| `png_read_finish_row` | `—` | `0x327210` | `0x394bbc` | No | Yes | png_read_finish_row |
| `png_do_read_transformations` | `—` | `0x31a840` | `0x394c84` | No | Yes | png_do_read_transformations |
| `png_error` | `—` | `0x32b3a0` | `0x394ca8` | No | Yes | png_error |
| `png_combine_row` | `—` | `0x323180` | `0x394cdc` | No | Yes | png_combine_row |
| `png_do_read_interlace` | `—` | `0x3314c0` | `0x394d0c` | No | Yes | png_do_read_interlace |
| `png_combine_row` | `—` | `0x323180` | `0x394d20` | No | Yes | png_combine_row |
| `png_combine_row` | `—` | `0x323180` | `0x394d34` | No | Yes | png_combine_row |
| `png_read_finish_row` | `—` | `0x327210` | `0x394d3c` | No | Yes | png_read_finish_row |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x394d54` | Yes | No |  |
| `png_error` | `—` | `0x32b3a0` | `0x394d78` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x394d88` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x394d98` | No | Yes | png_error |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a158` | — | — | INDIRECTION | No | Yes |
| `0x894d90` | — | — | DATA | No | Yes |
| `0x394dd8` | png_read_rows | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394dfc` | png_read_rows | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394e20` | png_read_rows | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394f08` | png_read_image | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3978d4` | png_image_read_direct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398420` | png_image_read_and_map | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3987f8` | png_image_read_composite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398ad4` | png_image_read_background | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398b8c` | png_image_read_background | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398dac` | png_image_read_background | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397390` | png_image_read_colormapped | — | UNCONDITIONAL_CALL | Yes | Yes |
