# Function: `png_read_start_row`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a2448` |
| **Signature** | `void png_read_start_row(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 212 |
| **Body Range** | `0x3a2448` .. `0x3a2797` |

## Function Metadata

**Comment:**

pngrutil.c:4371
DWARF DIE: 17e1a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a2448
 * Signature: void png_read_start_row(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_init_read_transformations @ 0x319130 | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_calloc @ 0x327040 | (global)
 * CALLEE: png_malloc @ 0x31b8e0 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: png_inflate_claim @ 0x39f3b4 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngrutil.c:4371
   DWARF DIE: 17e1a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_read_start_row(png_structrp png_ptr)

{
  ulong uVar1;
  png_byte pVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  png_bytep ppVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  png_uint_32 pVar13;
  
                    /* Unresolved local var: png_byte[7] png_pass_ystart@[???]
                       Unresolved local var: png_byte[7] png_pass_yinc@[???]
                       Unresolved local var: uint max_pixel_depth@[???]
                       Unresolved local var: png_size_t row_bytes@[???] */
  png_init_read_transformations(png_ptr);
  if (png_ptr->interlaced == '\0') {
    uVar7 = png_ptr->width;
    uVar9 = png_ptr->height;
    pVar13 = png_ptr->transformations;
    uVar11 = uVar7;
  }
  else {
    pVar13 = png_ptr->transformations;
    bVar3 = "\b\b\x04\x04\x02\x02\x01"[png_ptr->pass];
    uVar7 = png_ptr->width;
    uVar9 = png_ptr->height + 7 >> 3;
    if ((pVar13 & 2) != 0) {
      uVar9 = png_ptr->height;
    }
    uVar11 = 0;
    if (bVar3 != 0) {
      uVar11 = ((uVar7 + bVar3 + -1) - (uint)""[png_ptr->pass]) / (uint)bVar3;
    }
  }
  uVar12 = (ulong)png_ptr->pixel_depth;
  png_ptr->num_rows = uVar9;
  png_ptr->iwidth = uVar11;
  if ((pVar13 >> 2 & 1) != 0) {
    uVar9 = 8;
    if (7 < png_ptr->bit_depth) {
      uVar9 = (uint)png_ptr->pixel_depth;
    }
    uVar12 = (ulong)uVar9;
  }
  uVar9 = png_ptr->transformations;
  if ((uVar9 >> 0xc & 1) != 0) {
    pVar2 = png_ptr->color_type;
    uVar11 = (uint)uVar12;
    if (pVar2 == '\0') {
      if (uVar11 < 9) {
        uVar11 = 8;
      }
      uVar11 = uVar11 << (png_ptr->num_trans != 0);
joined_r0x003a251c:
      uVar12 = (ulong)uVar11;
    }
    else if (pVar2 == '\x02') {
      if (png_ptr->num_trans != 0) {
        uVar12 = (ulong)(uVar11 << 2) / 3;
      }
    }
    else if (pVar2 == '\x03') {
      uVar11 = 0x18;
      if (png_ptr->num_trans != 0) {
        uVar11 = 0x20;
      }
      goto joined_r0x003a251c;
    }
  }
  if ((uVar9 >> 9 & 1) != 0) {
    if ((uVar9 >> 0xc & 1) == 0) {
      uVar9 = uVar9 & 0xfffffdff;
      png_ptr->transformations = uVar9;
    }
    else {
      uVar12 = (ulong)(uint)((int)uVar12 << (png_ptr->bit_depth < 0x10));
    }
  }
  if ((uVar9 >> 0xf & 1) != 0) {
    if (png_ptr->color_type - 2 < 2) {
      bVar4 = 0x20 < (uint)uVar12;
      uVar10 = 0x40;
      uVar11 = 0x20;
    }
    else {
      if (png_ptr->color_type != 0) goto LAB_003a25c4;
      bVar4 = 8 < (uint)uVar12;
      uVar10 = 0x20;
      uVar11 = 0x10;
    }
    if (bVar4) {
      uVar11 = uVar10;
    }
    uVar12 = (ulong)uVar11;
  }
LAB_003a25c4:
  if ((uVar9 >> 0xe & 1) != 0) {
    if ((((uVar9 >> 0xf & 1) == 0) && ((uVar9 & 0x1000) == 0 || png_ptr->num_trans == 0)) &&
       (pVar2 = png_ptr->color_type, pVar2 != '\x04')) {
      if ((uint)uVar12 < 9) {
        uVar11 = 0x20;
        if (pVar2 != '\x06') {
          uVar11 = 0x18;
        }
        uVar12 = (ulong)uVar11;
      }
      else {
        uVar11 = 0x40;
        if (pVar2 != '\x06') {
          uVar11 = 0x30;
        }
        uVar12 = (ulong)uVar11;
      }
      goto joined_r0x003a2774;
    }
    uVar11 = 0x20;
    if (0x10 < (uint)uVar12) {
      uVar11 = 0x40;
    }
    uVar12 = (ulong)uVar11;
  }
  uVar11 = (uint)uVar12;
joined_r0x003a2774:
  if ((uVar9 >> 0x14 & 1) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint user_pixel_depth@[???] */
    uVar9 = (uint)png_ptr->user_transform_channels * (uint)png_ptr->user_transform_depth;
    if (uVar9 <= uVar11) {
      uVar9 = uVar11;
    }
    uVar12 = (ulong)uVar9;
  }
  uVar8 = (ulong)(uVar7 + 7 & 0xfffffff8);
  png_ptr->maximum_pixel_depth = (png_byte)uVar12;
  uVar1 = (uVar12 >> 3) * uVar8;
  if ((uint)uVar12 < 8) {
    uVar1 = uVar8 * uVar12 >> 3;
  }
  uVar1 = uVar1 + (((uint)uVar12 + 7 >> 3) + 0x31);
  png_ptr->transformed_pixel_depth = '\0';
  if (png_ptr->old_big_row_buf_size < uVar1) {
    png_free(png_ptr,png_ptr->big_row_buf);
    png_free(png_ptr,png_ptr->big_prev_row);
    if (png_ptr->interlaced == '\0') {
      ppVar6 = png_malloc(png_ptr,uVar1);
    }
    else {
      ppVar6 = png_calloc(png_ptr,uVar1);
    }
    png_ptr->big_row_buf = ppVar6;
    ppVar6 = png_malloc(png_ptr,uVar1);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: png_bytep temp@[???]
                       Unresolved local var: int extra@[???] */
    png_ptr->prev_row = ppVar6 + 0x20 + (-1 - ((ulong)(ppVar6 + 0x20) & 0xf));
    png_ptr->big_prev_row = ppVar6;
    png_ptr->row_buf =
         png_ptr->big_row_buf + 0x20 + (-1 - ((ulong)(png_ptr->big_row_buf + 0x20) & 0xf));
    png_ptr->old_big_row_buf_size = uVar1;
  }
  if (png_ptr->rowbytes == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"Row has too many bytes to allocate in memory");
  }
  memset(png_ptr->prev_row,0,png_ptr->rowbytes + 1);
  ppVar6 = png_ptr->read_buffer;
  if (ppVar6 != (png_bytep)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: png_bytep buffer@[???] */
    png_ptr->read_buffer = (png_bytep)0x0;
    png_ptr->read_buffer_size = 0;
    png_free(png_ptr,ppVar6);
  }
  iVar5 = png_inflate_claim(png_ptr,0x49444154);
  if (iVar5 == 0) {
    png_ptr->flags = png_ptr->flags | 0x40;
    return;
  }
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,(png_ptr->zstream).msg);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a2458` | **CALL** | `` | `(ram, 0x319130, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3a245c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x3a245c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3a2460` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x3a2460` | **CBRANCH** | `` | `(ram, 0x3a24b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3a2464` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x3a2464` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3a2464` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x3a2464` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x3a2468` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x3a2468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3a2474` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x3a2474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3a2480` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f4, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3a2480` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x3a2480` | **COPY** | `(unique, 0x100000f4, 8)` | `(const, 0x817389, 8)` | Direct copy/assignment of a value |
| 16 | `0x3a2484` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ec, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3a2484` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x3a2484` | **COPY** | `(unique, 0x100000ec, 8)` | `(const, 0x817382, 8)` | Direct copy/assignment of a value |
| 19 | `0x3a2488` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x3a2488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3a248c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer addition |
| 22 | `0x3a2490` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x3a2494` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise AND |
| 24 | `0x3a2494` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x3a2498` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3a2498` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002d8, 4), (unique, 0x100002dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3a2498` | **COPY** | `(unique, 0x100002d8, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 28 | `0x3a2498` | **COPY** | `(unique, 0x100002dc, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 29 | `0x3a249c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4078, 4)` | Integer addition |
| 30 | `0x3a249c` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x3a24a0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x3a24a4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4068, 4)` | Integer subtraction |
| 33 | `0x3a24a4` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x3a24a8` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3a24ac` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x3a24ac` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x3a24ac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3a24ac` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x79a00, 4), (register, 0x4078, 4)` | Unsigned integer division |
| 39 | `0x3a24ac` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x3a24b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x3a24b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3a24b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x3a24b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3a24bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x3a24bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3a24c4` | **COPY** | `(unique, 0x100002f0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 47 | `0x3a24c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x3a24c8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x3a24c8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3a24c8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3a24c8` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3a24c8` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x100002f0, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3a24c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a2, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3a24cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4060, 4)` | Store value to memory address |
| 55 | `0x3a24cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3a24d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4068, 4)` | Store value to memory address |
| 57 | `0x3a24d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x248, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3a24d4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x3a24d4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 60 | `0x3a24d4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x3a24d4` | **CBRANCH** | `` | `(ram, 0x3a24e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3a24d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x3a24d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3a24dc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 65 | `0x3a24e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3a24e4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x3a24e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3a24e4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x3a24e4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 70 | `0x3a24e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 71 | `0x3a24e8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3a24ec` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x3a24ec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 74 | `0x3a24ec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x3a24ec` | **CBRANCH** | `` | `(ram, 0x3a2564, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3a24f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x3a24f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3a24f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 79 | `0x3a24f4` | **CBRANCH** | `` | `(ram, 0x3a2524, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3a24f4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x3a24f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 82 | `0x3a24fc` | **CBRANCH** | `` | `(ram, 0x3a2548, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3a2500` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 84 | `0x3a2504` | **CBRANCH** | `` | `(ram, 0x3a2564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x3a2508` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 86 | `0x3a2508` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3a2510` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 88 | `0x3a2514` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 89 | `0x3a2518` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3a2518` | **INT_ZEXT** | `(unique, 0x1000026c, 8)` | `(unique, 0x1000028f, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x3a2518` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 92 | `0x3a251c` | **MULTIEQUAL** | `(unique, 0x1000028f, 4)` | `(unique, 0x4f200, 4), (register, 0x4048, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3a2524` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 94 | `0x3a2524` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3a2530` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4048, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 96 | `0x3a2530` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x3a2530` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3a2530` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 99 | `0x3a2534` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 100 | `0x3a253c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x3b200, 4), (register, 0x108, 1)` | Left bit shift |
| 101 | `0x3a2548` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 102 | `0x3a2548` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3a254c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 104 | `0x3a254c` | **CBRANCH** | `` | `(ram, 0x3a2564, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3a2554` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Left bit shift |
| 106 | `0x3a255c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x3a2560` | **INT_DIV** | `(register, 0x4048, 8)` | `(unique, 0x85000, 8), (const, 0x3, 8)` | Unsigned integer division |
| 108 | `0x3a2564` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 109 | `0x3a2564` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 110 | `0x3a2564` | **INT_NOTEQUAL** | `(unique, 0x100002ba, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 111 | `0x3a2564` | **CBRANCH** | `` | `(ram, 0x3a2574, 1), (unique, 0x100002ba, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3a2564` | **MULTIEQUAL** | `(unique, 0x100002bb, 8)` | `(unique, 0x1000026c, 8), (register, 0x4048, 8), (register, 0x4048, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3a2568` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 114 | `0x3a2568` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 115 | `0x3a2568` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 116 | `0x3a2568` | **CBRANCH** | `` | `(ram, 0x3a257c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3a256c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffdff, 4)` | Bitwise AND |
| 118 | `0x3a2570` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 119 | `0x3a257c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x3a257c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3a2580` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Unsigned integer less-than (<) |
| 122 | `0x3a2588` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4048, 4), (register, 0x105, 1)` | Left bit shift |
| 123 | `0x3a2588` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100002f4, 4)` | Zero-extend integer to a larger bit-width |
| 124 | `0x3a2588` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x100002bb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x3a2588` | **CAST** | `(unique, 0x100002f4, 4)` | `(unique, 0x4f200, 4)` | Type cast without changing bit representation |
| 126 | `0x3a258c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000275, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x3a258c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 128 | `0x3a258c` | **INT_NOTEQUAL** | `(unique, 0x10000281, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 129 | `0x3a258c` | **CBRANCH** | `` | `(ram, 0x3a25c4, 1), (unique, 0x10000281, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3a258c` | **MULTIEQUAL** | `(unique, 0x10000275, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3a258c` | **MULTIEQUAL** | `(unique, 0x10000279, 8)` | `(register, 0x4048, 8), (unique, 0x100002bb, 8), (unique, 0x100002bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3a2590` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 133 | `0x3a2590` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3a2594` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x2, 4)` | Integer subtraction |
| 135 | `0x3a2594` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 136 | `0x3a2598` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 137 | `0x3a259c` | **CBRANCH** | `` | `(ram, 0x3a25b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3a259c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x10000279, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x3a25a0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x20, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 140 | `0x3a25a4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 141 | `0x3a25a8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 142 | `0x3a25ac` | **BRANCH** | `` | `(ram, 0x3a25c0, 1)` | Unconditional jump to target address |
| 143 | `0x3a25b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 144 | `0x3a25b0` | **CBRANCH** | `` | `(ram, 0x3a25c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 145 | `0x3a25b4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x8, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 146 | `0x3a25b8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 147 | `0x3a25bc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 148 | `0x3a25c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x102, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3a25c0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 150 | `0x3a25c0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002d0, 4), (unique, 0x100002d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3a25c0` | **MULTIEQUAL** | `(register, 0x102, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3a25c0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3a25c0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3a25c0` | **COPY** | `(unique, 0x100002d0, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 155 | `0x3a25c0` | **COPY** | `(unique, 0x100002d4, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 156 | `0x3a25c4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000275, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 157 | `0x3a25c4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 158 | `0x3a25c4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 159 | `0x3a25c4` | **CBRANCH** | `` | `(ram, 0x3a2604, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x3a25c4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x10000279, 8), (unique, 0x10000279, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3a25c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 162 | `0x3a25c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3a25cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 164 | `0x3a25d4` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10000275, 4), (const, 0x1000, 4)` | Bitwise AND |
| 165 | `0x3a25d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 166 | `0x3a25dc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000275, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 167 | `0x3a25dc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 168 | `0x3a25dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 169 | `0x3a25dc` | **CBRANCH** | `` | `(ram, 0x3a25f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x3a25dc` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x3a25e4` | **CBRANCH** | `` | `(ram, 0x3a25f4, 1), (unique, 0x100002b4, 1)` | Conditional branch based on boolean condition |
| 172 | `0x3a25e4` | **BOOL_OR** | `(unique, 0x100002b4, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 173 | `0x3a25e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 174 | `0x3a25e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3a25ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 176 | `0x3a25f0` | **CBRANCH** | `` | `(ram, 0x3a2744, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x3a25f4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x10, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 178 | `0x3a2600` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 179 | `0x3a2600` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 180 | `0x3a2600` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3a2600` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 182 | `0x3a2600` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 183 | `0x3a2604` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3a2604` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x3a2608` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 186 | `0x3a2608` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3a260c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 188 | `0x3a260c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x161, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3a2610` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | Integer multiplication |
| 190 | `0x3a2610` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 191 | `0x3a2610` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 192 | `0x3a2618` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x55e00, 4), (unique, 0x100002a6, 4)` | Unsigned integer less-than-or-equal (<=) |
| 193 | `0x3a2618` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 194 | `0x3a2618` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 195 | `0x3a2618` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002c8, 4), (unique, 0x100002cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x3a2618` | **COPY** | `(unique, 0x100002c8, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 197 | `0x3a2618` | **COPY** | `(unique, 0x100002cc, 4)` | `(unique, 0x100002a6, 4)` | Direct copy/assignment of a value |
| 198 | `0x3a261c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer addition |
| 199 | `0x3a261c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000029d, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3a2624` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 201 | `0x3a2624` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 202 | `0x3a2628` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 203 | `0x3a262c` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer multiplication |
| 204 | `0x3a2630` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 205 | `0x3a2634` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 206 | `0x3a2638` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 207 | `0x3a263c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 208 | `0x3a263c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x3a263c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a6, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3a2640` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x7, 4)` | Integer addition |
| 211 | `0x3a2644` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 212 | `0x3a2644` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 213 | `0x3a2644` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002e0, 8), (unique, 0x100002e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3a2644` | **COPY** | `(unique, 0x100002e0, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 215 | `0x3a2644` | **COPY** | `(unique, 0x100002e8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 216 | `0x3a2648` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x3a2648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x488, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3a264c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 219 | `0x3a2650` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x31, 4)` | Integer addition |
| 220 | `0x3a2650` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 221 | `0x3a2654` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x3b500, 8), (register, 0x4048, 8)` | Integer addition |
| 222 | `0x3a265c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 223 | `0x3a265c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a7, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3a2660` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 225 | `0x3a2660` | **CBRANCH** | `` | `(ram, 0x3a26e4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 226 | `0x3a2664` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x3a2664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x430, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3a266c` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 229 | `0x3a2670` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x3a2670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x3a2678` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 232 | `0x3a267c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 233 | `0x3a267c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3a2680` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 235 | `0x3a2680` | **CBRANCH** | `` | `(ram, 0x3a2694, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 236 | `0x3a268c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327040, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 237 | `0x3a2690` | **BRANCH** | `` | `(ram, 0x3a26a0, 1)` | Unconditional jump to target address |
| 238 | `0x3a269c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 239 | `0x3a26a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 240 | `0x3a26a0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3a26a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x430, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x3a26ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 243 | `0x3a26b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x3a26b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x430, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3a26b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x3a26b8` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x100002f8, 8), (const, 0xf, 8)` | Bitwise AND |
| 247 | `0x3a26b8` | **CAST** | `(unique, 0x100002f8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 248 | `0x3a26c0` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x100001f4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x3a26c0` | **INT_SUB** | `(unique, 0x100001f4, 8)` | `(const, 0xffffffffffffffff, 8), (register, 0x4050, 8)` | Integer subtraction |
| 250 | `0x3a26c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x3a26c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 252 | `0x3a26c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x3a26cc` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000300, 8), (const, 0xf, 8)` | Bitwise AND |
| 254 | `0x3a26cc` | **CAST** | `(unique, 0x10000300, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 255 | `0x3a26d4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x10000204, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x3a26d4` | **INT_SUB** | `(unique, 0x10000204, 8)` | `(const, 0xffffffffffffffff, 8), (register, 0x4048, 8)` | Integer subtraction |
| 257 | `0x3a26d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 258 | `0x3a26d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3a26dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 260 | `0x3a26dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3a26e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 262 | `0x3a26e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x488, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3a26e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x3a26e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3a26e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 266 | `0x3a26ec` | **CBRANCH** | `` | `(ram, 0x3a277c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 267 | `0x3a26f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 268 | `0x3a26f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3a26f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 270 | `0x3a26fc` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 271 | `0x3a2700` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x3a2700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3a2704` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 274 | `0x3a2704` | **CBRANCH** | `` | `(ram, 0x3a2718, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 275 | `0x3a2708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x3a2710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 277 | `0x3a2710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 278 | `0x3a2710` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x3a2714` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 280 | `0x3a2724` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39f3b4, 8), (register, 0x4000, 8), (const, 0x49444154, 4)` | Direct function call |
| 281 | `0x3a2728` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 282 | `0x3a2728` | **CBRANCH** | `` | `(ram, 0x3a278c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 283 | `0x3a272c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 284 | `0x3a272c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3a2734` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x40, 4)` | Bitwise OR |
| 286 | `0x3a2738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 287 | `0x3a2738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3a2740` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 289 | `0x3a2748` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4048, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 290 | `0x3a2748` | **CBRANCH** | `` | `(ram, 0x3a2764, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 291 | `0x3a274c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 292 | `0x3a2758` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x3a2758` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 294 | `0x3a2758` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 295 | `0x3a2758` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3a2758` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 297 | `0x3a2764` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 298 | `0x3a2770` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 299 | `0x3a2770` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| 300 | `0x3a2770` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 301 | `0x3a2770` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x3a2770` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 303 | `0x3a2774` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000275, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 304 | `0x3a2774` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 305 | `0x3a2774` | **INT_NOTEQUAL** | `(unique, 0x100002a5, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 306 | `0x3a2774` | **CBRANCH** | `` | `(ram, 0x3a2608, 1), (unique, 0x100002a5, 1)` | Conditional branch based on boolean condition |
| 307 | `0x3a2774` | **MULTIEQUAL** | `(unique, 0x1000029d, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x3a2774` | **MULTIEQUAL** | `(unique, 0x100002a6, 4)` | `(unique, 0x3b200, 4), (register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3a2788` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000e4, 8)` | Direct function call |
| 310 | `0x3a2788` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 311 | `0x3a2788` | **COPY** | `(unique, 0x100000e4, 8)` | `(const, 0x8171e4, 8)` | Direct copy/assignment of a value |
| 312 | `0x3a278c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 313 | `0x3a278c` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3a278c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x3a2794` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 316 | `0x3a2794` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_DIV | Unsigned integer division |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| BOOL_OR | Boolean OR |
| INT_MULT | Integer multiplication |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 738 | 938 | 200 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 636 | 936 | 300 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 596 | 1834 | 1238 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 595 | 926 | 331 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 572 | 1834 | 1262 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 571 | 929 | 358 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 278 | 933 | 655 |
| uVar11 | (unique, 0x4f200, 4) | ? | — | 738 | 1822 | 1084 |
| uVar11 | (unique, 0x82b00, 4) | ? | — | 105 | 1620 | 1515 |
| uVar11 | (unique, 0x82b00, 4) | ? | — | 108 | 1620 | 1512 |
| uVar11 | (unique, 0x1000028f, 4) | ? | — | 198 | 1822 | 1624 |
| uVar11 | (unique, 0x100002a6, 4) | ? | — | 302 | 1865 | 1563 |
| uVar11 | (unique, 0x100002d0, 4) | ? | — | 936 | 1866 | 930 |
| uVar11 | (unique, 0x100002d4, 4) | ? | — | 936 | 1867 | 931 |
| uVar11 | (unique, 0x100002f0, 4) | ? | — | 1620 | 1872 | 252 |
| uVar11 | (register, 0x4048, 4) | ? | — | 1630 | 1822 | 192 |
| uVar11 | (register, 0x4048, 4) | ? | — | 695 | 1632 | 937 |
| uVar11 | (register, 0x4048, 4) | ? | — | 1651 | 1834 | 183 |
| uVar11 | (register, 0x4048, 4) | ? | — | 933 | 1343 | 410 |
| uVar11 | (register, 0x4058, 4) | ? | — | 1645 | 1866 | 221 |
| uVar11 | (register, 0x4058, 4) | ? | — | 1643 | 1645 | 2 |
| uVar11 | (register, 0x4058, 4) | ? | — | 1644 | 1645 | 1 |
| uVar11 | (register, 0x4058, 4) | ? | — | 926 | 1469 | 543 |
| uVar11 | (register, 0x4058, 4) | ? | — | 929 | 1465 | 536 |
| uVar11 | (register, 0x4058, 4) | ? | — | 933 | 1460 | 527 |
| uVar11 | (register, 0x4060, 4) | ? | — | 1508 | 1822 | 314 |
| uVar11 | (register, 0x4068, 4) | ? | — | 117 | 1620 | 1503 |
| uVar11 | (register, 0x4068, 4) | ? | — | 938 | 1545 | 607 |
| uVar12 | (unique, 0x1000026c, 8) | ? | — | 198 | 1854 | 1656 |
| uVar12 | (unique, 0x10000279, 8) | ? | — | 1401 | 1817 | 416 |
| uVar12 | (unique, 0x1000029d, 8) | ? | — | 1393 | 1832 | 439 |
| uVar12 | (unique, 0x100002bb, 8) | ? | — | 1373 | 1854 | 481 |
| uVar12 | (register, 0x4048, 8) | ? | — | 317 | 1393 | 1076 |
| uVar12 | (register, 0x4048, 8) | ? | — | 306 | 1393 | 1087 |
| uVar12 | (register, 0x4048, 8) | ? | — | 596 | 1832 | 1236 |
| uVar12 | (register, 0x4048, 8) | ? | — | 1399 | 1832 | 433 |
| uVar12 | (register, 0x4048, 8) | ? | — | 1399 | 1671 | 272 |
| uVar12 | (register, 0x4048, 8) | ? | — | 278 | 1399 | 1121 |
| uVar12 | (register, 0x4048, 8) | ? | — | 636 | 1401 | 765 |
| uVar12 | (register, 0x4048, 8) | ? | — | 678 | 1817 | 1139 |
| uVar12 | (register, 0x4048, 8) | ? | — | 572 | 1832 | 1260 |
| uVar12 | (register, 0x4048, 8) | ? | — | 1404 | 1854 | 450 |
| uVar12 | (register, 0x4048, 8) | ? | — | 113 | 1404 | 1291 |
| uVar12 | (register, 0x4048, 8) | ? | — | 141 | 1404 | 1263 |
| uVar12 | (register, 0x4048, 8) | ? | — | 703 | 1854 | 1151 |
| uVar9 | (unique, 0x24300, 4) | ? | — | 656 | 1816 | 1160 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 942 | 1612 | 670 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 141 | 940 | 799 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 306 | 935 | 629 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 750 | 1612 | 862 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 143 | 1816 | 1673 |
| uVar9 | (unique, 0x55e00, 4) | ? | — | 290 | 1864 | 1574 |
| uVar9 | (unique, 0x10000275, 4) | ? | — | 211 | 1816 | 1605 |
| uVar9 | (unique, 0x100002c8, 4) | ? | — | 935 | 1864 | 929 |
| uVar9 | (unique, 0x100002cc, 4) | ? | — | 935 | 1865 | 930 |
| uVar9 | (unique, 0x100002d8, 4) | ? | — | 942 | 1868 | 926 |
| uVar9 | (unique, 0x100002dc, 4) | ? | — | 942 | 1869 | 927 |
| uVar9 | (register, 0x4048, 4) | ? | — | 940 | 1335 | 395 |
| uVar9 | (register, 0x4050, 4) | ? | — | 940 | 1411 | 471 |
| uVar9 | (register, 0x4060, 4) | ? | — | 115 | 1612 | 1497 |
| uVar10 | (register, 0x4048, 4) | ? | — | 1642 | 1867 | 225 |
| uVar10 | (register, 0x4048, 4) | ? | — | 1640 | 1642 | 2 |
| uVar10 | (register, 0x4048, 4) | ? | — | 1641 | 1642 | 1 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 747 | 1872 | 1125 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 65 | 1607 | 1542 |
| uVar7 | (register, 0x4040, 4) | ? | — | 310 | 1607 | 1297 |
| uVar8 | (register, 0x4040, 8) | ? | — | 316 | 321 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 493 | 494 | 1 |
| ppVar6 | (register, 0x4000, 8) | ? | — | 404 | 1268 | 864 |
| ppVar6 | (register, 0x4000, 8) | ? | — | 401 | 1268 | 867 |
| ppVar6 | (register, 0x4000, 8) | ? | — | 541 | 1268 | 727 |
| ppVar6 | (register, 0x4000, 8) | ? | — | 408 | 434 | 26 |
| ppVar6 | (register, 0x4008, 8) | ? | — | 466 | 486 | 20 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 56 | 1583 | 1527 |
| bVar4 | (register, 0x102, 1) | ? | — | 634 | 1119 | 485 |
| bVar4 | (register, 0x105, 1) | ? | — | 620 | 1119 | 499 |
| bVar4 | (register, 0x105, 1) | ? | — | 640 | 1119 | 479 |
| uVar1 | (unique, 0x24100, 8) | ? | — | 363 | 541 | 178 |
| uVar1 | (unique, 0x3b500, 8) | ? | — | 363 | 944 | 581 |
| uVar1 | (unique, 0x100002e0, 8) | ? | — | 944 | 1870 | 926 |
| uVar1 | (unique, 0x100002e8, 8) | ? | — | 944 | 1871 | 927 |
| pVar2 | (unique, 0x4a100, 1) | ? | — | 151 | 171 | 20 |
| pVar2 | (unique, 0x4a100, 1) | ? | — | 248 | 584 | 336 |
| png_ptr | (register, 0x4000, 8) | ? | — | 21 | 1812 | 1791 |
| pVar13 | (unique, 0x48f00, 4) | ? | — | 753 | 1604 | 851 |
| pVar13 | (unique, 0x48f00, 4) | ? | — | 36 | 1604 | 1568 |
| pVar13 | (register, 0x4050, 4) | ? | — | 118 | 1604 | 1486 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar11 | (unique, 0x3b200, 4) | 0x3a2530 | INT_LEFT@0x3a253c |
| uVar11 | (unique, 0x3b200, 4) | 0x3a25c0 | INT_ZEXT@0x3a25c0 |
| uVar11 | (unique, 0x3b200, 4) | 0x3a2770 | INT_ZEXT@0x3a2770, MULTIEQUAL@0x3a2774 |
| uVar11 | (unique, 0x3b200, 4) | 0x3a2758 | INT_ZEXT@0x3a2758, MULTIEQUAL@0x3a2774 |
| uVar11 | (unique, 0x3b200, 4) | 0x3a2600 | INT_ZEXT@0x3a2600 |
| uVar11 | (unique, 0x1000028f, 4) | 0x3a251c | INT_ZEXT@0x3a2518 |
| uVar11 | (unique, 0x100002a6, 4) | 0x3a2774 | INT_LESSEQUAL@0x3a2618, COPY@0x3a2618 |
| uVar11 | (register, 0x4058, 4) | 0x3a25c0 | COPY@0x3a25c0 |
| uVar11 | (register, 0x4068, 4) | 0x3a24c8 | STORE@0x3a24d0 |
| uVar12 | (unique, 0x10000279, 8) | 0x3a258c | SUBPIECE@0x3a259c, MULTIEQUAL@0x3a25c4, MULTIEQUAL@0x3a25c4 |
| uVar12 | (unique, 0x1000029d, 8) | 0x3a2774 | MULTIEQUAL@0x3a261c |
| uVar12 | (unique, 0x100002bb, 8) | 0x3a2564 | SUBPIECE@0x3a2588, MULTIEQUAL@0x3a258c, MULTIEQUAL@0x3a258c |
| uVar12 | (register, 0x4048, 8) | 0x3a261c | INT_RIGHT@0x3a2628, INT_MULT@0x3a2630, SUBPIECE@0x3a2634, SUBPIECE@0x3a263c |
| uVar12 | (register, 0x4048, 8) | 0x3a2604 | SUBPIECE@0x3a2604, MULTIEQUAL@0x3a2774 |
| uVar12 | (register, 0x4048, 8) | 0x3a25c4 | SUBPIECE@0x3a25dc, MULTIEQUAL@0x3a2604 |
| uVar12 | (register, 0x4048, 8) | 0x3a24e8 | SUBPIECE@0x3a24f4, MULTIEQUAL@0x3a2564, MULTIEQUAL@0x3a2564, MULTIEQUAL@0x3a2564 |
| uVar9 | (unique, 0x3b200, 4) | 0x3a2498 | MULTIEQUAL@0x3a24c8, MULTIEQUAL@0x3a24c8 |
| uVar9 | (unique, 0x3b200, 4) | 0x3a24e4 | INT_ZEXT@0x3a24e4 |
| uVar9 | (unique, 0x3b200, 4) | 0x3a2618 | INT_ZEXT@0x3a2618 |
| uVar9 | (unique, 0x10000275, 4) | 0x3a258c | INT_RIGHT@0x3a258c, INT_RIGHT@0x3a25c4, INT_AND@0x3a25d4, INT_RIGHT@0x3a25dc, INT_RIGHT... |
| uVar9 | (register, 0x4060, 4) | 0x3a24c8 | STORE@0x3a24cc |
| uVar10 | (register, 0x4048, 4) | 0x3a25c0 | COPY@0x3a25c0 |
| uVar7 | (register, 0x4040, 4) | 0x3a24c8 | INT_ADD@0x3a261c |
| ppVar6 | (register, 0x4000, 8) | 0x3a26a0 | STORE@0x3a26a0 |
| bVar4 | (register, 0x102, 1) | 0x3a25c0 | CBRANCH@0x3a25c0 |
| uVar1 | (unique, 0x3b500, 8) | 0x3a2644 | INT_ADD@0x3a2654 |
| pVar13 | (register, 0x4050, 4) | 0x3a24c8 | INT_RIGHT@0x3a24d4 |

### SSA Def-Use Graph

Nodes: 87 | Edges: 271

## Decompiler AST

Nodes: 702 | Edges: 701

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a2448 | — |
| block_1 | BlockNode | B1 | 0x3a24b4 | — |
| block_2 | BlockNode | B2 | 0x3a2464 | — |
| block_3 | BlockNode | B3 | 0x3a2498 | — |
| block_4 | BlockNode | B4 | 0x3a2498 | — |
| block_5 | BlockNode | B5 | 0x3a24ac | — |
| block_6 | BlockNode | B6 | 0x3a24c8 | — |
| block_7 | BlockNode | B7 | 0x3a24d8 | — |
| block_8 | BlockNode | B8 | 0x3a24e4 | — |
| block_9 | BlockNode | B9 | 0x3a24e4 | — |
| block_10 | BlockNode | B10 | 0x3a24e8 | — |
| block_11 | BlockNode | B11 | 0x3a24f0 | — |
| block_12 | BlockNode | B12 | 0x3a24f8 | — |
| block_13 | BlockNode | B13 | 0x3a2548 | — |
| block_14 | BlockNode | B14 | 0x3a2550 | — |
| block_15 | BlockNode | B15 | 0x3a2500 | — |
| block_16 | BlockNode | B16 | 0x3a2508 | — |
| block_17 | BlockNode | B17 | 0x3a2518 | — |
| block_18 | BlockNode | B18 | 0x3a2524 | — |
| block_19 | BlockNode | B19 | 0x3a2530 | — |
| block_20 | BlockNode | B20 | 0x3a2530 | — |
| block_21 | BlockNode | B21 | 0x3a251c | — |
| block_22 | BlockNode | B22 | 0x3a2564 | — |
| block_23 | BlockNode | B23 | 0x3a2568 | — |
| block_24 | BlockNode | B24 | 0x3a256c | — |
| block_25 | BlockNode | B25 | 0x3a257c | — |
| block_26 | BlockNode | B26 | 0x3a258c | — |
| block_27 | BlockNode | B27 | 0x3a2590 | — |
| block_28 | BlockNode | B28 | 0x3a25b0 | — |
| block_29 | BlockNode | B29 | 0x3a25b4 | — |
| block_30 | BlockNode | B30 | 0x3a25a0 | — |
| block_31 | BlockNode | B31 | 0x3a25c0 | — |
| block_32 | BlockNode | B32 | 0x3a25c0 | — |
| block_33 | BlockNode | B33 | 0x3a25c0 | — |
| block_34 | BlockNode | B34 | 0x3a25c4 | — |
| block_35 | BlockNode | B35 | 0x3a25c8 | — |
| block_36 | BlockNode | B36 | 0x3a25e0 | — |
| block_37 | BlockNode | B37 | 0x3a25e8 | — |
| block_38 | BlockNode | B38 | 0x3a2744 | — |
| block_39 | BlockNode | B39 | 0x3a2764 | — |
| block_40 | BlockNode | B40 | 0x3a2770 | — |
| block_41 | BlockNode | B41 | 0x3a2770 | — |
| block_42 | BlockNode | B42 | 0x3a274c | — |
| block_43 | BlockNode | B43 | 0x3a2758 | — |
| block_44 | BlockNode | B44 | 0x3a2758 | — |
| block_45 | BlockNode | B45 | 0x3a25f4 | — |
| block_46 | BlockNode | B46 | 0x3a2600 | — |
| block_47 | BlockNode | B47 | 0x3a2600 | — |
| block_48 | BlockNode | B48 | 0x3a2604 | — |
| block_49 | BlockNode | B49 | 0x3a2774 | — |
| block_50 | BlockNode | B50 | 0x3a2608 | — |
| block_51 | BlockNode | B51 | 0x3a2618 | — |
| block_52 | BlockNode | B52 | 0x3a2618 | — |
| block_53 | BlockNode | B53 | 0x3a261c | — |
| block_54 | BlockNode | B54 | 0x3a2644 | — |
| block_55 | BlockNode | B55 | 0x3a2644 | — |
| block_56 | BlockNode | B56 | 0x3a2664 | — |
| block_57 | BlockNode | B57 | 0x3a2694 | — |
| block_58 | BlockNode | B58 | 0x3a2684 | — |
| block_59 | BlockNode | B59 | 0x3a26a0 | — |
| block_60 | BlockNode | B60 | 0x3a26e4 | — |
| block_61 | BlockNode | B61 | 0x3a26f0 | — |
| block_62 | BlockNode | B62 | 0x3a2708 | — |
| block_63 | BlockNode | B63 | 0x3a2718 | — |
| block_64 | BlockNode | B64 | 0x3a278c | — |
| block_65 | BlockNode | B65 | 0x3a272c | — |
| block_66 | BlockNode | B66 | 0x3a277c | — |
| stmt_0 | StmtNode | call | 0x3a2458 | 0 |
| expr_1 | ExprNode | None (ram, 0x319130, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3a245c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a245c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a2460 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x3a2460 | 4 |
| expr_9 | ExprNode | None (ram, 0x3a24b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3a2464 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a2464 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29d, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a2464 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a2464 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | load | 0x3a2468 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a2468 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x234, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3a2474 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a2474 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a2480 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f4, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | load | 0x3a2480 | 14 |
| expr_29 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a2480 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f4, 8) (const, 0x817389, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a2484 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ec, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | load | 0x3a2484 | 17 |
| expr_35 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a2484 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ec, 8) (const, 0x817382, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3a2488 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a2488 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a248c | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a2490 | 22 |
| expr_45 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a2494 | 23 |
| expr_47 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a2494 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3a2498 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a2498 | 26 |
| expr_53 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002d8, 4), (unique, 0x100002dc, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a2498 | 27 |
| expr_55 | ExprNode | (unique, 0x100002d8, 4) (unique, 0x50c00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a2498 | 28 |
| expr_57 | ExprNode | (unique, 0x100002dc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a249c | 29 |
| expr_59 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4078, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a249c | 30 |
| expr_61 | ExprNode | (register, 0x4078, 4) (unique, 0x4a300, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a24a0 | 31 |
| expr_63 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a24a4 | 32 |
| expr_65 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4068, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a24a4 | 33 |
| expr_67 | ExprNode | (register, 0x4068, 4) (unique, 0x4a300, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a24a8 | 34 |
| expr_69 | ExprNode | (register, 0x4058, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a24ac | 35 |
| expr_71 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a24ac | 36 |
| expr_73 | ExprNode | (unique, 0x82c00, 1) (register, 0x4078, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3a24ac | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a24ac | 38 |
| expr_77 | ExprNode | (unique, 0x82b00, 4) (unique, 0x79a00, 4), (register, 0x4078, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a24ac | 39 |
| expr_79 | ExprNode | (register, 0x4078, 4) (unique, 0x4a300, 1) | — | — |
| stmt_80 | StmtNode | load | 0x3a24b4 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a24b4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3a24b8 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a24b8 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x234, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3a24bc | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a24bc | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a24c4 | 46 |
| expr_93 | ExprNode | (unique, 0x100002f0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | load | 0x3a24c8 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a24c8 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a24c8 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_100 | StmtNode | assignment | 0x3a24c8 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_102 | StmtNode | assignment | 0x3a24c8 | 51 |
| expr_103 | ExprNode | (register, 0x4060, 4) (unique, 0x48f00, 4), (unique, 0x3b200, 4), (unique, 0x... | — | — |
| stmt_104 | StmtNode | assignment | 0x3a24c8 | 52 |
| expr_105 | ExprNode | (register, 0x4068, 4) (unique, 0x100002f0, 4), (unique, 0x82b00, 4), (unique,... | — | — |
| stmt_106 | StmtNode | assignment | 0x3a24c8 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a2, 8) | — | — |
| stmt_108 | StmtNode | store | 0x3a24cc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4060, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a24cc | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_112 | StmtNode | store | 0x3a24d0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4068, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a24d0 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x248, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a24d4 | 58 |
| expr_117 | ExprNode | (unique, 0x30900, 4) (register, 0x4050, 4), (const, 0x2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a24d4 | 59 |
| expr_119 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a24d4 | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x3a24d4 | 61 |
| expr_123 | ExprNode | None (ram, 0x3a24e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | load | 0x3a24d8 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a24d8 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a24dc | 64 |
| expr_129 | ExprNode | (register, 0x105, 1) (const, 0x7, 1), (unique, 0x4a100, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x3a24e4 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a24e4 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (unique, 0x3b200, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a24e4 | 67 |
| expr_135 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a24e4 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a24e4 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 4) (const, 0x8, 4) | — | — |
| stmt_140 | StmtNode | load | 0x3a24e8 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a24e8 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a24ec | 72 |
| expr_145 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a24ec | 73 |
| expr_147 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a24ec | 74 |
| expr_149 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x3a24ec | 75 |
| expr_151 | ExprNode | None (ram, 0x3a2564, 1), (unique, 0x30c00, 1) | — | — |
| stmt_152 | StmtNode | load | 0x3a24f0 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a24f0 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a24f4 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x3a24f4 | 79 |
| expr_159 | ExprNode | None (ram, 0x3a2524, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a24f4 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a24f8 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x3a24fc | 82 |
| expr_165 | ExprNode | None (ram, 0x3a2548, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a2500 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x3a2504 | 84 |
| expr_169 | ExprNode | None (ram, 0x3a2564, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | load | 0x3a2508 | 85 |
| expr_171 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a2508 | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x298, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a2510 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a2514 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 4) (const, 0x18, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x3a2518 | 89 |
| expr_179 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a2518 | 90 |
| expr_181 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x1000028f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a2518 | 91 |
| expr_183 | ExprNode | (register, 0x4060, 4) (const, 0x20, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a251c | 92 |
| expr_185 | ExprNode | (unique, 0x1000028f, 4) (unique, 0x4f200, 4), (register, 0x4048, 4), (registe... | — | — |
| stmt_186 | StmtNode | load | 0x3a2524 | 93 |
| expr_187 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a2524 | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x298, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a2530 | 95 |
| expr_191 | ExprNode | (unique, 0x3600, 1) (register, 0x4048, 4), (const, 0x9, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x3a2530 | 96 |
| expr_193 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a2530 | 97 |
| expr_195 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4068, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a2530 | 98 |
| expr_197 | ExprNode | (register, 0x4068, 4) (const, 0x8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a2534 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a253c | 100 |
| expr_201 | ExprNode | (unique, 0x4f200, 4) (unique, 0x3b200, 4), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | load | 0x3a2548 | 101 |
| expr_203 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a2548 | 102 |
| expr_205 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x298, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a254c | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_208 | StmtNode | branch | 0x3a254c | 104 |
| expr_209 | ExprNode | None (ram, 0x3a2564, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a2554 | 105 |
| expr_211 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4048, 4), (const, 0x2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a255c | 106 |
| expr_213 | ExprNode | (unique, 0x85000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a2560 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (unique, 0x85000, 8), (const, 0x3, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a2564 | 108 |
| expr_217 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a2564 | 109 |
| expr_219 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a2564 | 110 |
| expr_221 | ExprNode | (unique, 0x100002ba, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x3a2564 | 111 |
| expr_223 | ExprNode | None (ram, 0x3a2574, 1), (unique, 0x100002ba, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a2564 | 112 |
| expr_225 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x1000026c, 8), (register, 0x4048, 8), (regi... | — | — |
| stmt_226 | StmtNode | assignment | 0x3a2568 | 113 |
| expr_227 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a2568 | 114 |
| expr_229 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a2568 | 115 |
| expr_231 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x3a2568 | 116 |
| expr_233 | ExprNode | None (ram, 0x3a257c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a256c | 117 |
| expr_235 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffdff, 4) | — | — |
| stmt_236 | StmtNode | store | 0x3a2570 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x24300, 4) | — | — |
| stmt_238 | StmtNode | load | 0x3a257c | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a257c | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a2580 | 121 |
| expr_243 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a2588 | 122 |
| expr_245 | ExprNode | (unique, 0x4f200, 4) (register, 0x4048, 4), (register, 0x105, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a2588 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (unique, 0x100002f4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a2588 | 124 |
| expr_249 | ExprNode | (register, 0x4048, 4) (unique, 0x100002bb, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a2588 | 125 |
| expr_251 | ExprNode | (unique, 0x100002f4, 4) (unique, 0x4f200, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a258c | 126 |
| expr_253 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000275, 4), (const, 0xf, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a258c | 127 |
| expr_255 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a258c | 128 |
| expr_257 | ExprNode | (unique, 0x10000281, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x3a258c | 129 |
| expr_259 | ExprNode | None (ram, 0x3a25c4, 1), (unique, 0x10000281, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a258c | 130 |
| expr_261 | ExprNode | (unique, 0x10000275, 4) (unique, 0x48f00, 4), (unique, 0x24300, 4), (unique, ... | — | — |
| stmt_262 | StmtNode | assignment | 0x3a258c | 131 |
| expr_263 | ExprNode | (unique, 0x10000279, 8) (register, 0x4048, 8), (unique, 0x100002bb, 8), (uniq... | — | — |
| stmt_264 | StmtNode | load | 0x3a2590 | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a2590 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a2594 | 134 |
| expr_269 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0x2, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a2594 | 135 |
| expr_271 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a2598 | 136 |
| expr_273 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x3a259c | 137 |
| expr_275 | ExprNode | None (ram, 0x3a25b0, 1), (register, 0x105, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a259c | 138 |
| expr_277 | ExprNode | (register, 0x4048, 4) (unique, 0x10000279, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a25a0 | 139 |
| expr_279 | ExprNode | (register, 0x105, 1) (const, 0x20, 4), (register, 0x4048, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3a25a4 | 140 |
| expr_281 | ExprNode | (register, 0x4048, 4) (const, 0x40, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a25a8 | 141 |
| expr_283 | ExprNode | (register, 0x4058, 4) (const, 0x20, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x3a25ac | 142 |
| expr_285 | ExprNode | None (ram, 0x3a25c0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a25b0 | 143 |
| expr_287 | ExprNode | (unique, 0x31300, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x3a25b0 | 144 |
| expr_289 | ExprNode | None (ram, 0x3a25c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a25b4 | 145 |
| expr_291 | ExprNode | (register, 0x105, 1) (const, 0x8, 4), (register, 0x4048, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3a25b8 | 146 |
| expr_293 | ExprNode | (register, 0x4048, 4) (const, 0x20, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3a25bc | 147 |
| expr_295 | ExprNode | (register, 0x4058, 4) (const, 0x10, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x3a25c0 | 148 |
| expr_297 | ExprNode | None (const, 0x2, 1), (register, 0x102, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3a25c0 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (unique, 0x3b200, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3a25c0 | 150 |
| expr_301 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002d0, 4), (unique, 0x100002d4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3a25c0 | 151 |
| expr_303 | ExprNode | (register, 0x102, 1) (register, 0x105, 1), (register, 0x105, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3a25c0 | 152 |
| expr_305 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a25c0 | 153 |
| expr_307 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3a25c0 | 154 |
| expr_309 | ExprNode | (unique, 0x100002d0, 4) (register, 0x4058, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3a25c0 | 155 |
| expr_311 | ExprNode | (unique, 0x100002d4, 4) (register, 0x4048, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3a25c4 | 156 |
| expr_313 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000275, 4), (const, 0xe, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a25c4 | 157 |
| expr_315 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a25c4 | 158 |
| expr_317 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x3a25c4 | 159 |
| expr_319 | ExprNode | None (ram, 0x3a2604, 1), (unique, 0x30c00, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x3a25c4 | 160 |
| expr_321 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x10000279, 8), (unique... | — | — |
| stmt_322 | StmtNode | load | 0x3a25c8 | 161 |
| expr_323 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a25c8 | 162 |
| expr_325 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x298, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a25cc | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x3a25d4 | 164 |
| expr_329 | ExprNode | (unique, 0x7e200, 4) (unique, 0x10000275, 4), (const, 0x1000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3a25d4 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3a25dc | 166 |
| expr_333 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000275, 4), (const, 0xf, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3a25dc | 167 |
| expr_335 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3a25dc | 168 |
| expr_337 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x3a25dc | 169 |
| expr_339 | ExprNode | None (ram, 0x3a25f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3a25dc | 170 |
| expr_341 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x3a25e4 | 171 |
| expr_343 | ExprNode | None (ram, 0x3a25f4, 1), (unique, 0x100002b4, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3a25e4 | 172 |
| expr_345 | ExprNode | (unique, 0x100002b4, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | load | 0x3a25e8 | 173 |
| expr_347 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3a25e8 | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3a25ec | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x3a25f0 | 176 |
| expr_353 | ExprNode | None (ram, 0x3a2744, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3a25f4 | 177 |
| expr_355 | ExprNode | (register, 0x105, 1) (const, 0x10, 4), (register, 0x4048, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x3a2600 | 178 |
| expr_357 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3a2600 | 179 |
| expr_359 | ExprNode | (register, 0x4048, 8) (unique, 0x3b200, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3a2600 | 180 |
| expr_361 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (register, 0x4048, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3a2600 | 181 |
| expr_363 | ExprNode | (register, 0x4048, 4) (const, 0x40, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3a2600 | 182 |
| expr_365 | ExprNode | (register, 0x4058, 4) (const, 0x20, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3a2604 | 183 |
| expr_367 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3a2604 | 184 |
| expr_369 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | load | 0x3a2608 | 185 |
| expr_371 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3a2608 | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_374 | StmtNode | load | 0x3a260c | 187 |
| expr_375 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3a260c | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x161, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3a2610 | 189 |
| expr_379 | ExprNode | (unique, 0x55e00, 4) (register, 0x4058, 4), (register, 0x4050, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3a2610 | 190 |
| expr_381 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x3a2610 | 191 |
| expr_383 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x3a2618 | 192 |
| expr_385 | ExprNode | (unique, 0x3600, 1) (unique, 0x55e00, 4), (unique, 0x100002a6, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x3a2618 | 193 |
| expr_387 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x3a2618 | 194 |
| expr_389 | ExprNode | (register, 0x4048, 8) (unique, 0x3b200, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3a2618 | 195 |
| expr_391 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002c8, 4), (unique, 0x100002cc, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3a2618 | 196 |
| expr_393 | ExprNode | (unique, 0x100002c8, 4) (unique, 0x55e00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3a2618 | 197 |
| expr_395 | ExprNode | (unique, 0x100002cc, 4) (unique, 0x100002a6, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3a261c | 198 |
| expr_397 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3a261c | 199 |
| expr_399 | ExprNode | (register, 0x4048, 8) (unique, 0x1000029d, 8), (register, 0x4048, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3a2624 | 200 |
| expr_401 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3a2624 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3a2628 | 202 |
| expr_405 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3a262c | 203 |
| expr_407 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3a2630 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3a2634 | 205 |
| expr_411 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3a2638 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_414 | StmtNode | store | 0x3a263c | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x3a263c | 208 |
| expr_417 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3a263c | 209 |
| expr_419 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a6, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3a2640 | 210 |
| expr_421 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x7, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3a2644 | 211 |
| expr_423 | ExprNode | (unique, 0x3600, 1) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x3a2644 | 212 |
| expr_425 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x3a2644 | 213 |
| expr_427 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002e0, 8), (unique, 0x100002e8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3a2644 | 214 |
| expr_429 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4050, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3a2644 | 215 |
| expr_431 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4040, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a2458 | (ram, 0x319130, 8)((register, 0x4000, 8)) |  | (ram, 0x319130, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3a245c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x3a245c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29c, 8) | inferred |
| 3 | 0x3a2460 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x3a2460 | if ((unique, 0x31500, 1)) goto (ram, 0x3a24b4, 1) |  | (ram, 0x3a24b4, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x3a2464 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x3a2464 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 7 | 0x3a2464 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x3a2464 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x3a2468 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x3a2468 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 11 | 0x3a2474 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x3a2474 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 13 | 0x3a2480 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f4, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f4, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 14 | 0x3a2480 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x3a2480 | (unique, 0x100000f4, 8) = copy((const, 0x817389, 8)) | (unique, 0x100000f4, 8) | (const, 0x817389, 8) | inferred |
| 16 | 0x3a2484 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ec, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ec, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3a2484 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x3a2484 | (unique, 0x100000ec, 8) = copy((const, 0x817382, 8)) | (unique, 0x100000ec, 8) | (const, 0x817382, 8) | inferred |
| 19 | 0x3a2488 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x3a2488 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 21 | 0x3a248c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 22 | 0x3a2490 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 23 | 0x3a2494 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 24 | 0x3a2494 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 25 | 0x3a2498 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x3a2498 | (unique, 0x3b200, 4) = phi((unique, 0x100002d8, 4), (unique, 0x100002dc, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002d8, 4), (unique, 0x100002dc, 4) | inferred |
| 27 | 0x3a2498 | (unique, 0x100002d8, 4) = copy((unique, 0x50c00, 4)) | (unique, 0x100002d8, 4) | (unique, 0x50c00, 4) | inferred |
| 28 | 0x3a2498 | (unique, 0x100002dc, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100002dc, 4) | (unique, 0x48f00, 4) | inferred |
| 29 | 0x3a249c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4078, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4078, 4) | exact |
| 30 | 0x3a249c | (register, 0x4078, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4078, 4) | (unique, 0x4a300, 1) | inferred |
| 31 | 0x3a24a0 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 32 | 0x3a24a4 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4068, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4068, 4) | exact |
| 33 | 0x3a24a4 | (register, 0x4068, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 4) | (unique, 0x4a300, 1) | inferred |
| 34 | 0x3a24a8 | (register, 0x4058, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (register, 0x4058, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 35 | 0x3a24ac | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x3a24ac | (unique, 0x82c00, 1) = int_notequal((register, 0x4078, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4078, 4), (const, 0x0, 4) | inferred |
| 37 | 0x3a24ac | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 38 | 0x3a24ac | (unique, 0x82b00, 4) = int_div((unique, 0x79a00, 4), (register, 0x4078, 4)) | (unique, 0x82b00, 4) | (unique, 0x79a00, 4), (register, 0x4078, 4) | inferred |
| 39 | 0x3a24ac | (register, 0x4078, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4078, 4) | (unique, 0x4a300, 1) | inferred |
| 40 | 0x3a24b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x3a24b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 42 | 0x3a24b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x3a24b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 44 | 0x3a24bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x3a24bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 46 | 0x3a24c4 | (unique, 0x100002f0, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100002f0, 4) | (unique, 0x48f00, 4) | inferred |
| 47 | 0x3a24c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x3a24c8 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x3a24c8 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 50 | 0x3a24c8 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 51 | 0x3a24c8 | (register, 0x4060, 4) = phi((unique, 0x48f00, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x4060, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 52 | 0x3a24c8 | (register, 0x4068, 4) = phi((unique, 0x100002f0, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (register, 0x4068, 4) | (unique, 0x100002f0, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 53 | 0x3a24c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a2, 8) | inferred |
| 54 | 0x3a24cc | *((unique, 0xc000, 8)) = (register, 0x4060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4060, 4) | exact |
| 55 | 0x3a24cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 56 | 0x3a24d0 | *((unique, 0xc000, 8)) = (register, 0x4068, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4068, 4) | exact |
| 57 | 0x3a24d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x248, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x248, 8) | inferred |
| 58 | 0x3a24d4 | (unique, 0x30900, 4) = int_right((register, 0x4050, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x4050, 4), (const, 0x2, 4) | inferred |
| 59 | 0x3a24d4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 60 | 0x3a24d4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x3a24d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a24e8, 1) |  | (ram, 0x3a24e8, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x3a24d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x3a24d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 64 | 0x3a24dc | (register, 0x105, 1) = int_less((const, 0x7, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x7, 1), (unique, 0x4a100, 1) | inferred |
| 65 | 0x3a24e4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 66 | 0x3a24e4 | (register, 0x4048, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4048, 8) | (unique, 0x3b200, 4) | inferred |
| 67 | 0x3a24e4 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 68 | 0x3a24e4 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 69 | 0x3a24e4 | (register, 0x4050, 4) = copy((const, 0x8, 4)) | (register, 0x4050, 4) | (const, 0x8, 4) | inferred |
| 70 | 0x3a24e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 71 | 0x3a24e8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 72 | 0x3a24ec | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 73 | 0x3a24ec | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 74 | 0x3a24ec | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 75 | 0x3a24ec | if ((unique, 0x30c00, 1)) goto (ram, 0x3a2564, 1) |  | (ram, 0x3a2564, 1), (unique, 0x30c00, 1) | inferred |
| 76 | 0x3a24f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x3a24f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 78 | 0x3a24f4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 79 | 0x3a24f4 | if ((unique, 0x31500, 1)) goto (ram, 0x3a2524, 1) |  | (ram, 0x3a2524, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x3a24f4 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 81 | 0x3a24f8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 82 | 0x3a24fc | if ((register, 0x108, 1)) goto (ram, 0x3a2548, 1) |  | (ram, 0x3a2548, 1), (register, 0x108, 1) | inferred |
| 83 | 0x3a2500 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 84 | 0x3a2504 | if ((register, 0x108, 1)) goto (ram, 0x3a2564, 1) |  | (ram, 0x3a2564, 1), (register, 0x108, 1) | inferred |
| 85 | 0x3a2508 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 86 | 0x3a2508 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x298, 8) | inferred |
| 87 | 0x3a2510 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 88 | 0x3a2514 | (register, 0x4048, 4) = copy((const, 0x18, 4)) | (register, 0x4048, 4) | (const, 0x18, 4) | inferred |
| 89 | 0x3a2518 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 90 | 0x3a2518 | (unique, 0x1000026c, 8) = int_zext((unique, 0x1000028f, 4)) | (unique, 0x1000026c, 8) | (unique, 0x1000028f, 4) | inferred |
| 91 | 0x3a2518 | (register, 0x4060, 4) = copy((const, 0x20, 4)) | (register, 0x4060, 4) | (const, 0x20, 4) | inferred |
| 92 | 0x3a251c | (unique, 0x1000028f, 4) = phi((unique, 0x4f200, 4), (register, 0x4048, 4), (register, 0x4060, 4)) | (unique, 0x1000028f, 4) | (unique, 0x4f200, 4), (register, 0x4048, 4), (register, 0x4060, 4) | inferred |
| 93 | 0x3a2524 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 94 | 0x3a2524 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x298, 8) | inferred |
| 95 | 0x3a2530 | (unique, 0x3600, 1) = int_less((register, 0x4048, 4), (const, 0x9, 4)) | (unique, 0x3600, 1) | (register, 0x4048, 4), (const, 0x9, 4) | inferred |
| 96 | 0x3a2530 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 97 | 0x3a2530 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4068, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4068, 4) | inferred |
| 98 | 0x3a2530 | (register, 0x4068, 4) = copy((const, 0x8, 4)) | (register, 0x4068, 4) | (const, 0x8, 4) | inferred |
| 99 | 0x3a2534 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 100 | 0x3a253c | (unique, 0x4f200, 4) = int_left((unique, 0x3b200, 4), (register, 0x108, 1)) | (unique, 0x4f200, 4) | (unique, 0x3b200, 4), (register, 0x108, 1) | inferred |
| 101 | 0x3a2548 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 102 | 0x3a2548 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x298, 8) | inferred |
| 103 | 0x3a254c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 104 | 0x3a254c | if ((unique, 0x31500, 1)) goto (ram, 0x3a2564, 1) |  | (ram, 0x3a2564, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x3a2554 | (unique, 0x4fd00, 4) = int_left((register, 0x4048, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4048, 4), (const, 0x2, 4) | inferred |
| 106 | 0x3a255c | (unique, 0x85000, 8) = int_zext((unique, 0x4fd00, 4)) | (unique, 0x85000, 8) | (unique, 0x4fd00, 4) | inferred |
| 107 | 0x3a2560 | (register, 0x4048, 8) = int_div((unique, 0x85000, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (unique, 0x85000, 8), (const, 0x3, 8) | inferred |
| 108 | 0x3a2564 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 109 | 0x3a2564 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 110 | 0x3a2564 | (unique, 0x100002ba, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100002ba, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 111 | 0x3a2564 | if ((unique, 0x100002ba, 1)) goto (ram, 0x3a2574, 1) |  | (ram, 0x3a2574, 1), (unique, 0x100002ba, 1) | inferred |
| 112 | 0x3a2564 | (unique, 0x100002bb, 8) = phi((unique, 0x1000026c, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x100002bb, 8) | (unique, 0x1000026c, 8), (register, 0x4048, 8), (register, 0x4048, ... | inferred |
| 113 | 0x3a2568 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 114 | 0x3a2568 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 115 | 0x3a2568 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 116 | 0x3a2568 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a257c, 1) |  | (ram, 0x3a257c, 1), (unique, 0x30c00, 1) | inferred |
| 117 | 0x3a256c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffdff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffdff, 4) | inferred |
| 118 | 0x3a2570 | *((register, 0x4058, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x24300, 4) | exact |
| 119 | 0x3a257c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x3a257c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 121 | 0x3a2580 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x10, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 122 | 0x3a2588 | (unique, 0x4f200, 4) = int_left((register, 0x4048, 4), (register, 0x105, 1)) | (unique, 0x4f200, 4) | (register, 0x4048, 4), (register, 0x105, 1) | inferred |
| 123 | 0x3a2588 | (register, 0x4048, 8) = int_zext((unique, 0x100002f4, 4)) | (register, 0x4048, 8) | (unique, 0x100002f4, 4) | inferred |
| 124 | 0x3a2588 | (register, 0x4048, 4) = subpiece((unique, 0x100002bb, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x100002bb, 8), (const, 0x0, 4) | inferred |
| 125 | 0x3a2588 | (unique, 0x100002f4, 4) = cast((unique, 0x4f200, 4)) | (unique, 0x100002f4, 4) | (unique, 0x4f200, 4) | inferred |
| 126 | 0x3a258c | (unique, 0x30900, 4) = int_right((unique, 0x10000275, 4), (const, 0xf, 4)) | (unique, 0x30900, 4) | (unique, 0x10000275, 4), (const, 0xf, 4) | inferred |
| 127 | 0x3a258c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 128 | 0x3a258c | (unique, 0x10000281, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000281, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 129 | 0x3a258c | if ((unique, 0x10000281, 1)) goto (ram, 0x3a25c4, 1) |  | (ram, 0x3a25c4, 1), (unique, 0x10000281, 1) | inferred |
| 130 | 0x3a258c | (unique, 0x10000275, 4) = phi((unique, 0x48f00, 4), (unique, 0x24300, 4), (unique, 0x48f00, 4)) | (unique, 0x10000275, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4), (unique, 0x48f00, 4) | inferred |
| 131 | 0x3a258c | (unique, 0x10000279, 8) = phi((register, 0x4048, 8), (unique, 0x100002bb, 8), (unique, 0x100002bb, 8)) | (unique, 0x10000279, 8) | (register, 0x4048, 8), (unique, 0x100002bb, 8), (unique, 0x100002bb... | inferred |
| 132 | 0x3a2590 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 133 | 0x3a2590 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 134 | 0x3a2594 | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x2, 4) | exact |
| 135 | 0x3a2594 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 136 | 0x3a2598 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 137 | 0x3a259c | if ((register, 0x105, 1)) goto (ram, 0x3a25b0, 1) |  | (ram, 0x3a25b0, 1), (register, 0x105, 1) | inferred |
| 138 | 0x3a259c | (register, 0x4048, 4) = subpiece((unique, 0x10000279, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x10000279, 8), (const, 0x0, 4) | inferred |
| 139 | 0x3a25a0 | (register, 0x105, 1) = int_less((const, 0x20, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (const, 0x20, 4), (register, 0x4048, 4) | inferred |
| 140 | 0x3a25a4 | (register, 0x4048, 4) = copy((const, 0x40, 4)) | (register, 0x4048, 4) | (const, 0x40, 4) | inferred |
| 141 | 0x3a25a8 | (register, 0x4058, 4) = copy((const, 0x20, 4)) | (register, 0x4058, 4) | (const, 0x20, 4) | inferred |
| 142 | 0x3a25ac | branch((ram, 0x3a25c0, 1)) |  | (ram, 0x3a25c0, 1) | inferred |
| 143 | 0x3a25b0 | (unique, 0x31300, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 144 | 0x3a25b0 | if ((unique, 0x31300, 1)) goto (ram, 0x3a25c4, 1) |  | (ram, 0x3a25c4, 1), (unique, 0x31300, 1) | inferred |
| 145 | 0x3a25b4 | (register, 0x105, 1) = int_less((const, 0x8, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (const, 0x8, 4), (register, 0x4048, 4) | inferred |
| 146 | 0x3a25b8 | (register, 0x4048, 4) = copy((const, 0x20, 4)) | (register, 0x4048, 4) | (const, 0x20, 4) | inferred |
| 147 | 0x3a25bc | (register, 0x4058, 4) = copy((const, 0x10, 4)) | (register, 0x4058, 4) | (const, 0x10, 4) | inferred |
| 148 | 0x3a25c0 | if ((register, 0x102, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x102, 1) | inferred |
| 149 | 0x3a25c0 | (register, 0x4048, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4048, 8) | (unique, 0x3b200, 4) | inferred |
| 150 | 0x3a25c0 | (unique, 0x3b200, 4) = phi((unique, 0x100002d0, 4), (unique, 0x100002d4, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002d0, 4), (unique, 0x100002d4, 4) | inferred |
| 151 | 0x3a25c0 | (register, 0x102, 1) = phi((register, 0x105, 1), (register, 0x105, 1)) | (register, 0x102, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 152 | 0x3a25c0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 153 | 0x3a25c0 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 154 | 0x3a25c0 | (unique, 0x100002d0, 4) = copy((register, 0x4058, 4)) | (unique, 0x100002d0, 4) | (register, 0x4058, 4) | inferred |
| 155 | 0x3a25c0 | (unique, 0x100002d4, 4) = copy((register, 0x4048, 4)) | (unique, 0x100002d4, 4) | (register, 0x4048, 4) | inferred |
| 156 | 0x3a25c4 | (unique, 0x30900, 4) = int_right((unique, 0x10000275, 4), (const, 0xe, 4)) | (unique, 0x30900, 4) | (unique, 0x10000275, 4), (const, 0xe, 4) | inferred |
| 157 | 0x3a25c4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 158 | 0x3a25c4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 159 | 0x3a25c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a2604, 1) |  | (ram, 0x3a2604, 1), (unique, 0x30c00, 1) | inferred |
| 160 | 0x3a25c4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x10000279, 8), (unique, 0x10000279, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x10000279, 8), (unique, 0x10000279... | inferred |
| 161 | 0x3a25c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 162 | 0x3a25c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x298, 8) | inferred |
| 163 | 0x3a25cc | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 164 | 0x3a25d4 | (unique, 0x7e200, 4) = int_and((unique, 0x10000275, 4), (const, 0x1000, 4)) | (unique, 0x7e200, 4) | (unique, 0x10000275, 4), (const, 0x1000, 4) | inferred |
| 165 | 0x3a25d4 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 166 | 0x3a25dc | (unique, 0x30900, 4) = int_right((unique, 0x10000275, 4), (const, 0xf, 4)) | (unique, 0x30900, 4) | (unique, 0x10000275, 4), (const, 0xf, 4) | inferred |
| 167 | 0x3a25dc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 168 | 0x3a25dc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 169 | 0x3a25dc | if ((unique, 0x30c00, 1)) goto (ram, 0x3a25f4, 1) |  | (ram, 0x3a25f4, 1), (unique, 0x30c00, 1) | inferred |
| 170 | 0x3a25dc | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 171 | 0x3a25e4 | if ((unique, 0x100002b4, 1)) goto (ram, 0x3a25f4, 1) |  | (ram, 0x3a25f4, 1), (unique, 0x100002b4, 1) | inferred |
| 172 | 0x3a25e4 | (unique, 0x100002b4, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100002b4, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 173 | 0x3a25e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 174 | 0x3a25e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 175 | 0x3a25ec | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 176 | 0x3a25f0 | if ((register, 0x108, 1)) goto (ram, 0x3a2744, 1) |  | (ram, 0x3a2744, 1), (register, 0x108, 1) | inferred |
| 177 | 0x3a25f4 | (register, 0x105, 1) = int_less((const, 0x10, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (const, 0x10, 4), (register, 0x4048, 4) | inferred |
| 178 | 0x3a2600 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 179 | 0x3a2600 | (register, 0x4048, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4048, 8) | (unique, 0x3b200, 4) | inferred |
| 180 | 0x3a2600 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (register, 0x4048, 4) | inferred |
| 181 | 0x3a2600 | (register, 0x4048, 4) = copy((const, 0x40, 4)) | (register, 0x4048, 4) | (const, 0x40, 4) | inferred |
| 182 | 0x3a2600 | (register, 0x4058, 4) = copy((const, 0x20, 4)) | (register, 0x4058, 4) | (const, 0x20, 4) | inferred |
| 183 | 0x3a2604 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 184 | 0x3a2604 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 185 | 0x3a2608 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 186 | 0x3a2608 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 187 | 0x3a260c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 188 | 0x3a260c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x161, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x161, 8) | inferred |
| 189 | 0x3a2610 | (unique, 0x55e00, 4) = int_mult((register, 0x4058, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (register, 0x4058, 4), (register, 0x4050, 4) | inferred |
| 190 | 0x3a2610 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 191 | 0x3a2610 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 192 | 0x3a2618 | (unique, 0x3600, 1) = int_lessequal((unique, 0x55e00, 4), (unique, 0x100002a6, 4)) | (unique, 0x3600, 1) | (unique, 0x55e00, 4), (unique, 0x100002a6, 4) | inferred |
| 193 | 0x3a2618 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 194 | 0x3a2618 | (register, 0x4048, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4048, 8) | (unique, 0x3b200, 4) | inferred |
| 195 | 0x3a2618 | (unique, 0x3b200, 4) = phi((unique, 0x100002c8, 4), (unique, 0x100002cc, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002c8, 4), (unique, 0x100002cc, 4) | inferred |
| 196 | 0x3a2618 | (unique, 0x100002c8, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x100002c8, 4) | (unique, 0x55e00, 4) | inferred |
| 197 | 0x3a2618 | (unique, 0x100002cc, 4) = copy((unique, 0x100002a6, 4)) | (unique, 0x100002cc, 4) | (unique, 0x100002a6, 4) | inferred |
| 198 | 0x3a261c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x7, 4) | exact |
| 199 | 0x3a261c | (register, 0x4048, 8) = phi((unique, 0x1000029d, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x1000029d, 8), (register, 0x4048, 8) | inferred |
| 200 | 0x3a2624 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 201 | 0x3a2624 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 202 | 0x3a2628 | (register, 0x4050, 8) = int_right((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 203 | 0x3a262c | (register, 0x4050, 8) = int_mult((register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 204 | 0x3a2630 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 205 | 0x3a2634 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 206 | 0x3a2638 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 207 | 0x3a263c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 208 | 0x3a263c | (unique, 0x74700, 1) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 209 | 0x3a263c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a6, 8) | inferred |
| 210 | 0x3a2640 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x7, 4) | exact |
| 211 | 0x3a2644 | (unique, 0x3600, 1) = int_less((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x3600, 1) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 212 | 0x3a2644 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 213 | 0x3a2644 | (unique, 0x3b500, 8) = phi((unique, 0x100002e0, 8), (unique, 0x100002e8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002e0, 8), (unique, 0x100002e8, 8) | inferred |
| 214 | 0x3a2644 | (unique, 0x100002e0, 8) = copy((register, 0x4050, 8)) | (unique, 0x100002e0, 8) | (register, 0x4050, 8) | inferred |
| 215 | 0x3a2644 | (unique, 0x100002e8, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002e8, 8) | (register, 0x4040, 8) | inferred |
| 216 | 0x3a2648 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x3a2648 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x488, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x488, 8) | inferred |
| 218 | 0x3a264c | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 219 | 0x3a2650 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x31, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x31, 4) | exact |
| 220 | 0x3a2650 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 221 | 0x3a2654 | (unique, 0x24100, 8) = (unique, 0x3b500, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (unique, 0x3b500, 8), (register, 0x4048, 8) | exact |
| 222 | 0x3a265c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 223 | 0x3a265c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a7, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a7, 8) | inferred |
| 224 | 0x3a2660 | (unique, 0x2000, 1) = int_less((register, 0x4050, 8), (unique, 0x24100, 8)) | (unique, 0x2000, 1) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 225 | 0x3a2660 | if ((unique, 0x2000, 1)) goto (ram, 0x3a26e4, 1) |  | (ram, 0x3a26e4, 1), (unique, 0x2000, 1) | inferred |
| 226 | 0x3a2664 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x3a2664 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x430, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x430, 8) | inferred |
| 228 | 0x3a266c | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 229 | 0x3a2670 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x3a2670 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 231 | 0x3a2678 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 232 | 0x3a267c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 233 | 0x3a267c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29c, 8) | inferred |
| 234 | 0x3a2680 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 235 | 0x3a2680 | if ((unique, 0x31500, 1)) goto (ram, 0x3a2694, 1) |  | (ram, 0x3a2694, 1), (unique, 0x31500, 1) | inferred |
| 236 | 0x3a268c | (register, 0x4000, 8) = (ram, 0x327040, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (ram, 0x327040, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 237 | 0x3a2690 | branch((ram, 0x3a26a0, 1)) |  | (ram, 0x3a26a0, 1) | inferred |
| 238 | 0x3a269c | (register, 0x4000, 8) = (ram, 0x31b8e0, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 239 | 0x3a26a0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 240 | 0x3a26a0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 241 | 0x3a26a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x430, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x430, 8) | inferred |
| 242 | 0x3a26ac | (register, 0x4000, 8) = (ram, 0x31b8e0, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 243 | 0x3a26b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x3a26b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x430, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x430, 8) | inferred |
| 245 | 0x3a26b4 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 246 | 0x3a26b8 | (register, 0x4050, 8) = int_and((unique, 0x100002f8, 8), (const, 0xf, 8)) | (register, 0x4050, 8) | (unique, 0x100002f8, 8), (const, 0xf, 8) | inferred |
| 247 | 0x3a26b8 | (unique, 0x100002f8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f8, 8) | (unique, 0x23700, 8) | inferred |
| 248 | 0x3a26c0 | (register, 0x4048, 8) = ptradd((unique, 0x23700, 8), (unique, 0x100001f4, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x100001f4, 8), (const, 0x1, 8) | inferred |
| 249 | 0x3a26c0 | (unique, 0x100001f4, 8) = (const, 0xffffffffffffffff, 8) - (register, 0x4050, 8) | (unique, 0x100001f4, 8) | (const, 0xffffffffffffffff, 8), (register, 0x4050, 8) | exact |
| 250 | 0x3a26c4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 251 | 0x3a26c8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 252 | 0x3a26c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 253 | 0x3a26cc | (register, 0x4048, 8) = int_and((unique, 0x10000300, 8), (const, 0xf, 8)) | (register, 0x4048, 8) | (unique, 0x10000300, 8), (const, 0xf, 8) | inferred |
| 254 | 0x3a26cc | (unique, 0x10000300, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000300, 8) | (unique, 0x23700, 8) | inferred |
| 255 | 0x3a26d4 | (register, 0x4040, 8) = ptradd((unique, 0x23700, 8), (unique, 0x10000204, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x10000204, 8), (const, 0x1, 8) | inferred |
| 256 | 0x3a26d4 | (unique, 0x10000204, 8) = (const, 0xffffffffffffffff, 8) - (register, 0x4048, 8) | (unique, 0x10000204, 8) | (const, 0xffffffffffffffff, 8), (register, 0x4048, 8) | exact |
| 257 | 0x3a26d8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 258 | 0x3a26d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 259 | 0x3a26dc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 260 | 0x3a26dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 261 | 0x3a26e0 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 262 | 0x3a26e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x488, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x488, 8) | inferred |
| 263 | 0x3a26e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x3a26e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 265 | 0x3a26e8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 266 | 0x3a26ec | if ((register, 0x108, 1)) goto (ram, 0x3a277c, 1) |  | (ram, 0x3a277c, 1), (register, 0x108, 1) | inferred |
| 267 | 0x3a26f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 268 | 0x3a26f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 269 | 0x3a26f4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 270 | 0x3a26fc | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique... | inferred |
| 271 | 0x3a2700 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x3a2700 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 273 | 0x3a2704 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 274 | 0x3a2704 | if ((unique, 0x31600, 1)) goto (ram, 0x3a2718, 1) |  | (ram, 0x3a2718, 1), (unique, 0x31600, 1) | inferred |
| 275 | 0x3a2708 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 276 | 0x3a2710 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 277 | 0x3a2710 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 278 | 0x3a2710 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 279 | 0x3a2714 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 280 | 0x3a2724 | (register, 0x4000, 4) = (ram, 0x39f3b4, 8)((register, 0x4000, 8), (const, 0x49444154, 4)) | (register, 0x4000, 4) | (ram, 0x39f3b4, 8), (register, 0x4000, 8), (const, 0x49444154, 4) | inferred |
| 281 | 0x3a2728 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 282 | 0x3a2728 | if ((unique, 0x31300, 1)) goto (ram, 0x3a278c, 1) |  | (ram, 0x3a278c, 1), (unique, 0x31300, 1) | inferred |
| 283 | 0x3a272c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 284 | 0x3a272c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 285 | 0x3a2734 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x40, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x40, 4) | inferred |
| 286 | 0x3a2738 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 287 | 0x3a2738 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 288 | 0x3a2740 | return  |  | (const, 0x0, 8) | inferred |
| 289 | 0x3a2748 | (unique, 0x1d00, 1) = int_less((register, 0x4048, 4), (const, 0x9, 4)) | (unique, 0x1d00, 1) | (register, 0x4048, 4), (const, 0x9, 4) | inferred |
| 290 | 0x3a2748 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a2764, 1) |  | (ram, 0x3a2764, 1), (unique, 0x1d00, 1) | inferred |
| 291 | 0x3a274c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 292 | 0x3a2758 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 293 | 0x3a2758 | (unique, 0x3b200, 4) = copy((const, 0x18, 4)) | (unique, 0x3b200, 4) | (const, 0x18, 4) | inferred |
| 294 | 0x3a2758 | (register, 0x4048, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4048, 8) | (unique, 0x3b200, 4) | inferred |
| 295 | 0x3a2758 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 296 | 0x3a2758 | (register, 0x4058, 4) = copy((const, 0x20, 4)) | (register, 0x4058, 4) | (const, 0x20, 4) | inferred |
| 297 | 0x3a2764 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 298 | 0x3a2770 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 299 | 0x3a2770 | (unique, 0x3b200, 4) = copy((const, 0x30, 4)) | (unique, 0x3b200, 4) | (const, 0x30, 4) | inferred |
| 300 | 0x3a2770 | (register, 0x4048, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4048, 8) | (unique, 0x3b200, 4) | inferred |
| 301 | 0x3a2770 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 302 | 0x3a2770 | (register, 0x4058, 4) = copy((const, 0x40, 4)) | (register, 0x4058, 4) | (const, 0x40, 4) | inferred |
| 303 | 0x3a2774 | (unique, 0x30900, 4) = int_right((unique, 0x10000275, 4), (const, 0x14, 4)) | (unique, 0x30900, 4) | (unique, 0x10000275, 4), (const, 0x14, 4) | inferred |
| 304 | 0x3a2774 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 305 | 0x3a2774 | (unique, 0x100002a5, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100002a5, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 306 | 0x3a2774 | if ((unique, 0x100002a5, 1)) goto (ram, 0x3a2608, 1) |  | (ram, 0x3a2608, 1), (unique, 0x100002a5, 1) | inferred |
| 307 | 0x3a2774 | (unique, 0x1000029d, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x1000029d, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 308 | 0x3a2774 | (unique, 0x100002a6, 4) = phi((unique, 0x3b200, 4), (register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x100002a6, 4) | (unique, 0x3b200, 4), (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 309 | 0x3a2788 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x100000e4, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000e4, 8) | inferred |
| 310 | 0x3a2788 | return  |  | (const, 0x1, 4) | inferred |
| 311 | 0x3a2788 | (unique, 0x100000e4, 8) = copy((const, 0x8171e4, 8)) | (unique, 0x100000e4, 8) | (const, 0x8171e4, 8) | inferred |
| 312 | 0x3a278c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 313 | 0x3a278c | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 314 | 0x3a278c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025c, 8), (const, 0x30, 8) | inferred |
| 315 | 0x3a2794 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 316 | 0x3a2794 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 98

```mermaid
flowchart TD
    BB0["Block 0\n0x3a2448\n0x3a2460"]
    BB1["Block 1\n0x3a24b4\n0x3a24c4"]
    BB2["Block 2\n0x3a2464\n0x3a2498"]
    BB3["Block 3\n0x3a2498\n0x3a2498"]
    BB4["Block 4\n0x3a2498\n0x3a24ac"]
    BB5["Block 5\n0x3a24ac\n0x3a24ac"]
    BB6["Block 6\n0x3a24c8\n0x3a24d4"]
    BB7["Block 7\n0x3a24d8\n0x3a24e4"]
    BB8["Block 8\n0x3a24e4\n0x3a24e4"]
    BB9["Block 9\n0x3a24e4\n0x3a24e4"]
    BB10["Block 10\n0x3a24e8\n0x3a24ec"]
    BB11["Block 11\n0x3a24f0\n0x3a24f4"]
    BB12["Block 12\n0x3a24f8\n0x3a24fc"]
    BB13["Block 13\n0x3a2548\n0x3a254c"]
    BB14["Block 14\n0x3a2550\n0x3a2560"]
    BB15["Block 15\n0x3a2500\n0x3a2504"]
    BB16["Block 16\n0x3a2508\n0x3a2518"]
    BB17["Block 17\n0x3a2518\n0x3a2518"]
    BB18["Block 18\n0x3a2524\n0x3a2530"]
    BB19["Block 19\n0x3a2530\n0x3a2530"]
    BB20["Block 20\n0x3a2530\n0x3a2540"]
    BB21["Block 21\n0x3a251c\n0x3a251c"]
    BB22["Block 22\n0x3a2564\n0x3a2564"]
    BB23["Block 23\n0x3a2568\n0x3a2568"]
    BB24["Block 24\n0x3a256c\n0x3a2570"]
    BB25["Block 25\n0x3a257c\n0x3a258c"]
    BB26["Block 26\n0x3a258c\n0x3a258c"]
    BB27["Block 27\n0x3a2590\n0x3a259c"]
    BB28["Block 28\n0x3a25b0\n0x3a25b0"]
    BB29["Block 29\n0x3a25b4\n0x3a25bc"]
    BB30["Block 30\n0x3a25a0\n0x3a25ac"]
    BB31["Block 31\n0x3a25c0\n0x3a25c0"]
    BB32["Block 32\n0x3a25c0\n0x3a25c0"]
    BB33["Block 33\n0x3a25c0\n0x3a25c0"]
    BB34["Block 34\n0x3a25c4\n0x3a25c4"]
    BB35["Block 35\n0x3a25c8\n0x3a25dc"]
    BB36["Block 36\n0x3a25e0\n0x3a25e4"]
    BB37["Block 37\n0x3a25e8\n0x3a25f0"]
    BB38["Block 38\n0x3a2744\n0x3a2748"]
    BB39["Block 39\n0x3a2764\n0x3a2770"]
    BB40["Block 40\n0x3a2770\n0x3a2770"]
    BB41["Block 41\n0x3a2770\n0x3a2774"]
    BB42["Block 42\n0x3a274c\n0x3a2758"]
    BB43["Block 43\n0x3a2758\n0x3a2758"]
    BB44["Block 44\n0x3a2758\n0x3a275c"]
    BB45["Block 45\n0x3a25f4\n0x3a2600"]
    BB46["Block 46\n0x3a2600\n0x3a2600"]
    BB47["Block 47\n0x3a2600\n0x3a2600"]
    BB48["Block 48\n0x3a2604\n0x3a2604"]
    BB49["Block 49\n0x3a2774\n0x3a2774"]
    BB50["Block 50\n0x3a2608\n0x3a2618"]
    BB51["Block 51\n0x3a2618\n0x3a2618"]
    BB52["Block 52\n0x3a2618\n0x3a2618"]
    BB53["Block 53\n0x3a261c\n0x3a2644"]
    BB54["Block 54\n0x3a2644\n0x3a2644"]
    BB55["Block 55\n0x3a2644\n0x3a2660"]
    BB56["Block 56\n0x3a2664\n0x3a2680"]
    BB57["Block 57\n0x3a2694\n0x3a269c"]
    BB58["Block 58\n0x3a2684\n0x3a2690"]
    BB59["Block 59\n0x3a26a0\n0x3a26e0"]
    BB60["Block 60\n0x3a26e4\n0x3a26ec"]
    BB61["Block 61\n0x3a26f0\n0x3a2704"]
    BB62["Block 62\n0x3a2708\n0x3a2714"]
    BB63["Block 63\n0x3a2718\n0x3a2728"]
    BB64["Block 64\n0x3a278c\n0x3a2794"]
    BB65["Block 65\n0x3a272c\n0x3a2740"]
    BB66["Block 66\n0x3a277c\n0x3a2788"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB34
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB34
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB48
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB45
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB45
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB45
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB42
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB49
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB49
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB60
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB66
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB65
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a2448 | 0x3a2460 | 0 | 2 |
| 1 | 0x3a24b4 | 0x3a24c4 | 1 | 1 |
| 2 | 0x3a2464 | 0x3a2498 | 1 | 2 |
| 3 | 0x3a2498 | 0x3a2498 | 1 | 1 |
| 4 | 0x3a2498 | 0x3a24ac | 2 | 2 |
| 5 | 0x3a24ac | 0x3a24ac | 1 | 1 |
| 6 | 0x3a24c8 | 0x3a24d4 | 3 | 2 |
| 7 | 0x3a24d8 | 0x3a24e4 | 1 | 2 |
| 8 | 0x3a24e4 | 0x3a24e4 | 1 | 1 |
| 9 | 0x3a24e4 | 0x3a24e4 | 2 | 1 |
| 10 | 0x3a24e8 | 0x3a24ec | 2 | 2 |
| 11 | 0x3a24f0 | 0x3a24f4 | 1 | 2 |
| 12 | 0x3a24f8 | 0x3a24fc | 1 | 2 |
| 13 | 0x3a2548 | 0x3a254c | 1 | 2 |
| 14 | 0x3a2550 | 0x3a2560 | 1 | 1 |
| 15 | 0x3a2500 | 0x3a2504 | 1 | 2 |
| 16 | 0x3a2508 | 0x3a2518 | 1 | 2 |
| 17 | 0x3a2518 | 0x3a2518 | 1 | 1 |
| 18 | 0x3a2524 | 0x3a2530 | 1 | 2 |
| 19 | 0x3a2530 | 0x3a2530 | 1 | 1 |
| 20 | 0x3a2530 | 0x3a2540 | 2 | 1 |
| 21 | 0x3a251c | 0x3a251c | 3 | 1 |
| 22 | 0x3a2564 | 0x3a2564 | 5 | 2 |
| 23 | 0x3a2568 | 0x3a2568 | 1 | 2 |
| 24 | 0x3a256c | 0x3a2570 | 1 | 1 |
| 25 | 0x3a257c | 0x3a258c | 1 | 1 |
| 26 | 0x3a258c | 0x3a258c | 3 | 2 |
| 27 | 0x3a2590 | 0x3a259c | 1 | 2 |
| 28 | 0x3a25b0 | 0x3a25b0 | 1 | 2 |
| 29 | 0x3a25b4 | 0x3a25bc | 1 | 1 |
| 30 | 0x3a25a0 | 0x3a25ac | 1 | 1 |
| 31 | 0x3a25c0 | 0x3a25c0 | 2 | 2 |
| 32 | 0x3a25c0 | 0x3a25c0 | 1 | 1 |
| 33 | 0x3a25c0 | 0x3a25c0 | 2 | 1 |
| 34 | 0x3a25c4 | 0x3a25c4 | 3 | 2 |
| 35 | 0x3a25c8 | 0x3a25dc | 1 | 2 |
| 36 | 0x3a25e0 | 0x3a25e4 | 1 | 2 |
| 37 | 0x3a25e8 | 0x3a25f0 | 1 | 2 |
| 38 | 0x3a2744 | 0x3a2748 | 1 | 2 |
| 39 | 0x3a2764 | 0x3a2770 | 1 | 2 |
| 40 | 0x3a2770 | 0x3a2770 | 1 | 1 |
| 41 | 0x3a2770 | 0x3a2774 | 2 | 1 |
| 42 | 0x3a274c | 0x3a2758 | 1 | 2 |
| 43 | 0x3a2758 | 0x3a2758 | 1 | 1 |
| 44 | 0x3a2758 | 0x3a275c | 2 | 1 |
| 45 | 0x3a25f4 | 0x3a2600 | 3 | 2 |
| 46 | 0x3a2600 | 0x3a2600 | 1 | 1 |
| 47 | 0x3a2600 | 0x3a2600 | 2 | 1 |
| 48 | 0x3a2604 | 0x3a2604 | 2 | 1 |
| 49 | 0x3a2774 | 0x3a2774 | 3 | 2 |
| 50 | 0x3a2608 | 0x3a2618 | 1 | 2 |
| 51 | 0x3a2618 | 0x3a2618 | 1 | 1 |
| 52 | 0x3a2618 | 0x3a2618 | 2 | 1 |
| 53 | 0x3a261c | 0x3a2644 | 2 | 2 |
| 54 | 0x3a2644 | 0x3a2644 | 1 | 1 |
| 55 | 0x3a2644 | 0x3a2660 | 2 | 2 |
| 56 | 0x3a2664 | 0x3a2680 | 1 | 2 |
| 57 | 0x3a2694 | 0x3a269c | 1 | 1 |
| 58 | 0x3a2684 | 0x3a2690 | 1 | 1 |
| 59 | 0x3a26a0 | 0x3a26e0 | 2 | 1 |
| 60 | 0x3a26e4 | 0x3a26ec | 2 | 2 |
| 61 | 0x3a26f0 | 0x3a2704 | 1 | 2 |
| 62 | 0x3a2708 | 0x3a2714 | 1 | 1 |
| 63 | 0x3a2718 | 0x3a2728 | 2 | 2 |
| 64 | 0x3a278c | 0x3a2794 | 1 | 0 |
| 65 | 0x3a272c | 0x3a2740 | 1 | 0 |
| 66 | 0x3a277c | 0x3a2788 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x3a2448\n0x3a2463"]
    BB1["Block 1\n0x3a2464\n0x3a24b3"]
    BB2["Block 2\n0x3a24b4\n0x3a24c7"]
    BB3["Block 3\n0x3a24c8\n0x3a24d7"]
    BB4["Block 4\n0x3a24d8\n0x3a24e7"]
    BB5["Block 5\n0x3a24e8\n0x3a24ef"]
    BB6["Block 6\n0x3a24f0\n0x3a24f7"]
    BB7["Block 7\n0x3a24f8\n0x3a24ff"]
    BB8["Block 8\n0x3a2500\n0x3a2507"]
    BB9["Block 9\n0x3a2508\n0x3a251f"]
    BB10["Block 10\n0x3a2520\n0x3a2523"]
    BB11["Block 11\n0x3a2524\n0x3a2543"]
    BB12["Block 12\n0x3a2544\n0x3a2547"]
    BB13["Block 13\n0x3a2548\n0x3a254f"]
    BB14["Block 14\n0x3a2550\n0x3a2563"]
    BB15["Block 15\n0x3a2564\n0x3a2567"]
    BB16["Block 16\n0x3a2568\n0x3a256b"]
    BB17["Block 17\n0x3a256c\n0x3a2573"]
    BB18["Block 18\n0x3a2574\n0x3a2577"]
    BB19["Block 19\n0x3a2578\n0x3a257b"]
    BB20["Block 20\n0x3a257c\n0x3a258f"]
    BB21["Block 21\n0x3a2590\n0x3a259f"]
    BB22["Block 22\n0x3a25a0\n0x3a25af"]
    BB23["Block 23\n0x3a25b0\n0x3a25b3"]
    BB24["Block 24\n0x3a25b4\n0x3a25bf"]
    BB25["Block 25\n0x3a25c0\n0x3a25c3"]
    BB26["Block 26\n0x3a25c4\n0x3a25c7"]
    BB27["Block 27\n0x3a25c8\n0x3a25df"]
    BB28["Block 28\n0x3a25e0\n0x3a25e7"]
    BB29["Block 29\n0x3a25e8\n0x3a25f3"]
    BB30["Block 30\n0x3a25f4\n0x3a2603"]
    BB31["Block 31\n0x3a2604\n0x3a2607"]
    BB32["Block 32\n0x3a2608\n0x3a261b"]
    BB33["Block 33\n0x3a261c\n0x3a2663"]
    BB34["Block 34\n0x3a2664\n0x3a2683"]
    BB35["Block 35\n0x3a2684\n0x3a2693"]
    BB36["Block 36\n0x3a2694\n0x3a269f"]
    BB37["Block 37\n0x3a26a0\n0x3a26e3"]
    BB38["Block 38\n0x3a26e4\n0x3a26ef"]
    BB39["Block 39\n0x3a26f0\n0x3a2707"]
    BB40["Block 40\n0x3a2708\n0x3a2717"]
    BB41["Block 41\n0x3a2718\n0x3a272b"]
    BB42["Block 42\n0x3a272c\n0x3a2743"]
    BB43["Block 43\n0x3a2744\n0x3a274b"]
    BB44["Block 44\n0x3a274c\n0x3a275f"]
    BB45["Block 45\n0x3a2760\n0x3a2763"]
    BB46["Block 46\n0x3a2764\n0x3a2777"]
    BB47["Block 47\n0x3a2778\n0x3a277b"]
    BB48["Block 48\n0x3a277c\n0x3a278b"]
    BB49["Block 49\n0x3a278c\n0x3a2797"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB18
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB26
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB43
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB48
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB49
    BB41 -->|"FALL THROUGH"| BB42
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB32
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB33
    BB46 -->|"CONDITIONAL JUMP"| BB32
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a2448 | 0x3a2463 | 7 |
| 1 | 0x3a2464 | 0x3a24b3 | 20 |
| 2 | 0x3a24b4 | 0x3a24c7 | 5 |
| 3 | 0x3a24c8 | 0x3a24d7 | 4 |
| 4 | 0x3a24d8 | 0x3a24e7 | 4 |
| 5 | 0x3a24e8 | 0x3a24ef | 2 |
| 6 | 0x3a24f0 | 0x3a24f7 | 2 |
| 7 | 0x3a24f8 | 0x3a24ff | 2 |
| 8 | 0x3a2500 | 0x3a2507 | 2 |
| 9 | 0x3a2508 | 0x3a251f | 6 |
| 10 | 0x3a2520 | 0x3a2523 | 1 |
| 11 | 0x3a2524 | 0x3a2543 | 8 |
| 12 | 0x3a2544 | 0x3a2547 | 1 |
| 13 | 0x3a2548 | 0x3a254f | 2 |
| 14 | 0x3a2550 | 0x3a2563 | 5 |
| 15 | 0x3a2564 | 0x3a2567 | 1 |
| 16 | 0x3a2568 | 0x3a256b | 1 |
| 17 | 0x3a256c | 0x3a2573 | 2 |
| 18 | 0x3a2574 | 0x3a2577 | 1 |
| 19 | 0x3a2578 | 0x3a257b | 1 |
| 20 | 0x3a257c | 0x3a258f | 5 |
| 21 | 0x3a2590 | 0x3a259f | 4 |
| 22 | 0x3a25a0 | 0x3a25af | 4 |
| 23 | 0x3a25b0 | 0x3a25b3 | 1 |
| 24 | 0x3a25b4 | 0x3a25bf | 3 |
| 25 | 0x3a25c0 | 0x3a25c3 | 1 |
| 26 | 0x3a25c4 | 0x3a25c7 | 1 |
| 27 | 0x3a25c8 | 0x3a25df | 6 |
| 28 | 0x3a25e0 | 0x3a25e7 | 2 |
| 29 | 0x3a25e8 | 0x3a25f3 | 3 |
| 30 | 0x3a25f4 | 0x3a2603 | 4 |
| 31 | 0x3a2604 | 0x3a2607 | 1 |
| 32 | 0x3a2608 | 0x3a261b | 5 |
| 33 | 0x3a261c | 0x3a2663 | 18 |
| 34 | 0x3a2664 | 0x3a2683 | 8 |
| 35 | 0x3a2684 | 0x3a2693 | 4 |
| 36 | 0x3a2694 | 0x3a269f | 3 |
| 37 | 0x3a26a0 | 0x3a26e3 | 17 |
| 38 | 0x3a26e4 | 0x3a26ef | 3 |
| 39 | 0x3a26f0 | 0x3a2707 | 6 |
| 40 | 0x3a2708 | 0x3a2717 | 4 |
| 41 | 0x3a2718 | 0x3a272b | 5 |
| 42 | 0x3a272c | 0x3a2743 | 6 |
| 43 | 0x3a2744 | 0x3a274b | 2 |
| 44 | 0x3a274c | 0x3a275f | 5 |
| 45 | 0x3a2760 | 0x3a2763 | 1 |
| 46 | 0x3a2764 | 0x3a2777 | 5 |
| 47 | 0x3a2778 | 0x3a277b | 1 |
| 48 | 0x3a277c | 0x3a278b | 4 |
| 49 | 0x3a278c | 0x3a2797 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 6 | 7 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 11 | 18 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 22 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 42 |
| 35 | 45 |
| 49 | 50 |
| 55 | 56 |
| 56 | 57 |
| 56 | 58 |
| 56 | 59 |
| 55 | 60 |
| 60 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 63 | 65 |
| 60 | 66 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319130, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x327040, 8) |
| call_arg | callee: (ram, 0x31b8e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b8e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x39f3b4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_read_start_row["png_read_start_row"]
    png_read_start_row_caller["png_read_start_row"]
    png_read_start_row_caller --> png_read_start_row
    png_init_read_transformations_callee["png_init_read_transformations"]
    png_read_start_row -->|"call"| png_init_read_transformations_callee
    png_free_callee["png_free"]
    png_read_start_row -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_read_start_row -->|"call"| png_free_callee
    png_calloc_callee["png_calloc"]
    png_read_start_row -->|"call"| png_calloc_callee
    png_malloc_callee["png_malloc"]
    png_read_start_row -->|"call"| png_malloc_callee
    png_malloc_callee["png_malloc"]
    png_read_start_row -->|"call"| png_malloc_callee
    memset_callee["memset"]
    png_read_start_row -->|"call"| memset_callee
    png_free_callee["png_free"]
    png_read_start_row -->|"call"| png_free_callee
    png_inflate_claim_callee["png_inflate_claim"]
    png_read_start_row -->|"call"| png_inflate_claim_callee
    png_error_callee["png_error"]
    png_read_start_row -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_read_start_row -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_read_start_row` | `—` | `0x320350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_init_read_transformations` | `—` | `0x319130` | `0x3a2458` | No | Yes | png_init_read_transformations |
| `png_free` | `—` | `0x32cd20` | `0x3a266c` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x3a2678` | No | Yes | png_free |
| `png_calloc` | `—` | `0x327040` | `0x3a268c` | No | Yes | png_calloc |
| `png_malloc` | `—` | `0x31b8e0` | `0x3a269c` | No | Yes | png_malloc |
| `png_malloc` | `—` | `0x31b8e0` | `0x3a26ac` | No | Yes | png_malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3a26fc` | No | Yes | memset |
| `png_free` | `—` | `0x32cd20` | `0x3a2714` | No | Yes | png_free |
| `png_inflate_claim` | `—` | `0x39f3b4` | `0x3a2724` | No | No |  |
| `png_error` | `—` | `0x32b3a0` | `0x3a2788` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3a2794` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941258` | — | — | DATA | No | Yes |
| `0x32035c` | png_read_start_row | — | COMPUTED_CALL | Yes | Yes |
| `0x86a450` | — | — | INDIRECTION | No | Yes |
| `0x895ab0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_read_start_row | — | WRITE | Yes | Yes |
