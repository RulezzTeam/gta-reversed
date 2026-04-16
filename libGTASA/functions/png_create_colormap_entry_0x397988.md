# Function: `png_create_colormap_entry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x397988` |
| **Signature** | `void png_create_colormap_entry(png_image_read_control * display, png_uint_32 ip, png_uint_32 red, png_uint_32 green, png_uint_32 blue, png_uint_32 alpha, int encoding)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 345 |
| **Body Range** | `0x397988` .. `0x397eeb` |

## Function Metadata

**Comment:**

pngread.c:1756
DWARF DIE: 1779e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x397988
 * Signature: void png_create_colormap_entry(png_image_read_control * display, png_uint_32 ip, png_uint_32 red, png_uint_32 green, png_uint_32 blue, png_uint_32 alpha, int encoding)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * CALLEE: png_gamma_significant @ 0x31cf40 | (global)
 * CALLEE: png_reciprocal @ 0x32bfc0 | (global)
 * CALLEE: png_gamma_16bit_correct @ 0x325510 | (global)
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_imagep anon_struct_104_9_a88dac66 * | typedef png_imagep anon_struct_104_9_a88dac66
 * TYPE: png_image_read_control * | png_image_read_control
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: typedef png_uint_16 word | typedef png_uint_16 word
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 */

/* pngread.c:1756
   DWARF DIE: 1779e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_create_colormap_entry
               (png_image_read_control *display,png_uint_32 ip,png_uint_32 red,png_uint_32 green,
               png_uint_32 blue,png_uint_32 alpha,int encoding)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  png_uint_16 pVar8;
  png_uint_16 pVar9;
  png_uint_16 pVar10;
  int iVar11;
  png_fixed_point pVar12;
  uint uVar13;
  uint uVar14;
  png_voidp pvVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  png_imagep paVar21;
  
                    /* Unresolved local var: png_imagep image@[???]
                       Unresolved local var: int output_encoding@[???]
                       Unresolved local var: int convert_to_Y@[???] */
  paVar21 = display->image;
  uVar18 = (ulong)blue;
  uVar17 = (ulong)green;
  uVar4 = paVar21->format;
  uVar20 = (ulong)red;
  bVar2 = (uVar4 >> 1 & 1) == 0;
  bVar6 = red != green;
  bVar7 = green != blue;
  bVar5 = bVar2 && (bVar6 || bVar7);
  if (0xff < ip) {
                    /* WARNING: Subroutine does not return */
    png_error(paVar21->opaque->png_ptr,"color-map index out of range");
  }
  uVar14 = uVar4 >> 2 & 1;
  uVar4 = uVar4 & 4;
  iVar1 = uVar14 + 1;
  if ((encoding == 3) && (encoding = display->file_encoding, encoding == 0)) {
                    /* Begin: inline void set_file_encoding(png_image_read_control * display)
                       Unresolved local var: png_fixed_point g@[???] */
    pVar12 = (paVar21->opaque->png_ptr->colorspace).gamma;
    iVar11 = png_gamma_significant(pVar12);
    if (iVar11 != 0) {
                    /* Begin: inline int png_gamma_not_sRGB(png_fixed_point g) */
      if ((99999 < pVar12) ||
         ((pVar12 != 0 && (iVar11 = png_gamma_significant((pVar12 * 0xb + 2) / 5), iVar11 != 0)))) {
        display->file_encoding = 3;
        pVar12 = png_reciprocal(pVar12);
        display->gamma_to_linear = pVar12;
        encoding = display->file_encoding;
        goto LAB_00397a9c;
      }
      display->file_encoding = 1;
      goto switchD_00397ab8_caseD_1;
    }
    display->file_encoding = 4;
switchD_00397ab8_caseD_4:
    alpha = alpha * 0x101;
    bVar2 = !bVar2 || !bVar6 && !bVar7;
    uVar19 = red * 0x101;
    uVar16 = green * 0x101;
    uVar13 = blue * 0x101;
joined_r0x00397db8:
    blue = uVar13;
    green = uVar16;
    red = uVar19;
    if (bVar2) {
LAB_00397dbc:
      if (uVar14 == 0) {
        uVar14 = red * 0xff >> 0xf;
        uVar19 = green * 0xff >> 0xf;
        uVar16 = blue * 0xff >> 0xf;
        uVar14 = (uint)png_sRGB_base[uVar14] +
                 ((red * 0xff & 0x7fff) * (uint)png_sRGB_delta[uVar14] >> 0xc);
        uVar19 = (uint)png_sRGB_base[uVar19] +
                 ((green * 0xff & 0x7fff) * (uint)png_sRGB_delta[uVar19] >> 0xc);
        uVar16 = (uint)png_sRGB_base[uVar16] +
                 ((blue * 0xff & 0x7fff) * (uint)png_sRGB_delta[uVar16] >> 0xc);
        alpha = alpha * 0xff + 0x807f >> 0x10;
        goto LAB_00397e64;
      }
      if (iVar1 != 2) goto LAB_00397dcc;
    }
    else {
LAB_00397b54:
                    /* Begin: lexical_block_2
                       Unresolved local var: png_uint_32 y@[???] */
      iVar11 = uVar19 * 0x1b38 + uVar16 * 0x5b8a + uVar13 * 0x93e;
      if (uVar4 == 0) {
        uVar14 = (iVar11 + 0x80U >> 8) * 0xff + 0x40;
        uVar19 = uVar14 >> 0x16;
        blue = (uint)png_sRGB_base[uVar19] +
               ((uVar14 >> 7 & 0x7fff) * (uint)png_sRGB_delta[uVar19] >> 0xc) >> 8 & 0xff;
        alpha = alpha * 0xff + 0x807f >> 0x10;
        encoding = 1;
        green = blue;
        red = blue;
      }
      else {
        blue = iVar11 + 0x4000U >> 0xf;
        encoding = 2;
        green = blue;
        red = blue;
      }
switchD_00397ab8_default:
      if (encoding != iVar1) goto LAB_00397dcc;
    }
  }
  else {
LAB_00397a9c:
    switch(encoding) {
    case 1:
switchD_00397ab8_caseD_1:
      if (uVar4 != 0 || bVar2 && (bVar6 || bVar7)) {
        red = (png_uint_32)png_sRGB_table[uVar20];
        uVar19 = (uint)png_sRGB_table[uVar20];
        green = (png_uint_32)png_sRGB_table[uVar17];
        uVar16 = (uint)png_sRGB_table[uVar17];
        blue = (png_uint_32)png_sRGB_table[uVar18];
        uVar13 = (uint)png_sRGB_table[uVar18];
        alpha = alpha * 0x101;
        if (bVar5) goto LAB_00397b54;
        goto LAB_00397dbc;
      }
      break;
    case 2:
switchD_00397ab8_caseD_2:
      bVar2 = !bVar2 || !bVar6 && !bVar7;
      uVar19 = red;
      uVar16 = green;
      uVar13 = blue;
      goto joined_r0x00397db8;
    case 3:
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: png_fixed_point g@[???] */
      pVar12 = display->gamma_to_linear;
      pVar8 = png_gamma_16bit_correct(red * 0x101,pVar12);
      red = (png_uint_32)pVar8;
      pVar9 = png_gamma_16bit_correct(green * 0x101,pVar12);
      green = (png_uint_32)pVar9;
      pVar10 = png_gamma_16bit_correct(blue * 0x101,pVar12);
      blue = (png_uint_32)pVar10;
      if (uVar4 != 0 || bVar5) {
        alpha = alpha * 0x101;
        goto switchD_00397ab8_caseD_2;
      }
      uVar14 = (uint)pVar8 * 0xff >> 0xf;
      uVar19 = (uint)pVar9 * 0xff >> 0xf;
      uVar16 = (uint)pVar10 * 0xff >> 0xf;
      uVar14 = (uint)png_sRGB_base[uVar14] +
               ((uint)png_sRGB_delta[uVar14] * ((uint)pVar8 * 0xff & 0x7fff) >> 0xc);
      uVar19 = (uint)png_sRGB_base[uVar19] +
               ((uint)png_sRGB_delta[uVar19] * ((uint)pVar9 * 0xff & 0x7fff) >> 0xc);
      uVar16 = (uint)png_sRGB_base[uVar16] +
               ((uint)png_sRGB_delta[uVar16] * ((uint)pVar10 * 0xff & 0x7fff) >> 0xc);
LAB_00397e64:
      red = uVar14 >> 8 & 0xff;
      green = uVar19 >> 8 & 0xff;
      blue = uVar16 >> 8 & 0xff;
      break;
    case 4:
      goto switchD_00397ab8_caseD_4;
    default:
      goto switchD_00397ab8_default;
    }
    if (iVar1 != 1) {
LAB_00397dcc:
                    /* WARNING: Subroutine does not return */
      png_error(paVar21->opaque->png_ptr,"bad encoding (internal error)");
    }
  }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int afirst@[???]
                       Unresolved local var: int bgr@[???] */
  uVar19 = paVar21->format;
  uVar16 = uVar19 & 0x21;
  uVar13 = (uint)(uVar16 == 0x21);
  uVar14 = uVar19 >> 3 & 2;
  if (uVar4 == 0) {
                    /* Begin: lexical_block_3_1 - Disjoint
                       Unresolved local var: png_bytep entry@[???] */
    pvVar15 = display->colormap;
    uVar19 = uVar19 & 3;
    uVar4 = (uVar19 + 1) * ip;
    if (uVar19 != 0) {
      if (uVar19 == 1) {
        uVar17 = (ulong)(uVar13 ^ 1);
        red = green;
      }
      else {
        if (uVar19 != 2) {
          lVar3 = 0;
          if (uVar16 != 0x21) {
            lVar3 = 3;
          }
          *(char *)((long)pvVar15 + lVar3 + (ulong)uVar4) = (char)alpha;
        }
        uVar13 = uVar14 | uVar13;
        *(char *)((long)pvVar15 + (ulong)(uVar13 ^ 2) + (ulong)uVar4) = (char)blue;
        uVar17 = 1;
        alpha = green;
        if (uVar16 == 0x21) {
          uVar17 = 2;
        }
      }
      green = red;
      *(char *)((long)pvVar15 + uVar17 + uVar4) = (char)alpha;
    }
    *(char *)((long)pvVar15 + (long)(int)uVar13 + (ulong)uVar4) = (char)green;
    return;
  }
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: png_uint_16p entry@[???] */
  pvVar15 = display->colormap;
  uVar19 = uVar19 & 3;
  uVar4 = (uVar19 + 1) * ip;
  if (uVar19 != 0) {
    if (uVar19 != 1) {
      if (uVar19 != 2) {
        lVar3 = 0;
        if (uVar16 != 0x21) {
          lVar3 = 6;
        }
        *(short *)((long)pvVar15 + lVar3 + (ulong)uVar4 * 2) = (short)alpha;
      }
      if (alpha < 0xffff) {
        if (alpha == 0) {
          blue = 0;
          green = 0;
          red = 0;
        }
        else {
          blue = (blue * alpha + 0x7fff) / 0xffff;
          green = (green * alpha + 0x7fff) / 0xffff;
          red = (red * alpha + 0x7fff) / 0xffff;
        }
      }
      uVar13 = uVar14 | uVar13;
      lVar3 = 4;
      if (uVar16 != 0x21) {
        lVar3 = 2;
      }
      *(short *)((long)pvVar15 + (ulong)(uVar13 ^ 2) * 2 + (ulong)uVar4 * 2) = (short)blue;
      *(short *)((long)pvVar15 + lVar3 + (ulong)uVar4 * 2) = (short)green;
      green = red;
      goto LAB_00397eb0;
    }
    *(short *)((long)pvVar15 + (ulong)(uVar13 ^ 1) * 2 + (ulong)uVar4 * 2) = (short)alpha;
  }
  if (alpha < 0xffff) {
    if (alpha == 0) {
      green = 0;
    }
    else {
      green = (green * alpha + 0x7fff) / 0xffff;
    }
  }
LAB_00397eb0:
  *(short *)((long)pvVar15 + (long)(int)uVar13 * 2 + (ulong)uVar4 * 2) = (short)green;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3979ac` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000241, 8)` | Load value from memory address |
| 1 | `0x3979ac` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3979b4` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4020, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x3979b8` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x3979bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x3979bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3979c0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x3979c8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x3979c8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x3979c8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x3979cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (register, 0x4018, 4)` | Integer inequality comparison (!=) |
| 11 | `0x3979d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (register, 0x4020, 4)` | Integer inequality comparison (!=) |
| 12 | `0x3979dc` | **BOOL_OR** | `(unique, 0x100000fc, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 13 | `0x3979e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000381, 8)` | Load value from memory address |
| 14 | `0x3979e8` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3979f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8)` | Load value from memory address |
| 16 | `0x3979f4` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3979f8` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000231, 8)` | Direct function call |
| 18 | `0x3979f8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 19 | `0x3979f8` | **COPY** | `(unique, 0x10000231, 8)` | `(const, 0x81678d, 8)` | Direct copy/assignment of a value |
| 20 | `0x397a00` | **INT_LESS** | `(unique, 0x10000172, 1)` | `(const, 0xff, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 21 | `0x397a04` | **CBRANCH** | `` | `(ram, 0x3979e8, 1), (unique, 0x10000172, 1)` | Conditional branch based on boolean condition |
| 22 | `0x397a04` | **BOOL_AND** | `(unique, 0x10000189, 1)` | `(unique, 0x30c00, 1), (unique, 0x100000fc, 1)` | Boolean AND |
| 23 | `0x397a08` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x397a08` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 25 | `0x397a0c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Bitwise AND |
| 26 | `0x397a10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 27 | `0x397a14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x81f00, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x397a18` | **CBRANCH** | `` | `(ram, 0x397a9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x397a1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x397a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x397a20` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x397a20` | **CBRANCH** | `` | `(ram, 0x397a9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x397a28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000389, 8)` | Load value from memory address |
| 34 | `0x397a28` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x397a2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a9, 8)` | Load value from memory address |
| 36 | `0x397a2c` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x397a30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8)` | Load value from memory address |
| 38 | `0x397a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x397a30` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x397a38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cf40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 41 | `0x397a3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x397a3c` | **CBRANCH** | `` | `(ram, 0x397d9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x397a4c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1869f, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 44 | `0x397a4c` | **CBRANCH** | `` | `(ram, 0x397a80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 45 | `0x397a50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x397a50` | **CBRANCH** | `` | `(ram, 0x397edc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x397a64` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Integer multiplication |
| 48 | `0x397a64` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x2, 4)` | Integer addition |
| 49 | `0x397a74` | **INT_SDIV** | `(unique, 0x10000159, 4)` | `(unique, 0x51400, 4), (const, 0x5, 4)` | Signed integer division |
| 50 | `0x397a78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cf40, 8), (unique, 0x10000159, 4)` | Direct function call |
| 51 | `0x397a7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x397a7c` | **CBRANCH** | `` | `(ram, 0x397edc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x397a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 54 | `0x397a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x397a8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfc0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 56 | `0x397a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 57 | `0x397a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x397a94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x397a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x397a9c` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x397ab8` | **BRANCHIND** | `` | `(register, 0x4030, 4)` | Indirect (computed) branch; target from register/memory |
| 62 | `0x397abc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x397acc` | **CBRANCH** | `` | `(ram, 0x397e70, 1), (unique, 0x100001a1, 1)` | Conditional branch based on boolean condition |
| 64 | `0x397acc` | **BOOL_OR** | `(unique, 0x100001a1, 1)` | `(register, 0x108, 1), (unique, 0x100001a3, 1)` | Boolean OR |
| 65 | `0x397acc` | **BOOL_AND** | `(unique, 0x100001a3, 1)` | `(unique, 0x30c00, 1), (unique, 0x100001a5, 1)` | Boolean AND |
| 66 | `0x397acc` | **BOOL_OR** | `(unique, 0x100001a5, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 67 | `0x397ad8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 68 | `0x397ad8` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 69 | `0x397ad8` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 70 | `0x397ad8` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8), (const, 0x8149a4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x397ad8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a9, 8), (register, 0x40b0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x397adc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 73 | `0x397adc` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 74 | `0x397adc` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 75 | `0x397adc` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(const, 0x0, 8), (const, 0x8149a4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x397adc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b1, 8), (register, 0x4098, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x397ae0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 78 | `0x397ae0` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 79 | `0x397ae0` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 80 | `0x397ae0` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(const, 0x0, 8), (const, 0x8149a4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x397ae0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b9, 8), (register, 0x40a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x397ae4` | **INT_MULT** | `(unique, 0x10000109, 4)` | `(register, 0x4028, 4), (const, 0x101, 4)` | Integer multiplication |
| 83 | `0x397ae8` | **CBRANCH** | `` | `(ram, 0x397b54, 1), (unique, 0x10000189, 1)` | Conditional branch based on boolean condition |
| 84 | `0x397af4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x397af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x397af8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x397b04` | **INT_MULT** | `(unique, 0x1000010d, 4)` | `(register, 0x4010, 4), (const, 0x101, 4)` | Integer multiplication |
| 88 | `0x397b10` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x325510, 8), (unique, 0x1000010d, 4), (unique, 0x48f00, 4)` | Direct function call |
| 89 | `0x397b10` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 90 | `0x397b18` | **INT_MULT** | `(unique, 0x10000111, 4)` | `(register, 0x4018, 4), (const, 0x101, 4)` | Integer multiplication |
| 91 | `0x397b20` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x325510, 8), (unique, 0x10000111, 4), (unique, 0x48f00, 4)` | Direct function call |
| 92 | `0x397b20` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 93 | `0x397b28` | **INT_MULT** | `(unique, 0x10000115, 4)` | `(register, 0x4020, 4), (const, 0x101, 4)` | Integer multiplication |
| 94 | `0x397b30` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x325510, 8), (unique, 0x10000115, 4), (unique, 0x48f00, 4)` | Direct function call |
| 95 | `0x397b30` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 96 | `0x397b3c` | **BOOL_OR** | `(unique, 0x1000018d, 1)` | `(register, 0x108, 1), (unique, 0x10000189, 1)` | Boolean OR |
| 97 | `0x397b44` | **CBRANCH** | `` | `(ram, 0x397d24, 1), (unique, 0x1000018d, 1)` | Conditional branch based on boolean condition |
| 98 | `0x397b4c` | **INT_MULT** | `(unique, 0x10000119, 4)` | `(register, 0x4028, 4), (const, 0x101, 4)` | Integer multiplication |
| 99 | `0x397b50` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4028, 4), (unique, 0x10000119, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x397b50` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4020, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x397b50` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4018, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x397b50` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4010, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x397b50` | **BOOL_OR** | `(unique, 0x1000018b, 1)` | `(unique, 0x10000198, 1), (unique, 0x10000199, 1)` | Boolean OR |
| 104 | `0x397b50` | **BOOL_NEGATE** | `(unique, 0x10000198, 1)` | `(unique, 0x30c00, 1)` | Boolean NOT (logical negation) |
| 105 | `0x397b50` | **BOOL_AND** | `(unique, 0x10000199, 1)` | `(unique, 0x1000019a, 1), (unique, 0x1000019b, 1)` | Boolean AND |
| 106 | `0x397b50` | **BOOL_NEGATE** | `(unique, 0x1000019a, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 107 | `0x397b50` | **BOOL_NEGATE** | `(unique, 0x1000019b, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 108 | `0x397b50` | **COPY** | `(unique, 0x1000042b, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 109 | `0x397b50` | **COPY** | `(unique, 0x10000433, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 110 | `0x397b50` | **COPY** | `(unique, 0x1000043b, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 111 | `0x397b54` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x10000178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x397b54` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x1000017c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x397b54` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x10000180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x397b54` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000109, 4), (unique, 0x10000184, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x397b5c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40b0, 4), (const, 0x1b38, 4)` | Integer multiplication |
| 116 | `0x397b60` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4098, 4), (const, 0x5b8a, 4)` | Integer multiplication |
| 117 | `0x397b60` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 118 | `0x397b68` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x40a8, 4), (const, 0x93e, 4)` | Integer multiplication |
| 119 | `0x397b68` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51400, 4), (unique, 0x51200, 4)` | Integer addition |
| 120 | `0x397b6c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 121 | `0x397b6c` | **CBRANCH** | `` | `(ram, 0x397b80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x397b70` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x51400, 4), (const, 0x4000, 4)` | Integer addition |
| 123 | `0x397b74` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x397b78` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 125 | `0x397b7c` | **BRANCH** | `` | `(ram, 0x397bd8, 1)` | Unconditional jump to target address |
| 126 | `0x397b7c` | **COPY** | `(unique, 0x10000413, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 127 | `0x397b7c` | **COPY** | `(unique, 0x1000041f, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 128 | `0x397b80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x80, 4)` | Integer addition |
| 129 | `0x397b8c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x397b9c` | **INT_MULT** | `(unique, 0x1000011d, 4)` | `(unique, 0x50c00, 4), (const, 0xff, 4)` | Integer multiplication |
| 131 | `0x397ba0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000011d, 4), (const, 0x40, 4)` | Integer addition |
| 132 | `0x397ba4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| 133 | `0x397ba8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x397ba8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f9, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x397ba8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 136 | `0x397ba8` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x397bac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 138 | `0x397bac` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 139 | `0x397bac` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x397bac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c1, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x397bb4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 142 | `0x397bb4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 143 | `0x397bb8` | **INT_MULT** | `(unique, 0x10000121, 4)` | `(register, 0x40a0, 4), (const, 0xff, 4)` | Integer multiplication |
| 144 | `0x397bc0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x81f00, 4), (register, 0x4050, 4)` | Integer multiplication |
| 145 | `0x397bc0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 146 | `0x397bc4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000121, 4), (const, 0x807f, 4)` | Integer addition |
| 147 | `0x397bc8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 148 | `0x397bc8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Integer addition |
| 149 | `0x397bc8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 150 | `0x397bcc` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 151 | `0x397bcc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 152 | `0x397bd0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 153 | `0x397bd4` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 154 | `0x397bd4` | **COPY** | `(unique, 0x10000417, 4)` | `(unique, 0x81f00, 4)` | Direct copy/assignment of a value |
| 155 | `0x397bd4` | **COPY** | `(unique, 0x10000423, 4)` | `(unique, 0x81f00, 4)` | Direct copy/assignment of a value |
| 156 | `0x397be0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 157 | `0x397be0` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (register, 0x4030, 4), (register, 0x4030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x397be0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4028, 4), (register, 0x40a0, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x397be0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4020, 4), (unique, 0x50c00, 4), (unique, 0x81f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x397be0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4018, 4), (unique, 0x10000413, 4), (unique, 0x10000417, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x397be0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4010, 4), (unique, 0x1000041f, 4), (unique, 0x10000423, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x397be4` | **CBRANCH** | `` | `(ram, 0x397dcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x397be8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x397be8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x397be8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x397be8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x397be8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x397be8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x397bf0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0x21, 4)` | Bitwise AND |
| 170 | `0x397bf4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x397bf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| 172 | `0x397bfc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 173 | `0x397c00` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x2, 4)` | Bitwise AND |
| 174 | `0x397c04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 175 | `0x397c04` | **CBRANCH** | `` | `(ram, 0x397c84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 176 | `0x397c08` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x397c08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x397c0c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 179 | `0x397c10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 180 | `0x397c14` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x22f00, 4), (register, 0x4008, 4)` | Integer multiplication |
| 181 | `0x397c18` | **INT_MULT** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002e9, 8), (const, 0x2, 8)` | Integer multiplication |
| 182 | `0x397c18` | **INT_MULT** | `(unique, 0x100002c9, 8)` | `(unique, 0x100002f1, 8), (const, 0x2, 8)` | Integer multiplication |
| 183 | `0x397c18` | **INT_MULT** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002f9, 8), (const, 0x2, 8)` | Integer multiplication |
| 184 | `0x397c18` | **INT_MULT** | `(unique, 0x100002d9, 8)` | `(unique, 0x10000301, 8), (const, 0x2, 8)` | Integer multiplication |
| 185 | `0x397c18` | **INT_MULT** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000309, 8), (const, 0x2, 8)` | Integer multiplication |
| 186 | `0x397c18` | **INT_ZEXT** | `(unique, 0x100002e9, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 187 | `0x397c18` | **INT_ZEXT** | `(unique, 0x100002f1, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 188 | `0x397c18` | **INT_ZEXT** | `(unique, 0x100002f9, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 189 | `0x397c18` | **INT_ZEXT** | `(unique, 0x10000301, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 190 | `0x397c18` | **INT_ZEXT** | `(unique, 0x10000309, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 191 | `0x397c1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 192 | `0x397c1c` | **CBRANCH** | `` | `(ram, 0x397ce8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 193 | `0x397c20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 194 | `0x397c24` | **CBRANCH** | `` | `(ram, 0x397ce0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x397c24` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x397c28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 197 | `0x397c2c` | **CBRANCH** | `` | `(ram, 0x397c40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x397c30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x21, 4)` | Integer inequality comparison (!=) |
| 199 | `0x397c34` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 200 | `0x397c38` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 201 | `0x397c38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x397c38` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003db, 8), (unique, 0x100003e3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x397c38` | **COPY** | `(unique, 0x100003db, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 204 | `0x397c38` | **COPY** | `(unique, 0x100003e3, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 205 | `0x397c3c` | **INT_ADD** | `(unique, 0x1000049b, 8)` | `(unique, 0x10000493, 8), (unique, 0x10000299, 8)` | Integer addition |
| 206 | `0x397c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 207 | `0x397c3c` | **INT_ADD** | `(unique, 0x10000299, 8)` | `(unique, 0x3b500, 8), (unique, 0x100002c1, 8)` | Integer addition |
| 208 | `0x397c3c` | **CAST** | `(unique, 0x10000493, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 209 | `0x397c3c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000049b, 8)` | Type cast without changing bit representation |
| 210 | `0x397c48` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40a0, 4), (const, 0xffff, 4)` | Unsigned integer less-than (<) |
| 211 | `0x397c48` | **CBRANCH** | `` | `(ram, 0x397e8c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x397c4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 213 | `0x397c4c` | **CBRANCH** | `` | `(ram, 0x397e80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 214 | `0x397c5c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x40a8, 4), (register, 0x40a0, 4)` | Integer multiplication |
| 215 | `0x397c5c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x7fff, 4)` | Integer addition |
| 216 | `0x397c60` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4098, 4), (register, 0x40a0, 4)` | Integer multiplication |
| 217 | `0x397c60` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x7fff, 4)` | Integer addition |
| 218 | `0x397c64` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x40b0, 4), (register, 0x40a0, 4)` | Integer multiplication |
| 219 | `0x397c64` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x7fff, 4)` | Integer addition |
| 220 | `0x397c74` | **INT_DIV** | `(register, 0x40a8, 4)` | `(unique, 0x51400, 4), (const, 0xffff, 4)` | Unsigned integer division |
| 221 | `0x397c78` | **INT_DIV** | `(register, 0x4098, 4)` | `(unique, 0x51400, 4), (const, 0xffff, 4)` | Unsigned integer division |
| 222 | `0x397c7c` | **INT_DIV** | `(register, 0x40b0, 4)` | `(unique, 0x51400, 4), (const, 0xffff, 4)` | Unsigned integer division |
| 223 | `0x397c80` | **BRANCH** | `` | `(ram, 0x397e8c, 1)` | Unconditional jump to target address |
| 224 | `0x397c84` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x397c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x397c88` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 227 | `0x397c8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 228 | `0x397c90` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x22f00, 4), (register, 0x4008, 4)` | Integer multiplication |
| 229 | `0x397c90` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 230 | `0x397c90` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 231 | `0x397c90` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 232 | `0x397c90` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 233 | `0x397c98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 234 | `0x397c98` | **CBRANCH** | `` | `(ram, 0x397d1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 235 | `0x397c9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 236 | `0x397ca0` | **CBRANCH** | `` | `(ram, 0x397d14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 237 | `0x397ca4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 238 | `0x397ca8` | **CBRANCH** | `` | `(ram, 0x397cbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 239 | `0x397cac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x21, 4)` | Integer inequality comparison (!=) |
| 240 | `0x397cb0` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 241 | `0x397cb4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 242 | `0x397cb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x397cb4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003cb, 8), (unique, 0x100003d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x397cb4` | **COPY** | `(unique, 0x100003cb, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 245 | `0x397cb4` | **COPY** | `(unique, 0x100003d3, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 246 | `0x397cb8` | **INT_ADD** | `(unique, 0x10000447, 8)` | `(unique, 0x1000043f, 8), (unique, 0x10000319, 8)` | Integer addition |
| 247 | `0x397cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 248 | `0x397cb8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x397cb8` | **INT_ADD** | `(unique, 0x10000319, 8)` | `(unique, 0x3b500, 8), (register, 0x4050, 8)` | Integer addition |
| 250 | `0x397cb8` | **CAST** | `(unique, 0x1000043f, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 251 | `0x397cb8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000447, 8)` | Type cast without changing bit representation |
| 252 | `0x397cbc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (register, 0x4040, 4)` | Bitwise OR |
| 253 | `0x397cc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| 254 | `0x397cc8` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Bitwise exclusive OR |
| 255 | `0x397ccc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3f800, 4)` | Zero-extend integer to a larger bit-width |
| 256 | `0x397ccc` | **INT_ADD** | `(unique, 0x10000457, 8)` | `(unique, 0x1000044f, 8), (unique, 0x10000321, 8)` | Integer addition |
| 257 | `0x397ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 258 | `0x397ccc` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 259 | `0x397ccc` | **INT_ADD** | `(unique, 0x10000321, 8)` | `(unique, 0xab00, 8), (register, 0x4050, 8)` | Integer addition |
| 260 | `0x397ccc` | **CAST** | `(unique, 0x1000044f, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 261 | `0x397ccc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000457, 8)` | Type cast without changing bit representation |
| 262 | `0x397cd0` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 263 | `0x397cd0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x397cd0` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 265 | `0x397cd0` | **COPY** | `(unique, 0x100003ef, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 266 | `0x397cd0` | **COPY** | `(unique, 0x100003ff, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 267 | `0x397cd0` | **COPY** | `(unique, 0x10000403, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 268 | `0x397ce0` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 269 | `0x397ce4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3f800, 4)` | Zero-extend integer to a larger bit-width |
| 270 | `0x397ce4` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 271 | `0x397ce4` | **INT_ADD** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000483, 8), (unique, 0x100002a1, 8)` | Integer addition |
| 272 | `0x397ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 273 | `0x397ce4` | **INT_ADD** | `(unique, 0x100002a1, 8)` | `(unique, 0xd800, 8), (unique, 0x100002c9, 8)` | Integer addition |
| 274 | `0x397ce4` | **CAST** | `(unique, 0x10000483, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 275 | `0x397ce4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000048b, 8)` | Type cast without changing bit representation |
| 276 | `0x397cf0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40a0, 4), (const, 0xffff, 4)` | Unsigned integer less-than (<) |
| 277 | `0x397cf0` | **CBRANCH** | `` | `(ram, 0x397eb0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 278 | `0x397cf4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 279 | `0x397cf4` | **CBRANCH** | `` | `(ram, 0x397ed4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 280 | `0x397d00` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4098, 4), (register, 0x40a0, 4)` | Integer multiplication |
| 281 | `0x397d00` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x7fff, 4)` | Integer addition |
| 282 | `0x397d0c` | **INT_DIV** | `(register, 0x4098, 4)` | `(unique, 0x51400, 4), (const, 0xffff, 4)` | Unsigned integer division |
| 283 | `0x397d10` | **BRANCH** | `` | `(ram, 0x397eb0, 1)` | Unconditional jump to target address |
| 284 | `0x397d14` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 285 | `0x397d14` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3f800, 4)` | Zero-extend integer to a larger bit-width |
| 286 | `0x397d14` | **COPY** | `(unique, 0x100003eb, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 287 | `0x397d14` | **COPY** | `(unique, 0x100003fb, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 288 | `0x397d18` | **INT_ADD** | `(unique, 0x10000467, 8)` | `(unique, 0x1000045f, 8), (unique, 0x10000329, 8)` | Integer addition |
| 289 | `0x397d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 290 | `0x397d18` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 291 | `0x397d18` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x34c00, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x397d18` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x5a100, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x397d18` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100003eb, 4), (unique, 0x100003ef, 4), (unique, 0x100003ef...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x397d18` | **MULTIEQUAL** | `(unique, 0x10000407, 4)` | `(unique, 0x100003fb, 4), (unique, 0x100003ff, 4), (unique, 0x10000403...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x397d18` | **INT_ADD** | `(unique, 0x10000329, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 296 | `0x397d18` | **COPY** | `(register, 0x4098, 4)` | `(unique, 0x10000407, 4)` | Direct copy/assignment of a value |
| 297 | `0x397d18` | **CAST** | `(unique, 0x1000045f, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 298 | `0x397d18` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000467, 8)` | Type cast without changing bit representation |
| 299 | `0x397d1c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000046f, 4)` | Sign-extend integer to a larger bit-width |
| 300 | `0x397d1c` | **INT_ADD** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000473, 8), (unique, 0x10000331, 8)` | Integer addition |
| 301 | `0x397d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 302 | `0x397d1c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 303 | `0x397d1c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x397d1c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x397d1c` | **INT_ADD** | `(unique, 0x10000331, 8)` | `(unique, 0xb700, 8), (register, 0x4050, 8)` | Integer addition |
| 306 | `0x397d1c` | **CAST** | `(unique, 0x1000046f, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 307 | `0x397d1c` | **CAST** | `(unique, 0x10000473, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 308 | `0x397d1c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000047b, 8)` | Type cast without changing bit representation |
| 309 | `0x397d34` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 310 | `0x397d38` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 311 | `0x397d3c` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 312 | `0x397d40` | **INT_MULT** | `(unique, 0x10000125, 4)` | `(register, 0x40b0, 4), (const, 0xff, 4)` | Integer multiplication |
| 313 | `0x397d44` | **INT_MULT** | `(unique, 0x10000129, 4)` | `(register, 0x4098, 4), (const, 0xff, 4)` | Integer multiplication |
| 314 | `0x397d48` | **INT_MULT** | `(unique, 0x1000012d, 4)` | `(register, 0x40a8, 4), (const, 0xff, 4)` | Integer multiplication |
| 315 | `0x397d4c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000125, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 316 | `0x397d50` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000129, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 317 | `0x397d54` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000012d, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 318 | `0x397d58` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 319 | `0x397d58` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 320 | `0x397d58` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x397d58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c9, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x397d5c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 323 | `0x397d5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000201, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x397d5c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 325 | `0x397d5c` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x397d60` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 327 | `0x397d60` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 328 | `0x397d60` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x397d60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d1, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x397d64` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 331 | `0x397d64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000209, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x397d64` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 333 | `0x397d64` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x397d68` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 335 | `0x397d68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000211, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x397d68` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 337 | `0x397d68` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x397d6c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 339 | `0x397d6c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 340 | `0x397d6c` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x397d6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d9, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x397d70` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000125, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 343 | `0x397d74` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000129, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 344 | `0x397d78` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000012d, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 345 | `0x397d80` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4068, 4), (unique, 0x24300, 4)` | Integer multiplication |
| 346 | `0x397d80` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 347 | `0x397d84` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4070, 4), (unique, 0x24300, 4)` | Integer multiplication |
| 348 | `0x397d84` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 349 | `0x397d88` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (unique, 0x24300, 4)` | Integer multiplication |
| 350 | `0x397d88` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 351 | `0x397d8c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 352 | `0x397d8c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4080, 4), (unique, 0x7f00, 4)` | Integer addition |
| 353 | `0x397d8c` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 354 | `0x397d90` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 355 | `0x397d90` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4088, 4), (unique, 0x7f00, 4)` | Integer addition |
| 356 | `0x397d90` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 357 | `0x397d94` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 358 | `0x397d94` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Integer addition |
| 359 | `0x397d94` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 360 | `0x397d98` | **BRANCH** | `` | `(ram, 0x397e64, 1)` | Unconditional jump to target address |
| 361 | `0x397da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 362 | `0x397da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x397da8` | **INT_MULT** | `(unique, 0x10000131, 4)` | `(register, 0x4010, 4), (const, 0x101, 4)` | Integer multiplication |
| 364 | `0x397dac` | **INT_MULT** | `(unique, 0x10000135, 4)` | `(register, 0x4018, 4), (const, 0x101, 4)` | Integer multiplication |
| 365 | `0x397db0` | **INT_MULT** | `(unique, 0x10000139, 4)` | `(register, 0x4020, 4), (const, 0x101, 4)` | Integer multiplication |
| 366 | `0x397db4` | **INT_MULT** | `(unique, 0x1000013d, 4)` | `(register, 0x4028, 4), (const, 0x101, 4)` | Integer multiplication |
| 367 | `0x397db8` | **CBRANCH** | `` | `(ram, 0x397b54, 1), (unique, 0x10000177, 1)` | Conditional branch based on boolean condition |
| 368 | `0x397db8` | **MULTIEQUAL** | `(unique, 0x10000177, 1)` | `(unique, 0x1000018c, 1), (unique, 0x1000018b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x397db8` | **MULTIEQUAL** | `(unique, 0x10000178, 4)` | `(unique, 0x10000427, 4), (unique, 0x1000042b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x397db8` | **MULTIEQUAL** | `(unique, 0x1000017c, 4)` | `(unique, 0x1000042f, 4), (unique, 0x10000433, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x397db8` | **MULTIEQUAL** | `(unique, 0x10000180, 4)` | `(unique, 0x10000437, 4), (unique, 0x1000043b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x397db8` | **MULTIEQUAL** | `(unique, 0x10000184, 4)` | `(unique, 0x1000013d, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x397db8` | **BOOL_OR** | `(unique, 0x1000018c, 1)` | `(unique, 0x1000019c, 1), (unique, 0x1000019d, 1)` | Boolean OR |
| 374 | `0x397db8` | **BOOL_NEGATE** | `(unique, 0x1000019c, 1)` | `(unique, 0x30c00, 1)` | Boolean NOT (logical negation) |
| 375 | `0x397db8` | **BOOL_AND** | `(unique, 0x1000019d, 1)` | `(unique, 0x1000019e, 1), (unique, 0x1000019f, 1)` | Boolean AND |
| 376 | `0x397db8` | **BOOL_NEGATE** | `(unique, 0x1000019e, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 377 | `0x397db8` | **BOOL_NEGATE** | `(unique, 0x1000019f, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 378 | `0x397db8` | **COPY** | `(unique, 0x1000040b, 4)` | `(unique, 0x10000180, 4)` | Direct copy/assignment of a value |
| 379 | `0x397db8` | **COPY** | `(unique, 0x1000040f, 4)` | `(unique, 0x1000017c, 4)` | Direct copy/assignment of a value |
| 380 | `0x397db8` | **COPY** | `(unique, 0x1000041b, 4)` | `(unique, 0x10000178, 4)` | Direct copy/assignment of a value |
| 381 | `0x397db8` | **COPY** | `(unique, 0x10000427, 4)` | `(unique, 0x10000131, 4)` | Direct copy/assignment of a value |
| 382 | `0x397db8` | **COPY** | `(unique, 0x1000042f, 4)` | `(unique, 0x10000135, 4)` | Direct copy/assignment of a value |
| 383 | `0x397db8` | **COPY** | `(unique, 0x10000437, 4)` | `(unique, 0x10000139, 4)` | Direct copy/assignment of a value |
| 384 | `0x397dbc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 385 | `0x397dbc` | **CBRANCH** | `` | `(ram, 0x397de0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 386 | `0x397dbc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000184, 4), (unique, 0x10000109, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x397dbc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x1000040b, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x397dbc` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x1000040f, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x397dbc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x1000041b, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x397dc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 391 | `0x397dc8` | **CBRANCH** | `` | `(ram, 0x397be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 392 | `0x397dcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000399, 8)` | Load value from memory address |
| 393 | `0x397dcc` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x397dd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8)` | Load value from memory address |
| 395 | `0x397dd8` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x397ddc` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000239, 8)` | Direct function call |
| 397 | `0x397ddc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 398 | `0x397ddc` | **COPY** | `(unique, 0x10000239, 8)` | `(const, 0x8167aa, 8)` | Direct copy/assignment of a value |
| 399 | `0x397e00` | **INT_MULT** | `(unique, 0x10000141, 4)` | `(register, 0x40b0, 4), (const, 0xff, 4)` | Integer multiplication |
| 400 | `0x397e04` | **INT_MULT** | `(unique, 0x10000145, 4)` | `(register, 0x4098, 4), (const, 0xff, 4)` | Integer multiplication |
| 401 | `0x397e08` | **INT_MULT** | `(unique, 0x10000149, 4)` | `(register, 0x40a8, 4), (const, 0xff, 4)` | Integer multiplication |
| 402 | `0x397e10` | **INT_MULT** | `(unique, 0x1000014d, 4)` | `(register, 0x40a0, 4), (const, 0xff, 4)` | Integer multiplication |
| 403 | `0x397e14` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000141, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 404 | `0x397e18` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000145, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 405 | `0x397e1c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000149, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 406 | `0x397e20` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000014d, 4), (const, 0x807f, 4)` | Integer addition |
| 407 | `0x397e24` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 408 | `0x397e24` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 409 | `0x397e24` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x397e24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e1, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x397e28` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 412 | `0x397e28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000219, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x397e28` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 414 | `0x397e28` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x397e2c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 416 | `0x397e2c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 417 | `0x397e2c` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x397e2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e9, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x397e30` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 420 | `0x397e30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000221, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x397e30` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 422 | `0x397e30` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x397e34` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 424 | `0x397e34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000229, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x397e34` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 426 | `0x397e34` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x397e38` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 428 | `0x397e38` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 429 | `0x397e38` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x397e38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f1, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x397e3c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000141, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 432 | `0x397e40` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000145, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 433 | `0x397e44` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000149, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 434 | `0x397e48` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4078, 4)` | Integer multiplication |
| 435 | `0x397e48` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 436 | `0x397e4c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4080, 4)` | Integer multiplication |
| 437 | `0x397e4c` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 438 | `0x397e50` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4050, 4)` | Integer multiplication |
| 439 | `0x397e50` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 440 | `0x397e54` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 441 | `0x397e54` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (unique, 0x7f00, 4)` | Integer addition |
| 442 | `0x397e54` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 443 | `0x397e58` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 444 | `0x397e58` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4090, 4), (unique, 0x7f00, 4)` | Integer addition |
| 445 | `0x397e58` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 446 | `0x397e5c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 447 | `0x397e5c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Integer addition |
| 448 | `0x397e5c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 449 | `0x397e60` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 450 | `0x397e64` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 451 | `0x397e64` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 452 | `0x397e64` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x397e64` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x397e64` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x397e64` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x50c00, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x397e68` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4058, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 457 | `0x397e68` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 458 | `0x397e6c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 459 | `0x397e6c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 460 | `0x397e70` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4028, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x397e70` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4020, 4), (unique, 0x81f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x397e70` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4018, 4), (unique, 0x81f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x397e70` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4010, 4), (unique, 0x81f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x397e74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 465 | `0x397e78` | **CBRANCH** | `` | `(ram, 0x397be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 466 | `0x397e80` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 467 | `0x397e84` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 468 | `0x397e88` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 469 | `0x397e8c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (register, 0x4040, 4)` | Bitwise OR |
| 470 | `0x397e8c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x397e8c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x397e8c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x397e90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x21, 4)` | Integer inequality comparison (!=) |
| 474 | `0x397e9c` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Bitwise exclusive OR |
| 475 | `0x397ea0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 476 | `0x397ea0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 477 | `0x397ea0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 478 | `0x397ea0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x397ea4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3f800, 4)` | Zero-extend integer to a larger bit-width |
| 480 | `0x397ea4` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 481 | `0x397ea4` | **INT_ADD** | `(unique, 0x100004ab, 8)` | `(unique, 0x100004a3, 8), (unique, 0x100002a9, 8)` | Integer addition |
| 482 | `0x397ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 483 | `0x397ea4` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 484 | `0x397ea4` | **INT_ADD** | `(unique, 0x100002a9, 8)` | `(unique, 0xd800, 8), (unique, 0x100002d1, 8)` | Integer addition |
| 485 | `0x397ea4` | **CAST** | `(unique, 0x100004a3, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 486 | `0x397ea4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004ab, 8)` | Type cast without changing bit representation |
| 487 | `0x397ea8` | **INT_ADD** | `(unique, 0x100004bb, 8)` | `(unique, 0x100004b3, 8), (unique, 0x100002b1, 8)` | Integer addition |
| 488 | `0x397ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 489 | `0x397ea8` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 490 | `0x397ea8` | **INT_ADD** | `(unique, 0x100002b1, 8)` | `(unique, 0x3b500, 8), (unique, 0x100002d9, 8)` | Integer addition |
| 491 | `0x397ea8` | **CAST** | `(unique, 0x100004b3, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 492 | `0x397ea8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004bb, 8)` | Type cast without changing bit representation |
| 493 | `0x397eac` | **COPY** | `(unique, 0x100003f7, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 494 | `0x397eb0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100004c3, 4)` | Sign-extend integer to a larger bit-width |
| 495 | `0x397eb0` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 496 | `0x397eb0` | **INT_ADD** | `(unique, 0x100004cf, 8)` | `(unique, 0x100004c7, 8), (unique, 0x100002b9, 8)` | Integer addition |
| 497 | `0x397eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 498 | `0x397eb0` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 499 | `0x397eb0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x5a100, 4), (register, 0x4040, 4), (register, 0x4040, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x397eb0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100003f7, 4), (register, 0x4098, 4), (register, 0x4098, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x397eb0` | **INT_ADD** | `(unique, 0x100002b9, 8)` | `(unique, 0xdc00, 8), (unique, 0x100002e1, 8)` | Integer addition |
| 502 | `0x397eb0` | **CAST** | `(unique, 0x100004c3, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 503 | `0x397eb0` | **CAST** | `(unique, 0x100004c7, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 504 | `0x397eb0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004cf, 8)` | Type cast without changing bit representation |
| 505 | `0x397ed0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 506 | `0x397ed0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 507 | `0x397ed4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 508 | `0x397ed8` | **BRANCH** | `` | `(ram, 0x397eb0, 1)` | Unconditional jump to target address |
| 509 | `0x397ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 510 | `0x397ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x397ee8` | **BRANCH** | `` | `(ram, 0x397abc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_AND | Boolean AND |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_SDIV | Signed integer division |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_DIV | Unsigned integer division |
| INT_OR | Bitwise OR |
| INT_XOR | Bitwise exclusive OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar16 | (unique, 0x23d00, 4) | ? | — | 876 | 3465 | 2589 |
| uVar16 | (unique, 0x23d00, 4) | ? | — | 1283 | 3465 | 2182 |
| uVar16 | (unique, 0x24900, 4) | ? | — | 284 | 636 | 352 |
| uVar16 | (unique, 0x50c00, 4) | ? | — | 1205 | 1237 | 32 |
| uVar16 | (unique, 0x50c00, 4) | ? | — | 799 | 838 | 39 |
| uVar16 | (unique, 0x1000017c, 4) | ? | — | 3367 | 4066 | 699 |
| uVar16 | (unique, 0x1000042f, 4) | ? | — | 3937 | 4074 | 137 |
| uVar16 | (unique, 0x10000433, 4) | ? | — | 3937 | 4075 | 138 |
| uVar16 | (register, 0x4048, 4) | ? | — | 899 | 3465 | 2566 |
| uVar16 | (register, 0x4098, 4) | ? | — | 922 | 3367 | 2445 |
| uVar16 | (register, 0x4098, 4) | ? | — | 3364 | 3367 | 3 |
| uVar17 | (unique, 0x34c00, 8) | ? | — | 650 | 2696 | 2046 |
| uVar17 | (unique, 0x34c00, 8) | ? | — | 653 | 2696 | 2043 |
| uVar17 | (register, 0x4048, 8) | ? | — | 2696 | 4026 | 1330 |
| uVar17 | (register, 0x4048, 8) | ? | — | 672 | 2696 | 2024 |
| uVar17 | (register, 0x4098, 8) | ? | — | 49 | 4003 | 3954 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 971 | 992 | 21 |
| uVar14 | (unique, 0x23d00, 4) | ? | — | 860 | 3459 | 2599 |
| uVar14 | (unique, 0x23d00, 4) | ? | — | 1267 | 3459 | 2192 |
| uVar14 | (unique, 0x24300, 4) | ? | — | 299 | 629 | 330 |
| uVar14 | (unique, 0x50c00, 4) | ? | — | 1201 | 1213 | 12 |
| uVar14 | (unique, 0x50c00, 4) | ? | — | 795 | 814 | 19 |
| uVar14 | (unique, 0x81f00, 4) | ? | — | 118 | 759 | 641 |
| uVar14 | (register, 0x4040, 4) | ? | — | 883 | 3459 | 2576 |
| pvVar15 | (register, 0x4068, 8) | ? | — | 562 | 4085 | 3523 |
| pvVar15 | (register, 0x4068, 8) | ? | — | 304 | 4096 | 3792 |
| uVar20 | (register, 0x40b0, 8) | ? | — | 53 | 4002 | 3949 |
| paVar21 | (register, 0x40d0, 8) | ? | — | 46 | 4044 | 3998 |
| uVar18 | (register, 0x40a8, 8) | ? | — | 48 | 4004 | 3956 |
| uVar19 | (unique, 0x23d00, 4) | ? | — | 868 | 3462 | 2594 |
| uVar19 | (unique, 0x23d00, 4) | ? | — | 1275 | 3462 | 2187 |
| uVar19 | (unique, 0x24300, 4) | ? | — | 563 | 599 | 36 |
| uVar19 | (unique, 0x24300, 4) | ? | — | 305 | 344 | 39 |
| uVar19 | (unique, 0x48f00, 4) | ? | — | 281 | 563 | 282 |
| uVar19 | (unique, 0x50c00, 4) | ? | — | 1203 | 1225 | 22 |
| uVar19 | (unique, 0x50c00, 4) | ? | — | 975 | 983 | 8 |
| uVar19 | (unique, 0x50c00, 4) | ? | — | 797 | 826 | 29 |
| uVar19 | (unique, 0x10000178, 4) | ? | — | 3362 | 4069 | 707 |
| uVar19 | (unique, 0x10000427, 4) | ? | — | 3936 | 4072 | 136 |
| uVar19 | (unique, 0x1000042b, 4) | ? | — | 3936 | 4073 | 137 |
| uVar19 | (register, 0x4058, 4) | ? | — | 891 | 3462 | 2571 |
| uVar19 | (register, 0x40b0, 4) | ? | — | 920 | 3362 | 2442 |
| uVar19 | (register, 0x40b0, 4) | ? | — | 3359 | 3362 | 3 |
| display | (register, 0x4000, 8) | ? | — | 3997 | 4039 | 42 |
| ip | (register, 0x4008, 4) | ? | — | 314 | 1078 | 764 |
| red | (unique, 0x81f00, 4) | ? | — | 888 | 3591 | 2703 |
| red | (unique, 0x100003fb, 4) | ? | — | 3527 | 4061 | 534 |
| red | (unique, 0x100003ff, 4) | ? | — | 3527 | 4062 | 535 |
| red | (unique, 0x10000403, 4) | ? | — | 3527 | 4063 | 536 |
| red | (unique, 0x10000407, 4) | ? | — | 3527 | 4064 | 537 |
| red | (unique, 0x1000041b, 4) | ? | — | 3588 | 4069 | 481 |
| red | (unique, 0x1000041f, 4) | ? | — | 3597 | 4070 | 473 |
| red | (unique, 0x10000423, 4) | ? | — | 3597 | 4071 | 474 |
| red | (register, 0x4000, 4) | ? | — | 3599 | 3600 | 1 |
| red | (register, 0x4010, 4) | ? | — | 53 | 3952 | 3899 |
| red | (register, 0x40b0, 4) | ? | — | 3600 | 4073 | 473 |
| red | (register, 0x40b0, 4) | ? | — | 3552 | 4060 | 508 |
| red | (register, 0x40b0, 4) | ? | — | 408 | 4063 | 3655 |
| red | (register, 0x40b0, 4) | ? | — | 3550 | 3552 | 2 |
| red | (register, 0x40b0, 4) | ? | — | 3551 | 3552 | 1 |
| red | (register, 0x40b0, 4) | ? | — | 3573 | 3597 | 24 |
| red | (register, 0x40b0, 4) | ? | — | 3546 | 3588 | 42 |
| red | (register, 0x40b0, 4) | ? | — | 3573 | 3591 | 18 |
| red | (register, 0x40b0, 4) | ? | — | 3586 | 3588 | 2 |
| green | (unique, 0x81f00, 4) | ? | — | 896 | 3579 | 2683 |
| green | (unique, 0x100003f7, 4) | ? | — | 3505 | 4060 | 555 |
| green | (unique, 0x1000040f, 4) | ? | — | 3576 | 4066 | 490 |
| green | (unique, 0x10000413, 4) | ? | — | 3585 | 4067 | 482 |
| green | (unique, 0x10000417, 4) | ? | — | 3585 | 4068 | 483 |
| green | (register, 0x4000, 4) | ? | — | 3593 | 3594 | 1 |
| green | (register, 0x4018, 4) | ? | — | 49 | 3953 | 3904 |
| green | (register, 0x4098, 4) | ? | — | 3594 | 4075 | 481 |
| green | (register, 0x4098, 4) | ? | — | 1993 | 3505 | 1512 |
| green | (register, 0x4098, 4) | ? | — | 1992 | 3501 | 1509 |
| green | (register, 0x4098, 4) | ? | — | 1985 | 3439 | 1454 |
| green | (register, 0x4098, 4) | ? | — | 403 | 4061 | 3658 |
| green | (register, 0x4098, 4) | ? | — | 3439 | 4064 | 625 |
| green | (register, 0x4098, 4) | ? | — | 3499 | 3501 | 2 |
| green | (register, 0x4098, 4) | ? | — | 3500 | 3501 | 1 |
| green | (register, 0x4098, 4) | ? | — | 3503 | 3505 | 2 |
| green | (register, 0x4098, 4) | ? | — | 3504 | 3505 | 1 |
| green | (register, 0x4098, 4) | ? | — | 3557 | 3585 | 28 |
| green | (register, 0x4098, 4) | ? | — | 3547 | 3576 | 29 |
| green | (register, 0x4098, 4) | ? | — | 3557 | 3579 | 22 |
| green | (register, 0x4098, 4) | ? | — | 3574 | 3576 | 2 |
| blue | (unique, 0x50c00, 4) | ? | — | 943 | 4070 | 3127 |
| blue | (unique, 0x81f00, 4) | ? | — | 904 | 3564 | 2660 |
| blue | (unique, 0x81f00, 4) | ? | — | 1025 | 4071 | 3046 |
| blue | (unique, 0x1000040b, 4) | ? | — | 3561 | 4065 | 504 |
| blue | (register, 0x4000, 4) | ? | — | 3581 | 3582 | 1 |
| blue | (register, 0x4020, 4) | ? | — | 48 | 3953 | 3905 |
| blue | (register, 0x40a8, 4) | ? | — | 3582 | 4077 | 495 |
| blue | (register, 0x40a8, 4) | ? | — | 1991 | 3498 | 1507 |
| blue | (register, 0x40a8, 4) | ? | — | 398 | 3538 | 3140 |
| blue | (register, 0x40a8, 4) | ? | — | 3496 | 3498 | 2 |
| blue | (register, 0x40a8, 4) | ? | — | 3497 | 3498 | 1 |
| blue | (register, 0x40a8, 4) | ? | — | 3538 | 3569 | 31 |
| blue | (register, 0x40a8, 4) | ? | — | 3538 | 3561 | 23 |
| blue | (register, 0x40a8, 4) | ? | — | 3538 | 3564 | 26 |
| blue | (register, 0x40a8, 4) | ? | — | 3559 | 3561 | 2 |
| alpha | (unique, 0x50c00, 4) | ? | — | 880 | 3510 | 2630 |
| alpha | (unique, 0x50c00, 4) | ? | — | 1027 | 3508 | 2481 |
| alpha | (unique, 0x10000109, 4) | ? | — | 3513 | 3528 | 15 |
| alpha | (unique, 0x10000119, 4) | ? | — | 3509 | 3532 | 23 |
| alpha | (unique, 0x1000013d, 4) | ? | — | 3545 | 3939 | 394 |
| alpha | (unique, 0x10000184, 4) | ? | — | 3513 | 3939 | 426 |
| alpha | (unique, 0x100003eb, 4) | ? | — | 3437 | 4057 | 620 |
| alpha | (unique, 0x100003ef, 4) | ? | — | 3437 | 4058 | 621 |
| alpha | (register, 0x4028, 4) | ? | — | 3508 | 3545 | 37 |
| alpha | (register, 0x40a0, 4) | ? | — | 1984 | 3437 | 1453 |
| alpha | (register, 0x40a0, 4) | ? | — | 387 | 4057 | 3670 |
| alpha | (register, 0x40a0, 4) | ? | — | 3511 | 3512 | 1 |
| alpha | (register, 0x40a0, 4) | ? | — | 3510 | 3511 | 1 |
| alpha | (register, 0x40a0, 4) | ? | — | 3509 | 3939 | 430 |
| alpha | (register, 0x40a0, 4) | ? | — | 3508 | 3512 | 4 |
| alpha | (register, 0x40a0, 4) | ? | — | 3508 | 3534 | 26 |
| alpha | (register, 0x40a0, 4) | ? | — | 3512 | 3549 | 37 |
| encoding | (unique, 0x48f00, 4) | ? | — | 142 | 3262 | 3120 |
| encoding | (unique, 0x48f00, 4) | ? | — | 221 | 3262 | 3041 |
| encoding | (register, 0x4030, 4) | ? | — | 273 | 3263 | 2990 |
| encoding | (register, 0x4030, 4) | ? | — | 268 | 3263 | 2995 |
| encoding | (register, 0x4030, 4) | ? | — | 127 | 3262 | 3135 |
| encoding | (register, 0x4030, 4) | ? | — | 3263 | 3266 | 3 |
| encoding | (register, 0x4030, 4) | ? | — | 3263 | 3265 | 2 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 135 | 911 | 776 |
| uVar4 | (unique, 0x24300, 4) | ? | — | 120 | 1098 | 978 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 51 | 120 | 69 |
| uVar4 | (unique, 0x55e00, 4) | ? | — | 572 | 4031 | 3459 |
| uVar4 | (unique, 0x55e00, 4) | ? | — | 314 | 4022 | 3708 |
| bVar5 | (unique, 0x10000189, 1) | ? | — | 757 | 3946 | 3189 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 57 | 3972 | 3915 |
| bVar2 | (unique, 0x10000177, 1) | ? | — | 1074 | 3935 | 2861 |
| bVar2 | (unique, 0x1000018b, 1) | ? | — | 3935 | 3944 | 9 |
| bVar2 | (unique, 0x1000018c, 1) | ? | — | 3935 | 3945 | 10 |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 1732 | 4024 | 2292 |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 1734 | 4008 | 2274 |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 1730 | 4011 | 2281 |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 442 | 1730 | 1288 |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 444 | 1730 | 1286 |
| lVar3 | (unique, 0x100003cb, 8) | ? | — | 1732 | 4053 | 2321 |
| lVar3 | (unique, 0x100003d3, 8) | ? | — | 1732 | 4054 | 2322 |
| lVar3 | (unique, 0x100003db, 8) | ? | — | 1734 | 4055 | 2321 |
| lVar3 | (unique, 0x100003e3, 8) | ? | — | 1734 | 4056 | 2322 |
| pVar8 | (register, 0x4000, 2) | ? | — | 1119 | 3599 | 2480 |
| pVar9 | (register, 0x4000, 2) | ? | — | 1132 | 3593 | 2461 |
| bVar6 | (register, 0x108, 1) | ? | — | 3952 | 3974 | 22 |
| bVar7 | (register, 0x108, 1) | ? | — | 3953 | 3974 | 21 |
| pVar12 | (unique, 0x48f00, 4) | ? | — | 157 | 217 | 60 |
| pVar12 | (unique, 0x48f00, 4) | ? | — | 1091 | 1145 | 54 |
| pVar12 | (register, 0x4000, 4) | ? | — | 217 | 219 | 2 |
| uVar13 | (unique, 0x5a100, 4) | ? | — | 426 | 3425 | 2999 |
| uVar13 | (unique, 0x5a100, 4) | ? | — | 629 | 3423 | 2794 |
| uVar13 | (unique, 0x10000180, 4) | ? | — | 3372 | 4065 | 693 |
| uVar13 | (unique, 0x10000437, 4) | ? | — | 3938 | 4076 | 138 |
| uVar13 | (unique, 0x1000043b, 4) | ? | — | 3938 | 4077 | 139 |
| uVar13 | (register, 0x4040, 4) | ? | — | 3425 | 4095 | 670 |
| uVar13 | (register, 0x4040, 4) | ? | — | 3424 | 4084 | 660 |
| uVar13 | (register, 0x4040, 4) | ? | — | 3423 | 3424 | 1 |
| uVar13 | (register, 0x4040, 4) | ? | — | 298 | 3425 | 3127 |
| uVar13 | (register, 0x40a8, 4) | ? | — | 928 | 3372 | 2444 |
| uVar13 | (register, 0x40a8, 4) | ? | — | 3369 | 3372 | 3 |
| pVar10 | (register, 0x4000, 2) | ? | — | 1145 | 3581 | 2436 |
| iVar11 | (unique, 0x51400, 4) | ? | — | 931 | 952 | 21 |
| iVar11 | (register, 0x4000, 4) | ? | — | 161 | 162 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 207 | 208 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| display | png_image_read_control * | 1 |
| ip | typedef png_uint_32 dword | 1 |
| red | typedef png_uint_32 dword | 19 |
| green | typedef png_uint_32 dword | 21 |
| blue | typedef png_uint_32 dword | 15 |
| alpha | typedef png_uint_32 dword | 17 |
| encoding | int | 7 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar16 | (unique, 0x1000017c, 4) | 0x397db8 | COPY@0x397db8, MULTIEQUAL@0x397b54 |
| uVar16 | (register, 0x4048, 4) | 0x397e64 | INT_RIGHT@0x397e6c |
| uVar16 | (register, 0x4098, 4) | 0x397b54 | INT_MULT@0x397b60 |
| uVar17 | (register, 0x4048, 8) | 0x397d18 | INT_ADD@0x397d18 |
| uVar14 | (register, 0x4040, 4) | 0x397e64 | INT_RIGHT@0x397e64 |
| uVar19 | (unique, 0x10000178, 4) | 0x397db8 | COPY@0x397db8, MULTIEQUAL@0x397b54 |
| uVar19 | (register, 0x4058, 4) | 0x397e64 | INT_RIGHT@0x397e68 |
| uVar19 | (register, 0x40b0, 4) | 0x397b54 | INT_MULT@0x397b5c |
| red | (unique, 0x10000407, 4) | 0x397d18 | COPY@0x397d18 |
| red | (register, 0x40b0, 4) | 0x397b50 | COPY@0x397b50 |
| red | (register, 0x40b0, 4) | 0x397e8c | COPY@0x397eac |
| red | (register, 0x40b0, 4) | 0x397be8 | COPY@0x397cd0, COPY@0x397cd0, INT_MULT@0x397c64, MULTIEQUAL@0x397e8c |
| red | (register, 0x40b0, 4) | 0x397be0 | MULTIEQUAL@0x397be8 |
| red | (register, 0x40b0, 4) | 0x397dbc | INT_MULT@0x397e00, MULTIEQUAL@0x397be8 |
| red | (register, 0x40b0, 4) | 0x397e70 | MULTIEQUAL@0x397be8 |
| green | (register, 0x4098, 4) | 0x397b50 | COPY@0x397b50 |
| green | (register, 0x4098, 4) | 0x397eb0 | SUBPIECE@0x397eb0 |
| green | (register, 0x4098, 4) | 0x397e8c | SUBPIECE@0x397ea8 |
| green | (register, 0x4098, 4) | 0x397d1c | SUBPIECE@0x397d1c |
| green | (register, 0x4098, 4) | 0x397be8 | COPY@0x397d14, COPY@0x397cd0, MULTIEQUAL@0x397d1c, INT_MULT@0x397d00, INT_MULT@0x397c60... |
| green | (register, 0x4098, 4) | 0x397be0 | MULTIEQUAL@0x397be8 |
| green | (register, 0x4098, 4) | 0x397dbc | INT_MULT@0x397e04, MULTIEQUAL@0x397be8 |
| green | (register, 0x4098, 4) | 0x397e70 | MULTIEQUAL@0x397be8 |
| blue | (register, 0x40a8, 4) | 0x397b50 | COPY@0x397b50 |
| blue | (register, 0x40a8, 4) | 0x397e8c | SUBPIECE@0x397ea4 |
| blue | (register, 0x40a8, 4) | 0x397be8 | SUBPIECE@0x397ccc, INT_MULT@0x397c5c, MULTIEQUAL@0x397e8c |
| blue | (register, 0x40a8, 4) | 0x397be0 | MULTIEQUAL@0x397be8 |
| blue | (register, 0x40a8, 4) | 0x397dbc | INT_MULT@0x397e08, MULTIEQUAL@0x397be8 |
| blue | (register, 0x40a8, 4) | 0x397e70 | MULTIEQUAL@0x397be8 |
| alpha | (unique, 0x10000184, 4) | 0x397db8 | MULTIEQUAL@0x397b54, MULTIEQUAL@0x397dbc |
| alpha | (register, 0x40a0, 4) | 0x397d18 | SUBPIECE@0x397d18 |
| alpha | (register, 0x40a0, 4) | 0x397be8 | COPY@0x397d14, SUBPIECE@0x397cb8, SUBPIECE@0x397c24, INT_LESS@0x397cf0, INT_EQUAL@0x397... |
| alpha | (register, 0x40a0, 4) | 0x397e70 | MULTIEQUAL@0x397be8 |
| alpha | (register, 0x40a0, 4) | 0x397e64 | MULTIEQUAL@0x397e70 |
| alpha | (register, 0x40a0, 4) | 0x397b50 | MULTIEQUAL@0x397db8 |
| alpha | (register, 0x40a0, 4) | 0x397be0 | MULTIEQUAL@0x397be8 |
| alpha | (register, 0x40a0, 4) | 0x397b54 | INT_MULT@0x397bb8, MULTIEQUAL@0x397be0 |
| alpha | (register, 0x40a0, 4) | 0x397dbc | INT_MULT@0x397e10, MULTIEQUAL@0x397be8 |
| encoding | (register, 0x4030, 4) | 0x397be0 | INT_NOTEQUAL@0x397be0 |
| encoding | (register, 0x4030, 4) | 0x397a9c | BRANCHIND@0x397ab8, MULTIEQUAL@0x397be0 |
| bVar2 | (unique, 0x10000177, 1) | 0x397db8 | CBRANCH@0x397db8 |
| lVar3 | (unique, 0x3b500, 8) | 0x397cb4 | INT_ADD@0x397cb8 |
| lVar3 | (unique, 0x3b500, 8) | 0x397c38 | INT_ADD@0x397c3c |
| lVar3 | (unique, 0x3b500, 8) | 0x397ea0 | INT_ADD@0x397ea8 |
| uVar13 | (unique, 0x10000180, 4) | 0x397db8 | COPY@0x397db8, MULTIEQUAL@0x397b54 |
| uVar13 | (register, 0x4040, 4) | 0x397eb0 | CAST@0x397eb0 |
| uVar13 | (register, 0x4040, 4) | 0x397d1c | CAST@0x397d1c |
| uVar13 | (register, 0x4040, 4) | 0x397d18 | MULTIEQUAL@0x397d1c |
| uVar13 | (register, 0x40a8, 4) | 0x397b54 | INT_MULT@0x397b68 |

### SSA Def-Use Graph

Nodes: 165 | Edges: 477

## Decompiler AST

Nodes: 1086 | Edges: 1085

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x397988 | — |
| block_1 | BlockNode | B1 | 0x3979e8 | — |
| block_2 | BlockNode | B2 | 0x397a08 | — |
| block_3 | BlockNode | B3 | 0x397a1c | — |
| block_4 | BlockNode | B4 | 0x397a24 | — |
| block_5 | BlockNode | B5 | 0x397a40 | — |
| block_6 | BlockNode | B6 | 0x397a50 | — |
| block_7 | BlockNode | B7 | 0x397a54 | — |
| block_8 | BlockNode | B8 | 0x397a80 | — |
| block_9 | BlockNode | B9 | 0x397a9c | — |
| block_10 | BlockNode | B10 | 0x397af0 | — |
| block_11 | BlockNode | B11 | 0x397b48 | — |
| block_12 | BlockNode | B12 | 0x397d24 | — |
| block_13 | BlockNode | B13 | 0x397b50 | — |
| block_14 | BlockNode | B14 | 0x397edc | — |
| block_15 | BlockNode | B15 | 0x397abc | — |
| block_16 | BlockNode | B16 | 0x397ad0 | — |
| block_17 | BlockNode | B17 | 0x397d9c | — |
| block_18 | BlockNode | B18 | 0x397da8 | — |
| block_19 | BlockNode | B19 | 0x397db8 | — |
| block_20 | BlockNode | B20 | 0x397b54 | — |
| block_21 | BlockNode | B21 | 0x397b80 | — |
| block_22 | BlockNode | B22 | 0x397b70 | — |
| block_23 | BlockNode | B23 | 0x397be0 | — |
| block_24 | BlockNode | B24 | 0x397dbc | — |
| block_25 | BlockNode | B25 | 0x397de0 | — |
| block_26 | BlockNode | B26 | 0x397e64 | — |
| block_27 | BlockNode | B27 | 0x397e70 | — |
| block_28 | BlockNode | B28 | 0x397dc0 | — |
| block_29 | BlockNode | B29 | 0x397dcc | — |
| block_30 | BlockNode | B30 | 0x397be8 | — |
| block_31 | BlockNode | B31 | 0x397c84 | — |
| block_32 | BlockNode | B32 | 0x397c9c | — |
| block_33 | BlockNode | B33 | 0x397d14 | — |
| block_34 | BlockNode | B34 | 0x397ca4 | — |
| block_35 | BlockNode | B35 | 0x397cac | — |
| block_36 | BlockNode | B36 | 0x397cb4 | — |
| block_37 | BlockNode | B37 | 0x397cb4 | — |
| block_38 | BlockNode | B38 | 0x397cbc | — |
| block_39 | BlockNode | B39 | 0x397cd0 | — |
| block_40 | BlockNode | B40 | 0x397d18 | — |
| block_41 | BlockNode | B41 | 0x397d1c | — |
| block_42 | BlockNode | B42 | 0x397c08 | — |
| block_43 | BlockNode | B43 | 0x397c20 | — |
| block_44 | BlockNode | B44 | 0x397ce0 | — |
| block_45 | BlockNode | B45 | 0x397ce8 | — |
| block_46 | BlockNode | B46 | 0x397cf4 | — |
| block_47 | BlockNode | B47 | 0x397ed4 | — |
| block_48 | BlockNode | B48 | 0x397cf8 | — |
| block_49 | BlockNode | B49 | 0x397c28 | — |
| block_50 | BlockNode | B50 | 0x397c30 | — |
| block_51 | BlockNode | B51 | 0x397c38 | — |
| block_52 | BlockNode | B52 | 0x397c38 | — |
| block_53 | BlockNode | B53 | 0x397c40 | — |
| block_54 | BlockNode | B54 | 0x397c4c | — |
| block_55 | BlockNode | B55 | 0x397e80 | — |
| block_56 | BlockNode | B56 | 0x397c50 | — |
| block_57 | BlockNode | B57 | 0x397e8c | — |
| block_58 | BlockNode | B58 | 0x397ea0 | — |
| block_59 | BlockNode | B59 | 0x397ea0 | — |
| block_60 | BlockNode | B60 | 0x397eb0 | — |
| stmt_0 | StmtNode | load | 0x3979ac | 0 |
| expr_1 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x10000241, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3979ac | 1 |
| expr_3 | ExprNode | (unique, 0x10000241, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3979b4 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x4020, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3979b8 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (register, 0x4018, 4) | — | — |
| stmt_8 | StmtNode | load | 0x3979bc | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3979bc | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3979c0 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3979c8 | 7 |
| expr_15 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3979c8 | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3979c8 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3979cc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (register, 0x4018, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3979d4 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (register, 0x4020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3979dc | 12 |
| expr_25 | ExprNode | (unique, 0x100000fc, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x3979e8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000381, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3979e8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000381, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3979f4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100003a1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3979f4 | 16 |
| expr_33 | ExprNode | (unique, 0x100003a1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x3979f8 | 17 |
| expr_35 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000231, 8) | — | — |
| stmt_36 | StmtNode | return | 0x3979f8 | 18 |
| expr_37 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3979f8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000231, 8) (const, 0x81678d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x397a00 | 20 |
| expr_41 | ExprNode | (unique, 0x10000172, 1) (const, 0xff, 4), (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x397a04 | 21 |
| expr_43 | ExprNode | None (ram, 0x3979e8, 1), (unique, 0x10000172, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x397a04 | 22 |
| expr_45 | ExprNode | (unique, 0x10000189, 1) (unique, 0x30c00, 1), (unique, 0x100000fc, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x397a08 | 23 |
| expr_47 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x397a08 | 24 |
| expr_49 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x397a0c | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x397a10 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4030, 4), (const, 0x3, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x397a14 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (unique, 0x81f00, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x397a18 | 28 |
| expr_57 | ExprNode | None (ram, 0x397a9c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x397a1c | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x397a1c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x397a20 | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x397a20 | 32 |
| expr_65 | ExprNode | None (ram, 0x397a9c, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | load | 0x397a28 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000389, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x397a28 | 34 |
| expr_69 | ExprNode | (unique, 0x10000389, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x397a2c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003a9, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x397a2c | 36 |
| expr_73 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x397a30 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003c1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x397a30 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4d0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x397a30 | 39 |
| expr_79 | ExprNode | (unique, 0x100003c1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x397a38 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x31cf40, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x397a3c | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x397a3c | 42 |
| expr_85 | ExprNode | None (ram, 0x397d9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x397a4c | 43 |
| expr_87 | ExprNode | (unique, 0x2800, 1) (const, 0x1869f, 4), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x397a4c | 44 |
| expr_89 | ExprNode | None (ram, 0x397a80, 1), (unique, 0x2800, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x397a50 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x397a50 | 46 |
| expr_93 | ExprNode | None (ram, 0x397edc, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x397a64 | 47 |
| expr_95 | ExprNode | (unique, 0x51200, 4) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x397a64 | 48 |
| expr_97 | ExprNode | (unique, 0x51400, 4) (unique, 0x51200, 4), (const, 0x2, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x397a74 | 49 |
| expr_99 | ExprNode | (unique, 0x10000159, 4) (unique, 0x51400, 4), (const, 0x5, 4) | — | — |
| stmt_100 | StmtNode | call | 0x397a78 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (ram, 0x31cf40, 8), (unique, 0x10000159, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x397a7c | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x397a7c | 52 |
| expr_105 | ExprNode | None (ram, 0x397edc, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | store | 0x397a88 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x397a88 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_110 | StmtNode | call | 0x397a8c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfc0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | store | 0x397a90 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x397a90 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_116 | StmtNode | load | 0x397a94 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x397a94 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x397a9c | 60 |
| expr_121 | ExprNode | (register, 0x4030, 4) (register, 0x4030, 4), (unique, 0x48f00, 4), (unique, 0... | — | — |
| stmt_122 | StmtNode | branch | 0x397ab8 | 61 |
| expr_123 | ExprNode | None (register, 0x4030, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x397abc | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x397acc | 63 |
| expr_127 | ExprNode | None (ram, 0x397e70, 1), (unique, 0x100001a1, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x397acc | 64 |
| expr_129 | ExprNode | (unique, 0x100001a1, 1) (register, 0x108, 1), (unique, 0x100001a3, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x397acc | 65 |
| expr_131 | ExprNode | (unique, 0x100001a3, 1) (unique, 0x30c00, 1), (unique, 0x100001a5, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x397acc | 66 |
| expr_133 | ExprNode | (unique, 0x100001a5, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | load | 0x397ad8 | 67 |
| expr_135 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x397ad8 | 68 |
| expr_137 | ExprNode | (register, 0x40b0, 4) (unique, 0x4a900, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x397ad8 | 69 |
| expr_139 | ExprNode | (register, 0x40b0, 4) (unique, 0x4a900, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x397ad8 | 70 |
| expr_141 | ExprNode | (unique, 0x100001a9, 8) (const, 0x0, 8), (const, 0x8149a4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x397ad8 | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a9, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_144 | StmtNode | load | 0x397adc | 72 |
| expr_145 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x397adc | 73 |
| expr_147 | ExprNode | (register, 0x4098, 4) (unique, 0x4a900, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x397adc | 74 |
| expr_149 | ExprNode | (register, 0x4098, 4) (unique, 0x4a900, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x397adc | 75 |
| expr_151 | ExprNode | (unique, 0x100001b1, 8) (const, 0x0, 8), (const, 0x8149a4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x397adc | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b1, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_154 | StmtNode | load | 0x397ae0 | 77 |
| expr_155 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x397ae0 | 78 |
| expr_157 | ExprNode | (register, 0x40a8, 4) (unique, 0x4a900, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x397ae0 | 79 |
| expr_159 | ExprNode | (register, 0x40a8, 4) (unique, 0x4a900, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x397ae0 | 80 |
| expr_161 | ExprNode | (unique, 0x100001b9, 8) (const, 0x0, 8), (const, 0x8149a4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x397ae0 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b9, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | assignment | 0x397ae4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000109, 4) (register, 0x4028, 4), (const, 0x101, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x397ae8 | 83 |
| expr_167 | ExprNode | None (ram, 0x397b54, 1), (unique, 0x10000189, 1) | — | — |
| stmt_168 | StmtNode | load | 0x397af4 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x397af4 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x397af8 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x397b04 | 87 |
| expr_175 | ExprNode | (unique, 0x1000010d, 4) (register, 0x4010, 4), (const, 0x101, 4) | — | — |
| stmt_176 | StmtNode | call | 0x397b10 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 2) (ram, 0x325510, 8), (unique, 0x1000010d, 4), (unique, 0... | — | — |
| stmt_178 | StmtNode | assignment | 0x397b10 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x397b18 | 90 |
| expr_181 | ExprNode | (unique, 0x10000111, 4) (register, 0x4018, 4), (const, 0x101, 4) | — | — |
| stmt_182 | StmtNode | call | 0x397b20 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 2) (ram, 0x325510, 8), (unique, 0x10000111, 4), (unique, 0... | — | — |
| stmt_184 | StmtNode | assignment | 0x397b20 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x397b28 | 93 |
| expr_187 | ExprNode | (unique, 0x10000115, 4) (register, 0x4020, 4), (const, 0x101, 4) | — | — |
| stmt_188 | StmtNode | call | 0x397b30 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 2) (ram, 0x325510, 8), (unique, 0x10000115, 4), (unique, 0... | — | — |
| stmt_190 | StmtNode | assignment | 0x397b30 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x397b3c | 96 |
| expr_193 | ExprNode | (unique, 0x1000018d, 1) (register, 0x108, 1), (unique, 0x10000189, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x397b44 | 97 |
| expr_195 | ExprNode | None (ram, 0x397d24, 1), (unique, 0x1000018d, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x397b4c | 98 |
| expr_197 | ExprNode | (unique, 0x10000119, 4) (register, 0x4028, 4), (const, 0x101, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x397b50 | 99 |
| expr_199 | ExprNode | (register, 0x40a0, 4) (register, 0x4028, 4), (unique, 0x10000119, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x397b50 | 100 |
| expr_201 | ExprNode | (register, 0x40a8, 4) (register, 0x4020, 4), (register, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x397b50 | 101 |
| expr_203 | ExprNode | (register, 0x4098, 4) (register, 0x4018, 4), (register, 0x4000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x397b50 | 102 |
| expr_205 | ExprNode | (register, 0x40b0, 4) (register, 0x4010, 4), (register, 0x4000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x397b50 | 103 |
| expr_207 | ExprNode | (unique, 0x1000018b, 1) (unique, 0x10000198, 1), (unique, 0x10000199, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x397b50 | 104 |
| expr_209 | ExprNode | (unique, 0x10000198, 1) (unique, 0x30c00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x397b50 | 105 |
| expr_211 | ExprNode | (unique, 0x10000199, 1) (unique, 0x1000019a, 1), (unique, 0x1000019b, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x397b50 | 106 |
| expr_213 | ExprNode | (unique, 0x1000019a, 1) (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x397b50 | 107 |
| expr_215 | ExprNode | (unique, 0x1000019b, 1) (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x397b50 | 108 |
| expr_217 | ExprNode | (unique, 0x1000042b, 4) (register, 0x40b0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x397b50 | 109 |
| expr_219 | ExprNode | (unique, 0x10000433, 4) (register, 0x4098, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x397b50 | 110 |
| expr_221 | ExprNode | (unique, 0x1000043b, 4) (register, 0x40a8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x397b54 | 111 |
| expr_223 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x10000178, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x397b54 | 112 |
| expr_225 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x1000017c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x397b54 | 113 |
| expr_227 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x10000180, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x397b54 | 114 |
| expr_229 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000109, 4), (unique, 0x10000184, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x397b5c | 115 |
| expr_231 | ExprNode | (unique, 0x55e00, 4) (register, 0x40b0, 4), (const, 0x1b38, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x397b60 | 116 |
| expr_233 | ExprNode | (unique, 0x51200, 4) (register, 0x4098, 4), (const, 0x5b8a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x397b60 | 117 |
| expr_235 | ExprNode | (unique, 0x51400, 4) (unique, 0x55e00, 4), (unique, 0x51200, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x397b68 | 118 |
| expr_237 | ExprNode | (unique, 0x51200, 4) (register, 0x40a8, 4), (const, 0x93e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x397b68 | 119 |
| expr_239 | ExprNode | (unique, 0x51400, 4) (unique, 0x51400, 4), (unique, 0x51200, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x397b6c | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x397b6c | 121 |
| expr_243 | ExprNode | None (ram, 0x397b80, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x397b70 | 122 |
| expr_245 | ExprNode | (unique, 0x23300, 4) (unique, 0x51400, 4), (const, 0x4000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x397b74 | 123 |
| expr_247 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23300, 4), (const, 0xf, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x397b78 | 124 |
| expr_249 | ExprNode | (register, 0x4030, 4) (const, 0x2, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x397b7c | 125 |
| expr_251 | ExprNode | None (ram, 0x397bd8, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x397b7c | 126 |
| expr_253 | ExprNode | (unique, 0x10000413, 4) (unique, 0x50c00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x397b7c | 127 |
| expr_255 | ExprNode | (unique, 0x1000041f, 4) (unique, 0x50c00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x397b80 | 128 |
| expr_257 | ExprNode | (unique, 0x22f00, 4) (unique, 0x51400, 4), (const, 0x80, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x397b8c | 129 |
| expr_259 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x397b9c | 130 |
| expr_261 | ExprNode | (unique, 0x1000011d, 4) (unique, 0x50c00, 4), (const, 0xff, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x397ba0 | 131 |
| expr_263 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000011d, 4), (const, 0x40, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x397ba4 | 132 |
| expr_265 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x16, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x397ba8 | 133 |
| expr_267 | ExprNode | (unique, 0xab00, 8) (unique, 0x50c00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x397ba8 | 134 |
| expr_269 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f9, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_270 | StmtNode | load | 0x397ba8 | 135 |
| expr_271 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x397ba8 | 136 |
| expr_273 | ExprNode | (unique, 0x100001f9, 8) (const, 0x0, 8), (const, 0x814fa4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x397bac | 137 |
| expr_275 | ExprNode | (unique, 0xab00, 8) (unique, 0x50c00, 4) | — | — |
| stmt_276 | StmtNode | load | 0x397bac | 138 |
| expr_277 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x397bac | 139 |
| expr_279 | ExprNode | (unique, 0x100001c1, 8) (const, 0x0, 8), (const, 0x814ba4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x397bac | 140 |
| expr_281 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c1, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_282 | StmtNode | assignment | 0x397bb4 | 141 |
| expr_283 | ExprNode | (unique, 0x81900, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x397bb4 | 142 |
| expr_285 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x7fff, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x397bb8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000121, 4) (register, 0x40a0, 4), (const, 0xff, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x397bc0 | 144 |
| expr_289 | ExprNode | (unique, 0x55e00, 4) (unique, 0x81f00, 4), (register, 0x4050, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x397bc0 | 145 |
| expr_291 | ExprNode | (register, 0x4050, 4) (unique, 0x4a300, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x397bc4 | 146 |
| expr_293 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000121, 4), (const, 0x807f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x397bc8 | 147 |
| expr_295 | ExprNode | (unique, 0x7f00, 4) (unique, 0x55e00, 4), (const, 0xc, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x397bc8 | 148 |
| expr_297 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (unique, 0x7f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x397bc8 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 4) (unique, 0x4a900, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x397bcc | 150 |
| expr_301 | ExprNode | (unique, 0x81900, 4) (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x397bcc | 151 |
| expr_303 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x397bd0 | 152 |
| expr_305 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x10, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x397bd4 | 153 |
| expr_307 | ExprNode | (register, 0x4030, 4) (const, 0x1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x397bd4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000417, 4) (unique, 0x81f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x397bd4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000423, 4) (unique, 0x81f00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x397be0 | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (register, 0x4030, 4), (unique, 0x22f00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x397be0 | 157 |
| expr_315 | ExprNode | (register, 0x4030, 4) (register, 0x4030, 4), (register, 0x4030, 4), (register... | — | — |
| stmt_316 | StmtNode | assignment | 0x397be0 | 158 |
| expr_317 | ExprNode | (register, 0x40a0, 4) (register, 0x4028, 4), (register, 0x40a0, 4), (unique, ... | — | — |
| stmt_318 | StmtNode | assignment | 0x397be0 | 159 |
| expr_319 | ExprNode | (register, 0x40a8, 4) (register, 0x4020, 4), (unique, 0x50c00, 4), (unique, 0... | — | — |
| stmt_320 | StmtNode | assignment | 0x397be0 | 160 |
| expr_321 | ExprNode | (register, 0x4098, 4) (register, 0x4018, 4), (unique, 0x10000413, 4), (unique... | — | — |
| stmt_322 | StmtNode | assignment | 0x397be0 | 161 |
| expr_323 | ExprNode | (register, 0x40b0, 4) (register, 0x4010, 4), (unique, 0x1000041f, 4), (unique... | — | — |
| stmt_324 | StmtNode | branch | 0x397be4 | 162 |
| expr_325 | ExprNode | None (ram, 0x397dcc, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | load | 0x397be8 | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x397be8 | 164 |
| expr_329 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_330 | StmtNode | assignment | 0x397be8 | 165 |
| expr_331 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_332 | StmtNode | assignment | 0x397be8 | 166 |
| expr_333 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4), (register... | — | — |
| stmt_334 | StmtNode | assignment | 0x397be8 | 167 |
| expr_335 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4), (register... | — | — |
| stmt_336 | StmtNode | assignment | 0x397be8 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x14, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x397bf0 | 169 |
| expr_339 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (const, 0x21, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x397bf4 | 170 |
| expr_341 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x397bf8 | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 4), (const, 0x21, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x397bfc | 172 |
| expr_345 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x397c00 | 173 |
| expr_347 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x2, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x397c04 | 174 |
| expr_349 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x397c04 | 175 |
| expr_351 | ExprNode | None (ram, 0x397c84, 1), (unique, 0x31500, 1) | — | — |
| stmt_352 | StmtNode | load | 0x397c08 | 176 |
| expr_353 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x397c08 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x397c0c | 178 |
| expr_357 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x397c10 | 179 |
| expr_359 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x397c14 | 180 |
| expr_361 | ExprNode | (unique, 0x55e00, 4) (unique, 0x22f00, 4), (register, 0x4008, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x397c18 | 181 |
| expr_363 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002e9, 8), (const, 0x2, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x397c18 | 182 |
| expr_365 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100002f1, 8), (const, 0x2, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x397c18 | 183 |
| expr_367 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002f9, 8), (const, 0x2, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x397c18 | 184 |
| expr_369 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x10000301, 8), (const, 0x2, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x397c18 | 185 |
| expr_371 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000309, 8), (const, 0x2, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x397c18 | 186 |
| expr_373 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x55e00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x397c18 | 187 |
| expr_375 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x55e00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x397c18 | 188 |
| expr_377 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x55e00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x397c18 | 189 |
| expr_379 | ExprNode | (unique, 0x10000301, 8) (unique, 0x55e00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x397c18 | 190 |
| expr_381 | ExprNode | (unique, 0x10000309, 8) (unique, 0x55e00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x397c1c | 191 |
| expr_383 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x397c1c | 192 |
| expr_385 | ExprNode | None (ram, 0x397ce8, 1), (unique, 0x31500, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x397c20 | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x397c24 | 194 |
| expr_389 | ExprNode | None (ram, 0x397ce0, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x397c24 | 195 |
| expr_391 | ExprNode | (unique, 0x74c00, 2) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x397c28 | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x397c2c | 197 |
| expr_395 | ExprNode | None (ram, 0x397c40, 1), (register, 0x108, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x397c30 | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 4), (const, 0x21, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x397c34 | 199 |
| expr_399 | ExprNode | (register, 0x4060, 8) (const, 0x6, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x397c38 | 200 |
| expr_401 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x397c38 | 201 |
| expr_403 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x397c38 | 202 |
| expr_405 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003db, 8), (unique, 0x100003e3, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x397c38 | 203 |
| expr_407 | ExprNode | (unique, 0x100003db, 8) (unique, 0x3b500, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x397c38 | 204 |
| expr_409 | ExprNode | (unique, 0x100003e3, 8) (register, 0x4060, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x397c3c | 205 |
| expr_411 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x10000493, 8), (unique, 0x10000299, 8) | — | — |
| stmt_412 | StmtNode | store | 0x397c3c | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x397c3c | 207 |
| expr_415 | ExprNode | (unique, 0x10000299, 8) (unique, 0x3b500, 8), (unique, 0x100002c1, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x397c3c | 208 |
| expr_417 | ExprNode | (unique, 0x10000493, 8) (register, 0x4068, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x397c3c | 209 |
| expr_419 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000049b, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x397c48 | 210 |
| expr_421 | ExprNode | (unique, 0x1d00, 1) (register, 0x40a0, 4), (const, 0xffff, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x397c48 | 211 |
| expr_423 | ExprNode | None (ram, 0x397e8c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x397c4c | 212 |
| expr_425 | ExprNode | (unique, 0x31500, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x397c4c | 213 |
| expr_427 | ExprNode | None (ram, 0x397e80, 1), (unique, 0x31500, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x397c5c | 214 |
| expr_429 | ExprNode | (unique, 0x51200, 4) (register, 0x40a8, 4), (register, 0x40a0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x397c5c | 215 |
| expr_431 | ExprNode | (unique, 0x51400, 4) (unique, 0x51200, 4), (const, 0x7fff, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x397c60 | 216 |
| expr_433 | ExprNode | (unique, 0x51200, 4) (register, 0x4098, 4), (register, 0x40a0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x397c60 | 217 |
| expr_435 | ExprNode | (unique, 0x51400, 4) (unique, 0x51200, 4), (const, 0x7fff, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x397c64 | 218 |
| expr_437 | ExprNode | (unique, 0x51200, 4) (register, 0x40b0, 4), (register, 0x40a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3979ac | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x10000241, 8) | exact |
| 1 | 0x3979ac | (unique, 0x10000241, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3979b4 | (register, 0x40a8, 8) = int_zext((register, 0x4020, 4)) | (register, 0x40a8, 8) | (register, 0x4020, 4) | inferred |
| 3 | 0x3979b8 | (register, 0x4098, 8) = int_zext((register, 0x4018, 4)) | (register, 0x4098, 8) | (register, 0x4018, 4) | inferred |
| 4 | 0x3979bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x3979bc | (unique, 0xc000, 8) = ptrsub((register, 0x40d0, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x3979c0 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 7 | 0x3979c8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 8 | 0x3979c8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 9 | 0x3979c8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3979cc | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (register, 0x4018, 4) | inferred |
| 11 | 0x3979d4 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (register, 0x4020, 4) | inferred |
| 12 | 0x3979dc | (unique, 0x100000fc, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000fc, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 13 | 0x3979e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000381, 8) | exact |
| 14 | 0x3979e8 | (unique, 0x10000381, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3979f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100003a1, 8) | exact |
| 16 | 0x3979f4 | (unique, 0x100003a1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3979f8 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000231, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000231, 8) | inferred |
| 18 | 0x3979f8 | return  |  | (const, 0x1, 4) | inferred |
| 19 | 0x3979f8 | (unique, 0x10000231, 8) = copy((const, 0x81678d, 8)) | (unique, 0x10000231, 8) | (const, 0x81678d, 8) | inferred |
| 20 | 0x397a00 | (unique, 0x10000172, 1) = int_less((const, 0xff, 4), (register, 0x4008, 4)) | (unique, 0x10000172, 1) | (const, 0xff, 4), (register, 0x4008, 4) | inferred |
| 21 | 0x397a04 | if ((unique, 0x10000172, 1)) goto (ram, 0x3979e8, 1) |  | (ram, 0x3979e8, 1), (unique, 0x10000172, 1) | inferred |
| 22 | 0x397a04 | (unique, 0x10000189, 1) = bool_and((unique, 0x30c00, 1), (unique, 0x100000fc, 1)) | (unique, 0x10000189, 1) | (unique, 0x30c00, 1), (unique, 0x100000fc, 1) | inferred |
| 23 | 0x397a08 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 24 | 0x397a08 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 25 | 0x397a0c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 26 | 0x397a10 | (register, 0x108, 1) = int_equal((register, 0x4030, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4030, 4), (const, 0x3, 4) | inferred |
| 27 | 0x397a14 | (unique, 0x22f00, 4) = (unique, 0x81f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x81f00, 4), (const, 0x1, 4) | exact |
| 28 | 0x397a18 | if ((register, 0x108, 1)) goto (ram, 0x397a9c, 1) |  | (ram, 0x397a9c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x397a1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x397a1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 31 | 0x397a20 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x397a20 | if ((unique, 0x31300, 1)) goto (ram, 0x397a9c, 1) |  | (ram, 0x397a9c, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x397a28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000389, 8) | exact |
| 34 | 0x397a28 | (unique, 0x10000389, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x397a2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003a9, 8) | exact |
| 36 | 0x397a2c | (unique, 0x100003a9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x397a30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003c1, 8) | exact |
| 38 | 0x397a30 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4d0, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4d0, 8) | inferred |
| 39 | 0x397a30 | (unique, 0x100003c1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x397a38 | (register, 0x4000, 4) = (ram, 0x31cf40, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x31cf40, 8), (unique, 0x48f00, 4) | inferred |
| 41 | 0x397a3c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 42 | 0x397a3c | if ((unique, 0x31500, 1)) goto (ram, 0x397d9c, 1) |  | (ram, 0x397d9c, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x397a4c | (unique, 0x2800, 1) = int_sless((const, 0x1869f, 4), (unique, 0x48f00, 4)) | (unique, 0x2800, 1) | (const, 0x1869f, 4), (unique, 0x48f00, 4) | inferred |
| 44 | 0x397a4c | if ((unique, 0x2800, 1)) goto (ram, 0x397a80, 1) |  | (ram, 0x397a80, 1), (unique, 0x2800, 1) | inferred |
| 45 | 0x397a50 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x397a50 | if ((unique, 0x31500, 1)) goto (ram, 0x397edc, 1) |  | (ram, 0x397edc, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x397a64 | (unique, 0x51200, 4) = int_mult((unique, 0x48f00, 4), (const, 0xb, 4)) | (unique, 0x51200, 4) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 48 | 0x397a64 | (unique, 0x51400, 4) = (unique, 0x51200, 4) + (const, 0x2, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (const, 0x2, 4) | exact |
| 49 | 0x397a74 | (unique, 0x10000159, 4) = int_sdiv((unique, 0x51400, 4), (const, 0x5, 4)) | (unique, 0x10000159, 4) | (unique, 0x51400, 4), (const, 0x5, 4) | inferred |
| 50 | 0x397a78 | (register, 0x4000, 4) = (ram, 0x31cf40, 8)((unique, 0x10000159, 4)) | (register, 0x4000, 4) | (ram, 0x31cf40, 8), (unique, 0x10000159, 4) | inferred |
| 51 | 0x397a7c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 52 | 0x397a7c | if ((unique, 0x31500, 1)) goto (ram, 0x397edc, 1) |  | (ram, 0x397edc, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x397a88 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 54 | 0x397a88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 55 | 0x397a8c | (register, 0x4000, 4) = (ram, 0x32bfc0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x32bfc0, 8), (unique, 0x48f00, 4) | inferred |
| 56 | 0x397a90 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 57 | 0x397a90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 58 | 0x397a94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x397a94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 60 | 0x397a9c | (register, 0x4030, 4) = phi((register, 0x4030, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 61 | 0x397ab8 | goto *((register, 0x4030, 4)) |  | (register, 0x4030, 4) | inferred |
| 62 | 0x397abc | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 63 | 0x397acc | if ((unique, 0x100001a1, 1)) goto (ram, 0x397e70, 1) |  | (ram, 0x397e70, 1), (unique, 0x100001a1, 1) | inferred |
| 64 | 0x397acc | (unique, 0x100001a1, 1) = bool_or((register, 0x108, 1), (unique, 0x100001a3, 1)) | (unique, 0x100001a1, 1) | (register, 0x108, 1), (unique, 0x100001a3, 1) | inferred |
| 65 | 0x397acc | (unique, 0x100001a3, 1) = bool_and((unique, 0x30c00, 1), (unique, 0x100001a5, 1)) | (unique, 0x100001a3, 1) | (unique, 0x30c00, 1), (unique, 0x100001a5, 1) | inferred |
| 66 | 0x397acc | (unique, 0x100001a5, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100001a5, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 67 | 0x397ad8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 68 | 0x397ad8 | (register, 0x40b0, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x40b0, 4) | (unique, 0x4a900, 2) | inferred |
| 69 | 0x397ad8 | (register, 0x40b0, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x40b0, 4) | (unique, 0x4a900, 2) | inferred |
| 70 | 0x397ad8 | (unique, 0x100001a9, 8) = ptrsub((const, 0x0, 8), (const, 0x8149a4, 8)) | (unique, 0x100001a9, 8) | (const, 0x0, 8), (const, 0x8149a4, 8) | inferred |
| 71 | 0x397ad8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a9, 8), (register, 0x40b0, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a9, 8), (register, 0x40b0, 8), (const, 0x2, 8) | inferred |
| 72 | 0x397adc | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 73 | 0x397adc | (register, 0x4098, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4098, 4) | (unique, 0x4a900, 2) | inferred |
| 74 | 0x397adc | (register, 0x4098, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4098, 4) | (unique, 0x4a900, 2) | inferred |
| 75 | 0x397adc | (unique, 0x100001b1, 8) = ptrsub((const, 0x0, 8), (const, 0x8149a4, 8)) | (unique, 0x100001b1, 8) | (const, 0x0, 8), (const, 0x8149a4, 8) | inferred |
| 76 | 0x397adc | (unique, 0xe300, 8) = ptradd((unique, 0x100001b1, 8), (register, 0x4098, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b1, 8), (register, 0x4098, 8), (const, 0x2, 8) | inferred |
| 77 | 0x397ae0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 78 | 0x397ae0 | (register, 0x40a8, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x40a8, 4) | (unique, 0x4a900, 2) | inferred |
| 79 | 0x397ae0 | (register, 0x40a8, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x40a8, 4) | (unique, 0x4a900, 2) | inferred |
| 80 | 0x397ae0 | (unique, 0x100001b9, 8) = ptrsub((const, 0x0, 8), (const, 0x8149a4, 8)) | (unique, 0x100001b9, 8) | (const, 0x0, 8), (const, 0x8149a4, 8) | inferred |
| 81 | 0x397ae0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b9, 8), (register, 0x40a8, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b9, 8), (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 82 | 0x397ae4 | (unique, 0x10000109, 4) = int_mult((register, 0x4028, 4), (const, 0x101, 4)) | (unique, 0x10000109, 4) | (register, 0x4028, 4), (const, 0x101, 4) | inferred |
| 83 | 0x397ae8 | if ((unique, 0x10000189, 1)) goto (ram, 0x397b54, 1) |  | (ram, 0x397b54, 1), (unique, 0x10000189, 1) | inferred |
| 84 | 0x397af4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x397af4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 86 | 0x397af8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 87 | 0x397b04 | (unique, 0x1000010d, 4) = int_mult((register, 0x4010, 4), (const, 0x101, 4)) | (unique, 0x1000010d, 4) | (register, 0x4010, 4), (const, 0x101, 4) | inferred |
| 88 | 0x397b10 | (register, 0x4000, 2) = (ram, 0x325510, 8)((unique, 0x1000010d, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 2) | (ram, 0x325510, 8), (unique, 0x1000010d, 4), (unique, 0x48f00, 4) | inferred |
| 89 | 0x397b10 | (register, 0x4000, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 4) | (register, 0x4000, 2) | inferred |
| 90 | 0x397b18 | (unique, 0x10000111, 4) = int_mult((register, 0x4018, 4), (const, 0x101, 4)) | (unique, 0x10000111, 4) | (register, 0x4018, 4), (const, 0x101, 4) | inferred |
| 91 | 0x397b20 | (register, 0x4000, 2) = (ram, 0x325510, 8)((unique, 0x10000111, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 2) | (ram, 0x325510, 8), (unique, 0x10000111, 4), (unique, 0x48f00, 4) | inferred |
| 92 | 0x397b20 | (register, 0x4000, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 4) | (register, 0x4000, 2) | inferred |
| 93 | 0x397b28 | (unique, 0x10000115, 4) = int_mult((register, 0x4020, 4), (const, 0x101, 4)) | (unique, 0x10000115, 4) | (register, 0x4020, 4), (const, 0x101, 4) | inferred |
| 94 | 0x397b30 | (register, 0x4000, 2) = (ram, 0x325510, 8)((unique, 0x10000115, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 2) | (ram, 0x325510, 8), (unique, 0x10000115, 4), (unique, 0x48f00, 4) | inferred |
| 95 | 0x397b30 | (register, 0x4000, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 4) | (register, 0x4000, 2) | inferred |
| 96 | 0x397b3c | (unique, 0x1000018d, 1) = bool_or((register, 0x108, 1), (unique, 0x10000189, 1)) | (unique, 0x1000018d, 1) | (register, 0x108, 1), (unique, 0x10000189, 1) | inferred |
| 97 | 0x397b44 | if ((unique, 0x1000018d, 1)) goto (ram, 0x397d24, 1) |  | (ram, 0x397d24, 1), (unique, 0x1000018d, 1) | inferred |
| 98 | 0x397b4c | (unique, 0x10000119, 4) = int_mult((register, 0x4028, 4), (const, 0x101, 4)) | (unique, 0x10000119, 4) | (register, 0x4028, 4), (const, 0x101, 4) | inferred |
| 99 | 0x397b50 | (register, 0x40a0, 4) = phi((register, 0x4028, 4), (unique, 0x10000119, 4)) | (register, 0x40a0, 4) | (register, 0x4028, 4), (unique, 0x10000119, 4) | inferred |
| 100 | 0x397b50 | (register, 0x40a8, 4) = phi((register, 0x4020, 4), (register, 0x4000, 4)) | (register, 0x40a8, 4) | (register, 0x4020, 4), (register, 0x4000, 4) | inferred |
| 101 | 0x397b50 | (register, 0x4098, 4) = phi((register, 0x4018, 4), (register, 0x4000, 4)) | (register, 0x4098, 4) | (register, 0x4018, 4), (register, 0x4000, 4) | inferred |
| 102 | 0x397b50 | (register, 0x40b0, 4) = phi((register, 0x4010, 4), (register, 0x4000, 4)) | (register, 0x40b0, 4) | (register, 0x4010, 4), (register, 0x4000, 4) | inferred |
| 103 | 0x397b50 | (unique, 0x1000018b, 1) = bool_or((unique, 0x10000198, 1), (unique, 0x10000199, 1)) | (unique, 0x1000018b, 1) | (unique, 0x10000198, 1), (unique, 0x10000199, 1) | inferred |
| 104 | 0x397b50 | (unique, 0x10000198, 1) = bool_negate((unique, 0x30c00, 1)) | (unique, 0x10000198, 1) | (unique, 0x30c00, 1) | inferred |
| 105 | 0x397b50 | (unique, 0x10000199, 1) = bool_and((unique, 0x1000019a, 1), (unique, 0x1000019b, 1)) | (unique, 0x10000199, 1) | (unique, 0x1000019a, 1), (unique, 0x1000019b, 1) | inferred |
| 106 | 0x397b50 | (unique, 0x1000019a, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000019a, 1) | (register, 0x108, 1) | inferred |
| 107 | 0x397b50 | (unique, 0x1000019b, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000019b, 1) | (register, 0x108, 1) | inferred |
| 108 | 0x397b50 | (unique, 0x1000042b, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000042b, 4) | (register, 0x40b0, 4) | inferred |
| 109 | 0x397b50 | (unique, 0x10000433, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000433, 4) | (register, 0x4098, 4) | inferred |
| 110 | 0x397b50 | (unique, 0x1000043b, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000043b, 4) | (register, 0x40a8, 4) | inferred |
| 111 | 0x397b54 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x10000178, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x10000178, 4) | inferred |
| 112 | 0x397b54 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x1000017c, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x1000017c, 4) | inferred |
| 113 | 0x397b54 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x10000180, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x10000180, 4) | inferred |
| 114 | 0x397b54 | (register, 0x40a0, 4) = phi((unique, 0x10000109, 4), (unique, 0x10000184, 4)) | (register, 0x40a0, 4) | (unique, 0x10000109, 4), (unique, 0x10000184, 4) | inferred |
| 115 | 0x397b5c | (unique, 0x55e00, 4) = int_mult((register, 0x40b0, 4), (const, 0x1b38, 4)) | (unique, 0x55e00, 4) | (register, 0x40b0, 4), (const, 0x1b38, 4) | inferred |
| 116 | 0x397b60 | (unique, 0x51200, 4) = int_mult((register, 0x4098, 4), (const, 0x5b8a, 4)) | (unique, 0x51200, 4) | (register, 0x4098, 4), (const, 0x5b8a, 4) | inferred |
| 117 | 0x397b60 | (unique, 0x51400, 4) = (unique, 0x55e00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x55e00, 4), (unique, 0x51200, 4) | exact |
| 118 | 0x397b68 | (unique, 0x51200, 4) = int_mult((register, 0x40a8, 4), (const, 0x93e, 4)) | (unique, 0x51200, 4) | (register, 0x40a8, 4), (const, 0x93e, 4) | inferred |
| 119 | 0x397b68 | (unique, 0x51400, 4) = (unique, 0x51400, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x51400, 4), (unique, 0x51200, 4) | exact |
| 120 | 0x397b6c | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 121 | 0x397b6c | if ((unique, 0x31500, 1)) goto (ram, 0x397b80, 1) |  | (ram, 0x397b80, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x397b70 | (unique, 0x23300, 4) = (unique, 0x51400, 4) + (const, 0x4000, 4) | (unique, 0x23300, 4) | (unique, 0x51400, 4), (const, 0x4000, 4) | exact |
| 123 | 0x397b74 | (unique, 0x50c00, 4) = int_right((unique, 0x23300, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (unique, 0x23300, 4), (const, 0xf, 4) | inferred |
| 124 | 0x397b78 | (register, 0x4030, 4) = copy((const, 0x2, 4)) | (register, 0x4030, 4) | (const, 0x2, 4) | inferred |
| 125 | 0x397b7c | branch((ram, 0x397bd8, 1)) |  | (ram, 0x397bd8, 1) | inferred |
| 126 | 0x397b7c | (unique, 0x10000413, 4) = copy((unique, 0x50c00, 4)) | (unique, 0x10000413, 4) | (unique, 0x50c00, 4) | inferred |
| 127 | 0x397b7c | (unique, 0x1000041f, 4) = copy((unique, 0x50c00, 4)) | (unique, 0x1000041f, 4) | (unique, 0x50c00, 4) | inferred |
| 128 | 0x397b80 | (unique, 0x22f00, 4) = (unique, 0x51400, 4) + (const, 0x80, 4) | (unique, 0x22f00, 4) | (unique, 0x51400, 4), (const, 0x80, 4) | exact |
| 129 | 0x397b8c | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 130 | 0x397b9c | (unique, 0x1000011d, 4) = int_mult((unique, 0x50c00, 4), (const, 0xff, 4)) | (unique, 0x1000011d, 4) | (unique, 0x50c00, 4), (const, 0xff, 4) | inferred |
| 131 | 0x397ba0 | (unique, 0x22f00, 4) = (unique, 0x1000011d, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (unique, 0x1000011d, 4), (const, 0x40, 4) | exact |
| 132 | 0x397ba4 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x16, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x16, 4) | inferred |
| 133 | 0x397ba8 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 134 | 0x397ba8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f9, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f9, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 135 | 0x397ba8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 136 | 0x397ba8 | (unique, 0x100001f9, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x100001f9, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 137 | 0x397bac | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 138 | 0x397bac | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 139 | 0x397bac | (unique, 0x100001c1, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x100001c1, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 140 | 0x397bac | (unique, 0xe300, 8) = ptradd((unique, 0x100001c1, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c1, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 141 | 0x397bb4 | (unique, 0x81900, 4) = int_right((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x81900, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 142 | 0x397bb4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7fff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7fff, 4) | inferred |
| 143 | 0x397bb8 | (unique, 0x10000121, 4) = int_mult((register, 0x40a0, 4), (const, 0xff, 4)) | (unique, 0x10000121, 4) | (register, 0x40a0, 4), (const, 0xff, 4) | inferred |
| 144 | 0x397bc0 | (unique, 0x55e00, 4) = int_mult((unique, 0x81f00, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (unique, 0x81f00, 4), (register, 0x4050, 4) | inferred |
| 145 | 0x397bc0 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 146 | 0x397bc4 | (unique, 0x23d00, 4) = (unique, 0x10000121, 4) + (const, 0x807f, 4) | (unique, 0x23d00, 4) | (unique, 0x10000121, 4), (const, 0x807f, 4) | exact |
| 147 | 0x397bc8 | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 148 | 0x397bc8 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (unique, 0x7f00, 4) | exact |
| 149 | 0x397bc8 | (register, 0x4048, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4048, 4) | (unique, 0x4a900, 2) | inferred |
| 150 | 0x397bcc | (unique, 0x81900, 4) = int_right((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 151 | 0x397bcc | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 152 | 0x397bd0 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x10, 4) | inferred |
| 153 | 0x397bd4 | (register, 0x4030, 4) = copy((const, 0x1, 4)) | (register, 0x4030, 4) | (const, 0x1, 4) | inferred |
| 154 | 0x397bd4 | (unique, 0x10000417, 4) = copy((unique, 0x81f00, 4)) | (unique, 0x10000417, 4) | (unique, 0x81f00, 4) | inferred |
| 155 | 0x397bd4 | (unique, 0x10000423, 4) = copy((unique, 0x81f00, 4)) | (unique, 0x10000423, 4) | (unique, 0x81f00, 4) | inferred |
| 156 | 0x397be0 | (register, 0x108, 1) = int_notequal((register, 0x4030, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (register, 0x4030, 4), (unique, 0x22f00, 4) | inferred |
| 157 | 0x397be0 | (register, 0x4030, 4) = phi((register, 0x4030, 4), (register, 0x4030, 4), (register, 0x4030, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (register, 0x4030, 4), (register, 0x4030, 4) | inferred |
| 158 | 0x397be0 | (register, 0x40a0, 4) = phi((register, 0x4028, 4), (register, 0x40a0, 4), (unique, 0x50c00, 4)) | (register, 0x40a0, 4) | (register, 0x4028, 4), (register, 0x40a0, 4), (unique, 0x50c00, 4) | inferred |
| 159 | 0x397be0 | (register, 0x40a8, 4) = phi((register, 0x4020, 4), (unique, 0x50c00, 4), (unique, 0x81f00, 4)) | (register, 0x40a8, 4) | (register, 0x4020, 4), (unique, 0x50c00, 4), (unique, 0x81f00, 4) | inferred |
| 160 | 0x397be0 | (register, 0x4098, 4) = phi((register, 0x4018, 4), (unique, 0x10000413, 4), (unique, 0x10000417, 4)) | (register, 0x4098, 4) | (register, 0x4018, 4), (unique, 0x10000413, 4), (unique, 0x10000417... | inferred |
| 161 | 0x397be0 | (register, 0x40b0, 4) = phi((register, 0x4010, 4), (unique, 0x1000041f, 4), (unique, 0x10000423, 4)) | (register, 0x40b0, 4) | (register, 0x4010, 4), (unique, 0x1000041f, 4), (unique, 0x10000423... | inferred |
| 162 | 0x397be4 | if ((register, 0x108, 1)) goto (ram, 0x397dcc, 1) |  | (ram, 0x397dcc, 1), (register, 0x108, 1) | inferred |
| 163 | 0x397be8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x397be8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 165 | 0x397be8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 166 | 0x397be8 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 167 | 0x397be8 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 168 | 0x397be8 | (unique, 0xc000, 8) = ptrsub((register, 0x40d0, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x14, 8) | inferred |
| 169 | 0x397bf0 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0x21, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0x21, 4) | inferred |
| 170 | 0x397bf4 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 171 | 0x397bf8 | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x21, 4) | inferred |
| 172 | 0x397bfc | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 173 | 0x397c00 | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x2, 4) | inferred |
| 174 | 0x397c04 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 175 | 0x397c04 | if ((unique, 0x31500, 1)) goto (ram, 0x397c84, 1) |  | (ram, 0x397c84, 1), (unique, 0x31500, 1) | inferred |
| 176 | 0x397c08 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x397c08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 178 | 0x397c0c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 179 | 0x397c10 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 180 | 0x397c14 | (unique, 0x55e00, 4) = int_mult((unique, 0x22f00, 4), (register, 0x4008, 4)) | (unique, 0x55e00, 4) | (unique, 0x22f00, 4), (register, 0x4008, 4) | inferred |
| 181 | 0x397c18 | (unique, 0x100002c1, 8) = int_mult((unique, 0x100002e9, 8), (const, 0x2, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002e9, 8), (const, 0x2, 8) | inferred |
| 182 | 0x397c18 | (unique, 0x100002c9, 8) = int_mult((unique, 0x100002f1, 8), (const, 0x2, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100002f1, 8), (const, 0x2, 8) | inferred |
| 183 | 0x397c18 | (unique, 0x100002d1, 8) = int_mult((unique, 0x100002f9, 8), (const, 0x2, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002f9, 8), (const, 0x2, 8) | inferred |
| 184 | 0x397c18 | (unique, 0x100002d9, 8) = int_mult((unique, 0x10000301, 8), (const, 0x2, 8)) | (unique, 0x100002d9, 8) | (unique, 0x10000301, 8), (const, 0x2, 8) | inferred |
| 185 | 0x397c18 | (unique, 0x100002e1, 8) = int_mult((unique, 0x10000309, 8), (const, 0x2, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000309, 8), (const, 0x2, 8) | inferred |
| 186 | 0x397c18 | (unique, 0x100002e9, 8) = int_zext((unique, 0x55e00, 4)) | (unique, 0x100002e9, 8) | (unique, 0x55e00, 4) | inferred |
| 187 | 0x397c18 | (unique, 0x100002f1, 8) = int_zext((unique, 0x55e00, 4)) | (unique, 0x100002f1, 8) | (unique, 0x55e00, 4) | inferred |
| 188 | 0x397c18 | (unique, 0x100002f9, 8) = int_zext((unique, 0x55e00, 4)) | (unique, 0x100002f9, 8) | (unique, 0x55e00, 4) | inferred |
| 189 | 0x397c18 | (unique, 0x10000301, 8) = int_zext((unique, 0x55e00, 4)) | (unique, 0x10000301, 8) | (unique, 0x55e00, 4) | inferred |
| 190 | 0x397c18 | (unique, 0x10000309, 8) = int_zext((unique, 0x55e00, 4)) | (unique, 0x10000309, 8) | (unique, 0x55e00, 4) | inferred |
| 191 | 0x397c1c | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 192 | 0x397c1c | if ((unique, 0x31500, 1)) goto (ram, 0x397ce8, 1) |  | (ram, 0x397ce8, 1), (unique, 0x31500, 1) | inferred |
| 193 | 0x397c20 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 194 | 0x397c24 | if ((register, 0x108, 1)) goto (ram, 0x397ce0, 1) |  | (ram, 0x397ce0, 1), (register, 0x108, 1) | inferred |
| 195 | 0x397c24 | (unique, 0x74c00, 2) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 196 | 0x397c28 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 197 | 0x397c2c | if ((register, 0x108, 1)) goto (ram, 0x397c40, 1) |  | (ram, 0x397c40, 1), (register, 0x108, 1) | inferred |
| 198 | 0x397c30 | (register, 0x108, 1) = int_notequal((unique, 0x24900, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x21, 4) | inferred |
| 199 | 0x397c34 | (register, 0x4060, 8) = copy((const, 0x6, 8)) | (register, 0x4060, 8) | (const, 0x6, 8) | inferred |
| 200 | 0x397c38 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 201 | 0x397c38 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 202 | 0x397c38 | (unique, 0x3b500, 8) = phi((unique, 0x100003db, 8), (unique, 0x100003e3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003db, 8), (unique, 0x100003e3, 8) | inferred |
| 203 | 0x397c38 | (unique, 0x100003db, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100003db, 8) | (unique, 0x3b500, 8) | inferred |
| 204 | 0x397c38 | (unique, 0x100003e3, 8) = copy((register, 0x4060, 8)) | (unique, 0x100003e3, 8) | (register, 0x4060, 8) | inferred |
| 205 | 0x397c3c | (unique, 0x1000049b, 8) = (unique, 0x10000493, 8) + (unique, 0x10000299, 8) | (unique, 0x1000049b, 8) | (unique, 0x10000493, 8), (unique, 0x10000299, 8) | exact |
| 206 | 0x397c3c | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 207 | 0x397c3c | (unique, 0x10000299, 8) = (unique, 0x3b500, 8) + (unique, 0x100002c1, 8) | (unique, 0x10000299, 8) | (unique, 0x3b500, 8), (unique, 0x100002c1, 8) | exact |
| 208 | 0x397c3c | (unique, 0x10000493, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000493, 8) | (register, 0x4068, 8) | inferred |
| 209 | 0x397c3c | (unique, 0xe300, 8) = cast((unique, 0x1000049b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000049b, 8) | inferred |
| 210 | 0x397c48 | (unique, 0x1d00, 1) = int_less((register, 0x40a0, 4), (const, 0xffff, 4)) | (unique, 0x1d00, 1) | (register, 0x40a0, 4), (const, 0xffff, 4) | inferred |
| 211 | 0x397c48 | if ((unique, 0x1d00, 1)) goto (ram, 0x397e8c, 1) |  | (ram, 0x397e8c, 1), (unique, 0x1d00, 1) | inferred |
| 212 | 0x397c4c | (unique, 0x31500, 1) = int_equal((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 213 | 0x397c4c | if ((unique, 0x31500, 1)) goto (ram, 0x397e80, 1) |  | (ram, 0x397e80, 1), (unique, 0x31500, 1) | inferred |
| 214 | 0x397c5c | (unique, 0x51200, 4) = int_mult((register, 0x40a8, 4), (register, 0x40a0, 4)) | (unique, 0x51200, 4) | (register, 0x40a8, 4), (register, 0x40a0, 4) | inferred |
| 215 | 0x397c5c | (unique, 0x51400, 4) = (unique, 0x51200, 4) + (const, 0x7fff, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (const, 0x7fff, 4) | exact |
| 216 | 0x397c60 | (unique, 0x51200, 4) = int_mult((register, 0x4098, 4), (register, 0x40a0, 4)) | (unique, 0x51200, 4) | (register, 0x4098, 4), (register, 0x40a0, 4) | inferred |
| 217 | 0x397c60 | (unique, 0x51400, 4) = (unique, 0x51200, 4) + (const, 0x7fff, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (const, 0x7fff, 4) | exact |
| 218 | 0x397c64 | (unique, 0x51200, 4) = int_mult((register, 0x40b0, 4), (register, 0x40a0, 4)) | (unique, 0x51200, 4) | (register, 0x40b0, 4), (register, 0x40a0, 4) | inferred |
| 219 | 0x397c64 | (unique, 0x51400, 4) = (unique, 0x51200, 4) + (const, 0x7fff, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (const, 0x7fff, 4) | exact |
| 220 | 0x397c74 | (register, 0x40a8, 4) = int_div((unique, 0x51400, 4), (const, 0xffff, 4)) | (register, 0x40a8, 4) | (unique, 0x51400, 4), (const, 0xffff, 4) | inferred |
| 221 | 0x397c78 | (register, 0x4098, 4) = int_div((unique, 0x51400, 4), (const, 0xffff, 4)) | (register, 0x4098, 4) | (unique, 0x51400, 4), (const, 0xffff, 4) | inferred |
| 222 | 0x397c7c | (register, 0x40b0, 4) = int_div((unique, 0x51400, 4), (const, 0xffff, 4)) | (register, 0x40b0, 4) | (unique, 0x51400, 4), (const, 0xffff, 4) | inferred |
| 223 | 0x397c80 | branch((ram, 0x397e8c, 1)) |  | (ram, 0x397e8c, 1) | inferred |
| 224 | 0x397c84 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x397c84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 226 | 0x397c88 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 227 | 0x397c8c | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 228 | 0x397c90 | (unique, 0x55e00, 4) = int_mult((unique, 0x22f00, 4), (register, 0x4008, 4)) | (unique, 0x55e00, 4) | (unique, 0x22f00, 4), (register, 0x4008, 4) | inferred |
| 229 | 0x397c90 | (register, 0x4050, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4050, 8) | (unique, 0x55e00, 4) | inferred |
| 230 | 0x397c90 | (register, 0x4050, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4050, 8) | (unique, 0x55e00, 4) | inferred |
| 231 | 0x397c90 | (register, 0x4050, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4050, 8) | (unique, 0x55e00, 4) | inferred |
| 232 | 0x397c90 | (register, 0x4050, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4050, 8) | (unique, 0x55e00, 4) | inferred |
| 233 | 0x397c98 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 234 | 0x397c98 | if ((unique, 0x31500, 1)) goto (ram, 0x397d1c, 1) |  | (ram, 0x397d1c, 1), (unique, 0x31500, 1) | inferred |
| 235 | 0x397c9c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 236 | 0x397ca0 | if ((register, 0x108, 1)) goto (ram, 0x397d14, 1) |  | (ram, 0x397d14, 1), (register, 0x108, 1) | inferred |
| 237 | 0x397ca4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 238 | 0x397ca8 | if ((register, 0x108, 1)) goto (ram, 0x397cbc, 1) |  | (ram, 0x397cbc, 1), (register, 0x108, 1) | inferred |
| 239 | 0x397cac | (register, 0x108, 1) = int_notequal((unique, 0x24900, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x21, 4) | inferred |
| 240 | 0x397cb0 | (register, 0x4060, 8) = copy((const, 0x3, 8)) | (register, 0x4060, 8) | (const, 0x3, 8) | inferred |
| 241 | 0x397cb4 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 242 | 0x397cb4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 243 | 0x397cb4 | (unique, 0x3b500, 8) = phi((unique, 0x100003cb, 8), (unique, 0x100003d3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003cb, 8), (unique, 0x100003d3, 8) | inferred |
| 244 | 0x397cb4 | (unique, 0x100003cb, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100003cb, 8) | (unique, 0x3b500, 8) | inferred |
| 245 | 0x397cb4 | (unique, 0x100003d3, 8) = copy((register, 0x4060, 8)) | (unique, 0x100003d3, 8) | (register, 0x4060, 8) | inferred |
| 246 | 0x397cb8 | (unique, 0x10000447, 8) = (unique, 0x1000043f, 8) + (unique, 0x10000319, 8) | (unique, 0x10000447, 8) | (unique, 0x1000043f, 8), (unique, 0x10000319, 8) | exact |
| 247 | 0x397cb8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 248 | 0x397cb8 | (unique, 0x74900, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 249 | 0x397cb8 | (unique, 0x10000319, 8) = (unique, 0x3b500, 8) + (register, 0x4050, 8) | (unique, 0x10000319, 8) | (unique, 0x3b500, 8), (register, 0x4050, 8) | exact |
| 250 | 0x397cb8 | (unique, 0x1000043f, 8) = cast((register, 0x4068, 8)) | (unique, 0x1000043f, 8) | (register, 0x4068, 8) | inferred |
| 251 | 0x397cb8 | (unique, 0xe300, 8) = cast((unique, 0x10000447, 8)) | (unique, 0xe300, 8) | (unique, 0x10000447, 8) | inferred |
| 252 | 0x397cbc | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (register, 0x4040, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (register, 0x4040, 4) | inferred |
| 253 | 0x397cc0 | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x21, 4) | inferred |
| 254 | 0x397cc8 | (unique, 0x3f800, 4) = int_xor((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x3f800, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 255 | 0x397ccc | (unique, 0xab00, 8) = int_zext((unique, 0x3f800, 4)) | (unique, 0xab00, 8) | (unique, 0x3f800, 4) | inferred |
| 256 | 0x397ccc | (unique, 0x10000457, 8) = (unique, 0x1000044f, 8) + (unique, 0x10000321, 8) | (unique, 0x10000457, 8) | (unique, 0x1000044f, 8), (unique, 0x10000321, 8) | exact |
| 257 | 0x397ccc | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 258 | 0x397ccc | (unique, 0x74900, 1) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 259 | 0x397ccc | (unique, 0x10000321, 8) = (unique, 0xab00, 8) + (register, 0x4050, 8) | (unique, 0x10000321, 8) | (unique, 0xab00, 8), (register, 0x4050, 8) | exact |
| 260 | 0x397ccc | (unique, 0x1000044f, 8) = cast((register, 0x4068, 8)) | (unique, 0x1000044f, 8) | (register, 0x4068, 8) | inferred |
| 261 | 0x397ccc | (unique, 0xe300, 8) = cast((unique, 0x10000457, 8)) | (unique, 0xe300, 8) | (unique, 0x10000457, 8) | inferred |
| 262 | 0x397cd0 | (unique, 0x34c00, 8) = copy((const, 0x1, 8)) | (unique, 0x34c00, 8) | (const, 0x1, 8) | inferred |
| 263 | 0x397cd0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 264 | 0x397cd0 | (unique, 0x34c00, 8) = copy((const, 0x2, 8)) | (unique, 0x34c00, 8) | (const, 0x2, 8) | inferred |
| 265 | 0x397cd0 | (unique, 0x100003ef, 4) = copy((register, 0x4098, 4)) | (unique, 0x100003ef, 4) | (register, 0x4098, 4) | inferred |
| 266 | 0x397cd0 | (unique, 0x100003ff, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100003ff, 4) | (register, 0x40b0, 4) | inferred |
| 267 | 0x397cd0 | (unique, 0x10000403, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000403, 4) | (register, 0x40b0, 4) | inferred |
| 268 | 0x397ce0 | (unique, 0x3f800, 4) = int_xor((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 269 | 0x397ce4 | (unique, 0xab00, 8) = int_zext((unique, 0x3f800, 4)) | (unique, 0xab00, 8) | (unique, 0x3f800, 4) | inferred |
| 270 | 0x397ce4 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 271 | 0x397ce4 | (unique, 0x1000048b, 8) = (unique, 0x10000483, 8) + (unique, 0x100002a1, 8) | (unique, 0x1000048b, 8) | (unique, 0x10000483, 8), (unique, 0x100002a1, 8) | exact |
| 272 | 0x397ce4 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 273 | 0x397ce4 | (unique, 0x100002a1, 8) = (unique, 0xd800, 8) + (unique, 0x100002c9, 8) | (unique, 0x100002a1, 8) | (unique, 0xd800, 8), (unique, 0x100002c9, 8) | exact |
| 274 | 0x397ce4 | (unique, 0x10000483, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000483, 8) | (register, 0x4068, 8) | inferred |
| 275 | 0x397ce4 | (unique, 0xe300, 8) = cast((unique, 0x1000048b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000048b, 8) | inferred |
| 276 | 0x397cf0 | (unique, 0x1d00, 1) = int_less((register, 0x40a0, 4), (const, 0xffff, 4)) | (unique, 0x1d00, 1) | (register, 0x40a0, 4), (const, 0xffff, 4) | inferred |
| 277 | 0x397cf0 | if ((unique, 0x1d00, 1)) goto (ram, 0x397eb0, 1) |  | (ram, 0x397eb0, 1), (unique, 0x1d00, 1) | inferred |
| 278 | 0x397cf4 | (unique, 0x31500, 1) = int_equal((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 279 | 0x397cf4 | if ((unique, 0x31500, 1)) goto (ram, 0x397ed4, 1) |  | (ram, 0x397ed4, 1), (unique, 0x31500, 1) | inferred |
| 280 | 0x397d00 | (unique, 0x51200, 4) = int_mult((register, 0x4098, 4), (register, 0x40a0, 4)) | (unique, 0x51200, 4) | (register, 0x4098, 4), (register, 0x40a0, 4) | inferred |
| 281 | 0x397d00 | (unique, 0x51400, 4) = (unique, 0x51200, 4) + (const, 0x7fff, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (const, 0x7fff, 4) | exact |
| 282 | 0x397d0c | (register, 0x4098, 4) = int_div((unique, 0x51400, 4), (const, 0xffff, 4)) | (register, 0x4098, 4) | (unique, 0x51400, 4), (const, 0xffff, 4) | inferred |
| 283 | 0x397d10 | branch((ram, 0x397eb0, 1)) |  | (ram, 0x397eb0, 1) | inferred |
| 284 | 0x397d14 | (unique, 0x3f800, 4) = int_xor((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 285 | 0x397d14 | (register, 0x4048, 8) = int_zext((unique, 0x3f800, 4)) | (register, 0x4048, 8) | (unique, 0x3f800, 4) | inferred |
| 286 | 0x397d14 | (unique, 0x100003eb, 4) = copy((register, 0x40a0, 4)) | (unique, 0x100003eb, 4) | (register, 0x40a0, 4) | inferred |
| 287 | 0x397d14 | (unique, 0x100003fb, 4) = copy((register, 0x4098, 4)) | (unique, 0x100003fb, 4) | (register, 0x4098, 4) | inferred |
| 288 | 0x397d18 | (unique, 0x10000467, 8) = (unique, 0x1000045f, 8) + (unique, 0x10000329, 8) | (unique, 0x10000467, 8) | (unique, 0x1000045f, 8), (unique, 0x10000329, 8) | exact |
| 289 | 0x397d18 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 290 | 0x397d18 | (unique, 0x74900, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 291 | 0x397d18 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x34c00, 8), (unique, 0x34c00, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x34c00, 8), (unique, 0x34c00, 8) | inferred |
| 292 | 0x397d18 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x5a100, 4), (unique, 0x5a100, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x5a100, 4), (unique, 0x5a100, 4) | inferred |
| 293 | 0x397d18 | (register, 0x40a0, 4) = phi((unique, 0x100003eb, 4), (unique, 0x100003ef, 4), (unique, 0x100003ef, 4)) | (register, 0x40a0, 4) | (unique, 0x100003eb, 4), (unique, 0x100003ef, 4), (unique, 0x100003... | inferred |
| 294 | 0x397d18 | (unique, 0x10000407, 4) = phi((unique, 0x100003fb, 4), (unique, 0x100003ff, 4), (unique, 0x10000403, 4)) | (unique, 0x10000407, 4) | (unique, 0x100003fb, 4), (unique, 0x100003ff, 4), (unique, 0x100004... | inferred |
| 295 | 0x397d18 | (unique, 0x10000329, 8) = (register, 0x4048, 8) + (register, 0x4050, 8) | (unique, 0x10000329, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 296 | 0x397d18 | (register, 0x4098, 4) = copy((unique, 0x10000407, 4)) | (register, 0x4098, 4) | (unique, 0x10000407, 4) | inferred |
| 297 | 0x397d18 | (unique, 0x1000045f, 8) = cast((register, 0x4068, 8)) | (unique, 0x1000045f, 8) | (register, 0x4068, 8) | inferred |
| 298 | 0x397d18 | (unique, 0xe300, 8) = cast((unique, 0x10000467, 8)) | (unique, 0xe300, 8) | (unique, 0x10000467, 8) | inferred |
| 299 | 0x397d1c | (unique, 0xb700, 8) = int_sext((unique, 0x1000046f, 4)) | (unique, 0xb700, 8) | (unique, 0x1000046f, 4) | inferred |
| 300 | 0x397d1c | (unique, 0x1000047b, 8) = (unique, 0x10000473, 8) + (unique, 0x10000331, 8) | (unique, 0x1000047b, 8) | (unique, 0x10000473, 8), (unique, 0x10000331, 8) | exact |
| 301 | 0x397d1c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 302 | 0x397d1c | (unique, 0x74900, 1) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 303 | 0x397d1c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 304 | 0x397d1c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 305 | 0x397d1c | (unique, 0x10000331, 8) = (unique, 0xb700, 8) + (register, 0x4050, 8) | (unique, 0x10000331, 8) | (unique, 0xb700, 8), (register, 0x4050, 8) | exact |
| 306 | 0x397d1c | (unique, 0x1000046f, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000046f, 4) | (register, 0x4040, 4) | inferred |
| 307 | 0x397d1c | (unique, 0x10000473, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000473, 8) | (register, 0x4068, 8) | inferred |
| 308 | 0x397d1c | (unique, 0xe300, 8) = cast((unique, 0x1000047b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000047b, 8) | inferred |
| 309 | 0x397d34 | (register, 0x40b0, 4) = int_zext((register, 0x4000, 2)) | (register, 0x40b0, 4) | (register, 0x4000, 2) | inferred |
| 310 | 0x397d38 | (register, 0x4098, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4098, 4) | (register, 0x4000, 2) | inferred |
| 311 | 0x397d3c | (register, 0x40a8, 4) = int_zext((register, 0x4000, 2)) | (register, 0x40a8, 4) | (register, 0x4000, 2) | inferred |
| 312 | 0x397d40 | (unique, 0x10000125, 4) = int_mult((register, 0x40b0, 4), (const, 0xff, 4)) | (unique, 0x10000125, 4) | (register, 0x40b0, 4), (const, 0xff, 4) | inferred |
| 313 | 0x397d44 | (unique, 0x10000129, 4) = int_mult((register, 0x4098, 4), (const, 0xff, 4)) | (unique, 0x10000129, 4) | (register, 0x4098, 4), (const, 0xff, 4) | inferred |
| 314 | 0x397d48 | (unique, 0x1000012d, 4) = int_mult((register, 0x40a8, 4), (const, 0xff, 4)) | (unique, 0x1000012d, 4) | (register, 0x40a8, 4), (const, 0xff, 4) | inferred |
| 315 | 0x397d4c | (unique, 0x50c00, 4) = int_right((unique, 0x10000125, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000125, 4), (const, 0xf, 4) | inferred |
| 316 | 0x397d50 | (unique, 0x50c00, 4) = int_right((unique, 0x10000129, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000129, 4), (const, 0xf, 4) | inferred |
| 317 | 0x397d54 | (unique, 0x50c00, 4) = int_right((unique, 0x1000012d, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000012d, 4), (const, 0xf, 4) | inferred |
| 318 | 0x397d58 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 319 | 0x397d58 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 320 | 0x397d58 | (unique, 0x100001c9, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x100001c9, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 321 | 0x397d58 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c9, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c9, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 322 | 0x397d5c | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 323 | 0x397d5c | (unique, 0xe300, 8) = ptradd((unique, 0x10000201, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000201, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 324 | 0x397d5c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 325 | 0x397d5c | (unique, 0x10000201, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x10000201, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 326 | 0x397d60 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 327 | 0x397d60 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 328 | 0x397d60 | (unique, 0x100001d1, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x100001d1, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 329 | 0x397d60 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d1, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d1, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 330 | 0x397d64 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 331 | 0x397d64 | (unique, 0xe300, 8) = ptradd((unique, 0x10000209, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000209, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 332 | 0x397d64 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 333 | 0x397d64 | (unique, 0x10000209, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x10000209, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 334 | 0x397d68 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 335 | 0x397d68 | (unique, 0xe300, 8) = ptradd((unique, 0x10000211, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000211, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 336 | 0x397d68 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 337 | 0x397d68 | (unique, 0x10000211, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x10000211, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 338 | 0x397d6c | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 339 | 0x397d6c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 340 | 0x397d6c | (unique, 0x100001d9, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x100001d9, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 341 | 0x397d6c | (unique, 0xe300, 8) = ptradd((unique, 0x100001d9, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d9, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 342 | 0x397d70 | (unique, 0x24300, 4) = int_and((unique, 0x10000125, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000125, 4), (const, 0x7fff, 4) | inferred |
| 343 | 0x397d74 | (unique, 0x24300, 4) = int_and((unique, 0x10000129, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000129, 4), (const, 0x7fff, 4) | inferred |
| 344 | 0x397d78 | (unique, 0x24300, 4) = int_and((unique, 0x1000012d, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x1000012d, 4), (const, 0x7fff, 4) | inferred |
| 345 | 0x397d80 | (unique, 0x55e00, 4) = int_mult((register, 0x4068, 4), (unique, 0x24300, 4)) | (unique, 0x55e00, 4) | (register, 0x4068, 4), (unique, 0x24300, 4) | inferred |
| 346 | 0x397d80 | (register, 0x4068, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 4) | (unique, 0x4a300, 1) | inferred |
| 347 | 0x397d84 | (unique, 0x55e00, 4) = int_mult((register, 0x4070, 4), (unique, 0x24300, 4)) | (unique, 0x55e00, 4) | (register, 0x4070, 4), (unique, 0x24300, 4) | inferred |
| 348 | 0x397d84 | (register, 0x4070, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4070, 4) | (unique, 0x4a300, 1) | inferred |
| 349 | 0x397d88 | (unique, 0x55e00, 4) = int_mult((register, 0x4050, 4), (unique, 0x24300, 4)) | (unique, 0x55e00, 4) | (register, 0x4050, 4), (unique, 0x24300, 4) | inferred |
| 350 | 0x397d88 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 351 | 0x397d8c | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 352 | 0x397d8c | (unique, 0x23d00, 4) = (register, 0x4080, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4080, 4), (unique, 0x7f00, 4) | exact |
| 353 | 0x397d8c | (register, 0x4080, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4080, 4) | (unique, 0x4a900, 2) | inferred |
| 354 | 0x397d90 | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 355 | 0x397d90 | (unique, 0x23d00, 4) = (register, 0x4088, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4088, 4), (unique, 0x7f00, 4) | exact |
| 356 | 0x397d90 | (register, 0x4088, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4088, 4) | (unique, 0x4a900, 2) | inferred |
| 357 | 0x397d94 | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 358 | 0x397d94 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (unique, 0x7f00, 4) | exact |
| 359 | 0x397d94 | (register, 0x4048, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4048, 4) | (unique, 0x4a900, 2) | inferred |
| 360 | 0x397d98 | branch((ram, 0x397e64, 1)) |  | (ram, 0x397e64, 1) | inferred |
| 361 | 0x397da0 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 362 | 0x397da0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 363 | 0x397da8 | (unique, 0x10000131, 4) = int_mult((register, 0x4010, 4), (const, 0x101, 4)) | (unique, 0x10000131, 4) | (register, 0x4010, 4), (const, 0x101, 4) | inferred |
| 364 | 0x397dac | (unique, 0x10000135, 4) = int_mult((register, 0x4018, 4), (const, 0x101, 4)) | (unique, 0x10000135, 4) | (register, 0x4018, 4), (const, 0x101, 4) | inferred |
| 365 | 0x397db0 | (unique, 0x10000139, 4) = int_mult((register, 0x4020, 4), (const, 0x101, 4)) | (unique, 0x10000139, 4) | (register, 0x4020, 4), (const, 0x101, 4) | inferred |
| 366 | 0x397db4 | (unique, 0x1000013d, 4) = int_mult((register, 0x4028, 4), (const, 0x101, 4)) | (unique, 0x1000013d, 4) | (register, 0x4028, 4), (const, 0x101, 4) | inferred |
| 367 | 0x397db8 | if ((unique, 0x10000177, 1)) goto (ram, 0x397b54, 1) |  | (ram, 0x397b54, 1), (unique, 0x10000177, 1) | inferred |
| 368 | 0x397db8 | (unique, 0x10000177, 1) = phi((unique, 0x1000018c, 1), (unique, 0x1000018b, 1)) | (unique, 0x10000177, 1) | (unique, 0x1000018c, 1), (unique, 0x1000018b, 1) | inferred |
| 369 | 0x397db8 | (unique, 0x10000178, 4) = phi((unique, 0x10000427, 4), (unique, 0x1000042b, 4)) | (unique, 0x10000178, 4) | (unique, 0x10000427, 4), (unique, 0x1000042b, 4) | inferred |
| 370 | 0x397db8 | (unique, 0x1000017c, 4) = phi((unique, 0x1000042f, 4), (unique, 0x10000433, 4)) | (unique, 0x1000017c, 4) | (unique, 0x1000042f, 4), (unique, 0x10000433, 4) | inferred |
| 371 | 0x397db8 | (unique, 0x10000180, 4) = phi((unique, 0x10000437, 4), (unique, 0x1000043b, 4)) | (unique, 0x10000180, 4) | (unique, 0x10000437, 4), (unique, 0x1000043b, 4) | inferred |
| 372 | 0x397db8 | (unique, 0x10000184, 4) = phi((unique, 0x1000013d, 4), (register, 0x40a0, 4)) | (unique, 0x10000184, 4) | (unique, 0x1000013d, 4), (register, 0x40a0, 4) | inferred |
| 373 | 0x397db8 | (unique, 0x1000018c, 1) = bool_or((unique, 0x1000019c, 1), (unique, 0x1000019d, 1)) | (unique, 0x1000018c, 1) | (unique, 0x1000019c, 1), (unique, 0x1000019d, 1) | inferred |
| 374 | 0x397db8 | (unique, 0x1000019c, 1) = bool_negate((unique, 0x30c00, 1)) | (unique, 0x1000019c, 1) | (unique, 0x30c00, 1) | inferred |
| 375 | 0x397db8 | (unique, 0x1000019d, 1) = bool_and((unique, 0x1000019e, 1), (unique, 0x1000019f, 1)) | (unique, 0x1000019d, 1) | (unique, 0x1000019e, 1), (unique, 0x1000019f, 1) | inferred |
| 376 | 0x397db8 | (unique, 0x1000019e, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000019e, 1) | (register, 0x108, 1) | inferred |
| 377 | 0x397db8 | (unique, 0x1000019f, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000019f, 1) | (register, 0x108, 1) | inferred |
| 378 | 0x397db8 | (unique, 0x1000040b, 4) = copy((unique, 0x10000180, 4)) | (unique, 0x1000040b, 4) | (unique, 0x10000180, 4) | inferred |
| 379 | 0x397db8 | (unique, 0x1000040f, 4) = copy((unique, 0x1000017c, 4)) | (unique, 0x1000040f, 4) | (unique, 0x1000017c, 4) | inferred |
| 380 | 0x397db8 | (unique, 0x1000041b, 4) = copy((unique, 0x10000178, 4)) | (unique, 0x1000041b, 4) | (unique, 0x10000178, 4) | inferred |
| 381 | 0x397db8 | (unique, 0x10000427, 4) = copy((unique, 0x10000131, 4)) | (unique, 0x10000427, 4) | (unique, 0x10000131, 4) | inferred |
| 382 | 0x397db8 | (unique, 0x1000042f, 4) = copy((unique, 0x10000135, 4)) | (unique, 0x1000042f, 4) | (unique, 0x10000135, 4) | inferred |
| 383 | 0x397db8 | (unique, 0x10000437, 4) = copy((unique, 0x10000139, 4)) | (unique, 0x10000437, 4) | (unique, 0x10000139, 4) | inferred |
| 384 | 0x397dbc | (unique, 0x31500, 1) = int_equal((unique, 0x81f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x81f00, 4), (const, 0x0, 4) | inferred |
| 385 | 0x397dbc | if ((unique, 0x31500, 1)) goto (ram, 0x397de0, 1) |  | (ram, 0x397de0, 1), (unique, 0x31500, 1) | inferred |
| 386 | 0x397dbc | (register, 0x40a0, 4) = phi((unique, 0x10000184, 4), (unique, 0x10000109, 4)) | (register, 0x40a0, 4) | (unique, 0x10000184, 4), (unique, 0x10000109, 4) | inferred |
| 387 | 0x397dbc | (register, 0x40a8, 4) = phi((unique, 0x1000040b, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x1000040b, 4), (register, 0x40a8, 4) | inferred |
| 388 | 0x397dbc | (register, 0x4098, 4) = phi((unique, 0x1000040f, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x1000040f, 4), (register, 0x4098, 4) | inferred |
| 389 | 0x397dbc | (register, 0x40b0, 4) = phi((unique, 0x1000041b, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x1000041b, 4), (register, 0x40b0, 4) | inferred |
| 390 | 0x397dc4 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 391 | 0x397dc8 | if ((register, 0x108, 1)) goto (ram, 0x397be8, 1) |  | (ram, 0x397be8, 1), (register, 0x108, 1) | inferred |
| 392 | 0x397dcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000399, 8) | exact |
| 393 | 0x397dcc | (unique, 0x10000399, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 394 | 0x397dd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100003b1, 8) | exact |
| 395 | 0x397dd8 | (unique, 0x100003b1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 396 | 0x397ddc | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000239, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000239, 8) | inferred |
| 397 | 0x397ddc | return  |  | (const, 0x1, 4) | inferred |
| 398 | 0x397ddc | (unique, 0x10000239, 8) = copy((const, 0x8167aa, 8)) | (unique, 0x10000239, 8) | (const, 0x8167aa, 8) | inferred |
| 399 | 0x397e00 | (unique, 0x10000141, 4) = int_mult((register, 0x40b0, 4), (const, 0xff, 4)) | (unique, 0x10000141, 4) | (register, 0x40b0, 4), (const, 0xff, 4) | inferred |
| 400 | 0x397e04 | (unique, 0x10000145, 4) = int_mult((register, 0x4098, 4), (const, 0xff, 4)) | (unique, 0x10000145, 4) | (register, 0x4098, 4), (const, 0xff, 4) | inferred |
| 401 | 0x397e08 | (unique, 0x10000149, 4) = int_mult((register, 0x40a8, 4), (const, 0xff, 4)) | (unique, 0x10000149, 4) | (register, 0x40a8, 4), (const, 0xff, 4) | inferred |
| 402 | 0x397e10 | (unique, 0x1000014d, 4) = int_mult((register, 0x40a0, 4), (const, 0xff, 4)) | (unique, 0x1000014d, 4) | (register, 0x40a0, 4), (const, 0xff, 4) | inferred |
| 403 | 0x397e14 | (unique, 0x50c00, 4) = int_right((unique, 0x10000141, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000141, 4), (const, 0xf, 4) | inferred |
| 404 | 0x397e18 | (unique, 0x50c00, 4) = int_right((unique, 0x10000145, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000145, 4), (const, 0xf, 4) | inferred |
| 405 | 0x397e1c | (unique, 0x50c00, 4) = int_right((unique, 0x10000149, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000149, 4), (const, 0xf, 4) | inferred |
| 406 | 0x397e20 | (unique, 0x23d00, 4) = (unique, 0x1000014d, 4) + (const, 0x807f, 4) | (unique, 0x23d00, 4) | (unique, 0x1000014d, 4), (const, 0x807f, 4) | exact |
| 407 | 0x397e24 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 408 | 0x397e24 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 409 | 0x397e24 | (unique, 0x100001e1, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x100001e1, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 410 | 0x397e24 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e1, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e1, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 411 | 0x397e28 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 412 | 0x397e28 | (unique, 0xe300, 8) = ptradd((unique, 0x10000219, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000219, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 413 | 0x397e28 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 414 | 0x397e28 | (unique, 0x10000219, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x10000219, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 415 | 0x397e2c | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 416 | 0x397e2c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 417 | 0x397e2c | (unique, 0x100001e9, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x100001e9, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 418 | 0x397e2c | (unique, 0xe300, 8) = ptradd((unique, 0x100001e9, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e9, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 419 | 0x397e30 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 420 | 0x397e30 | (unique, 0xe300, 8) = ptradd((unique, 0x10000221, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000221, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 421 | 0x397e30 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 422 | 0x397e30 | (unique, 0x10000221, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x10000221, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 423 | 0x397e34 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 424 | 0x397e34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000229, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000229, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 425 | 0x397e34 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 426 | 0x397e34 | (unique, 0x10000229, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x10000229, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 427 | 0x397e38 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 428 | 0x397e38 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 429 | 0x397e38 | (unique, 0x100001f1, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x100001f1, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 430 | 0x397e38 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f1, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f1, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 431 | 0x397e3c | (unique, 0x24300, 4) = int_and((unique, 0x10000141, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000141, 4), (const, 0x7fff, 4) | inferred |
| 432 | 0x397e40 | (unique, 0x24300, 4) = int_and((unique, 0x10000145, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000145, 4), (const, 0x7fff, 4) | inferred |
| 433 | 0x397e44 | (unique, 0x24300, 4) = int_and((unique, 0x10000149, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000149, 4), (const, 0x7fff, 4) | inferred |
| 434 | 0x397e48 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x4078, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x4078, 4) | inferred |
| 435 | 0x397e48 | (register, 0x4078, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4078, 4) | (unique, 0x4a300, 1) | inferred |
| 436 | 0x397e4c | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x4080, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x4080, 4) | inferred |
| 437 | 0x397e4c | (register, 0x4080, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4080, 4) | (unique, 0x4a300, 1) | inferred |
| 438 | 0x397e50 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x4050, 4) | inferred |
| 439 | 0x397e50 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 440 | 0x397e54 | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 441 | 0x397e54 | (unique, 0x23d00, 4) = (register, 0x4070, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4070, 4), (unique, 0x7f00, 4) | exact |
| 442 | 0x397e54 | (register, 0x4070, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4070, 4) | (unique, 0x4a900, 2) | inferred |
| 443 | 0x397e58 | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 444 | 0x397e58 | (unique, 0x23d00, 4) = (register, 0x4090, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4090, 4), (unique, 0x7f00, 4) | exact |
| 445 | 0x397e58 | (register, 0x4090, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4090, 4) | (unique, 0x4a900, 2) | inferred |
| 446 | 0x397e5c | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 447 | 0x397e5c | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (unique, 0x7f00, 4) | exact |
| 448 | 0x397e5c | (register, 0x4048, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4048, 4) | (unique, 0x4a900, 2) | inferred |
| 449 | 0x397e60 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x10, 4) | inferred |
| 450 | 0x397e64 | (unique, 0x81900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 451 | 0x397e64 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 452 | 0x397e64 | (register, 0x4040, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 453 | 0x397e64 | (register, 0x4058, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 454 | 0x397e64 | (register, 0x4048, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 455 | 0x397e64 | (register, 0x40a0, 4) = phi((unique, 0x50c00, 4), (register, 0x4028, 4)) | (register, 0x40a0, 4) | (unique, 0x50c00, 4), (register, 0x4028, 4) | inferred |
| 456 | 0x397e68 | (unique, 0x81900, 4) = int_right((register, 0x4058, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (register, 0x4058, 4), (const, 0x8, 4) | inferred |
| 457 | 0x397e68 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 458 | 0x397e6c | (unique, 0x81900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 459 | 0x397e6c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 460 | 0x397e70 | (register, 0x40a0, 4) = phi((register, 0x4028, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x4028, 4), (register, 0x40a0, 4) | inferred |
| 461 | 0x397e70 | (register, 0x40a8, 4) = phi((register, 0x4020, 4), (unique, 0x81f00, 4)) | (register, 0x40a8, 4) | (register, 0x4020, 4), (unique, 0x81f00, 4) | inferred |
| 462 | 0x397e70 | (register, 0x4098, 4) = phi((register, 0x4018, 4), (unique, 0x81f00, 4)) | (register, 0x4098, 4) | (register, 0x4018, 4), (unique, 0x81f00, 4) | inferred |
| 463 | 0x397e70 | (register, 0x40b0, 4) = phi((register, 0x4010, 4), (unique, 0x81f00, 4)) | (register, 0x40b0, 4) | (register, 0x4010, 4), (unique, 0x81f00, 4) | inferred |
| 464 | 0x397e74 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 465 | 0x397e78 | if ((register, 0x108, 1)) goto (ram, 0x397be8, 1) |  | (ram, 0x397be8, 1), (register, 0x108, 1) | inferred |
| 466 | 0x397e80 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 467 | 0x397e84 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 468 | 0x397e88 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 469 | 0x397e8c | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (register, 0x4040, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (register, 0x4040, 4) | inferred |
| 470 | 0x397e8c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 471 | 0x397e8c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 472 | 0x397e8c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 473 | 0x397e90 | (register, 0x108, 1) = int_notequal((unique, 0x24900, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x21, 4) | inferred |
| 474 | 0x397e9c | (unique, 0x3f800, 4) = int_xor((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x3f800, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 475 | 0x397ea0 | (unique, 0x3b500, 8) = copy((const, 0x4, 8)) | (unique, 0x3b500, 8) | (const, 0x4, 8) | inferred |
| 476 | 0x397ea0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 477 | 0x397ea0 | (unique, 0x3b500, 8) = copy((const, 0x2, 8)) | (unique, 0x3b500, 8) | (const, 0x2, 8) | inferred |
| 478 | 0x397ea0 | (unique, 0x3b500, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 479 | 0x397ea4 | (unique, 0xab00, 8) = int_zext((unique, 0x3f800, 4)) | (unique, 0xab00, 8) | (unique, 0x3f800, 4) | inferred |
| 480 | 0x397ea4 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 481 | 0x397ea4 | (unique, 0x100004ab, 8) = (unique, 0x100004a3, 8) + (unique, 0x100002a9, 8) | (unique, 0x100004ab, 8) | (unique, 0x100004a3, 8), (unique, 0x100002a9, 8) | exact |
| 482 | 0x397ea4 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 483 | 0x397ea4 | (unique, 0x74c00, 2) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 484 | 0x397ea4 | (unique, 0x100002a9, 8) = (unique, 0xd800, 8) + (unique, 0x100002d1, 8) | (unique, 0x100002a9, 8) | (unique, 0xd800, 8), (unique, 0x100002d1, 8) | exact |
| 485 | 0x397ea4 | (unique, 0x100004a3, 8) = cast((register, 0x4068, 8)) | (unique, 0x100004a3, 8) | (register, 0x4068, 8) | inferred |
| 486 | 0x397ea4 | (unique, 0xe300, 8) = cast((unique, 0x100004ab, 8)) | (unique, 0xe300, 8) | (unique, 0x100004ab, 8) | inferred |
| 487 | 0x397ea8 | (unique, 0x100004bb, 8) = (unique, 0x100004b3, 8) + (unique, 0x100002b1, 8) | (unique, 0x100004bb, 8) | (unique, 0x100004b3, 8), (unique, 0x100002b1, 8) | exact |
| 488 | 0x397ea8 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 489 | 0x397ea8 | (unique, 0x74c00, 2) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 490 | 0x397ea8 | (unique, 0x100002b1, 8) = (unique, 0x3b500, 8) + (unique, 0x100002d9, 8) | (unique, 0x100002b1, 8) | (unique, 0x3b500, 8), (unique, 0x100002d9, 8) | exact |
| 491 | 0x397ea8 | (unique, 0x100004b3, 8) = cast((register, 0x4068, 8)) | (unique, 0x100004b3, 8) | (register, 0x4068, 8) | inferred |
| 492 | 0x397ea8 | (unique, 0xe300, 8) = cast((unique, 0x100004bb, 8)) | (unique, 0xe300, 8) | (unique, 0x100004bb, 8) | inferred |
| 493 | 0x397eac | (unique, 0x100003f7, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100003f7, 4) | (register, 0x40b0, 4) | inferred |
| 494 | 0x397eb0 | (unique, 0xb700, 8) = int_sext((unique, 0x100004c3, 4)) | (unique, 0xb700, 8) | (unique, 0x100004c3, 4) | inferred |
| 495 | 0x397eb0 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 496 | 0x397eb0 | (unique, 0x100004cf, 8) = (unique, 0x100004c7, 8) + (unique, 0x100002b9, 8) | (unique, 0x100004cf, 8) | (unique, 0x100004c7, 8), (unique, 0x100002b9, 8) | exact |
| 497 | 0x397eb0 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 498 | 0x397eb0 | (unique, 0x74c00, 2) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 499 | 0x397eb0 | (register, 0x4040, 4) = phi((unique, 0x5a100, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x5a100, 4), (register, 0x4040, 4), (register, 0x4040, 4),... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x397988\n0x397a04"]
    BB1["Block 1\n0x3979e8\n0x3979f8"]
    BB2["Block 2\n0x397a08\n0x397a18"]
    BB3["Block 3\n0x397a1c\n0x397a20"]
    BB4["Block 4\n0x397a24\n0x397a3c"]
    BB5["Block 5\n0x397a40\n0x397a4c"]
    BB6["Block 6\n0x397a50\n0x397a50"]
    BB7["Block 7\n0x397a54\n0x397a7c"]
    BB8["Block 8\n0x397a80\n0x397a98"]
    BB9["Block 9\n0x397a9c\n0x397ab8"]
    BB10["Block 10\n0x397af0\n0x397b44"]
    BB11["Block 11\n0x397b48\n0x397b4c"]
    BB12["Block 12\n0x397d24\n0x397d98"]
    BB13["Block 13\n0x397b50\n0x397b50"]
    BB14["Block 14\n0x397edc\n0x397ee8"]
    BB15["Block 15\n0x397abc\n0x397acc"]
    BB16["Block 16\n0x397ad0\n0x397ae8"]
    BB17["Block 17\n0x397d9c\n0x397da4"]
    BB18["Block 18\n0x397da8\n0x397db8"]
    BB19["Block 19\n0x397db8\n0x397db8"]
    BB20["Block 20\n0x397b54\n0x397b6c"]
    BB21["Block 21\n0x397b80\n0x397bd4"]
    BB22["Block 22\n0x397b70\n0x397b7c"]
    BB23["Block 23\n0x397be0\n0x397be4"]
    BB24["Block 24\n0x397dbc\n0x397dbc"]
    BB25["Block 25\n0x397de0\n0x397e60"]
    BB26["Block 26\n0x397e64\n0x397e6c"]
    BB27["Block 27\n0x397e70\n0x397e78"]
    BB28["Block 28\n0x397dc0\n0x397dc8"]
    BB29["Block 29\n0x397dcc\n0x397ddc"]
    BB30["Block 30\n0x397be8\n0x397c04"]
    BB31["Block 31\n0x397c84\n0x397c98"]
    BB32["Block 32\n0x397c9c\n0x397ca0"]
    BB33["Block 33\n0x397d14\n0x397d14"]
    BB34["Block 34\n0x397ca4\n0x397ca8"]
    BB35["Block 35\n0x397cac\n0x397cb4"]
    BB36["Block 36\n0x397cb4\n0x397cb4"]
    BB37["Block 37\n0x397cb4\n0x397cb8"]
    BB38["Block 38\n0x397cbc\n0x397cd0"]
    BB39["Block 39\n0x397cd0\n0x397cd0"]
    BB40["Block 40\n0x397d18\n0x397d18"]
    BB41["Block 41\n0x397d1c\n0x397ed0"]
    BB42["Block 42\n0x397c08\n0x397c1c"]
    BB43["Block 43\n0x397c20\n0x397c24"]
    BB44["Block 44\n0x397ce0\n0x397ce4"]
    BB45["Block 45\n0x397ce8\n0x397cf0"]
    BB46["Block 46\n0x397cf4\n0x397cf4"]
    BB47["Block 47\n0x397ed4\n0x397ed8"]
    BB48["Block 48\n0x397cf8\n0x397d10"]
    BB49["Block 49\n0x397c28\n0x397c2c"]
    BB50["Block 50\n0x397c30\n0x397c38"]
    BB51["Block 51\n0x397c38\n0x397c38"]
    BB52["Block 52\n0x397c38\n0x397c3c"]
    BB53["Block 53\n0x397c40\n0x397c48"]
    BB54["Block 54\n0x397c4c\n0x397c4c"]
    BB55["Block 55\n0x397e80\n0x397e88"]
    BB56["Block 56\n0x397c50\n0x397c80"]
    BB57["Block 57\n0x397e8c\n0x397ea0"]
    BB58["Block 58\n0x397ea0\n0x397ea0"]
    BB59["Block 59\n0x397ea0\n0x397eac"]
    BB60["Block 60\n0x397eb0\n0x397ed0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"switch case"| BB15
    BB9 -->|"switch case"| BB13
    BB9 -->|"switch case"| BB10
    BB9 -->|"switch case"| BB18
    BB9 -->|"switch case"| BB23
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB26
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB20
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB29
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB42
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB41
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB40
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB49
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB60
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB60
    BB48 -->|"fallthrough"| BB60
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x397988 | 0x397a04 | 0 | 2 |
| 1 | 0x3979e8 | 0x3979f8 | 1 | 0 |
| 2 | 0x397a08 | 0x397a18 | 1 | 2 |
| 3 | 0x397a1c | 0x397a20 | 1 | 2 |
| 4 | 0x397a24 | 0x397a3c | 1 | 2 |
| 5 | 0x397a40 | 0x397a4c | 1 | 2 |
| 6 | 0x397a50 | 0x397a50 | 1 | 2 |
| 7 | 0x397a54 | 0x397a7c | 1 | 2 |
| 8 | 0x397a80 | 0x397a98 | 2 | 1 |
| 9 | 0x397a9c | 0x397ab8 | 3 | 5 |
| 10 | 0x397af0 | 0x397b44 | 1 | 2 |
| 11 | 0x397b48 | 0x397b4c | 1 | 1 |
| 12 | 0x397d24 | 0x397d98 | 1 | 1 |
| 13 | 0x397b50 | 0x397b50 | 2 | 1 |
| 14 | 0x397edc | 0x397ee8 | 2 | 1 |
| 15 | 0x397abc | 0x397acc | 2 | 2 |
| 16 | 0x397ad0 | 0x397ae8 | 1 | 2 |
| 17 | 0x397d9c | 0x397da4 | 1 | 1 |
| 18 | 0x397da8 | 0x397db8 | 2 | 1 |
| 19 | 0x397db8 | 0x397db8 | 2 | 2 |
| 20 | 0x397b54 | 0x397b6c | 2 | 2 |
| 21 | 0x397b80 | 0x397bd4 | 1 | 1 |
| 22 | 0x397b70 | 0x397b7c | 1 | 1 |
| 23 | 0x397be0 | 0x397be4 | 3 | 2 |
| 24 | 0x397dbc | 0x397dbc | 2 | 2 |
| 25 | 0x397de0 | 0x397e60 | 1 | 1 |
| 26 | 0x397e64 | 0x397e6c | 2 | 1 |
| 27 | 0x397e70 | 0x397e78 | 2 | 2 |
| 28 | 0x397dc0 | 0x397dc8 | 1 | 2 |
| 29 | 0x397dcc | 0x397ddc | 3 | 0 |
| 30 | 0x397be8 | 0x397c04 | 3 | 2 |
| 31 | 0x397c84 | 0x397c98 | 1 | 2 |
| 32 | 0x397c9c | 0x397ca0 | 1 | 2 |
| 33 | 0x397d14 | 0x397d14 | 1 | 1 |
| 34 | 0x397ca4 | 0x397ca8 | 1 | 2 |
| 35 | 0x397cac | 0x397cb4 | 1 | 2 |
| 36 | 0x397cb4 | 0x397cb4 | 1 | 1 |
| 37 | 0x397cb4 | 0x397cb8 | 2 | 1 |
| 38 | 0x397cbc | 0x397cd0 | 2 | 2 |
| 39 | 0x397cd0 | 0x397cd0 | 1 | 1 |
| 40 | 0x397d18 | 0x397d18 | 3 | 1 |
| 41 | 0x397d1c | 0x397ed0 | 2 | 0 |
| 42 | 0x397c08 | 0x397c1c | 1 | 2 |
| 43 | 0x397c20 | 0x397c24 | 1 | 2 |
| 44 | 0x397ce0 | 0x397ce4 | 1 | 1 |
| 45 | 0x397ce8 | 0x397cf0 | 2 | 2 |
| 46 | 0x397cf4 | 0x397cf4 | 1 | 2 |
| 47 | 0x397ed4 | 0x397ed8 | 1 | 1 |
| 48 | 0x397cf8 | 0x397d10 | 1 | 1 |
| 49 | 0x397c28 | 0x397c2c | 1 | 2 |
| 50 | 0x397c30 | 0x397c38 | 1 | 2 |
| 51 | 0x397c38 | 0x397c38 | 1 | 1 |
| 52 | 0x397c38 | 0x397c3c | 2 | 1 |
| 53 | 0x397c40 | 0x397c48 | 2 | 2 |
| 54 | 0x397c4c | 0x397c4c | 1 | 2 |
| 55 | 0x397e80 | 0x397e88 | 1 | 1 |
| 56 | 0x397c50 | 0x397c80 | 1 | 1 |
| 57 | 0x397e8c | 0x397ea0 | 3 | 2 |
| 58 | 0x397ea0 | 0x397ea0 | 1 | 1 |
| 59 | 0x397ea0 | 0x397eac | 2 | 1 |
| 60 | 0x397eb0 | 0x397ed0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 61 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x397988\n0x3979cb"]
    BB1["Block 1\n0x3979cc\n0x3979e7"]
    BB2["Block 2\n0x3979e8\n0x3979fb"]
    BB3["Block 3\n0x3979fc\n0x397a07"]
    BB4["Block 4\n0x397a08\n0x397a1b"]
    BB5["Block 5\n0x397a1c\n0x397a23"]
    BB6["Block 6\n0x397a24\n0x397a3f"]
    BB7["Block 7\n0x397a40\n0x397a4f"]
    BB8["Block 8\n0x397a50\n0x397a53"]
    BB9["Block 9\n0x397a54\n0x397a7f"]
    BB10["Block 10\n0x397a80\n0x397a9b"]
    BB11["Block 11\n0x397a9c\n0x397aa7"]
    BB12["Block 12\n0x397aa8\n0x397ab7"]
    BB13["Block 13\n0x397ab8\n0x397abb"]
    BB14["Block 14\n0x397abc\n0x397acf"]
    BB15["Block 15\n0x397ad0\n0x397aeb"]
    BB16["Block 16\n0x397aec\n0x397aef"]
    BB17["Block 17\n0x397af0\n0x397b47"]
    BB18["Block 18\n0x397b48\n0x397b4f"]
    BB19["Block 19\n0x397b50\n0x397b53"]
    BB20["Block 20\n0x397b54\n0x397b6f"]
    BB21["Block 21\n0x397b70\n0x397b7f"]
    BB22["Block 22\n0x397b80\n0x397bd7"]
    BB23["Block 23\n0x397bd8\n0x397bdf"]
    BB24["Block 24\n0x397be0\n0x397be7"]
    BB25["Block 25\n0x397be8\n0x397c07"]
    BB26["Block 26\n0x397c08\n0x397c1f"]
    BB27["Block 27\n0x397c20\n0x397c27"]
    BB28["Block 28\n0x397c28\n0x397c2f"]
    BB29["Block 29\n0x397c30\n0x397c3f"]
    BB30["Block 30\n0x397c40\n0x397c4b"]
    BB31["Block 31\n0x397c4c\n0x397c4f"]
    BB32["Block 32\n0x397c50\n0x397c83"]
    BB33["Block 33\n0x397c84\n0x397c9b"]
    BB34["Block 34\n0x397c9c\n0x397ca3"]
    BB35["Block 35\n0x397ca4\n0x397cab"]
    BB36["Block 36\n0x397cac\n0x397cbb"]
    BB37["Block 37\n0x397cbc\n0x397cdf"]
    BB38["Block 38\n0x397ce0\n0x397ce7"]
    BB39["Block 39\n0x397ce8\n0x397cf3"]
    BB40["Block 40\n0x397cf4\n0x397cf7"]
    BB41["Block 41\n0x397cf8\n0x397d13"]
    BB42["Block 42\n0x397d14\n0x397d17"]
    BB43["Block 43\n0x397d18\n0x397d1b"]
    BB44["Block 44\n0x397d1c\n0x397d23"]
    BB45["Block 45\n0x397d24\n0x397d9b"]
    BB46["Block 46\n0x397d9c\n0x397da7"]
    BB47["Block 47\n0x397da8\n0x397dbb"]
    BB48["Block 48\n0x397dbc\n0x397dbf"]
    BB49["Block 49\n0x397dc0\n0x397dcb"]
    BB50["Block 50\n0x397dcc\n0x397ddf"]
    BB51["Block 51\n0x397de0\n0x397e63"]
    BB52["Block 52\n0x397e64\n0x397e6f"]
    BB53["Block 53\n0x397e70\n0x397e7b"]
    BB54["Block 54\n0x397e7c\n0x397e7f"]
    BB55["Block 55\n0x397e80\n0x397e8b"]
    BB56["Block 56\n0x397e8c\n0x397eaf"]
    BB57["Block 57\n0x397eb0\n0x397eb3"]
    BB58["Block 58\n0x397eb4\n0x397ed3"]
    BB59["Block 59\n0x397ed4\n0x397edb"]
    BB60["Block 60\n0x397edc\n0x397eeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB46
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB60
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB60
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"COMPUTED JUMP"| BB14
    BB13 -->|"COMPUTED JUMP"| BB19
    BB13 -->|"COMPUTED JUMP"| BB17
    BB13 -->|"COMPUTED JUMP"| BB47
    BB14 -->|"CONDITIONAL JUMP"| BB53
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB48
    BB17 -->|"CONDITIONAL JUMP"| BB45
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB48
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB50
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB33
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB39
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB38
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB56
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB55
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB56
    BB33 -->|"CONDITIONAL JUMP"| BB44
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB42
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB43
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB57
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB59
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB57
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB58
    BB45 -->|"UNCONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB20
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB25
    BB49 -->|"FALL THROUGH"| BB50
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB25
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB50
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB59 -->|"UNCONDITIONAL JUMP"| BB57
    BB60 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x397988 | 0x3979cb | 17 |
| 1 | 0x3979cc | 0x3979e7 | 7 |
| 2 | 0x3979e8 | 0x3979fb | 5 |
| 3 | 0x3979fc | 0x397a07 | 3 |
| 4 | 0x397a08 | 0x397a1b | 5 |
| 5 | 0x397a1c | 0x397a23 | 2 |
| 6 | 0x397a24 | 0x397a3f | 7 |
| 7 | 0x397a40 | 0x397a4f | 4 |
| 8 | 0x397a50 | 0x397a53 | 1 |
| 9 | 0x397a54 | 0x397a7f | 11 |
| 10 | 0x397a80 | 0x397a9b | 7 |
| 11 | 0x397a9c | 0x397aa7 | 3 |
| 12 | 0x397aa8 | 0x397ab7 | 4 |
| 13 | 0x397ab8 | 0x397abb | 1 |
| 14 | 0x397abc | 0x397acf | 5 |
| 15 | 0x397ad0 | 0x397aeb | 7 |
| 16 | 0x397aec | 0x397aef | 1 |
| 17 | 0x397af0 | 0x397b47 | 22 |
| 18 | 0x397b48 | 0x397b4f | 2 |
| 19 | 0x397b50 | 0x397b53 | 1 |
| 20 | 0x397b54 | 0x397b6f | 7 |
| 21 | 0x397b70 | 0x397b7f | 4 |
| 22 | 0x397b80 | 0x397bd7 | 22 |
| 23 | 0x397bd8 | 0x397bdf | 2 |
| 24 | 0x397be0 | 0x397be7 | 2 |
| 25 | 0x397be8 | 0x397c07 | 8 |
| 26 | 0x397c08 | 0x397c1f | 6 |
| 27 | 0x397c20 | 0x397c27 | 2 |
| 28 | 0x397c28 | 0x397c2f | 2 |
| 29 | 0x397c30 | 0x397c3f | 4 |
| 30 | 0x397c40 | 0x397c4b | 3 |
| 31 | 0x397c4c | 0x397c4f | 1 |
| 32 | 0x397c50 | 0x397c83 | 13 |
| 33 | 0x397c84 | 0x397c9b | 6 |
| 34 | 0x397c9c | 0x397ca3 | 2 |
| 35 | 0x397ca4 | 0x397cab | 2 |
| 36 | 0x397cac | 0x397cbb | 4 |
| 37 | 0x397cbc | 0x397cdf | 9 |
| 38 | 0x397ce0 | 0x397ce7 | 2 |
| 39 | 0x397ce8 | 0x397cf3 | 3 |
| 40 | 0x397cf4 | 0x397cf7 | 1 |
| 41 | 0x397cf8 | 0x397d13 | 7 |
| 42 | 0x397d14 | 0x397d17 | 1 |
| 43 | 0x397d18 | 0x397d1b | 1 |
| 44 | 0x397d1c | 0x397d23 | 2 |
| 45 | 0x397d24 | 0x397d9b | 30 |
| 46 | 0x397d9c | 0x397da7 | 3 |
| 47 | 0x397da8 | 0x397dbb | 5 |
| 48 | 0x397dbc | 0x397dbf | 1 |
| 49 | 0x397dc0 | 0x397dcb | 3 |
| 50 | 0x397dcc | 0x397ddf | 5 |
| 51 | 0x397de0 | 0x397e63 | 33 |
| 52 | 0x397e64 | 0x397e6f | 3 |
| 53 | 0x397e70 | 0x397e7b | 3 |
| 54 | 0x397e7c | 0x397e7f | 1 |
| 55 | 0x397e80 | 0x397e8b | 3 |
| 56 | 0x397e8c | 0x397eaf | 9 |
| 57 | 0x397eb0 | 0x397eb3 | 1 |
| 58 | 0x397eb4 | 0x397ed3 | 8 |
| 59 | 0x397ed4 | 0x397edb | 2 |
| 60 | 0x397edc | 0x397eeb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 6 | 14 |
| 2 | 15 |
| 15 | 16 |
| 4 | 17 |
| 2 | 18 |
| 2 | 19 |
| 2 | 20 |
| 20 | 21 |
| 20 | 22 |
| 2 | 23 |
| 2 | 24 |
| 24 | 25 |
| 2 | 26 |
| 2 | 27 |
| 24 | 28 |
| 2 | 29 |
| 2 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 38 | 39 |
| 30 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 43 | 49 |
| 49 | 50 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 53 | 57 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 9 | — | 5 | 0..4 | 15, 13, 10, 18, 23 | out_edges=5 |
| jump_table_candidate | 9 | 0x397ab8 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | display | png_image_read_control * |
| parameter | ip | typedef png_uint_32 dword |
| parameter | red | typedef png_uint_32 dword |
| parameter | green | typedef png_uint_32 dword |
| parameter | blue | typedef png_uint_32 dword |
| parameter | alpha | typedef png_uint_32 dword |
| parameter | encoding | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x31cf40, 8) |
| call_arg | callee: (ram, 0x31cf40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32bfc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325510, 8) |
| call_arg | callee: (ram, 0x325510, 8) |
| call_arg | callee: (ram, 0x325510, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    png_create_colormap_entry["png_create_colormap_entry"]
    make_rgb_colormap_caller["make_rgb_colormap"]
    make_rgb_colormap_caller --> png_create_colormap_entry
    make_ga_colormap_caller["make_ga_colormap"]
    make_ga_colormap_caller --> png_create_colormap_entry
    png_image_read_colormap_caller["png_image_read_colormap"]
    png_image_read_colormap_caller --> png_create_colormap_entry
    png_error_callee["png_error"]
    png_create_colormap_entry -->|"call"| png_error_callee
    png_gamma_significant_callee["png_gamma_significant"]
    png_create_colormap_entry -->|"call"| png_gamma_significant_callee
    png_gamma_significant_callee["png_gamma_significant"]
    png_create_colormap_entry -->|"call"| png_gamma_significant_callee
    png_reciprocal_callee["png_reciprocal"]
    png_create_colormap_entry -->|"call"| png_reciprocal_callee
    png_gamma_16bit_correct_callee["png_gamma_16bit_correct"]
    png_create_colormap_entry -->|"call"| png_gamma_16bit_correct_callee
    png_gamma_16bit_correct_callee["png_gamma_16bit_correct"]
    png_create_colormap_entry -->|"call"| png_gamma_16bit_correct_callee
    png_gamma_16bit_correct_callee["png_gamma_16bit_correct"]
    png_create_colormap_entry -->|"call"| png_gamma_16bit_correct_callee
    png_error_callee["png_error"]
    png_create_colormap_entry -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `make_rgb_colormap` | `—` | `0x398058` |
| `make_ga_colormap` | `—` | `0x397eec` |
| `png_image_read_colormap` | `—` | `0x395f54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_error` | `—` | `0x32b3a0` | `0x3979f8` | No | Yes | png_error |
| `png_gamma_significant` | `—` | `0x31cf40` | `0x397a38` | No | Yes | png_gamma_significant |
| `png_gamma_significant` | `—` | `0x31cf40` | `0x397a78` | No | Yes | png_gamma_significant |
| `png_reciprocal` | `—` | `0x32bfc0` | `0x397a8c` | No | Yes | png_reciprocal |
| `png_gamma_16bit_correct` | `—` | `0x325510` | `0x397b10` | No | Yes | png_gamma_16bit_correct |
| `png_gamma_16bit_correct` | `—` | `0x325510` | `0x397b20` | No | Yes | png_gamma_16bit_correct |
| `png_gamma_16bit_correct` | `—` | `0x325510` | `0x397b30` | No | Yes | png_gamma_16bit_correct |
| `png_error` | `—` | `0x32b3a0` | `0x397ddc` | No | Yes | png_error |

## Reference Graph

**Incoming:** 41 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a1e0` | — | — | INDIRECTION | No | Yes |
| `0x895008` | — | — | DATA | No | Yes |
| `0x397f3c` | make_ga_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397f68` | make_ga_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397f90` | make_ga_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397fb0` | make_ga_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397fd0` | make_ga_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397ff0` | make_ga_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398010` | make_ga_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398030` | make_ga_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3980a8` | make_rgb_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3980c8` | make_rgb_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3980e8` | make_rgb_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398108` | make_rgb_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398128` | make_rgb_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398148` | make_rgb_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396234` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3964cc` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396738` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396780` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3967ac` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3967d0` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3967f0` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396810` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396830` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396850` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396870` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396890` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3968b0` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396b90` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396c6c` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3965e4` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396664` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396cf8` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396ec4` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396b50` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39613c` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3961a0` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396dd8` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396e1c` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396fdc` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
