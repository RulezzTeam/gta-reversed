# Function: `png_image_read_colormapped`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3971d4` |
| **Signature** | `int png_image_read_colormapped(png_voidp argument)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 154 |
| **Body Range** | `0x3971d4` .. `0x39743b` |

## Function Metadata

**Comment:**

pngread.c:3127
DWARF DIE: 177545
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3971d4
 * Signature: int png_image_read_colormapped(png_voidp argument)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_keep_unknown_chunks @ 0x321d30 | (global)
 * CALLEE: png_set_interlace_handling @ 0x32e150 | (global)
 * CALLEE: png_read_start_row @ 0x320350 | (global)
 * CALLEE: png_read_transform_info @ 0x32a660 | (global)
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * CALLEE: png_read_row @ 0x3949b0 | (global)
 * CALLEE: png_get_rowbytes @ 0x32cb50 | (global)
 * CALLEE: png_malloc @ 0x31b8e0 | (global)
 * CALLEE: png_safe_execute @ 0x32db70 | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: long | long
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_imagep anon_struct_104_9_a88dac66 * | typedef png_imagep anon_struct_104_9_a88dac66
 * TYPE: int | int
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

/* pngread.c:3127
   DWARF DIE: 177545
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_image_read_colormapped(png_voidp argument)

{
  png_structrp png_ptr;
  png_inforp info_ptr;
  png_uint_32 pVar1;
  int iVar2;
  png_size_t size;
  png_voidp ptr;
  png_imagep image_in;
  png_bytep row;
  long lVar3;
  
                    /* Unresolved local var: png_image_read_control * display@[???]
                       Unresolved local var: png_imagep image@[???]
                       Unresolved local var: png_controlp control@[???]
                       Unresolved local var: png_structrp png_ptr@[???]
                       Unresolved local var: int passes@[???]
                       Unresolved local var: png_inforp info_ptr@[???] */
  image_in = *(png_imagep *)argument;
                    /* Begin: inline void png_image_skip_unused_chunks(png_structrp png_ptr) */
  png_ptr = image_in->opaque->png_ptr;
  info_ptr = image_in->opaque->info_ptr;
  png_set_keep_unknown_chunks(png_ptr,1,(png_const_bytep)0x0,-1);
  png_set_keep_unknown_chunks(png_ptr,0,(png_const_bytep)"bKGD",6);
  iVar2 = 0;
  if (*(int *)((long)argument + 0x48) == 0) {
    iVar2 = png_set_interlace_handling(png_ptr);
  }
                    /* Begin: inline void png_read_update_info(png_structrp png_ptr, png_inforp
                       info_ptr) */
  if (png_ptr != (png_structrp)0x0) {
    if (((byte)png_ptr->flags >> 6 & 1) == 0) {
      png_read_start_row(png_ptr);
      png_read_transform_info(png_ptr,info_ptr);
    }
    else {
      png_app_error(png_ptr,"png_read_update_info/png_start_read_image: duplicate call");
    }
  }
  switch(*(undefined4 *)((long)argument + 0x48)) {
  case 0:
    if (((info_ptr->color_type == '\x03') || (info_ptr->color_type == '\0')) &&
       (info_ptr->bit_depth == '\b')) {
LAB_00397354:
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: ptrdiff_t row_bytes@[???]
                       Unresolved local var: png_voidp first_row@[???] */
      lVar3 = (long)*(int *)((long)argument + 0x10);
      row = *(png_bytep *)((long)argument + 8);
      if (*(int *)((long)argument + 0x10) < 0) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: char * ptr@[???] */
        row = row + -(lVar3 * (ulong)(image_in->height - 1));
        *(png_bytep *)((long)argument + 0x30) = row;
        *(long *)((long)argument + 0x38) = lVar3;
      }
      else {
        *(png_bytep *)((long)argument + 0x30) = row;
        *(long *)((long)argument + 0x38) = lVar3;
      }
      if (iVar2 == 0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: png_voidp row@[???]
                       Unresolved local var: int result@[???] */
        size = png_get_rowbytes(png_ptr,info_ptr);
        ptr = png_malloc(png_ptr,size);
        *(png_voidp *)((long)argument + 0x28) = ptr;
        iVar2 = png_safe_execute(image_in,png_image_read_and_map,argument);
        *(undefined8 *)((long)argument + 0x28) = 0;
        png_free(png_ptr,ptr);
      }
      else {
                    /* Begin: lexical_block_3
                       Unresolved local var: png_alloc_size_t row_bytes@[???] */
        if (0 < iVar2) {
          while( true ) {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: png_uint_32 y@[???]
                       Unresolved local var: png_bytep row@[???] */
            for (pVar1 = image_in->height; pVar1 != 0; pVar1 = pVar1 - 1) {
              png_read_row(png_ptr,row,(png_bytep)0x0);
              row = row + lVar3;
            }
            if (iVar2 < 2) break;
            row = *(png_bytep *)((long)argument + 0x30);
            iVar2 = iVar2 + -1;
          }
        }
        iVar2 = 1;
      }
      return iVar2;
    }
    break;
  case 1:
  case 2:
    if (((info_ptr->color_type == '\x04') && (info_ptr->bit_depth == '\b')) &&
       ((png_ptr->screen_gamma == 220000 && (image_in->colormap_entries == 0x100))))
    goto LAB_00397354;
    break;
  case 3:
    if (((info_ptr->color_type == '\x02') && (info_ptr->bit_depth == '\b')) &&
       ((png_ptr->screen_gamma == 220000 && (image_in->colormap_entries == 0xd8))))
    goto LAB_00397354;
    break;
  case 4:
    if ((((info_ptr->color_type == '\x06') && (info_ptr->bit_depth == '\b')) &&
        (png_ptr->screen_gamma == 220000)) && (image_in->colormap_entries == 0xf4))
    goto LAB_00397354;
  }
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,"bad color-map processing (internal error)");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3971f0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8)` | Load value from memory address |
| 1 | `0x3971f0` | **CAST** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x397200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 3 | `0x397200` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x397204` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8)` | Load value from memory address |
| 5 | `0x397204` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 6 | `0x397204` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x397204` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x39720c` | **CALL** | `` | `(ram, 0x321d30, 8), (unique, 0x48400, 8), (const, 0x1, 4), (const, 0x...` | Direct function call |
| 9 | `0x397224` | **CALL** | `` | `(ram, 0x321d30, 8), (unique, 0x48400, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 10 | `0x397224` | **COPY** | `(unique, 0x100000f9, 8)` | `(const, 0x8160d0, 8)` | Direct copy/assignment of a value |
| 11 | `0x397224` | **CAST** | `(unique, 0x100001c5, 8)` | `(unique, 0x100000f9, 8)` | Type cast without changing bit representation |
| 12 | `0x397228` | **INT_ADD** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001cd, 8), (const, 0x48, 8)` | Integer addition |
| 13 | `0x397228` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x397228` | **CAST** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x397228` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001d5, 8)` | Type cast without changing bit representation |
| 16 | `0x39722c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x397230` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x397230` | **CBRANCH** | `` | `(ram, 0x397240, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x397238` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e150, 8), (unique, 0x48400, 8)` | Direct function call |
| 20 | `0x397240` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x397240` | **CBRANCH** | `` | `(ram, 0x397274, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x397240` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x397244` | **LOAD** | `(unique, 0x100001b9, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x397244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x397244` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001b9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x397248` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000bd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x397248` | **CBRANCH** | `` | `(ram, 0x397264, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x397248` | **INT_RIGHT** | `(unique, 0x100000bc, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x397248` | **INT_AND** | `(unique, 0x100000bd, 1)` | `(unique, 0x100000bc, 1), (const, 0x1, 1)` | Bitwise AND |
| 30 | `0x397250` | **CALL** | `` | `(ram, 0x320350, 8), (unique, 0x48400, 8)` | Direct function call |
| 31 | `0x39725c` | **CALL** | `` | `(ram, 0x32a660, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)` | Direct function call |
| 32 | `0x397260` | **BRANCH** | `` | `(ram, 0x397274, 1)` | Unconditional jump to target address |
| 33 | `0x397270` | **CALL** | `` | `(ram, 0x3278e0, 8), (unique, 0x48400, 8), (unique, 0x10000101, 8)` | Direct function call |
| 34 | `0x397270` | **COPY** | `(unique, 0x10000101, 8)` | `(const, 0x8160ee, 8)` | Direct copy/assignment of a value |
| 35 | `0x397274` | **INT_ADD** | `(unique, 0x100001e5, 8)` | `(unique, 0x100001dd, 8), (const, 0x48, 8)` | Integer addition |
| 36 | `0x397274` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x397274` | **CAST** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x397274` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001e5, 8)` | Type cast without changing bit representation |
| 39 | `0x397298` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 40 | `0x39729c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x39729c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48700, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3972a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 43 | `0x3972a4` | **CBRANCH** | `` | `(ram, 0x39742c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3972a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x3972a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48700, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3972ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 47 | `0x3972b0` | **CBRANCH** | `` | `(ram, 0x39742c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3972b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x3972b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3972b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x35b60, 4)` | Integer equality comparison (==) |
| 51 | `0x3972bc` | **CBRANCH** | `` | `(ram, 0x39742c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3972c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x3972c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3972c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x100, 4)` | Integer equality comparison (==) |
| 55 | `0x3972c8` | **CBRANCH** | `` | `(ram, 0x397354, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3972d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x3972d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48700, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3972d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 59 | `0x3972d8` | **CBRANCH** | `` | `(ram, 0x3972e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3972dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 61 | `0x3972dc` | **CBRANCH** | `` | `(ram, 0x39742c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3972e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x3972e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48700, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3972e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 65 | `0x3972e8` | **CBRANCH** | `` | `(ram, 0x397354, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3972f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x3972f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48700, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3972f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 69 | `0x3972f8` | **CBRANCH** | `` | `(ram, 0x39742c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3972fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x3972fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48700, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x397300` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 73 | `0x397304` | **CBRANCH** | `` | `(ram, 0x39742c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x397308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x397308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x39730c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x35b60, 4)` | Integer equality comparison (==) |
| 77 | `0x397310` | **CBRANCH** | `` | `(ram, 0x39742c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x397314` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x397314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x397318` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xd8, 4)` | Integer equality comparison (==) |
| 81 | `0x39731c` | **CBRANCH** | `` | `(ram, 0x397354, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x397324` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x397324` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48700, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x397328` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 85 | `0x39732c` | **CBRANCH** | `` | `(ram, 0x39742c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x397330` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x397330` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48700, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x397334` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 89 | `0x397338` | **CBRANCH** | `` | `(ram, 0x39742c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x39733c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x39733c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x397340` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x35b60, 4)` | Integer equality comparison (==) |
| 93 | `0x397344` | **CBRANCH** | `` | `(ram, 0x39742c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x397348` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x397348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x39734c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xf4, 4)` | Integer equality comparison (==) |
| 97 | `0x397350` | **CBRANCH** | `` | `(ram, 0x39742c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x397354` | **INT_ADD** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001ed, 8), (const, 0x10, 8)` | Integer addition |
| 99 | `0x397354` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x397354` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 101 | `0x397354` | **CAST** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 102 | `0x397354` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001f5, 8)` | Type cast without changing bit representation |
| 103 | `0x397358` | **INT_ADD** | `(unique, 0x10000205, 8)` | `(unique, 0x100001fd, 8), (const, 0x8, 8)` | Integer addition |
| 104 | `0x397358` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x397358` | **CAST** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 106 | `0x397358` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000205, 8)` | Type cast without changing bit representation |
| 107 | `0x39735c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 108 | `0x39735c` | **CBRANCH** | `` | `(ram, 0x3973b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x397360` | **INT_ADD** | `(unique, 0x10000235, 8)` | `(unique, 0x1000022d, 8), (const, 0x30, 8)` | Integer addition |
| 110 | `0x397360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 111 | `0x397360` | **INT_ADD** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (const, 0x38, 8)` | Integer addition |
| 112 | `0x397360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40c8, 8)` | Store value to memory address |
| 113 | `0x397360` | **CAST** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 114 | `0x397360` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000235, 8)` | Type cast without changing bit representation |
| 115 | `0x397360` | **CAST** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 116 | `0x397360` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x10000245, 8)` | Type cast without changing bit representation |
| 117 | `0x39736c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 118 | `0x39736c` | **CBRANCH** | `` | `(ram, 0x39737c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 119 | `0x397374` | **INT_ADD** | `(unique, 0x10000275, 8)` | `(unique, 0x1000026d, 8), (const, 0x30, 8)` | Integer addition |
| 120 | `0x397374` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x397374` | **CAST** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 122 | `0x397374` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000275, 8)` | Type cast without changing bit representation |
| 123 | `0x397378` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 124 | `0x39737c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x39737c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100000cb, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x39737c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x39737c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x397380` | **INT_NOTEQUAL** | `(unique, 0x100000d8, 1)` | `(unique, 0x100000d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 129 | `0x397380` | **CBRANCH** | `` | `(ram, 0x3973a0, 1), (unique, 0x100000d8, 1)` | Conditional branch based on boolean condition |
| 130 | `0x397380` | **MULTIEQUAL** | `(unique, 0x100000d4, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x397380` | **MULTIEQUAL** | `(unique, 0x100000d9, 8)` | `(register, 0x40c0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x397390` | **CALL** | `` | `(ram, 0x3949b0, 8), (unique, 0x48400, 8), (unique, 0x100000d9, 8), (c...` | Direct function call |
| 133 | `0x397394` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x100000d4, 4), (const, 0x1, 4)` | Integer subtraction |
| 134 | `0x397398` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000d9, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x3973a4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x40b0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 136 | `0x3973a4` | **CBRANCH** | `` | `(ram, 0x397374, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 137 | `0x3973a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 138 | `0x3973ac` | **BRANCH** | `` | `(ram, 0x397414, 1)` | Unconditional jump to target address |
| 139 | `0x3973b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x3973b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3973b4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 142 | `0x3973b4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 143 | `0x3973b8` | **INT_MULT** | `(unique, 0x51b00, 8)` | `(register, 0x40c8, 8), (register, 0x4040, 8)` | Integer multiplication |
| 144 | `0x3973b8` | **INT_2COMP** | `(register, 0x4040, 8)` | `(unique, 0x51b00, 8)` | Two's complement negation (unary minus) |
| 145 | `0x3973bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3973c0` | **INT_ADD** | `(unique, 0x10000215, 8)` | `(unique, 0x1000020d, 8), (const, 0x30, 8)` | Integer addition |
| 147 | `0x3973c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 148 | `0x3973c0` | **INT_ADD** | `(unique, 0x10000225, 8)` | `(unique, 0x1000021d, 8), (const, 0x38, 8)` | Integer addition |
| 149 | `0x3973c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40c8, 8)` | Store value to memory address |
| 150 | `0x3973c0` | **CAST** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 151 | `0x3973c0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000215, 8)` | Type cast without changing bit representation |
| 152 | `0x3973c0` | **CAST** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 153 | `0x3973c0` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x10000225, 8)` | Type cast without changing bit representation |
| 154 | `0x3973c4` | **INT_EQUAL** | `(unique, 0x100000d3, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 155 | `0x3973c4` | **CBRANCH** | `` | `(ram, 0x397368, 1), (unique, 0x100000d3, 1)` | Conditional branch based on boolean condition |
| 156 | `0x3973c4` | **MULTIEQUAL** | `(unique, 0x100000cb, 8)` | `(unique, 0x24100, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3973d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb50, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)` | Direct function call |
| 158 | `0x3973dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (unique, 0x48400, 8), (register, 0x4000, 8)` | Direct function call |
| 159 | `0x3973f4` | **INT_ADD** | `(unique, 0x10000255, 8)` | `(unique, 0x1000024d, 8), (const, 0x28, 8)` | Integer addition |
| 160 | `0x3973f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 161 | `0x3973f4` | **CAST** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 162 | `0x3973f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000255, 8)` | Type cast without changing bit representation |
| 163 | `0x3973f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32db70, 8), (register, 0x40a8, 8), (unique, 0x100000f1, 8), (...` | Direct function call |
| 164 | `0x3973f8` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0x3982a8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x397408` | **INT_ADD** | `(unique, 0x10000265, 8)` | `(unique, 0x1000025d, 8), (const, 0x28, 8)` | Integer addition |
| 166 | `0x397408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 167 | `0x397408` | **CAST** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 168 | `0x397408` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000265, 8)` | Type cast without changing bit representation |
| 169 | `0x39740c` | **CALL** | `` | `(ram, 0x32cd20, 8), (unique, 0x48400, 8), (register, 0x4000, 8)` | Direct function call |
| 170 | `0x397414` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x397428` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 172 | `0x397428` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 173 | `0x397438` | **CALL** | `` | `(ram, 0x32b3a0, 8), (unique, 0x48400, 8), (unique, 0x10000109, 8)` | Direct function call |
| 174 | `0x397438` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 175 | `0x397438` | **COPY** | `(unique, 0x10000109, 8)` | `(const, 0x8167ed, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| row | (unique, 0x24100, 8) | ? | — | 363 | 1317 | 954 |
| row | (unique, 0x24100, 8) | ? | — | 299 | 1321 | 1022 |
| row | (unique, 0x100000cb, 8) | ? | — | 1068 | 1317 | 249 |
| row | (unique, 0x100000d9, 8) | ? | — | 293 | 1321 | 1028 |
| row | (register, 0x40c0, 8) | ? | — | 1068 | 1321 | 253 |
| row | (register, 0x40c0, 8) | ? | — | 318 | 1068 | 750 |
| row | (register, 0x40c0, 8) | ? | — | 226 | 1317 | 1091 |
| lVar3 | (register, 0x40c8, 8) | ? | — | 224 | 372 | 148 |
| info_ptr | (unique, 0x48700, 8) | ? | — | 45 | 1356 | 1311 |
| argument | (register, 0x4000, 8) | ? | — | 343 | 1386 | 1043 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 285 | 1319 | 1034 |
| pVar1 | (unique, 0x78c00, 4) | ? | — | 294 | 1319 | 1025 |
| pVar1 | (unique, 0x100000d4, 4) | ? | — | 287 | 1319 | 1032 |
| png_ptr | (unique, 0x48400, 8) | ? | — | 43 | 1357 | 1314 |
| ptr | (register, 0x4000, 8) | ? | — | 328 | 351 | 23 |
| image_in | (register, 0x40a8, 8) | ? | — | 36 | 1360 | 1324 |
| iVar2 | (unique, 0x78c00, 4) | ? | — | 319 | 1088 | 769 |
| iVar2 | (register, 0x4000, 4) | ? | — | 76 | 1087 | 1011 |
| iVar2 | (register, 0x4000, 4) | ? | — | 857 | 1128 | 271 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1126 | 1128 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 343 | 1128 | 785 |
| iVar2 | (register, 0x40b0, 4) | ? | — | 315 | 1088 | 773 |
| iVar2 | (register, 0x40b0, 4) | ? | — | 250 | 1088 | 838 |
| iVar2 | (register, 0x40b0, 4) | ? | — | 1086 | 1087 | 1 |
| size | (register, 0x4000, 8) | ? | — | 324 | 328 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| argument | typedef png_voidp void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| row | (unique, 0x100000cb, 8) | 0x3973c4 | MULTIEQUAL@0x39737c |
| row | (unique, 0x100000d9, 8) | 0x397380 | CALL@0x397390, PTRADD@0x397398 |
| row | (register, 0x40c0, 8) | 0x39737c | MULTIEQUAL@0x397380 |
| pVar1 | (unique, 0x100000d4, 4) | 0x397380 | INT_NOTEQUAL@0x397380, INT_SUB@0x397394 |
| iVar2 | (register, 0x4000, 4) | 0x397414 | COPY@0x397428 |
| iVar2 | (register, 0x40b0, 4) | 0x39737c | INT_SLESS@0x3973a4, INT_ADD@0x397378 |
| iVar2 | (register, 0x40b0, 4) | 0x397240 | INT_EQUAL@0x3973c4, INT_SLESS@0x39736c, MULTIEQUAL@0x39737c |

### SSA Def-Use Graph

Nodes: 25 | Edges: 103

## Decompiler AST

Nodes: 389 | Edges: 388

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3971d4 | — |
| block_1 | BlockNode | B1 | 0x397234 | — |
| block_2 | BlockNode | B2 | 0x397240 | — |
| block_3 | BlockNode | B3 | 0x397244 | — |
| block_4 | BlockNode | B4 | 0x397264 | — |
| block_5 | BlockNode | B5 | 0x39724c | — |
| block_6 | BlockNode | B6 | 0x397274 | — |
| block_7 | BlockNode | B7 | 0x397324 | — |
| block_8 | BlockNode | B8 | 0x397330 | — |
| block_9 | BlockNode | B9 | 0x39733c | — |
| block_10 | BlockNode | B10 | 0x397348 | — |
| block_11 | BlockNode | B11 | 0x3972f0 | — |
| block_12 | BlockNode | B12 | 0x3972fc | — |
| block_13 | BlockNode | B13 | 0x397308 | — |
| block_14 | BlockNode | B14 | 0x397314 | — |
| block_15 | BlockNode | B15 | 0x39729c | — |
| block_16 | BlockNode | B16 | 0x3972a8 | — |
| block_17 | BlockNode | B17 | 0x3972b4 | — |
| block_18 | BlockNode | B18 | 0x3972c0 | — |
| block_19 | BlockNode | B19 | 0x3972d0 | — |
| block_20 | BlockNode | B20 | 0x3972dc | — |
| block_21 | BlockNode | B21 | 0x3972e0 | — |
| block_22 | BlockNode | B22 | 0x397354 | — |
| block_23 | BlockNode | B23 | 0x3973b0 | — |
| block_24 | BlockNode | B24 | 0x397360 | — |
| block_25 | BlockNode | B25 | 0x3973c4 | — |
| block_26 | BlockNode | B26 | 0x3973c8 | — |
| block_27 | BlockNode | B27 | 0x397368 | — |
| block_28 | BlockNode | B28 | 0x39737c | — |
| block_29 | BlockNode | B29 | 0x397380 | — |
| block_30 | BlockNode | B30 | 0x397384 | — |
| block_31 | BlockNode | B31 | 0x3973a0 | — |
| block_32 | BlockNode | B32 | 0x397374 | — |
| block_33 | BlockNode | B33 | 0x3973a8 | — |
| block_34 | BlockNode | B34 | 0x397414 | — |
| block_35 | BlockNode | B35 | 0x39742c | — |
| stmt_0 | StmtNode | load | 0x3971f0 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100001bd, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3971f0 | 1 |
| expr_3 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x397200 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x397200 | 3 |
| expr_7 | ExprNode | (unique, 0x10000111, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x397204 | 4 |
| expr_9 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100001a9, 8) | — | — |
| stmt_10 | StmtNode | load | 0x397204 | 5 |
| expr_11 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x397204 | 6 |
| expr_13 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x397204 | 7 |
| expr_15 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x39720c | 8 |
| expr_17 | ExprNode | None (ram, 0x321d30, 8), (unique, 0x48400, 8), (const, 0x1, 4), (const, 0x0, ... | — | — |
| stmt_18 | StmtNode | call | 0x397224 | 9 |
| expr_19 | ExprNode | None (ram, 0x321d30, 8), (unique, 0x48400, 8), (const, 0x0, 4), (unique, 0x10... | — | — |
| stmt_20 | StmtNode | assignment | 0x397224 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f9, 8) (const, 0x8160d0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x397224 | 11 |
| expr_23 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100000f9, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x397228 | 12 |
| expr_25 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001cd, 8), (const, 0x48, 8) | — | — |
| stmt_26 | StmtNode | load | 0x397228 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x397228 | 14 |
| expr_29 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x397228 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d5, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x39722c | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x397230 | 17 |
| expr_35 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x397230 | 18 |
| expr_37 | ExprNode | None (ram, 0x397240, 1), (unique, 0x31300, 1) | — | — |
| stmt_38 | StmtNode | call | 0x397238 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x32e150, 8), (unique, 0x48400, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x397240 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x397240 | 21 |
| expr_43 | ExprNode | None (ram, 0x397274, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x397240 | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | load | 0x397244 | 23 |
| expr_47 | ExprNode | (unique, 0x100001b9, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x397244 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x168, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x397244 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100001b9, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x397248 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000bd, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x397248 | 27 |
| expr_55 | ExprNode | None (ram, 0x397264, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x397248 | 28 |
| expr_57 | ExprNode | (unique, 0x100000bc, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x397248 | 29 |
| expr_59 | ExprNode | (unique, 0x100000bd, 1) (unique, 0x100000bc, 1), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | call | 0x397250 | 30 |
| expr_61 | ExprNode | None (ram, 0x320350, 8), (unique, 0x48400, 8) | — | — |
| stmt_62 | StmtNode | call | 0x39725c | 31 |
| expr_63 | ExprNode | None (ram, 0x32a660, 8), (unique, 0x48400, 8), (unique, 0x48700, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x397260 | 32 |
| expr_65 | ExprNode | None (ram, 0x397274, 1) | — | — |
| stmt_66 | StmtNode | call | 0x397270 | 33 |
| expr_67 | ExprNode | None (ram, 0x3278e0, 8), (unique, 0x48400, 8), (unique, 0x10000101, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x397270 | 34 |
| expr_69 | ExprNode | (unique, 0x10000101, 8) (const, 0x8160ee, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x397274 | 35 |
| expr_71 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100001dd, 8), (const, 0x48, 8) | — | — |
| stmt_72 | StmtNode | load | 0x397274 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x397274 | 37 |
| expr_75 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x397274 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e5, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x397298 | 39 |
| expr_79 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | load | 0x39729c | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x39729c | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48700, 8), (const, 0x25, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3972a0 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x3972a4 | 43 |
| expr_87 | ExprNode | None (ram, 0x39742c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x3972a8 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3972a8 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48700, 8), (const, 0x24, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3972ac | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x3972b0 | 47 |
| expr_95 | ExprNode | None (ram, 0x39742c, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | load | 0x3972b4 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3972b4 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x2dc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3972b8 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x35b60, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x3972bc | 51 |
| expr_103 | ExprNode | None (ram, 0x39742c, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | load | 0x3972c0 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3972c0 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x1c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3972c4 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x100, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3972c8 | 55 |
| expr_111 | ExprNode | None (ram, 0x397354, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | load | 0x3972d0 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3972d0 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48700, 8), (const, 0x25, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3972d4 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x3972d8 | 59 |
| expr_119 | ExprNode | None (ram, 0x3972e0, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3972dc | 60 |
| expr_121 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x3972dc | 61 |
| expr_123 | ExprNode | None (ram, 0x39742c, 1), (unique, 0x31300, 1) | — | — |
| stmt_124 | StmtNode | load | 0x3972e0 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3972e0 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48700, 8), (const, 0x24, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3972e4 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x3972e8 | 65 |
| expr_131 | ExprNode | None (ram, 0x397354, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | load | 0x3972f0 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3972f0 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48700, 8), (const, 0x25, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3972f4 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x3972f8 | 69 |
| expr_139 | ExprNode | None (ram, 0x39742c, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | load | 0x3972fc | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3972fc | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48700, 8), (const, 0x24, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x397300 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x397304 | 73 |
| expr_147 | ExprNode | None (ram, 0x39742c, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | load | 0x397308 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x397308 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x2dc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x39730c | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x35b60, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x397310 | 77 |
| expr_155 | ExprNode | None (ram, 0x39742c, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | load | 0x397314 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x397314 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x1c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x397318 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xd8, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x39731c | 81 |
| expr_163 | ExprNode | None (ram, 0x397354, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | load | 0x397324 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x397324 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48700, 8), (const, 0x25, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x397328 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x39732c | 85 |
| expr_171 | ExprNode | None (ram, 0x39742c, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x397330 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x397330 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48700, 8), (const, 0x24, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x397334 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x397338 | 89 |
| expr_179 | ExprNode | None (ram, 0x39742c, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | load | 0x39733c | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x39733c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x2dc, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x397340 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x35b60, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x397344 | 93 |
| expr_187 | ExprNode | None (ram, 0x39742c, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | load | 0x397348 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x397348 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x1c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x39734c | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xf4, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x397350 | 97 |
| expr_195 | ExprNode | None (ram, 0x39742c, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x397354 | 98 |
| expr_197 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001ed, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | load | 0x397354 | 99 |
| expr_199 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x397354 | 100 |
| expr_201 | ExprNode | (register, 0x40c8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x397354 | 101 |
| expr_203 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x397354 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f5, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x397358 | 103 |
| expr_207 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001fd, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | load | 0x397358 | 104 |
| expr_209 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x397358 | 105 |
| expr_211 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x397358 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000205, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x39735c | 107 |
| expr_215 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x39735c | 108 |
| expr_217 | ExprNode | None (ram, 0x3973b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x397360 | 109 |
| expr_219 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000022d, 8), (const, 0x30, 8) | — | — |
| stmt_220 | StmtNode | store | 0x397360 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40c0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x397360 | 111 |
| expr_223 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (const, 0x38, 8) | — | — |
| stmt_224 | StmtNode | store | 0x397360 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40c8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x397360 | 113 |
| expr_227 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x397360 | 114 |
| expr_229 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000235, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x397360 | 115 |
| expr_231 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x397360 | 116 |
| expr_233 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000245, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x39736c | 117 |
| expr_235 | ExprNode | (unique, 0x2200, 1) (const, 0x0, 4), (register, 0x40b0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x39736c | 118 |
| expr_237 | ExprNode | None (ram, 0x39737c, 1), (unique, 0x2200, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x397374 | 119 |
| expr_239 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1000026d, 8), (const, 0x30, 8) | — | — |
| stmt_240 | StmtNode | load | 0x397374 | 120 |
| expr_241 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x397374 | 121 |
| expr_243 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x397374 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000275, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x397378 | 123 |
| expr_247 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_248 | StmtNode | load | 0x39737c | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x39737c | 125 |
| expr_251 | ExprNode | (register, 0x40c0, 8) (unique, 0x100000cb, 8), (register, 0x40c0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x39737c | 126 |
| expr_253 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x78c00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x39737c | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x397380 | 128 |
| expr_257 | ExprNode | (unique, 0x100000d8, 1) (unique, 0x100000d4, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x397380 | 129 |
| expr_259 | ExprNode | None (ram, 0x3973a0, 1), (unique, 0x100000d8, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x397380 | 130 |
| expr_261 | ExprNode | (unique, 0x100000d4, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x397380 | 131 |
| expr_263 | ExprNode | (unique, 0x100000d9, 8) (register, 0x40c0, 8), (unique, 0x24100, 8) | — | — |
| stmt_264 | StmtNode | call | 0x397390 | 132 |
| expr_265 | ExprNode | None (ram, 0x3949b0, 8), (unique, 0x48400, 8), (unique, 0x100000d9, 8), (cons... | — | — |
| stmt_266 | StmtNode | assignment | 0x397394 | 133 |
| expr_267 | ExprNode | (unique, 0x78c00, 4) (unique, 0x100000d4, 4), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x397398 | 134 |
| expr_269 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000d9, 8), (register, 0x40c8, 8), (const, ... | — | — |
| stmt_270 | StmtNode | assignment | 0x3973a4 | 135 |
| expr_271 | ExprNode | (unique, 0x2200, 1) (register, 0x40b0, 4), (const, 0x2, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x3973a4 | 136 |
| expr_273 | ExprNode | None (ram, 0x397374, 1), (unique, 0x2200, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3973a8 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x3973ac | 138 |
| expr_277 | ExprNode | None (ram, 0x397414, 1) | — | — |
| stmt_278 | StmtNode | load | 0x3973b0 | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3973b0 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3973b4 | 141 |
| expr_283 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3973b4 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3973b8 | 143 |
| expr_287 | ExprNode | (unique, 0x51b00, 8) (register, 0x40c8, 8), (register, 0x4040, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3973b8 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (unique, 0x51b00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3973bc | 145 |
| expr_291 | ExprNode | (unique, 0x24100, 8) (register, 0x40c0, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_292 | StmtNode | assignment | 0x3973c0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000020d, 8), (const, 0x30, 8) | — | — |
| stmt_294 | StmtNode | store | 0x3973c0 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3973c0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000225, 8) (unique, 0x1000021d, 8), (const, 0x38, 8) | — | — |
| stmt_298 | StmtNode | store | 0x3973c0 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40c8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3973c0 | 150 |
| expr_301 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3973c0 | 151 |
| expr_303 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000215, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3973c0 | 152 |
| expr_305 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3973c0 | 153 |
| expr_307 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000225, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3973c4 | 154 |
| expr_309 | ExprNode | (unique, 0x100000d3, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x3973c4 | 155 |
| expr_311 | ExprNode | None (ram, 0x397368, 1), (unique, 0x100000d3, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3973c4 | 156 |
| expr_313 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x24100, 8), (register, 0x40c0, 8) | — | — |
| stmt_314 | StmtNode | call | 0x3973d0 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb50, 8), (unique, 0x48400, 8), (unique, 0x48... | — | — |
| stmt_316 | StmtNode | call | 0x3973dc | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (ram, 0x31b8e0, 8), (unique, 0x48400, 8), (register, 0x... | — | — |
| stmt_318 | StmtNode | assignment | 0x3973f4 | 159 |
| expr_319 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000024d, 8), (const, 0x28, 8) | — | — |
| stmt_320 | StmtNode | store | 0x3973f4 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3973f4 | 161 |
| expr_323 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3973f4 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000255, 8) | — | — |
| stmt_326 | StmtNode | call | 0x3973f8 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 4) (ram, 0x32db70, 8), (register, 0x40a8, 8), (unique, 0x1... | — | — |
| stmt_328 | StmtNode | assignment | 0x3973f8 | 164 |
| expr_329 | ExprNode | (unique, 0x100000f1, 8) (const, 0x0, 8), (const, 0x3982a8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x397408 | 165 |
| expr_331 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000025d, 8), (const, 0x28, 8) | — | — |
| stmt_332 | StmtNode | store | 0x397408 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x397408 | 167 |
| expr_335 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x397408 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000265, 8) | — | — |
| stmt_338 | StmtNode | call | 0x39740c | 169 |
| expr_339 | ExprNode | None (ram, 0x32cd20, 8), (unique, 0x48400, 8), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x397414 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_342 | StmtNode | return | 0x397428 | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x397428 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_346 | StmtNode | call | 0x397438 | 173 |
| expr_347 | ExprNode | None (ram, 0x32b3a0, 8), (unique, 0x48400, 8), (unique, 0x10000109, 8) | — | — |
| stmt_348 | StmtNode | return | 0x397438 | 174 |
| expr_349 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x397438 | 175 |
| expr_351 | ExprNode | (unique, 0x10000109, 8) (const, 0x8167ed, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3971f0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100001bd, 8) | exact |
| 1 | 0x3971f0 | (unique, 0x100001bd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x397200 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 3 | 0x397200 | (unique, 0x10000111, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x397204 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100001a9, 8) | exact |
| 5 | 0x397204 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 6 | 0x397204 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x397204 | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x39720c | (ram, 0x321d30, 8)((unique, 0x48400, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0xffffffff, 4)) |  | (ram, 0x321d30, 8), (unique, 0x48400, 8), (const, 0x1, 4), (const, ... | inferred |
| 9 | 0x397224 | (ram, 0x321d30, 8)((unique, 0x48400, 8), (const, 0x0, 4), (unique, 0x100001c5, 8), (const, 0x6, 4)) |  | (ram, 0x321d30, 8), (unique, 0x48400, 8), (const, 0x0, 4), (unique,... | inferred |
| 10 | 0x397224 | (unique, 0x100000f9, 8) = copy((const, 0x8160d0, 8)) | (unique, 0x100000f9, 8) | (const, 0x8160d0, 8) | inferred |
| 11 | 0x397224 | (unique, 0x100001c5, 8) = cast((unique, 0x100000f9, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100000f9, 8) | inferred |
| 12 | 0x397228 | (unique, 0x100001d5, 8) = (unique, 0x100001cd, 8) + (const, 0x48, 8) | (unique, 0x100001d5, 8) | (unique, 0x100001cd, 8), (const, 0x48, 8) | exact |
| 13 | 0x397228 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x397228 | (unique, 0x100001cd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x397228 | (unique, 0xc000, 8) = cast((unique, 0x100001d5, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d5, 8) | inferred |
| 16 | 0x39722c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x397230 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x397230 | if ((unique, 0x31300, 1)) goto (ram, 0x397240, 1) |  | (ram, 0x397240, 1), (unique, 0x31300, 1) | inferred |
| 19 | 0x397238 | (register, 0x4000, 4) = (ram, 0x32e150, 8)((unique, 0x48400, 8)) | (register, 0x4000, 4) | (ram, 0x32e150, 8), (unique, 0x48400, 8) | inferred |
| 20 | 0x397240 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 21 | 0x397240 | if ((unique, 0x31600, 1)) goto (ram, 0x397274, 1) |  | (ram, 0x397274, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x397240 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x4000, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x4000, 4) | inferred |
| 23 | 0x397244 | (unique, 0x100001b9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001b9, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x397244 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x168, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x168, 8) | inferred |
| 25 | 0x397244 | (unique, 0x4a100, 1) = subpiece((unique, 0x100001b9, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001b9, 4), (const, 0x0, 4) | inferred |
| 26 | 0x397248 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000bd, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000bd, 1), (const, 0x0, 1) | inferred |
| 27 | 0x397248 | if ((unique, 0x30c00, 1)) goto (ram, 0x397264, 1) |  | (ram, 0x397264, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x397248 | (unique, 0x100000bc, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100000bc, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 29 | 0x397248 | (unique, 0x100000bd, 1) = int_and((unique, 0x100000bc, 1), (const, 0x1, 1)) | (unique, 0x100000bd, 1) | (unique, 0x100000bc, 1), (const, 0x1, 1) | inferred |
| 30 | 0x397250 | (ram, 0x320350, 8)((unique, 0x48400, 8)) |  | (ram, 0x320350, 8), (unique, 0x48400, 8) | inferred |
| 31 | 0x39725c | (ram, 0x32a660, 8)((unique, 0x48400, 8), (unique, 0x48700, 8)) |  | (ram, 0x32a660, 8), (unique, 0x48400, 8), (unique, 0x48700, 8) | inferred |
| 32 | 0x397260 | branch((ram, 0x397274, 1)) |  | (ram, 0x397274, 1) | inferred |
| 33 | 0x397270 | (ram, 0x3278e0, 8)((unique, 0x48400, 8), (unique, 0x10000101, 8)) |  | (ram, 0x3278e0, 8), (unique, 0x48400, 8), (unique, 0x10000101, 8) | inferred |
| 34 | 0x397270 | (unique, 0x10000101, 8) = copy((const, 0x8160ee, 8)) | (unique, 0x10000101, 8) | (const, 0x8160ee, 8) | inferred |
| 35 | 0x397274 | (unique, 0x100001e5, 8) = (unique, 0x100001dd, 8) + (const, 0x48, 8) | (unique, 0x100001e5, 8) | (unique, 0x100001dd, 8), (const, 0x48, 8) | exact |
| 36 | 0x397274 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x397274 | (unique, 0x100001dd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x397274 | (unique, 0xc000, 8) = cast((unique, 0x100001e5, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e5, 8) | inferred |
| 39 | 0x397298 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 40 | 0x39729c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x39729c | (unique, 0xbc00, 8) = ptrsub((unique, 0x48700, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x48700, 8), (const, 0x25, 8) | inferred |
| 42 | 0x3972a0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 43 | 0x3972a4 | if ((register, 0x108, 1)) goto (ram, 0x39742c, 1) |  | (ram, 0x39742c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x3972a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x3972a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48700, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x48700, 8), (const, 0x24, 8) | inferred |
| 46 | 0x3972ac | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 47 | 0x3972b0 | if ((register, 0x108, 1)) goto (ram, 0x39742c, 1) |  | (ram, 0x39742c, 1), (register, 0x108, 1) | inferred |
| 48 | 0x3972b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x3972b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x2dc, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x2dc, 8) | inferred |
| 50 | 0x3972b8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x35b60, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x35b60, 4) | inferred |
| 51 | 0x3972bc | if ((register, 0x108, 1)) goto (ram, 0x39742c, 1) |  | (ram, 0x39742c, 1), (register, 0x108, 1) | inferred |
| 52 | 0x3972c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x3972c0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x1c, 8) | inferred |
| 54 | 0x3972c4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x100, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x100, 4) | inferred |
| 55 | 0x3972c8 | if ((register, 0x108, 1)) goto (ram, 0x397354, 1) |  | (ram, 0x397354, 1), (register, 0x108, 1) | inferred |
| 56 | 0x3972d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x3972d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48700, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x48700, 8), (const, 0x25, 8) | inferred |
| 58 | 0x3972d4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 59 | 0x3972d8 | if ((register, 0x108, 1)) goto (ram, 0x3972e0, 1) |  | (ram, 0x3972e0, 1), (register, 0x108, 1) | inferred |
| 60 | 0x3972dc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 61 | 0x3972dc | if ((unique, 0x31300, 1)) goto (ram, 0x39742c, 1) |  | (ram, 0x39742c, 1), (unique, 0x31300, 1) | inferred |
| 62 | 0x3972e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x3972e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48700, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x48700, 8), (const, 0x24, 8) | inferred |
| 64 | 0x3972e4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 65 | 0x3972e8 | if ((register, 0x108, 1)) goto (ram, 0x397354, 1) |  | (ram, 0x397354, 1), (register, 0x108, 1) | inferred |
| 66 | 0x3972f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x3972f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48700, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x48700, 8), (const, 0x25, 8) | inferred |
| 68 | 0x3972f4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 69 | 0x3972f8 | if ((register, 0x108, 1)) goto (ram, 0x39742c, 1) |  | (ram, 0x39742c, 1), (register, 0x108, 1) | inferred |
| 70 | 0x3972fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x3972fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x48700, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x48700, 8), (const, 0x24, 8) | inferred |
| 72 | 0x397300 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 73 | 0x397304 | if ((register, 0x108, 1)) goto (ram, 0x39742c, 1) |  | (ram, 0x39742c, 1), (register, 0x108, 1) | inferred |
| 74 | 0x397308 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x397308 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x2dc, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x2dc, 8) | inferred |
| 76 | 0x39730c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x35b60, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x35b60, 4) | inferred |
| 77 | 0x397310 | if ((register, 0x108, 1)) goto (ram, 0x39742c, 1) |  | (ram, 0x39742c, 1), (register, 0x108, 1) | inferred |
| 78 | 0x397314 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x397314 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x1c, 8) | inferred |
| 80 | 0x397318 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xd8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xd8, 4) | inferred |
| 81 | 0x39731c | if ((register, 0x108, 1)) goto (ram, 0x397354, 1) |  | (ram, 0x397354, 1), (register, 0x108, 1) | inferred |
| 82 | 0x397324 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x397324 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48700, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x48700, 8), (const, 0x25, 8) | inferred |
| 84 | 0x397328 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 85 | 0x39732c | if ((register, 0x108, 1)) goto (ram, 0x39742c, 1) |  | (ram, 0x39742c, 1), (register, 0x108, 1) | inferred |
| 86 | 0x397330 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x397330 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48700, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x48700, 8), (const, 0x24, 8) | inferred |
| 88 | 0x397334 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 89 | 0x397338 | if ((register, 0x108, 1)) goto (ram, 0x39742c, 1) |  | (ram, 0x39742c, 1), (register, 0x108, 1) | inferred |
| 90 | 0x39733c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x39733c | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x2dc, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x2dc, 8) | inferred |
| 92 | 0x397340 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x35b60, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x35b60, 4) | inferred |
| 93 | 0x397344 | if ((register, 0x108, 1)) goto (ram, 0x39742c, 1) |  | (ram, 0x39742c, 1), (register, 0x108, 1) | inferred |
| 94 | 0x397348 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x397348 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x1c, 8) | inferred |
| 96 | 0x39734c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xf4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xf4, 4) | inferred |
| 97 | 0x397350 | if ((register, 0x108, 1)) goto (ram, 0x39742c, 1) |  | (ram, 0x39742c, 1), (register, 0x108, 1) | inferred |
| 98 | 0x397354 | (unique, 0x100001f5, 8) = (unique, 0x100001ed, 8) + (const, 0x10, 8) | (unique, 0x100001f5, 8) | (unique, 0x100001ed, 8), (const, 0x10, 8) | exact |
| 99 | 0x397354 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x397354 | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 101 | 0x397354 | (unique, 0x100001ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x397354 | (unique, 0xc000, 8) = cast((unique, 0x100001f5, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f5, 8) | inferred |
| 103 | 0x397358 | (unique, 0x10000205, 8) = (unique, 0x100001fd, 8) + (const, 0x8, 8) | (unique, 0x10000205, 8) | (unique, 0x100001fd, 8), (const, 0x8, 8) | exact |
| 104 | 0x397358 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x397358 | (unique, 0x100001fd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x397358 | (unique, 0xc200, 8) = cast((unique, 0x10000205, 8)) | (unique, 0xc200, 8) | (unique, 0x10000205, 8) | inferred |
| 107 | 0x39735c | (unique, 0x30c00, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 108 | 0x39735c | if ((unique, 0x30c00, 1)) goto (ram, 0x3973b0, 1) |  | (ram, 0x3973b0, 1), (unique, 0x30c00, 1) | inferred |
| 109 | 0x397360 | (unique, 0x10000235, 8) = (unique, 0x1000022d, 8) + (const, 0x30, 8) | (unique, 0x10000235, 8) | (unique, 0x1000022d, 8), (const, 0x30, 8) | exact |
| 110 | 0x397360 | *((unique, 0xef00, 8)) = (register, 0x40c0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40c0, 8) | exact |
| 111 | 0x397360 | (unique, 0x10000245, 8) = (unique, 0x1000023d, 8) + (const, 0x38, 8) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (const, 0x38, 8) | exact |
| 112 | 0x397360 | *((unique, 0x74100, 8)) = (register, 0x40c8, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40c8, 8) | exact |
| 113 | 0x397360 | (unique, 0x1000022d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8) | inferred |
| 114 | 0x397360 | (unique, 0xef00, 8) = cast((unique, 0x10000235, 8)) | (unique, 0xef00, 8) | (unique, 0x10000235, 8) | inferred |
| 115 | 0x397360 | (unique, 0x1000023d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8) | inferred |
| 116 | 0x397360 | (unique, 0x74100, 8) = cast((unique, 0x10000245, 8)) | (unique, 0x74100, 8) | (unique, 0x10000245, 8) | inferred |
| 117 | 0x39736c | (unique, 0x2200, 1) = int_sless((const, 0x0, 4), (register, 0x40b0, 4)) | (unique, 0x2200, 1) | (const, 0x0, 4), (register, 0x40b0, 4) | inferred |
| 118 | 0x39736c | if ((unique, 0x2200, 1)) goto (ram, 0x39737c, 1) |  | (ram, 0x39737c, 1), (unique, 0x2200, 1) | inferred |
| 119 | 0x397374 | (unique, 0x10000275, 8) = (unique, 0x1000026d, 8) + (const, 0x30, 8) | (unique, 0x10000275, 8) | (unique, 0x1000026d, 8), (const, 0x30, 8) | exact |
| 120 | 0x397374 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x397374 | (unique, 0x1000026d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8) | inferred |
| 122 | 0x397374 | (unique, 0xc200, 8) = cast((unique, 0x10000275, 8)) | (unique, 0xc200, 8) | (unique, 0x10000275, 8) | inferred |
| 123 | 0x397378 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 124 | 0x39737c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x39737c | (register, 0x40c0, 8) = phi((unique, 0x100000cb, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x100000cb, 8), (register, 0x40c0, 8) | inferred |
| 126 | 0x39737c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x78c00, 4) | inferred |
| 127 | 0x39737c | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 128 | 0x397380 | (unique, 0x100000d8, 1) = int_notequal((unique, 0x100000d4, 4), (const, 0x0, 4)) | (unique, 0x100000d8, 1) | (unique, 0x100000d4, 4), (const, 0x0, 4) | inferred |
| 129 | 0x397380 | if ((unique, 0x100000d8, 1)) goto (ram, 0x3973a0, 1) |  | (ram, 0x3973a0, 1), (unique, 0x100000d8, 1) | inferred |
| 130 | 0x397380 | (unique, 0x100000d4, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (unique, 0x100000d4, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 131 | 0x397380 | (unique, 0x100000d9, 8) = phi((register, 0x40c0, 8), (unique, 0x24100, 8)) | (unique, 0x100000d9, 8) | (register, 0x40c0, 8), (unique, 0x24100, 8) | inferred |
| 132 | 0x397390 | (ram, 0x3949b0, 8)((unique, 0x48400, 8), (unique, 0x100000d9, 8), (const, 0x0, 8)) |  | (ram, 0x3949b0, 8), (unique, 0x48400, 8), (unique, 0x100000d9, 8), ... | inferred |
| 133 | 0x397394 | (unique, 0x78c00, 4) = (unique, 0x100000d4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x100000d4, 4), (const, 0x1, 4) | exact |
| 134 | 0x397398 | (unique, 0x24100, 8) = ptradd((unique, 0x100000d9, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000d9, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 135 | 0x3973a4 | (unique, 0x2200, 1) = int_sless((register, 0x40b0, 4), (const, 0x2, 4)) | (unique, 0x2200, 1) | (register, 0x40b0, 4), (const, 0x2, 4) | inferred |
| 136 | 0x3973a4 | if ((unique, 0x2200, 1)) goto (ram, 0x397374, 1) |  | (ram, 0x397374, 1), (unique, 0x2200, 1) | inferred |
| 137 | 0x3973a8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 138 | 0x3973ac | branch((ram, 0x397414, 1)) |  | (ram, 0x397414, 1) | inferred |
| 139 | 0x3973b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x3973b0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 141 | 0x3973b4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 142 | 0x3973b4 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 143 | 0x3973b8 | (unique, 0x51b00, 8) = int_mult((register, 0x40c8, 8), (register, 0x4040, 8)) | (unique, 0x51b00, 8) | (register, 0x40c8, 8), (register, 0x4040, 8) | inferred |
| 144 | 0x3973b8 | (register, 0x4040, 8) = int_2comp((unique, 0x51b00, 8)) | (register, 0x4040, 8) | (unique, 0x51b00, 8) | inferred |
| 145 | 0x3973bc | (unique, 0x24100, 8) = ptradd((register, 0x40c0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40c0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 146 | 0x3973c0 | (unique, 0x10000215, 8) = (unique, 0x1000020d, 8) + (const, 0x30, 8) | (unique, 0x10000215, 8) | (unique, 0x1000020d, 8), (const, 0x30, 8) | exact |
| 147 | 0x3973c0 | *((unique, 0xef00, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8) | exact |
| 148 | 0x3973c0 | (unique, 0x10000225, 8) = (unique, 0x1000021d, 8) + (const, 0x38, 8) | (unique, 0x10000225, 8) | (unique, 0x1000021d, 8), (const, 0x38, 8) | exact |
| 149 | 0x3973c0 | *((unique, 0x74100, 8)) = (register, 0x40c8, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40c8, 8) | exact |
| 150 | 0x3973c0 | (unique, 0x1000020d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8) | inferred |
| 151 | 0x3973c0 | (unique, 0xef00, 8) = cast((unique, 0x10000215, 8)) | (unique, 0xef00, 8) | (unique, 0x10000215, 8) | inferred |
| 152 | 0x3973c0 | (unique, 0x1000021d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8) | inferred |
| 153 | 0x3973c0 | (unique, 0x74100, 8) = cast((unique, 0x10000225, 8)) | (unique, 0x74100, 8) | (unique, 0x10000225, 8) | inferred |
| 154 | 0x3973c4 | (unique, 0x100000d3, 1) = int_equal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x100000d3, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 155 | 0x3973c4 | if ((unique, 0x100000d3, 1)) goto (ram, 0x397368, 1) |  | (ram, 0x397368, 1), (unique, 0x100000d3, 1) | inferred |
| 156 | 0x3973c4 | (unique, 0x100000cb, 8) = phi((unique, 0x24100, 8), (register, 0x40c0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x24100, 8), (register, 0x40c0, 8) | inferred |
| 157 | 0x3973d0 | (register, 0x4000, 8) = (ram, 0x32cb50, 8)((unique, 0x48400, 8), (unique, 0x48700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb50, 8), (unique, 0x48400, 8), (unique, 0x48700, 8) | inferred |
| 158 | 0x3973dc | (register, 0x4000, 8) = (ram, 0x31b8e0, 8)((unique, 0x48400, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31b8e0, 8), (unique, 0x48400, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x3973f4 | (unique, 0x10000255, 8) = (unique, 0x1000024d, 8) + (const, 0x28, 8) | (unique, 0x10000255, 8) | (unique, 0x1000024d, 8), (const, 0x28, 8) | exact |
| 160 | 0x3973f4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 161 | 0x3973f4 | (unique, 0x1000024d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8) | inferred |
| 162 | 0x3973f4 | (unique, 0xc200, 8) = cast((unique, 0x10000255, 8)) | (unique, 0xc200, 8) | (unique, 0x10000255, 8) | inferred |
| 163 | 0x3973f8 | (register, 0x4000, 4) = (ram, 0x32db70, 8)((register, 0x40a8, 8), (unique, 0x100000f1, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32db70, 8), (register, 0x40a8, 8), (unique, 0x100000f1, 8),... | inferred |
| 164 | 0x3973f8 | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0x3982a8, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0x3982a8, 8) | inferred |
| 165 | 0x397408 | (unique, 0x10000265, 8) = (unique, 0x1000025d, 8) + (const, 0x28, 8) | (unique, 0x10000265, 8) | (unique, 0x1000025d, 8), (const, 0x28, 8) | exact |
| 166 | 0x397408 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 167 | 0x397408 | (unique, 0x1000025d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8) | inferred |
| 168 | 0x397408 | (unique, 0xc200, 8) = cast((unique, 0x10000265, 8)) | (unique, 0xc200, 8) | (unique, 0x10000265, 8) | inferred |
| 169 | 0x39740c | (ram, 0x32cd20, 8)((unique, 0x48400, 8), (register, 0x4000, 8)) |  | (ram, 0x32cd20, 8), (unique, 0x48400, 8), (register, 0x4000, 8) | inferred |
| 170 | 0x397414 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 171 | 0x397428 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 172 | 0x397428 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 173 | 0x397438 | (ram, 0x32b3a0, 8)((unique, 0x48400, 8), (unique, 0x10000109, 8)) |  | (ram, 0x32b3a0, 8), (unique, 0x48400, 8), (unique, 0x10000109, 8) | inferred |
| 174 | 0x397438 | return  |  | (const, 0x1, 4) | inferred |
| 175 | 0x397438 | (unique, 0x10000109, 8) = copy((const, 0x8167ed, 8)) | (unique, 0x10000109, 8) | (const, 0x8167ed, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x3971d4\n0x397230"]
    BB1["Block 1\n0x397234\n0x39723c"]
    BB2["Block 2\n0x397240\n0x397240"]
    BB3["Block 3\n0x397244\n0x397248"]
    BB4["Block 4\n0x397264\n0x397270"]
    BB5["Block 5\n0x39724c\n0x397260"]
    BB6["Block 6\n0x397274\n0x397298"]
    BB7["Block 7\n0x397324\n0x39732c"]
    BB8["Block 8\n0x397330\n0x397338"]
    BB9["Block 9\n0x39733c\n0x397344"]
    BB10["Block 10\n0x397348\n0x397350"]
    BB11["Block 11\n0x3972f0\n0x3972f8"]
    BB12["Block 12\n0x3972fc\n0x397304"]
    BB13["Block 13\n0x397308\n0x397310"]
    BB14["Block 14\n0x397314\n0x39731c"]
    BB15["Block 15\n0x39729c\n0x3972a4"]
    BB16["Block 16\n0x3972a8\n0x3972b0"]
    BB17["Block 17\n0x3972b4\n0x3972bc"]
    BB18["Block 18\n0x3972c0\n0x3972c8"]
    BB19["Block 19\n0x3972d0\n0x3972d8"]
    BB20["Block 20\n0x3972dc\n0x3972dc"]
    BB21["Block 21\n0x3972e0\n0x3972e8"]
    BB22["Block 22\n0x397354\n0x39735c"]
    BB23["Block 23\n0x3973b0\n0x3973c4"]
    BB24["Block 24\n0x397360\n0x397364"]
    BB25["Block 25\n0x3973c4\n0x3973c4"]
    BB26["Block 26\n0x3973c8\n0x397410"]
    BB27["Block 27\n0x397368\n0x39736c"]
    BB28["Block 28\n0x39737c\n0x397380"]
    BB29["Block 29\n0x397380\n0x397380"]
    BB30["Block 30\n0x397384\n0x39739c"]
    BB31["Block 31\n0x3973a0\n0x3973a4"]
    BB32["Block 32\n0x397374\n0x397378"]
    BB33["Block 33\n0x3973a8\n0x3973ac"]
    BB34["Block 34\n0x397414\n0x397428"]
    BB35["Block 35\n0x39742c\n0x397438"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"switch case"| BB19
    BB6 -->|"switch case"| BB15
    BB6 -->|"switch case"| BB11
    BB6 -->|"switch case"| BB7
    BB6 -->|"switch case"| BB35
    BB7 -->|"branch false"| BB35
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB35
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB35
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB35
    BB10 -->|"branch true"| BB22
    BB11 -->|"branch false"| BB35
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB35
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB35
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB35
    BB14 -->|"branch true"| BB22
    BB15 -->|"branch false"| BB35
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB35
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB35
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB35
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB35
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB35
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB34
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB29
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB28
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3971d4 | 0x397230 | 0 | 2 |
| 1 | 0x397234 | 0x39723c | 1 | 1 |
| 2 | 0x397240 | 0x397240 | 2 | 2 |
| 3 | 0x397244 | 0x397248 | 1 | 2 |
| 4 | 0x397264 | 0x397270 | 1 | 1 |
| 5 | 0x39724c | 0x397260 | 1 | 1 |
| 6 | 0x397274 | 0x397298 | 3 | 5 |
| 7 | 0x397324 | 0x39732c | 1 | 2 |
| 8 | 0x397330 | 0x397338 | 1 | 2 |
| 9 | 0x39733c | 0x397344 | 1 | 2 |
| 10 | 0x397348 | 0x397350 | 1 | 2 |
| 11 | 0x3972f0 | 0x3972f8 | 1 | 2 |
| 12 | 0x3972fc | 0x397304 | 1 | 2 |
| 13 | 0x397308 | 0x397310 | 1 | 2 |
| 14 | 0x397314 | 0x39731c | 1 | 2 |
| 15 | 0x39729c | 0x3972a4 | 1 | 2 |
| 16 | 0x3972a8 | 0x3972b0 | 1 | 2 |
| 17 | 0x3972b4 | 0x3972bc | 1 | 2 |
| 18 | 0x3972c0 | 0x3972c8 | 1 | 2 |
| 19 | 0x3972d0 | 0x3972d8 | 1 | 2 |
| 20 | 0x3972dc | 0x3972dc | 1 | 2 |
| 21 | 0x3972e0 | 0x3972e8 | 2 | 2 |
| 22 | 0x397354 | 0x39735c | 4 | 2 |
| 23 | 0x3973b0 | 0x3973c4 | 1 | 1 |
| 24 | 0x397360 | 0x397364 | 1 | 1 |
| 25 | 0x3973c4 | 0x3973c4 | 2 | 2 |
| 26 | 0x3973c8 | 0x397410 | 1 | 1 |
| 27 | 0x397368 | 0x39736c | 1 | 2 |
| 28 | 0x39737c | 0x397380 | 2 | 1 |
| 29 | 0x397380 | 0x397380 | 2 | 2 |
| 30 | 0x397384 | 0x39739c | 1 | 1 |
| 31 | 0x3973a0 | 0x3973a4 | 1 | 2 |
| 32 | 0x397374 | 0x397378 | 1 | 1 |
| 33 | 0x3973a8 | 0x3973ac | 2 | 1 |
| 34 | 0x397414 | 0x397428 | 2 | 0 |
| 35 | 0x39742c | 0x397438 | 15 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x3971d4\n0x397233"]
    BB1["Block 1\n0x397234\n0x39723f"]
    BB2["Block 2\n0x397240\n0x397243"]
    BB3["Block 3\n0x397244\n0x39724b"]
    BB4["Block 4\n0x39724c\n0x397263"]
    BB5["Block 5\n0x397264\n0x397273"]
    BB6["Block 6\n0x397274\n0x39727f"]
    BB7["Block 7\n0x397280\n0x397297"]
    BB8["Block 8\n0x397298\n0x39729b"]
    BB9["Block 9\n0x39729c\n0x3972a7"]
    BB10["Block 10\n0x3972a8\n0x3972b3"]
    BB11["Block 11\n0x3972b4\n0x3972bf"]
    BB12["Block 12\n0x3972c0\n0x3972cb"]
    BB13["Block 13\n0x3972cc\n0x3972cf"]
    BB14["Block 14\n0x3972d0\n0x3972db"]
    BB15["Block 15\n0x3972dc\n0x3972df"]
    BB16["Block 16\n0x3972e0\n0x3972eb"]
    BB17["Block 17\n0x3972ec\n0x3972ef"]
    BB18["Block 18\n0x3972f0\n0x3972fb"]
    BB19["Block 19\n0x3972fc\n0x397307"]
    BB20["Block 20\n0x397308\n0x397313"]
    BB21["Block 21\n0x397314\n0x39731f"]
    BB22["Block 22\n0x397320\n0x397323"]
    BB23["Block 23\n0x397324\n0x39732f"]
    BB24["Block 24\n0x397330\n0x39733b"]
    BB25["Block 25\n0x39733c\n0x397347"]
    BB26["Block 26\n0x397348\n0x397353"]
    BB27["Block 27\n0x397354\n0x39735f"]
    BB28["Block 28\n0x397360\n0x397367"]
    BB29["Block 29\n0x397368\n0x39736f"]
    BB30["Block 30\n0x397370\n0x397373"]
    BB31["Block 31\n0x397374\n0x39737b"]
    BB32["Block 32\n0x39737c\n0x397383"]
    BB33["Block 33\n0x397384\n0x39739f"]
    BB34["Block 34\n0x3973a0\n0x3973a7"]
    BB35["Block 35\n0x3973a8\n0x3973af"]
    BB36["Block 36\n0x3973b0\n0x3973c7"]
    BB37["Block 37\n0x3973c8\n0x397413"]
    BB38["Block 38\n0x397414\n0x39742b"]
    BB39["Block 39\n0x39742c\n0x39743b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB39
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"COMPUTED JUMP"| BB14
    BB8 -->|"COMPUTED JUMP"| BB9
    BB8 -->|"COMPUTED JUMP"| BB18
    BB8 -->|"COMPUTED JUMP"| BB23
    BB9 -->|"CONDITIONAL JUMP"| BB39
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB39
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB39
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB27
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB39
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB39
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB27
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB39
    BB18 -->|"CONDITIONAL JUMP"| BB39
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB39
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB39
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB39
    BB23 -->|"CONDITIONAL JUMP"| BB39
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB39
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB39
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB39
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB37
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB31
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB38
    BB36 -->|"CONDITIONAL JUMP"| BB29
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3971d4 | 0x397233 | 24 |
| 1 | 0x397234 | 0x39723f | 3 |
| 2 | 0x397240 | 0x397243 | 1 |
| 3 | 0x397244 | 0x39724b | 2 |
| 4 | 0x39724c | 0x397263 | 6 |
| 5 | 0x397264 | 0x397273 | 4 |
| 6 | 0x397274 | 0x39727f | 3 |
| 7 | 0x397280 | 0x397297 | 6 |
| 8 | 0x397298 | 0x39729b | 1 |
| 9 | 0x39729c | 0x3972a7 | 3 |
| 10 | 0x3972a8 | 0x3972b3 | 3 |
| 11 | 0x3972b4 | 0x3972bf | 3 |
| 12 | 0x3972c0 | 0x3972cb | 3 |
| 13 | 0x3972cc | 0x3972cf | 1 |
| 14 | 0x3972d0 | 0x3972db | 3 |
| 15 | 0x3972dc | 0x3972df | 1 |
| 16 | 0x3972e0 | 0x3972eb | 3 |
| 17 | 0x3972ec | 0x3972ef | 1 |
| 18 | 0x3972f0 | 0x3972fb | 3 |
| 19 | 0x3972fc | 0x397307 | 3 |
| 20 | 0x397308 | 0x397313 | 3 |
| 21 | 0x397314 | 0x39731f | 3 |
| 22 | 0x397320 | 0x397323 | 1 |
| 23 | 0x397324 | 0x39732f | 3 |
| 24 | 0x397330 | 0x39733b | 3 |
| 25 | 0x39733c | 0x397347 | 3 |
| 26 | 0x397348 | 0x397353 | 3 |
| 27 | 0x397354 | 0x39735f | 3 |
| 28 | 0x397360 | 0x397367 | 2 |
| 29 | 0x397368 | 0x39736f | 2 |
| 30 | 0x397370 | 0x397373 | 1 |
| 31 | 0x397374 | 0x39737b | 2 |
| 32 | 0x39737c | 0x397383 | 2 |
| 33 | 0x397384 | 0x39739f | 7 |
| 34 | 0x3973a0 | 0x3973a7 | 2 |
| 35 | 0x3973a8 | 0x3973af | 2 |
| 36 | 0x3973b0 | 0x3973c7 | 6 |
| 37 | 0x3973c8 | 0x397413 | 19 |
| 38 | 0x397414 | 0x39742b | 6 |
| 39 | 0x39742c | 0x39743b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 6 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 6 | 19 |
| 19 | 20 |
| 19 | 21 |
| 6 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 27 | 33 |
| 25 | 34 |
| 6 | 35 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 6 | — | 5 | 0..4 | 19, 15, 11, 7, 35 | out_edges=5 |
| jump_table_candidate | 6 | 0x397298 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | argument | typedef png_voidp void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321d30, 8) |
| call_arg | callee: (ram, 0x321d30, 8) |
| call_arg | callee: (ram, 0x32e150, 8) |
| call_arg | callee: (ram, 0x320350, 8) |
| call_arg | callee: (ram, 0x32a660, 8) |
| call_arg | callee: (ram, 0x3278e0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x3949b0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32cb50, 8) |
| call_arg | callee: (ram, 0x31b8e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32db70, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_image_read_colormapped["png_image_read_colormapped"]
    png_set_keep_unknown_chunks_callee["png_set_keep_unknown_chunks"]
    png_image_read_colormapped -->|"call"| png_set_keep_unknown_chunks_callee
    png_set_keep_unknown_chunks_callee["png_set_keep_unknown_chunks"]
    png_image_read_colormapped -->|"call"| png_set_keep_unknown_chunks_callee
    png_set_interlace_handling_callee["png_set_interlace_handling"]
    png_image_read_colormapped -->|"call"| png_set_interlace_handling_callee
    png_read_start_row_callee["png_read_start_row"]
    png_image_read_colormapped -->|"call"| png_read_start_row_callee
    png_read_transform_info_callee["png_read_transform_info"]
    png_image_read_colormapped -->|"call"| png_read_transform_info_callee
    png_app_error_callee["png_app_error"]
    png_image_read_colormapped -->|"call"| png_app_error_callee
    png_read_row_callee["png_read_row"]
    png_image_read_colormapped -->|"call"| png_read_row_callee
    png_get_rowbytes_callee["png_get_rowbytes"]
    png_image_read_colormapped -->|"call"| png_get_rowbytes_callee
    png_malloc_callee["png_malloc"]
    png_image_read_colormapped -->|"call"| png_malloc_callee
    png_safe_execute_callee["png_safe_execute"]
    png_image_read_colormapped -->|"call"| png_safe_execute_callee
    png_free_callee["png_free"]
    png_image_read_colormapped -->|"call"| png_free_callee
    png_error_callee["png_error"]
    png_image_read_colormapped -->|"call"| png_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_keep_unknown_chunks` | `—` | `0x321d30` | `0x39720c` | No | Yes | png_set_keep_unknown_chunks |
| `png_set_keep_unknown_chunks` | `—` | `0x321d30` | `0x397224` | No | Yes | png_set_keep_unknown_chunks |
| `png_set_interlace_handling` | `—` | `0x32e150` | `0x397238` | No | Yes | png_set_interlace_handling |
| `png_read_start_row` | `—` | `0x320350` | `0x397250` | No | Yes | png_read_start_row |
| `png_read_transform_info` | `—` | `0x32a660` | `0x39725c` | No | Yes | png_read_transform_info |
| `png_app_error` | `—` | `0x3278e0` | `0x397270` | No | Yes | png_app_error |
| `png_read_row` | `—` | `0x3949b0` | `0x397390` | No | No |  |
| `png_get_rowbytes` | `—` | `0x32cb50` | `0x3973d0` | No | Yes | png_get_rowbytes |
| `png_malloc` | `—` | `0x31b8e0` | `0x3973dc` | No | Yes | png_malloc |
| `png_safe_execute` | `—` | `0x32db70` | `0x3973f8` | No | Yes | png_safe_execute |
| `png_free` | `—` | `0x32cd20` | `0x39740c` | No | Yes | png_free |
| `png_error` | `—` | `0x32b3a0` | `0x397438` | No | Yes | png_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a1d0` | — | — | INDIRECTION | No | Yes |
| `0x894fb0` | — | — | DATA | No | Yes |
| `0x395f1c` | png_image_finish_read | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | png_image_read_colormapped | — | WRITE | Yes | Yes |
