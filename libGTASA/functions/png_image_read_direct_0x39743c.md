# Function: `png_image_read_direct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39743c` |
| **Signature** | `int png_image_read_direct(png_voidp argument)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 339 |
| **Body Range** | `0x39743c` .. `0x397987` |

## Function Metadata

**Comment:**

pngread.c:3666
DWARF DIE: 1776c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39743c
 * Signature: int png_image_read_direct(png_voidp argument)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_expand @ 0x31a320 | (global)
 * CALLEE: png_set_rgb_to_gray_fixed @ 0x3267c0 | (global)
 * CALLEE: png_set_gray_to_rgb @ 0x3244d0 | (global)
 * CALLEE: png_set_alpha_mode_fixed @ 0x32fd60 | (global)
 * CALLEE: png_muldiv @ 0x32d2b0 | (global)
 * CALLEE: png_gamma_significant @ 0x31cf40 | (global)
 * CALLEE: png_set_expand_16 @ 0x320ca0 | (global)
 * CALLEE: png_set_scale_16 @ 0x31d430 | (global)
 * CALLEE: png_set_add_alpha @ 0x31cda0 | (global)
 * CALLEE: png_set_keep_unknown_chunks @ 0x321d30 | (global)
 * CALLEE: png_set_interlace_handling @ 0x32e150 | (global)
 * CALLEE: png_read_start_row @ 0x320350 | (global)
 * CALLEE: png_read_transform_info @ 0x32a660 | (global)
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * CALLEE: png_get_rowbytes @ 0x32cb50 | (global)
 * CALLEE: png_malloc @ 0x31b8e0 | (global)
 * CALLEE: png_safe_execute @ 0x32db70 | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_set_bgr @ 0x321c60 | (global)
 * CALLEE: png_set_swap_alpha @ 0x31eba0 | (global)
 * CALLEE: png_set_swap @ 0x31cd10 | (global)
 * CALLEE: png_read_row @ 0x3949b0 | (global)
 * CALLEE: png_set_strip_alpha @ 0x3237e0 | (global)
 * CALLEE: png_set_background_fixed @ 0x31a090 | (global)
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_imagep anon_struct_104_9_a88dac66 * | typedef png_imagep anon_struct_104_9_a88dac66
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_color_16 png_color_16_struct | typedef png_color_16 png_color_16_struct
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: bool | bool
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: byte * | byte
 */

/* WARNING: Type propagation algorithm not settling */
/* pngread.c:3666
   DWARF DIE: 1776c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_image_read_direct(png_voidp argument)

{
  uint uVar1;
  uint uVar2;
  png_structrp png_ptr;
  png_inforp info_ptr;
  png_fixed_point a;
  bool bVar3;
  int iVar4;
  png_size_t pVar5;
  png_voidp ptr;
  code *function;
  png_fixed_point output_gamma;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  png_uint_32 pVar9;
  png_imagep image_in;
  uint uVar10;
  long lVar11;
  uint mode;
  png_bytep row;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  png_color_16 local_70;
  png_fixed_point local_64;
  
                    /* Unresolved local var: png_image_read_control * display@[???]
                       Unresolved local var: png_imagep image@[???]
                       Unresolved local var: int passes@[???]
                       Unresolved local var: int do_local_background@[???]
                       Unresolved local var: int do_local_compose@[???]
                       Unresolved local var: png_uint_32 format@[???]
                       Unresolved local var: png_structrp png_ptr@[???]
                       Unresolved local var: png_inforp info_ptr@[???]
                       Unresolved local var: int linear@[???] */
  image_in = *(png_imagep *)argument;
  uVar12 = image_in->format;
  png_ptr = image_in->opaque->png_ptr;
  info_ptr = image_in->opaque->info_ptr;
  png_set_expand(png_ptr);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_uint_32 base_format@[???]
                       Unresolved local var: png_uint_32 change@[???]
                       Unresolved local var: png_fixed_point output_gamma@[???]
                       Unresolved local var: int mode@[???]
                       Begin: inline png_uint_32 png_image_format(png_structrp png_ptr)
                       Unresolved local var: png_uint_32 format@[???] */
  uVar6 = png_ptr->color_type & 2;
  if ((png_ptr->color_type >> 2 & 1) == 0) {
    uVar6 = png_ptr->num_trans != 0 | uVar6;
  }
  else {
    uVar6 = uVar6 | 1;
  }
  a = 100000;
  uVar7 = uVar6 | 4;
  if (png_ptr->bit_depth != '\x10') {
    uVar7 = uVar6;
  }
  uVar6 = uVar7 ^ uVar12;
  if ((uVar6 >> 1 & 1) == 0) {
    uVar13 = 0;
  }
  else {
    if ((uVar12 >> 1 & 1) == 0) {
      uVar13 = uVar7 & 1;
      png_set_rgb_to_gray_fixed(png_ptr,1,-1,-1);
    }
    else {
      png_set_gray_to_rgb(png_ptr);
      uVar13 = 0;
    }
    uVar6 = uVar6 & 0xfffffffd;
  }
  uVar1 = uVar12 & 4;
                    /* Begin: lexical_block_0_1
                       Unresolved local var: png_fixed_point input_gamma_default@[???] */
  if ((uVar7 >> 2 == 0) || (output_gamma = 100000, ((byte)image_in->flags >> 2 & 1) != 0)) {
    output_gamma = -1;
  }
  png_set_alpha_mode_fixed(png_ptr,0,output_gamma);
  uVar10 = uVar6 & 0xffffffbf;
  uVar2 = uVar7 & 1;
  if (uVar1 == 0) {
    uVar2 = 0;
    a = -1;
  }
  if ((uVar6 & 0x40) != 0) {
    uVar2 = 2;
  }
  uVar14 = uVar13;
  mode = uVar2;
  if (uVar13 != 0) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: png_fixed_point gtest@[???] */
    iVar4 = png_muldiv(&local_64,a,(png_ptr->colorspace).gamma,100000);
    if ((iVar4 == 0) || (iVar4 = png_gamma_significant(local_64), iVar4 != 0)) {
      mode = 0;
      if (uVar2 != 1) {
        mode = uVar2;
      }
      uVar14 = 2;
      if (uVar2 != 1) {
        uVar14 = uVar13;
      }
    }
    else {
      uVar14 = 0;
    }
  }
  if ((uVar6 >> 2 & 1) != 0) {
    if (uVar1 == 0) {
      png_set_scale_16(png_ptr);
    }
    else {
      png_set_expand_16(png_ptr);
    }
    uVar10 = uVar6 & 0xffffffbb;
  }
  if ((uVar10 & 1) == 0) {
    bVar3 = false;
  }
  else {
    if ((uVar7 & 1) == 0) {
                    /* Begin: lexical_block_0_3
                       Unresolved local var: png_uint_32 filler@[???]
                       Unresolved local var: int where@[???] */
      pVar9 = 0xffff;
      if (uVar1 == 0) {
        pVar9 = 0xff;
      }
      if ((uVar12 & 0x20) != 0) {
        uVar10 = uVar10 & 0xffffff9f;
      }
      png_set_add_alpha(png_ptr,pVar9,uVar12 >> 5 & 1 ^ 1);
LAB_00397608:
      bVar3 = false;
    }
    else {
      if (uVar14 != 0) {
        uVar14 = 2;
        goto LAB_00397608;
      }
      if (uVar1 == 0) {
        pbVar8 = *(byte **)((long)argument + 0x20);
        if (pbVar8 != (byte *)0x0) {
                    /* Begin: lexical_block_0_4
                       Unresolved local var: png_color_16 c@[???] */
          local_70.index = '\0';
          local_70.red = (png_uint_16)*pbVar8;
          local_70.green = (png_uint_16)pbVar8[1];
          local_70.blue = (png_uint_16)pbVar8[2];
          local_70.gray = (png_uint_16)pbVar8[1];
          png_set_background_fixed(png_ptr,&local_70,1,0,0);
          goto LAB_0039795c;
        }
        uVar14 = 0;
        bVar3 = true;
        mode = 2;
      }
      else {
        png_set_strip_alpha(png_ptr);
LAB_0039795c:
        uVar14 = 0;
        bVar3 = false;
      }
    }
    uVar10 = uVar10 & 0xfffffffe;
  }
  png_set_alpha_mode_fixed(png_ptr,mode,a);
  uVar6 = uVar10;
  if ((uVar10 >> 4 & 1) != 0) {
    if ((uVar12 >> 1 & 1) == 0) {
      uVar12 = uVar12 & 0xffffffef;
      uVar6 = uVar10 & 0xffffffef;
    }
    else {
      png_set_bgr(png_ptr);
      uVar6 = uVar10 & 0xffffffef;
    }
  }
  if ((uVar10 >> 5 & 1) != 0) {
    if ((uVar12 & 1) == 0) {
      uVar12 = uVar12 & 0xffffffdf;
    }
    else if (uVar14 != 2) {
      png_set_swap_alpha(png_ptr);
    }
    uVar6 = uVar6 & 0xffffffdf;
  }
  if (uVar1 != 0) {
                    /* Begin: lexical_block_0_5
                       Unresolved local var: png_uint_16 le@[???] */
    png_set_swap(png_ptr);
  }
  if (uVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"png_read_image: unsupported transformation");
  }
                    /* Begin: inline void png_image_skip_unused_chunks(png_structrp png_ptr) */
  png_set_keep_unknown_chunks(png_ptr,1,(png_const_bytep)0x0,-1);
  png_set_keep_unknown_chunks(png_ptr,0,(png_const_bytep)"bKGD",6);
  iVar4 = 0;
  if ((uVar14 != 2) && (!bVar3)) {
    iVar4 = png_set_interlace_handling(png_ptr);
  }
                    /* Begin: inline void png_read_update_info(png_structrp png_ptr, png_inforp
                       info_ptr) */
  if (((byte)png_ptr->flags >> 6 & 1) == 0) {
    png_read_start_row(png_ptr);
    png_read_transform_info(png_ptr,info_ptr);
  }
  else {
    png_app_error(png_ptr,"png_read_update_info/png_start_read_image: duplicate call");
  }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: png_uint_32 info_format@[???] */
  uVar6 = info_ptr->color_type & 2;
  if ((info_ptr->color_type >> 2 & 1) == 0) {
    if (bVar3) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"png_image_read: alpha channel lost");
    }
  }
  else if (!bVar3) {
    uVar6 = uVar6 | (uint)(uVar14 != 2) | uVar12 & 1;
  }
  uVar13 = png_ptr->transformations;
  uVar6 = uVar6 | uVar12 & 0x40;
  uVar7 = uVar6 | 4;
  if (info_ptr->bit_depth != '\x10') {
    uVar7 = uVar6;
  }
  uVar7 = (uVar13 & 1) << 4 | uVar7;
  uVar6 = uVar7 | 0x20;
  if ((uVar12 & 0x20) != 0 && uVar14 == 2) {
    uVar7 = uVar6;
  }
  if ((uVar13 >> 0x11 & 1) == 0) {
    if ((uVar13 >> 0x18 & 1) != 0) {
      if ((png_ptr->flags & 0x80) == 0) {
        uVar7 = uVar6;
      }
      if (uVar14 == 2 && (png_ptr->flags & 0x80) == 0) goto LAB_00397764;
    }
  }
  else {
    uVar7 = uVar6;
    if (uVar14 == 2) {
LAB_00397764:
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"unexpected alpha swap transformation");
    }
  }
  if (uVar7 != uVar12) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"png_read_image: invalid transformations");
  }
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: ptrdiff_t row_bytes@[???]
                       Unresolved local var: png_voidp first_row@[???] */
  row = *(png_bytep *)((long)argument + 8);
  lVar11 = (long)*(int *)((long)argument + 0x10) << (uVar1 >> 2);
  if (lVar11 < 0) {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: char * ptr@[???] */
    row = row + -(lVar11 * (ulong)(image_in->height - 1));
    *(png_bytep *)((long)argument + 0x30) = row;
    *(long *)((long)argument + 0x38) = lVar11;
  }
  else {
    *(png_bytep *)((long)argument + 0x30) = row;
    *(long *)((long)argument + 0x38) = lVar11;
  }
  if (bVar3) {
                    /* Begin: lexical_block_5
                       Unresolved local var: png_voidp row@[???]
                       Unresolved local var: int result@[???] */
    pVar5 = png_get_rowbytes(png_ptr,info_ptr);
    ptr = png_malloc(png_ptr,pVar5);
    function = png_image_read_composite;
    *(png_voidp *)((long)argument + 0x28) = ptr;
  }
  else {
    if (uVar14 != 2) {
                    /* Begin: lexical_block_7
                       Unresolved local var: png_alloc_size_t row_bytes@[???] */
      if (0 < iVar4) {
        while( true ) {
                    /* Begin: lexical_block_7_0
                       Unresolved local var: png_uint_32 y@[???]
                       Unresolved local var: png_bytep row@[???] */
          for (pVar9 = image_in->height; pVar9 != 0; pVar9 = pVar9 - 1) {
            png_read_row(png_ptr,row,(png_bytep)0x0);
            row = row + lVar11;
          }
          if (iVar4 < 2) break;
          row = *(png_bytep *)((long)argument + 0x30);
          iVar4 = iVar4 + -1;
        }
      }
      return 1;
    }
                    /* Begin: lexical_block_6
                       Unresolved local var: png_voidp row@[???]
                       Unresolved local var: int result@[???] */
    pVar5 = png_get_rowbytes(png_ptr,info_ptr);
    ptr = png_malloc(png_ptr,pVar5);
    *(png_voidp *)((long)argument + 0x28) = ptr;
    function = png_image_read_background;
  }
  iVar4 = png_safe_execute(image_in,function,argument);
  *(undefined8 *)((long)argument + 0x28) = 0;
  png_free(png_ptr,ptr);
  return iVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x397460` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000398, 8)` | Load value from memory address |
| 1 | `0x397460` | **CAST** | `(unique, 0x10000398, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x397464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000228, 8)` | Load value from memory address |
| 3 | `0x397464` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x397468` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x397468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x39746c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100002db, 8)` | Load value from memory address |
| 7 | `0x39746c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 8 | `0x39746c` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x39746c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x397474` | **CALL** | `` | `(ram, 0x31a320, 8), (unique, 0x48400, 8)` | Direct function call |
| 11 | `0x397474` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x397474` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x397474` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x397474` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x397474` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x397474` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x397478` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x397478` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x39747c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Bitwise AND |
| 20 | `0x39747c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x397480` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000129, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x397480` | **CBRANCH** | `` | `(ram, 0x397498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x397480` | **INT_RIGHT** | `(unique, 0x10000128, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x397480` | **INT_AND** | `(unique, 0x10000129, 1)` | `(unique, 0x10000128, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x397484` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x397484` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x397488` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 28 | `0x397490` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4048, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 29 | `0x397490` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x397494` | **BRANCH** | `` | `(ram, 0x39749c, 1)` | Unconditional jump to target address |
| 31 | `0x397498` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Bitwise OR |
| 32 | `0x39749c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x39749c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x5a100, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x39749c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3974a0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Bitwise OR |
| 36 | `0x3974a8` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x186a0, 4)` | Direct copy/assignment of a value |
| 37 | `0x3974ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 38 | `0x3974b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3974b0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000358, 4), (unique, 0x1000035c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3974b0` | **COPY** | `(unique, 0x10000358, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 41 | `0x3974b0` | **COPY** | `(unique, 0x1000035c, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 42 | `0x3974b8` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x3b200, 4), (unique, 0x48f00, 4)` | Bitwise exclusive OR |
| 43 | `0x3974bc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x3fe00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x3974bc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 45 | `0x3974bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x3974bc` | **CBRANCH** | `` | `(ram, 0x3974c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3974c0` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x3974c4` | **BRANCH** | `` | `(ram, 0x3974f8, 1)` | Unconditional jump to target address |
| 49 | `0x3974c8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x3974c8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 51 | `0x3974c8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 52 | `0x3974c8` | **CBRANCH** | `` | `(ram, 0x3974e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3974dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Bitwise AND |
| 54 | `0x3974e0` | **CALL** | `` | `(ram, 0x3267c0, 8), (unique, 0x48400, 8), (const, 0x1, 4), (const, 0x...` | Direct function call |
| 55 | `0x3974e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3974e0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3974e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3974e0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3974e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3974e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3974e4` | **BRANCH** | `` | `(ram, 0x3974f4, 1)` | Unconditional jump to target address |
| 62 | `0x3974ec` | **CALL** | `` | `(ram, 0x3244d0, 8), (unique, 0x48400, 8)` | Direct function call |
| 63 | `0x3974ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3974ec` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3974ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3974ec` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3974ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3974ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3974f0` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x3974f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3fe00, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 71 | `0x3974f4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x24300, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3974f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3974f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3974f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3974f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3974f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3974f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3974f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Bitwise AND |
| 79 | `0x3974f8` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x3fe00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3974f8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3974f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3974f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3974f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3974f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3974f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3974f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x397504` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x397504` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 89 | `0x397504` | **CBRANCH** | `` | `(ram, 0x397518, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x397508` | **LOAD** | `(unique, 0x10000328, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x397508` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x397508` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000328, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x397510` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x186a0, 4)` | Direct copy/assignment of a value |
| 94 | `0x397514` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000181, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x397514` | **CBRANCH** | `` | `(ram, 0x39751c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x397514` | **INT_RIGHT** | `(unique, 0x10000180, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 97 | `0x397514` | **INT_AND** | `(unique, 0x10000181, 1)` | `(unique, 0x10000180, 1), (const, 0x1, 1)` | Bitwise AND |
| 98 | `0x397518` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 99 | `0x39751c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x53700, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x397524` | **CALL** | `` | `(ram, 0x32fd60, 8), (unique, 0x48400, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 101 | `0x397524` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x397524` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x397524` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x397524` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x397524` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x397524` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x39752c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Bitwise AND |
| 108 | `0x397534` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40e0, 4), (const, 0xffffffbf, 4)` | Bitwise AND |
| 109 | `0x397538` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 110 | `0x39753c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x39753c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x39753c` | **COPY** | `(unique, 0x1000036c, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 113 | `0x397540` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 114 | `0x397540` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x53700, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x397540` | **MULTIEQUAL** | `(unique, 0x1000019e, 4)` | `(unique, 0x1000036c, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x397544` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x40e0, 4), (const, 0x40, 4)` | Bitwise AND |
| 117 | `0x397544` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x397548` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x397548` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 120 | `0x397548` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000019e, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x39754c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x39754c` | **CBRANCH** | `` | `(ram, 0x397588, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 123 | `0x39754c` | **COPY** | `(unique, 0x10000374, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 124 | `0x39754c` | **COPY** | `(unique, 0x10000384, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 125 | `0x397550` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000268, 8)` | Load value from memory address |
| 126 | `0x397550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x397550` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x397558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x397564` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d2b0, 8), (unique, 0x23700, 8), (unique, 0x3cc00, 4), (uniq...` | Direct function call |
| 130 | `0x397564` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x397564` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x397564` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x397564` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x397564` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x397564` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x397568` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 137 | `0x397568` | **CBRANCH** | `` | `(ram, 0x397578, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 138 | `0x397570` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cf40, 8), (stack, 0xffffffffffffff9c, 4)` | Direct function call |
| 139 | `0x397570` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x397570` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x397570` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x397570` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x397570` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x397574` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 145 | `0x397574` | **CBRANCH** | `` | `(ram, 0x3978f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 146 | `0x397578` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 147 | `0x397578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x397578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x397578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x397578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x397578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x397580` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 153 | `0x397580` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x397580` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000350, 4), (unique, 0x10000354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x397580` | **COPY** | `(unique, 0x10000350, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 156 | `0x397580` | **COPY** | `(unique, 0x10000354, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 157 | `0x397584` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x397584` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 159 | `0x397584` | **COPY** | `(unique, 0x10000378, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 160 | `0x397584` | **COPY** | `(unique, 0x1000037c, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 161 | `0x397588` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40e0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 162 | `0x397588` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 163 | `0x397588` | **INT_NOTEQUAL** | `(unique, 0x100002b8, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 164 | `0x397588` | **CBRANCH** | `` | `(ram, 0x3975b0, 1), (unique, 0x100002b8, 1)` | Conditional branch based on boolean condition |
| 165 | `0x397588` | **MULTIEQUAL** | `(unique, 0x100002b9, 4)` | `(unique, 0x10000370, 4), (unique, 0x10000374, 4), (unique, 0x10000378...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x397588` | **MULTIEQUAL** | `(unique, 0x100002bd, 4)` | `(unique, 0x10000384, 4), (unique, 0x10000384, 4), (unique, 0x3b200, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x397588` | **MULTIEQUAL** | `(unique, 0x100002c1, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x397588` | **MULTIEQUAL** | `(unique, 0x100002c2, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x397588` | **MULTIEQUAL** | `(unique, 0x100002c4, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x397588` | **MULTIEQUAL** | `(unique, 0x100002c6, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x397588` | **MULTIEQUAL** | `(unique, 0x100002c8, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x397590` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 173 | `0x397590` | **CBRANCH** | `` | `(ram, 0x3975a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 174 | `0x397598` | **CALL** | `` | `(ram, 0x320ca0, 8), (unique, 0x48400, 8)` | Direct function call |
| 175 | `0x397598` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x100002c1, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x397598` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(unique, 0x100002c2, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x397598` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(unique, 0x100002c4, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x397598` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(unique, 0x100002c6, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x397598` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(unique, 0x100002c8, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x39759c` | **BRANCH** | `` | `(ram, 0x3975a8, 1)` | Unconditional jump to target address |
| 181 | `0x3975a4` | **CALL** | `` | `(ram, 0x31d430, 8), (unique, 0x48400, 8)` | Direct function call |
| 182 | `0x3975a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x100002c1, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3975a4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(unique, 0x100002c2, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3975a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(unique, 0x100002c4, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3975a4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(unique, 0x100002c6, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3975a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(unique, 0x100002c8, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3975a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x3975a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x3975a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x3975a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x3975a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3975ac` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x40e0, 4), (const, 0xffffffbb, 4)` | Bitwise AND |
| 193 | `0x3975b0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Bitwise AND |
| 194 | `0x3975b0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 195 | `0x3975b0` | **CBRANCH** | `` | `(ram, 0x3975c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 196 | `0x3975b0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x24300, 4), (unique, 0x24900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x3975b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x100002c1, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3975b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(unique, 0x100002c2, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3975b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(unique, 0x100002c4, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3975b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(unique, 0x100002c6, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3975b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(unique, 0x100002c8, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3975b8` | **COPY** | `(unique, 0x100001b6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 203 | `0x3975bc` | **BRANCH** | `` | `(ram, 0x397610, 1)` | Unconditional jump to target address |
| 204 | `0x3975c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 205 | `0x3975c0` | **CBRANCH** | `` | `(ram, 0x3975fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 206 | `0x3975c8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 207 | `0x3975cc` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 208 | `0x3975cc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 209 | `0x3975d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xffffff9f, 4)` | Bitwise AND |
| 210 | `0x3975d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 211 | `0x3975dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x3975dc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 213 | `0x3975dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3975e0` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x81f00, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 215 | `0x3975e4` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Bitwise AND |
| 216 | `0x3975e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 217 | `0x3975ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 218 | `0x3975ec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000348, 4), (unique, 0x1000034c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x3975ec` | **COPY** | `(unique, 0x10000348, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 220 | `0x3975ec` | **COPY** | `(unique, 0x1000034c, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 221 | `0x3975f0` | **CALL** | `` | `(ram, 0x31cda0, 8), (unique, 0x48400, 8), (unique, 0x3b200, 4), (uniq...` | Direct function call |
| 222 | `0x3975f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3975f0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3975f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3975f0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3975f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3975f8` | **BRANCH** | `` | `(ram, 0x397608, 1)` | Unconditional jump to target address |
| 228 | `0x3975fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100002b9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 229 | `0x3975fc` | **CBRANCH** | `` | `(ram, 0x397900, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 230 | `0x397604` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 231 | `0x397608` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x100002b9, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x397608` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x3b200, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x397608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x397608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x397608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x397608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x397608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x397608` | **COPY** | `(unique, 0x100001b5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 239 | `0x39760c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 240 | `0x39760c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x0, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x39760c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x39760c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100002bd, 4), (unique, 0x100002bd, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x39760c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x39760c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x39760c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x39760c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x39760c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x39760c` | **MULTIEQUAL** | `(unique, 0x100001b2, 1)` | `(unique, 0x100001b5, 1), (unique, 0x100001b4, 1), (unique, 0x100001b3...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x397610` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x100002b9, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x397610` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x397610` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100002bd, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x397610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x397610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x397610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x397610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x397610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x397610` | **MULTIEQUAL** | `(unique, 0x100001af, 1)` | `(unique, 0x100001b6, 1), (unique, 0x100001b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x39761c` | **CALL** | `` | `(ram, 0x32fd60, 8), (unique, 0x48400, 8), (register, 0x40c0, 4), (uni...` | Direct function call |
| 259 | `0x39761c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x39761c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x39761c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x39761c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x39761c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x397620` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40b0, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 265 | `0x397620` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 266 | `0x397620` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 267 | `0x397620` | **CBRANCH** | `` | `(ram, 0x39769c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 268 | `0x397620` | **COPY** | `(unique, 0x10000390, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 269 | `0x397630` | **INT_NOTEQUAL** | `(unique, 0x100001cc, 1)` | `(unique, 0x100002eb, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 270 | `0x397630` | **CBRANCH** | `` | `(ram, 0x39789c, 1), (unique, 0x100001cc, 1)` | Conditional branch based on boolean condition |
| 271 | `0x397630` | **MULTIEQUAL** | `(unique, 0x100001d1, 1)` | `(stack, 0xffffffffffffff90, 1), (unique, 0x100002f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x397630` | **MULTIEQUAL** | `(unique, 0x100001d2, 2)` | `(stack, 0xffffffffffffff92, 2), (unique, 0x100002f5, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x397630` | **MULTIEQUAL** | `(unique, 0x100001d4, 2)` | `(stack, 0xffffffffffffff94, 2), (unique, 0x100002f7, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x397630` | **MULTIEQUAL** | `(unique, 0x100001d6, 2)` | `(stack, 0xffffffffffffff96, 2), (unique, 0x100002f9, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x397630` | **MULTIEQUAL** | `(unique, 0x100001d8, 2)` | `(stack, 0xffffffffffffff98, 2), (unique, 0x100002fb, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x397644` | **CALL** | `` | `(ram, 0x321d30, 8), (unique, 0x48400, 8), (const, 0x1, 4), (const, 0x...` | Direct function call |
| 277 | `0x397644` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x100001d1, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x397644` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(unique, 0x100001d2, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x397644` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(unique, 0x100001d4, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x397644` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(unique, 0x100001d6, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x397644` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(unique, 0x100001d8, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x39765c` | **CALL** | `` | `(ram, 0x321d30, 8), (unique, 0x48400, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 283 | `0x39765c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x39765c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x39765c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x39765c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x39765c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x39765c` | **COPY** | `(unique, 0x100001f8, 8)` | `(const, 0x8160d0, 8)` | Direct copy/assignment of a value |
| 289 | `0x39765c` | **CAST** | `(unique, 0x100003b0, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 290 | `0x397660` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 291 | `0x397664` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 292 | `0x397668` | **CBRANCH** | `` | `(ram, 0x39767c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x39766c` | **CBRANCH** | `` | `(ram, 0x39767c, 1), (unique, 0x100001b7, 1)` | Conditional branch based on boolean condition |
| 294 | `0x39766c` | **BOOL_NEGATE** | `(unique, 0x100001b7, 1)` | `(unique, 0x100001af, 1)` | Boolean NOT (logical negation) |
| 295 | `0x397674` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e150, 8), (unique, 0x48400, 8)` | Direct function call |
| 296 | `0x397674` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x397674` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x397674` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x397674` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x397674` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x39767c` | **LOAD** | `(unique, 0x1000032c, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 302 | `0x39767c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x39767c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x39767c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x39767c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x39767c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x39767c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x39767c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x39767c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000032c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 310 | `0x397680` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000183, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 311 | `0x397680` | **CBRANCH** | `` | `(ram, 0x3976b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 312 | `0x397680` | **INT_RIGHT** | `(unique, 0x10000182, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 313 | `0x397680` | **INT_AND** | `(unique, 0x10000183, 1)` | `(unique, 0x10000182, 1), (const, 0x1, 1)` | Bitwise AND |
| 314 | `0x397688` | **CALL** | `` | `(ram, 0x320350, 8), (unique, 0x48400, 8)` | Direct function call |
| 315 | `0x397688` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x397688` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x397688` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x397688` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x397688` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x397694` | **CALL** | `` | `(ram, 0x32a660, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)` | Direct function call |
| 321 | `0x397694` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x397694` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x397694` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x397694` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x397694` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x397698` | **BRANCH** | `` | `(ram, 0x3976c8, 1)` | Unconditional jump to target address |
| 327 | `0x39769c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 328 | `0x39769c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 329 | `0x39769c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 330 | `0x39769c` | **CBRANCH** | `` | `(ram, 0x397860, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 331 | `0x3976a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| 332 | `0x3976a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| 333 | `0x3976a8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40b0, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 334 | `0x3976a8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 335 | `0x3976a8` | **INT_NOTEQUAL** | `(unique, 0x10000311, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 336 | `0x3976a8` | **CBRANCH** | `` | `(ram, 0x397628, 1), (unique, 0x10000311, 1)` | Conditional branch based on boolean condition |
| 337 | `0x3976a8` | **MULTIEQUAL** | `(unique, 0x10000309, 4)` | `(unique, 0x24300, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x3976a8` | **MULTIEQUAL** | `(unique, 0x1000030d, 4)` | `(unique, 0x10000388, 4), (unique, 0x1000038c, 4), (unique, 0x10000390...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x3976a8` | **MULTIEQUAL** | `(unique, 0x10000312, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x3976a8` | **MULTIEQUAL** | `(unique, 0x10000313, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3976a8` | **MULTIEQUAL** | `(unique, 0x10000315, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3976a8` | **MULTIEQUAL** | `(unique, 0x10000317, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3976a8` | **MULTIEQUAL** | `(unique, 0x10000319, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x3976a8` | **COPY** | `(unique, 0x10000388, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 345 | `0x3976ac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x10000309, 4), (const, 0x1, 4)` | Bitwise AND |
| 346 | `0x3976ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 347 | `0x3976ac` | **CBRANCH** | `` | `(ram, 0x397874, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 348 | `0x3976b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000309, 4), (const, 0xffffffdf, 4)` | Bitwise AND |
| 349 | `0x3976b4` | **BRANCH** | `` | `(ram, 0x397884, 1)` | Unconditional jump to target address |
| 350 | `0x3976c4` | **CALL** | `` | `(ram, 0x3278e0, 8), (unique, 0x48400, 8), (unique, 0x10000200, 8)` | Direct function call |
| 351 | `0x3976c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x3976c4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3976c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x3976c4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3976c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x3976c4` | **COPY** | `(unique, 0x10000200, 8)` | `(const, 0x8160ee, 8)` | Direct copy/assignment of a value |
| 357 | `0x3976c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 358 | `0x3976c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x3976c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x3976c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x3976c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x3976c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x3976c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48700, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x3976cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Bitwise AND |
| 365 | `0x3976cc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 366 | `0x3976d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000147, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 367 | `0x3976d0` | **CBRANCH** | `` | `(ram, 0x3976e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 368 | `0x3976d0` | **INT_RIGHT** | `(unique, 0x10000146, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 369 | `0x3976d0` | **INT_AND** | `(unique, 0x10000147, 1)` | `(unique, 0x10000146, 1), (const, 0x1, 1)` | Bitwise AND |
| 370 | `0x3976d4` | **CBRANCH** | `` | `(ram, 0x397700, 1), (unique, 0x100001af, 1)` | Conditional branch based on boolean condition |
| 371 | `0x3976e4` | **CALL** | `` | `(ram, 0x32b3a0, 8), (unique, 0x48400, 8), (unique, 0x10000210, 8)` | Direct function call |
| 372 | `0x3976e4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 373 | `0x3976e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x3976e4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3976e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x3976e4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x3976e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x3976e4` | **COPY** | `(unique, 0x10000210, 8)` | `(const, 0x816859, 8)` | Direct copy/assignment of a value |
| 379 | `0x3976e8` | **CBRANCH** | `` | `(ram, 0x397700, 1), (unique, 0x100001b9, 1)` | Conditional branch based on boolean condition |
| 380 | `0x3976e8` | **BOOL_NEGATE** | `(unique, 0x100001b9, 1)` | `(unique, 0x100001af, 1)` | Boolean NOT (logical negation) |
| 381 | `0x3976ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 382 | `0x3976f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100002f0, 4), (const, 0x1, 4)` | Bitwise AND |
| 383 | `0x3976f8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4048, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 384 | `0x3976f8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 385 | `0x3976fc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x5a100, 4)` | Bitwise OR |
| 386 | `0x397700` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 387 | `0x397700` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x397700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48700, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x397704` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 390 | `0x397704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x397708` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100002f0, 4), (const, 0x40, 4)` | Bitwise AND |
| 392 | `0x39770c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4040, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 393 | `0x397710` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Bitwise OR |
| 394 | `0x397714` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 395 | `0x397718` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000194, 4), (const, 0x4, 4)` | Left bit shift |
| 396 | `0x397718` | **INT_AND** | `(unique, 0x10000194, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 397 | `0x39771c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 398 | `0x39771c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000340, 4), (unique, 0x10000344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x39771c` | **COPY** | `(unique, 0x10000340, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 400 | `0x39771c` | **COPY** | `(unique, 0x10000344, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 401 | `0x397720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 402 | `0x397724` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x7f400, 4), (unique, 0x3b200, 4)` | Bitwise OR |
| 403 | `0x39772c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x100002f0, 4), (const, 0x20, 4)` | Bitwise AND |
| 404 | `0x39772c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 405 | `0x397738` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x5a100, 4), (const, 0x20, 4)` | Bitwise OR |
| 406 | `0x397740` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100001bb, 1)` | Conditional branch based on boolean condition |
| 407 | `0x397740` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000338, 4), (unique, 0x1000033c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x397740` | **BOOL_AND** | `(unique, 0x100001bb, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 409 | `0x397740` | **COPY** | `(unique, 0x10000338, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 410 | `0x397740` | **COPY** | `(unique, 0x1000033c, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 411 | `0x397744` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 412 | `0x397744` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 413 | `0x397744` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 414 | `0x397744` | **CBRANCH** | `` | `(ram, 0x397774, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 415 | `0x397748` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 416 | `0x397748` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 417 | `0x397748` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 418 | `0x397748` | **CBRANCH** | `` | `(ram, 0x397780, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 419 | `0x397748` | **COPY** | `(unique, 0x10000360, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 420 | `0x39774c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 421 | `0x39774c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x397750` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x80, 4)` | Bitwise AND |
| 423 | `0x397754` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x80, 4)` | Bitwise AND |
| 424 | `0x397754` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 425 | `0x39775c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 426 | `0x39775c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000330, 4), (unique, 0x10000334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x39775c` | **COPY** | `(unique, 0x10000330, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 428 | `0x39775c` | **COPY** | `(unique, 0x10000334, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 429 | `0x397760` | **CBRANCH** | `` | `(ram, 0x397780, 1), (unique, 0x100001c0, 1)` | Conditional branch based on boolean condition |
| 430 | `0x397760` | **INT_EQUAL** | `(unique, 0x1000019d, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 431 | `0x397760` | **BOOL_AND** | `(unique, 0x100001c0, 1)` | `(register, 0x108, 1), (unique, 0x1000019d, 1)` | Boolean AND |
| 432 | `0x397760` | **COPY** | `(unique, 0x10000364, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 433 | `0x397770` | **CALL** | `` | `(ram, 0x32b3a0, 8), (unique, 0x48400, 8), (unique, 0x10000218, 8)` | Direct function call |
| 434 | `0x397770` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 435 | `0x397770` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x397770` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x397770` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x397770` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x397770` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x397770` | **COPY** | `(unique, 0x10000218, 8)` | `(const, 0x81687c, 8)` | Direct copy/assignment of a value |
| 441 | `0x397774` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 442 | `0x39777c` | **CBRANCH** | `` | `(ram, 0x397764, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 443 | `0x39777c` | **COPY** | `(unique, 0x10000368, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 444 | `0x397780` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x100002f0, 4)` | Integer inequality comparison (!=) |
| 445 | `0x397780` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000360, 4), (unique, 0x10000364, 4), (unique, 0x10000368...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x397784` | **CBRANCH** | `` | `(ram, 0x397978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 447 | `0x39778c` | **INT_ADD** | `(unique, 0x100003c0, 8)` | `(unique, 0x100003b8, 8), (const, 0x10, 8)` | Integer addition |
| 448 | `0x39778c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 449 | `0x39778c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 450 | `0x39778c` | **CAST** | `(unique, 0x100003b8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 451 | `0x39778c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003c0, 8)` | Type cast without changing bit representation |
| 452 | `0x397790` | **INT_ADD** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c8, 8), (const, 0x8, 8)` | Integer addition |
| 453 | `0x397790` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 454 | `0x397790` | **CAST** | `(unique, 0x100003c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 455 | `0x397790` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003d0, 8)` | Type cast without changing bit representation |
| 456 | `0x397794` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 457 | `0x397798` | **INT_LEFT** | `(register, 0x40b0, 8)` | `(register, 0x4040, 8), (unique, 0x50c00, 4)` | Left bit shift |
| 458 | `0x39779c` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 459 | `0x39779c` | **CBRANCH** | `` | `(ram, 0x3977d4, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 460 | `0x3977a0` | **INT_ADD** | `(unique, 0x10000400, 8)` | `(unique, 0x100003f8, 8), (const, 0x30, 8)` | Integer addition |
| 461 | `0x3977a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 462 | `0x3977a0` | **INT_ADD** | `(unique, 0x10000410, 8)` | `(unique, 0x10000408, 8), (const, 0x38, 8)` | Integer addition |
| 463 | `0x3977a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 464 | `0x3977a0` | **CAST** | `(unique, 0x100003f8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 465 | `0x3977a0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000400, 8)` | Type cast without changing bit representation |
| 466 | `0x3977a0` | **CAST** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 467 | `0x3977a0` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x10000410, 8)` | Type cast without changing bit representation |
| 468 | `0x3977b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb50, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)` | Direct function call |
| 469 | `0x3977b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3977b0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3977b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x3977b0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x3977b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3977bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (unique, 0x48400, 8), (register, 0x4000, 8)` | Direct function call |
| 475 | `0x3977bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x3977bc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x3977bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x3977bc` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x3977bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x3977c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x398660, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x3977cc` | **INT_ADD** | `(unique, 0x10000420, 8)` | `(unique, 0x10000418, 8), (const, 0x28, 8)` | Integer addition |
| 482 | `0x3977cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 483 | `0x3977cc` | **CAST** | `(unique, 0x10000418, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 484 | `0x3977cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000420, 8)` | Type cast without changing bit representation |
| 485 | `0x3977d0` | **BRANCH** | `` | `(ram, 0x39781c, 1)` | Unconditional jump to target address |
| 486 | `0x3977d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 487 | `0x3977d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x3977d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 489 | `0x3977d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 490 | `0x3977dc` | **INT_MULT** | `(unique, 0x51b00, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8)` | Integer multiplication |
| 491 | `0x3977dc` | **INT_2COMP** | `(register, 0x4040, 8)` | `(unique, 0x51b00, 8)` | Two's complement negation (unary minus) |
| 492 | `0x3977e0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x3977e4` | **INT_ADD** | `(unique, 0x100003e0, 8)` | `(unique, 0x100003d8, 8), (const, 0x30, 8)` | Integer addition |
| 494 | `0x3977e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 495 | `0x3977e4` | **INT_ADD** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e8, 8), (const, 0x38, 8)` | Integer addition |
| 496 | `0x3977e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 497 | `0x3977e4` | **CAST** | `(unique, 0x100003d8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 498 | `0x3977e4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003e0, 8)` | Type cast without changing bit representation |
| 499 | `0x3977e4` | **CAST** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 500 | `0x3977e4` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x100003f0, 8)` | Type cast without changing bit representation |
| 501 | `0x3977e8` | **CBRANCH** | `` | `(ram, 0x3977a8, 1), (unique, 0x100001af, 1)` | Conditional branch based on boolean condition |
| 502 | `0x3977e8` | **MULTIEQUAL** | `(unique, 0x10000320, 8)` | `(unique, 0x24100, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x3977ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 504 | `0x3977f0` | **CBRANCH** | `` | `(ram, 0x3978ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 505 | `0x3977fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb50, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)` | Direct function call |
| 506 | `0x3977fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x3977fc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x3977fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x3977fc` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x3977fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x397808` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (unique, 0x48400, 8), (register, 0x4000, 8)` | Direct function call |
| 512 | `0x397808` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x397808` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x397808` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x397808` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x397808` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x397814` | **INT_ADD** | `(unique, 0x10000440, 8)` | `(unique, 0x10000438, 8), (const, 0x28, 8)` | Integer addition |
| 518 | `0x397814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 519 | `0x397814` | **CAST** | `(unique, 0x10000438, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 520 | `0x397814` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000440, 8)` | Type cast without changing bit representation |
| 521 | `0x397818` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x3988e0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x39781c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x39781c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x39781c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x39781c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x39781c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x39781c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x39781c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x397824` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32db70, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 530 | `0x397824` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x397824` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x397824` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x397824` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x397824` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x397834` | **INT_ADD** | `(unique, 0x10000450, 8)` | `(unique, 0x10000448, 8), (const, 0x28, 8)` | Integer addition |
| 536 | `0x397834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 537 | `0x397834` | **CAST** | `(unique, 0x10000448, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 538 | `0x397834` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000450, 8)` | Type cast without changing bit representation |
| 539 | `0x397838` | **CALL** | `` | `(ram, 0x32cd20, 8), (unique, 0x48400, 8), (register, 0x40b0, 8)` | Direct function call |
| 540 | `0x397838` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x397838` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x397838` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x397838` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x397838` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x39785c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 546 | `0x39785c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 547 | `0x39785c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 548 | `0x39785c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 549 | `0x397864` | **CALL** | `` | `(ram, 0x321c60, 8), (unique, 0x48400, 8)` | Direct function call |
| 550 | `0x397864` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x397864` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x397864` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x397864` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x397864` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x397868` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| 556 | `0x39786c` | **COPY** | `(unique, 0x1000038c, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 557 | `0x397874` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 558 | `0x397878` | **CBRANCH** | `` | `(ram, 0x397884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 559 | `0x397880` | **CALL** | `` | `(ram, 0x31eba0, 8), (unique, 0x48400, 8)` | Direct function call |
| 560 | `0x397880` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x10000312, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x397880` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(unique, 0x10000313, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x397880` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(unique, 0x10000315, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x397880` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(unique, 0x10000317, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x397880` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(unique, 0x10000319, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x397884` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000030d, 4), (const, 0xffffffdf, 4)` | Bitwise AND |
| 566 | `0x397884` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x24300, 4), (unique, 0x10000309, 4), (unique, 0x10000309, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x397884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x10000312, 1), (unique, 0x10000312, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x397884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(unique, 0x10000313, 2), (unique, 0x10000313, 2), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x397884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(unique, 0x10000315, 2), (unique, 0x10000315, 2), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x397884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(unique, 0x10000317, 2), (unique, 0x10000317, 2), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x397884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(unique, 0x10000319, 2), (unique, 0x10000319, 2), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x39788c` | **INT_NOTEQUAL** | `(unique, 0x100002ef, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 573 | `0x39788c` | **CBRANCH** | `` | `(ram, 0x397630, 1), (unique, 0x100002ef, 1)` | Conditional branch based on boolean condition |
| 574 | `0x39788c` | **MULTIEQUAL** | `(unique, 0x100002eb, 4)` | `(unique, 0x24300, 4), (unique, 0x1000030d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x39788c` | **MULTIEQUAL** | `(unique, 0x100002f0, 4)` | `(register, 0x40c8, 4), (unique, 0x10000309, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x39788c` | **MULTIEQUAL** | `(unique, 0x100002f4, 1)` | `(stack, 0xffffffffffffff90, 1), (unique, 0x10000312, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x39788c` | **MULTIEQUAL** | `(unique, 0x100002f5, 2)` | `(stack, 0xffffffffffffff92, 2), (unique, 0x10000313, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x39788c` | **MULTIEQUAL** | `(unique, 0x100002f7, 2)` | `(stack, 0xffffffffffffff94, 2), (unique, 0x10000315, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x39788c` | **MULTIEQUAL** | `(unique, 0x100002f9, 2)` | `(stack, 0xffffffffffffff96, 2), (unique, 0x10000317, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x39788c` | **MULTIEQUAL** | `(unique, 0x100002fb, 2)` | `(stack, 0xffffffffffffff98, 2), (unique, 0x10000319, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x397894` | **CALL** | `` | `(ram, 0x31cd10, 8), (unique, 0x48400, 8)` | Direct function call |
| 582 | `0x397894` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x100002f4, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x397894` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(unique, 0x100002f5, 2), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x397894` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(unique, 0x100002f7, 2), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x397894` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(unique, 0x100002f9, 2), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x397894` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(unique, 0x100002fb, 2), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x3978a8` | **CALL** | `` | `(ram, 0x32b3a0, 8), (unique, 0x48400, 8), (unique, 0x10000208, 8)` | Direct function call |
| 588 | `0x3978a8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 589 | `0x3978a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x100001d1, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x3978a8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(unique, 0x100001d2, 2), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x3978a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(unique, 0x100001d4, 2), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x3978a8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(unique, 0x100001d6, 2), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x3978a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(unique, 0x100001d8, 2), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x3978a8` | **COPY** | `(unique, 0x10000208, 8)` | `(const, 0x81682e, 8)` | Direct copy/assignment of a value |
| 595 | `0x3978b0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 4), (register, 0x40b8, 4)` | Signed integer less-than (<) |
| 596 | `0x3978b0` | **CBRANCH** | `` | `(ram, 0x3978c0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 597 | `0x3978b8` | **INT_ADD** | `(unique, 0x10000430, 8)` | `(unique, 0x10000428, 8), (const, 0x30, 8)` | Integer addition |
| 598 | `0x3978b8` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 599 | `0x3978b8` | **CAST** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 600 | `0x3978b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000430, 8)` | Type cast without changing bit representation |
| 601 | `0x3978bc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 602 | `0x3978c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 603 | `0x3978c0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000320, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x3978c0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x3978c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (unique, 0x100001e7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x3978c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (unique, 0x100001e8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x3978c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (unique, 0x100001ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x3978c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (unique, 0x100001ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x3978c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (unique, 0x100001ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x3978c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x3978c4` | **INT_NOTEQUAL** | `(unique, 0x100001de, 1)` | `(unique, 0x100001da, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 612 | `0x3978c4` | **CBRANCH** | `` | `(ram, 0x3978e4, 1), (unique, 0x100001de, 1)` | Conditional branch based on boolean condition |
| 613 | `0x3978c4` | **MULTIEQUAL** | `(unique, 0x100001da, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x3978c4` | **MULTIEQUAL** | `(unique, 0x100001df, 8)` | `(register, 0x40c0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x3978c4` | **MULTIEQUAL** | `(unique, 0x100001e7, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x3978c4` | **MULTIEQUAL** | `(unique, 0x100001e8, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x3978c4` | **MULTIEQUAL** | `(unique, 0x100001ea, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x3978c4` | **MULTIEQUAL** | `(unique, 0x100001ec, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x3978c4` | **MULTIEQUAL** | `(unique, 0x100001ee, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x3978d4` | **CALL** | `` | `(ram, 0x3949b0, 8), (unique, 0x48400, 8), (unique, 0x100001df, 8), (c...` | Direct function call |
| 621 | `0x3978d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x100001e7, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x3978d4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(unique, 0x100001e8, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x3978d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(unique, 0x100001ea, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x3978d4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(unique, 0x100001ec, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x3978d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(unique, 0x100001ee, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x3978d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x100001da, 4), (const, 0x1, 4)` | Integer subtraction |
| 627 | `0x3978dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001df, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 628 | `0x3978e8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x40b8, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 629 | `0x3978e8` | **CBRANCH** | `` | `(ram, 0x3978b8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 630 | `0x3978f4` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 631 | `0x3978f8` | **COPY** | `(unique, 0x10000370, 4)` | `(unique, 0x0, 4)` | Direct copy/assignment of a value |
| 632 | `0x397908` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 633 | `0x397908` | **CBRANCH** | `` | `(ram, 0x397918, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 634 | `0x397910` | **CALL** | `` | `(ram, 0x3237e0, 8), (unique, 0x48400, 8)` | Direct function call |
| 635 | `0x397910` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x397910` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x397910` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x397910` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x397910` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x397914` | **BRANCH** | `` | `(ram, 0x39795c, 1)` | Unconditional jump to target address |
| 641 | `0x397918` | **INT_ADD** | `(unique, 0x100003a8, 8)` | `(unique, 0x100003a0, 8), (const, 0x20, 8)` | Integer addition |
| 642 | `0x397918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 643 | `0x397918` | **CAST** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 644 | `0x397918` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003a8, 8)` | Type cast without changing bit representation |
| 645 | `0x39791c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 646 | `0x39791c` | **CBRANCH** | `` | `(ram, 0x397968, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 647 | `0x397920` | **COPY** | `(stack, 0xffffffffffffff90, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 648 | `0x397924` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 649 | `0x397924` | **INT_ZEXT** | `(register, 0x4048, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 650 | `0x397928` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x397938` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x397938` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 653 | `0x397938` | **INT_ZEXT** | `(register, 0x4048, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 654 | `0x397948` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 655 | `0x397948` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 656 | `0x397948` | **INT_ZEXT** | `(register, 0x4048, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 657 | `0x397950` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x397950` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 659 | `0x397950` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 660 | `0x397958` | **CALL** | `` | `(ram, 0x31a090, 8), (unique, 0x48400, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 661 | `0x397958` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x397958` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(register, 0x4048, 2), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x397958` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(register, 0x4048, 2), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x397958` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(register, 0x4048, 2), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x397958` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(register, 0x4040, 2), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x39795c` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 667 | `0x39795c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x39795c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x39795c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x39795c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x39795c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x397960` | **COPY** | `(unique, 0x100001b4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 673 | `0x397964` | **BRANCH** | `` | `(ram, 0x39760c, 1)` | Unconditional jump to target address |
| 674 | `0x397968` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 675 | `0x39796c` | **COPY** | `(unique, 0x100001b3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 676 | `0x397970` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 677 | `0x397974` | **BRANCH** | `` | `(ram, 0x39760c, 1)` | Unconditional jump to target address |
| 678 | `0x397984` | **CALL** | `` | `(ram, 0x32b3a0, 8), (unique, 0x48400, 8), (unique, 0x10000220, 8)` | Direct function call |
| 679 | `0x397984` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 680 | `0x397984` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x397984` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x397984` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x397984` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x397984` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x397984` | **COPY** | `(unique, 0x10000220, 8)` | `(const, 0x8168a1, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_XOR | Bitwise exclusive OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| INT_LEFT | Left bit shift |
| BOOL_AND | Boolean AND |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_2COMP | Two's complement negation (unary minus) |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar10 | (unique, 0x24300, 4) | ? | — | 159 | 2943 | 2784 |
| uVar10 | (unique, 0x24300, 4) | ? | — | 900 | 2946 | 2046 |
| uVar10 | (unique, 0x24900, 4) | ? | — | 257 | 2943 | 2686 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 1321 | 2945 | 1624 |
| uVar10 | (unique, 0x10000348, 4) | ? | — | 1321 | 4409 | 3088 |
| uVar10 | (unique, 0x1000034c, 4) | ? | — | 1321 | 4410 | 3089 |
| uVar10 | (register, 0x40b0, 4) | ? | — | 274 | 4427 | 4153 |
| uVar10 | (register, 0x40b0, 4) | ? | — | 900 | 2944 | 2044 |
| uVar10 | (register, 0x40b0, 4) | ? | — | 2944 | 2945 | 1 |
| uVar10 | (register, 0x40b0, 4) | ? | — | 260 | 4409 | 4149 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 518 | 712 | 194 |
| pVar9 | (unique, 0x3b200, 4) | ? | — | 894 | 1323 | 429 |
| pVar9 | (unique, 0x3b200, 4) | ? | — | 877 | 1323 | 446 |
| pVar9 | (unique, 0x48f00, 4) | ? | — | 657 | 4296 | 3639 |
| pVar9 | (unique, 0x78c00, 4) | ? | — | 666 | 4296 | 3630 |
| pVar9 | (unique, 0x100001da, 4) | ? | — | 659 | 4296 | 3637 |
| pVar9 | (register, 0x4048, 4) | ? | — | 1323 | 2986 | 1663 |
| image_in | (register, 0x40a8, 8) | ? | — | 46 | 4336 | 4290 |
| uVar12 | (unique, 0x24300, 4) | ? | — | 794 | 2899 | 2105 |
| uVar12 | (unique, 0x24300, 4) | ? | — | 823 | 4382 | 3559 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 50 | 4382 | 4332 |
| uVar12 | (unique, 0x100002f0, 4) | ? | — | 379 | 4364 | 3985 |
| uVar12 | (unique, 0x10000309, 4) | ? | — | 790 | 4382 | 3592 |
| uVar12 | (register, 0x40c8, 4) | ? | — | 2899 | 4364 | 1465 |
| uVar13 | (unique, 0x24300, 4) | ? | — | 995 | 2932 | 1937 |
| uVar13 | (unique, 0x48f00, 4) | ? | — | 377 | 3079 | 2702 |
| uVar13 | (register, 0x40d8, 4) | ? | — | 194 | 4422 | 4228 |
| uVar13 | (register, 0x40d8, 4) | ? | — | 2919 | 2920 | 1 |
| uVar13 | (register, 0x40d8, 4) | ? | — | 2920 | 2932 | 12 |
| uVar13 | (register, 0x40d8, 4) | ? | — | 2932 | 2933 | 1 |
| mode | (unique, 0x3b200, 4) | ? | — | 1328 | 4340 | 3012 |
| mode | (unique, 0x100002bd, 4) | ? | — | 2964 | 4340 | 1376 |
| mode | (unique, 0x10000350, 4) | ? | — | 1328 | 4411 | 3083 |
| mode | (unique, 0x10000354, 4) | ? | — | 1328 | 4412 | 3084 |
| mode | (unique, 0x10000384, 4) | ? | — | 4340 | 4424 | 84 |
| mode | (register, 0x40c0, 4) | ? | — | 273 | 2965 | 2692 |
| mode | (register, 0x40c0, 4) | ? | — | 2964 | 2965 | 1 |
| mode | (register, 0x40c0, 4) | ? | — | 2964 | 2966 | 2 |
| row | (unique, 0x24100, 8) | ? | — | 671 | 4298 | 3627 |
| row | (unique, 0x24100, 8) | ? | — | 703 | 4400 | 3697 |
| row | (unique, 0x100001df, 8) | ? | — | 665 | 4298 | 3633 |
| row | (unique, 0x10000320, 8) | ? | — | 2777 | 4400 | 1623 |
| row | (register, 0x40c0, 8) | ? | — | 2777 | 4298 | 1521 |
| row | (register, 0x40c0, 8) | ? | — | 690 | 2777 | 2087 |
| row | (register, 0x40c0, 8) | ? | — | 514 | 4400 | 3886 |
| argument | (register, 0x4000, 8) | ? | — | 555 | 4451 | 3896 |
| uVar14 | (unique, 0x0, 4) | ? | — | 918 | 2926 | 2008 |
| uVar14 | (unique, 0x100002b9, 4) | ? | — | 902 | 4339 | 3437 |
| uVar14 | (unique, 0x10000370, 4) | ? | — | 4339 | 4419 | 80 |
| uVar14 | (unique, 0x10000374, 4) | ? | — | 4339 | 4420 | 81 |
| uVar14 | (unique, 0x10000378, 4) | ? | — | 4339 | 4421 | 82 |
| uVar14 | (unique, 0x1000037c, 4) | ? | — | 4339 | 4422 | 83 |
| uVar14 | (register, 0x40d8, 4) | ? | — | 318 | 2925 | 2607 |
| uVar14 | (register, 0x40d8, 4) | ? | — | 2924 | 2926 | 2 |
| uVar14 | (register, 0x40d8, 4) | ? | — | 2924 | 2929 | 5 |
| uVar14 | (register, 0x40d8, 4) | ? | — | 2925 | 2926 | 1 |
| uVar14 | (register, 0x40d8, 4) | ? | — | 2926 | 2927 | 1 |
| local_70 | (unique, 0x100001d2, 2) | ? | — | 3276 | 4292 | 1016 |
| local_70 | (unique, 0x100001e8, 2) | ? | — | 3284 | 4300 | 1016 |
| local_70 | (unique, 0x100002c2, 2) | ? | — | 3267 | 4342 | 1075 |
| local_70 | (unique, 0x100002f5, 2) | ? | — | 3275 | 4366 | 1091 |
| local_70 | (unique, 0x10000313, 2) | ? | — | 3274 | 4386 | 1112 |
| local_70 | (register, 0x4048, 2) | ? | — | 933 | 3269 | 2336 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3261 | 3261 | 0 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3261 | 3318 | 57 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3263 | 3317 | 54 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3262 | 3317 | 55 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3317 | 3318 | 1 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3264 | 3318 | 54 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3264 | 4342 | 1078 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3265 | 3314 | 49 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3266 | 4342 | 1076 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3314 | 4342 | 1028 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3268 | 3312 | 44 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3267 | 3312 | 45 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3312 | 3313 | 1 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3270 | 3313 | 43 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3271 | 3304 | 33 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3300 | 3304 | 4 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3300 | 3311 | 11 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3272 | 3311 | 39 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3272 | 4386 | 1114 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3277 | 3278 | 1 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3278 | 3302 | 24 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3279 | 3302 | 23 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3280 | 3302 | 22 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3281 | 3282 | 1 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3282 | 3301 | 19 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3280 | 3301 | 21 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3283 | 3301 | 18 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3292 | 3292 | 0 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3291 | 3291 | 0 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3287 | 3288 | 1 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3288 | 3298 | 10 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3285 | 3286 | 1 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3286 | 3298 | 12 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3289 | 3298 | 9 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3289 | 3290 | 1 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3290 | 3290 | 0 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3273 | 4386 | 1113 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3274 | 3303 | 29 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3303 | 4366 | 1063 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3275 | 4292 | 1017 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3276 | 3276 | 0 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3296 | 4300 | 1004 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3284 | 4300 | 1016 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3270 | 3299 | 29 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3269 | 3299 | 30 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3299 | 3300 | 1 |
| local_70 | (stack, 0xffffffffffffff92, 2) | ? | — | 3283 | 3283 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3493 | 3493 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3493 | 3550 | 57 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3495 | 3549 | 54 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3494 | 3549 | 55 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3549 | 3550 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3496 | 3550 | 54 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3496 | 3497 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 219 | 3497 | 3278 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 124 | 912 | 788 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 227 | 4424 | 4197 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 192 | 1331 | 1139 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 175 | 3086 | 2911 |
| uVar2 | (unique, 0x1000019e, 4) | ? | — | 1331 | 3086 | 1755 |
| uVar2 | (unique, 0x1000036c, 4) | ? | — | 3086 | 4418 | 1332 |
| a | (unique, 0x3cc00, 4) | ? | — | 212 | 1334 | 1122 |
| a | (unique, 0x3cc00, 4) | ? | — | 181 | 1334 | 1153 |
| a | (unique, 0x53700, 4) | ? | — | 96 | 1334 | 1238 |
| bVar3 | (unique, 0x100001af, 1) | ? | — | 359 | 4270 | 3911 |
| bVar3 | (unique, 0x100001b2, 1) | ? | — | 4260 | 4263 | 3 |
| bVar3 | (unique, 0x100001b3, 1) | ? | — | 4263 | 4264 | 1 |
| bVar3 | (unique, 0x100001b4, 1) | ? | — | 4263 | 4265 | 2 |
| bVar3 | (unique, 0x100001b5, 1) | ? | — | 4263 | 4266 | 3 |
| bVar3 | (unique, 0x100001b6, 1) | ? | — | 4260 | 4267 | 7 |
| png_ptr | (unique, 0x48400, 8) | ? | — | 53 | 4334 | 4281 |
| info_ptr | (unique, 0x48700, 8) | ? | — | 55 | 4332 | 4277 |
| ptr | (register, 0x4000, 8) | ? | — | 539 | 2745 | 2206 |
| ptr | (register, 0x4000, 8) | ? | — | 629 | 2745 | 2116 |
| ptr | (register, 0x40b0, 8) | ? | — | 563 | 2745 | 2182 |
| function | (unique, 0x23700, 8) | ? | — | 545 | 2128 | 1583 |
| function | (unique, 0x23700, 8) | ? | — | 637 | 2128 | 1491 |
| function | (register, 0x4008, 8) | ? | — | 555 | 2128 | 1573 |
| iVar4 | (unique, 0x78c00, 4) | ? | — | 691 | 3000 | 2309 |
| iVar4 | (register, 0x4000, 4) | ? | — | 212 | 213 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 219 | 220 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 330 | 2999 | 2669 |
| iVar4 | (register, 0x4000, 4) | ? | — | 555 | 2016 | 1461 |
| iVar4 | (register, 0x40b8, 4) | ? | — | 687 | 3000 | 2313 |
| iVar4 | (register, 0x40b8, 4) | ? | — | 651 | 3000 | 2349 |
| iVar4 | (register, 0x40b8, 4) | ? | — | 2998 | 2999 | 1 |
| pVar5 | (register, 0x4000, 8) | ? | — | 535 | 539 | 4 |
| pVar5 | (register, 0x4000, 8) | ? | — | 625 | 629 | 4 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 114 | 1333 | 1219 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 1316 | 4416 | 3100 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 1319 | 4415 | 3096 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 417 | 1320 | 903 |
| uVar7 | (unique, 0x5a100, 4) | ? | — | 417 | 4405 | 3988 |
| uVar7 | (unique, 0x10000330, 4) | ? | — | 1316 | 4403 | 3087 |
| uVar7 | (unique, 0x10000334, 4) | ? | — | 1316 | 4404 | 3088 |
| uVar7 | (unique, 0x10000338, 4) | ? | — | 1319 | 4405 | 3086 |
| uVar7 | (unique, 0x1000033c, 4) | ? | — | 1319 | 4406 | 3087 |
| uVar7 | (unique, 0x10000340, 4) | ? | — | 1320 | 4407 | 3087 |
| uVar7 | (unique, 0x10000344, 4) | ? | — | 1320 | 4408 | 3088 |
| uVar7 | (unique, 0x10000358, 4) | ? | — | 1333 | 4413 | 3080 |
| uVar7 | (unique, 0x1000035c, 4) | ? | — | 1333 | 4414 | 3081 |
| uVar7 | (unique, 0x10000360, 4) | ? | — | 3027 | 4415 | 1388 |
| uVar7 | (unique, 0x10000364, 4) | ? | — | 3027 | 4416 | 1389 |
| uVar7 | (unique, 0x10000368, 4) | ? | — | 3027 | 4417 | 1390 |
| uVar7 | (register, 0x4040, 4) | ? | — | 500 | 3027 | 2527 |
| pbVar8 | (register, 0x4040, 8) | ? | — | 924 | 962 | 38 |
| output_gamma | (unique, 0x53700, 4) | ? | — | 140 | 2937 | 2797 |
| output_gamma | (register, 0x4010, 4) | ? | — | 152 | 2937 | 2785 |
| output_gamma | (register, 0x4010, 4) | ? | — | 2937 | 2938 | 1 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 64 | 1007 | 943 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 1000 | 2917 | 1917 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 797 | 4362 | 3565 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 351 | 3006 | 2655 |
| uVar6 | (unique, 0x3fe00, 4) | ? | — | 114 | 2917 | 2803 |
| uVar6 | (unique, 0x59b00, 4) | ? | — | 1007 | 2910 | 1903 |
| uVar6 | (unique, 0x59b00, 4) | ? | — | 431 | 4417 | 3986 |
| uVar6 | (unique, 0x5a100, 4) | ? | — | 86 | 2910 | 2824 |
| uVar6 | (unique, 0x5a100, 4) | ? | — | 381 | 4408 | 4027 |
| uVar6 | (unique, 0x5a100, 4) | ? | — | 758 | 3006 | 2248 |
| uVar6 | (unique, 0x100002eb, 4) | ? | — | 289 | 4362 | 4073 |
| uVar6 | (unique, 0x1000030d, 4) | ? | — | 797 | 4383 | 3586 |
| uVar6 | (unique, 0x10000388, 4) | ? | — | 4383 | 4425 | 42 |
| uVar6 | (unique, 0x1000038c, 4) | ? | — | 4383 | 4426 | 43 |
| uVar6 | (unique, 0x10000390, 4) | ? | — | 4383 | 4427 | 44 |
| uVar6 | (register, 0x4040, 4) | ? | — | 92 | 4414 | 4322 |
| uVar6 | (register, 0x4040, 4) | ? | — | 381 | 3006 | 2625 |
| uVar6 | (register, 0x40e0, 4) | ? | — | 159 | 2917 | 2758 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| argument | typedef png_voidp void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar10 | (unique, 0x3b200, 4) | 0x3975ec | MULTIEQUAL@0x397608 |
| uVar10 | (register, 0x40b0, 4) | 0x397610 | INT_RIGHT@0x397620, COPY@0x397620, INT_AND@0x397868, INT_AND@0x3976a4, INT_RIGHT@0x3976a8 |
| uVar10 | (register, 0x40b0, 4) | 0x39760c | INT_AND@0x39760c |
| uVar10 | (register, 0x40b0, 4) | 0x397608 | MULTIEQUAL@0x39760c |
| uVar10 | (register, 0x40b0, 4) | 0x3975b0 | INT_AND@0x3975b0, INT_AND@0x3975d0, COPY@0x3975ec, MULTIEQUAL@0x397608, MULTIEQUAL@0x39... |
| pVar9 | (unique, 0x3b200, 4) | 0x3975dc | CALL@0x3975f0 |
| pVar9 | (unique, 0x100001da, 4) | 0x3978c4 | INT_NOTEQUAL@0x3978c4, INT_SUB@0x3978d8 |
| uVar12 | (unique, 0x100002f0, 4) | 0x39788c | INT_AND@0x3976f4, INT_AND@0x397708, INT_AND@0x39772c, INT_NOTEQUAL@0x397780 |
| uVar12 | (unique, 0x10000309, 4) | 0x3976a8 | INT_AND@0x3976ac, INT_AND@0x3976b0, MULTIEQUAL@0x397884, MULTIEQUAL@0x397884, MULTIEQUA... |
| uVar12 | (register, 0x40c8, 4) | 0x397884 | MULTIEQUAL@0x39788c |
| uVar13 | (register, 0x40d8, 4) | 0x3974f8 | INT_NOTEQUAL@0x39754c, COPY@0x39754c, COPY@0x397584 |
| uVar13 | (register, 0x40d8, 4) | 0x3974f4 | MULTIEQUAL@0x3974f8 |
| mode | (unique, 0x3b200, 4) | 0x397580 | MULTIEQUAL@0x397588, MULTIEQUAL@0x397588 |
| mode | (unique, 0x100002bd, 4) | 0x397588 | MULTIEQUAL@0x39760c, MULTIEQUAL@0x39760c, MULTIEQUAL@0x397610 |
| mode | (register, 0x40c0, 4) | 0x397610 | CALL@0x39761c |
| mode | (register, 0x40c0, 4) | 0x39760c | MULTIEQUAL@0x397610 |
| row | (unique, 0x100001df, 8) | 0x3978c4 | CALL@0x3978d4, PTRADD@0x3978dc |
| row | (unique, 0x10000320, 8) | 0x3977e8 | MULTIEQUAL@0x3978c0 |
| row | (register, 0x40c0, 8) | 0x3978c0 | MULTIEQUAL@0x3978c4 |
| uVar14 | (unique, 0x100002b9, 4) | 0x397588 | INT_NOTEQUAL@0x3975fc, MULTIEQUAL@0x397608, MULTIEQUAL@0x397610 |
| uVar14 | (register, 0x40d8, 4) | 0x397610 | INT_NOTEQUAL@0x397874, INT_NOTEQUAL@0x397660, INT_NOTEQUAL@0x3976ec, INT_EQUAL@0x397720... |
| uVar14 | (register, 0x40d8, 4) | 0x397608 | MULTIEQUAL@0x39760c |
| uVar14 | (register, 0x40d8, 4) | 0x39760c | MULTIEQUAL@0x397610 |
| local_70 | (unique, 0x100001d2, 2) | 0x397630 | INDIRECT@0x3978a8, INDIRECT@0x397644 |
| local_70 | (unique, 0x100001e8, 2) | 0x3978c4 | MULTIEQUAL@0x3978c0, INDIRECT@0x3978d4 |
| local_70 | (unique, 0x100002c2, 2) | 0x397588 | INDIRECT@0x3975a4, INDIRECT@0x397598, MULTIEQUAL@0x3975b0 |
| local_70 | (unique, 0x100002f5, 2) | 0x39788c | INDIRECT@0x397894, MULTIEQUAL@0x397630 |
| local_70 | (unique, 0x10000313, 2) | 0x3976a8 | INDIRECT@0x397880, MULTIEQUAL@0x397884, MULTIEQUAL@0x397884, MULTIEQUAL@0x39788c |
| local_70 | (stack, 0xffffffffffffff92, 2) | 0x3974f4 | MULTIEQUAL@0x3974f8 |
| local_70 | (stack, 0xffffffffffffff92, 2) | 0x3974f8 | INDIRECT@0x397524 |
| local_70 | (stack, 0xffffffffffffff92, 2) | 0x397578 | MULTIEQUAL@0x397588, MULTIEQUAL@0x397588 |
| local_70 | (stack, 0xffffffffffffff92, 2) | 0x3975a8 | MULTIEQUAL@0x3975b0 |
| local_70 | (stack, 0xffffffffffffff92, 2) | 0x3975b0 | INDIRECT@0x397910, INDIRECT@0x3975f0, MULTIEQUAL@0x397608, MULTIEQUAL@0x39760c, MULTIEQ... |
| local_70 | (stack, 0xffffffffffffff92, 2) | 0x397608 | MULTIEQUAL@0x39760c |
| local_70 | (stack, 0xffffffffffffff92, 2) | 0x39760c | MULTIEQUAL@0x397610 |
| local_70 | (stack, 0xffffffffffffff92, 2) | 0x397610 | INDIRECT@0x39761c |
| local_70 | (stack, 0xffffffffffffff92, 2) | 0x39767c | INDIRECT@0x3976c4, INDIRECT@0x397688 |
| local_70 | (stack, 0xffffffffffffff92, 2) | 0x3976c8 | INDIRECT@0x3976e4, INDIRECT@0x397770, INDIRECT@0x397984, INDIRECT@0x3977b0, MULTIEQUAL@... |
| local_70 | (stack, 0xffffffffffffff92, 2) | 0x39781c | INDIRECT@0x397824 |
| local_70 | (stack, 0xffffffffffffff92, 2) | 0x397884 | MULTIEQUAL@0x39788c |
| local_70 | (stack, 0xffffffffffffff92, 2) | 0x3978c0 | MULTIEQUAL@0x3978c4 |
| local_70 | (stack, 0xffffffffffffff92, 2) | 0x39795c | MULTIEQUAL@0x39760c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3974f4 | MULTIEQUAL@0x3974f8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3974f8 | INDIRECT@0x397524 |
| uVar2 | (unique, 0x3b200, 4) | 0x397548 | COPY@0x39754c, INT_NOTEQUAL@0x397578, COPY@0x397580 |
| uVar2 | (unique, 0x1000019e, 4) | 0x397540 | MULTIEQUAL@0x397548 |
| a | (unique, 0x3cc00, 4) | 0x397540 | CALL@0x397564, CALL@0x39761c |
| bVar3 | (unique, 0x100001af, 1) | 0x397610 | BOOL_NEGATE@0x39766c, BOOL_NEGATE@0x3976e8, CBRANCH@0x3976d4, CBRANCH@0x3977e8 |
| bVar3 | (unique, 0x100001b2, 1) | 0x39760c | MULTIEQUAL@0x397610 |
| ptr | (register, 0x40b0, 8) | 0x39781c | CALL@0x397838 |
| function | (register, 0x4008, 8) | 0x39781c | CALL@0x397824 |
| iVar4 | (register, 0x40b8, 4) | 0x3978c0 | INT_SLESS@0x3978e8, INT_ADD@0x3978bc |
| iVar4 | (register, 0x40b8, 4) | 0x39767c | INT_SLESS@0x3978b0, MULTIEQUAL@0x3978c0 |
| uVar7 | (unique, 0x3b200, 4) | 0x3974b0 | INT_XOR@0x3974b8, INT_AND@0x3974dc, INT_RIGHT@0x397504, INT_AND@0x39752c |
| uVar7 | (unique, 0x3b200, 4) | 0x39775c | COPY@0x397760 |
| uVar7 | (unique, 0x3b200, 4) | 0x397740 | COPY@0x397748, COPY@0x39775c |
| uVar7 | (unique, 0x3b200, 4) | 0x39771c | INT_OR@0x397724 |
| uVar7 | (register, 0x4040, 4) | 0x397780 | INT_NOTEQUAL@0x397780 |
| output_gamma | (register, 0x4010, 4) | 0x39751c | CALL@0x397524 |
| uVar6 | (unique, 0x100002eb, 4) | 0x39788c | INT_NOTEQUAL@0x397630 |
| uVar6 | (unique, 0x1000030d, 4) | 0x3976a8 | INT_AND@0x397884, MULTIEQUAL@0x39788c |
| uVar6 | (register, 0x4040, 4) | 0x39749c | INT_OR@0x3974a0, COPY@0x3974b0 |
| uVar6 | (register, 0x4040, 4) | 0x397700 | INT_OR@0x39770c |
| uVar6 | (register, 0x40e0, 4) | 0x3974f8 | INT_AND@0x397534, INT_AND@0x397544, INT_RIGHT@0x397588, INT_AND@0x3975ac |

### SSA Def-Use Graph

Nodes: 190 | Edges: 545

## Decompiler AST

Nodes: 1475 | Edges: 1474

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39743c | — |
| block_1 | BlockNode | B1 | 0x397498 | — |
| block_2 | BlockNode | B2 | 0x397484 | — |
| block_3 | BlockNode | B3 | 0x39749c | — |
| block_4 | BlockNode | B4 | 0x3974b0 | — |
| block_5 | BlockNode | B5 | 0x3974b0 | — |
| block_6 | BlockNode | B6 | 0x3974c8 | — |
| block_7 | BlockNode | B7 | 0x3974e8 | — |
| block_8 | BlockNode | B8 | 0x3974cc | — |
| block_9 | BlockNode | B9 | 0x3974f4 | — |
| block_10 | BlockNode | B10 | 0x3974c0 | — |
| block_11 | BlockNode | B11 | 0x3974f8 | — |
| block_12 | BlockNode | B12 | 0x397508 | — |
| block_13 | BlockNode | B13 | 0x397518 | — |
| block_14 | BlockNode | B14 | 0x39751c | — |
| block_15 | BlockNode | B15 | 0x39753c | — |
| block_16 | BlockNode | B16 | 0x397540 | — |
| block_17 | BlockNode | B17 | 0x397548 | — |
| block_18 | BlockNode | B18 | 0x397548 | — |
| block_19 | BlockNode | B19 | 0x397550 | — |
| block_20 | BlockNode | B20 | 0x39756c | — |
| block_21 | BlockNode | B21 | 0x397578 | — |
| block_22 | BlockNode | B22 | 0x397580 | — |
| block_23 | BlockNode | B23 | 0x397580 | — |
| block_24 | BlockNode | B24 | 0x397584 | — |
| block_25 | BlockNode | B25 | 0x3978f4 | — |
| block_26 | BlockNode | B26 | 0x397588 | — |
| block_27 | BlockNode | B27 | 0x39758c | — |
| block_28 | BlockNode | B28 | 0x3975a0 | — |
| block_29 | BlockNode | B29 | 0x397594 | — |
| block_30 | BlockNode | B30 | 0x3975a8 | — |
| block_31 | BlockNode | B31 | 0x3975b0 | — |
| block_32 | BlockNode | B32 | 0x3975c0 | — |
| block_33 | BlockNode | B33 | 0x3975fc | — |
| block_34 | BlockNode | B34 | 0x397600 | — |
| block_35 | BlockNode | B35 | 0x397900 | — |
| block_36 | BlockNode | B36 | 0x397918 | — |
| block_37 | BlockNode | B37 | 0x397920 | — |
| block_38 | BlockNode | B38 | 0x397968 | — |
| block_39 | BlockNode | B39 | 0x39790c | — |
| block_40 | BlockNode | B40 | 0x39795c | — |
| block_41 | BlockNode | B41 | 0x3975c4 | — |
| block_42 | BlockNode | B42 | 0x3975dc | — |
| block_43 | BlockNode | B43 | 0x3975dc | — |
| block_44 | BlockNode | B44 | 0x3975ec | — |
| block_45 | BlockNode | B45 | 0x3975ec | — |
| block_46 | BlockNode | B46 | 0x397608 | — |
| block_47 | BlockNode | B47 | 0x39760c | — |
| block_48 | BlockNode | B48 | 0x3975b4 | — |
| block_49 | BlockNode | B49 | 0x397610 | — |
| block_50 | BlockNode | B50 | 0x39769c | — |
| block_51 | BlockNode | B51 | 0x397860 | — |
| block_52 | BlockNode | B52 | 0x3976a0 | — |
| block_53 | BlockNode | B53 | 0x3976a8 | — |
| block_54 | BlockNode | B54 | 0x3976ac | — |
| block_55 | BlockNode | B55 | 0x397874 | — |
| block_56 | BlockNode | B56 | 0x39787c | — |
| block_57 | BlockNode | B57 | 0x3976b0 | — |
| block_58 | BlockNode | B58 | 0x397884 | — |
| block_59 | BlockNode | B59 | 0x39788c | — |
| block_60 | BlockNode | B60 | 0x397890 | — |
| block_61 | BlockNode | B61 | 0x397630 | — |
| block_62 | BlockNode | B62 | 0x39789c | — |
| block_63 | BlockNode | B63 | 0x397634 | — |
| block_64 | BlockNode | B64 | 0x39766c | — |
| block_65 | BlockNode | B65 | 0x397670 | — |
| block_66 | BlockNode | B66 | 0x39767c | — |
| block_67 | BlockNode | B67 | 0x3976b8 | — |
| block_68 | BlockNode | B68 | 0x397684 | — |
| block_69 | BlockNode | B69 | 0x3976c8 | — |
| block_70 | BlockNode | B70 | 0x3976e8 | — |
| block_71 | BlockNode | B71 | 0x3976ec | — |
| block_72 | BlockNode | B72 | 0x3976d4 | — |
| block_73 | BlockNode | B73 | 0x3976d8 | — |
| block_74 | BlockNode | B74 | 0x397700 | — |
| block_75 | BlockNode | B75 | 0x39771c | — |
| block_76 | BlockNode | B76 | 0x39771c | — |
| block_77 | BlockNode | B77 | 0x397740 | — |
| block_78 | BlockNode | B78 | 0x397740 | — |
| block_79 | BlockNode | B79 | 0x397774 | — |
| block_80 | BlockNode | B80 | 0x397748 | — |
| block_81 | BlockNode | B81 | 0x39774c | — |
| block_82 | BlockNode | B82 | 0x39775c | — |
| block_83 | BlockNode | B83 | 0x39775c | — |
| block_84 | BlockNode | B84 | 0x397764 | — |
| block_85 | BlockNode | B85 | 0x397780 | — |
| block_86 | BlockNode | B86 | 0x397978 | — |
| block_87 | BlockNode | B87 | 0x397788 | — |
| block_88 | BlockNode | B88 | 0x3977d4 | — |
| block_89 | BlockNode | B89 | 0x3977a0 | — |
| block_90 | BlockNode | B90 | 0x3977e8 | — |
| block_91 | BlockNode | B91 | 0x3977a8 | — |
| block_92 | BlockNode | B92 | 0x3977ec | — |
| block_93 | BlockNode | B93 | 0x3978ac | — |
| block_94 | BlockNode | B94 | 0x3978c0 | — |
| block_95 | BlockNode | B95 | 0x3978c4 | — |
| block_96 | BlockNode | B96 | 0x3978c8 | — |
| block_97 | BlockNode | B97 | 0x3978e4 | — |
| block_98 | BlockNode | B98 | 0x3978b8 | — |
| block_99 | BlockNode | B99 | 0x39783c | — |
| block_100 | BlockNode | B100 | 0x3977f4 | — |
| block_101 | BlockNode | B101 | 0x39781c | — |
| stmt_0 | StmtNode | load | 0x397460 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000398, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x397460 | 1 |
| expr_3 | ExprNode | (unique, 0x10000398, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x397464 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000228, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x397464 | 3 |
| expr_7 | ExprNode | (unique, 0x10000228, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x397468 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x397468 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | load | 0x39746c | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100002db, 8) | — | — |
| stmt_14 | StmtNode | load | 0x39746c | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x39746c | 8 |
| expr_17 | ExprNode | (unique, 0x100002db, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x39746c | 9 |
| expr_19 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x397474 | 10 |
| expr_21 | ExprNode | None (ram, 0x31a320, 8), (unique, 0x48400, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x397474 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x397474 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x397474 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x397474 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff96, 2) (stack, 0xffffffffffffff96, 2), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x397474 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x397474 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | load | 0x397478 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x397478 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x29f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x39747c | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x39747c | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x397480 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000129, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x397480 | 22 |
| expr_45 | ExprNode | None (ram, 0x397498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x397480 | 23 |
| expr_47 | ExprNode | (unique, 0x10000128, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x397480 | 24 |
| expr_49 | ExprNode | (unique, 0x10000129, 1) (unique, 0x10000128, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | load | 0x397484 | 25 |
| expr_51 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x397484 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x298, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x397488 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x397490 | 28 |
| expr_57 | ExprNode | (unique, 0x5a100, 4) (register, 0x4048, 4), (unique, 0x24300, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x397490 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x397494 | 30 |
| expr_61 | ExprNode | None (ram, 0x39749c, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x397498 | 31 |
| expr_63 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | load | 0x39749c | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x39749c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (unique, 0x5a100, 4), (unique, 0x59b00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x39749c | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x2a0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3974a0 | 35 |
| expr_71 | ExprNode | (unique, 0x59b00, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3974a8 | 36 |
| expr_73 | ExprNode | (unique, 0x53700, 4) (const, 0x186a0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3974ac | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x3974b0 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3974b0 | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000358, 4), (unique, 0x1000035c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3974b0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000358, 4) (unique, 0x59b00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3974b0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000035c, 4) (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3974b8 | 42 |
| expr_85 | ExprNode | (unique, 0x3fe00, 4) (unique, 0x3b200, 4), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3974bc | 43 |
| expr_87 | ExprNode | (unique, 0x30900, 4) (unique, 0x3fe00, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3974bc | 44 |
| expr_89 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3974bc | 45 |
| expr_91 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x3974bc | 46 |
| expr_93 | ExprNode | None (ram, 0x3974c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3974c0 | 47 |
| expr_95 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x3974c4 | 48 |
| expr_97 | ExprNode | None (ram, 0x3974f8, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3974c8 | 49 |
| expr_99 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3974c8 | 50 |
| expr_101 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3974c8 | 51 |
| expr_103 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x3974c8 | 52 |
| expr_105 | ExprNode | None (ram, 0x3974e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3974dc | 53 |
| expr_107 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | call | 0x3974e0 | 54 |
| expr_109 | ExprNode | None (ram, 0x3267c0, 8), (unique, 0x48400, 8), (const, 0x1, 4), (const, 0xfff... | — | — |
| stmt_110 | StmtNode | assignment | 0x3974e0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x3e6, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3974e0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x3e6, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3974e0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (const, 0x3e6, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3974e0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff96, 2) (stack, 0xffffffffffffff96, 2), (const, 0x3e6, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3974e0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x3e6, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3974e0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x3e6, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x3974e4 | 61 |
| expr_123 | ExprNode | None (ram, 0x3974f4, 1) | — | — |
| stmt_124 | StmtNode | call | 0x3974ec | 62 |
| expr_125 | ExprNode | None (ram, 0x3244d0, 8), (unique, 0x48400, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3974ec | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x3ec, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3974ec | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x3ec, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3974ec | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (const, 0x3ec, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3974ec | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff96, 2) (stack, 0xffffffffffffff96, 2), (const, 0x3ec, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3974ec | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x3ec, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3974ec | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x3ec, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3974f0 | 69 |
| expr_139 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3974f4 | 70 |
| expr_141 | ExprNode | (unique, 0x24300, 4) (unique, 0x3fe00, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3974f4 | 71 |
| expr_143 | ExprNode | (register, 0x40d8, 4) (unique, 0x24300, 4), (register, 0x40d8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3974f4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x3974f4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x3974f4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x3974f4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff96, 2) (stack, 0xffffffffffffff96, 2), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x3974f4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x3974f4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x3974f8 | 78 |
| expr_157 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3974f8 | 79 |
| expr_159 | ExprNode | (register, 0x40e0, 4) (unique, 0x3fe00, 4), (unique, 0x24300, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3974f8 | 80 |
| expr_161 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3974f8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x3974f8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x3974f8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x3974f8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff96, 2) (stack, 0xffffffffffffff96, 2), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x3974f8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x3974f8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x397504 | 87 |
| expr_175 | ExprNode | (unique, 0x30900, 4) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x397504 | 88 |
| expr_177 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30900, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x397504 | 89 |
| expr_179 | ExprNode | None (ram, 0x397518, 1), (unique, 0x30c00, 1) | — | — |
| stmt_180 | StmtNode | load | 0x397508 | 90 |
| expr_181 | ExprNode | (unique, 0x10000328, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x397508 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x397508 | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000328, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x397510 | 93 |
| expr_187 | ExprNode | (unique, 0x53700, 4) (const, 0x186a0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x397514 | 94 |
| expr_189 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000181, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x397514 | 95 |
| expr_191 | ExprNode | None (ram, 0x39751c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x397514 | 96 |
| expr_193 | ExprNode | (unique, 0x10000180, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x397514 | 97 |
| expr_195 | ExprNode | (unique, 0x10000181, 1) (unique, 0x10000180, 1), (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x397518 | 98 |
| expr_197 | ExprNode | (register, 0x4010, 4) (const, 0xffffffff, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x39751c | 99 |
| expr_199 | ExprNode | (register, 0x4010, 4) (unique, 0x53700, 4), (register, 0x4010, 4) | — | — |
| stmt_200 | StmtNode | call | 0x397524 | 100 |
| expr_201 | ExprNode | None (ram, 0x32fd60, 8), (unique, 0x48400, 8), (const, 0x0, 4), (register, 0x... | — | — |
| stmt_202 | StmtNode | assignment | 0x397524 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x98, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x397524 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x98, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x397524 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (const, 0x98, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x397524 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff96, 2) (stack, 0xffffffffffffff96, 2), (const, 0x98, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x397524 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x98, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x397524 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x98, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x39752c | 107 |
| expr_215 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x397534 | 108 |
| expr_217 | ExprNode | (unique, 0x24300, 4) (register, 0x40e0, 4), (const, 0xffffffbf, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x397538 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x39753c | 110 |
| expr_221 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x39753c | 111 |
| expr_223 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x39753c | 112 |
| expr_225 | ExprNode | (unique, 0x1000036c, 4) (unique, 0x24300, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x397540 | 113 |
| expr_227 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x397540 | 114 |
| expr_229 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x53700, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x397540 | 115 |
| expr_231 | ExprNode | (unique, 0x1000019e, 4) (unique, 0x1000036c, 4), (unique, 0x3b200, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x397544 | 116 |
| expr_233 | ExprNode | (unique, 0x7e200, 4) (register, 0x40e0, 4), (const, 0x40, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x397544 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x397548 | 118 |
| expr_237 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x397548 | 119 |
| expr_239 | ExprNode | (unique, 0x3b200, 4) (const, 0x2, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x397548 | 120 |
| expr_241 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000019e, 4), (unique, 0x3b200, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x39754c | 121 |
| expr_243 | ExprNode | (unique, 0x31500, 1) (register, 0x40d8, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x39754c | 122 |
| expr_245 | ExprNode | None (ram, 0x397588, 1), (unique, 0x31500, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x39754c | 123 |
| expr_247 | ExprNode | (unique, 0x10000374, 4) (register, 0x40d8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x39754c | 124 |
| expr_249 | ExprNode | (unique, 0x10000384, 4) (unique, 0x3b200, 4) | — | — |
| stmt_250 | StmtNode | load | 0x397550 | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000268, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x397550 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x4d0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x397550 | 127 |
| expr_255 | ExprNode | (unique, 0x10000268, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x397558 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_258 | StmtNode | call | 0x397564 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (ram, 0x32d2b0, 8), (unique, 0x23700, 8), (unique, 0x3c... | — | — |
| stmt_260 | StmtNode | assignment | 0x397564 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0xd4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x397564 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0xd4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x397564 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (const, 0xd4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x397564 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff96, 2) (stack, 0xffffffffffffff96, 2), (const, 0xd4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x397564 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0xd4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x397564 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x397568 | 136 |
| expr_273 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x397568 | 137 |
| expr_275 | ExprNode | None (ram, 0x397578, 1), (unique, 0x31500, 1) | — | — |
| stmt_276 | StmtNode | call | 0x397570 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 4) (ram, 0x31cf40, 8), (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x397570 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0xdb, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x397570 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0xdb, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x397570 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (const, 0xdb, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x397570 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff96, 2) (stack, 0xffffffffffffff96, 2), (const, 0xdb, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x397570 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0xdb, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x397574 | 144 |
| expr_289 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x397574 | 145 |
| expr_291 | ExprNode | None (ram, 0x3978f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x397578 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x397578 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x397578 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x397578 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x397578 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff96, 2) (stack, 0xffffffffffffff96, 2), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x397578 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x397580 | 152 |
| expr_305 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x397580 | 153 |
| expr_307 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x397580 | 154 |
| expr_309 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000350, 4), (unique, 0x10000354, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x397580 | 155 |
| expr_311 | ExprNode | (unique, 0x10000350, 4) (unique, 0x3b200, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x397580 | 156 |
| expr_313 | ExprNode | (unique, 0x10000354, 4) (unique, 0x3b200, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x397584 | 157 |
| expr_315 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x397584 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x397584 | 159 |
| expr_319 | ExprNode | (unique, 0x10000378, 4) (register, 0x4040, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x397584 | 160 |
| expr_321 | ExprNode | (unique, 0x1000037c, 4) (register, 0x40d8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x397588 | 161 |
| expr_323 | ExprNode | (unique, 0x30900, 4) (register, 0x40e0, 4), (const, 0x2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x397588 | 162 |
| expr_325 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x397588 | 163 |
| expr_327 | ExprNode | (unique, 0x100002b8, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x397588 | 164 |
| expr_329 | ExprNode | None (ram, 0x3975b0, 1), (unique, 0x100002b8, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x397588 | 165 |
| expr_331 | ExprNode | (unique, 0x100002b9, 4) (unique, 0x10000370, 4), (unique, 0x10000374, 4), (un... | — | — |
| stmt_332 | StmtNode | assignment | 0x397588 | 166 |
| expr_333 | ExprNode | (unique, 0x100002bd, 4) (unique, 0x10000384, 4), (unique, 0x10000384, 4), (un... | — | — |
| stmt_334 | StmtNode | assignment | 0x397588 | 167 |
| expr_335 | ExprNode | (unique, 0x100002c1, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xfffffffffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x397588 | 168 |
| expr_337 | ExprNode | (unique, 0x100002c2, 2) (stack, 0xffffffffffffff92, 2), (stack, 0xfffffffffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x397588 | 169 |
| expr_339 | ExprNode | (unique, 0x100002c4, 2) (stack, 0xffffffffffffff94, 2), (stack, 0xfffffffffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x397588 | 170 |
| expr_341 | ExprNode | (unique, 0x100002c6, 2) (stack, 0xffffffffffffff96, 2), (stack, 0xfffffffffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x397588 | 171 |
| expr_343 | ExprNode | (unique, 0x100002c8, 2) (stack, 0xffffffffffffff98, 2), (stack, 0xfffffffffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x397590 | 172 |
| expr_345 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x397590 | 173 |
| expr_347 | ExprNode | None (ram, 0x3975a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_348 | StmtNode | call | 0x397598 | 174 |
| expr_349 | ExprNode | None (ram, 0x320ca0, 8), (unique, 0x48400, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x397598 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff90, 1) (unique, 0x100002c1, 1), (const, 0xfe, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x397598 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff92, 2) (unique, 0x100002c2, 2), (const, 0xfe, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x397598 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff94, 2) (unique, 0x100002c4, 2), (const, 0xfe, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x397598 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff96, 2) (unique, 0x100002c6, 2), (const, 0xfe, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x397598 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff98, 2) (unique, 0x100002c8, 2), (const, 0xfe, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x39759c | 180 |
| expr_361 | ExprNode | None (ram, 0x3975a8, 1) | — | — |
| stmt_362 | StmtNode | call | 0x3975a4 | 181 |
| expr_363 | ExprNode | None (ram, 0x31d430, 8), (unique, 0x48400, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3975a4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff90, 1) (unique, 0x100002c1, 1), (const, 0x3d1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3975a4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff92, 2) (unique, 0x100002c2, 2), (const, 0x3d1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3975a4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff94, 2) (unique, 0x100002c4, 2), (const, 0x3d1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3975a4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff96, 2) (unique, 0x100002c6, 2), (const, 0x3d1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3975a4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff98, 2) (unique, 0x100002c8, 2), (const, 0x3d1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3975a8 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x3975a8 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x3975a8 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x3975a8 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff96, 2) (stack, 0xffffffffffffff96, 2), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x3975a8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x3975ac | 192 |
| expr_385 | ExprNode | (unique, 0x24900, 4) (register, 0x40e0, 4), (const, 0xffffffbb, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3975b0 | 193 |
| expr_387 | ExprNode | (unique, 0x30a00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3975b0 | 194 |
| expr_389 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x3975b0 | 195 |
| expr_391 | ExprNode | None (ram, 0x3975c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x3975b0 | 196 |
| expr_393 | ExprNode | (register, 0x40b0, 4) (unique, 0x24300, 4), (unique, 0x24900, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3975b0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff90, 1) (unique, 0x100002c1, 1), (stack, 0xfffffffffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x3975b0 | 198 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x397460 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000398, 8) | exact |
| 1 | 0x397460 | (unique, 0x10000398, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000398, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x397464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000228, 8) | exact |
| 3 | 0x397464 | (unique, 0x10000228, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x397468 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x397468 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 6 | 0x39746c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100002db, 8) | exact |
| 7 | 0x39746c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 8 | 0x39746c | (unique, 0x100002db, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x39746c | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x397474 | (ram, 0x31a320, 8)((unique, 0x48400, 8)) |  | (ram, 0x31a320, 8), (unique, 0x48400, 8) | inferred |
| 11 | 0x397474 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x3c, 4) | inferred |
| 12 | 0x397474 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x3c, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x3c, 4) | inferred |
| 13 | 0x397474 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x3c, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x3c, 4) | inferred |
| 14 | 0x397474 | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x3c, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x3c, 4) | inferred |
| 15 | 0x397474 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x3c, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x3c, 4) | inferred |
| 16 | 0x397474 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3c, 4) | inferred |
| 17 | 0x397478 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x397478 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x29f, 8) | inferred |
| 19 | 0x39747c | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0x2, 4) | inferred |
| 20 | 0x39747c | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 21 | 0x397480 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000129, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000129, 1), (const, 0x0, 1) | inferred |
| 22 | 0x397480 | if ((unique, 0x30c00, 1)) goto (ram, 0x397498, 1) |  | (ram, 0x397498, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x397480 | (unique, 0x10000128, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000128, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 24 | 0x397480 | (unique, 0x10000129, 1) = int_and((unique, 0x10000128, 1), (const, 0x1, 1)) | (unique, 0x10000129, 1) | (unique, 0x10000128, 1), (const, 0x1, 1) | inferred |
| 25 | 0x397484 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x397484 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x298, 8) | inferred |
| 27 | 0x397488 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 28 | 0x397490 | (unique, 0x5a100, 4) = int_or((register, 0x4048, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (register, 0x4048, 4), (unique, 0x24300, 4) | inferred |
| 29 | 0x397490 | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 30 | 0x397494 | branch((ram, 0x39749c, 1)) |  | (ram, 0x39749c, 1) | inferred |
| 31 | 0x397498 | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 32 | 0x39749c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x39749c | (register, 0x4040, 4) = phi((unique, 0x5a100, 4), (unique, 0x59b00, 4)) | (register, 0x4040, 4) | (unique, 0x5a100, 4), (unique, 0x59b00, 4) | inferred |
| 34 | 0x39749c | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x2a0, 8) | inferred |
| 35 | 0x3974a0 | (unique, 0x59b00, 4) = int_or((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 36 | 0x3974a8 | (unique, 0x53700, 4) = copy((const, 0x186a0, 4)) | (unique, 0x53700, 4) | (const, 0x186a0, 4) | inferred |
| 37 | 0x3974ac | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 38 | 0x3974b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x3974b0 | (unique, 0x3b200, 4) = phi((unique, 0x10000358, 4), (unique, 0x1000035c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000358, 4), (unique, 0x1000035c, 4) | inferred |
| 40 | 0x3974b0 | (unique, 0x10000358, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000358, 4) | (unique, 0x59b00, 4) | inferred |
| 41 | 0x3974b0 | (unique, 0x1000035c, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000035c, 4) | (register, 0x4040, 4) | inferred |
| 42 | 0x3974b8 | (unique, 0x3fe00, 4) = int_xor((unique, 0x3b200, 4), (unique, 0x48f00, 4)) | (unique, 0x3fe00, 4) | (unique, 0x3b200, 4), (unique, 0x48f00, 4) | inferred |
| 43 | 0x3974bc | (unique, 0x30900, 4) = int_right((unique, 0x3fe00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x3fe00, 4), (const, 0x1, 4) | inferred |
| 44 | 0x3974bc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 45 | 0x3974bc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x3974bc | if ((unique, 0x30c00, 1)) goto (ram, 0x3974c8, 1) |  | (ram, 0x3974c8, 1), (unique, 0x30c00, 1) | inferred |
| 47 | 0x3974c0 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x3974c4 | branch((ram, 0x3974f8, 1)) |  | (ram, 0x3974f8, 1) | inferred |
| 49 | 0x3974c8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 50 | 0x3974c8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 51 | 0x3974c8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 52 | 0x3974c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3974e8, 1) |  | (ram, 0x3974e8, 1), (unique, 0x30c00, 1) | inferred |
| 53 | 0x3974dc | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | inferred |
| 54 | 0x3974e0 | (ram, 0x3267c0, 8)((unique, 0x48400, 8), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4)) |  | (ram, 0x3267c0, 8), (unique, 0x48400, 8), (const, 0x1, 4), (const, ... | inferred |
| 55 | 0x3974e0 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x3e6, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x3e6, 4) | inferred |
| 56 | 0x3974e0 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x3e6, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x3e6, 4) | inferred |
| 57 | 0x3974e0 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x3e6, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x3e6, 4) | inferred |
| 58 | 0x3974e0 | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x3e6, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x3e6, 4) | inferred |
| 59 | 0x3974e0 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x3e6, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x3e6, 4) | inferred |
| 60 | 0x3974e0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3e6, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3e6, 4) | inferred |
| 61 | 0x3974e4 | branch((ram, 0x3974f4, 1)) |  | (ram, 0x3974f4, 1) | inferred |
| 62 | 0x3974ec | (ram, 0x3244d0, 8)((unique, 0x48400, 8)) |  | (ram, 0x3244d0, 8), (unique, 0x48400, 8) | inferred |
| 63 | 0x3974ec | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x3ec, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x3ec, 4) | inferred |
| 64 | 0x3974ec | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x3ec, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x3ec, 4) | inferred |
| 65 | 0x3974ec | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x3ec, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x3ec, 4) | inferred |
| 66 | 0x3974ec | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x3ec, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x3ec, 4) | inferred |
| 67 | 0x3974ec | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x3ec, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x3ec, 4) | inferred |
| 68 | 0x3974ec | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3ec, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3ec, 4) | inferred |
| 69 | 0x3974f0 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x3974f4 | (unique, 0x24300, 4) = int_and((unique, 0x3fe00, 4), (const, 0xfffffffd, 4)) | (unique, 0x24300, 4) | (unique, 0x3fe00, 4), (const, 0xfffffffd, 4) | inferred |
| 71 | 0x3974f4 | (register, 0x40d8, 4) = phi((unique, 0x24300, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (unique, 0x24300, 4), (register, 0x40d8, 4) | inferred |
| 72 | 0x3974f4 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 73 | 0x3974f4 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2) | inferred |
| 74 | 0x3974f4 | (stack, 0xffffffffffffff94, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2) | inferred |
| 75 | 0x3974f4 | (stack, 0xffffffffffffff96, 2) = phi((stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2) | inferred |
| 76 | 0x3974f4 | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2) | inferred |
| 77 | 0x3974f4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 78 | 0x3974f8 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 79 | 0x3974f8 | (register, 0x40e0, 4) = phi((unique, 0x3fe00, 4), (unique, 0x24300, 4)) | (register, 0x40e0, 4) | (unique, 0x3fe00, 4), (unique, 0x24300, 4) | inferred |
| 80 | 0x3974f8 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 81 | 0x3974f8 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 82 | 0x3974f8 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2) | inferred |
| 83 | 0x3974f8 | (stack, 0xffffffffffffff94, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2) | inferred |
| 84 | 0x3974f8 | (stack, 0xffffffffffffff96, 2) = phi((stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2) | inferred |
| 85 | 0x3974f8 | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2) | inferred |
| 86 | 0x3974f8 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 87 | 0x397504 | (unique, 0x30900, 4) = int_right((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 88 | 0x397504 | (unique, 0x30c00, 1) = int_equal((unique, 0x30900, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30900, 4), (const, 0x0, 4) | inferred |
| 89 | 0x397504 | if ((unique, 0x30c00, 1)) goto (ram, 0x397518, 1) |  | (ram, 0x397518, 1), (unique, 0x30c00, 1) | inferred |
| 90 | 0x397508 | (unique, 0x10000328, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000328, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x397508 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 92 | 0x397508 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000328, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000328, 4), (const, 0x0, 4) | inferred |
| 93 | 0x397510 | (unique, 0x53700, 4) = copy((const, 0x186a0, 4)) | (unique, 0x53700, 4) | (const, 0x186a0, 4) | inferred |
| 94 | 0x397514 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000181, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000181, 1), (const, 0x0, 1) | inferred |
| 95 | 0x397514 | if ((unique, 0x30c00, 1)) goto (ram, 0x39751c, 1) |  | (ram, 0x39751c, 1), (unique, 0x30c00, 1) | inferred |
| 96 | 0x397514 | (unique, 0x10000180, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000180, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 97 | 0x397514 | (unique, 0x10000181, 1) = int_and((unique, 0x10000180, 1), (const, 0x1, 1)) | (unique, 0x10000181, 1) | (unique, 0x10000180, 1), (const, 0x1, 1) | inferred |
| 98 | 0x397518 | (register, 0x4010, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4010, 4) | (const, 0xffffffff, 4) | inferred |
| 99 | 0x39751c | (register, 0x4010, 4) = phi((unique, 0x53700, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x53700, 4), (register, 0x4010, 4) | inferred |
| 100 | 0x397524 | (ram, 0x32fd60, 8)((unique, 0x48400, 8), (const, 0x0, 4), (register, 0x4010, 4)) |  | (ram, 0x32fd60, 8), (unique, 0x48400, 8), (const, 0x0, 4), (registe... | inferred |
| 101 | 0x397524 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x98, 4) | inferred |
| 102 | 0x397524 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x98, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x98, 4) | inferred |
| 103 | 0x397524 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x98, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x98, 4) | inferred |
| 104 | 0x397524 | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x98, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x98, 4) | inferred |
| 105 | 0x397524 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x98, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x98, 4) | inferred |
| 106 | 0x397524 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x98, 4) | inferred |
| 107 | 0x39752c | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | inferred |
| 108 | 0x397534 | (unique, 0x24300, 4) = int_and((register, 0x40e0, 4), (const, 0xffffffbf, 4)) | (unique, 0x24300, 4) | (register, 0x40e0, 4), (const, 0xffffffbf, 4) | inferred |
| 109 | 0x397538 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 110 | 0x39753c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 111 | 0x39753c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 112 | 0x39753c | (unique, 0x1000036c, 4) = copy((unique, 0x24300, 4)) | (unique, 0x1000036c, 4) | (unique, 0x24300, 4) | inferred |
| 113 | 0x397540 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 114 | 0x397540 | (unique, 0x3cc00, 4) = phi((unique, 0x53700, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x53700, 4), (unique, 0x3cc00, 4) | inferred |
| 115 | 0x397540 | (unique, 0x1000019e, 4) = phi((unique, 0x1000036c, 4), (unique, 0x3b200, 4)) | (unique, 0x1000019e, 4) | (unique, 0x1000036c, 4), (unique, 0x3b200, 4) | inferred |
| 116 | 0x397544 | (unique, 0x7e200, 4) = int_and((register, 0x40e0, 4), (const, 0x40, 4)) | (unique, 0x7e200, 4) | (register, 0x40e0, 4), (const, 0x40, 4) | inferred |
| 117 | 0x397544 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 118 | 0x397548 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 119 | 0x397548 | (unique, 0x3b200, 4) = copy((const, 0x2, 4)) | (unique, 0x3b200, 4) | (const, 0x2, 4) | inferred |
| 120 | 0x397548 | (unique, 0x3b200, 4) = phi((unique, 0x1000019e, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000019e, 4), (unique, 0x3b200, 4) | inferred |
| 121 | 0x39754c | (unique, 0x31500, 1) = int_notequal((register, 0x40d8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40d8, 4), (const, 0x0, 4) | inferred |
| 122 | 0x39754c | if ((unique, 0x31500, 1)) goto (ram, 0x397588, 1) |  | (ram, 0x397588, 1), (unique, 0x31500, 1) | inferred |
| 123 | 0x39754c | (unique, 0x10000374, 4) = copy((register, 0x40d8, 4)) | (unique, 0x10000374, 4) | (register, 0x40d8, 4) | inferred |
| 124 | 0x39754c | (unique, 0x10000384, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000384, 4) | (unique, 0x3b200, 4) | inferred |
| 125 | 0x397550 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000268, 8) | exact |
| 126 | 0x397550 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x4d0, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x4d0, 8) | inferred |
| 127 | 0x397550 | (unique, 0x10000268, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x397558 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 129 | 0x397564 | (register, 0x4000, 4) = (ram, 0x32d2b0, 8)((unique, 0x23700, 8), (unique, 0x3cc00, 4), (unique, 0x48f00, 4), (const, 0x186a0, 4)) | (register, 0x4000, 4) | (ram, 0x32d2b0, 8), (unique, 0x23700, 8), (unique, 0x3cc00, 4), (un... | inferred |
| 130 | 0x397564 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0xd4, 4) | inferred |
| 131 | 0x397564 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xd4, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xd4, 4) | inferred |
| 132 | 0x397564 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0xd4, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0xd4, 4) | inferred |
| 133 | 0x397564 | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0xd4, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0xd4, 4) | inferred |
| 134 | 0x397564 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0xd4, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0xd4, 4) | inferred |
| 135 | 0x397564 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd4, 4) | inferred |
| 136 | 0x397568 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 137 | 0x397568 | if ((unique, 0x31500, 1)) goto (ram, 0x397578, 1) |  | (ram, 0x397578, 1), (unique, 0x31500, 1) | inferred |
| 138 | 0x397570 | (register, 0x4000, 4) = (ram, 0x31cf40, 8)((stack, 0xffffffffffffff9c, 4)) | (register, 0x4000, 4) | (ram, 0x31cf40, 8), (stack, 0xffffffffffffff9c, 4) | inferred |
| 139 | 0x397570 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0xdb, 4) | inferred |
| 140 | 0x397570 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xdb, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xdb, 4) | inferred |
| 141 | 0x397570 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0xdb, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0xdb, 4) | inferred |
| 142 | 0x397570 | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0xdb, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0xdb, 4) | inferred |
| 143 | 0x397570 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0xdb, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0xdb, 4) | inferred |
| 144 | 0x397574 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 145 | 0x397574 | if ((unique, 0x31500, 1)) goto (ram, 0x3978f4, 1) |  | (ram, 0x3978f4, 1), (unique, 0x31500, 1) | inferred |
| 146 | 0x397578 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x1, 4) | inferred |
| 147 | 0x397578 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 148 | 0x397578 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2) | inferred |
| 149 | 0x397578 | (stack, 0xffffffffffffff94, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2) | inferred |
| 150 | 0x397578 | (stack, 0xffffffffffffff96, 2) = phi((stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2) | inferred |
| 151 | 0x397578 | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2) | inferred |
| 152 | 0x397580 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 153 | 0x397580 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 154 | 0x397580 | (unique, 0x3b200, 4) = phi((unique, 0x10000350, 4), (unique, 0x10000354, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000350, 4), (unique, 0x10000354, 4) | inferred |
| 155 | 0x397580 | (unique, 0x10000350, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000350, 4) | (unique, 0x3b200, 4) | inferred |
| 156 | 0x397580 | (unique, 0x10000354, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000354, 4) | (unique, 0x3b200, 4) | inferred |
| 157 | 0x397584 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 158 | 0x397584 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 159 | 0x397584 | (unique, 0x10000378, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000378, 4) | (register, 0x4040, 4) | inferred |
| 160 | 0x397584 | (unique, 0x1000037c, 4) = copy((register, 0x40d8, 4)) | (unique, 0x1000037c, 4) | (register, 0x40d8, 4) | inferred |
| 161 | 0x397588 | (unique, 0x30900, 4) = int_right((register, 0x40e0, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x40e0, 4), (const, 0x2, 4) | inferred |
| 162 | 0x397588 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 163 | 0x397588 | (unique, 0x100002b8, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100002b8, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 164 | 0x397588 | if ((unique, 0x100002b8, 1)) goto (ram, 0x3975b0, 1) |  | (ram, 0x3975b0, 1), (unique, 0x100002b8, 1) | inferred |
| 165 | 0x397588 | (unique, 0x100002b9, 4) = phi((unique, 0x10000370, 4), (unique, 0x10000374, 4), (unique, 0x10000378, 4), (unique, 0x1000037c, 4)) | (unique, 0x100002b9, 4) | (unique, 0x10000370, 4), (unique, 0x10000374, 4), (unique, 0x100003... | inferred |
| 166 | 0x397588 | (unique, 0x100002bd, 4) = phi((unique, 0x10000384, 4), (unique, 0x10000384, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x100002bd, 4) | (unique, 0x10000384, 4), (unique, 0x10000384, 4), (unique, 0x3b200,... | inferred |
| 167 | 0x397588 | (unique, 0x100002c1, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (unique, 0x100002c1, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (st... | inferred |
| 168 | 0x397588 | (unique, 0x100002c2, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (unique, 0x100002c2, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (st... | inferred |
| 169 | 0x397588 | (unique, 0x100002c4, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (unique, 0x100002c4, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (st... | inferred |
| 170 | 0x397588 | (unique, 0x100002c6, 2) = phi((stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)) | (unique, 0x100002c6, 2) | (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2), (st... | inferred |
| 171 | 0x397588 | (unique, 0x100002c8, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (unique, 0x100002c8, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (st... | inferred |
| 172 | 0x397590 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 173 | 0x397590 | if ((unique, 0x31500, 1)) goto (ram, 0x3975a0, 1) |  | (ram, 0x3975a0, 1), (unique, 0x31500, 1) | inferred |
| 174 | 0x397598 | (ram, 0x320ca0, 8)((unique, 0x48400, 8)) |  | (ram, 0x320ca0, 8), (unique, 0x48400, 8) | inferred |
| 175 | 0x397598 | (stack, 0xffffffffffffff90, 1) = indirect((unique, 0x100002c1, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffff90, 1) | (unique, 0x100002c1, 1), (const, 0xfe, 4) | inferred |
| 176 | 0x397598 | (stack, 0xffffffffffffff92, 2) = indirect((unique, 0x100002c2, 2), (const, 0xfe, 4)) | (stack, 0xffffffffffffff92, 2) | (unique, 0x100002c2, 2), (const, 0xfe, 4) | inferred |
| 177 | 0x397598 | (stack, 0xffffffffffffff94, 2) = indirect((unique, 0x100002c4, 2), (const, 0xfe, 4)) | (stack, 0xffffffffffffff94, 2) | (unique, 0x100002c4, 2), (const, 0xfe, 4) | inferred |
| 178 | 0x397598 | (stack, 0xffffffffffffff96, 2) = indirect((unique, 0x100002c6, 2), (const, 0xfe, 4)) | (stack, 0xffffffffffffff96, 2) | (unique, 0x100002c6, 2), (const, 0xfe, 4) | inferred |
| 179 | 0x397598 | (stack, 0xffffffffffffff98, 2) = indirect((unique, 0x100002c8, 2), (const, 0xfe, 4)) | (stack, 0xffffffffffffff98, 2) | (unique, 0x100002c8, 2), (const, 0xfe, 4) | inferred |
| 180 | 0x39759c | branch((ram, 0x3975a8, 1)) |  | (ram, 0x3975a8, 1) | inferred |
| 181 | 0x3975a4 | (ram, 0x31d430, 8)((unique, 0x48400, 8)) |  | (ram, 0x31d430, 8), (unique, 0x48400, 8) | inferred |
| 182 | 0x3975a4 | (stack, 0xffffffffffffff90, 1) = indirect((unique, 0x100002c1, 1), (const, 0x3d1, 4)) | (stack, 0xffffffffffffff90, 1) | (unique, 0x100002c1, 1), (const, 0x3d1, 4) | inferred |
| 183 | 0x3975a4 | (stack, 0xffffffffffffff92, 2) = indirect((unique, 0x100002c2, 2), (const, 0x3d1, 4)) | (stack, 0xffffffffffffff92, 2) | (unique, 0x100002c2, 2), (const, 0x3d1, 4) | inferred |
| 184 | 0x3975a4 | (stack, 0xffffffffffffff94, 2) = indirect((unique, 0x100002c4, 2), (const, 0x3d1, 4)) | (stack, 0xffffffffffffff94, 2) | (unique, 0x100002c4, 2), (const, 0x3d1, 4) | inferred |
| 185 | 0x3975a4 | (stack, 0xffffffffffffff96, 2) = indirect((unique, 0x100002c6, 2), (const, 0x3d1, 4)) | (stack, 0xffffffffffffff96, 2) | (unique, 0x100002c6, 2), (const, 0x3d1, 4) | inferred |
| 186 | 0x3975a4 | (stack, 0xffffffffffffff98, 2) = indirect((unique, 0x100002c8, 2), (const, 0x3d1, 4)) | (stack, 0xffffffffffffff98, 2) | (unique, 0x100002c8, 2), (const, 0x3d1, 4) | inferred |
| 187 | 0x3975a8 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 188 | 0x3975a8 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2) | inferred |
| 189 | 0x3975a8 | (stack, 0xffffffffffffff94, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2) | inferred |
| 190 | 0x3975a8 | (stack, 0xffffffffffffff96, 2) = phi((stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2) | inferred |
| 191 | 0x3975a8 | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2) | inferred |
| 192 | 0x3975ac | (unique, 0x24900, 4) = int_and((register, 0x40e0, 4), (const, 0xffffffbb, 4)) | (unique, 0x24900, 4) | (register, 0x40e0, 4), (const, 0xffffffbb, 4) | inferred |
| 193 | 0x3975b0 | (unique, 0x30a00, 4) = int_and((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 194 | 0x3975b0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 195 | 0x3975b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3975c0, 1) |  | (ram, 0x3975c0, 1), (unique, 0x30c00, 1) | inferred |
| 196 | 0x3975b0 | (register, 0x40b0, 4) = phi((unique, 0x24300, 4), (unique, 0x24900, 4)) | (register, 0x40b0, 4) | (unique, 0x24300, 4), (unique, 0x24900, 4) | inferred |
| 197 | 0x3975b0 | (stack, 0xffffffffffffff90, 1) = phi((unique, 0x100002c1, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (unique, 0x100002c1, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 198 | 0x3975b0 | (stack, 0xffffffffffffff92, 2) = phi((unique, 0x100002c2, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (unique, 0x100002c2, 2), (stack, 0xffffffffffffff92, 2) | inferred |
| 199 | 0x3975b0 | (stack, 0xffffffffffffff94, 2) = phi((unique, 0x100002c4, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (unique, 0x100002c4, 2), (stack, 0xffffffffffffff94, 2) | inferred |
| 200 | 0x3975b0 | (stack, 0xffffffffffffff96, 2) = phi((unique, 0x100002c6, 2), (stack, 0xffffffffffffff96, 2)) | (stack, 0xffffffffffffff96, 2) | (unique, 0x100002c6, 2), (stack, 0xffffffffffffff96, 2) | inferred |
| 201 | 0x3975b0 | (stack, 0xffffffffffffff98, 2) = phi((unique, 0x100002c8, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (unique, 0x100002c8, 2), (stack, 0xffffffffffffff98, 2) | inferred |
| 202 | 0x3975b8 | (unique, 0x100001b6, 1) = copy((const, 0x0, 1)) | (unique, 0x100001b6, 1) | (const, 0x0, 1) | inferred |
| 203 | 0x3975bc | branch((ram, 0x397610, 1)) |  | (ram, 0x397610, 1) | inferred |
| 204 | 0x3975c0 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 205 | 0x3975c0 | if ((unique, 0x31300, 1)) goto (ram, 0x3975fc, 1) |  | (ram, 0x3975fc, 1), (unique, 0x31300, 1) | inferred |
| 206 | 0x3975c8 | (register, 0x4048, 4) = copy((const, 0xffff, 4)) | (register, 0x4048, 4) | (const, 0xffff, 4) | inferred |
| 207 | 0x3975cc | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 208 | 0x3975cc | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 209 | 0x3975d0 | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xffffff9f, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xffffff9f, 4) | inferred |
| 210 | 0x3975d4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 211 | 0x3975dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 212 | 0x3975dc | (unique, 0x3b200, 4) = copy((const, 0xff, 4)) | (unique, 0x3b200, 4) | (const, 0xff, 4) | inferred |
| 213 | 0x3975dc | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 214 | 0x3975e0 | (unique, 0x3f800, 4) = int_xor((unique, 0x81f00, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x81f00, 4), (const, 0x1, 4) | inferred |
| 215 | 0x3975e4 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x20, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 216 | 0x3975e4 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 217 | 0x3975ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 218 | 0x3975ec | (unique, 0x3b200, 4) = phi((unique, 0x10000348, 4), (unique, 0x1000034c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000348, 4), (unique, 0x1000034c, 4) | inferred |
| 219 | 0x3975ec | (unique, 0x10000348, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000348, 4) | (register, 0x40b0, 4) | inferred |
| 220 | 0x3975ec | (unique, 0x1000034c, 4) = copy((unique, 0x24300, 4)) | (unique, 0x1000034c, 4) | (unique, 0x24300, 4) | inferred |
| 221 | 0x3975f0 | (ram, 0x31cda0, 8)((unique, 0x48400, 8), (unique, 0x3b200, 4), (unique, 0x3f800, 4)) |  | (ram, 0x31cda0, 8), (unique, 0x48400, 8), (unique, 0x3b200, 4), (un... | inferred |
| 222 | 0x3975f0 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x37e, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x37e, 4) | inferred |
| 223 | 0x3975f0 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x37e, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x37e, 4) | inferred |
| 224 | 0x3975f0 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x37e, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x37e, 4) | inferred |
| 225 | 0x3975f0 | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x37e, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x37e, 4) | inferred |
| 226 | 0x3975f0 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x37e, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x37e, 4) | inferred |
| 227 | 0x3975f8 | branch((ram, 0x397608, 1)) |  | (ram, 0x397608, 1) | inferred |
| 228 | 0x3975fc | (unique, 0x31500, 1) = int_notequal((unique, 0x100002b9, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x100002b9, 4), (const, 0x0, 4) | inferred |
| 229 | 0x3975fc | if ((unique, 0x31500, 1)) goto (ram, 0x397900, 1) |  | (ram, 0x397900, 1), (unique, 0x31500, 1) | inferred |
| 230 | 0x397604 | (register, 0x40d8, 4) = copy((const, 0x2, 4)) | (register, 0x40d8, 4) | (const, 0x2, 4) | inferred |
| 231 | 0x397608 | (register, 0x40d8, 4) = phi((unique, 0x100002b9, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (unique, 0x100002b9, 4), (register, 0x40d8, 4) | inferred |
| 232 | 0x397608 | (register, 0x40b0, 4) = phi((unique, 0x3b200, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x3b200, 4), (register, 0x40b0, 4) | inferred |
| 233 | 0x397608 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 234 | 0x397608 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2) | inferred |
| 235 | 0x397608 | (stack, 0xffffffffffffff94, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2) | inferred |
| 236 | 0x397608 | (stack, 0xffffffffffffff96, 2) = phi((stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2) | inferred |
| 237 | 0x397608 | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2) | inferred |
| 238 | 0x397608 | (unique, 0x100001b5, 1) = copy((const, 0x0, 1)) | (unique, 0x100001b5, 1) | (const, 0x0, 1) | inferred |
| 239 | 0x39760c | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xfffffffe, 4) | inferred |
| 240 | 0x39760c | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x0, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x0, 4), (register, 0x40d8, 4) | inferred |
| 241 | 0x39760c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 242 | 0x39760c | (register, 0x40c0, 4) = phi((unique, 0x100002bd, 4), (unique, 0x100002bd, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x100002bd, 4), (unique, 0x100002bd, 4), (register, 0x40c0... | inferred |
| 243 | 0x39760c | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (st... | inferred |
| 244 | 0x39760c | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (st... | inferred |
| 245 | 0x39760c | (stack, 0xffffffffffffff94, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (st... | inferred |
| 246 | 0x39760c | (stack, 0xffffffffffffff96, 2) = phi((stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2), (st... | inferred |
| 247 | 0x39760c | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (st... | inferred |
| 248 | 0x39760c | (unique, 0x100001b2, 1) = phi((unique, 0x100001b5, 1), (unique, 0x100001b4, 1), (unique, 0x100001b3, 1)) | (unique, 0x100001b2, 1) | (unique, 0x100001b5, 1), (unique, 0x100001b4, 1), (unique, 0x100001... | inferred |
| 249 | 0x397610 | (register, 0x40d8, 4) = phi((unique, 0x100002b9, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (unique, 0x100002b9, 4), (register, 0x40d8, 4) | inferred |
| 250 | 0x397610 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x24300, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x24300, 4) | inferred |
| 251 | 0x397610 | (register, 0x40c0, 4) = phi((unique, 0x100002bd, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x100002bd, 4), (register, 0x40c0, 4) | inferred |
| 252 | 0x397610 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 253 | 0x397610 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2) | inferred |
| 254 | 0x397610 | (stack, 0xffffffffffffff94, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2) | inferred |
| 255 | 0x397610 | (stack, 0xffffffffffffff96, 2) = phi((stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2) | inferred |
| 256 | 0x397610 | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2) | inferred |
| 257 | 0x397610 | (unique, 0x100001af, 1) = phi((unique, 0x100001b6, 1), (unique, 0x100001b2, 1)) | (unique, 0x100001af, 1) | (unique, 0x100001b6, 1), (unique, 0x100001b2, 1) | inferred |
| 258 | 0x39761c | (ram, 0x32fd60, 8)((unique, 0x48400, 8), (register, 0x40c0, 4), (unique, 0x3cc00, 4)) |  | (ram, 0x32fd60, 8), (unique, 0x48400, 8), (register, 0x40c0, 4), (u... | inferred |
| 259 | 0x39761c | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x111, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x111, 4) | inferred |
| 260 | 0x39761c | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x111, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x111, 4) | inferred |
| 261 | 0x39761c | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x111, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x111, 4) | inferred |
| 262 | 0x39761c | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x111, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x111, 4) | inferred |
| 263 | 0x39761c | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x111, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x111, 4) | inferred |
| 264 | 0x397620 | (unique, 0x30900, 4) = int_right((register, 0x40b0, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (register, 0x40b0, 4), (const, 0x4, 4) | inferred |
| 265 | 0x397620 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 266 | 0x397620 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 267 | 0x397620 | if ((unique, 0x30c00, 1)) goto (ram, 0x39769c, 1) |  | (ram, 0x39769c, 1), (unique, 0x30c00, 1) | inferred |
| 268 | 0x397620 | (unique, 0x10000390, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000390, 4) | (register, 0x40b0, 4) | inferred |
| 269 | 0x397630 | (unique, 0x100001cc, 1) = int_notequal((unique, 0x100002eb, 4), (const, 0x0, 4)) | (unique, 0x100001cc, 1) | (unique, 0x100002eb, 4), (const, 0x0, 4) | inferred |
| 270 | 0x397630 | if ((unique, 0x100001cc, 1)) goto (ram, 0x39789c, 1) |  | (ram, 0x39789c, 1), (unique, 0x100001cc, 1) | inferred |
| 271 | 0x397630 | (unique, 0x100001d1, 1) = phi((stack, 0xffffffffffffff90, 1), (unique, 0x100002f4, 1)) | (unique, 0x100001d1, 1) | (stack, 0xffffffffffffff90, 1), (unique, 0x100002f4, 1) | inferred |
| 272 | 0x397630 | (unique, 0x100001d2, 2) = phi((stack, 0xffffffffffffff92, 2), (unique, 0x100002f5, 2)) | (unique, 0x100001d2, 2) | (stack, 0xffffffffffffff92, 2), (unique, 0x100002f5, 2) | inferred |
| 273 | 0x397630 | (unique, 0x100001d4, 2) = phi((stack, 0xffffffffffffff94, 2), (unique, 0x100002f7, 2)) | (unique, 0x100001d4, 2) | (stack, 0xffffffffffffff94, 2), (unique, 0x100002f7, 2) | inferred |
| 274 | 0x397630 | (unique, 0x100001d6, 2) = phi((stack, 0xffffffffffffff96, 2), (unique, 0x100002f9, 2)) | (unique, 0x100001d6, 2) | (stack, 0xffffffffffffff96, 2), (unique, 0x100002f9, 2) | inferred |
| 275 | 0x397630 | (unique, 0x100001d8, 2) = phi((stack, 0xffffffffffffff98, 2), (unique, 0x100002fb, 2)) | (unique, 0x100001d8, 2) | (stack, 0xffffffffffffff98, 2), (unique, 0x100002fb, 2) | inferred |
| 276 | 0x397644 | (ram, 0x321d30, 8)((unique, 0x48400, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0xffffffff, 4)) |  | (ram, 0x321d30, 8), (unique, 0x48400, 8), (const, 0x1, 4), (const, ... | inferred |
| 277 | 0x397644 | (stack, 0xffffffffffffff90, 1) = indirect((unique, 0x100001d1, 1), (const, 0x128, 4)) | (stack, 0xffffffffffffff90, 1) | (unique, 0x100001d1, 1), (const, 0x128, 4) | inferred |
| 278 | 0x397644 | (stack, 0xffffffffffffff92, 2) = indirect((unique, 0x100001d2, 2), (const, 0x128, 4)) | (stack, 0xffffffffffffff92, 2) | (unique, 0x100001d2, 2), (const, 0x128, 4) | inferred |
| 279 | 0x397644 | (stack, 0xffffffffffffff94, 2) = indirect((unique, 0x100001d4, 2), (const, 0x128, 4)) | (stack, 0xffffffffffffff94, 2) | (unique, 0x100001d4, 2), (const, 0x128, 4) | inferred |
| 280 | 0x397644 | (stack, 0xffffffffffffff96, 2) = indirect((unique, 0x100001d6, 2), (const, 0x128, 4)) | (stack, 0xffffffffffffff96, 2) | (unique, 0x100001d6, 2), (const, 0x128, 4) | inferred |
| 281 | 0x397644 | (stack, 0xffffffffffffff98, 2) = indirect((unique, 0x100001d8, 2), (const, 0x128, 4)) | (stack, 0xffffffffffffff98, 2) | (unique, 0x100001d8, 2), (const, 0x128, 4) | inferred |
| 282 | 0x39765c | (ram, 0x321d30, 8)((unique, 0x48400, 8), (const, 0x0, 4), (unique, 0x100003b0, 8), (const, 0x6, 4)) |  | (ram, 0x321d30, 8), (unique, 0x48400, 8), (const, 0x0, 4), (unique,... | inferred |
| 283 | 0x39765c | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x138, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x138, 4) | inferred |
| 284 | 0x39765c | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x138, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x138, 4) | inferred |
| 285 | 0x39765c | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x138, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x138, 4) | inferred |
| 286 | 0x39765c | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x138, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x138, 4) | inferred |
| 287 | 0x39765c | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x138, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x138, 4) | inferred |
| 288 | 0x39765c | (unique, 0x100001f8, 8) = copy((const, 0x8160d0, 8)) | (unique, 0x100001f8, 8) | (const, 0x8160d0, 8) | inferred |
| 289 | 0x39765c | (unique, 0x100003b0, 8) = cast((unique, 0x100001f8, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100001f8, 8) | inferred |
| 290 | 0x397660 | (register, 0x108, 1) = int_notequal((register, 0x40d8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (const, 0x2, 4) | inferred |
| 291 | 0x397664 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 292 | 0x397668 | if ((register, 0x108, 1)) goto (ram, 0x39767c, 1) |  | (ram, 0x39767c, 1), (register, 0x108, 1) | inferred |
| 293 | 0x39766c | if ((unique, 0x100001b7, 1)) goto (ram, 0x39767c, 1) |  | (ram, 0x39767c, 1), (unique, 0x100001b7, 1) | inferred |
| 294 | 0x39766c | (unique, 0x100001b7, 1) = bool_negate((unique, 0x100001af, 1)) | (unique, 0x100001b7, 1) | (unique, 0x100001af, 1) | inferred |
| 295 | 0x397674 | (register, 0x4000, 4) = (ram, 0x32e150, 8)((unique, 0x48400, 8)) | (register, 0x4000, 4) | (ram, 0x32e150, 8), (unique, 0x48400, 8) | inferred |
| 296 | 0x397674 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x14a, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x14a, 4) | inferred |
| 297 | 0x397674 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x14a, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x14a, 4) | inferred |
| 298 | 0x397674 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x14a, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x14a, 4) | inferred |
| 299 | 0x397674 | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x14a, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x14a, 4) | inferred |
| 300 | 0x397674 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x14a, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x14a, 4) | inferred |
| 301 | 0x39767c | (unique, 0x1000032c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000032c, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 302 | 0x39767c | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x4000, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x4000, 4) | inferred |
| 303 | 0x39767c | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (st... | inferred |
| 304 | 0x39767c | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (st... | inferred |
| 305 | 0x39767c | (stack, 0xffffffffffffff94, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (st... | inferred |
| 306 | 0x39767c | (stack, 0xffffffffffffff96, 2) = phi((stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2), (st... | inferred |
| 307 | 0x39767c | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (st... | inferred |
| 308 | 0x39767c | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x168, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x168, 8) | inferred |
| 309 | 0x39767c | (unique, 0x4a100, 1) = subpiece((unique, 0x1000032c, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000032c, 4), (const, 0x0, 4) | inferred |
| 310 | 0x397680 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000183, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000183, 1), (const, 0x0, 1) | inferred |
| 311 | 0x397680 | if ((unique, 0x30c00, 1)) goto (ram, 0x3976b8, 1) |  | (ram, 0x3976b8, 1), (unique, 0x30c00, 1) | inferred |
| 312 | 0x397680 | (unique, 0x10000182, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000182, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 313 | 0x397680 | (unique, 0x10000183, 1) = int_and((unique, 0x10000182, 1), (const, 0x1, 1)) | (unique, 0x10000183, 1) | (unique, 0x10000182, 1), (const, 0x1, 1) | inferred |
| 314 | 0x397688 | (ram, 0x320350, 8)((unique, 0x48400, 8)) |  | (ram, 0x320350, 8), (unique, 0x48400, 8) | inferred |
| 315 | 0x397688 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x156, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x156, 4) | inferred |
| 316 | 0x397688 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x156, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x156, 4) | inferred |
| 317 | 0x397688 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x156, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x156, 4) | inferred |
| 318 | 0x397688 | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x156, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x156, 4) | inferred |
| 319 | 0x397688 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x156, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x156, 4) | inferred |
| 320 | 0x397694 | (ram, 0x32a660, 8)((unique, 0x48400, 8), (unique, 0x48700, 8)) |  | (ram, 0x32a660, 8), (unique, 0x48400, 8), (unique, 0x48700, 8) | inferred |
| 321 | 0x397694 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x15a, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x15a, 4) | inferred |
| 322 | 0x397694 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x15a, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x15a, 4) | inferred |
| 323 | 0x397694 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x15a, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x15a, 4) | inferred |
| 324 | 0x397694 | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x15a, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x15a, 4) | inferred |
| 325 | 0x397694 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x15a, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x15a, 4) | inferred |
| 326 | 0x397698 | branch((ram, 0x3976c8, 1)) |  | (ram, 0x3976c8, 1) | inferred |
| 327 | 0x39769c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 328 | 0x39769c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 329 | 0x39769c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 330 | 0x39769c | if ((unique, 0x30c00, 1)) goto (ram, 0x397860, 1) |  | (ram, 0x397860, 1), (unique, 0x30c00, 1) | inferred |
| 331 | 0x3976a0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffffef, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffffffef, 4) | inferred |
| 332 | 0x3976a4 | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xffffffef, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xffffffef, 4) | inferred |
| 333 | 0x3976a8 | (unique, 0x30900, 4) = int_right((register, 0x40b0, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (register, 0x40b0, 4), (const, 0x5, 4) | inferred |
| 334 | 0x3976a8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 335 | 0x3976a8 | (unique, 0x10000311, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000311, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 336 | 0x3976a8 | if ((unique, 0x10000311, 1)) goto (ram, 0x397628, 1) |  | (ram, 0x397628, 1), (unique, 0x10000311, 1) | inferred |
| 337 | 0x3976a8 | (unique, 0x10000309, 4) = phi((unique, 0x24300, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000309, 4) | (unique, 0x24300, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 338 | 0x3976a8 | (unique, 0x1000030d, 4) = phi((unique, 0x10000388, 4), (unique, 0x1000038c, 4), (unique, 0x10000390, 4)) | (unique, 0x1000030d, 4) | (unique, 0x10000388, 4), (unique, 0x1000038c, 4), (unique, 0x100003... | inferred |
| 339 | 0x3976a8 | (unique, 0x10000312, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (unique, 0x10000312, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (st... | inferred |
| 340 | 0x3976a8 | (unique, 0x10000313, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (unique, 0x10000313, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (st... | inferred |
| 341 | 0x3976a8 | (unique, 0x10000315, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (unique, 0x10000315, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (st... | inferred |
| 342 | 0x3976a8 | (unique, 0x10000317, 2) = phi((stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)) | (unique, 0x10000317, 2) | (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2), (st... | inferred |
| 343 | 0x3976a8 | (unique, 0x10000319, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (unique, 0x10000319, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (st... | inferred |
| 344 | 0x3976a8 | (unique, 0x10000388, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000388, 4) | (unique, 0x24300, 4) | inferred |
| 345 | 0x3976ac | (unique, 0x30a00, 4) = int_and((unique, 0x10000309, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x10000309, 4), (const, 0x1, 4) | inferred |
| 346 | 0x3976ac | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 347 | 0x3976ac | if ((unique, 0x30c00, 1)) goto (ram, 0x397874, 1) |  | (ram, 0x397874, 1), (unique, 0x30c00, 1) | inferred |
| 348 | 0x3976b0 | (unique, 0x24300, 4) = int_and((unique, 0x10000309, 4), (const, 0xffffffdf, 4)) | (unique, 0x24300, 4) | (unique, 0x10000309, 4), (const, 0xffffffdf, 4) | inferred |
| 349 | 0x3976b4 | branch((ram, 0x397884, 1)) |  | (ram, 0x397884, 1) | inferred |
| 350 | 0x3976c4 | (ram, 0x3278e0, 8)((unique, 0x48400, 8), (unique, 0x10000200, 8)) |  | (ram, 0x3278e0, 8), (unique, 0x48400, 8), (unique, 0x10000200, 8) | inferred |
| 351 | 0x3976c4 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x302, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x302, 4) | inferred |
| 352 | 0x3976c4 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x302, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x302, 4) | inferred |
| 353 | 0x3976c4 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x302, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x302, 4) | inferred |
| 354 | 0x3976c4 | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x302, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x302, 4) | inferred |
| 355 | 0x3976c4 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x302, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x302, 4) | inferred |
| 356 | 0x3976c4 | (unique, 0x10000200, 8) = copy((const, 0x8160ee, 8)) | (unique, 0x10000200, 8) | (const, 0x8160ee, 8) | inferred |
| 357 | 0x3976c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 358 | 0x3976c8 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 359 | 0x3976c8 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2) | inferred |
| 360 | 0x3976c8 | (stack, 0xffffffffffffff94, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2) | inferred |
| 361 | 0x3976c8 | (stack, 0xffffffffffffff96, 2) = phi((stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2) | inferred |
| 362 | 0x3976c8 | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2) | inferred |
| 363 | 0x3976c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48700, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x48700, 8), (const, 0x25, 8) | inferred |
| 364 | 0x3976cc | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0x2, 4) | inferred |
| 365 | 0x3976cc | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 366 | 0x3976d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000147, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000147, 1), (const, 0x0, 1) | inferred |
| 367 | 0x3976d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3976e8, 1) |  | (ram, 0x3976e8, 1), (unique, 0x30c00, 1) | inferred |
| 368 | 0x3976d0 | (unique, 0x10000146, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000146, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 369 | 0x3976d0 | (unique, 0x10000147, 1) = int_and((unique, 0x10000146, 1), (const, 0x1, 1)) | (unique, 0x10000147, 1) | (unique, 0x10000146, 1), (const, 0x1, 1) | inferred |
| 370 | 0x3976d4 | if ((unique, 0x100001af, 1)) goto (ram, 0x397700, 1) |  | (ram, 0x397700, 1), (unique, 0x100001af, 1) | inferred |
| 371 | 0x3976e4 | (ram, 0x32b3a0, 8)((unique, 0x48400, 8), (unique, 0x10000210, 8)) |  | (ram, 0x32b3a0, 8), (unique, 0x48400, 8), (unique, 0x10000210, 8) | inferred |
| 372 | 0x3976e4 | return  |  | (const, 0x1, 4) | inferred |
| 373 | 0x3976e4 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x172, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x172, 4) | inferred |
| 374 | 0x3976e4 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x172, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x172, 4) | inferred |
| 375 | 0x3976e4 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x172, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x172, 4) | inferred |
| 376 | 0x3976e4 | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x172, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x172, 4) | inferred |
| 377 | 0x3976e4 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x172, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x172, 4) | inferred |
| 378 | 0x3976e4 | (unique, 0x10000210, 8) = copy((const, 0x816859, 8)) | (unique, 0x10000210, 8) | (const, 0x816859, 8) | inferred |
| 379 | 0x3976e8 | if ((unique, 0x100001b9, 1)) goto (ram, 0x397700, 1) |  | (ram, 0x397700, 1), (unique, 0x100001b9, 1) | inferred |
| 380 | 0x3976e8 | (unique, 0x100001b9, 1) = bool_negate((unique, 0x100001af, 1)) | (unique, 0x100001b9, 1) | (unique, 0x100001af, 1) | inferred |
| 381 | 0x3976ec | (register, 0x108, 1) = int_notequal((register, 0x40d8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (const, 0x2, 4) | inferred |
| 382 | 0x3976f4 | (unique, 0x24300, 4) = int_and((unique, 0x100002f0, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x100002f0, 4), (const, 0x1, 4) | inferred |
| 383 | 0x3976f8 | (unique, 0x5a100, 4) = int_or((register, 0x4048, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (register, 0x4048, 4), (unique, 0x24300, 4) | inferred |
| 384 | 0x3976f8 | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 385 | 0x3976fc | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x5a100, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x5a100, 4) | inferred |
| 386 | 0x397700 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 387 | 0x397700 | (register, 0x4040, 4) = phi((unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x5a100, 4)) | (register, 0x4040, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x5a100, 4) | inferred |
| 388 | 0x397700 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48700, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x48700, 8), (const, 0x24, 8) | inferred |
| 389 | 0x397704 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 390 | 0x397704 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x16c, 8) | inferred |
| 391 | 0x397708 | (unique, 0x24300, 4) = int_and((unique, 0x100002f0, 4), (const, 0x40, 4)) | (unique, 0x24300, 4) | (unique, 0x100002f0, 4), (const, 0x40, 4) | inferred |
| 392 | 0x39770c | (unique, 0x5a100, 4) = int_or((register, 0x4040, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (register, 0x4040, 4), (unique, 0x24300, 4) | inferred |
| 393 | 0x397710 | (unique, 0x59b00, 4) = int_or((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 394 | 0x397714 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 395 | 0x397718 | (unique, 0x7f400, 4) = int_left((unique, 0x10000194, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000194, 4), (const, 0x4, 4) | inferred |
| 396 | 0x397718 | (unique, 0x10000194, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x10000194, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 397 | 0x39771c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 398 | 0x39771c | (unique, 0x3b200, 4) = phi((unique, 0x10000340, 4), (unique, 0x10000344, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000340, 4), (unique, 0x10000344, 4) | inferred |
| 399 | 0x39771c | (unique, 0x10000340, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000340, 4) | (unique, 0x59b00, 4) | inferred |
| 400 | 0x39771c | (unique, 0x10000344, 4) = copy((unique, 0x5a100, 4)) | (unique, 0x10000344, 4) | (unique, 0x5a100, 4) | inferred |
| 401 | 0x397720 | (register, 0x108, 1) = int_equal((register, 0x40d8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (const, 0x2, 4) | inferred |
| 402 | 0x397724 | (unique, 0x5a100, 4) = int_or((unique, 0x7f400, 4), (unique, 0x3b200, 4)) | (unique, 0x5a100, 4) | (unique, 0x7f400, 4), (unique, 0x3b200, 4) | inferred |
| 403 | 0x39772c | (unique, 0x7e200, 4) = int_and((unique, 0x100002f0, 4), (const, 0x20, 4)) | (unique, 0x7e200, 4) | (unique, 0x100002f0, 4), (const, 0x20, 4) | inferred |
| 404 | 0x39772c | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 405 | 0x397738 | (unique, 0x59b00, 4) = int_or((unique, 0x5a100, 4), (const, 0x20, 4)) | (unique, 0x59b00, 4) | (unique, 0x5a100, 4), (const, 0x20, 4) | inferred |
| 406 | 0x397740 | if ((unique, 0x100001bb, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100001bb, 1) | inferred |
| 407 | 0x397740 | (unique, 0x3b200, 4) = phi((unique, 0x10000338, 4), (unique, 0x1000033c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000338, 4), (unique, 0x1000033c, 4) | inferred |
| 408 | 0x397740 | (unique, 0x100001bb, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100001bb, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 409 | 0x397740 | (unique, 0x10000338, 4) = copy((unique, 0x5a100, 4)) | (unique, 0x10000338, 4) | (unique, 0x5a100, 4) | inferred |
| 410 | 0x397740 | (unique, 0x1000033c, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x1000033c, 4) | (unique, 0x59b00, 4) | inferred |
| 411 | 0x397744 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x11, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x11, 4) | inferred |
| 412 | 0x397744 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 413 | 0x397744 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 414 | 0x397744 | if ((unique, 0x30c00, 1)) goto (ram, 0x397774, 1) |  | (ram, 0x397774, 1), (unique, 0x30c00, 1) | inferred |
| 415 | 0x397748 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 416 | 0x397748 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 417 | 0x397748 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 418 | 0x397748 | if ((unique, 0x30c00, 1)) goto (ram, 0x397780, 1) |  | (ram, 0x397780, 1), (unique, 0x30c00, 1) | inferred |
| 419 | 0x397748 | (unique, 0x10000360, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000360, 4) | (unique, 0x3b200, 4) | inferred |
| 420 | 0x39774c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 421 | 0x39774c | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x168, 8) | inferred |
| 422 | 0x397750 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x80, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x80, 4) | inferred |
| 423 | 0x397754 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x80, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x80, 4) | inferred |
| 424 | 0x397754 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 425 | 0x39775c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 426 | 0x39775c | (unique, 0x3b200, 4) = phi((unique, 0x10000330, 4), (unique, 0x10000334, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000330, 4), (unique, 0x10000334, 4) | inferred |
| 427 | 0x39775c | (unique, 0x10000330, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000330, 4) | (unique, 0x3b200, 4) | inferred |
| 428 | 0x39775c | (unique, 0x10000334, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000334, 4) | (unique, 0x59b00, 4) | inferred |
| 429 | 0x397760 | if ((unique, 0x100001c0, 1)) goto (ram, 0x397780, 1) |  | (ram, 0x397780, 1), (unique, 0x100001c0, 1) | inferred |
| 430 | 0x397760 | (unique, 0x1000019d, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x1000019d, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 431 | 0x397760 | (unique, 0x100001c0, 1) = bool_and((register, 0x108, 1), (unique, 0x1000019d, 1)) | (unique, 0x100001c0, 1) | (register, 0x108, 1), (unique, 0x1000019d, 1) | inferred |
| 432 | 0x397760 | (unique, 0x10000364, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000364, 4) | (unique, 0x3b200, 4) | inferred |
| 433 | 0x397770 | (ram, 0x32b3a0, 8)((unique, 0x48400, 8), (unique, 0x10000218, 8)) |  | (ram, 0x32b3a0, 8), (unique, 0x48400, 8), (unique, 0x10000218, 8) | inferred |
| 434 | 0x397770 | return  |  | (const, 0x1, 4) | inferred |
| 435 | 0x397770 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x1ed, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x1ed, 4) | inferred |
| 436 | 0x397770 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x1ed, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x1ed, 4) | inferred |
| 437 | 0x397770 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x1ed, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x1ed, 4) | inferred |
| 438 | 0x397770 | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x1ed, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x1ed, 4) | inferred |
| 439 | 0x397770 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x1ed, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x1ed, 4) | inferred |
| 440 | 0x397770 | (unique, 0x10000218, 8) = copy((const, 0x81687c, 8)) | (unique, 0x10000218, 8) | (const, 0x81687c, 8) | inferred |
| 441 | 0x397774 | (register, 0x108, 1) = int_equal((register, 0x40d8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (const, 0x2, 4) | inferred |
| 442 | 0x39777c | if ((register, 0x108, 1)) goto (ram, 0x397764, 1) |  | (ram, 0x397764, 1), (register, 0x108, 1) | inferred |
| 443 | 0x39777c | (unique, 0x10000368, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000368, 4) | (unique, 0x59b00, 4) | inferred |
| 444 | 0x397780 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (unique, 0x100002f0, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (unique, 0x100002f0, 4) | inferred |
| 445 | 0x397780 | (register, 0x4040, 4) = phi((unique, 0x10000360, 4), (unique, 0x10000364, 4), (unique, 0x10000368, 4)) | (register, 0x4040, 4) | (unique, 0x10000360, 4), (unique, 0x10000364, 4), (unique, 0x100003... | inferred |
| 446 | 0x397784 | if ((register, 0x108, 1)) goto (ram, 0x397978, 1) |  | (ram, 0x397978, 1), (register, 0x108, 1) | inferred |
| 447 | 0x39778c | (unique, 0x100003c0, 8) = (unique, 0x100003b8, 8) + (const, 0x10, 8) | (unique, 0x100003c0, 8) | (unique, 0x100003b8, 8), (const, 0x10, 8) | exact |
| 448 | 0x39778c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 449 | 0x39778c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 450 | 0x39778c | (unique, 0x100003b8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003b8, 8) | (register, 0x4000, 8) | inferred |
| 451 | 0x39778c | (unique, 0xc000, 8) = cast((unique, 0x100003c0, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c0, 8) | inferred |
| 452 | 0x397790 | (unique, 0x100003d0, 8) = (unique, 0x100003c8, 8) + (const, 0x8, 8) | (unique, 0x100003d0, 8) | (unique, 0x100003c8, 8), (const, 0x8, 8) | exact |
| 453 | 0x397790 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 454 | 0x397790 | (unique, 0x100003c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003c8, 8) | (register, 0x4000, 8) | inferred |
| 455 | 0x397790 | (unique, 0xc200, 8) = cast((unique, 0x100003d0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d0, 8) | inferred |
| 456 | 0x397794 | (unique, 0x50c00, 4) = int_right((unique, 0x24300, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 457 | 0x397798 | (register, 0x40b0, 8) = int_left((register, 0x4040, 8), (unique, 0x50c00, 4)) | (register, 0x40b0, 8) | (register, 0x4040, 8), (unique, 0x50c00, 4) | inferred |
| 458 | 0x39779c | (unique, 0x30800, 1) = int_sless((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 459 | 0x39779c | if ((unique, 0x30800, 1)) goto (ram, 0x3977d4, 1) |  | (ram, 0x3977d4, 1), (unique, 0x30800, 1) | inferred |
| 460 | 0x3977a0 | (unique, 0x10000400, 8) = (unique, 0x100003f8, 8) + (const, 0x30, 8) | (unique, 0x10000400, 8) | (unique, 0x100003f8, 8), (const, 0x30, 8) | exact |
| 461 | 0x3977a0 | *((unique, 0xef00, 8)) = (register, 0x40c0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40c0, 8) | exact |
| 462 | 0x3977a0 | (unique, 0x10000410, 8) = (unique, 0x10000408, 8) + (const, 0x38, 8) | (unique, 0x10000410, 8) | (unique, 0x10000408, 8), (const, 0x38, 8) | exact |
| 463 | 0x3977a0 | *((unique, 0x74100, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b0, 8) | exact |
| 464 | 0x3977a0 | (unique, 0x100003f8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003f8, 8) | (register, 0x4000, 8) | inferred |
| 465 | 0x3977a0 | (unique, 0xef00, 8) = cast((unique, 0x10000400, 8)) | (unique, 0xef00, 8) | (unique, 0x10000400, 8) | inferred |
| 466 | 0x3977a0 | (unique, 0x10000408, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000408, 8) | (register, 0x4000, 8) | inferred |
| 467 | 0x3977a0 | (unique, 0x74100, 8) = cast((unique, 0x10000410, 8)) | (unique, 0x74100, 8) | (unique, 0x10000410, 8) | inferred |
| 468 | 0x3977b0 | (register, 0x4000, 8) = (ram, 0x32cb50, 8)((unique, 0x48400, 8), (unique, 0x48700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb50, 8), (unique, 0x48400, 8), (unique, 0x48700, 8) | inferred |
| 469 | 0x3977b0 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x217, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x217, 4) | inferred |
| 470 | 0x3977b0 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x217, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x217, 4) | inferred |
| 471 | 0x3977b0 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x217, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x217, 4) | inferred |
| 472 | 0x3977b0 | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x217, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x217, 4) | inferred |
| 473 | 0x3977b0 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x217, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x217, 4) | inferred |
| 474 | 0x3977bc | (register, 0x4000, 8) = (ram, 0x31b8e0, 8)((unique, 0x48400, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31b8e0, 8), (unique, 0x48400, 8), (register, 0x4000, 8) | inferred |
| 475 | 0x3977bc | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x21b, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x21b, 4) | inferred |
| 476 | 0x3977bc | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x21b, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x21b, 4) | inferred |
| 477 | 0x3977bc | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x21b, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x21b, 4) | inferred |
| 478 | 0x3977bc | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x21b, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x21b, 4) | inferred |
| 479 | 0x3977bc | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x21b, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x21b, 4) | inferred |
| 480 | 0x3977c8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x398660, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x398660, 8) | inferred |
| 481 | 0x3977cc | (unique, 0x10000420, 8) = (unique, 0x10000418, 8) + (const, 0x28, 8) | (unique, 0x10000420, 8) | (unique, 0x10000418, 8), (const, 0x28, 8) | exact |
| 482 | 0x3977cc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 483 | 0x3977cc | (unique, 0x10000418, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000418, 8) | (register, 0x4000, 8) | inferred |
| 484 | 0x3977cc | (unique, 0xc200, 8) = cast((unique, 0x10000420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000420, 8) | inferred |
| 485 | 0x3977d0 | branch((ram, 0x39781c, 1)) |  | (ram, 0x39781c, 1) | inferred |
| 486 | 0x3977d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 487 | 0x3977d4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 488 | 0x3977d8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 489 | 0x3977d8 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 490 | 0x3977dc | (unique, 0x51b00, 8) = int_mult((register, 0x40b0, 8), (register, 0x4040, 8)) | (unique, 0x51b00, 8) | (register, 0x40b0, 8), (register, 0x4040, 8) | inferred |
| 491 | 0x3977dc | (register, 0x4040, 8) = int_2comp((unique, 0x51b00, 8)) | (register, 0x4040, 8) | (unique, 0x51b00, 8) | inferred |
| 492 | 0x3977e0 | (unique, 0x24100, 8) = ptradd((register, 0x40c0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40c0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 493 | 0x3977e4 | (unique, 0x100003e0, 8) = (unique, 0x100003d8, 8) + (const, 0x30, 8) | (unique, 0x100003e0, 8) | (unique, 0x100003d8, 8), (const, 0x30, 8) | exact |
| 494 | 0x3977e4 | *((unique, 0xef00, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8) | exact |
| 495 | 0x3977e4 | (unique, 0x100003f0, 8) = (unique, 0x100003e8, 8) + (const, 0x38, 8) | (unique, 0x100003f0, 8) | (unique, 0x100003e8, 8), (const, 0x38, 8) | exact |
| 496 | 0x3977e4 | *((unique, 0x74100, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b0, 8) | exact |
| 497 | 0x3977e4 | (unique, 0x100003d8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003d8, 8) | (register, 0x4000, 8) | inferred |
| 498 | 0x3977e4 | (unique, 0xef00, 8) = cast((unique, 0x100003e0, 8)) | (unique, 0xef00, 8) | (unique, 0x100003e0, 8) | inferred |
| 499 | 0x3977e4 | (unique, 0x100003e8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -110 | local_6e | undefined2 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined2 | local | 0 | 0 | 0 |
| -106 | local_6a | undefined2 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined2 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 102 | **Edges:** 145

```mermaid
flowchart TD
    BB0["Block 0\n0x39743c\n0x397480"]
    BB1["Block 1\n0x397498\n0x397498"]
    BB2["Block 2\n0x397484\n0x397494"]
    BB3["Block 3\n0x39749c\n0x3974b0"]
    BB4["Block 4\n0x3974b0\n0x3974b0"]
    BB5["Block 5\n0x3974b0\n0x3974bc"]
    BB6["Block 6\n0x3974c8\n0x3974c8"]
    BB7["Block 7\n0x3974e8\n0x3974f0"]
    BB8["Block 8\n0x3974cc\n0x3974e4"]
    BB9["Block 9\n0x3974f4\n0x3974f4"]
    BB10["Block 10\n0x3974c0\n0x3974c4"]
    BB11["Block 11\n0x3974f8\n0x397504"]
    BB12["Block 12\n0x397508\n0x397514"]
    BB13["Block 13\n0x397518\n0x397518"]
    BB14["Block 14\n0x39751c\n0x39753c"]
    BB15["Block 15\n0x39753c\n0x397540"]
    BB16["Block 16\n0x397540\n0x397548"]
    BB17["Block 17\n0x397548\n0x397548"]
    BB18["Block 18\n0x397548\n0x39754c"]
    BB19["Block 19\n0x397550\n0x397568"]
    BB20["Block 20\n0x39756c\n0x397574"]
    BB21["Block 21\n0x397578\n0x397580"]
    BB22["Block 22\n0x397580\n0x397580"]
    BB23["Block 23\n0x397580\n0x397584"]
    BB24["Block 24\n0x397584\n0x397584"]
    BB25["Block 25\n0x3978f4\n0x3978f8"]
    BB26["Block 26\n0x397588\n0x397588"]
    BB27["Block 27\n0x39758c\n0x397590"]
    BB28["Block 28\n0x3975a0\n0x3975a4"]
    BB29["Block 29\n0x397594\n0x39759c"]
    BB30["Block 30\n0x3975a8\n0x3975ac"]
    BB31["Block 31\n0x3975b0\n0x3975b0"]
    BB32["Block 32\n0x3975c0\n0x3975c0"]
    BB33["Block 33\n0x3975fc\n0x3975fc"]
    BB34["Block 34\n0x397600\n0x397604"]
    BB35["Block 35\n0x397900\n0x397908"]
    BB36["Block 36\n0x397918\n0x39791c"]
    BB37["Block 37\n0x397920\n0x397958"]
    BB38["Block 38\n0x397968\n0x397974"]
    BB39["Block 39\n0x39790c\n0x397914"]
    BB40["Block 40\n0x39795c\n0x397964"]
    BB41["Block 41\n0x3975c4\n0x3975dc"]
    BB42["Block 42\n0x3975dc\n0x3975dc"]
    BB43["Block 43\n0x3975dc\n0x3975ec"]
    BB44["Block 44\n0x3975ec\n0x3975ec"]
    BB45["Block 45\n0x3975ec\n0x3975f8"]
    BB46["Block 46\n0x397608\n0x397608"]
    BB47["Block 47\n0x39760c\n0x39760c"]
    BB48["Block 48\n0x3975b4\n0x3975bc"]
    BB49["Block 49\n0x397610\n0x397620"]
    BB50["Block 50\n0x39769c\n0x39769c"]
    BB51["Block 51\n0x397860\n0x39786c"]
    BB52["Block 52\n0x3976a0\n0x3976a8"]
    BB53["Block 53\n0x3976a8\n0x3976a8"]
    BB54["Block 54\n0x3976ac\n0x3976ac"]
    BB55["Block 55\n0x397874\n0x397878"]
    BB56["Block 56\n0x39787c\n0x397880"]
    BB57["Block 57\n0x3976b0\n0x3976b4"]
    BB58["Block 58\n0x397884\n0x39788c"]
    BB59["Block 59\n0x39788c\n0x39788c"]
    BB60["Block 60\n0x397890\n0x397898"]
    BB61["Block 61\n0x397630\n0x397630"]
    BB62["Block 62\n0x39789c\n0x3978a8"]
    BB63["Block 63\n0x397634\n0x397668"]
    BB64["Block 64\n0x39766c\n0x39766c"]
    BB65["Block 65\n0x397670\n0x397678"]
    BB66["Block 66\n0x39767c\n0x397680"]
    BB67["Block 67\n0x3976b8\n0x3976c4"]
    BB68["Block 68\n0x397684\n0x397698"]
    BB69["Block 69\n0x3976c8\n0x3976d0"]
    BB70["Block 70\n0x3976e8\n0x3976e8"]
    BB71["Block 71\n0x3976ec\n0x3976fc"]
    BB72["Block 72\n0x3976d4\n0x3976d4"]
    BB73["Block 73\n0x3976d8\n0x3976e4"]
    BB74["Block 74\n0x397700\n0x39771c"]
    BB75["Block 75\n0x39771c\n0x39771c"]
    BB76["Block 76\n0x39771c\n0x397740"]
    BB77["Block 77\n0x397740\n0x397740"]
    BB78["Block 78\n0x397740\n0x397744"]
    BB79["Block 79\n0x397774\n0x39777c"]
    BB80["Block 80\n0x397748\n0x397748"]
    BB81["Block 81\n0x39774c\n0x39775c"]
    BB82["Block 82\n0x39775c\n0x39775c"]
    BB83["Block 83\n0x39775c\n0x397760"]
    BB84["Block 84\n0x397764\n0x397770"]
    BB85["Block 85\n0x397780\n0x397784"]
    BB86["Block 86\n0x397978\n0x397984"]
    BB87["Block 87\n0x397788\n0x39779c"]
    BB88["Block 88\n0x3977d4\n0x3977e8"]
    BB89["Block 89\n0x3977a0\n0x3977a4"]
    BB90["Block 90\n0x3977e8\n0x3977e8"]
    BB91["Block 91\n0x3977a8\n0x3977d0"]
    BB92["Block 92\n0x3977ec\n0x3977f0"]
    BB93["Block 93\n0x3978ac\n0x3978b0"]
    BB94["Block 94\n0x3978c0\n0x3978c4"]
    BB95["Block 95\n0x3978c4\n0x3978c4"]
    BB96["Block 96\n0x3978c8\n0x3978e0"]
    BB97["Block 97\n0x3978e4\n0x3978e8"]
    BB98["Block 98\n0x3978b8\n0x3978bc"]
    BB99["Block 99\n0x39783c\n0x3978f0"]
    BB100["Block 100\n0x3977f4\n0x397818"]
    BB101["Block 101\n0x39781c\n0x39785c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB48
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB41
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB46
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"fallthrough"| BB47
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB47
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB59
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB57
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB63 -->|"branch false"| BB66
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB72
    BB70 -->|"branch false"| BB74
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB74
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB80
    BB79 -->|"branch false"| BB85
    BB79 -->|"branch true"| BB84
    BB80 -->|"branch false"| BB85
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB83
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB90
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB101
    BB92 -->|"branch false"| BB100
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB99
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB95
    BB97 -->|"branch false"| BB98
    BB97 -->|"branch true"| BB99
    BB98 -->|"fallthrough"| BB94
    BB100 -->|"fallthrough"| BB101
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39743c | 0x397480 | 0 | 2 |
| 1 | 0x397498 | 0x397498 | 1 | 1 |
| 2 | 0x397484 | 0x397494 | 1 | 1 |
| 3 | 0x39749c | 0x3974b0 | 2 | 2 |
| 4 | 0x3974b0 | 0x3974b0 | 1 | 1 |
| 5 | 0x3974b0 | 0x3974bc | 2 | 2 |
| 6 | 0x3974c8 | 0x3974c8 | 1 | 2 |
| 7 | 0x3974e8 | 0x3974f0 | 1 | 1 |
| 8 | 0x3974cc | 0x3974e4 | 1 | 1 |
| 9 | 0x3974f4 | 0x3974f4 | 2 | 1 |
| 10 | 0x3974c0 | 0x3974c4 | 1 | 1 |
| 11 | 0x3974f8 | 0x397504 | 2 | 2 |
| 12 | 0x397508 | 0x397514 | 1 | 2 |
| 13 | 0x397518 | 0x397518 | 2 | 1 |
| 14 | 0x39751c | 0x39753c | 2 | 2 |
| 15 | 0x39753c | 0x397540 | 1 | 1 |
| 16 | 0x397540 | 0x397548 | 2 | 2 |
| 17 | 0x397548 | 0x397548 | 1 | 1 |
| 18 | 0x397548 | 0x39754c | 2 | 2 |
| 19 | 0x397550 | 0x397568 | 1 | 2 |
| 20 | 0x39756c | 0x397574 | 1 | 2 |
| 21 | 0x397578 | 0x397580 | 2 | 2 |
| 22 | 0x397580 | 0x397580 | 1 | 1 |
| 23 | 0x397580 | 0x397584 | 2 | 2 |
| 24 | 0x397584 | 0x397584 | 1 | 1 |
| 25 | 0x3978f4 | 0x3978f8 | 1 | 1 |
| 26 | 0x397588 | 0x397588 | 4 | 2 |
| 27 | 0x39758c | 0x397590 | 1 | 2 |
| 28 | 0x3975a0 | 0x3975a4 | 1 | 1 |
| 29 | 0x397594 | 0x39759c | 1 | 1 |
| 30 | 0x3975a8 | 0x3975ac | 2 | 1 |
| 31 | 0x3975b0 | 0x3975b0 | 2 | 2 |
| 32 | 0x3975c0 | 0x3975c0 | 1 | 2 |
| 33 | 0x3975fc | 0x3975fc | 1 | 2 |
| 34 | 0x397600 | 0x397604 | 1 | 1 |
| 35 | 0x397900 | 0x397908 | 1 | 2 |
| 36 | 0x397918 | 0x39791c | 1 | 2 |
| 37 | 0x397920 | 0x397958 | 1 | 1 |
| 38 | 0x397968 | 0x397974 | 1 | 1 |
| 39 | 0x39790c | 0x397914 | 1 | 1 |
| 40 | 0x39795c | 0x397964 | 2 | 1 |
| 41 | 0x3975c4 | 0x3975dc | 1 | 2 |
| 42 | 0x3975dc | 0x3975dc | 1 | 1 |
| 43 | 0x3975dc | 0x3975ec | 2 | 2 |
| 44 | 0x3975ec | 0x3975ec | 1 | 1 |
| 45 | 0x3975ec | 0x3975f8 | 2 | 1 |
| 46 | 0x397608 | 0x397608 | 2 | 1 |
| 47 | 0x39760c | 0x39760c | 3 | 1 |
| 48 | 0x3975b4 | 0x3975bc | 1 | 1 |
| 49 | 0x397610 | 0x397620 | 2 | 2 |
| 50 | 0x39769c | 0x39769c | 1 | 2 |
| 51 | 0x397860 | 0x39786c | 1 | 1 |
| 52 | 0x3976a0 | 0x3976a8 | 1 | 1 |
| 53 | 0x3976a8 | 0x3976a8 | 3 | 2 |
| 54 | 0x3976ac | 0x3976ac | 1 | 2 |
| 55 | 0x397874 | 0x397878 | 1 | 2 |
| 56 | 0x39787c | 0x397880 | 1 | 1 |
| 57 | 0x3976b0 | 0x3976b4 | 1 | 1 |
| 58 | 0x397884 | 0x39788c | 3 | 1 |
| 59 | 0x39788c | 0x39788c | 2 | 2 |
| 60 | 0x397890 | 0x397898 | 1 | 1 |
| 61 | 0x397630 | 0x397630 | 2 | 2 |
| 62 | 0x39789c | 0x3978a8 | 1 | 0 |
| 63 | 0x397634 | 0x397668 | 1 | 2 |
| 64 | 0x39766c | 0x39766c | 1 | 2 |
| 65 | 0x397670 | 0x397678 | 1 | 1 |
| 66 | 0x39767c | 0x397680 | 3 | 2 |
| 67 | 0x3976b8 | 0x3976c4 | 1 | 1 |
| 68 | 0x397684 | 0x397698 | 1 | 1 |
| 69 | 0x3976c8 | 0x3976d0 | 2 | 2 |
| 70 | 0x3976e8 | 0x3976e8 | 1 | 2 |
| 71 | 0x3976ec | 0x3976fc | 1 | 1 |
| 72 | 0x3976d4 | 0x3976d4 | 1 | 2 |
| 73 | 0x3976d8 | 0x3976e4 | 1 | 0 |
| 74 | 0x397700 | 0x39771c | 3 | 2 |
| 75 | 0x39771c | 0x39771c | 1 | 1 |
| 76 | 0x39771c | 0x397740 | 2 | 2 |
| 77 | 0x397740 | 0x397740 | 1 | 1 |
| 78 | 0x397740 | 0x397744 | 2 | 2 |
| 79 | 0x397774 | 0x39777c | 1 | 2 |
| 80 | 0x397748 | 0x397748 | 1 | 2 |
| 81 | 0x39774c | 0x39775c | 1 | 2 |
| 82 | 0x39775c | 0x39775c | 1 | 1 |
| 83 | 0x39775c | 0x397760 | 2 | 2 |
| 84 | 0x397764 | 0x397770 | 2 | 0 |
| 85 | 0x397780 | 0x397784 | 3 | 2 |
| 86 | 0x397978 | 0x397984 | 1 | 0 |
| 87 | 0x397788 | 0x39779c | 1 | 2 |
| 88 | 0x3977d4 | 0x3977e8 | 1 | 1 |
| 89 | 0x3977a0 | 0x3977a4 | 1 | 1 |
| 90 | 0x3977e8 | 0x3977e8 | 2 | 2 |
| 91 | 0x3977a8 | 0x3977d0 | 1 | 1 |
| 92 | 0x3977ec | 0x3977f0 | 1 | 2 |
| 93 | 0x3978ac | 0x3978b0 | 1 | 2 |
| 94 | 0x3978c0 | 0x3978c4 | 2 | 1 |
| 95 | 0x3978c4 | 0x3978c4 | 2 | 2 |
| 96 | 0x3978c8 | 0x3978e0 | 1 | 1 |
| 97 | 0x3978e4 | 0x3978e8 | 1 | 2 |
| 98 | 0x3978b8 | 0x3978bc | 1 | 1 |
| 99 | 0x39783c | 0x3978f0 | 2 | 0 |
| 100 | 0x3977f4 | 0x397818 | 1 | 1 |
| 101 | 0x39781c | 0x39785c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 85 | **Edges:** 126

```mermaid
flowchart TD
    BB0["Block 0\n0x39743c\n0x397483"]
    BB1["Block 1\n0x397484\n0x397497"]
    BB2["Block 2\n0x397498\n0x39749b"]
    BB3["Block 3\n0x39749c\n0x3974bf"]
    BB4["Block 4\n0x3974c0\n0x3974c7"]
    BB5["Block 5\n0x3974c8\n0x3974cb"]
    BB6["Block 6\n0x3974cc\n0x3974e7"]
    BB7["Block 7\n0x3974e8\n0x3974f3"]
    BB8["Block 8\n0x3974f4\n0x3974f7"]
    BB9["Block 9\n0x3974f8\n0x397507"]
    BB10["Block 10\n0x397508\n0x397517"]
    BB11["Block 11\n0x397518\n0x39751b"]
    BB12["Block 12\n0x39751c\n0x39754f"]
    BB13["Block 13\n0x397550\n0x39756b"]
    BB14["Block 14\n0x39756c\n0x397577"]
    BB15["Block 15\n0x397578\n0x397587"]
    BB16["Block 16\n0x397588\n0x39758b"]
    BB17["Block 17\n0x39758c\n0x397593"]
    BB18["Block 18\n0x397594\n0x39759f"]
    BB19["Block 19\n0x3975a0\n0x3975a7"]
    BB20["Block 20\n0x3975a8\n0x3975af"]
    BB21["Block 21\n0x3975b0\n0x3975b3"]
    BB22["Block 22\n0x3975b4\n0x3975bf"]
    BB23["Block 23\n0x3975c0\n0x3975c3"]
    BB24["Block 24\n0x3975c4\n0x3975fb"]
    BB25["Block 25\n0x3975fc\n0x3975ff"]
    BB26["Block 26\n0x397600\n0x397607"]
    BB27["Block 27\n0x397608\n0x39760b"]
    BB28["Block 28\n0x39760c\n0x39760f"]
    BB29["Block 29\n0x397610\n0x397623"]
    BB30["Block 30\n0x397624\n0x397627"]
    BB31["Block 31\n0x397628\n0x39762f"]
    BB32["Block 32\n0x397630\n0x397633"]
    BB33["Block 33\n0x397634\n0x39766b"]
    BB34["Block 34\n0x39766c\n0x39766f"]
    BB35["Block 35\n0x397670\n0x39767b"]
    BB36["Block 36\n0x39767c\n0x397683"]
    BB37["Block 37\n0x397684\n0x39769b"]
    BB38["Block 38\n0x39769c\n0x39769f"]
    BB39["Block 39\n0x3976a0\n0x3976ab"]
    BB40["Block 40\n0x3976ac\n0x3976af"]
    BB41["Block 41\n0x3976b0\n0x3976b7"]
    BB42["Block 42\n0x3976b8\n0x3976c7"]
    BB43["Block 43\n0x3976c8\n0x3976d3"]
    BB44["Block 44\n0x3976d4\n0x3976d7"]
    BB45["Block 45\n0x3976d8\n0x3976e7"]
    BB46["Block 46\n0x3976e8\n0x3976eb"]
    BB47["Block 47\n0x3976ec\n0x3976ff"]
    BB48["Block 48\n0x397700\n0x397747"]
    BB49["Block 49\n0x397748\n0x39774b"]
    BB50["Block 50\n0x39774c\n0x397763"]
    BB51["Block 51\n0x397764\n0x397773"]
    BB52["Block 52\n0x397774\n0x39777f"]
    BB53["Block 53\n0x397780\n0x397787"]
    BB54["Block 54\n0x397788\n0x39779f"]
    BB55["Block 55\n0x3977a0\n0x3977a7"]
    BB56["Block 56\n0x3977a8\n0x3977d3"]
    BB57["Block 57\n0x3977d4\n0x3977eb"]
    BB58["Block 58\n0x3977ec\n0x3977f3"]
    BB59["Block 59\n0x3977f4\n0x39781b"]
    BB60["Block 60\n0x39781c\n0x39783b"]
    BB61["Block 61\n0x39783c\n0x39785f"]
    BB62["Block 62\n0x397860\n0x39786f"]
    BB63["Block 63\n0x397870\n0x397873"]
    BB64["Block 64\n0x397874\n0x39787b"]
    BB65["Block 65\n0x39787c\n0x397883"]
    BB66["Block 66\n0x397884\n0x39788f"]
    BB67["Block 67\n0x397890\n0x39789b"]
    BB68["Block 68\n0x39789c\n0x3978ab"]
    BB69["Block 69\n0x3978ac\n0x3978b3"]
    BB70["Block 70\n0x3978b4\n0x3978b7"]
    BB71["Block 71\n0x3978b8\n0x3978bf"]
    BB72["Block 72\n0x3978c0\n0x3978c7"]
    BB73["Block 73\n0x3978c8\n0x3978e3"]
    BB74["Block 74\n0x3978e4\n0x3978eb"]
    BB75["Block 75\n0x3978ec\n0x3978f3"]
    BB76["Block 76\n0x3978f4\n0x3978fb"]
    BB77["Block 77\n0x3978fc\n0x3978ff"]
    BB78["Block 78\n0x397900\n0x39790b"]
    BB79["Block 79\n0x39790c\n0x397917"]
    BB80["Block 80\n0x397918\n0x39791f"]
    BB81["Block 81\n0x397920\n0x39795b"]
    BB82["Block 82\n0x39795c\n0x397967"]
    BB83["Block 83\n0x397968\n0x397977"]
    BB84["Block 84\n0x397978\n0x397987"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB76
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB29
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"CONDITIONAL JUMP"| BB78
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB38
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB40
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB67
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB68
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB42
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB43
    BB38 -->|"CONDITIONAL JUMP"| BB62
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB31
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB64
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB66
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB53
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB52 -->|"CONDITIONAL JUMP"| BB51
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB84
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB60
    BB57 -->|"CONDITIONAL JUMP"| BB56
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB69
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB62 -->|"CONDITIONAL JUMP"| BB31
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB40
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB32
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB33
    BB67 -->|"FALL THROUGH"| BB68
    BB69 -->|"CONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB75
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB71
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB61
    BB76 -->|"CONDITIONAL JUMP"| BB17
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB21
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB82
    BB80 -->|"CONDITIONAL JUMP"| BB83
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB28
    BB83 -->|"UNCONDITIONAL JUMP"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39743c | 0x397483 | 18 |
| 1 | 0x397484 | 0x397497 | 5 |
| 2 | 0x397498 | 0x39749b | 1 |
| 3 | 0x39749c | 0x3974bf | 9 |
| 4 | 0x3974c0 | 0x3974c7 | 2 |
| 5 | 0x3974c8 | 0x3974cb | 1 |
| 6 | 0x3974cc | 0x3974e7 | 7 |
| 7 | 0x3974e8 | 0x3974f3 | 3 |
| 8 | 0x3974f4 | 0x3974f7 | 1 |
| 9 | 0x3974f8 | 0x397507 | 4 |
| 10 | 0x397508 | 0x397517 | 4 |
| 11 | 0x397518 | 0x39751b | 1 |
| 12 | 0x39751c | 0x39754f | 13 |
| 13 | 0x397550 | 0x39756b | 7 |
| 14 | 0x39756c | 0x397577 | 3 |
| 15 | 0x397578 | 0x397587 | 4 |
| 16 | 0x397588 | 0x39758b | 1 |
| 17 | 0x39758c | 0x397593 | 2 |
| 18 | 0x397594 | 0x39759f | 3 |
| 19 | 0x3975a0 | 0x3975a7 | 2 |
| 20 | 0x3975a8 | 0x3975af | 2 |
| 21 | 0x3975b0 | 0x3975b3 | 1 |
| 22 | 0x3975b4 | 0x3975bf | 3 |
| 23 | 0x3975c0 | 0x3975c3 | 1 |
| 24 | 0x3975c4 | 0x3975fb | 14 |
| 25 | 0x3975fc | 0x3975ff | 1 |
| 26 | 0x397600 | 0x397607 | 2 |
| 27 | 0x397608 | 0x39760b | 1 |
| 28 | 0x39760c | 0x39760f | 1 |
| 29 | 0x397610 | 0x397623 | 5 |
| 30 | 0x397624 | 0x397627 | 1 |
| 31 | 0x397628 | 0x39762f | 2 |
| 32 | 0x397630 | 0x397633 | 1 |
| 33 | 0x397634 | 0x39766b | 14 |
| 34 | 0x39766c | 0x39766f | 1 |
| 35 | 0x397670 | 0x39767b | 3 |
| 36 | 0x39767c | 0x397683 | 2 |
| 37 | 0x397684 | 0x39769b | 6 |
| 38 | 0x39769c | 0x39769f | 1 |
| 39 | 0x3976a0 | 0x3976ab | 3 |
| 40 | 0x3976ac | 0x3976af | 1 |
| 41 | 0x3976b0 | 0x3976b7 | 2 |
| 42 | 0x3976b8 | 0x3976c7 | 4 |
| 43 | 0x3976c8 | 0x3976d3 | 3 |
| 44 | 0x3976d4 | 0x3976d7 | 1 |
| 45 | 0x3976d8 | 0x3976e7 | 4 |
| 46 | 0x3976e8 | 0x3976eb | 1 |
| 47 | 0x3976ec | 0x3976ff | 5 |
| 48 | 0x397700 | 0x397747 | 18 |
| 49 | 0x397748 | 0x39774b | 1 |
| 50 | 0x39774c | 0x397763 | 6 |
| 51 | 0x397764 | 0x397773 | 4 |
| 52 | 0x397774 | 0x39777f | 3 |
| 53 | 0x397780 | 0x397787 | 2 |
| 54 | 0x397788 | 0x39779f | 6 |
| 55 | 0x3977a0 | 0x3977a7 | 2 |
| 56 | 0x3977a8 | 0x3977d3 | 11 |
| 57 | 0x3977d4 | 0x3977eb | 6 |
| 58 | 0x3977ec | 0x3977f3 | 2 |
| 59 | 0x3977f4 | 0x39781b | 10 |
| 60 | 0x39781c | 0x39783b | 8 |
| 61 | 0x39783c | 0x39785f | 9 |
| 62 | 0x397860 | 0x39786f | 4 |
| 63 | 0x397870 | 0x397873 | 1 |
| 64 | 0x397874 | 0x39787b | 2 |
| 65 | 0x39787c | 0x397883 | 2 |
| 66 | 0x397884 | 0x39788f | 3 |
| 67 | 0x397890 | 0x39789b | 3 |
| 68 | 0x39789c | 0x3978ab | 4 |
| 69 | 0x3978ac | 0x3978b3 | 2 |
| 70 | 0x3978b4 | 0x3978b7 | 1 |
| 71 | 0x3978b8 | 0x3978bf | 2 |
| 72 | 0x3978c0 | 0x3978c7 | 2 |
| 73 | 0x3978c8 | 0x3978e3 | 7 |
| 74 | 0x3978e4 | 0x3978eb | 2 |
| 75 | 0x3978ec | 0x3978f3 | 2 |
| 76 | 0x3978f4 | 0x3978fb | 2 |
| 77 | 0x3978fc | 0x3978ff | 1 |
| 78 | 0x397900 | 0x39790b | 3 |
| 79 | 0x39790c | 0x397917 | 3 |
| 80 | 0x397918 | 0x39791f | 2 |
| 81 | 0x397920 | 0x39795b | 15 |
| 82 | 0x39795c | 0x397967 | 3 |
| 83 | 0x397968 | 0x397977 | 4 |
| 84 | 0x397978 | 0x397987 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 5 | 10 |
| 5 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 23 | 24 |
| 20 | 25 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 27 | 30 |
| 26 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 35 | 39 |
| 35 | 40 |
| 32 | 41 |
| 31 | 48 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 49 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 54 | 57 |
| 54 | 58 |
| 53 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 64 | 65 |
| 63 | 66 |
| 66 | 67 |
| 66 | 68 |
| 66 | 69 |
| 69 | 70 |
| 70 | 71 |
| 69 | 72 |
| 72 | 73 |
| 69 | 74 |
| 78 | 79 |
| 78 | 80 |
| 80 | 81 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 87 | 89 |
| 87 | 90 |
| 90 | 91 |
| 90 | 92 |
| 92 | 93 |
| 93 | 94 |
| 94 | 95 |
| 95 | 96 |
| 95 | 97 |
| 97 | 98 |
| 93 | 99 |
| 92 | 100 |
| 90 | 101 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | argument | typedef png_voidp void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a320, 8) |
| call_arg | callee: (ram, 0x3267c0, 8) |
| call_arg | callee: (ram, 0x3244d0, 8) |
| call_arg | callee: (ram, 0x32fd60, 8) |
| call_arg | callee: (ram, 0x32d2b0, 8) |
| call_arg | callee: (ram, 0x31cf40, 8) |
| call_arg | callee: (ram, 0x320ca0, 8) |
| call_arg | callee: (ram, 0x31d430, 8) |
| call_arg | callee: (ram, 0x31cda0, 8) |
| call_arg | callee: (ram, 0x32fd60, 8) |
| call_arg | callee: (ram, 0x321d30, 8) |
| call_arg | callee: (ram, 0x321d30, 8) |
| call_arg | callee: (ram, 0x32e150, 8) |
| call_arg | callee: (ram, 0x320350, 8) |
| call_arg | callee: (ram, 0x32a660, 8) |
| call_arg | callee: (ram, 0x3278e0, 8) |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32cb50, 8) |
| call_arg | callee: (ram, 0x31b8e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32cb50, 8) |
| call_arg | callee: (ram, 0x31b8e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    png_image_read_direct["png_image_read_direct"]
    png_set_expand_callee["png_set_expand"]
    png_image_read_direct -->|"call"| png_set_expand_callee
    png_set_rgb_to_gray_fixed_callee["png_set_rgb_to_gray_fixed"]
    png_image_read_direct -->|"call"| png_set_rgb_to_gray_fixed_callee
    png_set_gray_to_rgb_callee["png_set_gray_to_rgb"]
    png_image_read_direct -->|"call"| png_set_gray_to_rgb_callee
    png_set_alpha_mode_fixed_callee["png_set_alpha_mode_fixed"]
    png_image_read_direct -->|"call"| png_set_alpha_mode_fixed_callee
    png_muldiv_callee["png_muldiv"]
    png_image_read_direct -->|"call"| png_muldiv_callee
    png_gamma_significant_callee["png_gamma_significant"]
    png_image_read_direct -->|"call"| png_gamma_significant_callee
    png_set_expand_16_callee["png_set_expand_16"]
    png_image_read_direct -->|"call"| png_set_expand_16_callee
    png_set_scale_16_callee["png_set_scale_16"]
    png_image_read_direct -->|"call"| png_set_scale_16_callee
    png_set_add_alpha_callee["png_set_add_alpha"]
    png_image_read_direct -->|"call"| png_set_add_alpha_callee
    png_set_alpha_mode_fixed_callee["png_set_alpha_mode_fixed"]
    png_image_read_direct -->|"call"| png_set_alpha_mode_fixed_callee
    png_set_keep_unknown_chunks_callee["png_set_keep_unknown_chunks"]
    png_image_read_direct -->|"call"| png_set_keep_unknown_chunks_callee
    png_set_keep_unknown_chunks_callee["png_set_keep_unknown_chunks"]
    png_image_read_direct -->|"call"| png_set_keep_unknown_chunks_callee
    png_set_interlace_handling_callee["png_set_interlace_handling"]
    png_image_read_direct -->|"call"| png_set_interlace_handling_callee
    png_read_start_row_callee["png_read_start_row"]
    png_image_read_direct -->|"call"| png_read_start_row_callee
    png_read_transform_info_callee["png_read_transform_info"]
    png_image_read_direct -->|"call"| png_read_transform_info_callee
    png_app_error_callee["png_app_error"]
    png_image_read_direct -->|"call"| png_app_error_callee
    png_error_callee["png_error"]
    png_image_read_direct -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_read_direct -->|"call"| png_error_callee
    png_get_rowbytes_callee["png_get_rowbytes"]
    png_image_read_direct -->|"call"| png_get_rowbytes_callee
    png_malloc_callee["png_malloc"]
    png_image_read_direct -->|"call"| png_malloc_callee
    png_get_rowbytes_callee["png_get_rowbytes"]
    png_image_read_direct -->|"call"| png_get_rowbytes_callee
    png_malloc_callee["png_malloc"]
    png_image_read_direct -->|"call"| png_malloc_callee
    png_safe_execute_callee["png_safe_execute"]
    png_image_read_direct -->|"call"| png_safe_execute_callee
    png_free_callee["png_free"]
    png_image_read_direct -->|"call"| png_free_callee
    png_set_bgr_callee["png_set_bgr"]
    png_image_read_direct -->|"call"| png_set_bgr_callee
    png_set_swap_alpha_callee["png_set_swap_alpha"]
    png_image_read_direct -->|"call"| png_set_swap_alpha_callee
    png_set_swap_callee["png_set_swap"]
    png_image_read_direct -->|"call"| png_set_swap_callee
    png_error_callee["png_error"]
    png_image_read_direct -->|"call"| png_error_callee
    png_read_row_callee["png_read_row"]
    png_image_read_direct -->|"call"| png_read_row_callee
    png_set_strip_alpha_callee["png_set_strip_alpha"]
    png_image_read_direct -->|"call"| png_set_strip_alpha_callee
    png_set_background_fixed_callee["png_set_background_fixed"]
    png_image_read_direct -->|"call"| png_set_background_fixed_callee
    png_error_callee["png_error"]
    png_image_read_direct -->|"call"| png_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_expand` | `—` | `0x31a320` | `0x397474` | No | Yes | png_set_expand |
| `png_set_rgb_to_gray_fixed` | `—` | `0x3267c0` | `0x3974e0` | No | Yes | png_set_rgb_to_gray_fixed |
| `png_set_gray_to_rgb` | `—` | `0x3244d0` | `0x3974ec` | No | Yes | png_set_gray_to_rgb |
| `png_set_alpha_mode_fixed` | `—` | `0x32fd60` | `0x397524` | No | Yes | png_set_alpha_mode_fixed |
| `png_muldiv` | `—` | `0x32d2b0` | `0x397564` | No | Yes | png_muldiv |
| `png_gamma_significant` | `—` | `0x31cf40` | `0x397570` | No | Yes | png_gamma_significant |
| `png_set_expand_16` | `—` | `0x320ca0` | `0x397598` | No | Yes | png_set_expand_16 |
| `png_set_scale_16` | `—` | `0x31d430` | `0x3975a4` | No | Yes | png_set_scale_16 |
| `png_set_add_alpha` | `—` | `0x31cda0` | `0x3975f0` | No | Yes | png_set_add_alpha |
| `png_set_alpha_mode_fixed` | `—` | `0x32fd60` | `0x39761c` | No | Yes | png_set_alpha_mode_fixed |
| `png_set_keep_unknown_chunks` | `—` | `0x321d30` | `0x397644` | No | Yes | png_set_keep_unknown_chunks |
| `png_set_keep_unknown_chunks` | `—` | `0x321d30` | `0x39765c` | No | Yes | png_set_keep_unknown_chunks |
| `png_set_interlace_handling` | `—` | `0x32e150` | `0x397674` | No | Yes | png_set_interlace_handling |
| `png_read_start_row` | `—` | `0x320350` | `0x397688` | No | Yes | png_read_start_row |
| `png_read_transform_info` | `—` | `0x32a660` | `0x397694` | No | Yes | png_read_transform_info |
| `png_app_error` | `—` | `0x3278e0` | `0x3976c4` | No | Yes | png_app_error |
| `png_error` | `—` | `0x32b3a0` | `0x3976e4` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x397770` | No | Yes | png_error |
| `png_get_rowbytes` | `—` | `0x32cb50` | `0x3977b0` | No | Yes | png_get_rowbytes |
| `png_malloc` | `—` | `0x31b8e0` | `0x3977bc` | No | Yes | png_malloc |
| `png_get_rowbytes` | `—` | `0x32cb50` | `0x3977fc` | No | Yes | png_get_rowbytes |
| `png_malloc` | `—` | `0x31b8e0` | `0x397808` | No | Yes | png_malloc |
| `png_safe_execute` | `—` | `0x32db70` | `0x397824` | No | Yes | png_safe_execute |
| `png_free` | `—` | `0x32cd20` | `0x397838` | No | Yes | png_free |
| `png_set_bgr` | `—` | `0x321c60` | `0x397864` | No | Yes | png_set_bgr |
| `png_set_swap_alpha` | `—` | `0x31eba0` | `0x397880` | No | Yes | png_set_swap_alpha |
| `png_set_swap` | `—` | `0x31cd10` | `0x397894` | No | Yes | png_set_swap |
| `png_error` | `—` | `0x32b3a0` | `0x3978a8` | No | Yes | png_error |
| `png_read_row` | `—` | `0x3949b0` | `0x3978d4` | No | No |  |
| `png_set_strip_alpha` | `—` | `0x3237e0` | `0x397910` | No | Yes | png_set_strip_alpha |
| `png_set_background_fixed` | `—` | `0x31a090` | `0x397958` | No | Yes | png_set_background_fixed |
| `png_error` | `—` | `0x32b3a0` | `0x397984` | No | Yes | png_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a1d8` | — | — | INDIRECTION | No | Yes |
| `0x894fd8` | — | — | DATA | No | Yes |
| `0x395ee8` | png_image_finish_read | — | PARAM | No | Yes |
