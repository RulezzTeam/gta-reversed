# Function: `png_colorspace_set_endpoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38cff8` |
| **Signature** | `int png_colorspace_set_endpoints(png_const_structrp png_ptr, png_colorspacerp colorspace, png_XYZ * XYZ_in, int preferred)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 304 |
| **Body Range** | `0x38cff8` .. `0x38d4b7` |

## Function Metadata

**Comment:**

png.c:1763
DWARF DIE: 16a9a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38cff8
 * Signature: int png_colorspace_set_endpoints(png_const_structrp png_ptr, png_colorspacerp colorspace, png_XYZ * XYZ_in, int preferred)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_xy_from_XYZ @ 0x3900e0 | (global)
 * CALLEE: png_colorspace_check_xy @ 0x38c8f4 | (global)
 * CALLEE: png_colorspace_endpoints_match @ 0x38d8e0 | (global)
 * CALLEE: png_benign_error @ 0x327a10 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: double | double
 * TYPE: ushort | ushort
 * TYPE: png_xy * | png_xy
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_colorspacerp png_colorspace * | typedef png_colorspacerp png_colorspace
 * TYPE: png_XYZ * | png_XYZ
 * TYPE: /DWARF/pngstruct.h/png_XYZ
pack()
Structure png_XYZ {
   0   png_fixed_point   4   red_X   ""
   4   | /DWARF/pngstruct.h/png_XYZ
pack()
Structure png_XYZ {
   0   png_fixed_point   4   red_X   ""
   4   png_fixed_point   4   red_Y   ""
   8   png_fixed_point   4   red_Z   ""
   12   png_fixed_point   4   green_X   ""
   16   png_fixed_point   4   green_Y   ""
   20   png_fixed_point   4   green_Z   ""
   24   png_fixed_point   4   blue_X   ""
   28   png_fixed_point   4   blue_Y   ""
   32   png_fixed_point   4   blue_Z   ""
}
Length: 36 Alignment: 4
 * TYPE: /DWARF/pngstruct.h/png_xy
pack()
Structure png_xy {
   0   png_fixed_point   4   redx   ""
   4   pn | /DWARF/pngstruct.h/png_xy
pack()
Structure png_xy {
   0   png_fixed_point   4   redx   ""
   4   png_fixed_point   4   redy   ""
   8   png_fixed_point   4   greenx   ""
   12   png_fixed_point   4   greeny   ""
   16   png_fixed_point   4   bluex   ""
   20   png_fixed_point   4   bluey   ""
   24   png_fixed_point   4   whitex   ""
   28   png_fixed_point   4   whitey   ""
}
Length: 32 Alignment: 4
 */

/* png.c:1763
   DWARF DIE: 16a9a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_colorspace_set_endpoints
              (png_const_structrp png_ptr,png_colorspacerp colorspace,png_XYZ *XYZ_in,int preferred)

{
  png_xy *xy2;
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  char *error_message;
  int iVar4;
  int iVar5;
  double dVar6;
  png_xy local_c0;
  png_XYZ local_a0;
  png_XYZ local_70;
  
                    /* Unresolved local var: png_XYZ XYZ@[???]
                       Unresolved local var: png_xy xy@[???] */
  local_a0.blue_Z = XYZ_in->blue_Z;
  local_a0.blue_X = XYZ_in->blue_X;
  local_a0.blue_Y = XYZ_in->blue_Y;
  local_a0.green_Y = XYZ_in->green_Y;
  local_a0.green_Z = XYZ_in->green_Z;
  local_a0.red_Z = XYZ_in->red_Z;
  local_a0.green_X = XYZ_in->green_X;
  local_a0.red_X = XYZ_in->red_X;
  local_a0.red_Y = XYZ_in->red_Y;
                    /* Begin: inline int png_colorspace_check_XYZ(png_xy * xy, png_XYZ * XYZ)
                       Unresolved local var: int result@[???]
                       Unresolved local var: png_XYZ XYZtemp@[???]
                       Begin: inline int png_XYZ_normalize(png_XYZ * XYZ)
                       Unresolved local var: png_int_32 Y@[???] */
  if ((((((-1 < (long)local_a0._0_8_) && (-1 < local_a0.green_Y)) && (-1 < (long)local_a0._24_8_))
       && ((-1 < local_a0.red_X && (-1 < (long)local_a0._8_8_)))) &&
      ((-1 < local_a0.blue_X && ((-1 < local_a0.red_Z && (-1 < (long)local_a0._16_8_)))))) &&
     ((local_a0.green_X <= 0x7fffffff - local_a0.red_Y &&
      (((-1 < local_a0.blue_Z &&
        (local_a0.blue_X <= 0x7fffffff - (local_a0.green_Y + local_a0.red_Y))) &&
       (iVar3 = local_a0.blue_Y + local_a0.green_Y + local_a0.red_Y, iVar3 != 0)))))) {
    if (iVar3 != 100000) {
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
      iVar5 = 0;
      if (local_a0.red_X != 0) {
                    /* Begin: lexical_block_0_0_0_0
                       Unresolved local var: double r@[???] */
        dVar6 = (double)(long)(((double)local_a0.red_X * 100000.0) / (double)iVar3 + 0.5);
        if ((2147483647.0 < dVar6) || (dVar6 < -2147483648.0)) goto LAB_0038d44c;
        iVar5 = (int)dVar6;
      }
      local_a0.red_X = iVar5;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
      iVar4 = 0;
      if (local_a0.red_Y != 0) {
                    /* Begin: lexical_block_0_0_1_0
                       Unresolved local var: double r@[???] */
        dVar6 = (double)(long)(((double)local_a0.red_Y * 100000.0) / (double)iVar3 + 0.5);
        if ((2147483647.0 < dVar6) || (dVar6 < -2147483648.0)) goto LAB_0038d44c;
        iVar4 = (int)dVar6;
      }
      local_a0.red_Y = iVar4;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
      iVar5 = 0;
      if (local_a0.red_Z != 0) {
                    /* Begin: lexical_block_0_0_2_0
                       Unresolved local var: double r@[???] */
        dVar6 = (double)(long)(((double)local_a0.red_Z * 100000.0) / (double)iVar3 + 0.5);
        if ((2147483647.0 < dVar6) || (dVar6 < -2147483648.0)) goto LAB_0038d44c;
        iVar5 = (int)dVar6;
      }
      local_a0.red_Z = iVar5;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
      iVar4 = 0;
      if (local_a0.green_X != 0) {
                    /* Begin: lexical_block_0_0_3_0
                       Unresolved local var: double r@[???] */
        dVar6 = (double)(long)(((double)local_a0.green_X * 100000.0) / (double)iVar3 + 0.5);
        if ((2147483647.0 < dVar6) || (dVar6 < -2147483648.0)) goto LAB_0038d44c;
        iVar4 = (int)dVar6;
      }
      local_a0.green_X = iVar4;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
      iVar5 = 0;
      if (local_a0.green_Y != 0) {
                    /* Begin: lexical_block_0_0_4_0
                       Unresolved local var: double r@[???] */
        dVar6 = (double)(long)(((double)local_a0.green_Y * 100000.0) / (double)iVar3 + 0.5);
        if ((2147483647.0 < dVar6) || (dVar6 < -2147483648.0)) goto LAB_0038d44c;
        iVar5 = (int)dVar6;
      }
      local_a0.green_Y = iVar5;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
      iVar4 = 0;
      if (local_a0.green_Z != 0) {
                    /* Begin: lexical_block_0_0_5_0
                       Unresolved local var: double r@[???] */
        dVar6 = (double)(long)(((double)local_a0.green_Z * 100000.0) / (double)iVar3 + 0.5);
        if ((2147483647.0 < dVar6) || (dVar6 < -2147483648.0)) goto LAB_0038d44c;
        iVar4 = (int)dVar6;
      }
      local_a0.green_Z = iVar4;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
      iVar5 = 0;
      if (local_a0.blue_X != 0) {
                    /* Begin: lexical_block_0_0_6_0
                       Unresolved local var: double r@[???] */
        dVar6 = (double)(long)(((double)local_a0.blue_X * 100000.0) / (double)iVar3 + 0.5);
        if ((2147483647.0 < dVar6) || (dVar6 < -2147483648.0)) goto LAB_0038d44c;
        iVar5 = (int)dVar6;
      }
      local_a0.blue_X = iVar5;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
      iVar4 = 0;
      if (local_a0.blue_Y != 0) {
                    /* Begin: lexical_block_0_0_7_0
                       Unresolved local var: double r@[???] */
        dVar6 = (double)(long)(((double)local_a0.blue_Y * 100000.0) / (double)iVar3 + 0.5);
        if ((2147483647.0 < dVar6) || (dVar6 < -2147483648.0)) goto LAB_0038d44c;
        iVar4 = (int)dVar6;
      }
      local_a0.blue_Y = iVar4;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
      if (local_a0.blue_Z != 0) {
                    /* Begin: lexical_block_0_0_8_0
                       Unresolved local var: double r@[???] */
        dVar6 = (double)(long)(((double)local_a0.blue_Z * 100000.0) / (double)iVar3 + 0.5);
        if ((2147483647.0 < dVar6) || (dVar6 < -2147483648.0)) goto LAB_0038d44c;
        local_a0.blue_Z = (png_fixed_point)dVar6;
      }
    }
    iVar3 = png_xy_from_XYZ(&local_c0,&local_a0);
    if (iVar3 == 0) {
      local_70.blue_Z = local_a0.blue_Z;
      local_70.red_Z = local_a0.red_Z;
      local_70.green_X = local_a0.green_X;
      local_70.red_X = local_a0.red_X;
      local_70.red_Y = local_a0.red_Y;
      local_70.blue_X = local_a0.blue_X;
      local_70.blue_Y = local_a0.blue_Y;
      local_70.green_Y = local_a0.green_Y;
      local_70.green_Z = local_a0.green_Z;
      iVar3 = png_colorspace_check_xy(&local_70,&local_c0);
    }
    if (iVar3 != 1) {
      if (iVar3 != 0) {
        colorspace->flags = colorspace->flags | 0x8000;
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"internal error checking chromaticities");
      }
                    /* Begin: inline int png_colorspace_set_xy_and_XYZ(png_const_structrp png_ptr,
                       png_colorspacerp colorspace, png_xy * xy, png_XYZ * XYZ, int preferred) */
      uVar2 = colorspace->flags;
      if ((short)uVar2 < 0) {
        return 0;
      }
      xy2 = &colorspace->end_points_xy;
      if ((1 < preferred) || ((uVar2 >> 1 & 1) == 0)) {
LAB_0038d120:
        (colorspace->end_points_xy).greenx = local_c0.greenx;
        (colorspace->end_points_xy).greeny = local_c0.greeny;
        xy2->redx = local_c0.redx;
        xy2->redy = local_c0.redy;
        (colorspace->end_points_xy).whitex = local_c0.whitex;
        (colorspace->end_points_xy).whitey = local_c0.whitey;
        (colorspace->end_points_xy).bluex = local_c0.bluex;
        (colorspace->end_points_xy).bluey = local_c0.bluey;
        (colorspace->end_points_XYZ).blue_Z = local_a0.blue_Z;
        (colorspace->end_points_XYZ).blue_X = local_a0.blue_X;
        (colorspace->end_points_XYZ).blue_Y = local_a0.blue_Y;
        (colorspace->end_points_XYZ).green_Y = local_a0.green_Y;
        (colorspace->end_points_XYZ).green_Z = local_a0.green_Z;
        (colorspace->end_points_XYZ).red_Z = local_a0.red_Z;
        (colorspace->end_points_XYZ).green_X = local_a0.green_X;
        (colorspace->end_points_XYZ).red_X = local_a0.red_X;
        (colorspace->end_points_XYZ).red_Y = local_a0.red_Y;
        iVar3 = png_colorspace_endpoints_match(&local_c0,&sRGB_xy,1000);
        uVar1 = uVar2 | 0x42;
        if (iVar3 == 0) {
          uVar1 = uVar2 & 0xffbf | 2;
        }
        colorspace->flags = uVar1;
        return 2;
      }
      iVar3 = png_colorspace_endpoints_match(&local_c0,xy2,100);
      if (iVar3 != 0) {
        if (preferred == 0) {
          return 1;
        }
        goto LAB_0038d120;
      }
      error_message = "inconsistent chromaticities";
      goto LAB_0038d45c;
    }
  }
LAB_0038d44c:
  uVar2 = colorspace->flags;
  error_message = "invalid end points";
LAB_0038d45c:
  colorspace->flags = uVar2 | 0x8000;
  png_benign_error(png_ptr,error_message);
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38cff8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x38cff8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38cff8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x38cff8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x38d010` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x38d010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x38d024` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x38d024` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4010, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x38d024` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 9 | `0x38d024` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x10000352, 8)` | Load value from memory address |
| 10 | `0x38d024` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8)` | Load value from memory address |
| 11 | `0x38d024` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x38d024` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x38d024` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 14 | `0x38d024` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000362, 8)` | Load value from memory address |
| 15 | `0x38d024` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8)` | Load value from memory address |
| 16 | `0x38d02c` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x38d02c` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x38d02c` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 19 | `0x38d02c` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x10000372, 8)` | Load value from memory address |
| 20 | `0x38d02c` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8)` | Load value from memory address |
| 21 | `0x38d02c` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x38d02c` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x38d02c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 24 | `0x38d02c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000382, 8)` | Load value from memory address |
| 25 | `0x38d02c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8)` | Load value from memory address |
| 26 | `0x38d038` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffffffffffff, 8), (unique, 0x10000486, 8)` | Signed integer less-than (<) |
| 27 | `0x38d038` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x38d038` | **CAST** | `(unique, 0x10000486, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 29 | `0x38d040` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x5000, 4)` | Signed integer less-than (<) |
| 30 | `0x38d040` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x38d048` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffffffffffff, 8), (unique, 0x1000048e, 8)` | Signed integer less-than (<) |
| 32 | `0x38d048` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x38d048` | **CAST** | `(unique, 0x1000048e, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 34 | `0x38d050` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x5000, 4)` | Signed integer less-than (<) |
| 35 | `0x38d050` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x38d058` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffffffffffff, 8), (unique, 0x10000496, 8)` | Signed integer less-than (<) |
| 37 | `0x38d058` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x38d058` | **CAST** | `(unique, 0x10000496, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 39 | `0x38d060` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x5008, 4)` | Signed integer less-than (<) |
| 40 | `0x38d060` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x38d068` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x5008, 4)` | Signed integer less-than (<) |
| 42 | `0x38d068` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x38d070` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffffffffffff, 8), (unique, 0x1000049e, 8)` | Signed integer less-than (<) |
| 44 | `0x38d070` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x38d070` | **CAST** | `(unique, 0x1000049e, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 46 | `0x38d078` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x7fffffff, 4), (register, 0x5004, 4)` | Integer subtraction |
| 47 | `0x38d080` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x500c, 4), (unique, 0x79a00, 4)` | Signed integer less-than-or-equal (<=) |
| 48 | `0x38d080` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x38d088` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 50 | `0x38d088` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x38d08c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Integer addition |
| 52 | `0x38d094` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x7fffffff, 4), (unique, 0x23d00, 4)` | Integer subtraction |
| 53 | `0x38d09c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x5008, 4), (unique, 0x79a00, 4)` | Signed integer less-than-or-equal (<=) |
| 54 | `0x38d09c` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x38d0a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x500c, 4), (unique, 0x23d00, 4)` | Integer addition |
| 56 | `0x38d0a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x38d0a4` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x38d0b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (const, 0x186a0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x38d0b4` | **CBRANCH** | `` | `(ram, 0x38d178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x38d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x38d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x38d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x38d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x38d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x38d0bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x38d0c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3900e0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 67 | `0x38d0c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x38d0c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x38d0c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x38d0c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x38d0c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x38d0c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x38d0c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x38d0c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x38d0c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x38d0c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x38d0c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x38d0c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x38d0c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x38d0c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x38d0c4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x38d0c4` | **CBRANCH** | `` | `(ram, 0x38d0e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x38d0d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x38d0d8` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 85 | `0x38d0dc` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x38d0dc` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x38d0dc` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 88 | `0x38d0dc` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 89 | `0x38d0dc` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| 90 | `0x38d0dc` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x38d0dc` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x38d0dc` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 93 | `0x38d0dc` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 94 | `0x38d0dc` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 95 | `0x38d0dc` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x38d0dc` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x38d0dc` | **PIECE** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4)` | Concatenate two values into a larger one |
| 98 | `0x38d0dc` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 99 | `0x38d0dc` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| 100 | `0x38d0dc` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x38d0dc` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x38d0dc` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 103 | `0x38d0dc` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 104 | `0x38d0dc` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 105 | `0x38d0e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38c8f4, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 106 | `0x38d0e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x38d0e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x38d0e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x38d0e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x38d0e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x38d0e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x38d0e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x38d0e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x38d0e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x38d0e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x38d0e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x38d0e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x38d0e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x38d0e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x38d0e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 121 | `0x38d0e4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x38d0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x38d0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x38d0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x38d0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x38d0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x38d0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x38d0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x38d0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x38d0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x38d0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x38d0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x38d0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x38d0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x38d0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x38d0e8` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x38d0ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 138 | `0x38d0ec` | **CBRANCH** | `` | `(ram, 0x38d49c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 139 | `0x38d0f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 140 | `0x38d0f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x38d0f4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100004ee, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 142 | `0x38d0f4` | **CBRANCH** | `` | `(ram, 0x38d468, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x38d0f4` | **CAST** | `(unique, 0x100004ee, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 144 | `0x38d0fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x38d100` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 146 | `0x38d100` | **CBRANCH** | `` | `(ram, 0x38d120, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 147 | `0x38d104` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000dc, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 148 | `0x38d104` | **CBRANCH** | `` | `(ram, 0x38d120, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x38d104` | **INT_RIGHT** | `(unique, 0x100000da, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 150 | `0x38d104` | **INT_AND** | `(unique, 0x100000dc, 2)` | `(unique, 0x100000da, 2), (const, 0x1, 2)` | Bitwise AND |
| 151 | `0x38d114` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38d8e0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 152 | `0x38d114` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x38d114` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x38d114` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x38d114` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x38d114` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x38d114` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x38d114` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x38d114` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x38d114` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x38d114` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x38d114` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x38d114` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x38d114` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x38d114` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x38d118` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 167 | `0x38d118` | **CBRANCH** | `` | `(ram, 0x38d484, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 168 | `0x38d11c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 169 | `0x38d11c` | **CBRANCH** | `` | `(ram, 0x38d494, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 170 | `0x38d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x38d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x38d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x38d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x38d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x38d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x38d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x38d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x38d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x38d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x38d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x38d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x38d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x38d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x38d13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 185 | `0x38d13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ba, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 186 | `0x38d13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003da, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 187 | `0x38d13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f2, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 188 | `0x38d13c` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x38d13c` | **SUBPIECE** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x38d13c` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x38d13c` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000392, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x38d13c` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x38d13c` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x100003a2, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x38d13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003aa, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 195 | `0x38d13c` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x38d13c` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x38d13c` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x38d13c` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003b2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x38d13c` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x38d13c` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x100003c2, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x38d13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ca, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 202 | `0x38d13c` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x38d13c` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x38d13c` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x38d13c` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x100003d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x38d13c` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x38d13c` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100003e2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x38d13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ea, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 209 | `0x38d13c` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 210 | `0x38d13c` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 211 | `0x38d13c` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x38d13c` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x38d13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fa, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 214 | `0x38d140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff80, 4)` | Store value to memory address |
| 215 | `0x38d140` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x38d140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x38d144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 218 | `0x38d144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042a, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 219 | `0x38d144` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x38d144` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x38d144` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x38d144` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000402, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x38d144` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x38d144` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000412, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x38d144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041a, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 226 | `0x38d144` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 227 | `0x38d144` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 228 | `0x38d144` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x38d144` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000422, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x38d144` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x38d144` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000432, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x38d144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043a, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 233 | `0x38d148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044a, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 234 | `0x38d148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 235 | `0x38d148` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 236 | `0x38d148` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 237 | `0x38d148` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x38d148` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000442, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x38d148` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x38d148` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000452, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x38d148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045a, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 242 | `0x38d148` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x38d148` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 244 | `0x38d148` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x38d148` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000462, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x38d148` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x38d148` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000472, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x38d148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047a, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 249 | `0x38d150` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38d8e0, 8), (register, 0x8, 8), (unique, 0x100001df, 8), (con...` | Direct function call |
| 250 | `0x38d150` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x38d150` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x38d150` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x38d150` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x38d150` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x38d150` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x38d150` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x38d150` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x38d150` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x38d150` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x38d150` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(const, 0x0, 8), (const, 0x814978, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x38d15c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 262 | `0x38d160` | **INT_OR** | `(unique, 0x24900, 2)` | `(unique, 0x10000167, 2), (const, 0x2, 2)` | Bitwise OR |
| 263 | `0x38d160` | **INT_AND** | `(unique, 0x10000167, 2)` | `(unique, 0x4a500, 2), (const, 0xffbf, 2)` | Bitwise AND |
| 264 | `0x38d164` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a500, 2), (const, 0x42, 2)` | Bitwise OR |
| 265 | `0x38d168` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 266 | `0x38d168` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000482, 2), (unique, 0x10000484, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x38d168` | **COPY** | `(unique, 0x10000482, 2)` | `(unique, 0x5a100, 2)` | Direct copy/assignment of a value |
| 268 | `0x38d168` | **COPY** | `(unique, 0x10000484, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 269 | `0x38d170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 270 | `0x38d170` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x38d178` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 272 | `0x38d178` | **CBRANCH** | `` | `(ram, 0x38d1c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 273 | `0x38d178` | **COPY** | `(unique, 0x100001bf, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 274 | `0x38d17c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 275 | `0x38d18c` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 276 | `0x38d194` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 277 | `0x38d198` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 278 | `0x38d1a0` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 279 | `0x38d1a4` | **TRUNC** | `(unique, 0x100004a6, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 280 | `0x38d1a4` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100004a6, 8)` | Type cast without changing bit representation |
| 281 | `0x38d1ac` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 282 | `0x38d1ac` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 283 | `0x38d1b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 284 | `0x38d1bc` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 285 | `0x38d1c0` | **TRUNC** | `(register, 0x4088, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 286 | `0x38d1c4` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(unique, 0x100001bf, 4), (register, 0x4088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x38d1c4` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 288 | `0x38d1c4` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5004, 4)` | Direct copy/assignment of a value |
| 289 | `0x38d1c4` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x4088, 4)` | Direct copy/assignment of a value |
| 290 | `0x38d1c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x5004, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 291 | `0x38d1c8` | **CBRANCH** | `` | `(ram, 0x38d214, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 292 | `0x38d1c8` | **COPY** | `(unique, 0x100001c3, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 293 | `0x38d1cc` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5004, 4)` | P-code operation |
| 294 | `0x38d1dc` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 295 | `0x38d1e4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 296 | `0x38d1e8` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 297 | `0x38d1f0` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 298 | `0x38d1f4` | **TRUNC** | `(unique, 0x100004ae, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 299 | `0x38d1f4` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100004ae, 8)` | Type cast without changing bit representation |
| 300 | `0x38d1fc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 301 | `0x38d1fc` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 302 | `0x38d208` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 303 | `0x38d20c` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 304 | `0x38d210` | **TRUNC** | `(register, 0x4080, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 305 | `0x38d214` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x100001c3, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x38d214` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 307 | `0x38d214` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x4080, 4)` | Direct copy/assignment of a value |
| 308 | `0x38d214` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x4088, 4)` | Direct copy/assignment of a value |
| 309 | `0x38d218` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x5008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 310 | `0x38d218` | **CBRANCH** | `` | `(ram, 0x38d264, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 311 | `0x38d218` | **COPY** | `(unique, 0x100001c7, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 312 | `0x38d21c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5008, 4)` | P-code operation |
| 313 | `0x38d22c` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 314 | `0x38d234` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 315 | `0x38d238` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 316 | `0x38d240` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 317 | `0x38d244` | **TRUNC** | `(unique, 0x100004b6, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 318 | `0x38d244` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100004b6, 8)` | Type cast without changing bit representation |
| 319 | `0x38d24c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 320 | `0x38d24c` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 321 | `0x38d258` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 322 | `0x38d25c` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 323 | `0x38d260` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 324 | `0x38d264` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x100001c7, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x38d264` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 326 | `0x38d264` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x500c, 4)` | Direct copy/assignment of a value |
| 327 | `0x38d264` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 328 | `0x38d268` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x500c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 329 | `0x38d268` | **CBRANCH** | `` | `(ram, 0x38d2b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 330 | `0x38d268` | **COPY** | `(unique, 0x100001cb, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 331 | `0x38d26c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x500c, 4)` | P-code operation |
| 332 | `0x38d27c` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 333 | `0x38d284` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 334 | `0x38d288` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 335 | `0x38d290` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 336 | `0x38d294` | **TRUNC** | `(unique, 0x100004be, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 337 | `0x38d294` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100004be, 8)` | Type cast without changing bit representation |
| 338 | `0x38d29c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 339 | `0x38d29c` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 340 | `0x38d2a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 341 | `0x38d2ac` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 342 | `0x38d2b0` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 343 | `0x38d2b4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x100001cb, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x38d2b4` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 345 | `0x38d2b4` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 346 | `0x38d2b4` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 347 | `0x38d2b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 348 | `0x38d2b8` | **CBRANCH** | `` | `(ram, 0x38d304, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 349 | `0x38d2b8` | **COPY** | `(unique, 0x100001cf, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 350 | `0x38d2bc` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 351 | `0x38d2cc` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 352 | `0x38d2d4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 353 | `0x38d2d8` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 354 | `0x38d2e0` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 355 | `0x38d2e4` | **TRUNC** | `(unique, 0x100004c6, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 356 | `0x38d2e4` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100004c6, 8)` | Type cast without changing bit representation |
| 357 | `0x38d2ec` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 358 | `0x38d2ec` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 359 | `0x38d2f8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 360 | `0x38d2fc` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 361 | `0x38d300` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 362 | `0x38d304` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x100001cf, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x38d304` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 364 | `0x38d304` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5004, 4)` | Direct copy/assignment of a value |
| 365 | `0x38d304` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 366 | `0x38d308` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x5004, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 367 | `0x38d308` | **CBRANCH** | `` | `(ram, 0x38d354, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 368 | `0x38d308` | **COPY** | `(unique, 0x100001d3, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 369 | `0x38d30c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5004, 4)` | P-code operation |
| 370 | `0x38d31c` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 371 | `0x38d324` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 372 | `0x38d328` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 373 | `0x38d330` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 374 | `0x38d334` | **TRUNC** | `(unique, 0x100004ce, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 375 | `0x38d334` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100004ce, 8)` | Type cast without changing bit representation |
| 376 | `0x38d33c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 377 | `0x38d33c` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 378 | `0x38d348` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 379 | `0x38d34c` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 380 | `0x38d350` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 381 | `0x38d354` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x100001d3, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x38d354` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 383 | `0x38d354` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 384 | `0x38d354` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 385 | `0x38d358` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x5008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 386 | `0x38d358` | **CBRANCH** | `` | `(ram, 0x38d3a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 387 | `0x38d358` | **COPY** | `(unique, 0x100001d7, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 388 | `0x38d35c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5008, 4)` | P-code operation |
| 389 | `0x38d36c` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 390 | `0x38d374` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 391 | `0x38d378` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 392 | `0x38d380` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 393 | `0x38d384` | **TRUNC** | `(unique, 0x100004d6, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 394 | `0x38d384` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100004d6, 8)` | Type cast without changing bit representation |
| 395 | `0x38d38c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 396 | `0x38d38c` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 397 | `0x38d398` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 398 | `0x38d39c` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 399 | `0x38d3a0` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 400 | `0x38d3a4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x100001d7, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x38d3a4` | **PIECE** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)` | Concatenate two values into a larger one |
| 402 | `0x38d3a4` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x500c, 4)` | Direct copy/assignment of a value |
| 403 | `0x38d3a4` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 404 | `0x38d3a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x500c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 405 | `0x38d3a8` | **CBRANCH** | `` | `(ram, 0x38d3f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 406 | `0x38d3a8` | **COPY** | `(unique, 0x100001db, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 407 | `0x38d3ac` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x500c, 4)` | P-code operation |
| 408 | `0x38d3bc` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 409 | `0x38d3c4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 410 | `0x38d3c8` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 411 | `0x38d3d0` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 412 | `0x38d3d4` | **TRUNC** | `(unique, 0x100004de, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 413 | `0x38d3d4` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100004de, 8)` | Type cast without changing bit representation |
| 414 | `0x38d3dc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 415 | `0x38d3dc` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 416 | `0x38d3e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 417 | `0x38d3ec` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 418 | `0x38d3f0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 419 | `0x38d3f4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100001db, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x38d3f4` | **PIECE** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)` | Concatenate two values into a larger one |
| 421 | `0x38d3f4` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 422 | `0x38d3f4` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 423 | `0x38d3f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 424 | `0x38d3f8` | **CBRANCH** | `` | `(ram, 0x38d444, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 425 | `0x38d3fc` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 426 | `0x38d40c` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 427 | `0x38d414` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 428 | `0x38d418` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 429 | `0x38d420` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 430 | `0x38d424` | **TRUNC** | `(unique, 0x100004e6, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 431 | `0x38d424` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100004e6, 8)` | Type cast without changing bit representation |
| 432 | `0x38d42c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 433 | `0x38d42c` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 434 | `0x38d438` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 435 | `0x38d43c` | **CBRANCH** | `` | `(ram, 0x38d44c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 436 | `0x38d440` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 437 | `0x38d44c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 438 | `0x38d44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x38d44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x38d44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x38d44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x38d44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x38d44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x38d44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x38d44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x38d44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x38d44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x38d44c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x38d454` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8155bd, 8)` | Direct copy/assignment of a value |
| 450 | `0x38d45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 451 | `0x38d45c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x38d45c` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x38d45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x38d45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x38d45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x38d45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x38d45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x38d45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x38d45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x38d45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x38d45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x38d45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x38d45c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x38d464` | **CALL** | `` | `(ram, 0x327a10, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 465 | `0x38d464` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x38d464` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x38d464` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x38d464` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x38d464` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x38d464` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x38d464` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x38d464` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x38d464` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x38d464` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x38d480` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 476 | `0x38d480` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 477 | `0x38d480` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 478 | `0x38d480` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 479 | `0x38d480` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 480 | `0x38d480` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 481 | `0x38d480` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 482 | `0x38d480` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 483 | `0x38d488` | **INT_OR** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (const, 0x8000, 2)` | Bitwise OR |
| 484 | `0x38d48c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x815b5b, 8)` | Direct copy/assignment of a value |
| 485 | `0x38d490` | **BRANCH** | `` | `(ram, 0x38d45c, 1)` | Unconditional jump to target address |
| 486 | `0x38d49c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 487 | `0x38d49c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x38d4ac` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8000, 2)` | Bitwise OR |
| 489 | `0x38d4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 490 | `0x38d4b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x38d4b4` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100001e7, 8)` | Direct function call |
| 492 | `0x38d4b4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 493 | `0x38d4b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x38d4b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x38d4b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x38d4b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x38d4b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x38d4b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x38d4b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x38d4b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x38d4b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x38d4b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x38d4b4` | **COPY** | `(unique, 0x100001e7, 8)` | `(const, 0x815596, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar6 | (register, 0x5000, 8) | ? | — | 487 | 3216 | 2729 |
| dVar6 | (register, 0x5000, 8) | ? | — | 569 | 3217 | 2648 |
| dVar6 | (register, 0x5000, 8) | ? | — | 651 | 3218 | 2567 |
| dVar6 | (register, 0x5000, 8) | ? | — | 733 | 3219 | 2486 |
| dVar6 | (register, 0x5000, 8) | ? | — | 815 | 3220 | 2405 |
| dVar6 | (register, 0x5000, 8) | ? | — | 897 | 3221 | 2324 |
| dVar6 | (register, 0x5000, 8) | ? | — | 979 | 3222 | 2243 |
| dVar6 | (register, 0x5000, 8) | ? | — | 1061 | 3223 | 2162 |
| dVar6 | (register, 0x5000, 8) | ? | — | 1143 | 3224 | 2081 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 379 | 2638 | 2259 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 236 | 3225 | 2989 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 419 | 2638 | 2219 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 345 | 2622 | 2277 |
| uVar1 | (unique, 0x10000482, 2) | ? | — | 2622 | 3210 | 588 |
| uVar1 | (unique, 0x10000484, 2) | ? | — | 2622 | 3211 | 589 |
| xy2 | (unique, 0x23700, 8) | ? | — | 273 | 3164 | 2891 |
| iVar5 | (unique, 0x100001bf, 4) | ? | — | 2429 | 3000 | 571 |
| iVar5 | (unique, 0x100001c7, 4) | ? | — | 2438 | 3002 | 564 |
| iVar5 | (unique, 0x100001cf, 4) | ? | — | 2423 | 3004 | 581 |
| iVar5 | (unique, 0x100001d7, 4) | ? | — | 2435 | 3006 | 571 |
| iVar5 | (register, 0x4058, 4) | ? | — | 2435 | 3209 | 774 |
| iVar5 | (register, 0x4058, 4) | ? | — | 1001 | 2435 | 1434 |
| iVar5 | (register, 0x4068, 4) | ? | — | 2423 | 3205 | 782 |
| iVar5 | (register, 0x4068, 4) | ? | — | 837 | 2423 | 1586 |
| iVar5 | (register, 0x4078, 4) | ? | — | 2438 | 3201 | 763 |
| iVar5 | (register, 0x4078, 4) | ? | — | 673 | 2438 | 1765 |
| iVar5 | (register, 0x4088, 4) | ? | — | 2429 | 3197 | 768 |
| iVar5 | (register, 0x4088, 4) | ? | — | 509 | 2429 | 1920 |
| iVar4 | (unique, 0x100001c3, 4) | ? | — | 2420 | 3001 | 581 |
| iVar4 | (unique, 0x100001cb, 4) | ? | — | 2432 | 3003 | 571 |
| iVar4 | (unique, 0x100001d3, 4) | ? | — | 2441 | 3005 | 564 |
| iVar4 | (unique, 0x100001db, 4) | ? | — | 2426 | 3007 | 581 |
| iVar4 | (register, 0x4048, 4) | ? | — | 2426 | 3208 | 782 |
| iVar4 | (register, 0x4048, 4) | ? | — | 1083 | 2426 | 1343 |
| iVar4 | (register, 0x4060, 4) | ? | — | 2441 | 3204 | 763 |
| iVar4 | (register, 0x4060, 4) | ? | — | 919 | 2441 | 1522 |
| iVar4 | (register, 0x4070, 4) | ? | — | 2432 | 3200 | 768 |
| iVar4 | (register, 0x4070, 4) | ? | — | 755 | 2432 | 1677 |
| iVar4 | (register, 0x4080, 4) | ? | — | 2420 | 3196 | 776 |
| iVar4 | (register, 0x4080, 4) | ? | — | 591 | 2420 | 1829 |
| error_message | (unique, 0x23700, 8) | ? | — | 384 | 1732 | 1348 |
| error_message | (unique, 0x23700, 8) | ? | — | 425 | 1732 | 1307 |
| error_message | (register, 0x4008, 8) | ? | — | 394 | 1732 | 1338 |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 162 | 1100 | 938 |
| iVar3 | (register, 0x4000, 4) | ? | — | 227 | 2460 | 2233 |
| iVar3 | (register, 0x4000, 4) | ? | — | 192 | 2460 | 2268 |
| iVar3 | (register, 0x4000, 4) | ? | — | 221 | 2460 | 2239 |
| iVar3 | (register, 0x4000, 4) | ? | — | 273 | 274 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 320 | 328 | 8 |
| png_ptr | (register, 0x4000, 8) | ? | — | 394 | 415 | 21 |
| colorspace | (register, 0x4008, 8) | ? | — | 3020 | 3191 | 171 |
| XYZ_in | (register, 0x4010, 8) | ? | — | 3014 | 3116 | 102 |
| preferred | (register, 0x4018, 4) | ? | — | 262 | 276 | 14 |
| local_a0 | (register, 0x5000, 8) | ? | — | 2740 | 3215 | 475 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2731 | 2741 | 10 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2731 | 3126 | 395 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2732 | 2742 | 10 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2733 | 2742 | 9 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2734 | 2738 | 4 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2736 | 3174 | 438 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2736 | 2736 | 0 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2728 | 2740 | 12 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2730 | 2741 | 11 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2737 | 2740 | 3 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2735 | 2737 | 2 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2735 | 2735 | 0 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2733 | 2733 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2639 | 2639 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2639 | 2648 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2640 | 2648 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2642 | 2648 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2642 | 2646 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2646 | 3162 | 516 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2776 | 2786 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2776 | 2785 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2777 | 3137 | 360 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2777 | 2785 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2778 | 2786 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2779 | 2783 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2781 | 2783 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2781 | 2781 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2782 | 2786 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2780 | 2782 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2780 | 2780 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2778 | 2778 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| colorspace | typedef png_colorspacerp png_colorspace * | 1 |
| XYZ_in | png_XYZ * | 1 |
| preferred | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x4a500, 2) | 0x38d45c | INT_OR@0x38d488 |
| uVar1 | (unique, 0x3b200, 2) | 0x38d168 | STORE@0x38d170 |
| iVar5 | (register, 0x4058, 4) | 0x38d3a4 | COPY@0x38d3a4, COPY@0x38d3f4 |
| iVar5 | (register, 0x4068, 4) | 0x38d304 | COPY@0x38d304, COPY@0x38d354 |
| iVar5 | (register, 0x4078, 4) | 0x38d264 | COPY@0x38d264, COPY@0x38d2b4 |
| iVar5 | (register, 0x4088, 4) | 0x38d1c4 | COPY@0x38d1c4, COPY@0x38d214 |
| iVar4 | (register, 0x4048, 4) | 0x38d3f4 | COPY@0x38d3f4 |
| iVar4 | (register, 0x4060, 4) | 0x38d354 | COPY@0x38d354 |
| iVar4 | (register, 0x4070, 4) | 0x38d2b4 | COPY@0x38d2b4 |
| iVar4 | (register, 0x4080, 4) | 0x38d214 | COPY@0x38d214 |
| error_message | (register, 0x4008, 8) | 0x38d45c | CALL@0x38d464 |
| iVar3 | (register, 0x4000, 4) | 0x38d0e4 | INT_NOTEQUAL@0x38d0e4, INT_NOTEQUAL@0x38d0ec |
| local_a0 | (stack, 0xffffffffffffff70, 8) | 0x38d0b8 | INDIRECT@0x38d0c0 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | 0x38d0e4 | MULTIEQUAL@0x38d44c, INDIRECT@0x38d4b4, INDIRECT@0x38d114, MULTIEQUAL@0x38d120, MULTIEQ... |
| local_a0 | (stack, 0xffffffffffffff70, 8) | 0x38d120 | SUBPIECE@0x38d144, SUBPIECE@0x38d144, INDIRECT@0x38d150 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | 0x38d44c | MULTIEQUAL@0x38d45c |
| local_a0 | (stack, 0xffffffffffffff70, 8) | 0x38d45c | INDIRECT@0x38d464 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x38d0e4 | INDIRECT@0x38d114, MULTIEQUAL@0x38d120, MULTIEQUAL@0x38d120 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x38d120 | SUBPIECE@0x38d13c, SUBPIECE@0x38d13c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x38d0e4 | MULTIEQUAL@0x38d44c, INDIRECT@0x38d4b4, INDIRECT@0x38d114, MULTIEQUAL@0x38d120, MULTIEQ... |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x38d120 | INDIRECT@0x38d150 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x38d44c | MULTIEQUAL@0x38d45c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x38d45c | INDIRECT@0x38d464 |

### SSA Def-Use Graph

Nodes: 85 | Edges: 309

## Decompiler AST

Nodes: 1076 | Edges: 1075

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38cff8 | — |
| block_1 | BlockNode | B1 | 0x38d03c | — |
| block_2 | BlockNode | B2 | 0x38d044 | — |
| block_3 | BlockNode | B3 | 0x38d04c | — |
| block_4 | BlockNode | B4 | 0x38d054 | — |
| block_5 | BlockNode | B5 | 0x38d05c | — |
| block_6 | BlockNode | B6 | 0x38d064 | — |
| block_7 | BlockNode | B7 | 0x38d06c | — |
| block_8 | BlockNode | B8 | 0x38d074 | — |
| block_9 | BlockNode | B9 | 0x38d084 | — |
| block_10 | BlockNode | B10 | 0x38d08c | — |
| block_11 | BlockNode | B11 | 0x38d0a0 | — |
| block_12 | BlockNode | B12 | 0x38d0a8 | — |
| block_13 | BlockNode | B13 | 0x38d178 | — |
| block_14 | BlockNode | B14 | 0x38d17c | — |
| block_15 | BlockNode | B15 | 0x38d1b0 | — |
| block_16 | BlockNode | B16 | 0x38d1c0 | — |
| block_17 | BlockNode | B17 | 0x38d1c4 | — |
| block_18 | BlockNode | B18 | 0x38d1cc | — |
| block_19 | BlockNode | B19 | 0x38d200 | — |
| block_20 | BlockNode | B20 | 0x38d210 | — |
| block_21 | BlockNode | B21 | 0x38d214 | — |
| block_22 | BlockNode | B22 | 0x38d21c | — |
| block_23 | BlockNode | B23 | 0x38d250 | — |
| block_24 | BlockNode | B24 | 0x38d260 | — |
| block_25 | BlockNode | B25 | 0x38d264 | — |
| block_26 | BlockNode | B26 | 0x38d26c | — |
| block_27 | BlockNode | B27 | 0x38d2a0 | — |
| block_28 | BlockNode | B28 | 0x38d2b0 | — |
| block_29 | BlockNode | B29 | 0x38d2b4 | — |
| block_30 | BlockNode | B30 | 0x38d2bc | — |
| block_31 | BlockNode | B31 | 0x38d2f0 | — |
| block_32 | BlockNode | B32 | 0x38d300 | — |
| block_33 | BlockNode | B33 | 0x38d304 | — |
| block_34 | BlockNode | B34 | 0x38d30c | — |
| block_35 | BlockNode | B35 | 0x38d340 | — |
| block_36 | BlockNode | B36 | 0x38d350 | — |
| block_37 | BlockNode | B37 | 0x38d354 | — |
| block_38 | BlockNode | B38 | 0x38d35c | — |
| block_39 | BlockNode | B39 | 0x38d390 | — |
| block_40 | BlockNode | B40 | 0x38d3a0 | — |
| block_41 | BlockNode | B41 | 0x38d3a4 | — |
| block_42 | BlockNode | B42 | 0x38d3ac | — |
| block_43 | BlockNode | B43 | 0x38d3e0 | — |
| block_44 | BlockNode | B44 | 0x38d3f0 | — |
| block_45 | BlockNode | B45 | 0x38d3f4 | — |
| block_46 | BlockNode | B46 | 0x38d3fc | — |
| block_47 | BlockNode | B47 | 0x38d430 | — |
| block_48 | BlockNode | B48 | 0x38d440 | — |
| block_49 | BlockNode | B49 | 0x38d0b8 | — |
| block_50 | BlockNode | B50 | 0x38d0c8 | — |
| block_51 | BlockNode | B51 | 0x38d0e4 | — |
| block_52 | BlockNode | B52 | 0x38d44c | — |
| block_53 | BlockNode | B53 | 0x38d0ec | — |
| block_54 | BlockNode | B54 | 0x38d49c | — |
| block_55 | BlockNode | B55 | 0x38d0f0 | — |
| block_56 | BlockNode | B56 | 0x38d468 | — |
| block_57 | BlockNode | B57 | 0x38d0f8 | — |
| block_58 | BlockNode | B58 | 0x38d104 | — |
| block_59 | BlockNode | B59 | 0x38d108 | — |
| block_60 | BlockNode | B60 | 0x38d11c | — |
| block_61 | BlockNode | B61 | 0x38d46c | — |
| block_62 | BlockNode | B62 | 0x38d120 | — |
| block_63 | BlockNode | B63 | 0x38d168 | — |
| block_64 | BlockNode | B64 | 0x38d168 | — |
| block_65 | BlockNode | B65 | 0x38d484 | — |
| block_66 | BlockNode | B66 | 0x38d45c | — |
| stmt_0 | StmtNode | assignment | 0x38cff8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38cff8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38cff8 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38cff8 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_8 | StmtNode | load | 0x38d010 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38d010 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38d024 | 6 |
| expr_13 | ExprNode | (unique, 0x10000352, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x38d024 | 7 |
| expr_15 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4010, 8), (const, 0x1c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x38d024 | 8 |
| expr_17 | ExprNode | (register, 0x5008, 8) (register, 0x500c, 4), (register, 0x5008, 4) | — | — |
| stmt_18 | StmtNode | load | 0x38d024 | 9 |
| expr_19 | ExprNode | (register, 0x5008, 4) (const, 0x1b1, 4), (unique, 0x10000352, 8) | — | — |
| stmt_20 | StmtNode | load | 0x38d024 | 10 |
| expr_21 | ExprNode | (register, 0x500c, 4) (const, 0x1b1, 4), (unique, 0x1000035a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38d024 | 11 |
| expr_23 | ExprNode | (unique, 0x10000362, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38d024 | 12 |
| expr_25 | ExprNode | (unique, 0x1000036a, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38d024 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | load | 0x38d024 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000362, 8) | — | — |
| stmt_30 | StmtNode | load | 0x38d024 | 15 |
| expr_31 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000036a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x38d02c | 16 |
| expr_33 | ExprNode | (unique, 0x10000372, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38d02c | 17 |
| expr_35 | ExprNode | (unique, 0x1000037a, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x38d02c | 18 |
| expr_37 | ExprNode | (register, 0x5008, 8) (register, 0x500c, 4), (register, 0x5008, 4) | — | — |
| stmt_38 | StmtNode | load | 0x38d02c | 19 |
| expr_39 | ExprNode | (register, 0x5008, 4) (const, 0x1b1, 4), (unique, 0x10000372, 8) | — | — |
| stmt_40 | StmtNode | load | 0x38d02c | 20 |
| expr_41 | ExprNode | (register, 0x500c, 4) (const, 0x1b1, 4), (unique, 0x1000037a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x38d02c | 21 |
| expr_43 | ExprNode | (unique, 0x10000382, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x38d02c | 22 |
| expr_45 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38d02c | 23 |
| expr_47 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | load | 0x38d02c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000382, 8) | — | — |
| stmt_50 | StmtNode | load | 0x38d02c | 25 |
| expr_51 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000038a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x38d038 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffffffffffff, 8), (unique, 0x10000486, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x38d038 | 27 |
| expr_55 | ExprNode | None (ram, 0x38d44c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x38d038 | 28 |
| expr_57 | ExprNode | (unique, 0x10000486, 8) (register, 0x5000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x38d040 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x38d040 | 30 |
| expr_61 | ExprNode | None (ram, 0x38d44c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x38d048 | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffffffffffff, 8), (unique, 0x1000048e, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x38d048 | 32 |
| expr_65 | ExprNode | None (ram, 0x38d44c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x38d048 | 33 |
| expr_67 | ExprNode | (unique, 0x1000048e, 8) (register, 0x5008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x38d050 | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x38d050 | 35 |
| expr_71 | ExprNode | None (ram, 0x38d44c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x38d058 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffffffffffff, 8), (unique, 0x10000496, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x38d058 | 37 |
| expr_75 | ExprNode | None (ram, 0x38d44c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x38d058 | 38 |
| expr_77 | ExprNode | (unique, 0x10000496, 8) (register, 0x5008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x38d060 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x5008, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x38d060 | 40 |
| expr_81 | ExprNode | None (ram, 0x38d44c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x38d068 | 41 |
| expr_83 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x5008, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x38d068 | 42 |
| expr_85 | ExprNode | None (ram, 0x38d44c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x38d070 | 43 |
| expr_87 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffffffffffff, 8), (unique, 0x1000049e, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x38d070 | 44 |
| expr_89 | ExprNode | None (ram, 0x38d44c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x38d070 | 45 |
| expr_91 | ExprNode | (unique, 0x1000049e, 8) (register, 0x5000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x38d078 | 46 |
| expr_93 | ExprNode | (unique, 0x79a00, 4) (const, 0x7fffffff, 4), (register, 0x5004, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x38d080 | 47 |
| expr_95 | ExprNode | (unique, 0x2400, 1) (register, 0x500c, 4), (unique, 0x79a00, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x38d080 | 48 |
| expr_97 | ExprNode | None (ram, 0x38d44c, 1), (unique, 0x2400, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x38d088 | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x38d088 | 50 |
| expr_101 | ExprNode | None (ram, 0x38d44c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x38d08c | 51 |
| expr_103 | ExprNode | (unique, 0x23d00, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x38d094 | 52 |
| expr_105 | ExprNode | (unique, 0x79a00, 4) (const, 0x7fffffff, 4), (unique, 0x23d00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x38d09c | 53 |
| expr_107 | ExprNode | (unique, 0x2400, 1) (register, 0x5008, 4), (unique, 0x79a00, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x38d09c | 54 |
| expr_109 | ExprNode | None (ram, 0x38d44c, 1), (unique, 0x2400, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x38d0a0 | 55 |
| expr_111 | ExprNode | (unique, 0x23d00, 4) (register, 0x500c, 4), (unique, 0x23d00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x38d0a4 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x38d0a4 | 57 |
| expr_115 | ExprNode | None (ram, 0x38d44c, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x38d0b0 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (const, 0x186a0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x38d0b4 | 59 |
| expr_119 | ExprNode | None (ram, 0x38d178, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x38d0b8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff60, 8) (register, 0x5000, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x38d0b8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff68, 8) (register, 0x5008, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x38d0b8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x5000, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x38d0b8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x5008, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x38d0b8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (r... | — | — |
| stmt_130 | StmtNode | assignment | 0x38d0bc | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_132 | StmtNode | call | 0x38d0c0 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x3900e0, 8), (register, 0x8, 8), (unique, 0x2370... | — | — |
| stmt_134 | StmtNode | assignment | 0x38d0c0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xc0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x38d0c0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xc0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x38d0c0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xc0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x38d0c0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xc0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x38d0c0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xc0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x38d0c0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xc0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x38d0c0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xc0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x38d0c0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xc0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x38d0c0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xc0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x38d0c0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xc0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x38d0c0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x38d0c0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xc0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x38d0c0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x38d0c0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x38d0c4 | 81 |
| expr_163 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x38d0c4 | 82 |
| expr_165 | ExprNode | None (ram, 0x38d0e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x38d0d0 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x38d0d8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x38d0dc | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x38d0dc | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff78, 8), (const, 0x4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x38d0dc | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x38d0dc | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x38d0dc | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffff7c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x38d0dc | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x38d0dc | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x38d0dc | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x38d0dc | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x38d0dc | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x38d0dc | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x38d0dc | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff68, 8), (const, 0x4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x38d0dc | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x38d0dc | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x38d0dc | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff6c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x38d0dc | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x38d0dc | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff60, 8), (const, 0x4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x38d0dc | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x38d0dc | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x38d0dc | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_210 | StmtNode | call | 0x38d0e0 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (ram, 0x38c8f4, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_212 | StmtNode | assignment | 0x38d0e0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xdd, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x38d0e0 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xdd, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x38d0e0 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xdd, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x38d0e0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xdd, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x38d0e0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xdd, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x38d0e0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xdd, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x38d0e0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xdd, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x38d0e0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xdd, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x38d0e0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xdd, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x38d0e0 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xdd, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x38d0e0 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdd, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x38d0e0 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xdd, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x38d0e0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xdd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x38d0e0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xdd, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x38d0e4 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x38d0e4 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x38d0e4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x38d0e4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x38d0e4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x38d0e4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x38d0e4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x38d0e4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x38d0e4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x38d0e4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x38d0e4 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x38d0e4 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x38d0e4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x38d0e4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x38d0e4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x38d0e4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | branch | 0x38d0e8 | 136 |
| expr_273 | ExprNode | None (ram, 0x38d44c, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x38d0ec | 137 |
| expr_275 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x38d0ec | 138 |
| expr_277 | ExprNode | None (ram, 0x38d49c, 1), (unique, 0x31300, 1) | — | — |
| stmt_278 | StmtNode | load | 0x38d0f0 | 139 |
| expr_279 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x38d0f0 | 140 |
| expr_281 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4a, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x38d0f4 | 141 |
| expr_283 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100004ee, 2), (const, 0x0, 2) | — | — |
| stmt_284 | StmtNode | branch | 0x38d0f4 | 142 |
| expr_285 | ExprNode | None (ram, 0x38d468, 1), (unique, 0x30c00, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x38d0f4 | 143 |
| expr_287 | ExprNode | (unique, 0x100004ee, 2) (unique, 0x4a500, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x38d0fc | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x38d100 | 145 |
| expr_291 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 4), (register, 0x4018, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x38d100 | 146 |
| expr_293 | ExprNode | None (ram, 0x38d120, 1), (unique, 0x2800, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x38d104 | 147 |
| expr_295 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000dc, 2), (const, 0x0, 2) | — | — |
| stmt_296 | StmtNode | branch | 0x38d104 | 148 |
| expr_297 | ExprNode | None (ram, 0x38d120, 1), (unique, 0x30c00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x38d104 | 149 |
| expr_299 | ExprNode | (unique, 0x100000da, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x38d104 | 150 |
| expr_301 | ExprNode | (unique, 0x100000dc, 2) (unique, 0x100000da, 2), (const, 0x1, 2) | — | — |
| stmt_302 | StmtNode | call | 0x38d114 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (ram, 0x38d8e0, 8), (register, 0x8, 8), (unique, 0x2370... | — | — |
| stmt_304 | StmtNode | assignment | 0x38d114 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x111, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x38d114 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x111, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x38d114 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x111, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x38d114 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x111, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x38d114 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x111, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x38d114 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x111, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x38d114 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x111, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x38d114 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x111, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x38d114 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x111, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x38d114 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x111, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x38d114 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x111, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x38d114 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x111, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x38d114 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x111, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x38d114 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x111, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x38d118 | 166 |
| expr_333 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x38d118 | 167 |
| expr_335 | ExprNode | None (ram, 0x38d484, 1), (unique, 0x31500, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x38d11c | 168 |
| expr_337 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x38d11c | 169 |
| expr_339 | ExprNode | None (ram, 0x38d494, 1), (unique, 0x31500, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x38d120 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x38d120 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x38d120 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x38d120 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x38d120 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x38d120 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x38d120 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x38d120 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x38d120 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x38d120 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x38d120 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x38d120 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x38d120 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x38d120 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | store | 0x38d13c | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039a, 8), (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_370 | StmtNode | store | 0x38d13c | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ba, 8), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_372 | StmtNode | store | 0x38d13c | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003da, 8), (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_374 | StmtNode | store | 0x38d13c | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f2, 8), (stack, 0xffffffffffffff40, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x38d13c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x38d13c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff58, 8), (const, 0x4, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x38d13c | 190 |
| expr_381 | ExprNode | (unique, 0x10000392, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x38d13c | 191 |
| expr_383 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000392, 8), (const, 0x18, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x38d13c | 192 |
| expr_385 | ExprNode | (unique, 0x100003a2, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x38d13c | 193 |
| expr_387 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x100003a2, 8), (const, 0x1c, 8) | — | — |
| stmt_388 | StmtNode | store | 0x38d13c | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003aa, 8), (stack, 0xffffffffffffff5c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x38d13c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x38d13c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff50, 8), (const, 0x4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x38d13c | 197 |
| expr_395 | ExprNode | (unique, 0x100003b2, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x38d13c | 198 |
| expr_397 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100003b2, 8), (const, 0x10, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x38d13c | 199 |
| expr_399 | ExprNode | (unique, 0x100003c2, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x38d13c | 200 |
| expr_401 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x100003c2, 8), (const, 0x14, 8) | — | — |
| stmt_402 | StmtNode | store | 0x38d13c | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ca, 8), (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x38d13c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 8), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x38d13c | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff48, 8), (const, 0x4, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x38d13c | 204 |
| expr_409 | ExprNode | (unique, 0x100003d2, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x38d13c | 205 |
| expr_411 | ExprNode | (unique, 0x100003da, 8) (unique, 0x100003d2, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x38d13c | 206 |
| expr_413 | ExprNode | (unique, 0x100003e2, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x38d13c | 207 |
| expr_415 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100003e2, 8), (const, 0xc, 8) | — | — |
| stmt_416 | StmtNode | store | 0x38d13c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ea, 8), (stack, 0xffffffffffffff4c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x38d13c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x38d13c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff40, 8), (const, 0x4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x38d13c | 211 |
| expr_423 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x38d13c | 212 |
| expr_425 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | store | 0x38d13c | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fa, 8), (stack, 0xffffffffffffff44, 4) | — | — |
| stmt_428 | StmtNode | store | 0x38d140 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x38d140 | 215 |
| expr_431 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38cff8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x38cff8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 2 | 0x38cff8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 3 | 0x38cff8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 4 | 0x38d010 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x38d010 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 6 | 0x38d024 | (unique, 0x10000352, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x10000352, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 7 | 0x38d024 | (unique, 0x1000035a, 8) = ptrsub((register, 0x4010, 8), (const, 0x1c, 8)) | (unique, 0x1000035a, 8) | (register, 0x4010, 8), (const, 0x1c, 8) | inferred |
| 8 | 0x38d024 | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 9 | 0x38d024 | (register, 0x5008, 4) = *((const, 0x1b1, 4)) | (register, 0x5008, 4) | (const, 0x1b1, 4), (unique, 0x10000352, 8) | exact |
| 10 | 0x38d024 | (register, 0x500c, 4) = *((const, 0x1b1, 4)) | (register, 0x500c, 4) | (const, 0x1b1, 4), (unique, 0x1000035a, 8) | exact |
| 11 | 0x38d024 | (unique, 0x10000362, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000362, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 12 | 0x38d024 | (unique, 0x1000036a, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0x1000036a, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 13 | 0x38d024 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 14 | 0x38d024 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000362, 8) | exact |
| 15 | 0x38d024 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000036a, 8) | exact |
| 16 | 0x38d02c | (unique, 0x10000372, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x10000372, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 17 | 0x38d02c | (unique, 0x1000037a, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x1000037a, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 18 | 0x38d02c | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 19 | 0x38d02c | (register, 0x5008, 4) = *((const, 0x1b1, 4)) | (register, 0x5008, 4) | (const, 0x1b1, 4), (unique, 0x10000372, 8) | exact |
| 20 | 0x38d02c | (register, 0x500c, 4) = *((const, 0x1b1, 4)) | (register, 0x500c, 4) | (const, 0x1b1, 4), (unique, 0x1000037a, 8) | exact |
| 21 | 0x38d02c | (unique, 0x10000382, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 22 | 0x38d02c | (unique, 0x1000038a, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x1000038a, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 23 | 0x38d02c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x38d02c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000382, 8) | exact |
| 25 | 0x38d02c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000038a, 8) | exact |
| 26 | 0x38d038 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffffffffffff, 8), (unique, 0x10000486, 8)) | (unique, 0x30c00, 1) | (const, 0xffffffffffffffff, 8), (unique, 0x10000486, 8) | inferred |
| 27 | 0x38d038 | if ((unique, 0x30c00, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x38d038 | (unique, 0x10000486, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000486, 8) | (register, 0x5000, 8) | inferred |
| 29 | 0x38d040 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x5000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x38d040 | if ((unique, 0x30c00, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x38d048 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffffffffffff, 8), (unique, 0x1000048e, 8)) | (unique, 0x30c00, 1) | (const, 0xffffffffffffffff, 8), (unique, 0x1000048e, 8) | inferred |
| 32 | 0x38d048 | if ((unique, 0x30c00, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x38d048 | (unique, 0x1000048e, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000048e, 8) | (register, 0x5008, 8) | inferred |
| 34 | 0x38d050 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x5000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x38d050 | if ((unique, 0x30c00, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x38d058 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffffffffffff, 8), (unique, 0x10000496, 8)) | (unique, 0x30c00, 1) | (const, 0xffffffffffffffff, 8), (unique, 0x10000496, 8) | inferred |
| 37 | 0x38d058 | if ((unique, 0x30c00, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x38d058 | (unique, 0x10000496, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000496, 8) | (register, 0x5008, 8) | inferred |
| 39 | 0x38d060 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x5008, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x5008, 4) | inferred |
| 40 | 0x38d060 | if ((unique, 0x30c00, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x38d068 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x5008, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x5008, 4) | inferred |
| 42 | 0x38d068 | if ((unique, 0x30c00, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (unique, 0x30c00, 1) | inferred |
| 43 | 0x38d070 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffffffffffff, 8), (unique, 0x1000049e, 8)) | (unique, 0x30c00, 1) | (const, 0xffffffffffffffff, 8), (unique, 0x1000049e, 8) | inferred |
| 44 | 0x38d070 | if ((unique, 0x30c00, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (unique, 0x30c00, 1) | inferred |
| 45 | 0x38d070 | (unique, 0x1000049e, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000049e, 8) | (register, 0x5000, 8) | inferred |
| 46 | 0x38d078 | (unique, 0x79a00, 4) = (const, 0x7fffffff, 4) - (register, 0x5004, 4) | (unique, 0x79a00, 4) | (const, 0x7fffffff, 4), (register, 0x5004, 4) | exact |
| 47 | 0x38d080 | (unique, 0x2400, 1) = int_slessequal((register, 0x500c, 4), (unique, 0x79a00, 4)) | (unique, 0x2400, 1) | (register, 0x500c, 4), (unique, 0x79a00, 4) | inferred |
| 48 | 0x38d080 | if ((unique, 0x2400, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (unique, 0x2400, 1) | inferred |
| 49 | 0x38d088 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 50 | 0x38d088 | if ((unique, 0x30c00, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x38d08c | (unique, 0x23d00, 4) = (register, 0x5000, 4) + (register, 0x5004, 4) | (unique, 0x23d00, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | exact |
| 52 | 0x38d094 | (unique, 0x79a00, 4) = (const, 0x7fffffff, 4) - (unique, 0x23d00, 4) | (unique, 0x79a00, 4) | (const, 0x7fffffff, 4), (unique, 0x23d00, 4) | exact |
| 53 | 0x38d09c | (unique, 0x2400, 1) = int_slessequal((register, 0x5008, 4), (unique, 0x79a00, 4)) | (unique, 0x2400, 1) | (register, 0x5008, 4), (unique, 0x79a00, 4) | inferred |
| 54 | 0x38d09c | if ((unique, 0x2400, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (unique, 0x2400, 1) | inferred |
| 55 | 0x38d0a0 | (unique, 0x23d00, 4) = (register, 0x500c, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x500c, 4), (unique, 0x23d00, 4) | exact |
| 56 | 0x38d0a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x38d0a4 | if ((unique, 0x31500, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x38d0b0 | (register, 0x108, 1) = int_notequal((unique, 0x23d00, 4), (const, 0x186a0, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (const, 0x186a0, 4) | inferred |
| 59 | 0x38d0b4 | if ((register, 0x108, 1)) goto (ram, 0x38d178, 1) |  | (ram, 0x38d178, 1), (register, 0x108, 1) | inferred |
| 60 | 0x38d0b8 | (stack, 0xffffffffffffff60, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xff... | inferred |
| 61 | 0x38d0b8 | (stack, 0xffffffffffffff68, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xff... | inferred |
| 62 | 0x38d0b8 | (stack, 0xffffffffffffff70, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xff... | inferred |
| 63 | 0x38d0b8 | (stack, 0xffffffffffffff78, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xff... | inferred |
| 64 | 0x38d0b8 | (stack, 0xffffffffffffff80, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4040, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 65 | 0x38d0bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 66 | 0x38d0c0 | (register, 0x4000, 4) = (ram, 0x3900e0, 8)((register, 0x8, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3900e0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x38d0c0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xc0, 4) | inferred |
| 68 | 0x38d0c0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xc0, 4) | inferred |
| 69 | 0x38d0c0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xc0, 4) | inferred |
| 70 | 0x38d0c0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xc0, 4) | inferred |
| 71 | 0x38d0c0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xc0, 4) | inferred |
| 72 | 0x38d0c0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xc0, 4) | inferred |
| 73 | 0x38d0c0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xc0, 4) | inferred |
| 74 | 0x38d0c0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xc0, 4) | inferred |
| 75 | 0x38d0c0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xc0, 4) | inferred |
| 76 | 0x38d0c0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xc0, 4) | inferred |
| 77 | 0x38d0c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc0, 4) | inferred |
| 78 | 0x38d0c0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xc0, 4) | inferred |
| 79 | 0x38d0c0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc0, 4) | inferred |
| 80 | 0x38d0c0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4) | inferred |
| 81 | 0x38d0c4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 82 | 0x38d0c4 | if ((unique, 0x31300, 1)) goto (ram, 0x38d0e4, 1) |  | (ram, 0x38d0e4, 1), (unique, 0x31300, 1) | inferred |
| 83 | 0x38d0d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 84 | 0x38d0d8 | (stack, 0xffffffffffffffb0, 4) = copy((stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 85 | 0x38d0dc | (stack, 0xffffffffffffff78, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x0, 4) | inferred |
| 86 | 0x38d0dc | (stack, 0xffffffffffffff7c, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x4, 4) | inferred |
| 87 | 0x38d0dc | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 88 | 0x38d0dc | (stack, 0xffffffffffffffa8, 4) = copy((stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffff78, 4) | inferred |
| 89 | 0x38d0dc | (stack, 0xffffffffffffffac, 4) = copy((stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffff7c, 4) | inferred |
| 90 | 0x38d0dc | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | inferred |
| 91 | 0x38d0dc | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | inferred |
| 92 | 0x38d0dc | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 93 | 0x38d0dc | (stack, 0xffffffffffffffa0, 4) = copy((stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 94 | 0x38d0dc | (stack, 0xffffffffffffffa4, 4) = copy((stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 95 | 0x38d0dc | (stack, 0xffffffffffffff68, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 4) | inferred |
| 96 | 0x38d0dc | (stack, 0xffffffffffffff6c, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x4, 4) | inferred |
| 97 | 0x38d0dc | (stack, 0xffffffffffffff98, 8) = piece((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 98 | 0x38d0dc | (stack, 0xffffffffffffff98, 4) = copy((stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 99 | 0x38d0dc | (stack, 0xffffffffffffff9c, 4) = copy((stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff6c, 4) | inferred |
| 100 | 0x38d0dc | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | inferred |
| 101 | 0x38d0dc | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 4) | inferred |
| 102 | 0x38d0dc | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 103 | 0x38d0dc | (stack, 0xffffffffffffff90, 4) = copy((stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 104 | 0x38d0dc | (stack, 0xffffffffffffff94, 4) = copy((stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 105 | 0x38d0e0 | (register, 0x4000, 4) = (ram, 0x38c8f4, 8)((unique, 0x23700, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x38c8f4, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 106 | 0x38d0e0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xdd, 4) | inferred |
| 107 | 0x38d0e0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xdd, 4) | inferred |
| 108 | 0x38d0e0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xdd, 4) | inferred |
| 109 | 0x38d0e0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xdd, 4) | inferred |
| 110 | 0x38d0e0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xdd, 4) | inferred |
| 111 | 0x38d0e0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xdd, 4) | inferred |
| 112 | 0x38d0e0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xdd, 4) | inferred |
| 113 | 0x38d0e0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xdd, 4) | inferred |
| 114 | 0x38d0e0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xdd, 4) | inferred |
| 115 | 0x38d0e0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xdd, 4) | inferred |
| 116 | 0x38d0e0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdd, 4) | inferred |
| 117 | 0x38d0e0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xdd, 4) | inferred |
| 118 | 0x38d0e0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xdd, 4) | inferred |
| 119 | 0x38d0e0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xdd, 4) | inferred |
| 120 | 0x38d0e4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 121 | 0x38d0e4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 122 | 0x38d0e4 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 123 | 0x38d0e4 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 124 | 0x38d0e4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 125 | 0x38d0e4 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 126 | 0x38d0e4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 127 | 0x38d0e4 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 128 | 0x38d0e4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 129 | 0x38d0e4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 130 | 0x38d0e4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 131 | 0x38d0e4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 132 | 0x38d0e4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 133 | 0x38d0e4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 134 | 0x38d0e4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 135 | 0x38d0e4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 136 | 0x38d0e8 | if ((register, 0x108, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (register, 0x108, 1) | inferred |
| 137 | 0x38d0ec | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 138 | 0x38d0ec | if ((unique, 0x31300, 1)) goto (ram, 0x38d49c, 1) |  | (ram, 0x38d49c, 1), (unique, 0x31300, 1) | inferred |
| 139 | 0x38d0f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 140 | 0x38d0f0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 141 | 0x38d0f4 | (unique, 0x30c00, 1) = int_sless((unique, 0x100004ee, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100004ee, 2), (const, 0x0, 2) | inferred |
| 142 | 0x38d0f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x38d468, 1) |  | (ram, 0x38d468, 1), (unique, 0x30c00, 1) | inferred |
| 143 | 0x38d0f4 | (unique, 0x100004ee, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x100004ee, 2) | (unique, 0x4a500, 2) | inferred |
| 144 | 0x38d0fc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 145 | 0x38d100 | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (register, 0x4018, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (register, 0x4018, 4) | inferred |
| 146 | 0x38d100 | if ((unique, 0x2800, 1)) goto (ram, 0x38d120, 1) |  | (ram, 0x38d120, 1), (unique, 0x2800, 1) | inferred |
| 147 | 0x38d104 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000dc, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000dc, 2), (const, 0x0, 2) | inferred |
| 148 | 0x38d104 | if ((unique, 0x30c00, 1)) goto (ram, 0x38d120, 1) |  | (ram, 0x38d120, 1), (unique, 0x30c00, 1) | inferred |
| 149 | 0x38d104 | (unique, 0x100000da, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x100000da, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 150 | 0x38d104 | (unique, 0x100000dc, 2) = int_and((unique, 0x100000da, 2), (const, 0x1, 2)) | (unique, 0x100000dc, 2) | (unique, 0x100000da, 2), (const, 0x1, 2) | inferred |
| 151 | 0x38d114 | (register, 0x4000, 4) = (ram, 0x38d8e0, 8)((register, 0x8, 8), (unique, 0x23700, 8), (const, 0x64, 4)) | (register, 0x4000, 4) | (ram, 0x38d8e0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (cons... | inferred |
| 152 | 0x38d114 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x111, 4) | inferred |
| 153 | 0x38d114 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x111, 4) | inferred |
| 154 | 0x38d114 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x111, 4) | inferred |
| 155 | 0x38d114 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x111, 4) | inferred |
| 156 | 0x38d114 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x111, 4) | inferred |
| 157 | 0x38d114 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x111, 4) | inferred |
| 158 | 0x38d114 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x111, 4) | inferred |
| 159 | 0x38d114 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x111, 4) | inferred |
| 160 | 0x38d114 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x111, 4) | inferred |
| 161 | 0x38d114 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x111, 4) | inferred |
| 162 | 0x38d114 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x111, 4) | inferred |
| 163 | 0x38d114 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x111, 4) | inferred |
| 164 | 0x38d114 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x111, 4) | inferred |
| 165 | 0x38d114 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x111, 4) | inferred |
| 166 | 0x38d118 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 167 | 0x38d118 | if ((unique, 0x31500, 1)) goto (ram, 0x38d484, 1) |  | (ram, 0x38d484, 1), (unique, 0x31500, 1) | inferred |
| 168 | 0x38d11c | (unique, 0x31500, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 169 | 0x38d11c | if ((unique, 0x31500, 1)) goto (ram, 0x38d494, 1) |  | (ram, 0x38d494, 1), (unique, 0x31500, 1) | inferred |
| 170 | 0x38d120 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 171 | 0x38d120 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 172 | 0x38d120 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 173 | 0x38d120 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 174 | 0x38d120 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 175 | 0x38d120 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 176 | 0x38d120 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 177 | 0x38d120 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 178 | 0x38d120 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 179 | 0x38d120 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 180 | 0x38d120 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 181 | 0x38d120 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 182 | 0x38d120 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 183 | 0x38d120 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 184 | 0x38d13c | *((unique, 0x1000039a, 8)) = (stack, 0xffffffffffffff58, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039a, 8), (stack, 0xfffffffffffff... | exact |
| 185 | 0x38d13c | *((unique, 0x100003ba, 8)) = (stack, 0xffffffffffffff50, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ba, 8), (stack, 0xfffffffffffff... | exact |
| 186 | 0x38d13c | *((unique, 0x100003da, 8)) = (stack, 0xffffffffffffff48, 4) |  | (const, 0x1b1, 4), (unique, 0x100003da, 8), (stack, 0xfffffffffffff... | exact |
| 187 | 0x38d13c | *((unique, 0x100003f2, 8)) = (stack, 0xffffffffffffff40, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f2, 8), (stack, 0xfffffffffffff... | exact |
| 188 | 0x38d13c | (stack, 0xffffffffffffff58, 4) = subpiece((stack, 0xffffffffffffff58, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 8), (const, 0x0, 4) | inferred |
| 189 | 0x38d13c | (stack, 0xffffffffffffff5c, 4) = subpiece((stack, 0xffffffffffffff58, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff58, 8), (const, 0x4, 4) | inferred |
| 190 | 0x38d13c | (unique, 0x10000392, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000392, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 191 | 0x38d13c | (unique, 0x1000039a, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x18, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000392, 8), (const, 0x18, 8) | inferred |
| 192 | 0x38d13c | (unique, 0x100003a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100003a2, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 193 | 0x38d13c | (unique, 0x100003aa, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x1c, 8)) | (unique, 0x100003aa, 8) | (unique, 0x100003a2, 8), (const, 0x1c, 8) | inferred |
| 194 | 0x38d13c | *((unique, 0x100003aa, 8)) = (stack, 0xffffffffffffff5c, 4) |  | (const, 0x1b1, 4), (unique, 0x100003aa, 8), (stack, 0xfffffffffffff... | exact |
| 195 | 0x38d13c | (stack, 0xffffffffffffff50, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x0, 4) | inferred |
| 196 | 0x38d13c | (stack, 0xffffffffffffff54, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x4, 4) | inferred |
| 197 | 0x38d13c | (unique, 0x100003b2, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100003b2, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 198 | 0x38d13c | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x10, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100003b2, 8), (const, 0x10, 8) | inferred |
| 199 | 0x38d13c | (unique, 0x100003c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100003c2, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 200 | 0x38d13c | (unique, 0x100003ca, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x14, 8)) | (unique, 0x100003ca, 8) | (unique, 0x100003c2, 8), (const, 0x14, 8) | inferred |
| 201 | 0x38d13c | *((unique, 0x100003ca, 8)) = (stack, 0xffffffffffffff54, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ca, 8), (stack, 0xfffffffffffff... | exact |
| 202 | 0x38d13c | (stack, 0xffffffffffffff48, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x0, 4) | inferred |
| 203 | 0x38d13c | (stack, 0xffffffffffffff4c, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x4, 4) | inferred |
| 204 | 0x38d13c | (unique, 0x100003d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100003d2, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 205 | 0x38d13c | (unique, 0x100003da, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x8, 8)) | (unique, 0x100003da, 8) | (unique, 0x100003d2, 8), (const, 0x8, 8) | inferred |
| 206 | 0x38d13c | (unique, 0x100003e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100003e2, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 207 | 0x38d13c | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0xc, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100003e2, 8), (const, 0xc, 8) | inferred |
| 208 | 0x38d13c | *((unique, 0x100003ea, 8)) = (stack, 0xffffffffffffff4c, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ea, 8), (stack, 0xfffffffffffff... | exact |
| 209 | 0x38d13c | (stack, 0xffffffffffffff40, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x0, 4) | inferred |
| 210 | 0x38d13c | (stack, 0xffffffffffffff44, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x4, 4) | inferred |
| 211 | 0x38d13c | (unique, 0x100003f2, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 212 | 0x38d13c | (unique, 0x100003fa, 8) = ptrsub((unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0x100003fa, 8) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 213 | 0x38d13c | *((unique, 0x100003fa, 8)) = (stack, 0xffffffffffffff44, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fa, 8), (stack, 0xfffffffffffff... | exact |
| 214 | 0x38d140 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff80, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff80, 4) | exact |
| 215 | 0x38d140 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x1000027f, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 216 | 0x38d140 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027f, 8), (const, 0x20, 8) | inferred |
| 217 | 0x38d144 | *((unique, 0x1000040a, 8)) = (stack, 0xffffffffffffff78, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040a, 8), (stack, 0xfffffffffffff... | exact |
| 218 | 0x38d144 | *((unique, 0x1000042a, 8)) = (stack, 0xffffffffffffff70, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042a, 8), (stack, 0xfffffffffffff... | exact |
| 219 | 0x38d144 | (stack, 0xffffffffffffff78, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x0, 4) | inferred |
| 220 | 0x38d144 | (stack, 0xffffffffffffff7c, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x4, 4) | inferred |
| 221 | 0x38d144 | (unique, 0x10000402, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000402, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 222 | 0x38d144 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x18, 8)) | (unique, 0x1000040a, 8) | (unique, 0x10000402, 8), (const, 0x18, 8) | inferred |
| 223 | 0x38d144 | (unique, 0x10000412, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000412, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 224 | 0x38d144 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x1c, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000412, 8), (const, 0x1c, 8) | inferred |
| 225 | 0x38d144 | *((unique, 0x1000041a, 8)) = (stack, 0xffffffffffffff7c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000041a, 8), (stack, 0xfffffffffffff... | exact |
| 226 | 0x38d144 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | inferred |
| 227 | 0x38d144 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | inferred |
| 228 | 0x38d144 | (unique, 0x10000422, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000422, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 229 | 0x38d144 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x10, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000422, 8), (const, 0x10, 8) | inferred |
| 230 | 0x38d144 | (unique, 0x10000432, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000432, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 231 | 0x38d144 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x14, 8)) | (unique, 0x1000043a, 8) | (unique, 0x10000432, 8), (const, 0x14, 8) | inferred |
| 232 | 0x38d144 | *((unique, 0x1000043a, 8)) = (stack, 0xffffffffffffff74, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043a, 8), (stack, 0xfffffffffffff... | exact |
| 233 | 0x38d148 | *((unique, 0x1000044a, 8)) = (stack, 0xffffffffffffff68, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044a, 8), (stack, 0xfffffffffffff... | exact |
| 234 | 0x38d148 | *((unique, 0x1000046a, 8)) = (stack, 0xffffffffffffff60, 4) |  | (const, 0x1b1, 4), (unique, 0x1000046a, 8), (stack, 0xfffffffffffff... | exact |
| 235 | 0x38d148 | (stack, 0xffffffffffffff68, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 4) | inferred |
| 236 | 0x38d148 | (stack, 0xffffffffffffff6c, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x4, 4) | inferred |
| 237 | 0x38d148 | (unique, 0x10000442, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000442, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 238 | 0x38d148 | (unique, 0x1000044a, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x8, 8)) | (unique, 0x1000044a, 8) | (unique, 0x10000442, 8), (const, 0x8, 8) | inferred |
| 239 | 0x38d148 | (unique, 0x10000452, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000452, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 240 | 0x38d148 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000452, 8), (const, 0xc, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000452, 8), (const, 0xc, 8) | inferred |
| 241 | 0x38d148 | *((unique, 0x1000045a, 8)) = (stack, 0xffffffffffffff6c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000045a, 8), (stack, 0xfffffffffffff... | exact |
| 242 | 0x38d148 | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | inferred |
| 243 | 0x38d148 | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 4) | inferred |
| 244 | 0x38d148 | (unique, 0x10000462, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000462, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 245 | 0x38d148 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000462, 8), (const, 0x0, 8) | inferred |
| 246 | 0x38d148 | (unique, 0x10000472, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000472, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 247 | 0x38d148 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x4, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000472, 8), (const, 0x4, 8) | inferred |
| 248 | 0x38d148 | *((unique, 0x1000047a, 8)) = (stack, 0xffffffffffffff64, 4) |  | (const, 0x1b1, 4), (unique, 0x1000047a, 8), (stack, 0xfffffffffffff... | exact |
| 249 | 0x38d150 | (register, 0x4000, 4) = (ram, 0x38d8e0, 8)((register, 0x8, 8), (unique, 0x100001df, 8), (const, 0x3e8, 4)) | (register, 0x4000, 4) | (ram, 0x38d8e0, 8), (register, 0x8, 8), (unique, 0x100001df, 8), (c... | inferred |
| 250 | 0x38d150 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x140, 4) | inferred |
| 251 | 0x38d150 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x140, 4) | inferred |
| 252 | 0x38d150 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x140, 4) | inferred |
| 253 | 0x38d150 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x140, 4) | inferred |
| 254 | 0x38d150 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x140, 4) | inferred |
| 255 | 0x38d150 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x140, 4) | inferred |
| 256 | 0x38d150 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x140, 4) | inferred |
| 257 | 0x38d150 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x140, 4) | inferred |
| 258 | 0x38d150 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x140, 4) | inferred |
| 259 | 0x38d150 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x140, 4) | inferred |
| 260 | 0x38d150 | (unique, 0x100001df, 8) = ptrsub((const, 0x0, 8), (const, 0x814978, 8)) | (unique, 0x100001df, 8) | (const, 0x0, 8), (const, 0x814978, 8) | inferred |
| 261 | 0x38d15c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 262 | 0x38d160 | (unique, 0x24900, 2) = int_or((unique, 0x10000167, 2), (const, 0x2, 2)) | (unique, 0x24900, 2) | (unique, 0x10000167, 2), (const, 0x2, 2) | inferred |
| 263 | 0x38d160 | (unique, 0x10000167, 2) = int_and((unique, 0x4a500, 2), (const, 0xffbf, 2)) | (unique, 0x10000167, 2) | (unique, 0x4a500, 2), (const, 0xffbf, 2) | inferred |
| 264 | 0x38d164 | (unique, 0x5a100, 2) = int_or((unique, 0x4a500, 2), (const, 0x42, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a500, 2), (const, 0x42, 2) | inferred |
| 265 | 0x38d168 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 266 | 0x38d168 | (unique, 0x3b200, 2) = phi((unique, 0x10000482, 2), (unique, 0x10000484, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000482, 2), (unique, 0x10000484, 2) | inferred |
| 267 | 0x38d168 | (unique, 0x10000482, 2) = copy((unique, 0x5a100, 2)) | (unique, 0x10000482, 2) | (unique, 0x5a100, 2) | inferred |
| 268 | 0x38d168 | (unique, 0x10000484, 2) = copy((unique, 0x24900, 2)) | (unique, 0x10000484, 2) | (unique, 0x24900, 2) | inferred |
| 269 | 0x38d170 | *((unique, 0xbe00, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | exact |
| 270 | 0x38d170 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 271 | 0x38d178 | (unique, 0x31500, 1) = int_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 272 | 0x38d178 | if ((unique, 0x31500, 1)) goto (ram, 0x38d1c4, 1) |  | (ram, 0x38d1c4, 1), (unique, 0x31500, 1) | inferred |
| 273 | 0x38d178 | (unique, 0x100001bf, 4) = copy((const, 0x0, 4)) | (unique, 0x100001bf, 4) | (const, 0x0, 4) | inferred |
| 274 | 0x38d17c | (register, 0x5000, 8) = int2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 275 | 0x38d18c | (register, 0x5040, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 8) | (unique, 0x23d00, 4) | inferred |
| 276 | 0x38d194 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 277 | 0x38d198 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 278 | 0x38d1a0 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 279 | 0x38d1a4 | (unique, 0x100004a6, 8) = trunc((register, 0x5000, 8)) | (unique, 0x100004a6, 8) | (register, 0x5000, 8) | inferred |
| 280 | 0x38d1a4 | (register, 0x5000, 8) = cast((unique, 0x100004a6, 8)) | (register, 0x5000, 8) | (unique, 0x100004a6, 8) | inferred |
| 281 | 0x38d1ac | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 282 | 0x38d1ac | if ((unique, 0x2800, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (unique, 0x2800, 1) | inferred |
| 283 | 0x38d1b8 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 284 | 0x38d1bc | if ((register, 0x100, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (register, 0x100, 1) | inferred |
| 285 | 0x38d1c0 | (register, 0x4088, 4) = trunc((register, 0x5000, 8)) | (register, 0x4088, 4) | (register, 0x5000, 8) | inferred |
| 286 | 0x38d1c4 | (register, 0x4088, 4) = phi((unique, 0x100001bf, 4), (register, 0x4088, 4)) | (register, 0x4088, 4) | (unique, 0x100001bf, 4), (register, 0x4088, 4) | inferred |
| 287 | 0x38d1c4 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 288 | 0x38d1c4 | (stack, 0xffffffffffffff64, 4) = copy((register, 0x5004, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5004, 4) | inferred |
| 289 | 0x38d1c4 | (stack, 0xffffffffffffff60, 4) = copy((register, 0x4088, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x4088, 4) | inferred |
| 290 | 0x38d1c8 | (unique, 0x31500, 1) = int_notequal((register, 0x5004, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x5004, 4), (const, 0x0, 4) | inferred |
| 291 | 0x38d1c8 | if ((unique, 0x31500, 1)) goto (ram, 0x38d214, 1) |  | (ram, 0x38d214, 1), (unique, 0x31500, 1) | inferred |
| 292 | 0x38d1c8 | (unique, 0x100001c3, 4) = copy((const, 0x0, 4)) | (unique, 0x100001c3, 4) | (const, 0x0, 4) | inferred |
| 293 | 0x38d1cc | (register, 0x5000, 8) = int2float((register, 0x5004, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4) | inferred |
| 294 | 0x38d1dc | (register, 0x5040, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 8) | (unique, 0x23d00, 4) | inferred |
| 295 | 0x38d1e4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 296 | 0x38d1e8 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 297 | 0x38d1f0 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 298 | 0x38d1f4 | (unique, 0x100004ae, 8) = trunc((register, 0x5000, 8)) | (unique, 0x100004ae, 8) | (register, 0x5000, 8) | inferred |
| 299 | 0x38d1f4 | (register, 0x5000, 8) = cast((unique, 0x100004ae, 8)) | (register, 0x5000, 8) | (unique, 0x100004ae, 8) | inferred |
| 300 | 0x38d1fc | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 301 | 0x38d1fc | if ((unique, 0x2800, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (unique, 0x2800, 1) | inferred |
| 302 | 0x38d208 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 303 | 0x38d20c | if ((register, 0x100, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (register, 0x100, 1) | inferred |
| 304 | 0x38d210 | (register, 0x4080, 4) = trunc((register, 0x5000, 8)) | (register, 0x4080, 4) | (register, 0x5000, 8) | inferred |
| 305 | 0x38d214 | (register, 0x4080, 4) = phi((unique, 0x100001c3, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (unique, 0x100001c3, 4), (register, 0x4080, 4) | inferred |
| 306 | 0x38d214 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 307 | 0x38d214 | (stack, 0xffffffffffffff64, 4) = copy((register, 0x4080, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x4080, 4) | inferred |
| 308 | 0x38d214 | (stack, 0xffffffffffffff60, 4) = copy((register, 0x4088, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x4088, 4) | inferred |
| 309 | 0x38d218 | (unique, 0x31500, 1) = int_notequal((register, 0x5008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x5008, 4), (const, 0x0, 4) | inferred |
| 310 | 0x38d218 | if ((unique, 0x31500, 1)) goto (ram, 0x38d264, 1) |  | (ram, 0x38d264, 1), (unique, 0x31500, 1) | inferred |
| 311 | 0x38d218 | (unique, 0x100001c7, 4) = copy((const, 0x0, 4)) | (unique, 0x100001c7, 4) | (const, 0x0, 4) | inferred |
| 312 | 0x38d21c | (register, 0x5000, 8) = int2float((register, 0x5008, 4)) | (register, 0x5000, 8) | (register, 0x5008, 4) | inferred |
| 313 | 0x38d22c | (register, 0x5040, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 8) | (unique, 0x23d00, 4) | inferred |
| 314 | 0x38d234 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 315 | 0x38d238 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 316 | 0x38d240 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 317 | 0x38d244 | (unique, 0x100004b6, 8) = trunc((register, 0x5000, 8)) | (unique, 0x100004b6, 8) | (register, 0x5000, 8) | inferred |
| 318 | 0x38d244 | (register, 0x5000, 8) = cast((unique, 0x100004b6, 8)) | (register, 0x5000, 8) | (unique, 0x100004b6, 8) | inferred |
| 319 | 0x38d24c | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 320 | 0x38d24c | if ((unique, 0x2800, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (unique, 0x2800, 1) | inferred |
| 321 | 0x38d258 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 322 | 0x38d25c | if ((register, 0x100, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (register, 0x100, 1) | inferred |
| 323 | 0x38d260 | (register, 0x4078, 4) = trunc((register, 0x5000, 8)) | (register, 0x4078, 4) | (register, 0x5000, 8) | inferred |
| 324 | 0x38d264 | (register, 0x4078, 4) = phi((unique, 0x100001c7, 4), (register, 0x4078, 4)) | (register, 0x4078, 4) | (unique, 0x100001c7, 4), (register, 0x4078, 4) | inferred |
| 325 | 0x38d264 | (stack, 0xffffffffffffff68, 8) = piece((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 326 | 0x38d264 | (stack, 0xffffffffffffff6c, 4) = copy((register, 0x500c, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x500c, 4) | inferred |
| 327 | 0x38d264 | (stack, 0xffffffffffffff68, 4) = copy((register, 0x4078, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x4078, 4) | inferred |
| 328 | 0x38d268 | (unique, 0x31500, 1) = int_notequal((register, 0x500c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x500c, 4), (const, 0x0, 4) | inferred |
| 329 | 0x38d268 | if ((unique, 0x31500, 1)) goto (ram, 0x38d2b4, 1) |  | (ram, 0x38d2b4, 1), (unique, 0x31500, 1) | inferred |
| 330 | 0x38d268 | (unique, 0x100001cb, 4) = copy((const, 0x0, 4)) | (unique, 0x100001cb, 4) | (const, 0x0, 4) | inferred |
| 331 | 0x38d26c | (register, 0x5000, 8) = int2float((register, 0x500c, 4)) | (register, 0x5000, 8) | (register, 0x500c, 4) | inferred |
| 332 | 0x38d27c | (register, 0x5040, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 8) | (unique, 0x23d00, 4) | inferred |
| 333 | 0x38d284 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 334 | 0x38d288 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 335 | 0x38d290 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 336 | 0x38d294 | (unique, 0x100004be, 8) = trunc((register, 0x5000, 8)) | (unique, 0x100004be, 8) | (register, 0x5000, 8) | inferred |
| 337 | 0x38d294 | (register, 0x5000, 8) = cast((unique, 0x100004be, 8)) | (register, 0x5000, 8) | (unique, 0x100004be, 8) | inferred |
| 338 | 0x38d29c | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 339 | 0x38d29c | if ((unique, 0x2800, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (unique, 0x2800, 1) | inferred |
| 340 | 0x38d2a8 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 341 | 0x38d2ac | if ((register, 0x100, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (register, 0x100, 1) | inferred |
| 342 | 0x38d2b0 | (register, 0x4070, 4) = trunc((register, 0x5000, 8)) | (register, 0x4070, 4) | (register, 0x5000, 8) | inferred |
| 343 | 0x38d2b4 | (register, 0x4070, 4) = phi((unique, 0x100001cb, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (unique, 0x100001cb, 4), (register, 0x4070, 4) | inferred |
| 344 | 0x38d2b4 | (stack, 0xffffffffffffff68, 8) = piece((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 345 | 0x38d2b4 | (stack, 0xffffffffffffff6c, 4) = copy((register, 0x4070, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x4070, 4) | inferred |
| 346 | 0x38d2b4 | (stack, 0xffffffffffffff68, 4) = copy((register, 0x4078, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x4078, 4) | inferred |
| 347 | 0x38d2b8 | (unique, 0x31500, 1) = int_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 348 | 0x38d2b8 | if ((unique, 0x31500, 1)) goto (ram, 0x38d304, 1) |  | (ram, 0x38d304, 1), (unique, 0x31500, 1) | inferred |
| 349 | 0x38d2b8 | (unique, 0x100001cf, 4) = copy((const, 0x0, 4)) | (unique, 0x100001cf, 4) | (const, 0x0, 4) | inferred |
| 350 | 0x38d2bc | (register, 0x5000, 8) = int2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 351 | 0x38d2cc | (register, 0x5040, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 8) | (unique, 0x23d00, 4) | inferred |
| 352 | 0x38d2d4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 353 | 0x38d2d8 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 354 | 0x38d2e0 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 355 | 0x38d2e4 | (unique, 0x100004c6, 8) = trunc((register, 0x5000, 8)) | (unique, 0x100004c6, 8) | (register, 0x5000, 8) | inferred |
| 356 | 0x38d2e4 | (register, 0x5000, 8) = cast((unique, 0x100004c6, 8)) | (register, 0x5000, 8) | (unique, 0x100004c6, 8) | inferred |
| 357 | 0x38d2ec | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 358 | 0x38d2ec | if ((unique, 0x2800, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (unique, 0x2800, 1) | inferred |
| 359 | 0x38d2f8 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 360 | 0x38d2fc | if ((register, 0x100, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (register, 0x100, 1) | inferred |
| 361 | 0x38d300 | (register, 0x4068, 4) = trunc((register, 0x5000, 8)) | (register, 0x4068, 4) | (register, 0x5000, 8) | inferred |
| 362 | 0x38d304 | (register, 0x4068, 4) = phi((unique, 0x100001cf, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (unique, 0x100001cf, 4), (register, 0x4068, 4) | inferred |
| 363 | 0x38d304 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 364 | 0x38d304 | (stack, 0xffffffffffffff74, 4) = copy((register, 0x5004, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5004, 4) | inferred |
| 365 | 0x38d304 | (stack, 0xffffffffffffff70, 4) = copy((register, 0x4068, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x4068, 4) | inferred |
| 366 | 0x38d308 | (unique, 0x31500, 1) = int_notequal((register, 0x5004, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x5004, 4), (const, 0x0, 4) | inferred |
| 367 | 0x38d308 | if ((unique, 0x31500, 1)) goto (ram, 0x38d354, 1) |  | (ram, 0x38d354, 1), (unique, 0x31500, 1) | inferred |
| 368 | 0x38d308 | (unique, 0x100001d3, 4) = copy((const, 0x0, 4)) | (unique, 0x100001d3, 4) | (const, 0x0, 4) | inferred |
| 369 | 0x38d30c | (register, 0x5000, 8) = int2float((register, 0x5004, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4) | inferred |
| 370 | 0x38d31c | (register, 0x5040, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 8) | (unique, 0x23d00, 4) | inferred |
| 371 | 0x38d324 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 372 | 0x38d328 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 373 | 0x38d330 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 374 | 0x38d334 | (unique, 0x100004ce, 8) = trunc((register, 0x5000, 8)) | (unique, 0x100004ce, 8) | (register, 0x5000, 8) | inferred |
| 375 | 0x38d334 | (register, 0x5000, 8) = cast((unique, 0x100004ce, 8)) | (register, 0x5000, 8) | (unique, 0x100004ce, 8) | inferred |
| 376 | 0x38d33c | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 377 | 0x38d33c | if ((unique, 0x2800, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (unique, 0x2800, 1) | inferred |
| 378 | 0x38d348 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 379 | 0x38d34c | if ((register, 0x100, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (register, 0x100, 1) | inferred |
| 380 | 0x38d350 | (register, 0x4060, 4) = trunc((register, 0x5000, 8)) | (register, 0x4060, 4) | (register, 0x5000, 8) | inferred |
| 381 | 0x38d354 | (register, 0x4060, 4) = phi((unique, 0x100001d3, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x100001d3, 4), (register, 0x4060, 4) | inferred |
| 382 | 0x38d354 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 383 | 0x38d354 | (stack, 0xffffffffffffff74, 4) = copy((register, 0x4060, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x4060, 4) | inferred |
| 384 | 0x38d354 | (stack, 0xffffffffffffff70, 4) = copy((register, 0x4068, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x4068, 4) | inferred |
| 385 | 0x38d358 | (unique, 0x31500, 1) = int_notequal((register, 0x5008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x5008, 4), (const, 0x0, 4) | inferred |
| 386 | 0x38d358 | if ((unique, 0x31500, 1)) goto (ram, 0x38d3a4, 1) |  | (ram, 0x38d3a4, 1), (unique, 0x31500, 1) | inferred |
| 387 | 0x38d358 | (unique, 0x100001d7, 4) = copy((const, 0x0, 4)) | (unique, 0x100001d7, 4) | (const, 0x0, 4) | inferred |
| 388 | 0x38d35c | (register, 0x5000, 8) = int2float((register, 0x5008, 4)) | (register, 0x5000, 8) | (register, 0x5008, 4) | inferred |
| 389 | 0x38d36c | (register, 0x5040, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 8) | (unique, 0x23d00, 4) | inferred |
| 390 | 0x38d374 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 391 | 0x38d378 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 392 | 0x38d380 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 393 | 0x38d384 | (unique, 0x100004d6, 8) = trunc((register, 0x5000, 8)) | (unique, 0x100004d6, 8) | (register, 0x5000, 8) | inferred |
| 394 | 0x38d384 | (register, 0x5000, 8) = cast((unique, 0x100004d6, 8)) | (register, 0x5000, 8) | (unique, 0x100004d6, 8) | inferred |
| 395 | 0x38d38c | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 396 | 0x38d38c | if ((unique, 0x2800, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (unique, 0x2800, 1) | inferred |
| 397 | 0x38d398 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 398 | 0x38d39c | if ((register, 0x100, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (register, 0x100, 1) | inferred |
| 399 | 0x38d3a0 | (register, 0x4058, 4) = trunc((register, 0x5000, 8)) | (register, 0x4058, 4) | (register, 0x5000, 8) | inferred |
| 400 | 0x38d3a4 | (register, 0x4058, 4) = phi((unique, 0x100001d7, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x100001d7, 4), (register, 0x4058, 4) | inferred |
| 401 | 0x38d3a4 | (stack, 0xffffffffffffff78, 8) = piece((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 402 | 0x38d3a4 | (stack, 0xffffffffffffff7c, 4) = copy((register, 0x500c, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x500c, 4) | inferred |
| 403 | 0x38d3a4 | (stack, 0xffffffffffffff78, 4) = copy((register, 0x4058, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x4058, 4) | inferred |
| 404 | 0x38d3a8 | (unique, 0x31500, 1) = int_notequal((register, 0x500c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x500c, 4), (const, 0x0, 4) | inferred |
| 405 | 0x38d3a8 | if ((unique, 0x31500, 1)) goto (ram, 0x38d3f4, 1) |  | (ram, 0x38d3f4, 1), (unique, 0x31500, 1) | inferred |
| 406 | 0x38d3a8 | (unique, 0x100001db, 4) = copy((const, 0x0, 4)) | (unique, 0x100001db, 4) | (const, 0x0, 4) | inferred |
| 407 | 0x38d3ac | (register, 0x5000, 8) = int2float((register, 0x500c, 4)) | (register, 0x5000, 8) | (register, 0x500c, 4) | inferred |
| 408 | 0x38d3bc | (register, 0x5040, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 8) | (unique, 0x23d00, 4) | inferred |
| 409 | 0x38d3c4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 410 | 0x38d3c8 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 411 | 0x38d3d0 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 412 | 0x38d3d4 | (unique, 0x100004de, 8) = trunc((register, 0x5000, 8)) | (unique, 0x100004de, 8) | (register, 0x5000, 8) | inferred |
| 413 | 0x38d3d4 | (register, 0x5000, 8) = cast((unique, 0x100004de, 8)) | (register, 0x5000, 8) | (unique, 0x100004de, 8) | inferred |
| 414 | 0x38d3dc | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 415 | 0x38d3dc | if ((unique, 0x2800, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (unique, 0x2800, 1) | inferred |
| 416 | 0x38d3e8 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 417 | 0x38d3ec | if ((register, 0x100, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (register, 0x100, 1) | inferred |
| 418 | 0x38d3f0 | (register, 0x4048, 4) = trunc((register, 0x5000, 8)) | (register, 0x4048, 4) | (register, 0x5000, 8) | inferred |
| 419 | 0x38d3f4 | (register, 0x4048, 4) = phi((unique, 0x100001db, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x100001db, 4), (register, 0x4048, 4) | inferred |
| 420 | 0x38d3f4 | (stack, 0xffffffffffffff78, 8) = piece((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 421 | 0x38d3f4 | (stack, 0xffffffffffffff7c, 4) = copy((register, 0x4048, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x4048, 4) | inferred |
| 422 | 0x38d3f4 | (stack, 0xffffffffffffff78, 4) = copy((register, 0x4058, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x4058, 4) | inferred |
| 423 | 0x38d3f8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 424 | 0x38d3f8 | if ((unique, 0x31500, 1)) goto (ram, 0x38d444, 1) |  | (ram, 0x38d444, 1), (unique, 0x31500, 1) | inferred |
| 425 | 0x38d3fc | (register, 0x5000, 8) = int2float((unique, 0x48f00, 4)) | (register, 0x5000, 8) | (unique, 0x48f00, 4) | inferred |
| 426 | 0x38d40c | (register, 0x5040, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 8) | (unique, 0x23d00, 4) | inferred |
| 427 | 0x38d414 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 428 | 0x38d418 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 429 | 0x38d420 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 430 | 0x38d424 | (unique, 0x100004e6, 8) = trunc((register, 0x5000, 8)) | (unique, 0x100004e6, 8) | (register, 0x5000, 8) | inferred |
| 431 | 0x38d424 | (register, 0x5000, 8) = cast((unique, 0x100004e6, 8)) | (register, 0x5000, 8) | (unique, 0x100004e6, 8) | inferred |
| 432 | 0x38d42c | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 433 | 0x38d42c | if ((unique, 0x2800, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (unique, 0x2800, 1) | inferred |
| 434 | 0x38d438 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 435 | 0x38d43c | if ((register, 0x100, 1)) goto (ram, 0x38d44c, 1) |  | (ram, 0x38d44c, 1), (register, 0x100, 1) | inferred |
| 436 | 0x38d440 | (register, 0x4040, 4) = trunc((register, 0x5000, 8)) | (register, 0x4040, 4) | (register, 0x5000, 8) | inferred |
| 437 | 0x38d44c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 438 | 0x38d44c | (stack, 0xffffffffffffff60, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (stack, 0xffffffffffffff60, 8), (register, 0x5000, 8), (register, 0x5000, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)... | inferred |
| 439 | 0x38d44c | (stack, 0xffffffffffffff68, 8) = phi((register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (stack, 0xffffffffffffff68, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8)... | inferred |
| 440 | 0x38d44c | (stack, 0xffffffffffffff70, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (stack, 0xffffffffffffff70, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)... | inferred |
| 441 | 0x38d44c | (stack, 0xffffffffffffff78, 8) = phi((register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (stack, 0xffffffffffffff78, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8)... | inferred |
| 442 | 0x38d44c | (stack, 0xffffffffffffff80, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (stack, 0xffffffffffffff80, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (... | inferred |
| 443 | 0x38d44c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 444 | 0x38d44c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 445 | 0x38d44c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 446 | 0x38d44c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 447 | 0x38d44c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 448 | 0x38d44c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 449 | 0x38d454 | (unique, 0x23700, 8) = copy((const, 0x8155bd, 8)) | (unique, 0x23700, 8) | (const, 0x8155bd, 8) | inferred |
| 450 | 0x38d45c | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 451 | 0x38d45c | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 452 | 0x38d45c | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 453 | 0x38d45c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 454 | 0x38d45c | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 455 | 0x38d45c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 456 | 0x38d45c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 457 | 0x38d45c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 458 | 0x38d45c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 459 | 0x38d45c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 460 | 0x38d45c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 461 | 0x38d45c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 462 | 0x38d45c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 463 | 0x38d45c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 464 | 0x38d464 | (ram, 0x327a10, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x327a10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 465 | 0x38d464 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x18a, 4) | inferred |
| 466 | 0x38d464 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x18a, 4) | inferred |
| 467 | 0x38d464 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x18a, 4) | inferred |
| 468 | 0x38d464 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x18a, 4) | inferred |
| 469 | 0x38d464 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x18a, 4) | inferred |
| 470 | 0x38d464 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x18a, 4) | inferred |
| 471 | 0x38d464 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x18a, 4) | inferred |
| 472 | 0x38d464 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x18a, 4) | inferred |
| 473 | 0x38d464 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x18a, 4) | inferred |
| 474 | 0x38d464 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x18a, 4) | inferred |
| 475 | 0x38d480 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 476 | 0x38d480 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 477 | 0x38d480 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 478 | 0x38d480 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 479 | 0x38d480 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 480 | 0x38d480 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 481 | 0x38d480 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 482 | 0x38d480 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 483 | 0x38d488 | (register, 0x4040, 2) = int_or((unique, 0x4a500, 2), (const, 0x8000, 2)) | (register, 0x4040, 2) | (unique, 0x4a500, 2), (const, 0x8000, 2) | inferred |
| 484 | 0x38d48c | (unique, 0x23700, 8) = copy((const, 0x815b5b, 8)) | (unique, 0x23700, 8) | (const, 0x815b5b, 8) | inferred |
| 485 | 0x38d490 | branch((ram, 0x38d45c, 1)) |  | (ram, 0x38d45c, 1) | inferred |
| 486 | 0x38d49c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 487 | 0x38d49c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 488 | 0x38d4ac | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8000, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x8000, 2) | inferred |
| 489 | 0x38d4b0 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 490 | 0x38d4b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 491 | 0x38d4b4 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x100001e7, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100001e7, 8) | inferred |
| 492 | 0x38d4b4 | return  |  | (const, 0x1, 4) | inferred |
| 493 | 0x38d4b4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x19f, 4) | inferred |
| 494 | 0x38d4b4 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x19f, 4) | inferred |
| 495 | 0x38d4b4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x19f, 4) | inferred |
| 496 | 0x38d4b4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x19f, 4) | inferred |
| 497 | 0x38d4b4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x19f, 4) | inferred |
| 498 | 0x38d4b4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x19f, 4) | inferred |
| 499 | 0x38d4b4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x19f, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 111

```mermaid
flowchart TD
    BB0["Block 0\n0x38cff8\n0x38d038"]
    BB1["Block 1\n0x38d03c\n0x38d040"]
    BB2["Block 2\n0x38d044\n0x38d048"]
    BB3["Block 3\n0x38d04c\n0x38d050"]
    BB4["Block 4\n0x38d054\n0x38d058"]
    BB5["Block 5\n0x38d05c\n0x38d060"]
    BB6["Block 6\n0x38d064\n0x38d068"]
    BB7["Block 7\n0x38d06c\n0x38d070"]
    BB8["Block 8\n0x38d074\n0x38d080"]
    BB9["Block 9\n0x38d084\n0x38d088"]
    BB10["Block 10\n0x38d08c\n0x38d09c"]
    BB11["Block 11\n0x38d0a0\n0x38d0a4"]
    BB12["Block 12\n0x38d0a8\n0x38d0b4"]
    BB13["Block 13\n0x38d178\n0x38d178"]
    BB14["Block 14\n0x38d17c\n0x38d1ac"]
    BB15["Block 15\n0x38d1b0\n0x38d1bc"]
    BB16["Block 16\n0x38d1c0\n0x38d1c0"]
    BB17["Block 17\n0x38d1c4\n0x38d1c8"]
    BB18["Block 18\n0x38d1cc\n0x38d1fc"]
    BB19["Block 19\n0x38d200\n0x38d20c"]
    BB20["Block 20\n0x38d210\n0x38d210"]
    BB21["Block 21\n0x38d214\n0x38d218"]
    BB22["Block 22\n0x38d21c\n0x38d24c"]
    BB23["Block 23\n0x38d250\n0x38d25c"]
    BB24["Block 24\n0x38d260\n0x38d260"]
    BB25["Block 25\n0x38d264\n0x38d268"]
    BB26["Block 26\n0x38d26c\n0x38d29c"]
    BB27["Block 27\n0x38d2a0\n0x38d2ac"]
    BB28["Block 28\n0x38d2b0\n0x38d2b0"]
    BB29["Block 29\n0x38d2b4\n0x38d2b8"]
    BB30["Block 30\n0x38d2bc\n0x38d2ec"]
    BB31["Block 31\n0x38d2f0\n0x38d2fc"]
    BB32["Block 32\n0x38d300\n0x38d300"]
    BB33["Block 33\n0x38d304\n0x38d308"]
    BB34["Block 34\n0x38d30c\n0x38d33c"]
    BB35["Block 35\n0x38d340\n0x38d34c"]
    BB36["Block 36\n0x38d350\n0x38d350"]
    BB37["Block 37\n0x38d354\n0x38d358"]
    BB38["Block 38\n0x38d35c\n0x38d38c"]
    BB39["Block 39\n0x38d390\n0x38d39c"]
    BB40["Block 40\n0x38d3a0\n0x38d3a0"]
    BB41["Block 41\n0x38d3a4\n0x38d3a8"]
    BB42["Block 42\n0x38d3ac\n0x38d3dc"]
    BB43["Block 43\n0x38d3e0\n0x38d3ec"]
    BB44["Block 44\n0x38d3f0\n0x38d3f0"]
    BB45["Block 45\n0x38d3f4\n0x38d3f8"]
    BB46["Block 46\n0x38d3fc\n0x38d42c"]
    BB47["Block 47\n0x38d430\n0x38d43c"]
    BB48["Block 48\n0x38d440\n0x38d440"]
    BB49["Block 49\n0x38d0b8\n0x38d0c4"]
    BB50["Block 50\n0x38d0c8\n0x38d0e0"]
    BB51["Block 51\n0x38d0e4\n0x38d0e8"]
    BB52["Block 52\n0x38d44c\n0x38d458"]
    BB53["Block 53\n0x38d0ec\n0x38d0ec"]
    BB54["Block 54\n0x38d49c\n0x38d4b4"]
    BB55["Block 55\n0x38d0f0\n0x38d0f4"]
    BB56["Block 56\n0x38d468\n0x38d480"]
    BB57["Block 57\n0x38d0f8\n0x38d100"]
    BB58["Block 58\n0x38d104\n0x38d104"]
    BB59["Block 59\n0x38d108\n0x38d118"]
    BB60["Block 60\n0x38d11c\n0x38d11c"]
    BB61["Block 61\n0x38d46c\n0x38d498"]
    BB62["Block 62\n0x38d120\n0x38d168"]
    BB63["Block 63\n0x38d168\n0x38d168"]
    BB64["Block 64\n0x38d168\n0x38d480"]
    BB65["Block 65\n0x38d484\n0x38d490"]
    BB66["Block 66\n0x38d45c\n0x38d480"]
    BB0 -->|"branch false"| BB52
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB52
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB52
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB52
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB52
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB52
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB52
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB52
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB52
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB52
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB52
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB52
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB49
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB52
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB52
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB52
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB52
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB52
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB52
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB52
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB52
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB52
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB52
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB52
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB52
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB52
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB52
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB52
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB52
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB52
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB52
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB66
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB62
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB62
    BB59 -->|"branch false"| BB65
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB65 -->|"fallthrough"| BB66
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38cff8 | 0x38d038 | 0 | 2 |
| 1 | 0x38d03c | 0x38d040 | 1 | 2 |
| 2 | 0x38d044 | 0x38d048 | 1 | 2 |
| 3 | 0x38d04c | 0x38d050 | 1 | 2 |
| 4 | 0x38d054 | 0x38d058 | 1 | 2 |
| 5 | 0x38d05c | 0x38d060 | 1 | 2 |
| 6 | 0x38d064 | 0x38d068 | 1 | 2 |
| 7 | 0x38d06c | 0x38d070 | 1 | 2 |
| 8 | 0x38d074 | 0x38d080 | 1 | 2 |
| 9 | 0x38d084 | 0x38d088 | 1 | 2 |
| 10 | 0x38d08c | 0x38d09c | 1 | 2 |
| 11 | 0x38d0a0 | 0x38d0a4 | 1 | 2 |
| 12 | 0x38d0a8 | 0x38d0b4 | 1 | 2 |
| 13 | 0x38d178 | 0x38d178 | 1 | 2 |
| 14 | 0x38d17c | 0x38d1ac | 1 | 2 |
| 15 | 0x38d1b0 | 0x38d1bc | 1 | 2 |
| 16 | 0x38d1c0 | 0x38d1c0 | 1 | 1 |
| 17 | 0x38d1c4 | 0x38d1c8 | 2 | 2 |
| 18 | 0x38d1cc | 0x38d1fc | 1 | 2 |
| 19 | 0x38d200 | 0x38d20c | 1 | 2 |
| 20 | 0x38d210 | 0x38d210 | 1 | 1 |
| 21 | 0x38d214 | 0x38d218 | 2 | 2 |
| 22 | 0x38d21c | 0x38d24c | 1 | 2 |
| 23 | 0x38d250 | 0x38d25c | 1 | 2 |
| 24 | 0x38d260 | 0x38d260 | 1 | 1 |
| 25 | 0x38d264 | 0x38d268 | 2 | 2 |
| 26 | 0x38d26c | 0x38d29c | 1 | 2 |
| 27 | 0x38d2a0 | 0x38d2ac | 1 | 2 |
| 28 | 0x38d2b0 | 0x38d2b0 | 1 | 1 |
| 29 | 0x38d2b4 | 0x38d2b8 | 2 | 2 |
| 30 | 0x38d2bc | 0x38d2ec | 1 | 2 |
| 31 | 0x38d2f0 | 0x38d2fc | 1 | 2 |
| 32 | 0x38d300 | 0x38d300 | 1 | 1 |
| 33 | 0x38d304 | 0x38d308 | 2 | 2 |
| 34 | 0x38d30c | 0x38d33c | 1 | 2 |
| 35 | 0x38d340 | 0x38d34c | 1 | 2 |
| 36 | 0x38d350 | 0x38d350 | 1 | 1 |
| 37 | 0x38d354 | 0x38d358 | 2 | 2 |
| 38 | 0x38d35c | 0x38d38c | 1 | 2 |
| 39 | 0x38d390 | 0x38d39c | 1 | 2 |
| 40 | 0x38d3a0 | 0x38d3a0 | 1 | 1 |
| 41 | 0x38d3a4 | 0x38d3a8 | 2 | 2 |
| 42 | 0x38d3ac | 0x38d3dc | 1 | 2 |
| 43 | 0x38d3e0 | 0x38d3ec | 1 | 2 |
| 44 | 0x38d3f0 | 0x38d3f0 | 1 | 1 |
| 45 | 0x38d3f4 | 0x38d3f8 | 2 | 2 |
| 46 | 0x38d3fc | 0x38d42c | 1 | 2 |
| 47 | 0x38d430 | 0x38d43c | 1 | 2 |
| 48 | 0x38d440 | 0x38d440 | 1 | 1 |
| 49 | 0x38d0b8 | 0x38d0c4 | 3 | 2 |
| 50 | 0x38d0c8 | 0x38d0e0 | 1 | 1 |
| 51 | 0x38d0e4 | 0x38d0e8 | 2 | 2 |
| 52 | 0x38d44c | 0x38d458 | 31 | 1 |
| 53 | 0x38d0ec | 0x38d0ec | 1 | 2 |
| 54 | 0x38d49c | 0x38d4b4 | 1 | 0 |
| 55 | 0x38d0f0 | 0x38d0f4 | 1 | 2 |
| 56 | 0x38d468 | 0x38d480 | 1 | 0 |
| 57 | 0x38d0f8 | 0x38d100 | 1 | 2 |
| 58 | 0x38d104 | 0x38d104 | 1 | 2 |
| 59 | 0x38d108 | 0x38d118 | 1 | 2 |
| 60 | 0x38d11c | 0x38d11c | 1 | 2 |
| 61 | 0x38d46c | 0x38d498 | 1 | 0 |
| 62 | 0x38d120 | 0x38d168 | 3 | 2 |
| 63 | 0x38d168 | 0x38d168 | 1 | 1 |
| 64 | 0x38d168 | 0x38d480 | 2 | 0 |
| 65 | 0x38d484 | 0x38d490 | 1 | 1 |
| 66 | 0x38d45c | 0x38d480 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 67 | **Edges:** 113

```mermaid
flowchart TD
    BB0["Block 0\n0x38cff8\n0x38d03b"]
    BB1["Block 1\n0x38d03c\n0x38d043"]
    BB2["Block 2\n0x38d044\n0x38d04b"]
    BB3["Block 3\n0x38d04c\n0x38d053"]
    BB4["Block 4\n0x38d054\n0x38d05b"]
    BB5["Block 5\n0x38d05c\n0x38d063"]
    BB6["Block 6\n0x38d064\n0x38d06b"]
    BB7["Block 7\n0x38d06c\n0x38d073"]
    BB8["Block 8\n0x38d074\n0x38d083"]
    BB9["Block 9\n0x38d084\n0x38d08b"]
    BB10["Block 10\n0x38d08c\n0x38d09f"]
    BB11["Block 11\n0x38d0a0\n0x38d0a7"]
    BB12["Block 12\n0x38d0a8\n0x38d0b7"]
    BB13["Block 13\n0x38d0b8\n0x38d0c7"]
    BB14["Block 14\n0x38d0c8\n0x38d0e3"]
    BB15["Block 15\n0x38d0e4\n0x38d0eb"]
    BB16["Block 16\n0x38d0ec\n0x38d0ef"]
    BB17["Block 17\n0x38d0f0\n0x38d0f7"]
    BB18["Block 18\n0x38d0f8\n0x38d103"]
    BB19["Block 19\n0x38d104\n0x38d107"]
    BB20["Block 20\n0x38d108\n0x38d11b"]
    BB21["Block 21\n0x38d11c\n0x38d11f"]
    BB22["Block 22\n0x38d120\n0x38d177"]
    BB23["Block 23\n0x38d178\n0x38d17b"]
    BB24["Block 24\n0x38d17c\n0x38d1af"]
    BB25["Block 25\n0x38d1b0\n0x38d1bf"]
    BB26["Block 26\n0x38d1c0\n0x38d1c3"]
    BB27["Block 27\n0x38d1c4\n0x38d1cb"]
    BB28["Block 28\n0x38d1cc\n0x38d1ff"]
    BB29["Block 29\n0x38d200\n0x38d20f"]
    BB30["Block 30\n0x38d210\n0x38d213"]
    BB31["Block 31\n0x38d214\n0x38d21b"]
    BB32["Block 32\n0x38d21c\n0x38d24f"]
    BB33["Block 33\n0x38d250\n0x38d25f"]
    BB34["Block 34\n0x38d260\n0x38d263"]
    BB35["Block 35\n0x38d264\n0x38d26b"]
    BB36["Block 36\n0x38d26c\n0x38d29f"]
    BB37["Block 37\n0x38d2a0\n0x38d2af"]
    BB38["Block 38\n0x38d2b0\n0x38d2b3"]
    BB39["Block 39\n0x38d2b4\n0x38d2bb"]
    BB40["Block 40\n0x38d2bc\n0x38d2ef"]
    BB41["Block 41\n0x38d2f0\n0x38d2ff"]
    BB42["Block 42\n0x38d300\n0x38d303"]
    BB43["Block 43\n0x38d304\n0x38d30b"]
    BB44["Block 44\n0x38d30c\n0x38d33f"]
    BB45["Block 45\n0x38d340\n0x38d34f"]
    BB46["Block 46\n0x38d350\n0x38d353"]
    BB47["Block 47\n0x38d354\n0x38d35b"]
    BB48["Block 48\n0x38d35c\n0x38d38f"]
    BB49["Block 49\n0x38d390\n0x38d39f"]
    BB50["Block 50\n0x38d3a0\n0x38d3a3"]
    BB51["Block 51\n0x38d3a4\n0x38d3ab"]
    BB52["Block 52\n0x38d3ac\n0x38d3df"]
    BB53["Block 53\n0x38d3e0\n0x38d3ef"]
    BB54["Block 54\n0x38d3f0\n0x38d3f3"]
    BB55["Block 55\n0x38d3f4\n0x38d3fb"]
    BB56["Block 56\n0x38d3fc\n0x38d42f"]
    BB57["Block 57\n0x38d430\n0x38d43f"]
    BB58["Block 58\n0x38d440\n0x38d443"]
    BB59["Block 59\n0x38d444\n0x38d44b"]
    BB60["Block 60\n0x38d44c\n0x38d45b"]
    BB61["Block 61\n0x38d45c\n0x38d467"]
    BB62["Block 62\n0x38d468\n0x38d46b"]
    BB63["Block 63\n0x38d46c\n0x38d483"]
    BB64["Block 64\n0x38d484\n0x38d493"]
    BB65["Block 65\n0x38d494\n0x38d49b"]
    BB66["Block 66\n0x38d49c\n0x38d4b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB60
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB60
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB60
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB60
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB60
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB60
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB60
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB60
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB60
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB60
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB60
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB60
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB60
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB66
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB62
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB64
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB65
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB63
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB60
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB60
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB60
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB60
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB60
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB60
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB60
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB60
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB60
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB60
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB60
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB60
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB60
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB60
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB60
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB60
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB59
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB13
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB64 -->|"UNCONDITIONAL JUMP"| BB61
    BB65 -->|"UNCONDITIONAL JUMP"| BB63
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38cff8 | 0x38d03b | 17 |
| 1 | 0x38d03c | 0x38d043 | 2 |
| 2 | 0x38d044 | 0x38d04b | 2 |
| 3 | 0x38d04c | 0x38d053 | 2 |
| 4 | 0x38d054 | 0x38d05b | 2 |
| 5 | 0x38d05c | 0x38d063 | 2 |
| 6 | 0x38d064 | 0x38d06b | 2 |
| 7 | 0x38d06c | 0x38d073 | 2 |
| 8 | 0x38d074 | 0x38d083 | 4 |
| 9 | 0x38d084 | 0x38d08b | 2 |
| 10 | 0x38d08c | 0x38d09f | 5 |
| 11 | 0x38d0a0 | 0x38d0a7 | 2 |
| 12 | 0x38d0a8 | 0x38d0b7 | 4 |
| 13 | 0x38d0b8 | 0x38d0c7 | 4 |
| 14 | 0x38d0c8 | 0x38d0e3 | 7 |
| 15 | 0x38d0e4 | 0x38d0eb | 2 |
| 16 | 0x38d0ec | 0x38d0ef | 1 |
| 17 | 0x38d0f0 | 0x38d0f7 | 2 |
| 18 | 0x38d0f8 | 0x38d103 | 3 |
| 19 | 0x38d104 | 0x38d107 | 1 |
| 20 | 0x38d108 | 0x38d11b | 5 |
| 21 | 0x38d11c | 0x38d11f | 1 |
| 22 | 0x38d120 | 0x38d177 | 22 |
| 23 | 0x38d178 | 0x38d17b | 1 |
| 24 | 0x38d17c | 0x38d1af | 13 |
| 25 | 0x38d1b0 | 0x38d1bf | 4 |
| 26 | 0x38d1c0 | 0x38d1c3 | 1 |
| 27 | 0x38d1c4 | 0x38d1cb | 2 |
| 28 | 0x38d1cc | 0x38d1ff | 13 |
| 29 | 0x38d200 | 0x38d20f | 4 |
| 30 | 0x38d210 | 0x38d213 | 1 |
| 31 | 0x38d214 | 0x38d21b | 2 |
| 32 | 0x38d21c | 0x38d24f | 13 |
| 33 | 0x38d250 | 0x38d25f | 4 |
| 34 | 0x38d260 | 0x38d263 | 1 |
| 35 | 0x38d264 | 0x38d26b | 2 |
| 36 | 0x38d26c | 0x38d29f | 13 |
| 37 | 0x38d2a0 | 0x38d2af | 4 |
| 38 | 0x38d2b0 | 0x38d2b3 | 1 |
| 39 | 0x38d2b4 | 0x38d2bb | 2 |
| 40 | 0x38d2bc | 0x38d2ef | 13 |
| 41 | 0x38d2f0 | 0x38d2ff | 4 |
| 42 | 0x38d300 | 0x38d303 | 1 |
| 43 | 0x38d304 | 0x38d30b | 2 |
| 44 | 0x38d30c | 0x38d33f | 13 |
| 45 | 0x38d340 | 0x38d34f | 4 |
| 46 | 0x38d350 | 0x38d353 | 1 |
| 47 | 0x38d354 | 0x38d35b | 2 |
| 48 | 0x38d35c | 0x38d38f | 13 |
| 49 | 0x38d390 | 0x38d39f | 4 |
| 50 | 0x38d3a0 | 0x38d3a3 | 1 |
| 51 | 0x38d3a4 | 0x38d3ab | 2 |
| 52 | 0x38d3ac | 0x38d3df | 13 |
| 53 | 0x38d3e0 | 0x38d3ef | 4 |
| 54 | 0x38d3f0 | 0x38d3f3 | 1 |
| 55 | 0x38d3f4 | 0x38d3fb | 2 |
| 56 | 0x38d3fc | 0x38d42f | 13 |
| 57 | 0x38d430 | 0x38d43f | 4 |
| 58 | 0x38d440 | 0x38d443 | 1 |
| 59 | 0x38d444 | 0x38d44b | 2 |
| 60 | 0x38d44c | 0x38d45b | 4 |
| 61 | 0x38d45c | 0x38d467 | 3 |
| 62 | 0x38d468 | 0x38d46b | 1 |
| 63 | 0x38d46c | 0x38d483 | 6 |
| 64 | 0x38d484 | 0x38d493 | 4 |
| 65 | 0x38d494 | 0x38d49b | 2 |
| 66 | 0x38d49c | 0x38d4b7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 17 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 21 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 25 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 29 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 33 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 37 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 41 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 12 | 49 |
| 49 | 50 |
| 49 | 51 |
| 0 | 52 |
| 51 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 57 | 62 |
| 59 | 65 |
| 0 | 66 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | colorspace | typedef png_colorspacerp png_colorspa... |
| parameter | XYZ_in | png_XYZ * |
| parameter | preferred | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3900e0, 8) |
| call_arg | callee: (ram, 0x38c8f4, 8) |
| call_arg | callee: (ram, 0x38d8e0, 8) |
| global_write | addr: (unique, 0x1000039a, 8) |
| global_write | addr: (unique, 0x100003ba, 8) |
| global_write | addr: (unique, 0x100003da, 8) |
| global_write | addr: (unique, 0x100003f2, 8) |
| global_write | addr: (unique, 0x100003aa, 8) |
| global_write | addr: (unique, 0x100003ca, 8) |
| global_write | addr: (unique, 0x100003ea, 8) |
| global_write | addr: (unique, 0x100003fa, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000040a, 8) |
| global_write | addr: (unique, 0x1000042a, 8) |
| global_write | addr: (unique, 0x1000041a, 8) |
| global_write | addr: (unique, 0x1000043a, 8) |
| global_write | addr: (unique, 0x1000044a, 8) |
| global_write | addr: (unique, 0x1000046a, 8) |
| global_write | addr: (unique, 0x1000045a, 8) |
| global_write | addr: (unique, 0x1000047a, 8) |
| call_arg | callee: (ram, 0x38d8e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x327a10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32b3a0, 8) |

## Call Graph

```mermaid
flowchart LR
    png_colorspace_set_endpoints["png_colorspace_set_endpoints"]
    png_colorspace_set_endpoints_caller["png_colorspace_set_endpoints"]
    png_colorspace_set_endpoints_caller --> png_colorspace_set_endpoints
    png_xy_from_XYZ_callee["png_xy_from_XYZ"]
    png_colorspace_set_endpoints -->|"call"| png_xy_from_XYZ_callee
    png_colorspace_check_xy_callee["png_colorspace_check_xy"]
    png_colorspace_set_endpoints -->|"call"| png_colorspace_check_xy_callee
    png_colorspace_endpoints_match_callee["png_colorspace_endpoints_match"]
    png_colorspace_set_endpoints -->|"call"| png_colorspace_endpoints_match_callee
    png_colorspace_endpoints_match_callee["png_colorspace_endpoints_match"]
    png_colorspace_set_endpoints -->|"call"| png_colorspace_endpoints_match_callee
    png_benign_error_callee["png_benign_error"]
    png_colorspace_set_endpoints -->|"call"| png_benign_error_callee
    png_error_callee["png_error"]
    png_colorspace_set_endpoints -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_colorspace_set_endpoints` | `—` | `0x31ad40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_xy_from_XYZ` | `—` | `0x3900e0` | `0x38d0c0` | No | No |  |
| `png_colorspace_check_xy` | `—` | `0x38c8f4` | `0x38d0e0` | No | No |  |
| `png_colorspace_endpoints_match` | `—` | `0x38d8e0` | `0x38d114` | No | No |  |
| `png_colorspace_endpoints_match` | `—` | `0x38d8e0` | `0x38d150` | No | No |  |
| `png_benign_error` | `—` | `0x327a10` | `0x38d464` | No | Yes | png_benign_error |
| `png_error` | `—` | `0x32b3a0` | `0x38d4b4` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e750` | — | — | DATA | No | Yes |
| `0x31ad4c` | png_colorspace_set_endpoints | — | COMPUTED_CALL | Yes | Yes |
| `0x869c68` | — | — | INDIRECTION | No | Yes |
| `0x893b60` | — | — | DATA | No | Yes |
