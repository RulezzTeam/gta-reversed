# Function: `png_init_read_transformations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39a2dc` |
| **Signature** | `void png_init_read_transformations(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 720 |
| **Body Range** | `0x39a2dc` .. `0x39ae1b` |

## Function Metadata

**Comment:**

pngrtran.c:1280
DWARF DIE: 17bb34
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39a2dc
 * Signature: void png_init_read_transformations(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_muldiv @ 0x32d2b0 | (global)
 * CALLEE: png_gamma_significant @ 0x31cf40 | (global)
 * CALLEE: png_reciprocal @ 0x32bfc0 | (global)
 * CALLEE: png_colorspace_set_rgb_coefficients @ 0x31c620 | (global)
 * CALLEE: png_build_gamma_table @ 0x326f00 | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: png_reciprocal2 @ 0x31d080 | (global)
 * CALLEE: png_gamma_correct @ 0x320540 | (global)
 * CALLEE: png_gamma_8bit_correct @ 0x319140 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: uint | uint
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: ushort | ushort
 * TYPE: undefined1 | undefined1
 * TYPE: typedef png_uint_16 word | typedef png_uint_16 word
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: long | long
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: ulong | ulong
 * TYPE: png_byte * | png_byte
 * TYPE: typedef png_colorp png_color * | typedef png_colorp png_color
 * TYPE: undefined8 | undefined8
 */

/* pngrtran.c:1280
   DWARF DIE: 17bb34
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_init_read_transformations(png_structrp png_ptr)

{
  uint uVar1;
  png_byte pVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  undefined1 uVar6;
  png_uint_16 pVar7;
  bool bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  png_uint_16 pVar13;
  int iVar15;
  int iVar16;
  png_fixed_point pVar17;
  png_fixed_point pVar18;
  png_uint_32 pVar19;
  long lVar20;
  png_bytep ppVar21;
  byte *pbVar22;
  png_uint_16 pVar23;
  uint uVar24;
  ulong uVar25;
  long lVar26;
  png_byte *ppVar27;
  png_bytep ppVar28;
  ulong uVar29;
  byte bVar30;
  byte bVar31;
  png_colorp ppVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  png_fixed_point local_54;
  ushort uVar14;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int gamma_correction@[???] */
  iVar15 = (png_ptr->colorspace).gamma;
  iVar16 = png_ptr->screen_gamma;
  pVar18 = 100000;
  if (iVar15 == 0) {
    if (iVar16 == 0) {
      bVar8 = false;
      (png_ptr->colorspace).gamma = 100000;
      png_ptr->screen_gamma = 100000;
    }
    else {
      pVar17 = png_reciprocal(iVar16);
      bVar8 = false;
      (png_ptr->colorspace).gamma = pVar17;
    }
  }
  else if (iVar16 == 0) {
    pVar17 = png_reciprocal(iVar15);
    bVar8 = false;
    png_ptr->screen_gamma = pVar17;
  }
  else {
                    /* Begin: inline int png_gamma_threshold(png_fixed_point screen_gamma,
                       png_fixed_point file_gamma)
                       Unresolved local var: png_fixed_point gtest@[???] */
    iVar15 = png_muldiv(&local_54,iVar15,iVar16,100000);
    if (iVar15 == 0) {
      bVar8 = true;
    }
    else {
      iVar15 = png_gamma_significant(local_54);
      bVar8 = iVar15 != 0;
    }
  }
  uVar1 = png_ptr->transformations;
  (png_ptr->colorspace).flags = (png_ptr->colorspace).flags | 1;
  uVar24 = uVar1 | 0x2000;
  if (!bVar8) {
    uVar24 = uVar1 & 0xffffdfff;
  }
  png_ptr->transformations = uVar24;
  if ((uVar24 & 0x40080) == 0x40000) {
    png_ptr->transformations = uVar24 & 0xfd7ffeff;
    png_ptr->flags = png_ptr->flags & 0xffffdfff;
    png_ptr->num_trans = 0;
  }
  iVar15 = png_gamma_significant(png_ptr->screen_gamma);
  uVar24 = png_ptr->transformations;
  if (iVar15 == 0) {
    uVar24 = uVar24 & 0xff7fffff;
    png_ptr->transformations = uVar24;
    png_ptr->flags = png_ptr->flags & 0xffffdfff;
  }
  if ((uVar24 & 0x600000) != 0) {
    png_colorspace_set_rgb_coefficients(png_ptr);
    uVar24 = png_ptr->transformations;
  }
  if ((uVar24 >> 8 & 1) == 0) {
    if (((((uVar24 ^ 0xffffffff) & 0x4080) == 0) &&
        (pVar13 = (png_ptr->background).red, pVar13 == (png_ptr->background).green)) &&
       (pVar13 == (png_ptr->background).blue)) {
      uVar1 = png_ptr->mode;
      (png_ptr->background).gray = pVar13;
      png_ptr->mode = uVar1 | 0x800;
    }
  }
  else if ((png_ptr->color_type >> 1 & 1) == 0) {
    png_ptr->mode = png_ptr->mode | 0x800;
  }
  bVar9 = png_ptr->color_type;
  pVar19 = uVar24;
  if (bVar9 == 3) {
                    /* Begin: inline void png_init_palette_transformations(png_structrp png_ptr)
                       Unresolved local var: int input_has_alpha@[???]
                       Unresolved local var: int input_has_transparency@[???] */
    uVar3 = png_ptr->num_trans;
    uVar25 = (ulong)uVar3;
    if (uVar25 == 0) {
      bVar8 = false;
    }
    else {
      lVar20 = 0;
      bVar8 = false;
      do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int i@[???] */
        if (png_ptr->trans_alpha[lVar20] != 0xff) {
          if (png_ptr->trans_alpha[lVar20] != '\0') goto LAB_0039a558;
          bVar8 = true;
        }
        lVar20 = lVar20 + 1;
      } while (lVar20 < (long)uVar25);
    }
    png_ptr->transformations = uVar24 & 0xff7fffff;
    png_ptr->flags = png_ptr->flags & 0xffffdfff;
    pVar19 = uVar24 & 0xff7fffff;
    if (!bVar8) {
      png_ptr->transformations = uVar24 & 0xff7ffe7f;
      pVar19 = uVar24 & 0xff7ffe7f;
    }
LAB_0039a558:
    if (((pVar19 ^ 0xffffffff) & 0x1100) == 0) {
      ppVar32 = png_ptr->palette + (png_ptr->background).index;
      (png_ptr->background).red = (ushort)ppVar32->red;
      (png_ptr->background).green = (ushort)ppVar32->green;
      (png_ptr->background).blue = (ushort)ppVar32->blue;
      if ((uVar3 != 0) && ((pVar19 & 0x2080000) == 0x80000)) {
        ppVar21 = png_ptr->trans_alpha;
        if (uVar3 < 0x20) {
          lVar20 = 0;
LAB_0039a624:
          lVar26 = uVar25 - lVar20;
          pbVar22 = ppVar21 + lVar20;
          do {
            lVar26 = lVar26 + -1;
            *pbVar22 = ~*pbVar22;
            pbVar22 = pbVar22 + 1;
          } while (lVar26 != 0);
        }
        else {
          lVar20 = uVar25 - (uVar25 & 0x1f);
          if (lVar20 == 0) goto LAB_0039a624;
          ppVar28 = ppVar21 + 0x10;
          lVar26 = lVar20;
          do {
            uVar34 = *(undefined8 *)(ppVar28 + -8);
            uVar33 = *(undefined8 *)(ppVar28 + -0x10);
            uVar36 = *(undefined8 *)(ppVar28 + 8);
            uVar35 = *(undefined8 *)ppVar28;
            lVar26 = lVar26 + -0x20;
            *(ulong *)(ppVar28 + -8) =
                 CONCAT17(~(byte)((ulong)uVar34 >> 0x38),
                          CONCAT16(~(byte)((ulong)uVar34 >> 0x30),
                                   CONCAT15(~(byte)((ulong)uVar34 >> 0x28),
                                            CONCAT14(~(byte)((ulong)uVar34 >> 0x20),
                                                     CONCAT13(~(byte)((ulong)uVar34 >> 0x18),
                                                              CONCAT12(~(byte)((ulong)uVar34 >> 0x10
                                                                              ),CONCAT11(~(byte)((
                                                  ulong)uVar34 >> 8),~(byte)uVar34)))))));
            *(ulong *)(ppVar28 + -0x10) =
                 CONCAT17(~(byte)((ulong)uVar33 >> 0x38),
                          CONCAT16(~(byte)((ulong)uVar33 >> 0x30),
                                   CONCAT15(~(byte)((ulong)uVar33 >> 0x28),
                                            CONCAT14(~(byte)((ulong)uVar33 >> 0x20),
                                                     CONCAT13(~(byte)((ulong)uVar33 >> 0x18),
                                                              CONCAT12(~(byte)((ulong)uVar33 >> 0x10
                                                                              ),CONCAT11(~(byte)((
                                                  ulong)uVar33 >> 8),~(byte)uVar33)))))));
            *(ulong *)(ppVar28 + 8) =
                 CONCAT17(~(byte)((ulong)uVar36 >> 0x38),
                          CONCAT16(~(byte)((ulong)uVar36 >> 0x30),
                                   CONCAT15(~(byte)((ulong)uVar36 >> 0x28),
                                            CONCAT14(~(byte)((ulong)uVar36 >> 0x20),
                                                     CONCAT13(~(byte)((ulong)uVar36 >> 0x18),
                                                              CONCAT12(~(byte)((ulong)uVar36 >> 0x10
                                                                              ),CONCAT11(~(byte)((
                                                  ulong)uVar36 >> 8),~(byte)uVar36)))))));
            *(ulong *)ppVar28 =
                 CONCAT17(~(byte)((ulong)uVar35 >> 0x38),
                          CONCAT16(~(byte)((ulong)uVar35 >> 0x30),
                                   CONCAT15(~(byte)((ulong)uVar35 >> 0x28),
                                            CONCAT14(~(byte)((ulong)uVar35 >> 0x20),
                                                     CONCAT13(~(byte)((ulong)uVar35 >> 0x18),
                                                              CONCAT12(~(byte)((ulong)uVar35 >> 0x10
                                                                              ),CONCAT11(~(byte)((
                                                  ulong)uVar35 >> 8),~(byte)uVar35)))))));
            ppVar28 = ppVar28 + 0x20;
          } while (lVar26 != 0);
          if ((uVar3 & 0x1f) != 0) goto LAB_0039a624;
        }
        pVar19 = png_ptr->transformations;
      }
    }
  }
  else {
                    /* Begin: inline void png_init_rgb_transformations(png_structrp png_ptr) */
    if ((bVar9 >> 2 & 1) == 0) {
      png_ptr->transformations = uVar24 & 0xff7fffff;
      png_ptr->flags = png_ptr->flags & 0xffffdfff;
      pVar19 = uVar24 & 0xff7fffff;
      if (png_ptr->num_trans == 0) {
        png_ptr->transformations = uVar24 & 0xff7ffe7f;
        pVar19 = uVar24 & 0xff7ffe7f;
      }
    }
    if (((bVar9 >> 1 & 1) == 0) && ((pVar19 & 0x1100) == 0x1100)) {
      pVar2 = png_ptr->bit_depth;
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: int gray@[???]
                       Unresolved local var: int trans_gray@[???] */
      pVar13 = (png_ptr->background).gray;
      pVar23 = (png_ptr->trans_color).gray;
      if (pVar2 == '\x04') {
        pVar13 = pVar13 * 0x11;
        pVar23 = pVar23 * 0x11;
      }
      else if (pVar2 == '\x02') {
        pVar13 = pVar13 * 0x55;
        pVar23 = pVar23 * 0x55;
      }
      else if (pVar2 == '\x01') {
        pVar13 = pVar13 * 0xff;
        pVar23 = pVar23 * 0xff;
      }
      (png_ptr->background).blue = pVar13;
      (png_ptr->background).green = pVar13;
      (png_ptr->background).red = pVar13;
      if ((pVar19 >> 0x19 & 1) == 0) {
        (png_ptr->trans_color).blue = pVar23;
        (png_ptr->trans_color).green = pVar23;
        (png_ptr->trans_color).red = pVar23;
      }
    }
  }
  if (((pVar19 & 0x380) == 0x280) && (png_ptr->bit_depth != '\x10')) {
    (png_ptr->background).red =
         (png_uint_16)((uint)(png_ptr->background).red * 0xff + 0x807f >> 0x10);
    (png_ptr->background).green =
         (png_uint_16)((uint)(png_ptr->background).green * 0xff + 0x807f >> 0x10);
    (png_ptr->background).blue =
         (png_uint_16)((uint)(png_ptr->background).blue * 0xff + 0x807f >> 0x10);
    (png_ptr->background).gray =
         (png_uint_16)((uint)(png_ptr->background).gray * 0xff + 0x807f >> 0x10);
  }
  if ((((pVar19 & 0x180) == 0x80) && ((pVar19 & 0x4000400) != 0)) && (png_ptr->bit_depth == '\x10'))
  {
    (png_ptr->background).red = (png_ptr->background).red * 0x101;
    (png_ptr->background).green = (png_ptr->background).green * 0x101;
    (png_ptr->background).blue = (png_ptr->background).blue * 0x101;
    (png_ptr->background).gray = (png_ptr->background).gray * 0x101;
  }
  pVar2 = (png_ptr->background).index;
  uVar6 = (png_ptr->background).field_0x1;
  pVar13 = (png_ptr->background).red;
  pVar23 = (png_ptr->background).green;
  pVar7 = (png_ptr->background).blue;
  (png_ptr->background_1).gray = (png_ptr->background).gray;
  (png_ptr->background_1).index = pVar2;
  (png_ptr->background_1).field_0x1 = uVar6;
  (png_ptr->background_1).red = pVar13;
  (png_ptr->background_1).green = pVar23;
  (png_ptr->background_1).blue = pVar7;
  if ((pVar19 >> 0xd & 1) == 0) {
    if ((pVar19 & 0x600000) != 0) {
      iVar15 = png_gamma_significant((png_ptr->colorspace).gamma);
      if ((iVar15 != 0) || (iVar15 = png_gamma_significant(png_ptr->screen_gamma), iVar15 != 0))
      goto LAB_0039a86c;
      pVar19 = png_ptr->transformations;
    }
    if (((pVar19 >> 7 & 1) != 0) &&
       (((iVar15 = png_gamma_significant((png_ptr->colorspace).gamma), iVar15 != 0 ||
         (iVar15 = png_gamma_significant(png_ptr->screen_gamma), iVar15 != 0)) ||
        ((png_ptr->background_gamma_type == '\x03' &&
         (iVar15 = png_gamma_significant(png_ptr->background_gamma), iVar15 != 0))))))
    goto LAB_0039a86c;
    uVar24 = png_ptr->transformations;
    if ((uVar24 >> 0x17 & 1) != 0) {
      iVar15 = png_gamma_significant(png_ptr->screen_gamma);
      if (iVar15 != 0) goto LAB_0039a86c;
      uVar24 = png_ptr->transformations;
    }
    if (((uVar24 >> 7 & 1) == 0) || (png_ptr->color_type != '\x03')) goto LAB_0039acf4;
                    /* Begin: lexical_block_3
                       Unresolved local var: int i@[???]
                       Unresolved local var: png_colorp palette@[???]
                       Unresolved local var: int istop@[???]
                       Unresolved local var: png_color back@[???] */
    uVar3 = png_ptr->num_trans;
    if ((ulong)uVar3 != 0) {
      bVar9 = (byte)(png_ptr->background).red;
      bVar10 = (byte)(png_ptr->background).green;
      bVar31 = (byte)(png_ptr->background).blue;
      uVar25 = 0;
      ppVar27 = &png_ptr->palette->green;
      do {
        bVar11 = png_ptr->trans_alpha[uVar25];
        if (bVar11 != 0xff) {
          if (bVar11 == 0) {
            ((png_color *)(ppVar27 + -1))->red = bVar9;
            *ppVar27 = bVar10;
            ppVar27[1] = bVar31;
          }
          else {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: png_uint_16 temp@[???] */
            uVar24 = (uint)((png_color *)(ppVar27 + -1))->red * (uint)bVar11 +
                     (bVar11 ^ 0xff) * (uint)bVar9 + 0x80;
            ((png_color *)(ppVar27 + -1))->red = (byte)(uVar24 + (uVar24 >> 8 & 0xff) >> 8);
                    /* Begin: lexical_block_3_1
                       Unresolved local var: png_uint_16 temp@[???] */
            uVar24 = (png_ptr->trans_alpha[uVar25] ^ 0xff) * (uint)bVar10 +
                     (uint)png_ptr->trans_alpha[uVar25] * (uint)*ppVar27 + 0x80;
            *ppVar27 = (byte)(uVar24 + (uVar24 >> 8 & 0xff) >> 8);
                    /* Begin: lexical_block_3_2
                       Unresolved local var: png_uint_16 temp@[???] */
            uVar24 = (png_ptr->trans_alpha[uVar25] ^ 0xff) * (uint)bVar31 +
                     (uint)png_ptr->trans_alpha[uVar25] * (uint)ppVar27[1] + 0x80;
            ppVar27[1] = (byte)(uVar24 + (uVar24 >> 8 & 0xff) >> 8);
          }
        }
        uVar25 = uVar25 + 1;
        ppVar27 = ppVar27 + 3;
      } while (uVar3 != uVar25);
      uVar24 = png_ptr->transformations;
    }
    uVar24 = uVar24 & 0xffffff7f;
  }
  else {
LAB_0039a86c:
    png_build_gamma_table(png_ptr,(uint)png_ptr->bit_depth);
    uVar24 = png_ptr->transformations;
    if ((uVar24 >> 7 & 1) == 0) {
      if ((png_ptr->color_type != '\x03') ||
         (((uVar24 >> 0xc & 1) != 0 && ((uVar24 & 0x600000) != 0)))) goto LAB_0039acf4;
                    /* Begin: lexical_block_4
                       Unresolved local var: int i@[???]
                       Unresolved local var: png_colorp palette@[???]
                       Unresolved local var: int num_palette@[???] */
      uVar25 = (ulong)png_ptr->num_palette;
      if (uVar25 != 0) {
        ppVar27 = &png_ptr->palette->green;
        do {
          uVar25 = uVar25 - 1;
          bVar9 = *ppVar27;
          ((png_color *)(ppVar27 + -1))->red =
               png_ptr->gamma_table[((png_color *)(ppVar27 + -1))->red];
          *ppVar27 = png_ptr->gamma_table[bVar9];
          ppVar27[1] = png_ptr->gamma_table[ppVar27[1]];
          ppVar27 = ppVar27 + 3;
        } while (uVar25 != 0);
        uVar24 = png_ptr->transformations;
      }
      uVar24 = uVar24 & 0xffffdfff;
    }
    else {
      if ((uVar24 & 0x600000) != 0) {
        png_warning(png_ptr,"libpng does not support gamma+background+rgb_to_gray");
      }
      if (png_ptr->color_type != '\x03') {
        pVar2 = png_ptr->background_gamma_type;
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: png_fixed_point g@[???]
                       Unresolved local var: png_fixed_point gs@[???]
                       Unresolved local var: int g_sig@[???]
                       Unresolved local var: int gs_sig@[???] */
        if (pVar2 == '\x03') {
          pVar17 = png_reciprocal(png_ptr->background_gamma);
          pVar18 = png_ptr->background_gamma;
LAB_0039a9b4:
          pVar18 = png_reciprocal2(pVar18,png_ptr->screen_gamma);
        }
        else {
          if (pVar2 == '\x02') {
            pVar17 = png_reciprocal((png_ptr->colorspace).gamma);
            pVar18 = (png_ptr->colorspace).gamma;
            goto LAB_0039a9b4;
          }
          if (pVar2 != '\x01') {
                    /* WARNING: Subroutine does not return */
            png_error(png_ptr,"invalid background gamma type");
          }
          pVar17 = png_ptr->screen_gamma;
        }
        iVar15 = png_gamma_significant(pVar17);
        iVar16 = png_gamma_significant(pVar18);
        if (iVar15 != 0) {
          pVar13 = png_gamma_correct(png_ptr,(uint)(png_ptr->background).gray,pVar17);
          (png_ptr->background_1).gray = pVar13;
        }
        if (iVar16 != 0) {
          pVar13 = png_gamma_correct(png_ptr,(uint)(png_ptr->background).gray,pVar18);
          (png_ptr->background).gray = pVar13;
        }
        uVar3 = (png_ptr->background).red;
        if (((uVar3 == (png_ptr->background).green) && (uVar3 == (png_ptr->background).blue)) &&
           ((uint)uVar3 == (uint)(png_ptr->background).gray)) {
          pVar13 = (png_ptr->background_1).gray;
          (png_ptr->background).blue = uVar3;
          (png_ptr->background).green = uVar3;
          (png_ptr->background_1).blue = pVar13;
          (png_ptr->background_1).green = pVar13;
          (png_ptr->background_1).red = pVar13;
        }
        else {
          if (iVar15 != 0) {
            pVar13 = png_gamma_correct(png_ptr,(uint)uVar3,pVar17);
            uVar3 = (png_ptr->background).green;
            (png_ptr->background_1).red = pVar13;
            pVar13 = png_gamma_correct(png_ptr,(uint)uVar3,pVar17);
            uVar3 = (png_ptr->background).blue;
            (png_ptr->background_1).green = pVar13;
            pVar13 = png_gamma_correct(png_ptr,(uint)uVar3,pVar17);
            (png_ptr->background_1).blue = pVar13;
          }
          if (iVar16 != 0) {
            pVar13 = png_gamma_correct(png_ptr,(uint)(png_ptr->background).red,pVar18);
            (png_ptr->background).red = pVar13;
            pVar13 = png_gamma_correct(png_ptr,(uint)(png_ptr->background).green,pVar18);
            (png_ptr->background).green = pVar13;
            pVar13 = png_gamma_correct(png_ptr,(uint)(png_ptr->background).blue,pVar18);
            (png_ptr->background).blue = pVar13;
          }
        }
        uVar24 = png_ptr->transformations;
        png_ptr->background_gamma_type = '\x01';
        goto LAB_0039acf4;
      }
      pVar2 = png_ptr->background_gamma_type;
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: png_colorp palette@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: png_color back@[???]
                       Unresolved local var: png_color back_1@[???]
                       Unresolved local var: int num_palette@[???] */
      ppVar32 = png_ptr->palette;
      uVar3 = png_ptr->num_palette;
      if (pVar2 == '\x01') {
                    /* Begin: lexical_block_5_0 - Disjoint
                       Unresolved local var: png_fixed_point gs@[???]
                       Unresolved local var: png_fixed_point g@[???] */
        pVar17 = png_ptr->screen_gamma;
LAB_0039ab08:
        iVar15 = png_gamma_significant(pVar18);
        uVar14 = (png_ptr->background).red;
        if (iVar15 == 0) {
          bVar9 = (byte)(png_ptr->background).green;
          bVar10 = (byte)(png_ptr->background).blue;
        }
        else {
          bVar9 = png_gamma_8bit_correct((uint)uVar14,pVar18);
          uVar14 = (ushort)bVar9;
          bVar9 = png_gamma_8bit_correct((uint)(png_ptr->background).green,pVar18);
          bVar10 = png_gamma_8bit_correct((uint)(png_ptr->background).blue,pVar18);
        }
        bVar31 = (byte)uVar14;
        iVar15 = png_gamma_significant(pVar17);
        uVar14 = (png_ptr->background).red;
        uVar24 = (uint)uVar14;
        if (iVar15 == 0) {
          bVar11 = (byte)(png_ptr->background).green;
          bVar12 = (byte)(png_ptr->background).blue;
        }
        else {
          bVar11 = png_gamma_8bit_correct((uint)uVar14,pVar17);
          uVar24 = (uint)bVar11;
          bVar11 = png_gamma_8bit_correct((uint)(png_ptr->background).green,pVar17);
          bVar12 = png_gamma_8bit_correct((uint)(png_ptr->background).blue,pVar17);
        }
      }
      else {
        if (pVar2 == '\x03') {
          pVar17 = png_reciprocal(png_ptr->background_gamma);
          pVar18 = png_reciprocal2(png_ptr->background_gamma,png_ptr->screen_gamma);
          goto LAB_0039ab08;
        }
        pVar17 = 100000;
        if (pVar2 != '\x02') goto LAB_0039ab08;
        ppVar21 = png_ptr->gamma_table;
        uVar14 = (png_ptr->background).red;
        uVar4 = (png_ptr->background).green;
        uVar5 = (png_ptr->background).blue;
        ppVar28 = png_ptr->gamma_to_1;
        bVar31 = ppVar21[uVar14];
        bVar9 = ppVar21[uVar4];
        bVar10 = ppVar21[uVar5];
        uVar24 = (uint)ppVar28[uVar14];
        bVar11 = ppVar28[uVar4];
        bVar12 = ppVar28[uVar5];
      }
      if (uVar3 != 0) {
        uVar25 = 0;
        ppVar27 = &ppVar32->green;
        do {
          if (((long)uVar25 < (long)(ulong)png_ptr->num_trans) &&
             (bVar30 = png_ptr->trans_alpha[uVar25], bVar30 != 0xff)) {
            if (bVar30 != 0) {
                    /* Begin: lexical_block_5_1
                       Unresolved local var: png_byte v@[???]
                       Unresolved local var: png_byte w@[???] */
                    /* Begin: lexical_block_5_1_0 - Disjoint
                       Unresolved local var: png_uint_16 temp@[???] */
              uVar1 = (uint)png_ptr->gamma_to_1[((png_color *)(ppVar27 + -1))->red] * (uint)bVar30 +
                      (bVar30 ^ 0xff) * (uVar24 & 0xff) + 0x80;
              bVar30 = *ppVar27;
              ((png_color *)(ppVar27 + -1))->red =
                   png_ptr->gamma_from_1[uVar1 + (uVar1 >> 8 & 0xff) >> 8 & 0xff];
                    /* Begin: lexical_block_5_1_1 - Disjoint
                       Unresolved local var: png_uint_16 temp@[???] */
              uVar1 = (png_ptr->trans_alpha[uVar25] ^ 0xff) * (uint)bVar11 +
                      (uint)png_ptr->trans_alpha[uVar25] * (uint)png_ptr->gamma_to_1[bVar30] + 0x80;
              *ppVar27 = png_ptr->gamma_from_1[uVar1 + (uVar1 >> 8 & 0xff) >> 8 & 0xff];
                    /* Begin: lexical_block_5_1_2 - Disjoint
                       Unresolved local var: png_uint_16 temp@[???] */
              uVar1 = (png_ptr->trans_alpha[uVar25] ^ 0xff) * (uint)bVar12 +
                      (uint)png_ptr->trans_alpha[uVar25] * (uint)png_ptr->gamma_to_1[ppVar27[1]] +
                      0x80;
              bVar30 = png_ptr->gamma_from_1[uVar1 + (uVar1 >> 8 & 0xff) >> 8 & 0xff];
              goto LAB_0039acd0;
            }
            ((png_color *)(ppVar27 + -1))->red = bVar31;
            *ppVar27 = bVar9;
            ppVar27[1] = bVar10;
          }
          else {
            bVar30 = *ppVar27;
            ((png_color *)(ppVar27 + -1))->red =
                 png_ptr->gamma_table[((png_color *)(ppVar27 + -1))->red];
            *ppVar27 = png_ptr->gamma_table[bVar30];
            bVar30 = png_ptr->gamma_table[ppVar27[1]];
LAB_0039acd0:
            ppVar27[1] = bVar30;
          }
          uVar25 = uVar25 + 1;
          ppVar27 = ppVar27 + 3;
        } while (uVar3 != uVar25);
      }
      uVar24 = png_ptr->transformations & 0xffffdf7f;
    }
  }
  png_ptr->transformations = uVar24;
LAB_0039acf4:
  if (((uVar24 & 0x1008) == 8) && (png_ptr->color_type == '\x03')) {
                    /* Begin: lexical_block_7
                       Unresolved local var: int i@[???]
                       Unresolved local var: int shift@[???]
                       Unresolved local var: int istop@[???] */
    bVar9 = (png_ptr->sig_bit).red;
    uVar3 = png_ptr->num_palette;
    uVar25 = (ulong)uVar3;
    png_ptr->transformations = uVar24 & 0xfffffff7;
    uVar24 = (uint)bVar9;
    if ((uVar24 != 0) && ((uVar24 = 8 - uVar24, 0 < (int)uVar24 && (uVar3 != 0)))) {
      lVar20 = 0;
      uVar29 = uVar25;
      do {
                    /* Begin: lexical_block_7_0 - Disjoint
                       Unresolved local var: int component@[???] */
        uVar29 = uVar29 - 1;
        (&png_ptr->palette->red)[lVar20] =
             (&png_ptr->palette->red)[lVar20] >> (ulong)(uVar24 & 0x1f);
        lVar20 = lVar20 + 3;
      } while (uVar29 != 0);
    }
    uVar24 = (uint)(png_ptr->sig_bit).green;
    if (((uVar24 != 0) && (uVar24 = 8 - uVar24, 0 < (int)uVar24)) && (uVar3 != 0)) {
      lVar20 = 1;
      uVar29 = uVar25;
      do {
                    /* Begin: lexical_block_7_1 - Disjoint
                       Unresolved local var: int component@[???] */
        uVar29 = uVar29 - 1;
        (&png_ptr->palette->red)[lVar20] =
             (&png_ptr->palette->red)[lVar20] >> (ulong)(uVar24 & 0x1f);
        lVar20 = lVar20 + 3;
      } while (uVar29 != 0);
    }
    uVar24 = (uint)(png_ptr->sig_bit).blue;
    if (((uVar24 != 0) && (uVar24 = 8 - uVar24, 0 < (int)uVar24)) && (uVar3 != 0)) {
      lVar20 = 2;
      do {
                    /* Begin: lexical_block_7_2 - Disjoint
                       Unresolved local var: int component@[???] */
        uVar25 = uVar25 - 1;
        (&png_ptr->palette->red)[lVar20] =
             (&png_ptr->palette->red)[lVar20] >> (ulong)(uVar24 & 0x1f);
        lVar20 = lVar20 + 3;
      } while (uVar25 != 0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39a2fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035b, 8)` | Load value from memory address |
| 1 | `0x39a2fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x39a2fc` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x39a300` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x39a300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x39a308` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x186a0, 4)` | Direct copy/assignment of a value |
| 6 | `0x39a30c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x39a30c` | **CBRANCH** | `` | `(ram, 0x39a33c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x39a310` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x39a310` | **CBRANCH** | `` | `(ram, 0x39a354, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x39a318` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x39a320` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d2b0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (uniq...` | Direct function call |
| 12 | `0x39a320` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x39a324` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x39a324` | **CBRANCH** | `` | `(ram, 0x39a368, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x39a32c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cf40, 8), (stack, 0xffffffffffffffac, 4)` | Direct function call |
| 16 | `0x39a330` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x39a338` | **BRANCH** | `` | `(ram, 0x39a37c, 1)` | Unconditional jump to target address |
| 18 | `0x39a33c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x39a33c` | **CBRANCH** | `` | `(ram, 0x39a370, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x39a344` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfc0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 21 | `0x39a348` | **COPY** | `(unique, 0x10000307, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x39a34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037b, 8), (register, 0x4000, 4)` | Store value to memory address |
| 23 | `0x39a34c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x39a34c` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x39a350` | **BRANCH** | `` | `(ram, 0x39a37c, 1)` | Unconditional jump to target address |
| 26 | `0x39a358` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfc0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 27 | `0x39a35c` | **COPY** | `(unique, 0x10000308, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x39a360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 29 | `0x39a360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x39a364` | **BRANCH** | `` | `(ram, 0x39a37c, 1)` | Unconditional jump to target address |
| 31 | `0x39a368` | **COPY** | `(unique, 0x10000309, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x39a36c` | **BRANCH** | `` | `(ram, 0x39a37c, 1)` | Unconditional jump to target address |
| 33 | `0x39a370` | **COPY** | `(unique, 0x10000306, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x39a374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000393, 8), (const, 0x186a0, 4)` | Store value to memory address |
| 35 | `0x39a374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x39a374` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x39a378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x186a0, 4)` | Store value to memory address |
| 38 | `0x39a378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x39a37c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x39a37c` | **MULTIEQUAL** | `(unique, 0x10000305, 1)` | `(register, 0x108, 1), (unique, 0x10000309, 1), (unique, 0x10000308, 1...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x39a37c` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x39a37c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003a3, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x39a380` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x39a380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x39a388` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 46 | `0x39a38c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| 47 | `0x39a390` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2000, 4)` | Bitwise OR |
| 48 | `0x39a394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 49 | `0x39a394` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x39a394` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003bb, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x39a398` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000030b, 1)` | Conditional branch based on boolean condition |
| 52 | `0x39a398` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000112d, 4), (unique, 0x10001131, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x39a398` | **BOOL_NEGATE** | `(unique, 0x1000030b, 1)` | `(unique, 0x10000305, 1)` | Boolean NOT (logical negation) |
| 54 | `0x39a398` | **COPY** | `(unique, 0x1000112d, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 55 | `0x39a398` | **COPY** | `(unique, 0x10001131, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 56 | `0x39a3a4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x3b200, 4), (const, 0x40080, 4)` | Bitwise AND |
| 57 | `0x39a3a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x40000, 4)` | Integer equality comparison (==) |
| 58 | `0x39a3ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 59 | `0x39a3ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x39a3b0` | **CBRANCH** | `` | `(ram, 0x39a3d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x39a3b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x39a3b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x39a3c0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x3b200, 4), (const, 0xfd7ffeff, 4)` | Bitwise AND |
| 64 | `0x39a3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 65 | `0x39a3c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x39a3c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| 67 | `0x39a3cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 68 | `0x39a3cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x39a3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 70 | `0x39a3d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x39a3d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x39a3d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x39a3d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cf40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 74 | `0x39a3dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x39a3dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x39a3e0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x39a3e0` | **CBRANCH** | `` | `(ram, 0x39a3f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 78 | `0x39a3e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x39a3e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x39a3e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xff7fffff, 4)` | Bitwise AND |
| 81 | `0x39a3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 82 | `0x39a3ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x39a3f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| 84 | `0x39a3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 85 | `0x39a3f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x39a3f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000182, 4), (const, 0x600000, 4)` | Bitwise AND |
| 87 | `0x39a3f8` | **MULTIEQUAL** | `(unique, 0x10000182, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x39a3fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x39a3fc` | **CBRANCH** | `` | `(ram, 0x39a40c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x39a404` | **CALL** | `` | `(ram, 0x31c620, 8), (register, 0x4000, 8)` | Direct function call |
| 91 | `0x39a408` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x39a408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x39a40c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x39a40c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 95 | `0x39a40c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 96 | `0x39a40c` | **CBRANCH** | `` | `(ram, 0x39a44c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x39a40c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10000182, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x39a414` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 99 | `0x39a414` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x4080, 4)` | Bitwise AND |
| 100 | `0x39a418` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 101 | `0x39a418` | **CBRANCH** | `` | `(ram, 0x39a460, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 102 | `0x39a41c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 103 | `0x39a41c` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x39a41c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000423, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x39a420` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 106 | `0x39a420` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x39a420` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000433, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x39a424` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 109 | `0x39a428` | **CBRANCH** | `` | `(ram, 0x39a460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x39a42c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 111 | `0x39a42c` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x39a42c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000443, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x39a430` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 114 | `0x39a434` | **CBRANCH** | `` | `(ram, 0x39a460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x39a438` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x39a438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x39a43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 118 | `0x39a43c` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x39a43c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000045b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x39a440` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x800, 4)` | Bitwise OR |
| 121 | `0x39a444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 122 | `0x39a444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x39a448` | **BRANCH** | `` | `(ram, 0x39a460, 1)` | Unconditional jump to target address |
| 124 | `0x39a44c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x39a44c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x39a450` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002a5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 127 | `0x39a450` | **CBRANCH** | `` | `(ram, 0x39a460, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x39a450` | **INT_RIGHT** | `(unique, 0x100002a4, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 129 | `0x39a450` | **INT_AND** | `(unique, 0x100002a5, 1)` | `(unique, 0x100002a4, 1), (const, 0x1, 1)` | Bitwise AND |
| 130 | `0x39a454` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x39a454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x39a458` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x800, 4)` | Bitwise OR |
| 133 | `0x39a45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 134 | `0x39a45c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x39a460` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x39a460` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x39a46c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 138 | `0x39a470` | **CBRANCH** | `` | `(ram, 0x39a4ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x39a470` | **COPY** | `(unique, 0x10001175, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 140 | `0x39a474` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 141 | `0x39a474` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 142 | `0x39a474` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x39a478` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 144 | `0x39a478` | **CBRANCH** | `` | `(ram, 0x39a52c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 145 | `0x39a47c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x39a47c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x39a480` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 148 | `0x39a484` | **COPY** | `(unique, 0x1000031c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 149 | `0x39a488` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x39a488` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 151 | `0x39a488` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x39a488` | **MULTIEQUAL** | `(unique, 0x1000031b, 1)` | `(unique, 0x1000031c, 1), (unique, 0x10000319, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x39a48c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 154 | `0x39a490` | **CBRANCH** | `` | `(ram, 0x39a49c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x39a494` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 156 | `0x39a494` | **CBRANCH** | `` | `(ram, 0x39a554, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 157 | `0x39a498` | **COPY** | `(unique, 0x1000031a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 158 | `0x39a49c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 159 | `0x39a49c` | **MULTIEQUAL** | `(unique, 0x10000319, 1)` | `(unique, 0x1000031b, 1), (unique, 0x1000031a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x39a4a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10001179, 8)` | Signed integer less-than (<) |
| 161 | `0x39a4a4` | **CBRANCH** | `` | `(ram, 0x39a488, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 162 | `0x39a4a4` | **CAST** | `(unique, 0x10001179, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 163 | `0x39a4ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000019f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 164 | `0x39a4ac` | **CBRANCH** | `` | `(ram, 0x39a4dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x39a4ac` | **INT_RIGHT** | `(unique, 0x1000019e, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 166 | `0x39a4ac` | **INT_AND** | `(unique, 0x1000019f, 1)` | `(unique, 0x1000019e, 1), (const, 0x1, 1)` | Bitwise AND |
| 167 | `0x39a4b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x39a4b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x39a4b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 170 | `0x39a4b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x39a4b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xff7fffff, 4)` | Bitwise AND |
| 172 | `0x39a4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 173 | `0x39a4bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x39a4c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| 175 | `0x39a4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 176 | `0x39a4c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x39a4c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 178 | `0x39a4c8` | **CBRANCH** | `` | `(ram, 0x39a4e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 179 | `0x39a4c8` | **COPY** | `(unique, 0x1000116d, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 180 | `0x39a4cc` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xff7ffe7f, 4)` | Bitwise AND |
| 181 | `0x39a4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 182 | `0x39a4d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x39a4d4` | **COPY** | `(unique, 0x10001169, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 184 | `0x39a4e0` | **INT_EQUAL** | `(unique, 0x10000ce3, 1)` | `(unique, 0x10000cf8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 185 | `0x39a4e0` | **CBRANCH** | `` | `(ram, 0x39a644, 1), (unique, 0x10000ce3, 1)` | Conditional branch based on boolean condition |
| 186 | `0x39a4e0` | **INT_RIGHT** | `(unique, 0x10000cf9, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 187 | `0x39a4e0` | **INT_AND** | `(unique, 0x10000cf8, 1)` | `(unique, 0x10000cf9, 1), (const, 0x1, 1)` | Bitwise AND |
| 188 | `0x39a4e0` | **MULTIEQUAL** | `(unique, 0x10000ce4, 4)` | `(unique, 0x10001169, 4), (unique, 0x1000116d, 4), (unique, 0x10001175...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x39a4e8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10000ce4, 4), (const, 0x1100, 4)` | Bitwise AND |
| 190 | `0x39a4ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x1100, 4)` | Integer equality comparison (==) |
| 191 | `0x39a4f0` | **CBRANCH** | `` | `(ram, 0x39a644, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 192 | `0x39a4f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 193 | `0x39a4f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x39a4f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 195 | `0x39a4f8` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x39a4f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x39a4fc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 198 | `0x39a4fc` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x39a4fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x39a500` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 201 | `0x39a504` | **CBRANCH** | `` | `(ram, 0x39a5b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x39a508` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 203 | `0x39a50c` | **CBRANCH** | `` | `(ram, 0x39a5c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x39a510` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 205 | `0x39a514` | **CBRANCH** | `` | `(ram, 0x39a5cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 206 | `0x39a520` | **INT_MULT** | `(unique, 0x79a00, 2)` | `(unique, 0x4a500, 2), (const, 0xff, 2)` | Integer multiplication |
| 207 | `0x39a524` | **INT_MULT** | `(unique, 0x79a00, 2)` | `(unique, 0x4a500, 2), (const, 0xff, 2)` | Integer multiplication |
| 208 | `0x39a528` | **BRANCH** | `` | `(ram, 0x39a5cc, 1)` | Unconditional jump to target address |
| 209 | `0x39a52c` | **COPY** | `(unique, 0x10000318, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 210 | `0x39a530` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x39a530` | **MULTIEQUAL** | `(unique, 0x10000317, 1)` | `(unique, 0x10000318, 1), (unique, 0x10000319, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x39a530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x39a534` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xff7fffff, 4)` | Bitwise AND |
| 214 | `0x39a538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 215 | `0x39a538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x39a53c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| 217 | `0x39a540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 218 | `0x39a540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x39a544` | **CBRANCH** | `` | `(ram, 0x39a558, 1), (unique, 0x1000031d, 1)` | Conditional branch based on boolean condition |
| 220 | `0x39a544` | **BOOL_NEGATE** | `(unique, 0x1000031d, 1)` | `(unique, 0x10000317, 1)` | Boolean NOT (logical negation) |
| 221 | `0x39a544` | **COPY** | `(unique, 0x1000115d, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 222 | `0x39a548` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xff7ffe7f, 4)` | Bitwise AND |
| 223 | `0x39a54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 224 | `0x39a54c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x39a550` | **BRANCH** | `` | `(ram, 0x39a558, 1)` | Unconditional jump to target address |
| 226 | `0x39a550` | **COPY** | `(unique, 0x10001161, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 227 | `0x39a558` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000115d, 4), (unique, 0x10001161, 4), (unique, 0x10001175...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x39a55c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 229 | `0x39a55c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x1100, 4)` | Bitwise AND |
| 230 | `0x39a560` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 231 | `0x39a560` | **CBRANCH** | `` | `(ram, 0x39a644, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 232 | `0x39a564` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000051b, 8)` | Load value from memory address |
| 233 | `0x39a564` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 234 | `0x39a564` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x39a564` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x39a568` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x39a568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x288, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x39a570` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x39a574` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000533, 8)` | Load value from memory address |
| 240 | `0x39a574` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 241 | `0x39a574` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x39a578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4058, 2)` | Store value to memory address |
| 243 | `0x39a578` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x39a578` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000053b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x39a57c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 246 | `0x39a57c` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 247 | `0x39a57c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x39a580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4058, 2)` | Store value to memory address |
| 249 | `0x39a580` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x39a580` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000553, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x39a584` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 252 | `0x39a584` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 253 | `0x39a584` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x39a588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 255 | `0x39a588` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x39a588` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000056b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x39a58c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 258 | `0x39a58c` | **CBRANCH** | `` | `(ram, 0x39a644, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 259 | `0x39a594` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4040, 4), (const, 0x2080000, 4)` | Bitwise AND |
| 260 | `0x39a598` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x80000, 4)` | Integer equality comparison (==) |
| 261 | `0x39a59c` | **CBRANCH** | `` | `(ram, 0x39a644, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 262 | `0x39a5a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 263 | `0x39a5a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x39a5a4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Unsigned integer less-than (<) |
| 265 | `0x39a5a8` | **CBRANCH** | `` | `(ram, 0x39a5ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 266 | `0x39a5ac` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 267 | `0x39a5b0` | **BRANCH** | `` | `(ram, 0x39a624, 1)` | Unconditional jump to target address |
| 268 | `0x39a5b4` | **INT_MULT** | `(unique, 0x23d00, 2)` | `(unique, 0x4a500, 2), (const, 0x11, 2)` | Integer multiplication |
| 269 | `0x39a5b8` | **INT_MULT** | `(unique, 0x23d00, 2)` | `(unique, 0x4a500, 2), (const, 0x11, 2)` | Integer multiplication |
| 270 | `0x39a5bc` | **BRANCH** | `` | `(ram, 0x39a5cc, 1)` | Unconditional jump to target address |
| 271 | `0x39a5c4` | **INT_MULT** | `(unique, 0x55e00, 2)` | `(unique, 0x4a500, 2), (const, 0x55, 2)` | Integer multiplication |
| 272 | `0x39a5c8` | **INT_MULT** | `(unique, 0x55e00, 2)` | `(unique, 0x4a500, 2), (const, 0x55, 2)` | Integer multiplication |
| 273 | `0x39a5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 274 | `0x39a5cc` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x4a500, 2), (unique, 0x79a00, 2), (unique, 0x55e00, 2), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x39a5cc` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x4a500, 2), (unique, 0x79a00, 2), (unique, 0x55e00, 2), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x39a5cc` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x39a5cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000583, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x39a5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 279 | `0x39a5d0` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x39a5d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000593, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x39a5d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 282 | `0x39a5d4` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x39a5d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005a3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x39a5d8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000ce4, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| 285 | `0x39a5d8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 286 | `0x39a5d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 287 | `0x39a5d8` | **CBRANCH** | `` | `(ram, 0x39a644, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 288 | `0x39a5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2)` | Store value to memory address |
| 289 | `0x39a5dc` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x39a5dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005b3, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x39a5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2)` | Store value to memory address |
| 292 | `0x39a5e0` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x39a5e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x39a5e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2)` | Store value to memory address |
| 295 | `0x39a5e4` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x39a5e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005d3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x39a5e8` | **BRANCH** | `` | `(ram, 0x39a644, 1)` | Unconditional jump to target address |
| 298 | `0x39a5ec` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x1f, 8)` | Bitwise AND |
| 299 | `0x39a5f0` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer subtraction |
| 300 | `0x39a5f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 301 | `0x39a5f4` | **CBRANCH** | `` | `(ram, 0x39a624, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 302 | `0x39a5f8` | **INT_AND** | `(unique, 0x100002d3, 2)` | `(unique, 0x4a500, 2), (const, 0x1f, 2)` | Bitwise AND |
| 303 | `0x39a5fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x39a600` | **COPY** | `(unique, 0x10001155, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 305 | `0x39a604` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x39a604` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10001181, 8)` | Load value from memory address |
| 307 | `0x39a604` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001189, 8)` | Load value from memory address |
| 308 | `0x39a604` | **PTRADD** | `(unique, 0x10000156, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x39a604` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10001191, 8)` | Load value from memory address |
| 310 | `0x39a604` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10001199, 8)` | Load value from memory address |
| 311 | `0x39a604` | **PTRADD** | `(unique, 0x10000166, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x39a604` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x39a604` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10001155, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x39a604` | **CAST** | `(unique, 0x10001181, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 315 | `0x39a604` | **CAST** | `(unique, 0x10001189, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 316 | `0x39a604` | **CAST** | `(unique, 0x10001191, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 317 | `0x39a604` | **CAST** | `(unique, 0x10001199, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 318 | `0x39a608` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 319 | `0x39a60c` | **INT_NEGATE** | `(register, 0x5000, 1)` | `(register, 0x5000, 1)` | Bitwise NOT (one's complement) |
| 320 | `0x39a60c` | **INT_NEGATE** | `(register, 0x5001, 1)` | `(register, 0x5001, 1)` | Bitwise NOT (one's complement) |
| 321 | `0x39a60c` | **INT_NEGATE** | `(register, 0x5002, 1)` | `(register, 0x5002, 1)` | Bitwise NOT (one's complement) |
| 322 | `0x39a60c` | **INT_NEGATE** | `(register, 0x5003, 1)` | `(register, 0x5003, 1)` | Bitwise NOT (one's complement) |
| 323 | `0x39a60c` | **INT_NEGATE** | `(register, 0x5004, 1)` | `(register, 0x5004, 1)` | Bitwise NOT (one's complement) |
| 324 | `0x39a60c` | **INT_NEGATE** | `(register, 0x5005, 1)` | `(register, 0x5005, 1)` | Bitwise NOT (one's complement) |
| 325 | `0x39a60c` | **INT_NEGATE** | `(register, 0x5006, 1)` | `(register, 0x5006, 1)` | Bitwise NOT (one's complement) |
| 326 | `0x39a60c` | **INT_NEGATE** | `(register, 0x5007, 1)` | `(register, 0x5007, 1)` | Bitwise NOT (one's complement) |
| 327 | `0x39a60c` | **INT_NEGATE** | `(register, 0x5008, 1)` | `(register, 0x5008, 1)` | Bitwise NOT (one's complement) |
| 328 | `0x39a60c` | **INT_NEGATE** | `(register, 0x5009, 1)` | `(register, 0x5009, 1)` | Bitwise NOT (one's complement) |
| 329 | `0x39a60c` | **INT_NEGATE** | `(register, 0x500a, 1)` | `(register, 0x500a, 1)` | Bitwise NOT (one's complement) |
| 330 | `0x39a60c` | **INT_NEGATE** | `(register, 0x500b, 1)` | `(register, 0x500b, 1)` | Bitwise NOT (one's complement) |
| 331 | `0x39a60c` | **INT_NEGATE** | `(register, 0x500c, 1)` | `(register, 0x500c, 1)` | Bitwise NOT (one's complement) |
| 332 | `0x39a60c` | **INT_NEGATE** | `(register, 0x500d, 1)` | `(register, 0x500d, 1)` | Bitwise NOT (one's complement) |
| 333 | `0x39a60c` | **INT_NEGATE** | `(register, 0x500e, 1)` | `(register, 0x500e, 1)` | Bitwise NOT (one's complement) |
| 334 | `0x39a60c` | **INT_NEGATE** | `(register, 0x500f, 1)` | `(register, 0x500f, 1)` | Bitwise NOT (one's complement) |
| 335 | `0x39a60c` | **SUBPIECE** | `(register, 0x5000, 1)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 336 | `0x39a60c` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10000f7b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 337 | `0x39a60c` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10000f83, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 338 | `0x39a60c` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10000f8b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 339 | `0x39a60c` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x10000f93, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 340 | `0x39a60c` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x10000f9b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 341 | `0x39a60c` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x10000fa3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 342 | `0x39a60c` | **PIECE** | `(register, 0x5000, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 343 | `0x39a60c` | **PIECE** | `(register, 0x5000, 3)` | `(register, 0x5002, 1), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 344 | `0x39a60c` | **PIECE** | `(register, 0x5000, 4)` | `(register, 0x5003, 1), (register, 0x5000, 3)` | Concatenate two values into a larger one |
| 345 | `0x39a60c` | **PIECE** | `(register, 0x5000, 5)` | `(register, 0x5004, 1), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 346 | `0x39a60c` | **PIECE** | `(register, 0x5000, 6)` | `(register, 0x5005, 1), (register, 0x5000, 5)` | Concatenate two values into a larger one |
| 347 | `0x39a60c` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x10000fab, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 348 | `0x39a60c` | **PIECE** | `(register, 0x5000, 7)` | `(register, 0x5006, 1), (register, 0x5000, 6)` | Concatenate two values into a larger one |
| 349 | `0x39a60c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5007, 1), (register, 0x5000, 7)` | Concatenate two values into a larger one |
| 350 | `0x39a60c` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 351 | `0x39a60c` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x10000fb3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 352 | `0x39a60c` | **SUBPIECE** | `(register, 0x500a, 1)` | `(unique, 0x10000fbb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 353 | `0x39a60c` | **SUBPIECE** | `(register, 0x500b, 1)` | `(unique, 0x10000fc3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 354 | `0x39a60c` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x10000fcb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 355 | `0x39a60c` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x10000fd3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 356 | `0x39a60c` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x10000fdb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 357 | `0x39a60c` | **PIECE** | `(register, 0x5008, 2)` | `(register, 0x5009, 1), (register, 0x5008, 1)` | Concatenate two values into a larger one |
| 358 | `0x39a60c` | **PIECE** | `(register, 0x5008, 3)` | `(register, 0x500a, 1), (register, 0x5008, 2)` | Concatenate two values into a larger one |
| 359 | `0x39a60c` | **PIECE** | `(register, 0x5008, 4)` | `(register, 0x500b, 1), (register, 0x5008, 3)` | Concatenate two values into a larger one |
| 360 | `0x39a60c` | **PIECE** | `(register, 0x5008, 5)` | `(register, 0x500c, 1), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 361 | `0x39a60c` | **PIECE** | `(register, 0x5008, 6)` | `(register, 0x500d, 1), (register, 0x5008, 5)` | Concatenate two values into a larger one |
| 362 | `0x39a60c` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x10000fe3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 363 | `0x39a60c` | **PIECE** | `(register, 0x5008, 7)` | `(register, 0x500e, 1), (register, 0x5008, 6)` | Concatenate two values into a larger one |
| 364 | `0x39a60c` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500f, 1), (register, 0x5008, 7)` | Concatenate two values into a larger one |
| 365 | `0x39a60c` | **INT_RIGHT** | `(unique, 0x10000f7b, 8)` | `(unique, 0x100011a1, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 366 | `0x39a60c` | **INT_RIGHT** | `(unique, 0x10000f83, 8)` | `(unique, 0x100011a9, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 367 | `0x39a60c` | **INT_RIGHT** | `(unique, 0x10000f8b, 8)` | `(unique, 0x100011b1, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 368 | `0x39a60c` | **INT_RIGHT** | `(unique, 0x10000f93, 8)` | `(unique, 0x100011b9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 369 | `0x39a60c` | **INT_RIGHT** | `(unique, 0x10000f9b, 8)` | `(unique, 0x100011c1, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 370 | `0x39a60c` | **INT_RIGHT** | `(unique, 0x10000fa3, 8)` | `(unique, 0x100011c9, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 371 | `0x39a60c` | **INT_RIGHT** | `(unique, 0x10000fab, 8)` | `(unique, 0x100011d1, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 372 | `0x39a60c` | **INT_RIGHT** | `(unique, 0x10000fb3, 8)` | `(unique, 0x100011d9, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 373 | `0x39a60c` | **INT_RIGHT** | `(unique, 0x10000fbb, 8)` | `(unique, 0x100011e1, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 374 | `0x39a60c` | **INT_RIGHT** | `(unique, 0x10000fc3, 8)` | `(unique, 0x100011e9, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 375 | `0x39a60c` | **INT_RIGHT** | `(unique, 0x10000fcb, 8)` | `(unique, 0x100011f1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 376 | `0x39a60c` | **INT_RIGHT** | `(unique, 0x10000fd3, 8)` | `(unique, 0x100011f9, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 377 | `0x39a60c` | **INT_RIGHT** | `(unique, 0x10000fdb, 8)` | `(unique, 0x10001201, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 378 | `0x39a60c` | **INT_RIGHT** | `(unique, 0x10000fe3, 8)` | `(unique, 0x10001209, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 379 | `0x39a60c` | **CAST** | `(unique, 0x100011a1, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 380 | `0x39a60c` | **CAST** | `(unique, 0x100011a9, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 381 | `0x39a60c` | **CAST** | `(unique, 0x100011b1, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 382 | `0x39a60c` | **CAST** | `(unique, 0x100011b9, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 383 | `0x39a60c` | **CAST** | `(unique, 0x100011c1, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 384 | `0x39a60c` | **CAST** | `(unique, 0x100011c9, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 385 | `0x39a60c` | **CAST** | `(unique, 0x100011d1, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 386 | `0x39a60c` | **CAST** | `(unique, 0x100011d9, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 387 | `0x39a60c` | **CAST** | `(unique, 0x100011e1, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 388 | `0x39a60c` | **CAST** | `(unique, 0x100011e9, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 389 | `0x39a60c` | **CAST** | `(unique, 0x100011f1, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 390 | `0x39a60c` | **CAST** | `(unique, 0x100011f9, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 391 | `0x39a60c` | **CAST** | `(unique, 0x10001201, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 392 | `0x39a60c` | **CAST** | `(unique, 0x10001209, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 393 | `0x39a610` | **INT_NEGATE** | `(register, 0x5020, 1)` | `(register, 0x5020, 1)` | Bitwise NOT (one's complement) |
| 394 | `0x39a610` | **INT_NEGATE** | `(register, 0x5021, 1)` | `(register, 0x5021, 1)` | Bitwise NOT (one's complement) |
| 395 | `0x39a610` | **INT_NEGATE** | `(register, 0x5022, 1)` | `(register, 0x5022, 1)` | Bitwise NOT (one's complement) |
| 396 | `0x39a610` | **INT_NEGATE** | `(register, 0x5023, 1)` | `(register, 0x5023, 1)` | Bitwise NOT (one's complement) |
| 397 | `0x39a610` | **INT_NEGATE** | `(register, 0x5024, 1)` | `(register, 0x5024, 1)` | Bitwise NOT (one's complement) |
| 398 | `0x39a610` | **INT_NEGATE** | `(register, 0x5025, 1)` | `(register, 0x5025, 1)` | Bitwise NOT (one's complement) |
| 399 | `0x39a610` | **INT_NEGATE** | `(register, 0x5026, 1)` | `(register, 0x5026, 1)` | Bitwise NOT (one's complement) |
| 400 | `0x39a610` | **INT_NEGATE** | `(register, 0x5027, 1)` | `(register, 0x5027, 1)` | Bitwise NOT (one's complement) |
| 401 | `0x39a610` | **INT_NEGATE** | `(register, 0x5028, 1)` | `(register, 0x5028, 1)` | Bitwise NOT (one's complement) |
| 402 | `0x39a610` | **INT_NEGATE** | `(register, 0x5029, 1)` | `(register, 0x5029, 1)` | Bitwise NOT (one's complement) |
| 403 | `0x39a610` | **INT_NEGATE** | `(register, 0x502a, 1)` | `(register, 0x502a, 1)` | Bitwise NOT (one's complement) |
| 404 | `0x39a610` | **INT_NEGATE** | `(register, 0x502b, 1)` | `(register, 0x502b, 1)` | Bitwise NOT (one's complement) |
| 405 | `0x39a610` | **INT_NEGATE** | `(register, 0x502c, 1)` | `(register, 0x502c, 1)` | Bitwise NOT (one's complement) |
| 406 | `0x39a610` | **INT_NEGATE** | `(register, 0x502d, 1)` | `(register, 0x502d, 1)` | Bitwise NOT (one's complement) |
| 407 | `0x39a610` | **INT_NEGATE** | `(register, 0x502e, 1)` | `(register, 0x502e, 1)` | Bitwise NOT (one's complement) |
| 408 | `0x39a610` | **INT_NEGATE** | `(register, 0x502f, 1)` | `(register, 0x502f, 1)` | Bitwise NOT (one's complement) |
| 409 | `0x39a610` | **SUBPIECE** | `(register, 0x5020, 1)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 410 | `0x39a610` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x10000feb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 411 | `0x39a610` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x10000ff3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 412 | `0x39a610` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x10000ffb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 413 | `0x39a610` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x10001003, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 414 | `0x39a610` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x1000100b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 415 | `0x39a610` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x10001013, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 416 | `0x39a610` | **PIECE** | `(register, 0x5020, 2)` | `(register, 0x5021, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 417 | `0x39a610` | **PIECE** | `(register, 0x5020, 3)` | `(register, 0x5022, 1), (register, 0x5020, 2)` | Concatenate two values into a larger one |
| 418 | `0x39a610` | **PIECE** | `(register, 0x5020, 4)` | `(register, 0x5023, 1), (register, 0x5020, 3)` | Concatenate two values into a larger one |
| 419 | `0x39a610` | **PIECE** | `(register, 0x5020, 5)` | `(register, 0x5024, 1), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 420 | `0x39a610` | **PIECE** | `(register, 0x5020, 6)` | `(register, 0x5025, 1), (register, 0x5020, 5)` | Concatenate two values into a larger one |
| 421 | `0x39a610` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x1000101b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 422 | `0x39a610` | **PIECE** | `(register, 0x5020, 7)` | `(register, 0x5026, 1), (register, 0x5020, 6)` | Concatenate two values into a larger one |
| 423 | `0x39a610` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5027, 1), (register, 0x5020, 7)` | Concatenate two values into a larger one |
| 424 | `0x39a610` | **SUBPIECE** | `(register, 0x5028, 1)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 425 | `0x39a610` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x10001023, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 426 | `0x39a610` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x1000102b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 427 | `0x39a610` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x10001033, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 428 | `0x39a610` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x1000103b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 429 | `0x39a610` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x10001043, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 430 | `0x39a610` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x1000104b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 431 | `0x39a610` | **PIECE** | `(register, 0x5028, 2)` | `(register, 0x5029, 1), (register, 0x5028, 1)` | Concatenate two values into a larger one |
| 432 | `0x39a610` | **PIECE** | `(register, 0x5028, 3)` | `(register, 0x502a, 1), (register, 0x5028, 2)` | Concatenate two values into a larger one |
| 433 | `0x39a610` | **PIECE** | `(register, 0x5028, 4)` | `(register, 0x502b, 1), (register, 0x5028, 3)` | Concatenate two values into a larger one |
| 434 | `0x39a610` | **PIECE** | `(register, 0x5028, 5)` | `(register, 0x502c, 1), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 435 | `0x39a610` | **PIECE** | `(register, 0x5028, 6)` | `(register, 0x502d, 1), (register, 0x5028, 5)` | Concatenate two values into a larger one |
| 436 | `0x39a610` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x10001053, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 437 | `0x39a610` | **PIECE** | `(register, 0x5028, 7)` | `(register, 0x502e, 1), (register, 0x5028, 6)` | Concatenate two values into a larger one |
| 438 | `0x39a610` | **PIECE** | `(register, 0x5028, 8)` | `(register, 0x502f, 1), (register, 0x5028, 7)` | Concatenate two values into a larger one |
| 439 | `0x39a610` | **INT_RIGHT** | `(unique, 0x10000feb, 8)` | `(unique, 0x10001211, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 440 | `0x39a610` | **INT_RIGHT** | `(unique, 0x10000ff3, 8)` | `(unique, 0x10001219, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 441 | `0x39a610` | **INT_RIGHT** | `(unique, 0x10000ffb, 8)` | `(unique, 0x10001221, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 442 | `0x39a610` | **INT_RIGHT** | `(unique, 0x10001003, 8)` | `(unique, 0x10001229, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 443 | `0x39a610` | **INT_RIGHT** | `(unique, 0x1000100b, 8)` | `(unique, 0x10001231, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 444 | `0x39a610` | **INT_RIGHT** | `(unique, 0x10001013, 8)` | `(unique, 0x10001239, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 445 | `0x39a610` | **INT_RIGHT** | `(unique, 0x1000101b, 8)` | `(unique, 0x10001241, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 446 | `0x39a610` | **INT_RIGHT** | `(unique, 0x10001023, 8)` | `(unique, 0x10001249, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 447 | `0x39a610` | **INT_RIGHT** | `(unique, 0x1000102b, 8)` | `(unique, 0x10001251, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 448 | `0x39a610` | **INT_RIGHT** | `(unique, 0x10001033, 8)` | `(unique, 0x10001259, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 449 | `0x39a610` | **INT_RIGHT** | `(unique, 0x1000103b, 8)` | `(unique, 0x10001261, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 450 | `0x39a610` | **INT_RIGHT** | `(unique, 0x10001043, 8)` | `(unique, 0x10001269, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 451 | `0x39a610` | **INT_RIGHT** | `(unique, 0x1000104b, 8)` | `(unique, 0x10001271, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 452 | `0x39a610` | **INT_RIGHT** | `(unique, 0x10001053, 8)` | `(unique, 0x10001279, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 453 | `0x39a610` | **CAST** | `(unique, 0x10001211, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 454 | `0x39a610` | **CAST** | `(unique, 0x10001219, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 455 | `0x39a610` | **CAST** | `(unique, 0x10001221, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 456 | `0x39a610` | **CAST** | `(unique, 0x10001229, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 457 | `0x39a610` | **CAST** | `(unique, 0x10001231, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 458 | `0x39a610` | **CAST** | `(unique, 0x10001239, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 459 | `0x39a610` | **CAST** | `(unique, 0x10001241, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 460 | `0x39a610` | **CAST** | `(unique, 0x10001249, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 461 | `0x39a610` | **CAST** | `(unique, 0x10001251, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 462 | `0x39a610` | **CAST** | `(unique, 0x10001259, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 463 | `0x39a610` | **CAST** | `(unique, 0x10001261, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 464 | `0x39a610` | **CAST** | `(unique, 0x10001269, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 465 | `0x39a610` | **CAST** | `(unique, 0x10001271, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 466 | `0x39a610` | **CAST** | `(unique, 0x10001279, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 467 | `0x39a614` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x39a614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001281, 8), (register, 0x5008, 8)` | Store value to memory address |
| 469 | `0x39a614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001289, 8), (register, 0x5000, 8)` | Store value to memory address |
| 470 | `0x39a614` | **PTRADD** | `(unique, 0x1000015e, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x39a614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001291, 8), (register, 0x5028, 8)` | Store value to memory address |
| 472 | `0x39a614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001299, 8), (register, 0x5020, 8)` | Store value to memory address |
| 473 | `0x39a614` | **PTRADD** | `(unique, 0x1000016e, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x39a614` | **CAST** | `(unique, 0x10001281, 8)` | `(unique, 0x1000015e, 8)` | Type cast without changing bit representation |
| 475 | `0x39a614` | **CAST** | `(unique, 0x10001289, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 476 | `0x39a614` | **CAST** | `(unique, 0x10001291, 8)` | `(unique, 0x1000016e, 8)` | Type cast without changing bit representation |
| 477 | `0x39a614` | **CAST** | `(unique, 0x10001299, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 478 | `0x39a618` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x39a61c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 480 | `0x39a61c` | **CBRANCH** | `` | `(ram, 0x39a604, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 481 | `0x39a620` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100002d3, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 482 | `0x39a620` | **CBRANCH** | `` | `(ram, 0x39a640, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 483 | `0x39a624` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer subtraction |
| 484 | `0x39a624` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x39a628` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x39a628` | **COPY** | `(unique, 0x10001135, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 487 | `0x39a62c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 488 | `0x39a62c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001135, 8), (unique, 0x1000113d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x39a62c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x39a630` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 491 | `0x39a634` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4a100, 1)` | Bitwise NOT (one's complement) |
| 492 | `0x39a638` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x39a638` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x56300, 1)` | Store value to memory address |
| 494 | `0x39a63c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 495 | `0x39a63c` | **CBRANCH** | `` | `(ram, 0x39a62c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 496 | `0x39a63c` | **COPY** | `(unique, 0x1000113d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 497 | `0x39a640` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 498 | `0x39a640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x39a644` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x380, 4)` | Bitwise AND |
| 500 | `0x39a644` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x39a648` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 502 | `0x39a64c` | **CBRANCH** | `` | `(ram, 0x39a6c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 503 | `0x39a650` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 504 | `0x39a650` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x39a654` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 506 | `0x39a658` | **CBRANCH** | `` | `(ram, 0x39a6c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 507 | `0x39a65c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 508 | `0x39a65c` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x39a65c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005f3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x39a660` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 511 | `0x39a660` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x39a660` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000603, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x39a664` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 514 | `0x39a664` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x39a664` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000613, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x39a668` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 517 | `0x39a668` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x39a668` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000623, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x39a66c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 520 | `0x39a670` | **INT_MULT** | `(unique, 0x100002d5, 4)` | `(register, 0x4048, 4), (const, 0xff, 4)` | Integer multiplication |
| 521 | `0x39a674` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 522 | `0x39a678` | **INT_MULT** | `(unique, 0x100002d9, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Integer multiplication |
| 523 | `0x39a67c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 524 | `0x39a680` | **INT_MULT** | `(unique, 0x100002dd, 4)` | `(register, 0x4058, 4), (const, 0xff, 4)` | Integer multiplication |
| 525 | `0x39a684` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 526 | `0x39a688` | **INT_MULT** | `(unique, 0x100002e1, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Integer multiplication |
| 527 | `0x39a690` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100002d5, 4), (const, 0x807f, 4)` | Integer addition |
| 528 | `0x39a694` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100002d9, 4), (const, 0x807f, 4)` | Integer addition |
| 529 | `0x39a698` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100002dd, 4), (const, 0x807f, 4)` | Integer addition |
| 530 | `0x39a69c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100002e1, 4), (const, 0x807f, 4)` | Integer addition |
| 531 | `0x39a6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 532 | `0x39a6a4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x1000105b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 533 | `0x39a6a4` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x39a6a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000633, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x39a6a4` | **INT_RIGHT** | `(unique, 0x1000105b, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 536 | `0x39a6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 537 | `0x39a6b4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x1000105f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 538 | `0x39a6b4` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x39a6b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000643, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x39a6b4` | **INT_RIGHT** | `(unique, 0x1000105f, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 541 | `0x39a6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 542 | `0x39a6b8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x10001063, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 543 | `0x39a6b8` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x39a6b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000653, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x39a6b8` | **INT_RIGHT** | `(unique, 0x10001063, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 546 | `0x39a6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 547 | `0x39a6bc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x10001067, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 548 | `0x39a6bc` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x39a6bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000663, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x39a6bc` | **INT_RIGHT** | `(unique, 0x10001067, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 551 | `0x39a6c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x180, 4)` | Bitwise AND |
| 552 | `0x39a6c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x80, 4)` | Integer equality comparison (==) |
| 553 | `0x39a6c8` | **CBRANCH** | `` | `(ram, 0x39a710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 554 | `0x39a6cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x4000400, 4)` | Bitwise AND |
| 555 | `0x39a6d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 556 | `0x39a6d0` | **CBRANCH** | `` | `(ram, 0x39a710, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 557 | `0x39a6d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 558 | `0x39a6d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x39a6d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 560 | `0x39a6dc` | **CBRANCH** | `` | `(ram, 0x39a710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 561 | `0x39a6e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 562 | `0x39a6e0` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x39a6e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000067b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x39a6e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 565 | `0x39a6e4` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x39a6e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000068b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x39a6e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 568 | `0x39a6e8` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x39a6e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000069b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x39a6ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 571 | `0x39a6ec` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x39a6ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x39a6f0` | **INT_MULT** | `(unique, 0x100002e5, 2)` | `(unique, 0x4a500, 2), (const, 0x101, 2)` | Integer multiplication |
| 574 | `0x39a6f4` | **INT_MULT** | `(unique, 0x100002e7, 2)` | `(unique, 0x4a500, 2), (const, 0x101, 2)` | Integer multiplication |
| 575 | `0x39a6f8` | **INT_MULT** | `(unique, 0x100002e9, 2)` | `(unique, 0x4a500, 2), (const, 0x101, 2)` | Integer multiplication |
| 576 | `0x39a6fc` | **INT_MULT** | `(unique, 0x100002eb, 2)` | `(unique, 0x4a500, 2), (const, 0x101, 2)` | Integer multiplication |
| 577 | `0x39a700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100002e5, 2)` | Store value to memory address |
| 578 | `0x39a700` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x39a700` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006bb, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x39a704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100002e7, 2)` | Store value to memory address |
| 581 | `0x39a704` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x39a704` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x39a708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100002e9, 2)` | Store value to memory address |
| 584 | `0x39a708` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x39a708` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006db, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x39a70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100002eb, 2)` | Store value to memory address |
| 587 | `0x39a70c` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x39a70c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x39a710` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 590 | `0x39a710` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x39a710` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x39a714` | **PTRSUB** | `(unique, 0x1000106b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x39a714` | **PTRSUB** | `(unique, 0x10001073, 8)` | `(unique, 0x1000106b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x39a714` | **PTRSUB** | `(unique, 0x1000107b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x39a714` | **PTRSUB** | `(unique, 0x10001083, 8)` | `(unique, 0x1000107b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x39a714` | **PTRSUB** | `(unique, 0x1000108b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x39a714` | **PTRSUB** | `(unique, 0x10001093, 8)` | `(unique, 0x1000108b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x39a714` | **PTRSUB** | `(unique, 0x1000109b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x39a714` | **PTRSUB** | `(unique, 0x100010a3, 8)` | `(unique, 0x1000109b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x39a714` | **PTRSUB** | `(unique, 0x100010ab, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x39a714` | **PTRSUB** | `(unique, 0x100010b3, 8)` | `(unique, 0x100010ab, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x39a714` | **LOAD** | `(unique, 0x100010bb, 1)` | `(const, 0x1b1, 4), (unique, 0x10001073, 8)` | Load value from memory address |
| 603 | `0x39a714` | **LOAD** | `(unique, 0x100010bc, 1)` | `(const, 0x1b1, 4), (unique, 0x10001083, 8)` | Load value from memory address |
| 604 | `0x39a714` | **LOAD** | `(unique, 0x100010bd, 2)` | `(const, 0x1b1, 4), (unique, 0x10001093, 8)` | Load value from memory address |
| 605 | `0x39a714` | **LOAD** | `(unique, 0x100010bf, 2)` | `(const, 0x1b1, 4), (unique, 0x100010a3, 8)` | Load value from memory address |
| 606 | `0x39a714` | **LOAD** | `(unique, 0x100010c1, 2)` | `(const, 0x1b1, 4), (unique, 0x100010b3, 8)` | Load value from memory address |
| 607 | `0x39a71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 608 | `0x39a71c` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x39a71c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000071b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x39a720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010cb, 8), (unique, 0x100010bb, 1)` | Store value to memory address |
| 611 | `0x39a720` | **PTRSUB** | `(unique, 0x100010c3, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x39a720` | **PTRSUB** | `(unique, 0x100010cb, 8)` | `(unique, 0x100010c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x39a720` | **PTRSUB** | `(unique, 0x100010d3, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x39a720` | **PTRSUB** | `(unique, 0x100010db, 8)` | `(unique, 0x100010d3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x39a720` | **PTRSUB** | `(unique, 0x100010e3, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x39a720` | **PTRSUB** | `(unique, 0x100010eb, 8)` | `(unique, 0x100010e3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x39a720` | **PTRSUB** | `(unique, 0x100010f3, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x39a720` | **PTRSUB** | `(unique, 0x100010fb, 8)` | `(unique, 0x100010f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x39a720` | **PTRSUB** | `(unique, 0x10001103, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x39a720` | **PTRSUB** | `(unique, 0x1000110b, 8)` | `(unique, 0x10001103, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x39a720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010db, 8), (unique, 0x100010bc, 1)` | Store value to memory address |
| 622 | `0x39a720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010eb, 8), (unique, 0x100010bd, 2)` | Store value to memory address |
| 623 | `0x39a720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010fb, 8), (unique, 0x100010bf, 2)` | Store value to memory address |
| 624 | `0x39a720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000110b, 8), (unique, 0x100010c1, 2)` | Store value to memory address |
| 625 | `0x39a724` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 626 | `0x39a724` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 627 | `0x39a724` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 628 | `0x39a724` | **CBRANCH** | `` | `(ram, 0x39a86c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 629 | `0x39a728` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x600000, 4)` | Bitwise AND |
| 630 | `0x39a72c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 631 | `0x39a72c` | **CBRANCH** | `` | `(ram, 0x39a74c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 632 | `0x39a730` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000733, 8)` | Load value from memory address |
| 633 | `0x39a730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x39a730` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x39a734` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cf40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 636 | `0x39a738` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 637 | `0x39a738` | **CBRANCH** | `` | `(ram, 0x39a86c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 638 | `0x39a73c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 639 | `0x39a73c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x39a740` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cf40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 641 | `0x39a744` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 642 | `0x39a744` | **CBRANCH** | `` | `(ram, 0x39a86c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 643 | `0x39a748` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 644 | `0x39a748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x39a74c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 646 | `0x39a74c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 647 | `0x39a74c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 648 | `0x39a74c` | **CBRANCH** | `` | `(ram, 0x39a854, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 649 | `0x39a74c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x39a750` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 651 | `0x39a750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x39a754` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 653 | `0x39a754` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 654 | `0x39a754` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 655 | `0x39a754` | **CBRANCH** | `` | `(ram, 0x39a768, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 656 | `0x39a758` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 657 | `0x39a758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x39a75c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cf40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 659 | `0x39a760` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 660 | `0x39a760` | **CBRANCH** | `` | `(ram, 0x39a86c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 661 | `0x39a764` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 662 | `0x39a764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x39a768` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 664 | `0x39a768` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 665 | `0x39a768` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 666 | `0x39a768` | **CBRANCH** | `` | `(ram, 0x39acf4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 667 | `0x39a768` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x39a76c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 669 | `0x39a76c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x39a770` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 671 | `0x39a774` | **CBRANCH** | `` | `(ram, 0x39acf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 672 | `0x39a778` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 673 | `0x39a778` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 674 | `0x39a778` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x39a77c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 676 | `0x39a77c` | **CBRANCH** | `` | `(ram, 0x39a84c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 677 | `0x39a780` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 678 | `0x39a780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x288, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x39a784` | **LOAD** | `(unique, 0x10001113, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 680 | `0x39a784` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x39a784` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000077b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x39a784` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001113, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 683 | `0x39a788` | **LOAD** | `(unique, 0x10001115, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 684 | `0x39a788` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x39a788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000078b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x39a788` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001115, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 687 | `0x39a78c` | **LOAD** | `(unique, 0x10001117, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 688 | `0x39a78c` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x39a78c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000079b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x39a78c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001117, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 691 | `0x39a790` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 692 | `0x39a794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x39a798` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 694 | `0x39a798` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x39a798` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x39a798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x39a79c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x39a79c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 699 | `0x39a7a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 700 | `0x39a7a4` | **CBRANCH** | `` | `(ram, 0x39a838, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 701 | `0x39a7a8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 702 | `0x39a7a8` | **CBRANCH** | `` | `(ram, 0x39a7bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 703 | `0x39a7a8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 704 | `0x39a7a8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 705 | `0x39a7a8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 706 | `0x39a7ac` | **PTRADD** | `(unique, 0x100012f9, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x39a7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007bb, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 708 | `0x39a7ac` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x39a7ac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100012f9, 8)` | Type cast without changing bit representation |
| 710 | `0x39a7b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 711 | `0x39a7b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x39a7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 713 | `0x39a7b8` | **BRANCH** | `` | `(ram, 0x39a838, 1)` | Unconditional jump to target address |
| 714 | `0x39a7bc` | **PTRADD** | `(unique, 0x100012e9, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x39a7bc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x100007c3, 8)` | Load value from memory address |
| 716 | `0x39a7bc` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x39a7bc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100012e9, 8)` | Type cast without changing bit representation |
| 718 | `0x39a7c0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4078, 4), (register, 0x4070, 4)` | Integer multiplication |
| 719 | `0x39a7c0` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 720 | `0x39a7c0` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 721 | `0x39a7c4` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4070, 4), (const, 0xff, 4)` | Bitwise exclusive OR |
| 722 | `0x39a7c8` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3f800, 4), (register, 0x4050, 4)` | Integer multiplication |
| 723 | `0x39a7c8` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 724 | `0x39a7cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x80, 4)` | Integer addition |
| 725 | `0x39a7d0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 726 | `0x39a7d4` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x50c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 727 | `0x39a7d4` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22f00, 4), (unique, 0x9400, 4)` | Integer addition |
| 728 | `0x39a7dc` | **PTRADD** | `(unique, 0x100012f1, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 729 | `0x39a7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007cb, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 730 | `0x39a7dc` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10001119, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 731 | `0x39a7dc` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x39a7dc` | **INT_RIGHT** | `(unique, 0x10001119, 4)` | `(unique, 0x22400, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 733 | `0x39a7dc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100012f1, 8)` | Type cast without changing bit representation |
| 734 | `0x39a7e0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 735 | `0x39a7e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x39a7e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 737 | `0x39a7e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x39a7e8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 739 | `0x39a7ec` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4070, 4), (const, 0xff, 4)` | Bitwise exclusive OR |
| 740 | `0x39a7ec` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 741 | `0x39a7f0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3f800, 4), (register, 0x4058, 4)` | Integer multiplication |
| 742 | `0x39a7f4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4070, 4), (register, 0x4078, 4)` | Integer multiplication |
| 743 | `0x39a7f4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 744 | `0x39a7f4` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 745 | `0x39a7f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x80, 4)` | Integer addition |
| 746 | `0x39a7fc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 747 | `0x39a800` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x50c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 748 | `0x39a800` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22f00, 4), (unique, 0x9400, 4)` | Integer addition |
| 749 | `0x39a808` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 750 | `0x39a808` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000111d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 751 | `0x39a808` | **INT_RIGHT** | `(unique, 0x1000111d, 4)` | `(unique, 0x22400, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 752 | `0x39a80c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 753 | `0x39a80c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x39a810` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 755 | `0x39a810` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 756 | `0x39a814` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x39a814` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 758 | `0x39a818` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4070, 4), (const, 0xff, 4)` | Bitwise exclusive OR |
| 759 | `0x39a818` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 760 | `0x39a81c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3f800, 4), (register, 0x4060, 4)` | Integer multiplication |
| 761 | `0x39a820` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4070, 4), (register, 0x4078, 4)` | Integer multiplication |
| 762 | `0x39a820` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 763 | `0x39a820` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 764 | `0x39a824` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x80, 4)` | Integer addition |
| 765 | `0x39a828` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 766 | `0x39a82c` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x50c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 767 | `0x39a82c` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22f00, 4), (unique, 0x9400, 4)` | Integer addition |
| 768 | `0x39a834` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 769 | `0x39a834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 770 | `0x39a834` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10001121, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 771 | `0x39a834` | **INT_RIGHT** | `(unique, 0x10001121, 4)` | `(unique, 0x22400, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 772 | `0x39a838` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 773 | `0x39a83c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 774 | `0x39a840` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 775 | `0x39a844` | **CBRANCH** | `` | `(ram, 0x39a798, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 776 | `0x39a848` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 777 | `0x39a848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x39a84c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffffff7f, 4)` | Bitwise AND |
| 779 | `0x39a84c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x39a850` | **BRANCH** | `` | `(ram, 0x39acf0, 1)` | Unconditional jump to target address |
| 781 | `0x39a854` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007f3, 8)` | Load value from memory address |
| 782 | `0x39a854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x39a854` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x39a858` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cf40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 785 | `0x39a85c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 786 | `0x39a85c` | **CBRANCH** | `` | `(ram, 0x39a86c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 787 | `0x39a860` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 788 | `0x39a860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x39a864` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cf40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 790 | `0x39a868` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 791 | `0x39a868` | **CBRANCH** | `` | `(ram, 0x39adf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 792 | `0x39a86c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 793 | `0x39a86c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x39a874` | **CALL** | `` | `(ram, 0x326f00, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 795 | `0x39a874` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 796 | `0x39a878` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 797 | `0x39a878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x39a87c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 799 | `0x39a87c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 800 | `0x39a87c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 801 | `0x39a87c` | **CBRANCH** | `` | `(ram, 0x39a8f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 802 | `0x39a880` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 803 | `0x39a880` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x39a884` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 805 | `0x39a888` | **CBRANCH** | `` | `(ram, 0x39acf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 806 | `0x39a88c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 807 | `0x39a88c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 808 | `0x39a88c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 809 | `0x39a88c` | **CBRANCH** | `` | `(ram, 0x39a898, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 810 | `0x39a890` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x600000, 4)` | Bitwise AND |
| 811 | `0x39a894` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 812 | `0x39a894` | **CBRANCH** | `` | `(ram, 0x39acf4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 813 | `0x39a898` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 814 | `0x39a898` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 815 | `0x39a898` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x39a89c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 817 | `0x39a89c` | **CBRANCH** | `` | `(ram, 0x39a8e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 818 | `0x39a8a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 819 | `0x39a8a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x288, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x39a8a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x39a8a8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 822 | `0x39a8a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x39a8a8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x39a8a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x39a8ac` | **PTRADD** | `(unique, 0x100012d9, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 826 | `0x39a8ac` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x1000083b, 8)` | Load value from memory address |
| 827 | `0x39a8ac` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 828 | `0x39a8ac` | **PTRSUB** | `(unique, 0x1000083b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x39a8ac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100012d9, 8)` | Type cast without changing bit representation |
| 830 | `0x39a8b0` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 831 | `0x39a8b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 832 | `0x39a8b4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 833 | `0x39a8b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 834 | `0x39a8b8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 835 | `0x39a8bc` | **PTRADD** | `(unique, 0x100012e1, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 836 | `0x39a8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000843, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 837 | `0x39a8bc` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x39a8bc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100012e1, 8)` | Type cast without changing bit representation |
| 839 | `0x39a8c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 840 | `0x39a8c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e0, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x39a8c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 842 | `0x39a8c4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 843 | `0x39a8c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 844 | `0x39a8c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 845 | `0x39a8c8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 846 | `0x39a8cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 847 | `0x39a8d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 848 | `0x39a8d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x39a8d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 850 | `0x39a8d4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 851 | `0x39a8d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 852 | `0x39a8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 853 | `0x39a8dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 854 | `0x39a8e0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 855 | `0x39a8e0` | **CBRANCH** | `` | `(ram, 0x39a8a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 856 | `0x39a8e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 857 | `0x39a8e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x39a8e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| 859 | `0x39a8e8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x39a8ec` | **BRANCH** | `` | `(ram, 0x39acf0, 1)` | Unconditional jump to target address |
| 861 | `0x39a8f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x600000, 4)` | Bitwise AND |
| 862 | `0x39a8f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 863 | `0x39a8f4` | **CBRANCH** | `` | `(ram, 0x39a908, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 864 | `0x39a904` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000343, 8)` | Direct function call |
| 865 | `0x39a904` | **COPY** | `(unique, 0x10000343, 8)` | `(const, 0x816c2d, 8)` | Direct copy/assignment of a value |
| 866 | `0x39a908` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 867 | `0x39a908` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x39a90c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 869 | `0x39a910` | **CBRANCH** | `` | `(ram, 0x39a974, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 870 | `0x39a914` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 871 | `0x39a914` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2aa, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x39a918` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 873 | `0x39a918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x288, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x39a91c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 875 | `0x39a91c` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 876 | `0x39a91c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x39a920` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 878 | `0x39a924` | **CBRANCH** | `` | `(ram, 0x39aae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 879 | `0x39a928` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 880 | `0x39a92c` | **CBRANCH** | `` | `(ram, 0x39aae8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 881 | `0x39a934` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 882 | `0x39a938` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x186a0, 4)` | Direct copy/assignment of a value |
| 883 | `0x39a93c` | **CBRANCH** | `` | `(ram, 0x39ab08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 884 | `0x39a940` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 885 | `0x39a940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e0, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x39a944` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 887 | `0x39a944` | **PTRSUB** | `(unique, 0x1000088b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x39a944` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000088b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x39a944` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 890 | `0x39a944` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 891 | `0x39a948` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 892 | `0x39a948` | **PTRSUB** | `(unique, 0x1000089b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x39a948` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000089b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x39a948` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 895 | `0x39a948` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 896 | `0x39a94c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 897 | `0x39a94c` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x39a94c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008ab, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x39a94c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 900 | `0x39a94c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 901 | `0x39a950` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 902 | `0x39a950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x39a954` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 904 | `0x39a954` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 905 | `0x39a958` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 906 | `0x39a958` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 907 | `0x39a95c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 908 | `0x39a95c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 909 | `0x39a960` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 910 | `0x39a960` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 911 | `0x39a960` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 912 | `0x39a964` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 913 | `0x39a964` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 914 | `0x39a968` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 915 | `0x39a968` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 916 | `0x39a974` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 917 | `0x39a974` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2aa, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x39a978` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 919 | `0x39a97c` | **CBRANCH** | `` | `(ram, 0x39a998, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 920 | `0x39a980` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 921 | `0x39a984` | **CBRANCH** | `` | `(ram, 0x39a9a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 922 | `0x39a988` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 923 | `0x39a98c` | **CBRANCH** | `` | `(ram, 0x39ae0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 924 | `0x39a990` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 925 | `0x39a990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x39a994` | **BRANCH** | `` | `(ram, 0x39a9c8, 1)` | Unconditional jump to target address |
| 927 | `0x39a998` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 928 | `0x39a998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2ac, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x39a99c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfc0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 930 | `0x39a9a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 931 | `0x39a9a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2ac, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x39a9a4` | **BRANCH** | `` | `(ram, 0x39a9b4, 1)` | Unconditional jump to target address |
| 933 | `0x39a9a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008eb, 8)` | Load value from memory address |
| 934 | `0x39a9a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x39a9a8` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x39a9ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfc0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 937 | `0x39a9b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008fb, 8)` | Load value from memory address |
| 938 | `0x39a9b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x39a9b0` | **PTRSUB** | `(unique, 0x100008fb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x39a9b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 941 | `0x39a9b4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x39a9b4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x39a9b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x39a9c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d080, 8), (register, 0x4040, 4), (unique, 0x48f00, 4)` | Direct function call |
| 945 | `0x39a9c8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x53700, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x39a9c8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x39a9cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cf40, 8), (register, 0x40a8, 4)` | Direct function call |
| 948 | `0x39a9d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cf40, 8), (register, 0x40a0, 4)` | Direct function call |
| 949 | `0x39a9e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 950 | `0x39a9e0` | **CBRANCH** | `` | `(ram, 0x39a9f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 951 | `0x39a9e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 952 | `0x39a9e4` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x39a9e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000090b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x39a9f0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x320540, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 955 | `0x39a9f0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 956 | `0x39a9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 957 | `0x39a9f4` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x39a9f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000091b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x39a9f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 960 | `0x39a9f8` | **CBRANCH** | `` | `(ram, 0x39aa10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 961 | `0x39a9fc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 962 | `0x39a9fc` | **PTRSUB** | `(unique, 0x1000092b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x39a9fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000092b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x39aa08` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x320540, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 965 | `0x39aa08` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 966 | `0x39aa0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 967 | `0x39aa0c` | **PTRSUB** | `(unique, 0x1000093b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x39aa0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000093b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x39aa10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 970 | `0x39aa10` | **PTRSUB** | `(unique, 0x1000094b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x39aa10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000094b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x39aa14` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 973 | `0x39aa14` | **PTRSUB** | `(unique, 0x1000095b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x39aa14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000095b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x39aa18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 976 | `0x39aa1c` | **CBRANCH** | `` | `(ram, 0x39aa54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 977 | `0x39aa1c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 978 | `0x39aa20` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 979 | `0x39aa20` | **PTRSUB** | `(unique, 0x1000096b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x39aa20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000096b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x39aa24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 982 | `0x39aa28` | **CBRANCH** | `` | `(ram, 0x39aa54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 983 | `0x39aa2c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 984 | `0x39aa2c` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x39aa2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000097b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x39aa30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 987 | `0x39aa30` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 988 | `0x39aa34` | **CBRANCH** | `` | `(ram, 0x39aa54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 989 | `0x39aa38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 990 | `0x39aa38` | **PTRSUB** | `(unique, 0x1000098b, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x39aa38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000098b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x39aa3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 993 | `0x39aa3c` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x39aa3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000099b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x39aa40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 996 | `0x39aa40` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x39aa40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x39aa44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 999 | `0x39aa44` | **PTRSUB** | `(unique, 0x100009bb, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x39aa44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009bb, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x39aa48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1002 | `0x39aa48` | **PTRSUB** | `(unique, 0x100009cb, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x39aa48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x39aa4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1005 | `0x39aa4c` | **PTRSUB** | `(unique, 0x100009db, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x39aa4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009db, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x39aa50` | **BRANCH** | `` | `(ram, 0x39aad0, 1)` | Unconditional jump to target address |
| 1008 | `0x39aa54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1009 | `0x39aa54` | **CBRANCH** | `` | `(ram, 0x39aa90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1010 | `0x39aa60` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x320540, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1011 | `0x39aa64` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1012 | `0x39aa64` | **PTRSUB** | `(unique, 0x100009eb, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x39aa64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x39aa68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 1015 | `0x39aa68` | **PTRSUB** | `(unique, 0x100009fb, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x39aa68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009fb, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x39aa74` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x320540, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1018 | `0x39aa74` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1019 | `0x39aa78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1020 | `0x39aa78` | **PTRSUB** | `(unique, 0x10000a0b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x39aa78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a0b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x39aa7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 1023 | `0x39aa7c` | **PTRSUB** | `(unique, 0x10000a1b, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x39aa7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a1b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x39aa88` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x320540, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1026 | `0x39aa88` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1027 | `0x39aa8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 1028 | `0x39aa8c` | **PTRSUB** | `(unique, 0x10000a2b, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x39aa8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a2b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x39aa90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1031 | `0x39aa90` | **CBRANCH** | `` | `(ram, 0x39aad0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1032 | `0x39aa94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1033 | `0x39aa94` | **PTRSUB** | `(unique, 0x10000a3b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x39aa94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a3b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x39aaa0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x320540, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1036 | `0x39aaa0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1037 | `0x39aaa4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1038 | `0x39aaa4` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x39aaa4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a4b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x39aaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 1041 | `0x39aaa8` | **PTRSUB** | `(unique, 0x10000a5b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x39aaa8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a5b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x39aab4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x320540, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1044 | `0x39aab4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1045 | `0x39aab8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1046 | `0x39aab8` | **PTRSUB** | `(unique, 0x10000a6b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x39aab8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a6b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x39aabc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 1049 | `0x39aabc` | **PTRSUB** | `(unique, 0x10000a7b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x39aabc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a7b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x39aac8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x320540, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1052 | `0x39aac8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1053 | `0x39aacc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 1054 | `0x39aacc` | **PTRSUB** | `(unique, 0x10000a8b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x39aacc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a8b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x39aad0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1057 | `0x39aad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x39aad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1059 | `0x39aad8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2aa, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x39aadc` | **BRANCH** | `` | `(ram, 0x39acf4, 1)` | Unconditional jump to target address |
| 1061 | `0x39aae0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1062 | `0x39aae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x39aae4` | **BRANCH** | `` | `(ram, 0x39ab08, 1)` | Unconditional jump to target address |
| 1064 | `0x39aae8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1065 | `0x39aae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2ac, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x39aaec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfc0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 1067 | `0x39aaf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1068 | `0x39aaf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2ac, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x39aaf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1070 | `0x39aaf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x39ab00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d080, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Direct function call |
| 1072 | `0x39ab08` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x53700, 4), (register, 0x4000, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x39ab08` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x53700, 4), (register, 0x4000, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x39ab0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cf40, 8), (register, 0x40a0, 4)` | Direct function call |
| 1075 | `0x39ab10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1076 | `0x39ab10` | **PTRSUB** | `(unique, 0x10000acb, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x39ab10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000acb, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x39ab14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1079 | `0x39ab14` | **CBRANCH** | `` | `(ram, 0x39ab54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1080 | `0x39ab20` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319140, 8), (register, 0x4000, 4), (register, 0x40a0, 4)` | Direct function call |
| 1081 | `0x39ab20` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1082 | `0x39ab20` | **INT_ZEXT** | `(register, 0x4000, 2)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1083 | `0x39ab24` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1084 | `0x39ab24` | **PTRSUB** | `(unique, 0x10000adb, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x39ab24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000adb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x39ab34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319140, 8), (register, 0x4000, 4), (register, 0x40a0, 4)` | Direct function call |
| 1087 | `0x39ab34` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1088 | `0x39ab38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1089 | `0x39ab38` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x39ab38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000aeb, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x39ab48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319140, 8), (register, 0x4000, 4), (register, 0x40a0, 4)` | Direct function call |
| 1092 | `0x39ab48` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1093 | `0x39ab50` | **BRANCH** | `` | `(ram, 0x39ab5c, 1)` | Unconditional jump to target address |
| 1094 | `0x39ab54` | **LOAD** | `(unique, 0x10001125, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1095 | `0x39ab54` | **PTRSUB** | `(unique, 0x10000afb, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x39ab54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000afb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x39ab54` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001125, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1098 | `0x39ab58` | **LOAD** | `(unique, 0x10001127, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1099 | `0x39ab58` | **PTRSUB** | `(unique, 0x10000b0b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x39ab58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b0b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x39ab58` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001127, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1102 | `0x39ab5c` | **MULTIEQUAL** | `(unique, 0x100002be, 1)` | `(register, 0x4000, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x39ab5c` | **MULTIEQUAL** | `(unique, 0x100002bf, 1)` | `(register, 0x4000, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x39ab5c` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x4000, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x39ab5c` | **SUBPIECE** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1106 | `0x39ab60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cf40, 8), (register, 0x40b8, 4)` | Direct function call |
| 1107 | `0x39ab64` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1108 | `0x39ab64` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1109 | `0x39ab64` | **PTRSUB** | `(unique, 0x10000b1b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x39ab64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b1b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x39ab68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1112 | `0x39ab68` | **CBRANCH** | `` | `(ram, 0x39aba8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1113 | `0x39ab74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319140, 8), (register, 0x4000, 4), (register, 0x40b8, 4)` | Direct function call |
| 1114 | `0x39ab74` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1115 | `0x39ab74` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1116 | `0x39ab78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1117 | `0x39ab78` | **PTRSUB** | `(unique, 0x10000b2b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x39ab78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b2b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x39ab88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319140, 8), (register, 0x4000, 4), (register, 0x40b8, 4)` | Direct function call |
| 1120 | `0x39ab88` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1121 | `0x39ab8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1122 | `0x39ab8c` | **PTRSUB** | `(unique, 0x10000b3b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x39ab8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b3b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x39ab9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319140, 8), (register, 0x4000, 4), (register, 0x40b8, 4)` | Direct function call |
| 1125 | `0x39ab9c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1126 | `0x39aba0` | **INT_NOTEQUAL** | `(unique, 0x10000f6e, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1127 | `0x39aba0` | **CBRANCH** | `` | `(ram, 0x39abb4, 1), (unique, 0x10000f6e, 1)` | Conditional branch based on boolean condition |
| 1128 | `0x39aba0` | **MULTIEQUAL** | `(unique, 0x10000f6f, 1)` | `(register, 0x4000, 1), (unique, 0x4a100, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x39aba0` | **MULTIEQUAL** | `(unique, 0x10000f70, 1)` | `(register, 0x4000, 1), (unique, 0x4a100, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x39aba0` | **MULTIEQUAL** | `(unique, 0x10000f71, 4)` | `(register, 0x4000, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x39aba0` | **MULTIEQUAL** | `(unique, 0x10000f75, 1)` | `(unique, 0x100002be, 1), (unique, 0x100002be, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x39aba0` | **MULTIEQUAL** | `(unique, 0x10000f76, 1)` | `(unique, 0x100002bf, 1), (unique, 0x100002bf, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x39aba0` | **MULTIEQUAL** | `(unique, 0x10000f77, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x39aba8` | **LOAD** | `(unique, 0x10001129, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1135 | `0x39aba8` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(unique, 0x10000f6f, 1)` | Zero-extend integer to a larger bit-width |
| 1136 | `0x39aba8` | **PTRSUB** | `(unique, 0x10000b4b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x39aba8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b4b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x39aba8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001129, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1139 | `0x39abac` | **LOAD** | `(unique, 0x1000112b, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1140 | `0x39abac` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x10000f70, 1)` | Zero-extend integer to a larger bit-width |
| 1141 | `0x39abac` | **PTRSUB** | `(unique, 0x10000b5b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x39abac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b5b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x39abac` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000112b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1144 | `0x39abb4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1145 | `0x39abb8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000f71, 4), (const, 0xff, 4)` | Bitwise AND |
| 1146 | `0x39abc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x39abc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1148 | `0x39abc8` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1149 | `0x39abc8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x39abc8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x39abc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x39abd0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x100012a1, 8), (unique, 0x100012a9, 8)` | Signed integer less-than (<) |
| 1153 | `0x39abd0` | **CBRANCH** | `` | `(ram, 0x39abf8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1154 | `0x39abd0` | **CAST** | `(unique, 0x100012a1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1155 | `0x39abd0` | **CAST** | `(unique, 0x100012a9, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 1156 | `0x39abd4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1157 | `0x39abd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x39abd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1159 | `0x39abd8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1160 | `0x39abdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 1161 | `0x39abe0` | **CBRANCH** | `` | `(ram, 0x39abf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1162 | `0x39abe4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1163 | `0x39abe4` | **CBRANCH** | `` | `(ram, 0x39ac28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1164 | `0x39abe8` | **PTRADD** | `(unique, 0x100012d1, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1165 | `0x39abe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b83, 8), (unique, 0x10000f77, 1)` | Store value to memory address |
| 1166 | `0x39abe8` | **PTRSUB** | `(unique, 0x10000b83, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x39abe8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100012d1, 8)` | Type cast without changing bit representation |
| 1168 | `0x39abec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x10000f76, 1)` | Store value to memory address |
| 1169 | `0x39abf0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1170 | `0x39abf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000f75, 1)` | Store value to memory address |
| 1171 | `0x39abf4` | **BRANCH** | `` | `(ram, 0x39acd4, 1)` | Unconditional jump to target address |
| 1172 | `0x39abf8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1173 | `0x39abf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e0, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x39abfc` | **PTRADD** | `(unique, 0x100012b1, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1175 | `0x39abfc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b93, 8)` | Load value from memory address |
| 1176 | `0x39abfc` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 1177 | `0x39abfc` | **PTRSUB** | `(unique, 0x10000b93, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x39abfc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100012b1, 8)` | Type cast without changing bit representation |
| 1179 | `0x39ac00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1180 | `0x39ac00` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1181 | `0x39ac04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 1182 | `0x39ac04` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1183 | `0x39ac08` | **PTRADD** | `(unique, 0x100012b9, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1184 | `0x39ac08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b9b, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 1185 | `0x39ac08` | **PTRSUB** | `(unique, 0x10000b9b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x39ac08` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100012b9, 8)` | Type cast without changing bit representation |
| 1187 | `0x39ac0c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1188 | `0x39ac0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x39ac10` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1190 | `0x39ac10` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1191 | `0x39ac14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1192 | `0x39ac14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1193 | `0x39ac14` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1194 | `0x39ac18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 1195 | `0x39ac1c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1196 | `0x39ac1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e0, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x39ac20` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1198 | `0x39ac20` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1199 | `0x39ac24` | **BRANCH** | `` | `(ram, 0x39acd0, 1)` | Unconditional jump to target address |
| 1200 | `0x39ac28` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1201 | `0x39ac28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x39ac2c` | **PTRADD** | `(unique, 0x100012c1, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1203 | `0x39ac2c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x10000bbb, 8)` | Load value from memory address |
| 1204 | `0x39ac2c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 1205 | `0x39ac2c` | **PTRSUB** | `(unique, 0x10000bbb, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x39ac2c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100012c1, 8)` | Type cast without changing bit representation |
| 1207 | `0x39ac30` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1208 | `0x39ac30` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1209 | `0x39ac34` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4068, 4), (const, 0xff, 4)` | Bitwise exclusive OR |
| 1210 | `0x39ac34` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1211 | `0x39ac38` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4070, 4), (register, 0x4068, 4)` | Integer multiplication |
| 1212 | `0x39ac38` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1213 | `0x39ac3c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3f800, 4), (unique, 0x24300, 4)` | Integer multiplication |
| 1214 | `0x39ac3c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 1215 | `0x39ac40` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1216 | `0x39ac40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x39ac44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x80, 4)` | Integer addition |
| 1218 | `0x39ac48` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1219 | `0x39ac4c` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x50c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 1220 | `0x39ac4c` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22f00, 4), (unique, 0x9400, 4)` | Integer addition |
| 1221 | `0x39ac50` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22400, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1222 | `0x39ac50` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 1223 | `0x39ac54` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 1224 | `0x39ac54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1225 | `0x39ac54` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1226 | `0x39ac58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 1227 | `0x39ac58` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1228 | `0x39ac5c` | **PTRADD** | `(unique, 0x100012c9, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1229 | `0x39ac5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bcb, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 1230 | `0x39ac5c` | **PTRSUB** | `(unique, 0x10000bcb, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x39ac5c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100012c9, 8)` | Type cast without changing bit representation |
| 1232 | `0x39ac60` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1233 | `0x39ac60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x39ac64` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1235 | `0x39ac64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x39ac68` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1237 | `0x39ac68` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1238 | `0x39ac6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1239 | `0x39ac6c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1240 | `0x39ac70` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4068, 4), (const, 0xff, 4)` | Bitwise exclusive OR |
| 1241 | `0x39ac70` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1242 | `0x39ac74` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3f800, 4), (register, 0x40c8, 4)` | Integer multiplication |
| 1243 | `0x39ac78` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4068, 4), (register, 0x4070, 4)` | Integer multiplication |
| 1244 | `0x39ac78` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 1245 | `0x39ac78` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1246 | `0x39ac7c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1247 | `0x39ac7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x39ac80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x80, 4)` | Integer addition |
| 1249 | `0x39ac84` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1250 | `0x39ac88` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x50c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 1251 | `0x39ac88` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22f00, 4), (unique, 0x9400, 4)` | Integer addition |
| 1252 | `0x39ac8c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22400, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1253 | `0x39ac8c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 1254 | `0x39ac90` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 1255 | `0x39ac90` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1256 | `0x39ac90` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1257 | `0x39ac94` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1258 | `0x39ac94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1259 | `0x39ac94` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1260 | `0x39ac98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 1261 | `0x39ac9c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1262 | `0x39ac9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x39aca0` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1264 | `0x39aca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x39aca4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1266 | `0x39aca4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1267 | `0x39aca8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1268 | `0x39aca8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1269 | `0x39acac` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4068, 4), (const, 0xff, 4)` | Bitwise exclusive OR |
| 1270 | `0x39acac` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1271 | `0x39acb0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3f800, 4), (register, 0x4000, 4)` | Integer multiplication |
| 1272 | `0x39acb4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4068, 4), (register, 0x4070, 4)` | Integer multiplication |
| 1273 | `0x39acb4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 1274 | `0x39acb4` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1275 | `0x39acb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x80, 4)` | Integer addition |
| 1276 | `0x39acbc` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1277 | `0x39acbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x39acc0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1279 | `0x39acc4` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x50c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 1280 | `0x39acc4` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22f00, 4), (unique, 0x9400, 4)` | Integer addition |
| 1281 | `0x39acc8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22400, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1282 | `0x39acc8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 1283 | `0x39accc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 1284 | `0x39accc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1285 | `0x39accc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1286 | `0x39acd0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1287 | `0x39acd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4068, 1)` | Store value to memory address |
| 1288 | `0x39acd0` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x39acd4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1290 | `0x39acd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 1291 | `0x39acdc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1292 | `0x39ace0` | **CBRANCH** | `` | `(ram, 0x39abc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1293 | `0x39ace4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1294 | `0x39ace4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x39acec` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0xffffdf7f, 4)` | Bitwise AND |
| 1296 | `0x39acf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 1297 | `0x39acf0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x24900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x39acf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x39acf4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4048, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x39acf8` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4048, 4), (const, 0x1008, 4)` | Bitwise AND |
| 1301 | `0x39acfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 1302 | `0x39ad00` | **CBRANCH** | `` | `(ram, 0x39add4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1303 | `0x39ad04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1304 | `0x39ad04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x39ad08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1306 | `0x39ad0c` | **CBRANCH** | `` | `(ram, 0x39add4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1307 | `0x39ad10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c23, 8)` | Load value from memory address |
| 1308 | `0x39ad10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x39ad10` | **PTRSUB** | `(unique, 0x10000c23, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x39ad14` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1311 | `0x39ad14` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1312 | `0x39ad14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x39ad1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| 1314 | `0x39ad20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1315 | `0x39ad20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x39ad24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1317 | `0x39ad24` | **CBRANCH** | `` | `(ram, 0x39ad5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1318 | `0x39ad24` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1319 | `0x39ad28` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x8, 4), (register, 0x4058, 4)` | Integer subtraction |
| 1320 | `0x39ad30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10001301, 4)` | Signed integer less-than (<) |
| 1321 | `0x39ad30` | **CBRANCH** | `` | `(ram, 0x39ad5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1322 | `0x39ad30` | **CAST** | `(unique, 0x10001301, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 1323 | `0x39ad34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1324 | `0x39ad34` | **CBRANCH** | `` | `(ram, 0x39ad5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1325 | `0x39ad38` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1326 | `0x39ad3c` | **COPY** | `(unique, 0x1000114d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1327 | `0x39ad40` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1328 | `0x39ad40` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x39ad40` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000114d, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x39ad40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x288, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x39ad44` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 1332 | `0x39ad48` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1333 | `0x39ad48` | **PTRSUB** | `(unique, 0x10000c43, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x39ad48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c43, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1335 | `0x39ad4c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1336 | `0x39ad4c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1337 | `0x39ad4c` | **INT_RIGHT** | `(unique, 0x100002c0, 1)` | `(unique, 0x4a300, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1338 | `0x39ad50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002c0, 1)` | Store value to memory address |
| 1339 | `0x39ad50` | **PTRSUB** | `(unique, 0x10000c53, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x39ad50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c53, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1341 | `0x39ad54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x3, 8)` | Integer addition |
| 1342 | `0x39ad58` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1343 | `0x39ad58` | **CBRANCH** | `` | `(ram, 0x39ad40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1344 | `0x39ad5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1345 | `0x39ad5c` | **PTRSUB** | `(unique, 0x10000c63, 8)` | `(register, 0x4000, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x39ad5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c63, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x39ad60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1348 | `0x39ad60` | **CBRANCH** | `` | `(ram, 0x39ad98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1349 | `0x39ad60` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1350 | `0x39ad64` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x8, 4), (register, 0x4048, 4)` | Integer subtraction |
| 1351 | `0x39ad6c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10001305, 4)` | Signed integer less-than (<) |
| 1352 | `0x39ad6c` | **CBRANCH** | `` | `(ram, 0x39ad98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1353 | `0x39ad6c` | **CAST** | `(unique, 0x10001305, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 1354 | `0x39ad70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1355 | `0x39ad70` | **CBRANCH** | `` | `(ram, 0x39ad98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1356 | `0x39ad74` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1357 | `0x39ad78` | **COPY** | `(unique, 0x10001145, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1358 | `0x39ad7c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1359 | `0x39ad7c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x39ad7c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10001145, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x39ad7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x288, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x39ad80` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 1363 | `0x39ad84` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1364 | `0x39ad84` | **PTRSUB** | `(unique, 0x10000c7b, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x39ad84` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c7b, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1366 | `0x39ad88` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1367 | `0x39ad88` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1368 | `0x39ad88` | **INT_RIGHT** | `(unique, 0x100002c1, 1)` | `(unique, 0x4a300, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1369 | `0x39ad8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002c1, 1)` | Store value to memory address |
| 1370 | `0x39ad8c` | **PTRSUB** | `(unique, 0x10000c8b, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x39ad8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c8b, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1372 | `0x39ad90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Integer addition |
| 1373 | `0x39ad94` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1374 | `0x39ad94` | **CBRANCH** | `` | `(ram, 0x39ad7c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1375 | `0x39ad98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1376 | `0x39ad98` | **PTRSUB** | `(unique, 0x10000c9b, 8)` | `(register, 0x4000, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x39ad98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c9b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x39ad9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1379 | `0x39ad9c` | **CBRANCH** | `` | `(ram, 0x39add4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1380 | `0x39ad9c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1381 | `0x39ada4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x8, 4), (register, 0x4048, 4)` | Integer subtraction |
| 1382 | `0x39adac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10001309, 4)` | Signed integer less-than (<) |
| 1383 | `0x39adac` | **CBRANCH** | `` | `(ram, 0x39add4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1384 | `0x39adac` | **CAST** | `(unique, 0x10001309, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 1385 | `0x39adb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1386 | `0x39adb0` | **CBRANCH** | `` | `(ram, 0x39add4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1387 | `0x39adb4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 1388 | `0x39adb8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1389 | `0x39adb8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x39adb8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x39adb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x288, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x39adbc` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 1393 | `0x39adc0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1394 | `0x39adc0` | **PTRSUB** | `(unique, 0x10000cb3, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x39adc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000cb3, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1396 | `0x39adc4` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1397 | `0x39adc4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1398 | `0x39adc4` | **INT_RIGHT** | `(unique, 0x100002c2, 1)` | `(unique, 0x4a300, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1399 | `0x39adc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002c2, 1)` | Store value to memory address |
| 1400 | `0x39adc8` | **PTRSUB** | `(unique, 0x10000cc3, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x39adc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000cc3, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1402 | `0x39adcc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Integer addition |
| 1403 | `0x39add0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1404 | `0x39add0` | **CBRANCH** | `` | `(ram, 0x39adb8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1405 | `0x39adec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1406 | `0x39adf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1407 | `0x39adf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2aa, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x39adf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1409 | `0x39adf8` | **CBRANCH** | `` | `(ram, 0x39a750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1410 | `0x39adfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1411 | `0x39adfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2ac, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x39ae00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cf40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 1413 | `0x39ae04` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1414 | `0x39ae04` | **CBRANCH** | `` | `(ram, 0x39a86c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1415 | `0x39ae18` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000034b, 8)` | Direct function call |
| 1416 | `0x39ae18` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1417 | `0x39ae18` | **COPY** | `(unique, 0x1000034b, 8)` | `(const, 0x816c62, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_NEGATE | Bitwise NOT (one's complement) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 185 | 8053 | 7868 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 1504 | 1517 | 13 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 1571 | 1584 | 13 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 1636 | 1651 | 15 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 92 | 108 | 16 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 233 | 238 | 5 |
| pVar2 | (unique, 0x4a100, 1) | ? | — | 2211 | 2246 | 35 |
| pVar2 | (unique, 0x4a100, 1) | ? | — | 1808 | 1837 | 29 |
| pVar2 | (unique, 0x4a100, 1) | ? | — | 1292 | 1327 | 35 |
| pVar2 | (unique, 0x100010bb, 1) | ? | — | 640 | 8040 | 7400 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 263 | 6793 | 6530 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 1881 | 6628 | 4747 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 1959 | 4280 | 2321 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 1969 | 4281 | 2312 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 1297 | 1770 | 473 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 711 | 712 | 1 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 832 | 958 | 126 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 1343 | 8068 | 6725 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 1346 | 8070 | 6724 |
| uVar6 | (unique, 0x100010bc, 1) | ? | — | 8041 | 8055 | 14 |
| pVar7 | (unique, 0x100010c1, 2) | ? | — | 8044 | 8058 | 14 |
| bVar8 | (unique, 0x10000305, 1) | ? | — | 7503 | 7509 | 6 |
| bVar8 | (unique, 0x10000306, 1) | ? | — | 7503 | 7504 | 1 |
| bVar8 | (unique, 0x10000307, 1) | ? | — | 7503 | 7505 | 2 |
| bVar8 | (unique, 0x10000308, 1) | ? | — | 7503 | 7506 | 3 |
| bVar8 | (unique, 0x10000309, 1) | ? | — | 7503 | 7507 | 4 |
| bVar8 | (unique, 0x10000317, 1) | ? | — | 7526 | 7532 | 6 |
| bVar8 | (unique, 0x10000318, 1) | ? | — | 7526 | 7527 | 1 |
| bVar8 | (unique, 0x10000319, 1) | ? | — | 7526 | 7530 | 4 |
| bVar8 | (unique, 0x1000031a, 1) | ? | — | 7528 | 7529 | 1 |
| bVar8 | (unique, 0x1000031b, 1) | ? | — | 7528 | 7530 | 2 |
| bVar8 | (unique, 0x1000031c, 1) | ? | — | 7530 | 7531 | 1 |
| bVar8 | (register, 0x108, 1) | ? | — | 80 | 7503 | 7423 |
| bVar9 | (unique, 0x4a100, 1) | ? | — | 244 | 6379 | 6135 |
| bVar9 | (unique, 0x4a100, 1) | ? | — | 6775 | 8071 | 1296 |
| bVar9 | (unique, 0x4a100, 1) | ? | — | 1216 | 1217 | 1 |
| bVar9 | (unique, 0x4a100, 1) | ? | — | 757 | 8059 | 7302 |
| bVar9 | (unique, 0x4a100, 1) | ? | — | 829 | 4972 | 4143 |
| bVar9 | (unique, 0x4a300, 1) | ? | — | 1360 | 7993 | 6633 |
| bVar9 | (unique, 0x100002bf, 1) | ? | — | 6775 | 7993 | 1218 |
| bVar9 | (unique, 0x10000f76, 1) | ? | — | 1449 | 7993 | 6544 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1731 | 6775 | 5044 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1723 | 4137 | 2414 |
| bVar10 | (unique, 0x4a100, 1) | ? | — | 6774 | 8072 | 1298 |
| bVar10 | (unique, 0x4a100, 1) | ? | — | 760 | 8060 | 7300 |
| bVar10 | (unique, 0x4a300, 1) | ? | — | 1366 | 7992 | 6626 |
| bVar10 | (unique, 0x100002be, 1) | ? | — | 6774 | 7992 | 1218 |
| bVar10 | (unique, 0x10000f75, 1) | ? | — | 1452 | 7992 | 6540 |
| bVar10 | (register, 0x4000, 1) | ? | — | 1739 | 6774 | 5035 |
| bVar11 | (unique, 0x4a100, 1) | ? | — | 7989 | 8073 | 84 |
| bVar11 | (unique, 0x4a300, 1) | ? | — | 1378 | 7989 | 6611 |
| bVar11 | (unique, 0x4a300, 1) | ? | — | 740 | 5304 | 4564 |
| bVar11 | (unique, 0x10000f6f, 1) | ? | — | 1775 | 7989 | 6214 |
| bVar11 | (register, 0x4000, 1) | ? | — | 1761 | 7989 | 6228 |
| bVar11 | (register, 0x4000, 1) | ? | — | 1753 | 6678 | 4925 |
| bVar12 | (unique, 0x4a100, 1) | ? | — | 7990 | 8074 | 84 |
| bVar12 | (unique, 0x4a300, 1) | ? | — | 1384 | 7990 | 6606 |
| bVar12 | (unique, 0x10000f70, 1) | ? | — | 1778 | 7990 | 6212 |
| bVar12 | (register, 0x4000, 1) | ? | — | 1769 | 7990 | 6221 |
| pVar13 | (unique, 0x23d00, 2) | ? | — | 6786 | 6806 | 20 |
| pVar13 | (unique, 0x4a500, 2) | ? | — | 202 | 237 | 35 |
| pVar13 | (unique, 0x4a500, 2) | ? | — | 2214 | 6806 | 4592 |
| pVar13 | (unique, 0x4a500, 2) | ? | — | 1926 | 1942 | 16 |
| pVar13 | (unique, 0x55e00, 2) | ? | — | 2287 | 6806 | 4519 |
| pVar13 | (unique, 0x79a00, 2) | ? | — | 6784 | 6806 | 22 |
| pVar13 | (unique, 0x100010bd, 2) | ? | — | 8042 | 8056 | 14 |
| pVar13 | (register, 0x4000, 2) | ? | — | 1864 | 1867 | 3 |
| pVar13 | (register, 0x4000, 2) | ? | — | 1876 | 1879 | 3 |
| pVar13 | (register, 0x4000, 2) | ? | — | 1957 | 1963 | 6 |
| pVar13 | (register, 0x4000, 2) | ? | — | 1967 | 1973 | 6 |
| pVar13 | (register, 0x4000, 2) | ? | — | 1977 | 1980 | 3 |
| pVar13 | (register, 0x4000, 2) | ? | — | 1989 | 1995 | 6 |
| pVar13 | (register, 0x4000, 2) | ? | — | 1999 | 2005 | 6 |
| pVar13 | (register, 0x4000, 2) | ? | — | 2009 | 2012 | 3 |
| pVar13 | (register, 0x4050, 2) | ? | — | 2264 | 6806 | 4542 |
| uVar14 | (unique, 0x4a500, 2) | ? | — | 1716 | 7565 | 5849 |
| uVar14 | (unique, 0x4a500, 2) | ? | — | 1746 | 6679 | 4933 |
| uVar14 | (unique, 0x4a500, 2) | ? | — | 1340 | 8066 | 6726 |
| uVar14 | (register, 0x4000, 2) | ? | — | 4137 | 7565 | 3428 |
| uVar14 | (register, 0x40a8, 2) | ? | — | 7565 | 7584 | 19 |
| iVar15 | (unique, 0x48f00, 4) | ? | — | 42 | 2333 | 2291 |
| iVar15 | (register, 0x4000, 4) | ? | — | 67 | 68 | 1 |
| iVar15 | (register, 0x4000, 4) | ? | — | 74 | 80 | 6 |
| iVar15 | (register, 0x4000, 4) | ? | — | 162 | 166 | 4 |
| iVar15 | (register, 0x4000, 4) | ? | — | 654 | 655 | 1 |
| iVar15 | (register, 0x4000, 4) | ? | — | 661 | 662 | 1 |
| iVar15 | (register, 0x4000, 4) | ? | — | 2055 | 2056 | 1 |
| iVar15 | (register, 0x4000, 4) | ? | — | 2062 | 2063 | 1 |
| iVar15 | (register, 0x4000, 4) | ? | — | 2084 | 2085 | 1 |
| iVar15 | (register, 0x4000, 4) | ? | — | 684 | 685 | 1 |
| iVar15 | (register, 0x4000, 4) | ? | — | 1850 | 1952 | 102 |
| iVar15 | (register, 0x4000, 4) | ? | — | 1714 | 1718 | 4 |
| iVar15 | (register, 0x4000, 4) | ? | — | 1744 | 1748 | 4 |
| iVar16 | (unique, 0x48f00, 4) | ? | — | 45 | 2343 | 2298 |
| iVar16 | (register, 0x4000, 4) | ? | — | 1854 | 1981 | 127 |
| pVar17 | (unique, 0x48f00, 4) | ? | — | 1845 | 6601 | 4756 |
| pVar17 | (unique, 0x48f00, 4) | ? | — | 1804 | 6575 | 4771 |
| pVar17 | (unique, 0x53700, 4) | ? | — | 1333 | 6575 | 5242 |
| pVar17 | (register, 0x4000, 4) | ? | — | 2343 | 2347 | 4 |
| pVar17 | (register, 0x4000, 4) | ? | — | 2333 | 2337 | 4 |
| pVar17 | (register, 0x4000, 4) | ? | — | 6601 | 6606 | 5 |
| pVar17 | (register, 0x4000, 4) | ? | — | 2030 | 6606 | 4576 |
| pVar17 | (register, 0x4000, 4) | ? | — | 2046 | 6606 | 4560 |
| pVar17 | (register, 0x4000, 4) | ? | — | 1791 | 6575 | 4784 |
| pVar17 | (register, 0x40a8, 4) | ? | — | 1850 | 6601 | 4751 |
| pVar17 | (register, 0x40b8, 4) | ? | — | 1744 | 6575 | 4831 |
| pVar18 | (unique, 0x48f00, 4) | ? | — | 2032 | 6609 | 4577 |
| pVar18 | (unique, 0x48f00, 4) | ? | — | 2048 | 6609 | 4561 |
| pVar18 | (unique, 0x53700, 4) | ? | — | 49 | 6289 | 6240 |
| pVar18 | (register, 0x4000, 4) | ? | — | 2040 | 6288 | 4248 |
| pVar18 | (register, 0x4000, 4) | ? | — | 1801 | 6289 | 4488 |
| pVar18 | (register, 0x4040, 4) | ? | — | 2040 | 6609 | 4569 |
| pVar18 | (register, 0x40a0, 4) | ? | — | 1714 | 6289 | 4575 |
| pVar18 | (register, 0x40a0, 4) | ? | — | 1854 | 6288 | 4434 |
| pVar19 | (unique, 0x48f00, 4) | ? | — | 428 | 6366 | 5938 |
| pVar19 | (unique, 0x48f00, 4) | ? | — | 665 | 6367 | 5702 |
| pVar19 | (unique, 0x10000ce4, 4) | ? | — | 2197 | 7896 | 5699 |
| pVar19 | (unique, 0x1000115d, 4) | ? | — | 6371 | 8082 | 1711 |
| pVar19 | (unique, 0x10001161, 4) | ? | — | 6371 | 8083 | 1712 |
| pVar19 | (unique, 0x10001169, 4) | ? | — | 7896 | 8085 | 189 |
| pVar19 | (unique, 0x1000116d, 4) | ? | — | 7896 | 8086 | 190 |
| pVar19 | (unique, 0x10001175, 4) | ? | — | 6371 | 8088 | 1717 |
| pVar19 | (register, 0x4040, 4) | ? | — | 667 | 6367 | 5700 |
| pVar19 | (register, 0x4040, 4) | ? | — | 430 | 6367 | 5937 |
| pVar19 | (register, 0x4040, 4) | ? | — | 331 | 6371 | 6040 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 295 | 4643 | 4348 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 881 | 5039 | 4158 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 932 | 4926 | 3994 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 983 | 4923 | 3940 |
| lVar20 | (register, 0x4040, 8) | ? | — | 275 | 4643 | 4368 |
| lVar20 | (register, 0x4040, 8) | ? | — | 269 | 4643 | 4374 |
| lVar20 | (register, 0x4050, 8) | ? | — | 407 | 4947 | 4540 |
| lVar20 | (register, 0x4050, 8) | ? | — | 405 | 4947 | 4542 |
| lVar20 | (register, 0x4050, 8) | ? | — | 2089 | 8081 | 5992 |
| lVar20 | (register, 0x4050, 8) | ? | — | 932 | 7885 | 6953 |
| lVar20 | (register, 0x4050, 8) | ? | — | 908 | 4926 | 4018 |
| lVar20 | (register, 0x4050, 8) | ? | — | 983 | 7892 | 6909 |
| lVar20 | (register, 0x4050, 8) | ? | — | 960 | 4923 | 3963 |
| lVar20 | (register, 0x4058, 8) | ? | — | 881 | 7878 | 6997 |
| lVar20 | (register, 0x4058, 8) | ? | — | 857 | 5039 | 4182 |
| ppVar21 | (register, 0x4040, 8) | ? | — | 393 | 2097 | 1704 |
| ppVar21 | (register, 0x4040, 8) | ? | — | 1338 | 1365 | 27 |
| pbVar22 | (unique, 0x10001135, 8) | ? | — | 4639 | 8077 | 3438 |
| pbVar22 | (unique, 0x1000113d, 8) | ? | — | 4639 | 8078 | 3439 |
| pbVar22 | (register, 0x4040, 8) | ? | — | 416 | 4639 | 4223 |
| pVar23 | (unique, 0x23d00, 2) | ? | — | 6787 | 6792 | 5 |
| pVar23 | (unique, 0x4a500, 2) | ? | — | 2217 | 6792 | 4575 |
| pVar23 | (unique, 0x55e00, 2) | ? | — | 2289 | 6792 | 4503 |
| pVar23 | (unique, 0x79a00, 2) | ? | — | 6785 | 6792 | 7 |
| pVar23 | (unique, 0x100010bf, 2) | ? | — | 8043 | 8057 | 14 |
| pVar23 | (register, 0x4048, 2) | ? | — | 2278 | 6792 | 4514 |
| uVar24 | (unique, 0x22f00, 4) | ? | — | 1039 | 1052 | 13 |
| uVar24 | (unique, 0x22f00, 4) | ? | — | 1084 | 1097 | 13 |
| uVar24 | (unique, 0x22f00, 4) | ? | — | 1129 | 1142 | 13 |
| uVar24 | (unique, 0x24300, 4) | ? | — | 171 | 6339 | 6168 |
| uVar24 | (unique, 0x24300, 4) | ? | — | 793 | 6515 | 5722 |
| uVar24 | (unique, 0x24300, 4) | ? | — | 1258 | 6515 | 5257 |
| uVar24 | (unique, 0x24900, 4) | ? | — | 1393 | 6515 | 5122 |
| uVar24 | (unique, 0x3b200, 4) | ? | — | 122 | 3013 | 2891 |
| uVar24 | (unique, 0x48f00, 4) | ? | — | 187 | 6333 | 6146 |
| uVar24 | (unique, 0x48f00, 4) | ? | — | 164 | 6339 | 6175 |
| uVar24 | (unique, 0x48f00, 4) | ? | — | 690 | 6523 | 5833 |
| uVar24 | (unique, 0x48f00, 4) | ? | — | 1158 | 6513 | 5355 |
| uVar24 | (unique, 0x48f00, 4) | ? | — | 1945 | 6508 | 4563 |
| uVar24 | (unique, 0x48f00, 4) | ? | — | 791 | 6509 | 5718 |
| uVar24 | (unique, 0x48f00, 4) | ? | — | 1256 | 6513 | 5257 |
| uVar24 | (unique, 0x48f00, 4) | ? | — | 673 | 6523 | 5850 |
| uVar24 | (unique, 0x48f00, 4) | ? | — | 688 | 6523 | 5835 |
| uVar24 | (unique, 0x79a00, 4) | ? | — | 841 | 8138 | 7297 |
| uVar24 | (unique, 0x79a00, 4) | ? | — | 892 | 8139 | 7247 |
| uVar24 | (unique, 0x79a00, 4) | ? | — | 944 | 8140 | 7196 |
| uVar24 | (unique, 0x10000182, 4) | ? | — | 179 | 6339 | 6160 |
| uVar24 | (unique, 0x10000f71, 4) | ? | — | 1396 | 7991 | 6595 |
| uVar24 | (unique, 0x1000112d, 4) | ? | — | 3013 | 8075 | 5062 |
| uVar24 | (unique, 0x10001131, 4) | ? | — | 3013 | 8076 | 5063 |
| uVar24 | (register, 0x4000, 4) | ? | — | 6678 | 7991 | 1313 |
| uVar24 | (register, 0x4048, 4) | ? | — | 1258 | 6513 | 5255 |
| uVar24 | (register, 0x4048, 4) | ? | — | 793 | 6509 | 5716 |
| uVar24 | (register, 0x4048, 4) | ? | — | 799 | 6508 | 5709 |
| uVar24 | (register, 0x4048, 4) | ? | — | 797 | 6515 | 5718 |
| uVar24 | (register, 0x4048, 4) | ? | — | 890 | 4714 | 3824 |
| uVar24 | (register, 0x4048, 4) | ? | — | 941 | 4720 | 3779 |
| uVar24 | (register, 0x4050, 4) | ? | — | 189 | 8088 | 7899 |
| uVar24 | (register, 0x4058, 4) | ? | — | 839 | 4972 | 4133 |
| uVar24 | (register, 0x40c0, 4) | ? | — | 6679 | 7991 | 1312 |
| uVar24 | (register, 0x40c0, 4) | ? | — | 6677 | 7991 | 1314 |
| uVar25 | (unique, 0x23700, 8) | ? | — | 1457 | 4623 | 3166 |
| uVar25 | (unique, 0x23700, 8) | ? | — | 768 | 4792 | 4024 |
| uVar25 | (register, 0x4040, 8) | ? | — | 1428 | 8126 | 6698 |
| uVar25 | (register, 0x4040, 8) | ? | — | 1395 | 4623 | 3228 |
| uVar25 | (register, 0x4040, 8) | ? | — | 1208 | 4631 | 3423 |
| uVar25 | (register, 0x4040, 8) | ? | — | 1191 | 4631 | 3440 |
| uVar25 | (register, 0x4040, 8) | ? | — | 1208 | 4631 | 3423 |
| uVar25 | (register, 0x4040, 8) | ? | — | 963 | 4618 | 3655 |
| uVar25 | (register, 0x4040, 8) | ? | — | 833 | 8080 | 7247 |
| uVar25 | (register, 0x4040, 8) | ? | — | 963 | 4618 | 3655 |
| uVar25 | (register, 0x4048, 8) | ? | — | 264 | 8089 | 7825 |
| uVar25 | (register, 0x4048, 8) | ? | — | 739 | 4792 | 4053 |
| uVar25 | (register, 0x4048, 8) | ? | — | 726 | 4792 | 4066 |
| lVar26 | (unique, 0x10001155, 8) | ? | — | 5278 | 8081 | 2803 |
| lVar26 | (register, 0x4048, 8) | ? | — | 418 | 4812 | 4394 |
| lVar26 | (register, 0x4048, 8) | ? | — | 407 | 4812 | 4405 |
| lVar26 | (register, 0x4048, 8) | ? | — | 418 | 4812 | 4394 |
| lVar26 | (register, 0x4068, 8) | ? | — | 2110 | 5278 | 3168 |
| lVar26 | (register, 0x4068, 8) | ? | — | 2110 | 5278 | 3168 |
| ppVar27 | (unique, 0x23700, 8) | ? | — | 5132 | 7848 | 2716 |
| ppVar27 | (unique, 0x23700, 8) | ? | — | 1473 | 5132 | 3659 |
| ppVar27 | (unique, 0x23700, 8) | ? | — | 4806 | 7744 | 2938 |
| ppVar27 | (unique, 0x23700, 8) | ? | — | 1249 | 4806 | 3557 |
| ppVar27 | (unique, 0x23700, 8) | ? | — | 5256 | 7728 | 2472 |
| ppVar27 | (unique, 0x23700, 8) | ? | — | 784 | 5256 | 4472 |
| ppVar27 | (register, 0x4048, 8) | ? | — | 1205 | 4806 | 3601 |
| ppVar27 | (register, 0x4060, 8) | ? | — | 1445 | 5132 | 3687 |
| ppVar27 | (register, 0x4068, 8) | ? | — | 756 | 5256 | 4500 |
| ppVar28 | (unique, 0x23700, 8) | ? | — | 2097 | 5142 | 3045 |
| ppVar28 | (unique, 0x23700, 8) | ? | — | 2154 | 5142 | 2988 |
| ppVar28 | (register, 0x4060, 8) | ? | — | 2102 | 8125 | 6023 |
| ppVar28 | (register, 0x4060, 8) | ? | — | 1349 | 1383 | 34 |
| uVar29 | (unique, 0x10001145, 8) | ? | — | 5034 | 8079 | 3045 |
| uVar29 | (unique, 0x1000114d, 8) | ? | — | 5131 | 8080 | 2949 |
| uVar29 | (register, 0x4058, 8) | ? | — | 912 | 5034 | 4122 |
| uVar29 | (register, 0x4058, 8) | ? | — | 912 | 5034 | 4122 |
| uVar29 | (register, 0x4060, 8) | ? | — | 861 | 5131 | 4270 |
| uVar29 | (register, 0x4060, 8) | ? | — | 861 | 5131 | 4270 |
| bVar30 | (unique, 0x4a100, 1) | ? | — | 1684 | 1685 | 1 |
| bVar30 | (unique, 0x4a100, 1) | ? | — | 1536 | 1537 | 1 |
| bVar30 | (unique, 0x4a300, 1) | ? | — | 1429 | 5173 | 3744 |
| bVar30 | (unique, 0x4a300, 1) | ? | — | 1667 | 6706 | 5039 |
| bVar30 | (unique, 0x4a300, 1) | ? | — | 1709 | 6706 | 4997 |
| bVar30 | (register, 0x4068, 1) | ? | — | 1671 | 6706 | 5035 |
| bVar31 | (unique, 0x4a100, 1) | ? | — | 763 | 8061 | 7298 |
| bVar31 | (unique, 0x4a300, 1) | ? | — | 1354 | 7994 | 6640 |
| bVar31 | (unique, 0x10000f77, 1) | ? | — | 1446 | 7994 | 6548 |
| bVar31 | (register, 0x40a8, 1) | ? | — | 7584 | 7994 | 410 |
| ppVar32 | (unique, 0x24100, 8) | ? | — | 7648 | 7655 | 7 |
| ppVar32 | (register, 0x40d8, 8) | ? | — | 1295 | 7848 | 6553 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6878 | 6878 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 74 | 6878 | 6804 |
| uVar33 | (register, 0x5000, 8) | ? | — | 2466 | 8100 | 5634 |
| uVar34 | (register, 0x5008, 8) | ? | — | 2465 | 8107 | 5642 |
| uVar35 | (register, 0x5020, 8) | ? | — | 2472 | 8114 | 5642 |
| uVar36 | (register, 0x5028, 8) | ? | — | 2471 | 8121 | 5650 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar8 | (unique, 0x10000305, 1) | 0x39a37c | BOOL_NEGATE@0x39a398 |
| bVar8 | (unique, 0x10000317, 1) | 0x39a530 | BOOL_NEGATE@0x39a544 |
| bVar8 | (unique, 0x10000319, 1) | 0x39a49c | MULTIEQUAL@0x39a488, MULTIEQUAL@0x39a530 |
| bVar8 | (unique, 0x1000031b, 1) | 0x39a488 | MULTIEQUAL@0x39a49c |
| bVar9 | (unique, 0x100002bf, 1) | 0x39ab5c | MULTIEQUAL@0x39aba0, MULTIEQUAL@0x39aba0 |
| bVar9 | (unique, 0x10000f76, 1) | 0x39aba0 | STORE@0x39abec |
| bVar10 | (unique, 0x100002be, 1) | 0x39ab5c | MULTIEQUAL@0x39aba0, MULTIEQUAL@0x39aba0 |
| bVar10 | (unique, 0x10000f75, 1) | 0x39aba0 | STORE@0x39abf0 |
| bVar11 | (unique, 0x10000f6f, 1) | 0x39aba0 | INT_ZEXT@0x39aba8 |
| bVar12 | (unique, 0x10000f70, 1) | 0x39aba0 | INT_ZEXT@0x39abac |
| pVar13 | (register, 0x4050, 2) | 0x39a5cc | STORE@0x39a5cc, STORE@0x39a5d0, STORE@0x39a5d4 |
| uVar14 | (register, 0x40a8, 2) | 0x39ab5c | SUBPIECE@0x39ab5c |
| pVar17 | (register, 0x4000, 4) | 0x39a9b4 | MULTIEQUAL@0x39a9c8 |
| pVar17 | (register, 0x40a8, 4) | 0x39a9c8 | CALL@0x39a9cc, CALL@0x39a9f0, CALL@0x39aa60, CALL@0x39aa74, CALL@0x39aa88 |
| pVar17 | (register, 0x40b8, 4) | 0x39ab08 | CALL@0x39ab60, CALL@0x39ab74, CALL@0x39ab88, CALL@0x39ab9c |
| pVar18 | (register, 0x4040, 4) | 0x39a9b4 | CALL@0x39a9c0 |
| pVar18 | (register, 0x40a0, 4) | 0x39ab08 | CALL@0x39ab0c, CALL@0x39ab20, CALL@0x39ab34, CALL@0x39ab48 |
| pVar18 | (register, 0x40a0, 4) | 0x39a9c8 | CALL@0x39a9d8, CALL@0x39aa08, CALL@0x39aaa0, CALL@0x39aab4, CALL@0x39aac8 |
| pVar19 | (unique, 0x10000ce4, 4) | 0x39a4e0 | INT_AND@0x39a4e8, INT_RIGHT@0x39a5d8, MULTIEQUAL@0x39a644, MULTIEQUAL@0x39a644, MULTIEQ... |
| pVar19 | (register, 0x4040, 4) | 0x39a74c | INT_RIGHT@0x39a74c |
| pVar19 | (register, 0x4040, 4) | 0x39a644 | INT_AND@0x39a644, INT_AND@0x39a6c0, INT_AND@0x39a6cc, INT_RIGHT@0x39a724, INT_AND@0x39a... |
| pVar19 | (register, 0x4040, 4) | 0x39a558 | INT_XOR@0x39a55c, INT_AND@0x39a594, MULTIEQUAL@0x39a644, MULTIEQUAL@0x39a644, MULTIEQUA... |
| lVar20 | (register, 0x4040, 8) | 0x39a488 | PTRADD@0x39a488, INT_ADD@0x39a49c |
| lVar20 | (register, 0x4050, 8) | 0x39a624 | INT_SUB@0x39a624, PTRADD@0x39a628 |
| lVar20 | (register, 0x4050, 8) | 0x39ad7c | PTRADD@0x39ad84, PTRADD@0x39ad8c, INT_ADD@0x39ad90 |
| lVar20 | (register, 0x4050, 8) | 0x39adb8 | PTRADD@0x39adc0, PTRADD@0x39adc8, INT_ADD@0x39adcc |
| lVar20 | (register, 0x4058, 8) | 0x39ad40 | PTRADD@0x39ad48, PTRADD@0x39ad50, INT_ADD@0x39ad54 |
| pbVar22 | (register, 0x4040, 8) | 0x39a62c | LOAD@0x39a62c, PTRADD@0x39a638, STORE@0x39a638 |
| pVar23 | (register, 0x4048, 2) | 0x39a5cc | STORE@0x39a5dc, STORE@0x39a5e0, STORE@0x39a5e4 |
| uVar24 | (unique, 0x3b200, 4) | 0x39a398 | INT_AND@0x39a3a4, STORE@0x39a3ac, INT_AND@0x39a3c0 |
| uVar24 | (unique, 0x48f00, 4) | 0x39a768 | INT_RIGHT@0x39a768, MULTIEQUAL@0x39a84c, MULTIEQUAL@0x39acf4, MULTIEQUAL@0x39acf4 |
| uVar24 | (unique, 0x10000182, 4) | 0x39a3f8 | INT_AND@0x39a3f8, MULTIEQUAL@0x39a40c |
| uVar24 | (unique, 0x10000f71, 4) | 0x39aba0 | INT_AND@0x39abb8 |
| uVar24 | (register, 0x4048, 4) | 0x39a8e8 | INT_AND@0x39a8e8 |
| uVar24 | (register, 0x4048, 4) | 0x39a84c | INT_AND@0x39a84c |
| uVar24 | (register, 0x4048, 4) | 0x39acf4 | INT_AND@0x39acf8, INT_AND@0x39ad1c |
| uVar24 | (register, 0x4048, 4) | 0x39acf0 | STORE@0x39acf0, MULTIEQUAL@0x39acf4 |
| uVar24 | (register, 0x4050, 4) | 0x39a40c | INT_RIGHT@0x39a40c, INT_XOR@0x39a414, COPY@0x39a470, INT_AND@0x39a4b8, INT_AND@0x39a4cc... |
| uVar25 | (register, 0x4040, 8) | 0x39abc8 | CAST@0x39abd0, PTRADD@0x39abd8, PTRADD@0x39ac68, PTRADD@0x39aca4, INT_ADD@0x39acd4 |
| uVar25 | (register, 0x4040, 8) | 0x39a8a8 | INT_SUB@0x39a8b0 |
| uVar25 | (register, 0x4040, 8) | 0x39adb8 | INT_SUB@0x39adbc |
| uVar25 | (register, 0x4048, 8) | 0x39a798 | PTRADD@0x39a79c, PTRADD@0x39a7e8, PTRADD@0x39a814, INT_ADD@0x39a838 |
| lVar26 | (register, 0x4048, 8) | 0x39a62c | INT_ADD@0x39a630 |
| lVar26 | (register, 0x4068, 8) | 0x39a604 | INT_ADD@0x39a608 |
| ppVar27 | (register, 0x4048, 8) | 0x39a8a8 | PTRADD@0x39a8ac, LOAD@0x39a8b8, PTRADD@0x39a8bc, PTRADD@0x39a8c8, STORE@0x39a8cc, PTRAD... |
| ppVar27 | (register, 0x4060, 8) | 0x39abc8 | PTRADD@0x39abfc, LOAD@0x39ac04, PTRADD@0x39ac08, PTRADD@0x39ac14, STORE@0x39ac18, PTRAD... |
| ppVar27 | (register, 0x4068, 8) | 0x39a798 | PTRADD@0x39a7bc, PTRADD@0x39a7dc, LOAD@0x39a7e4, STORE@0x39a808, PTRADD@0x39a810, PTRAD... |
| ppVar28 | (register, 0x4060, 8) | 0x39a604 | PTRADD@0x39a604, PTRADD@0x39a604, PTRADD@0x39a604, CAST@0x39a604, PTRADD@0x39a614, PTRA... |
| uVar29 | (register, 0x4058, 8) | 0x39ad7c | INT_SUB@0x39ad80 |
| uVar29 | (register, 0x4060, 8) | 0x39ad40 | INT_SUB@0x39ad44 |
| bVar30 | (register, 0x4068, 1) | 0x39acd0 | STORE@0x39acd0 |
| bVar31 | (unique, 0x10000f77, 1) | 0x39aba0 | STORE@0x39abe8 |

### SSA Def-Use Graph

Nodes: 242 | Edges: 921

## Decompiler AST

Nodes: 3002 | Edges: 3001

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39a2dc | — |
| block_1 | BlockNode | B1 | 0x39a33c | — |
| block_2 | BlockNode | B2 | 0x39a370 | — |
| block_3 | BlockNode | B3 | 0x39a340 | — |
| block_4 | BlockNode | B4 | 0x39a310 | — |
| block_5 | BlockNode | B5 | 0x39a354 | — |
| block_6 | BlockNode | B6 | 0x39a314 | — |
| block_7 | BlockNode | B7 | 0x39a368 | — |
| block_8 | BlockNode | B8 | 0x39a328 | — |
| block_9 | BlockNode | B9 | 0x39a37c | — |
| block_10 | BlockNode | B10 | 0x39a398 | — |
| block_11 | BlockNode | B11 | 0x39a398 | — |
| block_12 | BlockNode | B12 | 0x39a3b4 | — |
| block_13 | BlockNode | B13 | 0x39a3d4 | — |
| block_14 | BlockNode | B14 | 0x39a3e4 | — |
| block_15 | BlockNode | B15 | 0x39a3f8 | — |
| block_16 | BlockNode | B16 | 0x39a400 | — |
| block_17 | BlockNode | B17 | 0x39a40c | — |
| block_18 | BlockNode | B18 | 0x39a44c | — |
| block_19 | BlockNode | B19 | 0x39a454 | — |
| block_20 | BlockNode | B20 | 0x39a410 | — |
| block_21 | BlockNode | B21 | 0x39a41c | — |
| block_22 | BlockNode | B22 | 0x39a42c | — |
| block_23 | BlockNode | B23 | 0x39a438 | — |
| block_24 | BlockNode | B24 | 0x39a460 | — |
| block_25 | BlockNode | B25 | 0x39a4ac | — |
| block_26 | BlockNode | B26 | 0x39a4b0 | — |
| block_27 | BlockNode | B27 | 0x39a4cc | — |
| block_28 | BlockNode | B28 | 0x39a4e0 | — |
| block_29 | BlockNode | B29 | 0x39a4e4 | — |
| block_30 | BlockNode | B30 | 0x39a4f4 | — |
| block_31 | BlockNode | B31 | 0x39a5b4 | — |
| block_32 | BlockNode | B32 | 0x39a508 | — |
| block_33 | BlockNode | B33 | 0x39a5c0 | — |
| block_34 | BlockNode | B34 | 0x39a510 | — |
| block_35 | BlockNode | B35 | 0x39a518 | — |
| block_36 | BlockNode | B36 | 0x39a5cc | — |
| block_37 | BlockNode | B37 | 0x39a5dc | — |
| block_38 | BlockNode | B38 | 0x39a474 | — |
| block_39 | BlockNode | B39 | 0x39a52c | — |
| block_40 | BlockNode | B40 | 0x39a47c | — |
| block_41 | BlockNode | B41 | 0x39a488 | — |
| block_42 | BlockNode | B42 | 0x39a494 | — |
| block_43 | BlockNode | B43 | 0x39a498 | — |
| block_44 | BlockNode | B44 | 0x39a49c | — |
| block_45 | BlockNode | B45 | 0x39a530 | — |
| block_46 | BlockNode | B46 | 0x39a548 | — |
| block_47 | BlockNode | B47 | 0x39a558 | — |
| block_48 | BlockNode | B48 | 0x39a564 | — |
| block_49 | BlockNode | B49 | 0x39a590 | — |
| block_50 | BlockNode | B50 | 0x39a5a0 | — |
| block_51 | BlockNode | B51 | 0x39a5ec | — |
| block_52 | BlockNode | B52 | 0x39a5f8 | — |
| block_53 | BlockNode | B53 | 0x39a604 | — |
| block_54 | BlockNode | B54 | 0x39a620 | — |
| block_55 | BlockNode | B55 | 0x39a5ac | — |
| block_56 | BlockNode | B56 | 0x39a624 | — |
| block_57 | BlockNode | B57 | 0x39a62c | — |
| block_58 | BlockNode | B58 | 0x39a640 | — |
| block_59 | BlockNode | B59 | 0x39a644 | — |
| block_60 | BlockNode | B60 | 0x39a650 | — |
| block_61 | BlockNode | B61 | 0x39a65c | — |
| block_62 | BlockNode | B62 | 0x39a6c0 | — |
| block_63 | BlockNode | B63 | 0x39a6cc | — |
| block_64 | BlockNode | B64 | 0x39a6d4 | — |
| block_65 | BlockNode | B65 | 0x39a6e0 | — |
| block_66 | BlockNode | B66 | 0x39a710 | — |
| block_67 | BlockNode | B67 | 0x39a728 | — |
| block_68 | BlockNode | B68 | 0x39a730 | — |
| block_69 | BlockNode | B69 | 0x39a73c | — |
| block_70 | BlockNode | B70 | 0x39a748 | — |
| block_71 | BlockNode | B71 | 0x39a74c | — |
| block_72 | BlockNode | B72 | 0x39a854 | — |
| block_73 | BlockNode | B73 | 0x39a860 | — |
| block_74 | BlockNode | B74 | 0x39adf0 | — |
| block_75 | BlockNode | B75 | 0x39adfc | — |
| block_76 | BlockNode | B76 | 0x39a750 | — |
| block_77 | BlockNode | B77 | 0x39a758 | — |
| block_78 | BlockNode | B78 | 0x39a86c | — |
| block_79 | BlockNode | B79 | 0x39a8f0 | — |
| block_80 | BlockNode | B80 | 0x39a8f8 | — |
| block_81 | BlockNode | B81 | 0x39a908 | — |
| block_82 | BlockNode | B82 | 0x39a974 | — |
| block_83 | BlockNode | B83 | 0x39a998 | — |
| block_84 | BlockNode | B84 | 0x39a980 | — |
| block_85 | BlockNode | B85 | 0x39a9a8 | — |
| block_86 | BlockNode | B86 | 0x39a9b4 | — |
| block_87 | BlockNode | B87 | 0x39a988 | — |
| block_88 | BlockNode | B88 | 0x39ae0c | — |
| block_89 | BlockNode | B89 | 0x39a990 | — |
| block_90 | BlockNode | B90 | 0x39a9c8 | — |
| block_91 | BlockNode | B91 | 0x39a9e4 | — |
| block_92 | BlockNode | B92 | 0x39a9f8 | — |
| block_93 | BlockNode | B93 | 0x39a9fc | — |
| block_94 | BlockNode | B94 | 0x39aa10 | — |
| block_95 | BlockNode | B95 | 0x39aa20 | — |
| block_96 | BlockNode | B96 | 0x39aa2c | — |
| block_97 | BlockNode | B97 | 0x39aa54 | — |
| block_98 | BlockNode | B98 | 0x39aa58 | — |
| block_99 | BlockNode | B99 | 0x39aa90 | — |
| block_100 | BlockNode | B100 | 0x39aa94 | — |
| block_101 | BlockNode | B101 | 0x39aa38 | — |
| block_102 | BlockNode | B102 | 0x39aad0 | — |
| block_103 | BlockNode | B103 | 0x39a914 | — |
| block_104 | BlockNode | B104 | 0x39aae0 | — |
| block_105 | BlockNode | B105 | 0x39a928 | — |
| block_106 | BlockNode | B106 | 0x39aae8 | — |
| block_107 | BlockNode | B107 | 0x39a930 | — |
| block_108 | BlockNode | B108 | 0x39ab08 | — |
| block_109 | BlockNode | B109 | 0x39ab54 | — |
| block_110 | BlockNode | B110 | 0x39ab18 | — |
| block_111 | BlockNode | B111 | 0x39ab5c | — |
| block_112 | BlockNode | B112 | 0x39aba8 | — |
| block_113 | BlockNode | B113 | 0x39ab6c | — |
| block_114 | BlockNode | B114 | 0x39a940 | — |
| block_115 | BlockNode | B115 | 0x39aba0 | — |
| block_116 | BlockNode | B116 | 0x39abb4 | — |
| block_117 | BlockNode | B117 | 0x39abc8 | — |
| block_118 | BlockNode | B118 | 0x39abd4 | — |
| block_119 | BlockNode | B119 | 0x39abf8 | — |
| block_120 | BlockNode | B120 | 0x39abe4 | — |
| block_121 | BlockNode | B121 | 0x39ac28 | — |
| block_122 | BlockNode | B122 | 0x39acd0 | — |
| block_123 | BlockNode | B123 | 0x39abe8 | — |
| block_124 | BlockNode | B124 | 0x39acd4 | — |
| block_125 | BlockNode | B125 | 0x39ace4 | — |
| block_126 | BlockNode | B126 | 0x39a880 | — |
| block_127 | BlockNode | B127 | 0x39a88c | — |
| block_128 | BlockNode | B128 | 0x39a890 | — |
| block_129 | BlockNode | B129 | 0x39a898 | — |
| block_130 | BlockNode | B130 | 0x39a8a0 | — |
| block_131 | BlockNode | B131 | 0x39a8a8 | — |
| block_132 | BlockNode | B132 | 0x39a8e4 | — |
| block_133 | BlockNode | B133 | 0x39a8e8 | — |
| block_134 | BlockNode | B134 | 0x39a764 | — |
| block_135 | BlockNode | B135 | 0x39a768 | — |
| block_136 | BlockNode | B136 | 0x39a76c | — |
| block_137 | BlockNode | B137 | 0x39a778 | — |
| block_138 | BlockNode | B138 | 0x39a780 | — |
| block_139 | BlockNode | B139 | 0x39a798 | — |
| block_140 | BlockNode | B140 | 0x39a7a8 | — |
| block_141 | BlockNode | B141 | 0x39a7bc | — |
| block_142 | BlockNode | B142 | 0x39a7ac | — |
| block_143 | BlockNode | B143 | 0x39a838 | — |
| block_144 | BlockNode | B144 | 0x39a848 | — |
| block_145 | BlockNode | B145 | 0x39a84c | — |
| block_146 | BlockNode | B146 | 0x39acf0 | — |
| block_147 | BlockNode | B147 | 0x39acf4 | — |
| block_148 | BlockNode | B148 | 0x39ad04 | — |
| block_149 | BlockNode | B149 | 0x39ad10 | — |
| block_150 | BlockNode | B150 | 0x39ad28 | — |
| block_151 | BlockNode | B151 | 0x39ad34 | — |
| block_152 | BlockNode | B152 | 0x39ad38 | — |
| block_153 | BlockNode | B153 | 0x39ad40 | — |
| block_154 | BlockNode | B154 | 0x39ad5c | — |
| block_155 | BlockNode | B155 | 0x39ad64 | — |
| block_156 | BlockNode | B156 | 0x39ad70 | — |
| block_157 | BlockNode | B157 | 0x39ad74 | — |
| block_158 | BlockNode | B158 | 0x39ad7c | — |
| block_159 | BlockNode | B159 | 0x39ad98 | — |
| block_160 | BlockNode | B160 | 0x39ada0 | — |
| block_161 | BlockNode | B161 | 0x39adb0 | — |
| block_162 | BlockNode | B162 | 0x39adb4 | — |
| block_163 | BlockNode | B163 | 0x39adb8 | — |
| block_164 | BlockNode | B164 | 0x39add4 | — |
| stmt_0 | StmtNode | load | 0x39a2fc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000035b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x39a2fc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x39a2fc | 2 |
| expr_5 | ExprNode | (unique, 0x1000035b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x39a300 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x39a300 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2dc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x39a308 | 5 |
| expr_11 | ExprNode | (unique, 0x53700, 4) (const, 0x186a0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x39a30c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x39a30c | 7 |
| expr_15 | ExprNode | None (ram, 0x39a33c, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x39a310 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x39a310 | 9 |
| expr_19 | ExprNode | None (ram, 0x39a354, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x39a318 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_22 | StmtNode | call | 0x39a320 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x32d2b0, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_24 | StmtNode | assignment | 0x39a320 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x43, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x39a324 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x39a324 | 14 |
| expr_29 | ExprNode | None (ram, 0x39a368, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | call | 0x39a32c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x31cf40, 8), (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x39a330 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x39a338 | 17 |
| expr_35 | ExprNode | None (ram, 0x39a37c, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x39a33c | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x39a33c | 19 |
| expr_39 | ExprNode | None (ram, 0x39a370, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | call | 0x39a344 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfc0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x39a348 | 21 |
| expr_43 | ExprNode | (unique, 0x10000307, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | store | 0x39a34c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037b, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x39a34c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x39a34c | 24 |
| expr_49 | ExprNode | (unique, 0x1000037b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x39a350 | 25 |
| expr_51 | ExprNode | None (ram, 0x39a37c, 1) | — | — |
| stmt_52 | StmtNode | call | 0x39a358 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfc0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x39a35c | 27 |
| expr_55 | ExprNode | (unique, 0x10000308, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | store | 0x39a360 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x39a360 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2dc, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x39a364 | 30 |
| expr_61 | ExprNode | None (ram, 0x39a37c, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x39a368 | 31 |
| expr_63 | ExprNode | (unique, 0x10000309, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x39a36c | 32 |
| expr_65 | ExprNode | None (ram, 0x39a37c, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x39a370 | 33 |
| expr_67 | ExprNode | (unique, 0x10000306, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | store | 0x39a374 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000393, 8), (const, 0x186a0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x39a374 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x39a374 | 36 |
| expr_73 | ExprNode | (unique, 0x10000393, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x39a378 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x186a0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x39a378 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2dc, 8) | — | — |
| stmt_78 | StmtNode | load | 0x39a37c | 39 |
| expr_79 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x39a37c | 40 |
| expr_81 | ExprNode | (unique, 0x10000305, 1) (register, 0x108, 1), (unique, 0x10000309, 1), (uniqu... | — | — |
| stmt_82 | StmtNode | assignment | 0x39a37c | 41 |
| expr_83 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x39a37c | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003a3, 8), (const, 0x4a, 8) | — | — |
| stmt_86 | StmtNode | load | 0x39a380 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x39a380 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x39a388 | 45 |
| expr_91 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x39a38c | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xffffdfff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x39a390 | 47 |
| expr_95 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2000, 4) | — | — |
| stmt_96 | StmtNode | store | 0x39a394 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x39a394 | 49 |
| expr_99 | ExprNode | (unique, 0x100003bb, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x39a394 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003bb, 8), (const, 0x4a, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x39a398 | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (unique, 0x1000030b, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x39a398 | 52 |
| expr_105 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000112d, 4), (unique, 0x10001131, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x39a398 | 53 |
| expr_107 | ExprNode | (unique, 0x1000030b, 1) (unique, 0x10000305, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x39a398 | 54 |
| expr_109 | ExprNode | (unique, 0x1000112d, 4) (unique, 0x59b00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x39a398 | 55 |
| expr_111 | ExprNode | (unique, 0x10001131, 4) (unique, 0x24300, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x39a3a4 | 56 |
| expr_113 | ExprNode | (unique, 0x24900, 4) (unique, 0x3b200, 4), (const, 0x40080, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x39a3a8 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 4), (const, 0x40000, 4) | — | — |
| stmt_116 | StmtNode | store | 0x39a3ac | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x39a3ac | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x39a3b0 | 60 |
| expr_121 | ExprNode | None (ram, 0x39a3d4, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x39a3b4 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x39a3b4 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x39a3c0 | 63 |
| expr_127 | ExprNode | (unique, 0x24900, 4) (unique, 0x3b200, 4), (const, 0xfd7ffeff, 4) | — | — |
| stmt_128 | StmtNode | store | 0x39a3c4 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x39a3c4 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x39a3c8 | 66 |
| expr_133 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xffffdfff, 4) | — | — |
| stmt_134 | StmtNode | store | 0x39a3cc | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x39a3cc | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_138 | StmtNode | store | 0x39a3d0 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x39a3d0 | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x298, 8) | — | — |
| stmt_142 | StmtNode | load | 0x39a3d4 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x39a3d4 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2dc, 8) | — | — |
| stmt_146 | StmtNode | call | 0x39a3d8 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (ram, 0x31cf40, 8), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | load | 0x39a3dc | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x39a3dc | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x39a3e0 | 76 |
| expr_153 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x39a3e0 | 77 |
| expr_155 | ExprNode | None (ram, 0x39a3f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_156 | StmtNode | load | 0x39a3e4 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x39a3e4 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x39a3e8 | 80 |
| expr_161 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xff7fffff, 4) | — | — |
| stmt_162 | StmtNode | store | 0x39a3ec | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x39a3ec | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x39a3f0 | 83 |
| expr_167 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xffffdfff, 4) | — | — |
| stmt_168 | StmtNode | store | 0x39a3f4 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x39a3f4 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x39a3f8 | 86 |
| expr_173 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000182, 4), (const, 0x600000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x39a3f8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000182, 4) (unique, 0x48f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x39a3fc | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x39a3fc | 89 |
| expr_179 | ExprNode | None (ram, 0x39a40c, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | call | 0x39a404 | 90 |
| expr_181 | ExprNode | None (ram, 0x31c620, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | load | 0x39a408 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x39a408 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x39a40c | 93 |
| expr_187 | ExprNode | (unique, 0x30900, 4) (register, 0x4050, 4), (const, 0x8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x39a40c | 94 |
| expr_189 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x39a40c | 95 |
| expr_191 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x39a40c | 96 |
| expr_193 | ExprNode | None (ram, 0x39a44c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x39a40c | 97 |
| expr_195 | ExprNode | (register, 0x4050, 4) (unique, 0x10000182, 4), (unique, 0x48f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x39a414 | 98 |
| expr_197 | ExprNode | (unique, 0x2b700, 4) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x39a414 | 99 |
| expr_199 | ExprNode | (unique, 0x2b900, 4) (unique, 0x2b700, 4), (const, 0x4080, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x39a418 | 100 |
| expr_201 | ExprNode | (unique, 0x31300, 1) (unique, 0x2b900, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x39a418 | 101 |
| expr_203 | ExprNode | None (ram, 0x39a460, 1), (unique, 0x31300, 1) | — | — |
| stmt_204 | StmtNode | load | 0x39a41c | 102 |
| expr_205 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x39a41c | 103 |
| expr_207 | ExprNode | (unique, 0x10000423, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x39a41c | 104 |
| expr_209 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000423, 8), (const, 0x2, 8) | — | — |
| stmt_210 | StmtNode | load | 0x39a420 | 105 |
| expr_211 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x39a420 | 106 |
| expr_213 | ExprNode | (unique, 0x10000433, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x39a420 | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000433, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x39a424 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_218 | StmtNode | branch | 0x39a428 | 109 |
| expr_219 | ExprNode | None (ram, 0x39a460, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | load | 0x39a42c | 110 |
| expr_221 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x39a42c | 111 |
| expr_223 | ExprNode | (unique, 0x10000443, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x39a42c | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000443, 8), (const, 0x6, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x39a430 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_228 | StmtNode | branch | 0x39a434 | 114 |
| expr_229 | ExprNode | None (ram, 0x39a460, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | load | 0x39a438 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x39a438 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_234 | StmtNode | store | 0x39a43c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x39a43c | 118 |
| expr_237 | ExprNode | (unique, 0x1000045b, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x39a43c | 119 |
| expr_239 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000045b, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x39a440 | 120 |
| expr_241 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x800, 4) | — | — |
| stmt_242 | StmtNode | store | 0x39a444 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x39a444 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x39a448 | 123 |
| expr_247 | ExprNode | None (ram, 0x39a460, 1) | — | — |
| stmt_248 | StmtNode | load | 0x39a44c | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x39a44c | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x39a450 | 126 |
| expr_253 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002a5, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x39a450 | 127 |
| expr_255 | ExprNode | None (ram, 0x39a460, 1), (unique, 0x30c00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x39a450 | 128 |
| expr_257 | ExprNode | (unique, 0x100002a4, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x39a450 | 129 |
| expr_259 | ExprNode | (unique, 0x100002a5, 1) (unique, 0x100002a4, 1), (const, 0x1, 1) | — | — |
| stmt_260 | StmtNode | load | 0x39a454 | 130 |
| expr_261 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x39a454 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x39a458 | 132 |
| expr_265 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x800, 4) | — | — |
| stmt_266 | StmtNode | store | 0x39a45c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x39a45c | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_270 | StmtNode | load | 0x39a460 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x39a460 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x39a46c | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x39a470 | 138 |
| expr_277 | ExprNode | None (ram, 0x39a4ac, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x39a470 | 139 |
| expr_279 | ExprNode | (unique, 0x10001175, 4) (register, 0x4050, 4) | — | — |
| stmt_280 | StmtNode | load | 0x39a474 | 140 |
| expr_281 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x39a474 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x39a474 | 142 |
| expr_285 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x298, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x39a478 | 143 |
| expr_287 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x39a478 | 144 |
| expr_289 | ExprNode | None (ram, 0x39a52c, 1), (unique, 0x31600, 1) | — | — |
| stmt_290 | StmtNode | load | 0x39a47c | 145 |
| expr_291 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x39a47c | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x320, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x39a480 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x39a484 | 148 |
| expr_297 | ExprNode | (unique, 0x1000031c, 1) (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x39a488 | 149 |
| expr_299 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_300 | StmtNode | load | 0x39a488 | 150 |
| expr_301 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x39a488 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x39a488 | 152 |
| expr_305 | ExprNode | (unique, 0x1000031b, 1) (unique, 0x1000031c, 1), (unique, 0x10000319, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x39a48c | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0xff, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x39a490 | 154 |
| expr_309 | ExprNode | None (ram, 0x39a49c, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x39a494 | 155 |
| expr_311 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x39a494 | 156 |
| expr_313 | ExprNode | None (ram, 0x39a554, 1), (unique, 0x31300, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x39a498 | 157 |
| expr_315 | ExprNode | (unique, 0x1000031a, 1) (const, 0x1, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x39a49c | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x39a49c | 159 |
| expr_319 | ExprNode | (unique, 0x10000319, 1) (unique, 0x1000031b, 1), (unique, 0x1000031a, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x39a4a4 | 160 |
| expr_321 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10001179, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x39a4a4 | 161 |
| expr_323 | ExprNode | None (ram, 0x39a488, 1), (unique, 0x2400, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x39a4a4 | 162 |
| expr_325 | ExprNode | (unique, 0x10001179, 8) (register, 0x4048, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x39a4ac | 163 |
| expr_327 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000019f, 1), (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x39a4ac | 164 |
| expr_329 | ExprNode | None (ram, 0x39a4dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x39a4ac | 165 |
| expr_331 | ExprNode | (unique, 0x1000019e, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x39a4ac | 166 |
| expr_333 | ExprNode | (unique, 0x1000019f, 1) (unique, 0x1000019e, 1), (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39a2fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000035b, 8) | exact |
| 1 | 0x39a2fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 2 | 0x39a2fc | (unique, 0x1000035b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x39a300 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x39a300 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2dc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2dc, 8) | inferred |
| 5 | 0x39a308 | (unique, 0x53700, 4) = copy((const, 0x186a0, 4)) | (unique, 0x53700, 4) | (const, 0x186a0, 4) | inferred |
| 6 | 0x39a30c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x39a30c | if ((unique, 0x31500, 1)) goto (ram, 0x39a33c, 1) |  | (ram, 0x39a33c, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x39a310 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x39a310 | if ((unique, 0x31500, 1)) goto (ram, 0x39a354, 1) |  | (ram, 0x39a354, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x39a318 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 11 | 0x39a320 | (register, 0x4000, 4) = (ram, 0x32d2b0, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (const, 0x186a0, 4)) | (register, 0x4000, 4) | (ram, 0x32d2b0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (un... | inferred |
| 12 | 0x39a320 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x43, 4) | inferred |
| 13 | 0x39a324 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x39a324 | if ((unique, 0x31500, 1)) goto (ram, 0x39a368, 1) |  | (ram, 0x39a368, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x39a32c | (register, 0x4000, 4) = (ram, 0x31cf40, 8)((stack, 0xffffffffffffffac, 4)) | (register, 0x4000, 4) | (ram, 0x31cf40, 8), (stack, 0xffffffffffffffac, 4) | inferred |
| 16 | 0x39a330 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x39a338 | branch((ram, 0x39a37c, 1)) |  | (ram, 0x39a37c, 1) | inferred |
| 18 | 0x39a33c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x39a33c | if ((unique, 0x31500, 1)) goto (ram, 0x39a370, 1) |  | (ram, 0x39a370, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x39a344 | (register, 0x4000, 4) = (ram, 0x32bfc0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x32bfc0, 8), (unique, 0x48f00, 4) | inferred |
| 21 | 0x39a348 | (unique, 0x10000307, 1) = copy((const, 0x0, 1)) | (unique, 0x10000307, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x39a34c | *((unique, 0x1000037b, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000037b, 8), (register, 0x4000, 4) | exact |
| 23 | 0x39a34c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 24 | 0x39a34c | (unique, 0x1000037b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x39a350 | branch((ram, 0x39a37c, 1)) |  | (ram, 0x39a37c, 1) | inferred |
| 26 | 0x39a358 | (register, 0x4000, 4) = (ram, 0x32bfc0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x32bfc0, 8), (unique, 0x48f00, 4) | inferred |
| 27 | 0x39a35c | (unique, 0x10000308, 1) = copy((const, 0x0, 1)) | (unique, 0x10000308, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x39a360 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 29 | 0x39a360 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2dc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2dc, 8) | inferred |
| 30 | 0x39a364 | branch((ram, 0x39a37c, 1)) |  | (ram, 0x39a37c, 1) | inferred |
| 31 | 0x39a368 | (unique, 0x10000309, 1) = copy((const, 0x1, 1)) | (unique, 0x10000309, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x39a36c | branch((ram, 0x39a37c, 1)) |  | (ram, 0x39a37c, 1) | inferred |
| 33 | 0x39a370 | (unique, 0x10000306, 1) = copy((const, 0x0, 1)) | (unique, 0x10000306, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x39a374 | *((unique, 0x10000393, 8)) = (const, 0x186a0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000393, 8), (const, 0x186a0, 4) | exact |
| 35 | 0x39a374 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 36 | 0x39a374 | (unique, 0x10000393, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x39a378 | *((unique, 0xc000, 8)) = (const, 0x186a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x186a0, 4) | exact |
| 38 | 0x39a378 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2dc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2dc, 8) | inferred |
| 39 | 0x39a37c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x39a37c | (unique, 0x10000305, 1) = phi((register, 0x108, 1), (unique, 0x10000309, 1), (unique, 0x10000308, 1), (unique, 0x10000307, 1), (unique, 0x10000306, 1)) | (unique, 0x10000305, 1) | (register, 0x108, 1), (unique, 0x10000309, 1), (unique, 0x10000308,... | inferred |
| 41 | 0x39a37c | (unique, 0x100003a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x100003a3, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 42 | 0x39a37c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003a3, 8), (const, 0x4a, 8) | inferred |
| 43 | 0x39a380 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x39a380 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 45 | 0x39a388 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 46 | 0x39a38c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffdfff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffffdfff, 4) | inferred |
| 47 | 0x39a390 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2000, 4) | inferred |
| 48 | 0x39a394 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 49 | 0x39a394 | (unique, 0x100003bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x100003bb, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 50 | 0x39a394 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003bb, 8), (const, 0x4a, 8) | inferred |
| 51 | 0x39a398 | if ((unique, 0x1000030b, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000030b, 1) | inferred |
| 52 | 0x39a398 | (unique, 0x3b200, 4) = phi((unique, 0x1000112d, 4), (unique, 0x10001131, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000112d, 4), (unique, 0x10001131, 4) | inferred |
| 53 | 0x39a398 | (unique, 0x1000030b, 1) = bool_negate((unique, 0x10000305, 1)) | (unique, 0x1000030b, 1) | (unique, 0x10000305, 1) | inferred |
| 54 | 0x39a398 | (unique, 0x1000112d, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x1000112d, 4) | (unique, 0x59b00, 4) | inferred |
| 55 | 0x39a398 | (unique, 0x10001131, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10001131, 4) | (unique, 0x24300, 4) | inferred |
| 56 | 0x39a3a4 | (unique, 0x24900, 4) = int_and((unique, 0x3b200, 4), (const, 0x40080, 4)) | (unique, 0x24900, 4) | (unique, 0x3b200, 4), (const, 0x40080, 4) | inferred |
| 57 | 0x39a3a8 | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x40000, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x40000, 4) | inferred |
| 58 | 0x39a3ac | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 59 | 0x39a3ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 60 | 0x39a3b0 | if ((register, 0x108, 1)) goto (ram, 0x39a3d4, 1) |  | (ram, 0x39a3d4, 1), (register, 0x108, 1) | inferred |
| 61 | 0x39a3b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x39a3b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 63 | 0x39a3c0 | (unique, 0x24900, 4) = int_and((unique, 0x3b200, 4), (const, 0xfd7ffeff, 4)) | (unique, 0x24900, 4) | (unique, 0x3b200, 4), (const, 0xfd7ffeff, 4) | inferred |
| 64 | 0x39a3c4 | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 65 | 0x39a3c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 66 | 0x39a3c8 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffdfff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffffdfff, 4) | inferred |
| 67 | 0x39a3cc | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 68 | 0x39a3cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 69 | 0x39a3d0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 70 | 0x39a3d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x298, 8) | inferred |
| 71 | 0x39a3d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x39a3d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2dc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2dc, 8) | inferred |
| 73 | 0x39a3d8 | (register, 0x4000, 4) = (ram, 0x31cf40, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x31cf40, 8), (unique, 0x48f00, 4) | inferred |
| 74 | 0x39a3dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x39a3dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 76 | 0x39a3e0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 77 | 0x39a3e0 | if ((unique, 0x31300, 1)) goto (ram, 0x39a3f8, 1) |  | (ram, 0x39a3f8, 1), (unique, 0x31300, 1) | inferred |
| 78 | 0x39a3e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x39a3e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 80 | 0x39a3e8 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xff7fffff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xff7fffff, 4) | inferred |
| 81 | 0x39a3ec | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 82 | 0x39a3ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 83 | 0x39a3f0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffdfff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffffdfff, 4) | inferred |
| 84 | 0x39a3f4 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 85 | 0x39a3f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 86 | 0x39a3f8 | (unique, 0x24300, 4) = int_and((unique, 0x10000182, 4), (const, 0x600000, 4)) | (unique, 0x24300, 4) | (unique, 0x10000182, 4), (const, 0x600000, 4) | inferred |
| 87 | 0x39a3f8 | (unique, 0x10000182, 4) = phi((unique, 0x48f00, 4), (unique, 0x24300, 4)) | (unique, 0x10000182, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | inferred |
| 88 | 0x39a3fc | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 89 | 0x39a3fc | if ((unique, 0x31500, 1)) goto (ram, 0x39a40c, 1) |  | (ram, 0x39a40c, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x39a404 | (ram, 0x31c620, 8)((register, 0x4000, 8)) |  | (ram, 0x31c620, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x39a408 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x39a408 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 93 | 0x39a40c | (unique, 0x30900, 4) = int_right((register, 0x4050, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4050, 4), (const, 0x8, 4) | inferred |
| 94 | 0x39a40c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 95 | 0x39a40c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 96 | 0x39a40c | if ((unique, 0x30c00, 1)) goto (ram, 0x39a44c, 1) |  | (ram, 0x39a44c, 1), (unique, 0x30c00, 1) | inferred |
| 97 | 0x39a40c | (register, 0x4050, 4) = phi((unique, 0x10000182, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (unique, 0x10000182, 4), (unique, 0x48f00, 4) | inferred |
| 98 | 0x39a414 | (unique, 0x2b700, 4) = int_xor((register, 0x4050, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | inferred |
| 99 | 0x39a414 | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x4080, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x4080, 4) | inferred |
| 100 | 0x39a418 | (unique, 0x31300, 1) = int_equal((unique, 0x2b900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x2b900, 4), (const, 0x0, 4) | inferred |
| 101 | 0x39a418 | if ((unique, 0x31300, 1)) goto (ram, 0x39a460, 1) |  | (ram, 0x39a460, 1), (unique, 0x31300, 1) | inferred |
| 102 | 0x39a41c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 103 | 0x39a41c | (unique, 0x10000423, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x10000423, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 104 | 0x39a41c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000423, 8), (const, 0x2, 8) | inferred |
| 105 | 0x39a420 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 106 | 0x39a420 | (unique, 0x10000433, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x10000433, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 107 | 0x39a420 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000433, 8), (const, 0x4, 8) | inferred |
| 108 | 0x39a424 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 109 | 0x39a428 | if ((register, 0x108, 1)) goto (ram, 0x39a460, 1) |  | (ram, 0x39a460, 1), (register, 0x108, 1) | inferred |
| 110 | 0x39a42c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 111 | 0x39a42c | (unique, 0x10000443, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x10000443, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 112 | 0x39a42c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000443, 8), (const, 0x6, 8) | inferred |
| 113 | 0x39a430 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 114 | 0x39a434 | if ((register, 0x108, 1)) goto (ram, 0x39a460, 1) |  | (ram, 0x39a460, 1), (register, 0x108, 1) | inferred |
| 115 | 0x39a438 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x39a438 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 117 | 0x39a43c | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 118 | 0x39a43c | (unique, 0x1000045b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x1000045b, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 119 | 0x39a43c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000045b, 8), (const, 0x8, 8) | inferred |
| 120 | 0x39a440 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x800, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x800, 4) | inferred |
| 121 | 0x39a444 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 122 | 0x39a444 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 123 | 0x39a448 | branch((ram, 0x39a460, 1)) |  | (ram, 0x39a460, 1) | inferred |
| 124 | 0x39a44c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x39a44c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 126 | 0x39a450 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002a5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002a5, 1), (const, 0x0, 1) | inferred |
| 127 | 0x39a450 | if ((unique, 0x30c00, 1)) goto (ram, 0x39a460, 1) |  | (ram, 0x39a460, 1), (unique, 0x30c00, 1) | inferred |
| 128 | 0x39a450 | (unique, 0x100002a4, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100002a4, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 129 | 0x39a450 | (unique, 0x100002a5, 1) = int_and((unique, 0x100002a4, 1), (const, 0x1, 1)) | (unique, 0x100002a5, 1) | (unique, 0x100002a4, 1), (const, 0x1, 1) | inferred |
| 130 | 0x39a454 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x39a454 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 132 | 0x39a458 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x800, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x800, 4) | inferred |
| 133 | 0x39a45c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 134 | 0x39a45c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 135 | 0x39a460 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x39a460 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 137 | 0x39a46c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 138 | 0x39a470 | if ((register, 0x108, 1)) goto (ram, 0x39a4ac, 1) |  | (ram, 0x39a4ac, 1), (register, 0x108, 1) | inferred |
| 139 | 0x39a470 | (unique, 0x10001175, 4) = copy((register, 0x4050, 4)) | (unique, 0x10001175, 4) | (register, 0x4050, 4) | inferred |
| 140 | 0x39a474 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 141 | 0x39a474 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 142 | 0x39a474 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x298, 8) | inferred |
| 143 | 0x39a478 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 144 | 0x39a478 | if ((unique, 0x31600, 1)) goto (ram, 0x39a52c, 1) |  | (ram, 0x39a52c, 1), (unique, 0x31600, 1) | inferred |
| 145 | 0x39a47c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x39a47c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x320, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x320, 8) | inferred |
| 147 | 0x39a480 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 148 | 0x39a484 | (unique, 0x1000031c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000031c, 1) | (const, 0x0, 1) | inferred |
| 149 | 0x39a488 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 150 | 0x39a488 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 151 | 0x39a488 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 152 | 0x39a488 | (unique, 0x1000031b, 1) = phi((unique, 0x1000031c, 1), (unique, 0x10000319, 1)) | (unique, 0x1000031b, 1) | (unique, 0x1000031c, 1), (unique, 0x10000319, 1) | inferred |
| 153 | 0x39a48c | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0xff, 1) | inferred |
| 154 | 0x39a490 | if ((register, 0x108, 1)) goto (ram, 0x39a49c, 1) |  | (ram, 0x39a49c, 1), (register, 0x108, 1) | inferred |
| 155 | 0x39a494 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 156 | 0x39a494 | if ((unique, 0x31300, 1)) goto (ram, 0x39a554, 1) |  | (ram, 0x39a554, 1), (unique, 0x31300, 1) | inferred |
| 157 | 0x39a498 | (unique, 0x1000031a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000031a, 1) | (const, 0x1, 1) | inferred |
| 158 | 0x39a49c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 159 | 0x39a49c | (unique, 0x10000319, 1) = phi((unique, 0x1000031b, 1), (unique, 0x1000031a, 1)) | (unique, 0x10000319, 1) | (unique, 0x1000031b, 1), (unique, 0x1000031a, 1) | inferred |
| 160 | 0x39a4a4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10001179, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10001179, 8) | inferred |
| 161 | 0x39a4a4 | if ((unique, 0x2400, 1)) goto (ram, 0x39a488, 1) |  | (ram, 0x39a488, 1), (unique, 0x2400, 1) | inferred |
| 162 | 0x39a4a4 | (unique, 0x10001179, 8) = cast((register, 0x4048, 8)) | (unique, 0x10001179, 8) | (register, 0x4048, 8) | inferred |
| 163 | 0x39a4ac | (unique, 0x30c00, 1) = int_equal((unique, 0x1000019f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000019f, 1), (const, 0x0, 1) | inferred |
| 164 | 0x39a4ac | if ((unique, 0x30c00, 1)) goto (ram, 0x39a4dc, 1) |  | (ram, 0x39a4dc, 1), (unique, 0x30c00, 1) | inferred |
| 165 | 0x39a4ac | (unique, 0x1000019e, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000019e, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 166 | 0x39a4ac | (unique, 0x1000019f, 1) = int_and((unique, 0x1000019e, 1), (const, 0x1, 1)) | (unique, 0x1000019f, 1) | (unique, 0x1000019e, 1), (const, 0x1, 1) | inferred |
| 167 | 0x39a4b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x39a4b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 169 | 0x39a4b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 170 | 0x39a4b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x298, 8) | inferred |
| 171 | 0x39a4b8 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xff7fffff, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xff7fffff, 4) | inferred |
| 172 | 0x39a4bc | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 173 | 0x39a4bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 174 | 0x39a4c0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffdfff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffffdfff, 4) | inferred |
| 175 | 0x39a4c4 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 176 | 0x39a4c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 177 | 0x39a4c8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 178 | 0x39a4c8 | if ((unique, 0x31300, 1)) goto (ram, 0x39a4e0, 1) |  | (ram, 0x39a4e0, 1), (unique, 0x31300, 1) | inferred |
| 179 | 0x39a4c8 | (unique, 0x1000116d, 4) = copy((unique, 0x24300, 4)) | (unique, 0x1000116d, 4) | (unique, 0x24300, 4) | inferred |
| 180 | 0x39a4cc | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xff7ffe7f, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xff7ffe7f, 4) | inferred |
| 181 | 0x39a4d0 | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 182 | 0x39a4d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 183 | 0x39a4d4 | (unique, 0x10001169, 4) = copy((unique, 0x24900, 4)) | (unique, 0x10001169, 4) | (unique, 0x24900, 4) | inferred |
| 184 | 0x39a4e0 | (unique, 0x10000ce3, 1) = int_equal((unique, 0x10000cf8, 1), (const, 0x0, 1)) | (unique, 0x10000ce3, 1) | (unique, 0x10000cf8, 1), (const, 0x0, 1) | inferred |
| 185 | 0x39a4e0 | if ((unique, 0x10000ce3, 1)) goto (ram, 0x39a644, 1) |  | (ram, 0x39a644, 1), (unique, 0x10000ce3, 1) | inferred |
| 186 | 0x39a4e0 | (unique, 0x10000cf9, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000cf9, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 187 | 0x39a4e0 | (unique, 0x10000cf8, 1) = int_and((unique, 0x10000cf9, 1), (const, 0x1, 1)) | (unique, 0x10000cf8, 1) | (unique, 0x10000cf9, 1), (const, 0x1, 1) | inferred |
| 188 | 0x39a4e0 | (unique, 0x10000ce4, 4) = phi((unique, 0x10001169, 4), (unique, 0x1000116d, 4), (unique, 0x10001175, 4)) | (unique, 0x10000ce4, 4) | (unique, 0x10001169, 4), (unique, 0x1000116d, 4), (unique, 0x100011... | inferred |
| 189 | 0x39a4e8 | (unique, 0x24900, 4) = int_and((unique, 0x10000ce4, 4), (const, 0x1100, 4)) | (unique, 0x24900, 4) | (unique, 0x10000ce4, 4), (const, 0x1100, 4) | inferred |
| 190 | 0x39a4ec | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x1100, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x1100, 4) | inferred |
| 191 | 0x39a4f0 | if ((register, 0x108, 1)) goto (ram, 0x39a644, 1) |  | (ram, 0x39a644, 1), (register, 0x108, 1) | inferred |
| 192 | 0x39a4f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 193 | 0x39a4f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 194 | 0x39a4f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 195 | 0x39a4f8 | (unique, 0x100004d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x100004d3, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 196 | 0x39a4f8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004d3, 8), (const, 0x8, 8) | inferred |
| 197 | 0x39a4fc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 198 | 0x39a4fc | (unique, 0x100004e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0x100004e3, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 199 | 0x39a4fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004e3, 8), (const, 0x8, 8) | inferred |
| 200 | 0x39a500 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 201 | 0x39a504 | if ((register, 0x108, 1)) goto (ram, 0x39a5b4, 1) |  | (ram, 0x39a5b4, 1), (register, 0x108, 1) | inferred |
| 202 | 0x39a508 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 203 | 0x39a50c | if ((register, 0x108, 1)) goto (ram, 0x39a5c0, 1) |  | (ram, 0x39a5c0, 1), (register, 0x108, 1) | inferred |
| 204 | 0x39a510 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 205 | 0x39a514 | if ((register, 0x108, 1)) goto (ram, 0x39a5cc, 1) |  | (ram, 0x39a5cc, 1), (register, 0x108, 1) | inferred |
| 206 | 0x39a520 | (unique, 0x79a00, 2) = int_mult((unique, 0x4a500, 2), (const, 0xff, 2)) | (unique, 0x79a00, 2) | (unique, 0x4a500, 2), (const, 0xff, 2) | inferred |
| 207 | 0x39a524 | (unique, 0x79a00, 2) = int_mult((unique, 0x4a500, 2), (const, 0xff, 2)) | (unique, 0x79a00, 2) | (unique, 0x4a500, 2), (const, 0xff, 2) | inferred |
| 208 | 0x39a528 | branch((ram, 0x39a5cc, 1)) |  | (ram, 0x39a5cc, 1) | inferred |
| 209 | 0x39a52c | (unique, 0x10000318, 1) = copy((const, 0x0, 1)) | (unique, 0x10000318, 1) | (const, 0x0, 1) | inferred |
| 210 | 0x39a530 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x39a530 | (unique, 0x10000317, 1) = phi((unique, 0x10000318, 1), (unique, 0x10000319, 1)) | (unique, 0x10000317, 1) | (unique, 0x10000318, 1), (unique, 0x10000319, 1) | inferred |
| 212 | 0x39a530 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 213 | 0x39a534 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xff7fffff, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xff7fffff, 4) | inferred |
| 214 | 0x39a538 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 215 | 0x39a538 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 216 | 0x39a53c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffdfff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffffdfff, 4) | inferred |
| 217 | 0x39a540 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 218 | 0x39a540 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 219 | 0x39a544 | if ((unique, 0x1000031d, 1)) goto (ram, 0x39a558, 1) |  | (ram, 0x39a558, 1), (unique, 0x1000031d, 1) | inferred |
| 220 | 0x39a544 | (unique, 0x1000031d, 1) = bool_negate((unique, 0x10000317, 1)) | (unique, 0x1000031d, 1) | (unique, 0x10000317, 1) | inferred |
| 221 | 0x39a544 | (unique, 0x1000115d, 4) = copy((unique, 0x24300, 4)) | (unique, 0x1000115d, 4) | (unique, 0x24300, 4) | inferred |
| 222 | 0x39a548 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xff7ffe7f, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xff7ffe7f, 4) | inferred |
| 223 | 0x39a54c | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 224 | 0x39a54c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 225 | 0x39a550 | branch((ram, 0x39a558, 1)) |  | (ram, 0x39a558, 1) | inferred |
| 226 | 0x39a550 | (unique, 0x10001161, 4) = copy((unique, 0x24900, 4)) | (unique, 0x10001161, 4) | (unique, 0x24900, 4) | inferred |
| 227 | 0x39a558 | (register, 0x4040, 4) = phi((unique, 0x1000115d, 4), (unique, 0x10001161, 4), (unique, 0x10001175, 4)) | (register, 0x4040, 4) | (unique, 0x1000115d, 4), (unique, 0x10001161, 4), (unique, 0x100011... | inferred |
| 228 | 0x39a55c | (unique, 0x2b700, 4) = int_xor((register, 0x4040, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | inferred |
| 229 | 0x39a55c | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x1100, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x1100, 4) | inferred |
| 230 | 0x39a560 | (unique, 0x31300, 1) = int_equal((unique, 0x2b900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x2b900, 4), (const, 0x0, 4) | inferred |
| 231 | 0x39a560 | if ((unique, 0x31300, 1)) goto (ram, 0x39a644, 1) |  | (ram, 0x39a644, 1), (unique, 0x31300, 1) | inferred |
| 232 | 0x39a564 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000051b, 8) | exact |
| 233 | 0x39a564 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 234 | 0x39a564 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 235 | 0x39a564 | (unique, 0x1000051b, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000051b, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 236 | 0x39a568 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x39a568 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x288, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x288, 8) | inferred |
| 238 | 0x39a570 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x3, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x3, 8) | inferred |
| 239 | 0x39a574 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000533, 8) | exact |
| 240 | 0x39a574 | (register, 0x4058, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 2) | (unique, 0x4a100, 1) | inferred |
| 241 | 0x39a574 | (unique, 0x10000533, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 242 | 0x39a578 | *((unique, 0xbe00, 8)) = (register, 0x4058, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4058, 2) | exact |
| 243 | 0x39a578 | (unique, 0x1000053b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x1000053b, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 244 | 0x39a578 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000053b, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000053b, 8), (const, 0x2, 8) | inferred |
| 245 | 0x39a57c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 246 | 0x39a57c | (register, 0x4058, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 2) | (unique, 0x4a100, 1) | inferred |
| 247 | 0x39a57c | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 248 | 0x39a580 | *((unique, 0xbe00, 8)) = (register, 0x4058, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4058, 2) | exact |
| 249 | 0x39a580 | (unique, 0x10000553, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x10000553, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 250 | 0x39a580 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000553, 8), (const, 0x4, 8) | inferred |
| 251 | 0x39a584 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 252 | 0x39a584 | (register, 0x4050, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 2) | (unique, 0x4a100, 1) | inferred |
| 253 | 0x39a584 | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | inferred |
| 254 | 0x39a588 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 255 | 0x39a588 | (unique, 0x1000056b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x1000056b, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 256 | 0x39a588 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000056b, 8), (const, 0x6, 8) | inferred |
| 257 | 0x39a58c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 258 | 0x39a58c | if ((unique, 0x31500, 1)) goto (ram, 0x39a644, 1) |  | (ram, 0x39a644, 1), (unique, 0x31500, 1) | inferred |
| 259 | 0x39a594 | (unique, 0x24900, 4) = int_and((register, 0x4040, 4), (const, 0x2080000, 4)) | (unique, 0x24900, 4) | (register, 0x4040, 4), (const, 0x2080000, 4) | inferred |
| 260 | 0x39a598 | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x80000, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x80000, 4) | inferred |
| 261 | 0x39a59c | if ((register, 0x108, 1)) goto (ram, 0x39a644, 1) |  | (ram, 0x39a644, 1), (register, 0x108, 1) | inferred |
| 262 | 0x39a5a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 263 | 0x39a5a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x320, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x320, 8) | inferred |
| 264 | 0x39a5a4 | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (const, 0x20, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (const, 0x20, 2) | inferred |
| 265 | 0x39a5a8 | if ((register, 0x105, 1)) goto (ram, 0x39a5ec, 1) |  | (ram, 0x39a5ec, 1), (register, 0x105, 1) | inferred |
| 266 | 0x39a5ac | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 267 | 0x39a5b0 | branch((ram, 0x39a624, 1)) |  | (ram, 0x39a624, 1) | inferred |
| 268 | 0x39a5b4 | (unique, 0x23d00, 2) = int_mult((unique, 0x4a500, 2), (const, 0x11, 2)) | (unique, 0x23d00, 2) | (unique, 0x4a500, 2), (const, 0x11, 2) | inferred |
| 269 | 0x39a5b8 | (unique, 0x23d00, 2) = int_mult((unique, 0x4a500, 2), (const, 0x11, 2)) | (unique, 0x23d00, 2) | (unique, 0x4a500, 2), (const, 0x11, 2) | inferred |
| 270 | 0x39a5bc | branch((ram, 0x39a5cc, 1)) |  | (ram, 0x39a5cc, 1) | inferred |
| 271 | 0x39a5c4 | (unique, 0x55e00, 2) = int_mult((unique, 0x4a500, 2), (const, 0x55, 2)) | (unique, 0x55e00, 2) | (unique, 0x4a500, 2), (const, 0x55, 2) | inferred |
| 272 | 0x39a5c8 | (unique, 0x55e00, 2) = int_mult((unique, 0x4a500, 2), (const, 0x55, 2)) | (unique, 0x55e00, 2) | (unique, 0x4a500, 2), (const, 0x55, 2) | inferred |
| 273 | 0x39a5cc | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 274 | 0x39a5cc | (register, 0x4048, 2) = phi((unique, 0x4a500, 2), (unique, 0x79a00, 2), (unique, 0x55e00, 2), (unique, 0x23d00, 2)) | (register, 0x4048, 2) | (unique, 0x4a500, 2), (unique, 0x79a00, 2), (unique, 0x55e00, 2), (... | inferred |
| 275 | 0x39a5cc | (register, 0x4050, 2) = phi((unique, 0x4a500, 2), (unique, 0x79a00, 2), (unique, 0x55e00, 2), (unique, 0x23d00, 2)) | (register, 0x4050, 2) | (unique, 0x4a500, 2), (unique, 0x79a00, 2), (unique, 0x55e00, 2), (... | inferred |
| 276 | 0x39a5cc | (unique, 0x10000583, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x10000583, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 277 | 0x39a5cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000583, 8), (const, 0x6, 8) | inferred |
| 278 | 0x39a5d0 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 279 | 0x39a5d0 | (unique, 0x10000593, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x10000593, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 280 | 0x39a5d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000593, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000593, 8), (const, 0x4, 8) | inferred |
| 281 | 0x39a5d4 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 282 | 0x39a5d4 | (unique, 0x100005a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x100005a3, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 283 | 0x39a5d4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005a3, 8), (const, 0x2, 8) | inferred |
| 284 | 0x39a5d8 | (unique, 0x30900, 4) = int_right((unique, 0x10000ce4, 4), (const, 0x19, 4)) | (unique, 0x30900, 4) | (unique, 0x10000ce4, 4), (const, 0x19, 4) | inferred |
| 285 | 0x39a5d8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 286 | 0x39a5d8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 287 | 0x39a5d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x39a644, 1) |  | (ram, 0x39a644, 1), (unique, 0x30c00, 1) | inferred |
| 288 | 0x39a5dc | *((unique, 0xbe00, 8)) = (register, 0x4048, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2) | exact |
| 289 | 0x39a5dc | (unique, 0x100005b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0x100005b3, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 290 | 0x39a5dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005b3, 8), (const, 0x6, 8) | inferred |
| 291 | 0x39a5e0 | *((unique, 0xbe00, 8)) = (register, 0x4048, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2) | exact |
| 292 | 0x39a5e0 | (unique, 0x100005c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0x100005c3, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 293 | 0x39a5e0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005c3, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005c3, 8), (const, 0x4, 8) | inferred |
| 294 | 0x39a5e4 | *((unique, 0xbe00, 8)) = (register, 0x4048, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2) | exact |
| 295 | 0x39a5e4 | (unique, 0x100005d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0x100005d3, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 296 | 0x39a5e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005d3, 8), (const, 0x2, 8) | inferred |
| 297 | 0x39a5e8 | branch((ram, 0x39a644, 1)) |  | (ram, 0x39a644, 1) | inferred |
| 298 | 0x39a5ec | (register, 0x4050, 8) = int_and((register, 0x4048, 8), (const, 0x1f, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 299 | 0x39a5f0 | (register, 0x4050, 8) = (register, 0x4048, 8) - (register, 0x4050, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 300 | 0x39a5f4 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 301 | 0x39a5f4 | if ((unique, 0x31600, 1)) goto (ram, 0x39a624, 1) |  | (ram, 0x39a624, 1), (unique, 0x31600, 1) | inferred |
| 302 | 0x39a5f8 | (unique, 0x100002d3, 2) = int_and((unique, 0x4a500, 2), (const, 0x1f, 2)) | (unique, 0x100002d3, 2) | (unique, 0x4a500, 2), (const, 0x1f, 2) | inferred |
| 303 | 0x39a5fc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 304 | 0x39a600 | (unique, 0x10001155, 8) = copy((register, 0x4050, 8)) | (unique, 0x10001155, 8) | (register, 0x4050, 8) | inferred |
| 305 | 0x39a604 | (unique, 0xef00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 306 | 0x39a604 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10001181, 8) | exact |
| 307 | 0x39a604 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10001189, 8) | exact |
| 308 | 0x39a604 | (unique, 0x10000156, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x10000156, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 309 | 0x39a604 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10001191, 8) | exact |
| 310 | 0x39a604 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10001199, 8) | exact |
| 311 | 0x39a604 | (unique, 0x10000166, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000166, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 312 | 0x39a604 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 313 | 0x39a604 | (register, 0x4068, 8) = phi((unique, 0x10001155, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x10001155, 8), (register, 0x4068, 8) | inferred |
| 314 | 0x39a604 | (unique, 0x10001181, 8) = cast((unique, 0x10000156, 8)) | (unique, 0x10001181, 8) | (unique, 0x10000156, 8) | inferred |
| 315 | 0x39a604 | (unique, 0x10001189, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10001189, 8) | (unique, 0xef00, 8) | inferred |
| 316 | 0x39a604 | (unique, 0x10001191, 8) = cast((unique, 0x10000166, 8)) | (unique, 0x10001191, 8) | (unique, 0x10000166, 8) | inferred |
| 317 | 0x39a604 | (unique, 0x10001199, 8) = cast((register, 0x4060, 8)) | (unique, 0x10001199, 8) | (register, 0x4060, 8) | inferred |
| 318 | 0x39a608 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xffffffffffffffe0, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 319 | 0x39a60c | (register, 0x5000, 1) = int_negate((register, 0x5000, 1)) | (register, 0x5000, 1) | (register, 0x5000, 1) | inferred |
| 320 | 0x39a60c | (register, 0x5001, 1) = int_negate((register, 0x5001, 1)) | (register, 0x5001, 1) | (register, 0x5001, 1) | inferred |
| 321 | 0x39a60c | (register, 0x5002, 1) = int_negate((register, 0x5002, 1)) | (register, 0x5002, 1) | (register, 0x5002, 1) | inferred |
| 322 | 0x39a60c | (register, 0x5003, 1) = int_negate((register, 0x5003, 1)) | (register, 0x5003, 1) | (register, 0x5003, 1) | inferred |
| 323 | 0x39a60c | (register, 0x5004, 1) = int_negate((register, 0x5004, 1)) | (register, 0x5004, 1) | (register, 0x5004, 1) | inferred |
| 324 | 0x39a60c | (register, 0x5005, 1) = int_negate((register, 0x5005, 1)) | (register, 0x5005, 1) | (register, 0x5005, 1) | inferred |
| 325 | 0x39a60c | (register, 0x5006, 1) = int_negate((register, 0x5006, 1)) | (register, 0x5006, 1) | (register, 0x5006, 1) | inferred |
| 326 | 0x39a60c | (register, 0x5007, 1) = int_negate((register, 0x5007, 1)) | (register, 0x5007, 1) | (register, 0x5007, 1) | inferred |
| 327 | 0x39a60c | (register, 0x5008, 1) = int_negate((register, 0x5008, 1)) | (register, 0x5008, 1) | (register, 0x5008, 1) | inferred |
| 328 | 0x39a60c | (register, 0x5009, 1) = int_negate((register, 0x5009, 1)) | (register, 0x5009, 1) | (register, 0x5009, 1) | inferred |
| 329 | 0x39a60c | (register, 0x500a, 1) = int_negate((register, 0x500a, 1)) | (register, 0x500a, 1) | (register, 0x500a, 1) | inferred |
| 330 | 0x39a60c | (register, 0x500b, 1) = int_negate((register, 0x500b, 1)) | (register, 0x500b, 1) | (register, 0x500b, 1) | inferred |
| 331 | 0x39a60c | (register, 0x500c, 1) = int_negate((register, 0x500c, 1)) | (register, 0x500c, 1) | (register, 0x500c, 1) | inferred |
| 332 | 0x39a60c | (register, 0x500d, 1) = int_negate((register, 0x500d, 1)) | (register, 0x500d, 1) | (register, 0x500d, 1) | inferred |
| 333 | 0x39a60c | (register, 0x500e, 1) = int_negate((register, 0x500e, 1)) | (register, 0x500e, 1) | (register, 0x500e, 1) | inferred |
| 334 | 0x39a60c | (register, 0x500f, 1) = int_negate((register, 0x500f, 1)) | (register, 0x500f, 1) | (register, 0x500f, 1) | inferred |
| 335 | 0x39a60c | (register, 0x5000, 1) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 1) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 336 | 0x39a60c | (register, 0x5001, 1) = subpiece((unique, 0x10000f7b, 8), (const, 0x0, 4)) | (register, 0x5001, 1) | (unique, 0x10000f7b, 8), (const, 0x0, 4) | inferred |
| 337 | 0x39a60c | (register, 0x5002, 1) = subpiece((unique, 0x10000f83, 8), (const, 0x0, 4)) | (register, 0x5002, 1) | (unique, 0x10000f83, 8), (const, 0x0, 4) | inferred |
| 338 | 0x39a60c | (register, 0x5003, 1) = subpiece((unique, 0x10000f8b, 8), (const, 0x0, 4)) | (register, 0x5003, 1) | (unique, 0x10000f8b, 8), (const, 0x0, 4) | inferred |
| 339 | 0x39a60c | (register, 0x5004, 1) = subpiece((unique, 0x10000f93, 8), (const, 0x0, 4)) | (register, 0x5004, 1) | (unique, 0x10000f93, 8), (const, 0x0, 4) | inferred |
| 340 | 0x39a60c | (register, 0x5005, 1) = subpiece((unique, 0x10000f9b, 8), (const, 0x0, 4)) | (register, 0x5005, 1) | (unique, 0x10000f9b, 8), (const, 0x0, 4) | inferred |
| 341 | 0x39a60c | (register, 0x5006, 1) = subpiece((unique, 0x10000fa3, 8), (const, 0x0, 4)) | (register, 0x5006, 1) | (unique, 0x10000fa3, 8), (const, 0x0, 4) | inferred |
| 342 | 0x39a60c | (register, 0x5000, 2) = piece((register, 0x5001, 1), (register, 0x5000, 1)) | (register, 0x5000, 2) | (register, 0x5001, 1), (register, 0x5000, 1) | inferred |
| 343 | 0x39a60c | (register, 0x5000, 3) = piece((register, 0x5002, 1), (register, 0x5000, 2)) | (register, 0x5000, 3) | (register, 0x5002, 1), (register, 0x5000, 2) | inferred |
| 344 | 0x39a60c | (register, 0x5000, 4) = piece((register, 0x5003, 1), (register, 0x5000, 3)) | (register, 0x5000, 4) | (register, 0x5003, 1), (register, 0x5000, 3) | inferred |
| 345 | 0x39a60c | (register, 0x5000, 5) = piece((register, 0x5004, 1), (register, 0x5000, 4)) | (register, 0x5000, 5) | (register, 0x5004, 1), (register, 0x5000, 4) | inferred |
| 346 | 0x39a60c | (register, 0x5000, 6) = piece((register, 0x5005, 1), (register, 0x5000, 5)) | (register, 0x5000, 6) | (register, 0x5005, 1), (register, 0x5000, 5) | inferred |
| 347 | 0x39a60c | (register, 0x5007, 1) = subpiece((unique, 0x10000fab, 8), (const, 0x0, 4)) | (register, 0x5007, 1) | (unique, 0x10000fab, 8), (const, 0x0, 4) | inferred |
| 348 | 0x39a60c | (register, 0x5000, 7) = piece((register, 0x5006, 1), (register, 0x5000, 6)) | (register, 0x5000, 7) | (register, 0x5006, 1), (register, 0x5000, 6) | inferred |
| 349 | 0x39a60c | (register, 0x5000, 8) = piece((register, 0x5007, 1), (register, 0x5000, 7)) | (register, 0x5000, 8) | (register, 0x5007, 1), (register, 0x5000, 7) | inferred |
| 350 | 0x39a60c | (register, 0x5008, 1) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 1) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 351 | 0x39a60c | (register, 0x5009, 1) = subpiece((unique, 0x10000fb3, 8), (const, 0x0, 4)) | (register, 0x5009, 1) | (unique, 0x10000fb3, 8), (const, 0x0, 4) | inferred |
| 352 | 0x39a60c | (register, 0x500a, 1) = subpiece((unique, 0x10000fbb, 8), (const, 0x0, 4)) | (register, 0x500a, 1) | (unique, 0x10000fbb, 8), (const, 0x0, 4) | inferred |
| 353 | 0x39a60c | (register, 0x500b, 1) = subpiece((unique, 0x10000fc3, 8), (const, 0x0, 4)) | (register, 0x500b, 1) | (unique, 0x10000fc3, 8), (const, 0x0, 4) | inferred |
| 354 | 0x39a60c | (register, 0x500c, 1) = subpiece((unique, 0x10000fcb, 8), (const, 0x0, 4)) | (register, 0x500c, 1) | (unique, 0x10000fcb, 8), (const, 0x0, 4) | inferred |
| 355 | 0x39a60c | (register, 0x500d, 1) = subpiece((unique, 0x10000fd3, 8), (const, 0x0, 4)) | (register, 0x500d, 1) | (unique, 0x10000fd3, 8), (const, 0x0, 4) | inferred |
| 356 | 0x39a60c | (register, 0x500e, 1) = subpiece((unique, 0x10000fdb, 8), (const, 0x0, 4)) | (register, 0x500e, 1) | (unique, 0x10000fdb, 8), (const, 0x0, 4) | inferred |
| 357 | 0x39a60c | (register, 0x5008, 2) = piece((register, 0x5009, 1), (register, 0x5008, 1)) | (register, 0x5008, 2) | (register, 0x5009, 1), (register, 0x5008, 1) | inferred |
| 358 | 0x39a60c | (register, 0x5008, 3) = piece((register, 0x500a, 1), (register, 0x5008, 2)) | (register, 0x5008, 3) | (register, 0x500a, 1), (register, 0x5008, 2) | inferred |
| 359 | 0x39a60c | (register, 0x5008, 4) = piece((register, 0x500b, 1), (register, 0x5008, 3)) | (register, 0x5008, 4) | (register, 0x500b, 1), (register, 0x5008, 3) | inferred |
| 360 | 0x39a60c | (register, 0x5008, 5) = piece((register, 0x500c, 1), (register, 0x5008, 4)) | (register, 0x5008, 5) | (register, 0x500c, 1), (register, 0x5008, 4) | inferred |
| 361 | 0x39a60c | (register, 0x5008, 6) = piece((register, 0x500d, 1), (register, 0x5008, 5)) | (register, 0x5008, 6) | (register, 0x500d, 1), (register, 0x5008, 5) | inferred |
| 362 | 0x39a60c | (register, 0x500f, 1) = subpiece((unique, 0x10000fe3, 8), (const, 0x0, 4)) | (register, 0x500f, 1) | (unique, 0x10000fe3, 8), (const, 0x0, 4) | inferred |
| 363 | 0x39a60c | (register, 0x5008, 7) = piece((register, 0x500e, 1), (register, 0x5008, 6)) | (register, 0x5008, 7) | (register, 0x500e, 1), (register, 0x5008, 6) | inferred |
| 364 | 0x39a60c | (register, 0x5008, 8) = piece((register, 0x500f, 1), (register, 0x5008, 7)) | (register, 0x5008, 8) | (register, 0x500f, 1), (register, 0x5008, 7) | inferred |
| 365 | 0x39a60c | (unique, 0x10000f7b, 8) = int_right((unique, 0x100011a1, 8), (const, 0x8, 4)) | (unique, 0x10000f7b, 8) | (unique, 0x100011a1, 8), (const, 0x8, 4) | inferred |
| 366 | 0x39a60c | (unique, 0x10000f83, 8) = int_right((unique, 0x100011a9, 8), (const, 0x10, 4)) | (unique, 0x10000f83, 8) | (unique, 0x100011a9, 8), (const, 0x10, 4) | inferred |
| 367 | 0x39a60c | (unique, 0x10000f8b, 8) = int_right((unique, 0x100011b1, 8), (const, 0x18, 4)) | (unique, 0x10000f8b, 8) | (unique, 0x100011b1, 8), (const, 0x18, 4) | inferred |
| 368 | 0x39a60c | (unique, 0x10000f93, 8) = int_right((unique, 0x100011b9, 8), (const, 0x20, 4)) | (unique, 0x10000f93, 8) | (unique, 0x100011b9, 8), (const, 0x20, 4) | inferred |
| 369 | 0x39a60c | (unique, 0x10000f9b, 8) = int_right((unique, 0x100011c1, 8), (const, 0x28, 4)) | (unique, 0x10000f9b, 8) | (unique, 0x100011c1, 8), (const, 0x28, 4) | inferred |
| 370 | 0x39a60c | (unique, 0x10000fa3, 8) = int_right((unique, 0x100011c9, 8), (const, 0x30, 4)) | (unique, 0x10000fa3, 8) | (unique, 0x100011c9, 8), (const, 0x30, 4) | inferred |
| 371 | 0x39a60c | (unique, 0x10000fab, 8) = int_right((unique, 0x100011d1, 8), (const, 0x38, 4)) | (unique, 0x10000fab, 8) | (unique, 0x100011d1, 8), (const, 0x38, 4) | inferred |
| 372 | 0x39a60c | (unique, 0x10000fb3, 8) = int_right((unique, 0x100011d9, 8), (const, 0x8, 4)) | (unique, 0x10000fb3, 8) | (unique, 0x100011d9, 8), (const, 0x8, 4) | inferred |
| 373 | 0x39a60c | (unique, 0x10000fbb, 8) = int_right((unique, 0x100011e1, 8), (const, 0x10, 4)) | (unique, 0x10000fbb, 8) | (unique, 0x100011e1, 8), (const, 0x10, 4) | inferred |
| 374 | 0x39a60c | (unique, 0x10000fc3, 8) = int_right((unique, 0x100011e9, 8), (const, 0x18, 4)) | (unique, 0x10000fc3, 8) | (unique, 0x100011e9, 8), (const, 0x18, 4) | inferred |
| 375 | 0x39a60c | (unique, 0x10000fcb, 8) = int_right((unique, 0x100011f1, 8), (const, 0x20, 4)) | (unique, 0x10000fcb, 8) | (unique, 0x100011f1, 8), (const, 0x20, 4) | inferred |
| 376 | 0x39a60c | (unique, 0x10000fd3, 8) = int_right((unique, 0x100011f9, 8), (const, 0x28, 4)) | (unique, 0x10000fd3, 8) | (unique, 0x100011f9, 8), (const, 0x28, 4) | inferred |
| 377 | 0x39a60c | (unique, 0x10000fdb, 8) = int_right((unique, 0x10001201, 8), (const, 0x30, 4)) | (unique, 0x10000fdb, 8) | (unique, 0x10001201, 8), (const, 0x30, 4) | inferred |
| 378 | 0x39a60c | (unique, 0x10000fe3, 8) = int_right((unique, 0x10001209, 8), (const, 0x38, 4)) | (unique, 0x10000fe3, 8) | (unique, 0x10001209, 8), (const, 0x38, 4) | inferred |
| 379 | 0x39a60c | (unique, 0x100011a1, 8) = cast((register, 0x5000, 8)) | (unique, 0x100011a1, 8) | (register, 0x5000, 8) | inferred |
| 380 | 0x39a60c | (unique, 0x100011a9, 8) = cast((register, 0x5000, 8)) | (unique, 0x100011a9, 8) | (register, 0x5000, 8) | inferred |
| 381 | 0x39a60c | (unique, 0x100011b1, 8) = cast((register, 0x5000, 8)) | (unique, 0x100011b1, 8) | (register, 0x5000, 8) | inferred |
| 382 | 0x39a60c | (unique, 0x100011b9, 8) = cast((register, 0x5000, 8)) | (unique, 0x100011b9, 8) | (register, 0x5000, 8) | inferred |
| 383 | 0x39a60c | (unique, 0x100011c1, 8) = cast((register, 0x5000, 8)) | (unique, 0x100011c1, 8) | (register, 0x5000, 8) | inferred |
| 384 | 0x39a60c | (unique, 0x100011c9, 8) = cast((register, 0x5000, 8)) | (unique, 0x100011c9, 8) | (register, 0x5000, 8) | inferred |
| 385 | 0x39a60c | (unique, 0x100011d1, 8) = cast((register, 0x5000, 8)) | (unique, 0x100011d1, 8) | (register, 0x5000, 8) | inferred |
| 386 | 0x39a60c | (unique, 0x100011d9, 8) = cast((register, 0x5008, 8)) | (unique, 0x100011d9, 8) | (register, 0x5008, 8) | inferred |
| 387 | 0x39a60c | (unique, 0x100011e1, 8) = cast((register, 0x5008, 8)) | (unique, 0x100011e1, 8) | (register, 0x5008, 8) | inferred |
| 388 | 0x39a60c | (unique, 0x100011e9, 8) = cast((register, 0x5008, 8)) | (unique, 0x100011e9, 8) | (register, 0x5008, 8) | inferred |
| 389 | 0x39a60c | (unique, 0x100011f1, 8) = cast((register, 0x5008, 8)) | (unique, 0x100011f1, 8) | (register, 0x5008, 8) | inferred |
| 390 | 0x39a60c | (unique, 0x100011f9, 8) = cast((register, 0x5008, 8)) | (unique, 0x100011f9, 8) | (register, 0x5008, 8) | inferred |
| 391 | 0x39a60c | (unique, 0x10001201, 8) = cast((register, 0x5008, 8)) | (unique, 0x10001201, 8) | (register, 0x5008, 8) | inferred |
| 392 | 0x39a60c | (unique, 0x10001209, 8) = cast((register, 0x5008, 8)) | (unique, 0x10001209, 8) | (register, 0x5008, 8) | inferred |
| 393 | 0x39a610 | (register, 0x5020, 1) = int_negate((register, 0x5020, 1)) | (register, 0x5020, 1) | (register, 0x5020, 1) | inferred |
| 394 | 0x39a610 | (register, 0x5021, 1) = int_negate((register, 0x5021, 1)) | (register, 0x5021, 1) | (register, 0x5021, 1) | inferred |
| 395 | 0x39a610 | (register, 0x5022, 1) = int_negate((register, 0x5022, 1)) | (register, 0x5022, 1) | (register, 0x5022, 1) | inferred |
| 396 | 0x39a610 | (register, 0x5023, 1) = int_negate((register, 0x5023, 1)) | (register, 0x5023, 1) | (register, 0x5023, 1) | inferred |
| 397 | 0x39a610 | (register, 0x5024, 1) = int_negate((register, 0x5024, 1)) | (register, 0x5024, 1) | (register, 0x5024, 1) | inferred |
| 398 | 0x39a610 | (register, 0x5025, 1) = int_negate((register, 0x5025, 1)) | (register, 0x5025, 1) | (register, 0x5025, 1) | inferred |
| 399 | 0x39a610 | (register, 0x5026, 1) = int_negate((register, 0x5026, 1)) | (register, 0x5026, 1) | (register, 0x5026, 1) | inferred |
| 400 | 0x39a610 | (register, 0x5027, 1) = int_negate((register, 0x5027, 1)) | (register, 0x5027, 1) | (register, 0x5027, 1) | inferred |
| 401 | 0x39a610 | (register, 0x5028, 1) = int_negate((register, 0x5028, 1)) | (register, 0x5028, 1) | (register, 0x5028, 1) | inferred |
| 402 | 0x39a610 | (register, 0x5029, 1) = int_negate((register, 0x5029, 1)) | (register, 0x5029, 1) | (register, 0x5029, 1) | inferred |
| 403 | 0x39a610 | (register, 0x502a, 1) = int_negate((register, 0x502a, 1)) | (register, 0x502a, 1) | (register, 0x502a, 1) | inferred |
| 404 | 0x39a610 | (register, 0x502b, 1) = int_negate((register, 0x502b, 1)) | (register, 0x502b, 1) | (register, 0x502b, 1) | inferred |
| 405 | 0x39a610 | (register, 0x502c, 1) = int_negate((register, 0x502c, 1)) | (register, 0x502c, 1) | (register, 0x502c, 1) | inferred |
| 406 | 0x39a610 | (register, 0x502d, 1) = int_negate((register, 0x502d, 1)) | (register, 0x502d, 1) | (register, 0x502d, 1) | inferred |
| 407 | 0x39a610 | (register, 0x502e, 1) = int_negate((register, 0x502e, 1)) | (register, 0x502e, 1) | (register, 0x502e, 1) | inferred |
| 408 | 0x39a610 | (register, 0x502f, 1) = int_negate((register, 0x502f, 1)) | (register, 0x502f, 1) | (register, 0x502f, 1) | inferred |
| 409 | 0x39a610 | (register, 0x5020, 1) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 1) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 410 | 0x39a610 | (register, 0x5021, 1) = subpiece((unique, 0x10000feb, 8), (const, 0x0, 4)) | (register, 0x5021, 1) | (unique, 0x10000feb, 8), (const, 0x0, 4) | inferred |
| 411 | 0x39a610 | (register, 0x5022, 1) = subpiece((unique, 0x10000ff3, 8), (const, 0x0, 4)) | (register, 0x5022, 1) | (unique, 0x10000ff3, 8), (const, 0x0, 4) | inferred |
| 412 | 0x39a610 | (register, 0x5023, 1) = subpiece((unique, 0x10000ffb, 8), (const, 0x0, 4)) | (register, 0x5023, 1) | (unique, 0x10000ffb, 8), (const, 0x0, 4) | inferred |
| 413 | 0x39a610 | (register, 0x5024, 1) = subpiece((unique, 0x10001003, 8), (const, 0x0, 4)) | (register, 0x5024, 1) | (unique, 0x10001003, 8), (const, 0x0, 4) | inferred |
| 414 | 0x39a610 | (register, 0x5025, 1) = subpiece((unique, 0x1000100b, 8), (const, 0x0, 4)) | (register, 0x5025, 1) | (unique, 0x1000100b, 8), (const, 0x0, 4) | inferred |
| 415 | 0x39a610 | (register, 0x5026, 1) = subpiece((unique, 0x10001013, 8), (const, 0x0, 4)) | (register, 0x5026, 1) | (unique, 0x10001013, 8), (const, 0x0, 4) | inferred |
| 416 | 0x39a610 | (register, 0x5020, 2) = piece((register, 0x5021, 1), (register, 0x5020, 1)) | (register, 0x5020, 2) | (register, 0x5021, 1), (register, 0x5020, 1) | inferred |
| 417 | 0x39a610 | (register, 0x5020, 3) = piece((register, 0x5022, 1), (register, 0x5020, 2)) | (register, 0x5020, 3) | (register, 0x5022, 1), (register, 0x5020, 2) | inferred |
| 418 | 0x39a610 | (register, 0x5020, 4) = piece((register, 0x5023, 1), (register, 0x5020, 3)) | (register, 0x5020, 4) | (register, 0x5023, 1), (register, 0x5020, 3) | inferred |
| 419 | 0x39a610 | (register, 0x5020, 5) = piece((register, 0x5024, 1), (register, 0x5020, 4)) | (register, 0x5020, 5) | (register, 0x5024, 1), (register, 0x5020, 4) | inferred |
| 420 | 0x39a610 | (register, 0x5020, 6) = piece((register, 0x5025, 1), (register, 0x5020, 5)) | (register, 0x5020, 6) | (register, 0x5025, 1), (register, 0x5020, 5) | inferred |
| 421 | 0x39a610 | (register, 0x5027, 1) = subpiece((unique, 0x1000101b, 8), (const, 0x0, 4)) | (register, 0x5027, 1) | (unique, 0x1000101b, 8), (const, 0x0, 4) | inferred |
| 422 | 0x39a610 | (register, 0x5020, 7) = piece((register, 0x5026, 1), (register, 0x5020, 6)) | (register, 0x5020, 7) | (register, 0x5026, 1), (register, 0x5020, 6) | inferred |
| 423 | 0x39a610 | (register, 0x5020, 8) = piece((register, 0x5027, 1), (register, 0x5020, 7)) | (register, 0x5020, 8) | (register, 0x5027, 1), (register, 0x5020, 7) | inferred |
| 424 | 0x39a610 | (register, 0x5028, 1) = subpiece((register, 0x5028, 8), (const, 0x0, 4)) | (register, 0x5028, 1) | (register, 0x5028, 8), (const, 0x0, 4) | inferred |
| 425 | 0x39a610 | (register, 0x5029, 1) = subpiece((unique, 0x10001023, 8), (const, 0x0, 4)) | (register, 0x5029, 1) | (unique, 0x10001023, 8), (const, 0x0, 4) | inferred |
| 426 | 0x39a610 | (register, 0x502a, 1) = subpiece((unique, 0x1000102b, 8), (const, 0x0, 4)) | (register, 0x502a, 1) | (unique, 0x1000102b, 8), (const, 0x0, 4) | inferred |
| 427 | 0x39a610 | (register, 0x502b, 1) = subpiece((unique, 0x10001033, 8), (const, 0x0, 4)) | (register, 0x502b, 1) | (unique, 0x10001033, 8), (const, 0x0, 4) | inferred |
| 428 | 0x39a610 | (register, 0x502c, 1) = subpiece((unique, 0x1000103b, 8), (const, 0x0, 4)) | (register, 0x502c, 1) | (unique, 0x1000103b, 8), (const, 0x0, 4) | inferred |
| 429 | 0x39a610 | (register, 0x502d, 1) = subpiece((unique, 0x10001043, 8), (const, 0x0, 4)) | (register, 0x502d, 1) | (unique, 0x10001043, 8), (const, 0x0, 4) | inferred |
| 430 | 0x39a610 | (register, 0x502e, 1) = subpiece((unique, 0x1000104b, 8), (const, 0x0, 4)) | (register, 0x502e, 1) | (unique, 0x1000104b, 8), (const, 0x0, 4) | inferred |
| 431 | 0x39a610 | (register, 0x5028, 2) = piece((register, 0x5029, 1), (register, 0x5028, 1)) | (register, 0x5028, 2) | (register, 0x5029, 1), (register, 0x5028, 1) | inferred |
| 432 | 0x39a610 | (register, 0x5028, 3) = piece((register, 0x502a, 1), (register, 0x5028, 2)) | (register, 0x5028, 3) | (register, 0x502a, 1), (register, 0x5028, 2) | inferred |
| 433 | 0x39a610 | (register, 0x5028, 4) = piece((register, 0x502b, 1), (register, 0x5028, 3)) | (register, 0x5028, 4) | (register, 0x502b, 1), (register, 0x5028, 3) | inferred |
| 434 | 0x39a610 | (register, 0x5028, 5) = piece((register, 0x502c, 1), (register, 0x5028, 4)) | (register, 0x5028, 5) | (register, 0x502c, 1), (register, 0x5028, 4) | inferred |
| 435 | 0x39a610 | (register, 0x5028, 6) = piece((register, 0x502d, 1), (register, 0x5028, 5)) | (register, 0x5028, 6) | (register, 0x502d, 1), (register, 0x5028, 5) | inferred |
| 436 | 0x39a610 | (register, 0x502f, 1) = subpiece((unique, 0x10001053, 8), (const, 0x0, 4)) | (register, 0x502f, 1) | (unique, 0x10001053, 8), (const, 0x0, 4) | inferred |
| 437 | 0x39a610 | (register, 0x5028, 7) = piece((register, 0x502e, 1), (register, 0x5028, 6)) | (register, 0x5028, 7) | (register, 0x502e, 1), (register, 0x5028, 6) | inferred |
| 438 | 0x39a610 | (register, 0x5028, 8) = piece((register, 0x502f, 1), (register, 0x5028, 7)) | (register, 0x5028, 8) | (register, 0x502f, 1), (register, 0x5028, 7) | inferred |
| 439 | 0x39a610 | (unique, 0x10000feb, 8) = int_right((unique, 0x10001211, 8), (const, 0x8, 4)) | (unique, 0x10000feb, 8) | (unique, 0x10001211, 8), (const, 0x8, 4) | inferred |
| 440 | 0x39a610 | (unique, 0x10000ff3, 8) = int_right((unique, 0x10001219, 8), (const, 0x10, 4)) | (unique, 0x10000ff3, 8) | (unique, 0x10001219, 8), (const, 0x10, 4) | inferred |
| 441 | 0x39a610 | (unique, 0x10000ffb, 8) = int_right((unique, 0x10001221, 8), (const, 0x18, 4)) | (unique, 0x10000ffb, 8) | (unique, 0x10001221, 8), (const, 0x18, 4) | inferred |
| 442 | 0x39a610 | (unique, 0x10001003, 8) = int_right((unique, 0x10001229, 8), (const, 0x20, 4)) | (unique, 0x10001003, 8) | (unique, 0x10001229, 8), (const, 0x20, 4) | inferred |
| 443 | 0x39a610 | (unique, 0x1000100b, 8) = int_right((unique, 0x10001231, 8), (const, 0x28, 4)) | (unique, 0x1000100b, 8) | (unique, 0x10001231, 8), (const, 0x28, 4) | inferred |
| 444 | 0x39a610 | (unique, 0x10001013, 8) = int_right((unique, 0x10001239, 8), (const, 0x30, 4)) | (unique, 0x10001013, 8) | (unique, 0x10001239, 8), (const, 0x30, 4) | inferred |
| 445 | 0x39a610 | (unique, 0x1000101b, 8) = int_right((unique, 0x10001241, 8), (const, 0x38, 4)) | (unique, 0x1000101b, 8) | (unique, 0x10001241, 8), (const, 0x38, 4) | inferred |
| 446 | 0x39a610 | (unique, 0x10001023, 8) = int_right((unique, 0x10001249, 8), (const, 0x8, 4)) | (unique, 0x10001023, 8) | (unique, 0x10001249, 8), (const, 0x8, 4) | inferred |
| 447 | 0x39a610 | (unique, 0x1000102b, 8) = int_right((unique, 0x10001251, 8), (const, 0x10, 4)) | (unique, 0x1000102b, 8) | (unique, 0x10001251, 8), (const, 0x10, 4) | inferred |
| 448 | 0x39a610 | (unique, 0x10001033, 8) = int_right((unique, 0x10001259, 8), (const, 0x18, 4)) | (unique, 0x10001033, 8) | (unique, 0x10001259, 8), (const, 0x18, 4) | inferred |
| 449 | 0x39a610 | (unique, 0x1000103b, 8) = int_right((unique, 0x10001261, 8), (const, 0x20, 4)) | (unique, 0x1000103b, 8) | (unique, 0x10001261, 8), (const, 0x20, 4) | inferred |
| 450 | 0x39a610 | (unique, 0x10001043, 8) = int_right((unique, 0x10001269, 8), (const, 0x28, 4)) | (unique, 0x10001043, 8) | (unique, 0x10001269, 8), (const, 0x28, 4) | inferred |
| 451 | 0x39a610 | (unique, 0x1000104b, 8) = int_right((unique, 0x10001271, 8), (const, 0x30, 4)) | (unique, 0x1000104b, 8) | (unique, 0x10001271, 8), (const, 0x30, 4) | inferred |
| 452 | 0x39a610 | (unique, 0x10001053, 8) = int_right((unique, 0x10001279, 8), (const, 0x38, 4)) | (unique, 0x10001053, 8) | (unique, 0x10001279, 8), (const, 0x38, 4) | inferred |
| 453 | 0x39a610 | (unique, 0x10001211, 8) = cast((register, 0x5020, 8)) | (unique, 0x10001211, 8) | (register, 0x5020, 8) | inferred |
| 454 | 0x39a610 | (unique, 0x10001219, 8) = cast((register, 0x5020, 8)) | (unique, 0x10001219, 8) | (register, 0x5020, 8) | inferred |
| 455 | 0x39a610 | (unique, 0x10001221, 8) = cast((register, 0x5020, 8)) | (unique, 0x10001221, 8) | (register, 0x5020, 8) | inferred |
| 456 | 0x39a610 | (unique, 0x10001229, 8) = cast((register, 0x5020, 8)) | (unique, 0x10001229, 8) | (register, 0x5020, 8) | inferred |
| 457 | 0x39a610 | (unique, 0x10001231, 8) = cast((register, 0x5020, 8)) | (unique, 0x10001231, 8) | (register, 0x5020, 8) | inferred |
| 458 | 0x39a610 | (unique, 0x10001239, 8) = cast((register, 0x5020, 8)) | (unique, 0x10001239, 8) | (register, 0x5020, 8) | inferred |
| 459 | 0x39a610 | (unique, 0x10001241, 8) = cast((register, 0x5020, 8)) | (unique, 0x10001241, 8) | (register, 0x5020, 8) | inferred |
| 460 | 0x39a610 | (unique, 0x10001249, 8) = cast((register, 0x5028, 8)) | (unique, 0x10001249, 8) | (register, 0x5028, 8) | inferred |
| 461 | 0x39a610 | (unique, 0x10001251, 8) = cast((register, 0x5028, 8)) | (unique, 0x10001251, 8) | (register, 0x5028, 8) | inferred |
| 462 | 0x39a610 | (unique, 0x10001259, 8) = cast((register, 0x5028, 8)) | (unique, 0x10001259, 8) | (register, 0x5028, 8) | inferred |
| 463 | 0x39a610 | (unique, 0x10001261, 8) = cast((register, 0x5028, 8)) | (unique, 0x10001261, 8) | (register, 0x5028, 8) | inferred |
| 464 | 0x39a610 | (unique, 0x10001269, 8) = cast((register, 0x5028, 8)) | (unique, 0x10001269, 8) | (register, 0x5028, 8) | inferred |
| 465 | 0x39a610 | (unique, 0x10001271, 8) = cast((register, 0x5028, 8)) | (unique, 0x10001271, 8) | (register, 0x5028, 8) | inferred |
| 466 | 0x39a610 | (unique, 0x10001279, 8) = cast((register, 0x5028, 8)) | (unique, 0x10001279, 8) | (register, 0x5028, 8) | inferred |
| 467 | 0x39a614 | (unique, 0xef00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 468 | 0x39a614 | *((unique, 0x10001281, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10001281, 8), (register, 0x5008, 8) | exact |
| 469 | 0x39a614 | *((unique, 0x10001289, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10001289, 8), (register, 0x5000, 8) | exact |
| 470 | 0x39a614 | (unique, 0x1000015e, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x1000015e, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 471 | 0x39a614 | *((unique, 0x10001291, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10001291, 8), (register, 0x5028, 8) | exact |
| 472 | 0x39a614 | *((unique, 0x10001299, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x10001299, 8), (register, 0x5020, 8) | exact |
| 473 | 0x39a614 | (unique, 0x1000016e, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1000016e, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 474 | 0x39a614 | (unique, 0x10001281, 8) = cast((unique, 0x1000015e, 8)) | (unique, 0x10001281, 8) | (unique, 0x1000015e, 8) | inferred |
| 475 | 0x39a614 | (unique, 0x10001289, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10001289, 8) | (unique, 0xef00, 8) | inferred |
| 476 | 0x39a614 | (unique, 0x10001291, 8) = cast((unique, 0x1000016e, 8)) | (unique, 0x10001291, 8) | (unique, 0x1000016e, 8) | inferred |
| 477 | 0x39a614 | (unique, 0x10001299, 8) = cast((register, 0x4060, 8)) | (unique, 0x10001299, 8) | (register, 0x4060, 8) | inferred |
| 478 | 0x39a618 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 479 | 0x39a61c | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 480 | 0x39a61c | if ((unique, 0x31400, 1)) goto (ram, 0x39a604, 1) |  | (ram, 0x39a604, 1), (unique, 0x31400, 1) | inferred |
| 481 | 0x39a620 | (unique, 0x31500, 1) = int_notequal((unique, 0x100002d3, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x100002d3, 2), (const, 0x0, 2) | inferred |
| 482 | 0x39a620 | if ((unique, 0x31500, 1)) goto (ram, 0x39a640, 1) |  | (ram, 0x39a640, 1), (unique, 0x31500, 1) | inferred |
| 483 | 0x39a624 | (register, 0x4048, 8) = (register, 0x4048, 8) - (register, 0x4050, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 484 | 0x39a624 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 485 | 0x39a628 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 486 | 0x39a628 | (unique, 0x10001135, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10001135, 8) | (unique, 0x24100, 8) | inferred |
| 487 | 0x39a62c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 488 | 0x39a62c | (register, 0x4040, 8) = phi((unique, 0x10001135, 8), (unique, 0x1000113d, 8)) | (register, 0x4040, 8) | (unique, 0x10001135, 8), (unique, 0x1000113d, 8) | inferred |
| 489 | 0x39a62c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 490 | 0x39a630 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 491 | 0x39a634 | (unique, 0x56300, 1) = int_negate((unique, 0x4a100, 1)) | (unique, 0x56300, 1) | (unique, 0x4a100, 1) | inferred |
| 492 | 0x39a638 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 493 | 0x39a638 | *((register, 0x4040, 8)) = (unique, 0x56300, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x56300, 1) | exact |
| 494 | 0x39a63c | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 495 | 0x39a63c | if ((unique, 0x31400, 1)) goto (ram, 0x39a62c, 1) |  | (ram, 0x39a62c, 1), (unique, 0x31400, 1) | inferred |
| 496 | 0x39a63c | (unique, 0x1000113d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000113d, 8) | (register, 0x4040, 8) | inferred |
| 497 | 0x39a640 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 498 | 0x39a640 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 499 | 0x39a644 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x380, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x380, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 165 | **Edges:** 262

```mermaid
flowchart TD
    BB0["Block 0\n0x39a2dc\n0x39a30c"]
    BB1["Block 1\n0x39a33c\n0x39a33c"]
    BB2["Block 2\n0x39a370\n0x39a378"]
    BB3["Block 3\n0x39a340\n0x39a350"]
    BB4["Block 4\n0x39a310\n0x39a310"]
    BB5["Block 5\n0x39a354\n0x39a364"]
    BB6["Block 6\n0x39a314\n0x39a324"]
    BB7["Block 7\n0x39a368\n0x39a36c"]
    BB8["Block 8\n0x39a328\n0x39a338"]
    BB9["Block 9\n0x39a37c\n0x39a398"]
    BB10["Block 10\n0x39a398\n0x39a398"]
    BB11["Block 11\n0x39a398\n0x39a3b0"]
    BB12["Block 12\n0x39a3b4\n0x39a3d0"]
    BB13["Block 13\n0x39a3d4\n0x39a3e0"]
    BB14["Block 14\n0x39a3e4\n0x39a3f4"]
    BB15["Block 15\n0x39a3f8\n0x39a3fc"]
    BB16["Block 16\n0x39a400\n0x39a408"]
    BB17["Block 17\n0x39a40c\n0x39a40c"]
    BB18["Block 18\n0x39a44c\n0x39a450"]
    BB19["Block 19\n0x39a454\n0x39a45c"]
    BB20["Block 20\n0x39a410\n0x39a418"]
    BB21["Block 21\n0x39a41c\n0x39a428"]
    BB22["Block 22\n0x39a42c\n0x39a434"]
    BB23["Block 23\n0x39a438\n0x39a448"]
    BB24["Block 24\n0x39a460\n0x39a470"]
    BB25["Block 25\n0x39a4ac\n0x39a4ac"]
    BB26["Block 26\n0x39a4b0\n0x39a4c8"]
    BB27["Block 27\n0x39a4cc\n0x39a4d4"]
    BB28["Block 28\n0x39a4e0\n0x39a4e0"]
    BB29["Block 29\n0x39a4e4\n0x39a4f0"]
    BB30["Block 30\n0x39a4f4\n0x39a504"]
    BB31["Block 31\n0x39a5b4\n0x39a5bc"]
    BB32["Block 32\n0x39a508\n0x39a50c"]
    BB33["Block 33\n0x39a5c0\n0x39a5c8"]
    BB34["Block 34\n0x39a510\n0x39a514"]
    BB35["Block 35\n0x39a518\n0x39a528"]
    BB36["Block 36\n0x39a5cc\n0x39a5d8"]
    BB37["Block 37\n0x39a5dc\n0x39a5e8"]
    BB38["Block 38\n0x39a474\n0x39a478"]
    BB39["Block 39\n0x39a52c\n0x39a52c"]
    BB40["Block 40\n0x39a47c\n0x39a484"]
    BB41["Block 41\n0x39a488\n0x39a490"]
    BB42["Block 42\n0x39a494\n0x39a494"]
    BB43["Block 43\n0x39a498\n0x39a498"]
    BB44["Block 44\n0x39a49c\n0x39a4a4"]
    BB45["Block 45\n0x39a530\n0x39a544"]
    BB46["Block 46\n0x39a548\n0x39a550"]
    BB47["Block 47\n0x39a558\n0x39a560"]
    BB48["Block 48\n0x39a564\n0x39a58c"]
    BB49["Block 49\n0x39a590\n0x39a59c"]
    BB50["Block 50\n0x39a5a0\n0x39a5a8"]
    BB51["Block 51\n0x39a5ec\n0x39a5f4"]
    BB52["Block 52\n0x39a5f8\n0x39a600"]
    BB53["Block 53\n0x39a604\n0x39a61c"]
    BB54["Block 54\n0x39a620\n0x39a620"]
    BB55["Block 55\n0x39a5ac\n0x39a5b0"]
    BB56["Block 56\n0x39a624\n0x39a628"]
    BB57["Block 57\n0x39a62c\n0x39a63c"]
    BB58["Block 58\n0x39a640\n0x39a640"]
    BB59["Block 59\n0x39a644\n0x39a64c"]
    BB60["Block 60\n0x39a650\n0x39a658"]
    BB61["Block 61\n0x39a65c\n0x39a6bc"]
    BB62["Block 62\n0x39a6c0\n0x39a6c8"]
    BB63["Block 63\n0x39a6cc\n0x39a6d0"]
    BB64["Block 64\n0x39a6d4\n0x39a6dc"]
    BB65["Block 65\n0x39a6e0\n0x39a70c"]
    BB66["Block 66\n0x39a710\n0x39a724"]
    BB67["Block 67\n0x39a728\n0x39a72c"]
    BB68["Block 68\n0x39a730\n0x39a738"]
    BB69["Block 69\n0x39a73c\n0x39a744"]
    BB70["Block 70\n0x39a748\n0x39a748"]
    BB71["Block 71\n0x39a74c\n0x39a74c"]
    BB72["Block 72\n0x39a854\n0x39a85c"]
    BB73["Block 73\n0x39a860\n0x39a868"]
    BB74["Block 74\n0x39adf0\n0x39adf8"]
    BB75["Block 75\n0x39adfc\n0x39ae04"]
    BB76["Block 76\n0x39a750\n0x39a754"]
    BB77["Block 77\n0x39a758\n0x39a760"]
    BB78["Block 78\n0x39a86c\n0x39a87c"]
    BB79["Block 79\n0x39a8f0\n0x39a8f4"]
    BB80["Block 80\n0x39a8f8\n0x39a904"]
    BB81["Block 81\n0x39a908\n0x39a910"]
    BB82["Block 82\n0x39a974\n0x39a97c"]
    BB83["Block 83\n0x39a998\n0x39a9a4"]
    BB84["Block 84\n0x39a980\n0x39a984"]
    BB85["Block 85\n0x39a9a8\n0x39a9b0"]
    BB86["Block 86\n0x39a9b4\n0x39a9c4"]
    BB87["Block 87\n0x39a988\n0x39a98c"]
    BB88["Block 88\n0x39ae0c\n0x39ae18"]
    BB89["Block 89\n0x39a990\n0x39a994"]
    BB90["Block 90\n0x39a9c8\n0x39a9e0"]
    BB91["Block 91\n0x39a9e4\n0x39a9f4"]
    BB92["Block 92\n0x39a9f8\n0x39a9f8"]
    BB93["Block 93\n0x39a9fc\n0x39aa0c"]
    BB94["Block 94\n0x39aa10\n0x39aa1c"]
    BB95["Block 95\n0x39aa20\n0x39aa28"]
    BB96["Block 96\n0x39aa2c\n0x39aa34"]
    BB97["Block 97\n0x39aa54\n0x39aa54"]
    BB98["Block 98\n0x39aa58\n0x39aa8c"]
    BB99["Block 99\n0x39aa90\n0x39aa90"]
    BB100["Block 100\n0x39aa94\n0x39aacc"]
    BB101["Block 101\n0x39aa38\n0x39aa50"]
    BB102["Block 102\n0x39aad0\n0x39aadc"]
    BB103["Block 103\n0x39a914\n0x39a924"]
    BB104["Block 104\n0x39aae0\n0x39aae4"]
    BB105["Block 105\n0x39a928\n0x39a92c"]
    BB106["Block 106\n0x39aae8\n0x39ab04"]
    BB107["Block 107\n0x39a930\n0x39a93c"]
    BB108["Block 108\n0x39ab08\n0x39ab14"]
    BB109["Block 109\n0x39ab54\n0x39ab58"]
    BB110["Block 110\n0x39ab18\n0x39ab50"]
    BB111["Block 111\n0x39ab5c\n0x39ab68"]
    BB112["Block 112\n0x39aba8\n0x39abb0"]
    BB113["Block 113\n0x39ab6c\n0x39aba0"]
    BB114["Block 114\n0x39a940\n0x39a96c"]
    BB115["Block 115\n0x39aba0\n0x39aba0"]
    BB116["Block 116\n0x39abb4\n0x39abc4"]
    BB117["Block 117\n0x39abc8\n0x39abd0"]
    BB118["Block 118\n0x39abd4\n0x39abe0"]
    BB119["Block 119\n0x39abf8\n0x39ac24"]
    BB120["Block 120\n0x39abe4\n0x39abe4"]
    BB121["Block 121\n0x39ac28\n0x39accc"]
    BB122["Block 122\n0x39acd0\n0x39acd0"]
    BB123["Block 123\n0x39abe8\n0x39abf4"]
    BB124["Block 124\n0x39acd4\n0x39ace0"]
    BB125["Block 125\n0x39ace4\n0x39acec"]
    BB126["Block 126\n0x39a880\n0x39a888"]
    BB127["Block 127\n0x39a88c\n0x39a88c"]
    BB128["Block 128\n0x39a890\n0x39a894"]
    BB129["Block 129\n0x39a898\n0x39a89c"]
    BB130["Block 130\n0x39a8a0\n0x39a8a4"]
    BB131["Block 131\n0x39a8a8\n0x39a8e0"]
    BB132["Block 132\n0x39a8e4\n0x39a8e4"]
    BB133["Block 133\n0x39a8e8\n0x39a8ec"]
    BB134["Block 134\n0x39a764\n0x39a764"]
    BB135["Block 135\n0x39a768\n0x39a768"]
    BB136["Block 136\n0x39a76c\n0x39a774"]
    BB137["Block 137\n0x39a778\n0x39a77c"]
    BB138["Block 138\n0x39a780\n0x39a794"]
    BB139["Block 139\n0x39a798\n0x39a7a4"]
    BB140["Block 140\n0x39a7a8\n0x39a7a8"]
    BB141["Block 141\n0x39a7bc\n0x39a834"]
    BB142["Block 142\n0x39a7ac\n0x39a7b8"]
    BB143["Block 143\n0x39a838\n0x39a844"]
    BB144["Block 144\n0x39a848\n0x39a848"]
    BB145["Block 145\n0x39a84c\n0x39a850"]
    BB146["Block 146\n0x39acf0\n0x39acf0"]
    BB147["Block 147\n0x39acf4\n0x39ad00"]
    BB148["Block 148\n0x39ad04\n0x39ad0c"]
    BB149["Block 149\n0x39ad10\n0x39ad24"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB38
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB59
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB59
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB36
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB59
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB59
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB45
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB47
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB41
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB59
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB59
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB59
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB55
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB56
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB53
    BB54 -->|"branch false"| BB58
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB57
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB62
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB66
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB66
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB78
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB71
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB78
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB78
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB76
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB78
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB78
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB78
    BB76 -->|"branch false"| BB135
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB134
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB126
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB103
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB86
    BB84 -->|"branch false"| BB87
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"fallthrough"| BB90
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB97
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB101
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB102
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB102
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"fallthrough"| BB147
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB108
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB106
    BB106 -->|"fallthrough"| BB108
    BB107 -->|"branch false"| BB114
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB111
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"fallthrough"| BB115
    BB113 -->|"fallthrough"| BB115
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"branch false"| BB125
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB118
    BB118 -->|"branch false"| BB119
    BB118 -->|"branch true"| BB120
    BB119 -->|"fallthrough"| BB122
    BB120 -->|"branch false"| BB123
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"fallthrough"| BB124
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"branch false"| BB125
    BB124 -->|"branch true"| BB117
    BB125 -->|"fallthrough"| BB146
    BB126 -->|"branch false"| BB127
    BB126 -->|"branch true"| BB147
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB128
    BB128 -->|"branch false"| BB129
    BB128 -->|"branch true"| BB147
    BB129 -->|"branch false"| BB133
    BB129 -->|"branch true"| BB130
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB132
    BB131 -->|"branch true"| BB131
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"fallthrough"| BB146
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"branch false"| BB136
    BB135 -->|"branch true"| BB147
    BB136 -->|"branch false"| BB137
    BB136 -->|"branch true"| BB147
    BB137 -->|"branch false"| BB145
    BB137 -->|"branch true"| BB138
    BB138 -->|"fallthrough"| BB139
    BB139 -->|"branch false"| BB143
    BB139 -->|"branch true"| BB140
    BB140 -->|"branch false"| BB141
    BB140 -->|"branch true"| BB142
    BB141 -->|"fallthrough"| BB143
    BB142 -->|"fallthrough"| BB143
    BB143 -->|"branch false"| BB144
    BB143 -->|"branch true"| BB139
    BB144 -->|"fallthrough"| BB145
    BB145 -->|"fallthrough"| BB146
    BB146 -->|"fallthrough"| BB147
    BB147 -->|"branch true"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39a2dc | 0x39a30c | 0 | 2 |
| 1 | 0x39a33c | 0x39a33c | 1 | 2 |
| 2 | 0x39a370 | 0x39a378 | 1 | 1 |
| 3 | 0x39a340 | 0x39a350 | 1 | 1 |
| 4 | 0x39a310 | 0x39a310 | 1 | 2 |
| 5 | 0x39a354 | 0x39a364 | 1 | 1 |
| 6 | 0x39a314 | 0x39a324 | 1 | 2 |
| 7 | 0x39a368 | 0x39a36c | 1 | 1 |
| 8 | 0x39a328 | 0x39a338 | 1 | 1 |
| 9 | 0x39a37c | 0x39a398 | 5 | 2 |
| 10 | 0x39a398 | 0x39a398 | 1 | 1 |
| 11 | 0x39a398 | 0x39a3b0 | 2 | 2 |
| 12 | 0x39a3b4 | 0x39a3d0 | 1 | 1 |
| 13 | 0x39a3d4 | 0x39a3e0 | 2 | 2 |
| 14 | 0x39a3e4 | 0x39a3f4 | 1 | 1 |
| 15 | 0x39a3f8 | 0x39a3fc | 2 | 2 |
| 16 | 0x39a400 | 0x39a408 | 1 | 1 |
| 17 | 0x39a40c | 0x39a40c | 2 | 2 |
| 18 | 0x39a44c | 0x39a450 | 1 | 2 |
| 19 | 0x39a454 | 0x39a45c | 1 | 1 |
| 20 | 0x39a410 | 0x39a418 | 1 | 2 |
| 21 | 0x39a41c | 0x39a428 | 1 | 2 |
| 22 | 0x39a42c | 0x39a434 | 1 | 2 |
| 23 | 0x39a438 | 0x39a448 | 1 | 1 |
| 24 | 0x39a460 | 0x39a470 | 6 | 2 |
| 25 | 0x39a4ac | 0x39a4ac | 1 | 2 |
| 26 | 0x39a4b0 | 0x39a4c8 | 1 | 2 |
| 27 | 0x39a4cc | 0x39a4d4 | 1 | 1 |
| 28 | 0x39a4e0 | 0x39a4e0 | 3 | 2 |
| 29 | 0x39a4e4 | 0x39a4f0 | 1 | 2 |
| 30 | 0x39a4f4 | 0x39a504 | 1 | 2 |
| 31 | 0x39a5b4 | 0x39a5bc | 1 | 1 |
| 32 | 0x39a508 | 0x39a50c | 1 | 2 |
| 33 | 0x39a5c0 | 0x39a5c8 | 1 | 1 |
| 34 | 0x39a510 | 0x39a514 | 1 | 2 |
| 35 | 0x39a518 | 0x39a528 | 1 | 1 |
| 36 | 0x39a5cc | 0x39a5d8 | 4 | 2 |
| 37 | 0x39a5dc | 0x39a5e8 | 1 | 1 |
| 38 | 0x39a474 | 0x39a478 | 1 | 2 |
| 39 | 0x39a52c | 0x39a52c | 1 | 1 |
| 40 | 0x39a47c | 0x39a484 | 1 | 1 |
| 41 | 0x39a488 | 0x39a490 | 2 | 2 |
| 42 | 0x39a494 | 0x39a494 | 1 | 2 |
| 43 | 0x39a498 | 0x39a498 | 1 | 1 |
| 44 | 0x39a49c | 0x39a4a4 | 2 | 2 |
| 45 | 0x39a530 | 0x39a544 | 2 | 2 |
| 46 | 0x39a548 | 0x39a550 | 1 | 1 |
| 47 | 0x39a558 | 0x39a560 | 3 | 2 |
| 48 | 0x39a564 | 0x39a58c | 1 | 2 |
| 49 | 0x39a590 | 0x39a59c | 1 | 2 |
| 50 | 0x39a5a0 | 0x39a5a8 | 1 | 2 |
| 51 | 0x39a5ec | 0x39a5f4 | 1 | 2 |
| 52 | 0x39a5f8 | 0x39a600 | 1 | 1 |
| 53 | 0x39a604 | 0x39a61c | 2 | 2 |
| 54 | 0x39a620 | 0x39a620 | 1 | 2 |
| 55 | 0x39a5ac | 0x39a5b0 | 1 | 1 |
| 56 | 0x39a624 | 0x39a628 | 3 | 1 |
| 57 | 0x39a62c | 0x39a63c | 2 | 2 |
| 58 | 0x39a640 | 0x39a640 | 2 | 1 |
| 59 | 0x39a644 | 0x39a64c | 8 | 2 |
| 60 | 0x39a650 | 0x39a658 | 1 | 2 |
| 61 | 0x39a65c | 0x39a6bc | 1 | 1 |
| 62 | 0x39a6c0 | 0x39a6c8 | 3 | 2 |
| 63 | 0x39a6cc | 0x39a6d0 | 1 | 2 |
| 64 | 0x39a6d4 | 0x39a6dc | 1 | 2 |
| 65 | 0x39a6e0 | 0x39a70c | 1 | 1 |
| 66 | 0x39a710 | 0x39a724 | 4 | 2 |
| 67 | 0x39a728 | 0x39a72c | 1 | 2 |
| 68 | 0x39a730 | 0x39a738 | 1 | 2 |
| 69 | 0x39a73c | 0x39a744 | 1 | 2 |
| 70 | 0x39a748 | 0x39a748 | 1 | 1 |
| 71 | 0x39a74c | 0x39a74c | 2 | 2 |
| 72 | 0x39a854 | 0x39a85c | 1 | 2 |
| 73 | 0x39a860 | 0x39a868 | 1 | 2 |
| 74 | 0x39adf0 | 0x39adf8 | 1 | 2 |
| 75 | 0x39adfc | 0x39ae04 | 1 | 2 |
| 76 | 0x39a750 | 0x39a754 | 3 | 2 |
| 77 | 0x39a758 | 0x39a760 | 1 | 2 |
| 78 | 0x39a86c | 0x39a87c | 7 | 2 |
| 79 | 0x39a8f0 | 0x39a8f4 | 1 | 2 |
| 80 | 0x39a8f8 | 0x39a904 | 1 | 1 |
| 81 | 0x39a908 | 0x39a910 | 2 | 2 |
| 82 | 0x39a974 | 0x39a97c | 1 | 2 |
| 83 | 0x39a998 | 0x39a9a4 | 1 | 1 |
| 84 | 0x39a980 | 0x39a984 | 1 | 2 |
| 85 | 0x39a9a8 | 0x39a9b0 | 1 | 1 |
| 86 | 0x39a9b4 | 0x39a9c4 | 2 | 1 |
| 87 | 0x39a988 | 0x39a98c | 1 | 2 |
| 88 | 0x39ae0c | 0x39ae18 | 1 | 0 |
| 89 | 0x39a990 | 0x39a994 | 1 | 1 |
| 90 | 0x39a9c8 | 0x39a9e0 | 2 | 2 |
| 91 | 0x39a9e4 | 0x39a9f4 | 1 | 1 |
| 92 | 0x39a9f8 | 0x39a9f8 | 2 | 2 |
| 93 | 0x39a9fc | 0x39aa0c | 1 | 1 |
| 94 | 0x39aa10 | 0x39aa1c | 2 | 2 |
| 95 | 0x39aa20 | 0x39aa28 | 1 | 2 |
| 96 | 0x39aa2c | 0x39aa34 | 1 | 2 |
| 97 | 0x39aa54 | 0x39aa54 | 3 | 2 |
| 98 | 0x39aa58 | 0x39aa8c | 1 | 1 |
| 99 | 0x39aa90 | 0x39aa90 | 2 | 2 |
| 100 | 0x39aa94 | 0x39aacc | 1 | 1 |
| 101 | 0x39aa38 | 0x39aa50 | 1 | 1 |
| 102 | 0x39aad0 | 0x39aadc | 3 | 1 |
| 103 | 0x39a914 | 0x39a924 | 1 | 2 |
| 104 | 0x39aae0 | 0x39aae4 | 1 | 1 |
| 105 | 0x39a928 | 0x39a92c | 1 | 2 |
| 106 | 0x39aae8 | 0x39ab04 | 1 | 1 |
| 107 | 0x39a930 | 0x39a93c | 1 | 2 |
| 108 | 0x39ab08 | 0x39ab14 | 3 | 2 |
| 109 | 0x39ab54 | 0x39ab58 | 1 | 1 |
| 110 | 0x39ab18 | 0x39ab50 | 1 | 1 |
| 111 | 0x39ab5c | 0x39ab68 | 2 | 2 |
| 112 | 0x39aba8 | 0x39abb0 | 1 | 1 |
| 113 | 0x39ab6c | 0x39aba0 | 1 | 1 |
| 114 | 0x39a940 | 0x39a96c | 1 | 1 |
| 115 | 0x39aba0 | 0x39aba0 | 3 | 2 |
| 116 | 0x39abb4 | 0x39abc4 | 1 | 1 |
| 117 | 0x39abc8 | 0x39abd0 | 2 | 2 |
| 118 | 0x39abd4 | 0x39abe0 | 1 | 2 |
| 119 | 0x39abf8 | 0x39ac24 | 2 | 1 |
| 120 | 0x39abe4 | 0x39abe4 | 1 | 2 |
| 121 | 0x39ac28 | 0x39accc | 1 | 1 |
| 122 | 0x39acd0 | 0x39acd0 | 2 | 1 |
| 123 | 0x39abe8 | 0x39abf4 | 1 | 1 |
| 124 | 0x39acd4 | 0x39ace0 | 2 | 2 |
| 125 | 0x39ace4 | 0x39acec | 2 | 1 |
| 126 | 0x39a880 | 0x39a888 | 1 | 2 |
| 127 | 0x39a88c | 0x39a88c | 1 | 2 |
| 128 | 0x39a890 | 0x39a894 | 1 | 2 |
| 129 | 0x39a898 | 0x39a89c | 2 | 2 |
| 130 | 0x39a8a0 | 0x39a8a4 | 1 | 1 |
| 131 | 0x39a8a8 | 0x39a8e0 | 2 | 2 |
| 132 | 0x39a8e4 | 0x39a8e4 | 1 | 1 |
| 133 | 0x39a8e8 | 0x39a8ec | 2 | 1 |
| 134 | 0x39a764 | 0x39a764 | 1 | 1 |
| 135 | 0x39a768 | 0x39a768 | 2 | 2 |
| 136 | 0x39a76c | 0x39a774 | 1 | 2 |
| 137 | 0x39a778 | 0x39a77c | 1 | 2 |
| 138 | 0x39a780 | 0x39a794 | 1 | 1 |
| 139 | 0x39a798 | 0x39a7a4 | 2 | 2 |
| 140 | 0x39a7a8 | 0x39a7a8 | 1 | 2 |
| 141 | 0x39a7bc | 0x39a834 | 1 | 1 |
| 142 | 0x39a7ac | 0x39a7b8 | 1 | 1 |
| 143 | 0x39a838 | 0x39a844 | 3 | 2 |
| 144 | 0x39a848 | 0x39a848 | 1 | 1 |
| 145 | 0x39a84c | 0x39a850 | 2 | 1 |
| 146 | 0x39acf0 | 0x39acf0 | 3 | 1 |
| 147 | 0x39acf4 | 0x39ad00 | 6 | 2 |
| 148 | 0x39ad04 | 0x39ad0c | 1 | 2 |
| 149 | 0x39ad10 | 0x39ad24 | 1 | 2 |
| 150 | 0x39ad28 | 0x39ad30 | 1 | 2 |
| 151 | 0x39ad34 | 0x39ad34 | 1 | 2 |
| 152 | 0x39ad38 | 0x39ad3c | 1 | 1 |
| 153 | 0x39ad40 | 0x39ad58 | 2 | 2 |
| 154 | 0x39ad5c | 0x39ad60 | 4 | 2 |
| 155 | 0x39ad64 | 0x39ad6c | 1 | 2 |
| 156 | 0x39ad70 | 0x39ad70 | 1 | 2 |
| 157 | 0x39ad74 | 0x39ad78 | 1 | 1 |
| 158 | 0x39ad7c | 0x39ad94 | 2 | 2 |
| 159 | 0x39ad98 | 0x39ad9c | 4 | 2 |
| 160 | 0x39ada0 | 0x39adac | 1 | 2 |
| 161 | 0x39adb0 | 0x39adb0 | 1 | 2 |
| 162 | 0x39adb4 | 0x39adb4 | 1 | 1 |
| 163 | 0x39adb8 | 0x39add0 | 2 | 2 |
| 164 | 0x39add4 | 0x39adec | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 169 | **Edges:** 268

```mermaid
flowchart TD
    BB0["Block 0\n0x39a2dc\n0x39a30f"]
    BB1["Block 1\n0x39a310\n0x39a313"]
    BB2["Block 2\n0x39a314\n0x39a327"]
    BB3["Block 3\n0x39a328\n0x39a33b"]
    BB4["Block 4\n0x39a33c\n0x39a33f"]
    BB5["Block 5\n0x39a340\n0x39a353"]
    BB6["Block 6\n0x39a354\n0x39a367"]
    BB7["Block 7\n0x39a368\n0x39a36f"]
    BB8["Block 8\n0x39a370\n0x39a37b"]
    BB9["Block 9\n0x39a37c\n0x39a3b3"]
    BB10["Block 10\n0x39a3b4\n0x39a3d3"]
    BB11["Block 11\n0x39a3d4\n0x39a3e3"]
    BB12["Block 12\n0x39a3e4\n0x39a3f7"]
    BB13["Block 13\n0x39a3f8\n0x39a3ff"]
    BB14["Block 14\n0x39a400\n0x39a40b"]
    BB15["Block 15\n0x39a40c\n0x39a40f"]
    BB16["Block 16\n0x39a410\n0x39a41b"]
    BB17["Block 17\n0x39a41c\n0x39a42b"]
    BB18["Block 18\n0x39a42c\n0x39a437"]
    BB19["Block 19\n0x39a438\n0x39a44b"]
    BB20["Block 20\n0x39a44c\n0x39a453"]
    BB21["Block 21\n0x39a454\n0x39a45f"]
    BB22["Block 22\n0x39a460\n0x39a473"]
    BB23["Block 23\n0x39a474\n0x39a47b"]
    BB24["Block 24\n0x39a47c\n0x39a487"]
    BB25["Block 25\n0x39a488\n0x39a493"]
    BB26["Block 26\n0x39a494\n0x39a497"]
    BB27["Block 27\n0x39a498\n0x39a49b"]
    BB28["Block 28\n0x39a49c\n0x39a4a7"]
    BB29["Block 29\n0x39a4a8\n0x39a4ab"]
    BB30["Block 30\n0x39a4ac\n0x39a4af"]
    BB31["Block 31\n0x39a4b0\n0x39a4cb"]
    BB32["Block 32\n0x39a4cc\n0x39a4d7"]
    BB33["Block 33\n0x39a4d8\n0x39a4db"]
    BB34["Block 34\n0x39a4dc\n0x39a4df"]
    BB35["Block 35\n0x39a4e0\n0x39a4e3"]
    BB36["Block 36\n0x39a4e4\n0x39a4f3"]
    BB37["Block 37\n0x39a4f4\n0x39a507"]
    BB38["Block 38\n0x39a508\n0x39a50f"]
    BB39["Block 39\n0x39a510\n0x39a517"]
    BB40["Block 40\n0x39a518\n0x39a52b"]
    BB41["Block 41\n0x39a52c\n0x39a52f"]
    BB42["Block 42\n0x39a530\n0x39a547"]
    BB43["Block 43\n0x39a548\n0x39a553"]
    BB44["Block 44\n0x39a554\n0x39a557"]
    BB45["Block 45\n0x39a558\n0x39a563"]
    BB46["Block 46\n0x39a564\n0x39a58f"]
    BB47["Block 47\n0x39a590\n0x39a59f"]
    BB48["Block 48\n0x39a5a0\n0x39a5ab"]
    BB49["Block 49\n0x39a5ac\n0x39a5b3"]
    BB50["Block 50\n0x39a5b4\n0x39a5bf"]
    BB51["Block 51\n0x39a5c0\n0x39a5cb"]
    BB52["Block 52\n0x39a5cc\n0x39a5db"]
    BB53["Block 53\n0x39a5dc\n0x39a5eb"]
    BB54["Block 54\n0x39a5ec\n0x39a5f7"]
    BB55["Block 55\n0x39a5f8\n0x39a603"]
    BB56["Block 56\n0x39a604\n0x39a61f"]
    BB57["Block 57\n0x39a620\n0x39a623"]
    BB58["Block 58\n0x39a624\n0x39a62b"]
    BB59["Block 59\n0x39a62c\n0x39a63f"]
    BB60["Block 60\n0x39a640\n0x39a643"]
    BB61["Block 61\n0x39a644\n0x39a64f"]
    BB62["Block 62\n0x39a650\n0x39a65b"]
    BB63["Block 63\n0x39a65c\n0x39a6bf"]
    BB64["Block 64\n0x39a6c0\n0x39a6cb"]
    BB65["Block 65\n0x39a6cc\n0x39a6d3"]
    BB66["Block 66\n0x39a6d4\n0x39a6df"]
    BB67["Block 67\n0x39a6e0\n0x39a70f"]
    BB68["Block 68\n0x39a710\n0x39a727"]
    BB69["Block 69\n0x39a728\n0x39a72f"]
    BB70["Block 70\n0x39a730\n0x39a73b"]
    BB71["Block 71\n0x39a73c\n0x39a747"]
    BB72["Block 72\n0x39a748\n0x39a74b"]
    BB73["Block 73\n0x39a74c\n0x39a74f"]
    BB74["Block 74\n0x39a750\n0x39a757"]
    BB75["Block 75\n0x39a758\n0x39a763"]
    BB76["Block 76\n0x39a764\n0x39a767"]
    BB77["Block 77\n0x39a768\n0x39a76b"]
    BB78["Block 78\n0x39a76c\n0x39a777"]
    BB79["Block 79\n0x39a778\n0x39a77f"]
    BB80["Block 80\n0x39a780\n0x39a797"]
    BB81["Block 81\n0x39a798\n0x39a7a7"]
    BB82["Block 82\n0x39a7a8\n0x39a7ab"]
    BB83["Block 83\n0x39a7ac\n0x39a7bb"]
    BB84["Block 84\n0x39a7bc\n0x39a837"]
    BB85["Block 85\n0x39a838\n0x39a847"]
    BB86["Block 86\n0x39a848\n0x39a84b"]
    BB87["Block 87\n0x39a84c\n0x39a853"]
    BB88["Block 88\n0x39a854\n0x39a85f"]
    BB89["Block 89\n0x39a860\n0x39a86b"]
    BB90["Block 90\n0x39a86c\n0x39a87f"]
    BB91["Block 91\n0x39a880\n0x39a88b"]
    BB92["Block 92\n0x39a88c\n0x39a88f"]
    BB93["Block 93\n0x39a890\n0x39a897"]
    BB94["Block 94\n0x39a898\n0x39a89f"]
    BB95["Block 95\n0x39a8a0\n0x39a8a7"]
    BB96["Block 96\n0x39a8a8\n0x39a8e3"]
    BB97["Block 97\n0x39a8e4\n0x39a8e7"]
    BB98["Block 98\n0x39a8e8\n0x39a8ef"]
    BB99["Block 99\n0x39a8f0\n0x39a8f7"]
    BB100["Block 100\n0x39a8f8\n0x39a907"]
    BB101["Block 101\n0x39a908\n0x39a913"]
    BB102["Block 102\n0x39a914\n0x39a927"]
    BB103["Block 103\n0x39a928\n0x39a92f"]
    BB104["Block 104\n0x39a930\n0x39a93f"]
    BB105["Block 105\n0x39a940\n0x39a96f"]
    BB106["Block 106\n0x39a970\n0x39a973"]
    BB107["Block 107\n0x39a974\n0x39a97f"]
    BB108["Block 108\n0x39a980\n0x39a987"]
    BB109["Block 109\n0x39a988\n0x39a98f"]
    BB110["Block 110\n0x39a990\n0x39a997"]
    BB111["Block 111\n0x39a998\n0x39a9a7"]
    BB112["Block 112\n0x39a9a8\n0x39a9b3"]
    BB113["Block 113\n0x39a9b4\n0x39a9c7"]
    BB114["Block 114\n0x39a9c8\n0x39a9e3"]
    BB115["Block 115\n0x39a9e4\n0x39a9f7"]
    BB116["Block 116\n0x39a9f8\n0x39a9fb"]
    BB117["Block 117\n0x39a9fc\n0x39aa0f"]
    BB118["Block 118\n0x39aa10\n0x39aa1f"]
    BB119["Block 119\n0x39aa20\n0x39aa2b"]
    BB120["Block 120\n0x39aa2c\n0x39aa37"]
    BB121["Block 121\n0x39aa38\n0x39aa53"]
    BB122["Block 122\n0x39aa54\n0x39aa57"]
    BB123["Block 123\n0x39aa58\n0x39aa8f"]
    BB124["Block 124\n0x39aa90\n0x39aa93"]
    BB125["Block 125\n0x39aa94\n0x39aacf"]
    BB126["Block 126\n0x39aad0\n0x39aadf"]
    BB127["Block 127\n0x39aae0\n0x39aae7"]
    BB128["Block 128\n0x39aae8\n0x39ab07"]
    BB129["Block 129\n0x39ab08\n0x39ab17"]
    BB130["Block 130\n0x39ab18\n0x39ab53"]
    BB131["Block 131\n0x39ab54\n0x39ab5b"]
    BB132["Block 132\n0x39ab5c\n0x39ab6b"]
    BB133["Block 133\n0x39ab6c\n0x39aba3"]
    BB134["Block 134\n0x39aba4\n0x39aba7"]
    BB135["Block 135\n0x39aba8\n0x39abb3"]
    BB136["Block 136\n0x39abb4\n0x39abc7"]
    BB137["Block 137\n0x39abc8\n0x39abd3"]
    BB138["Block 138\n0x39abd4\n0x39abe3"]
    BB139["Block 139\n0x39abe4\n0x39abe7"]
    BB140["Block 140\n0x39abe8\n0x39abf7"]
    BB141["Block 141\n0x39abf8\n0x39ac27"]
    BB142["Block 142\n0x39ac28\n0x39accf"]
    BB143["Block 143\n0x39acd0\n0x39acd3"]
    BB144["Block 144\n0x39acd4\n0x39ace3"]
    BB145["Block 145\n0x39ace4\n0x39acef"]
    BB146["Block 146\n0x39acf0\n0x39acf3"]
    BB147["Block 147\n0x39acf4\n0x39ad03"]
    BB148["Block 148\n0x39ad04\n0x39ad0f"]
    BB149["Block 149\n0x39ad10\n0x39ad27"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB41
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB44
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB25
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB42
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB61
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB61
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB61
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB50
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB51
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB52
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB52
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB45
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB61
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB61
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB61
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB54
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB58
    BB50 -->|"UNCONDITIONAL JUMP"| BB52
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB61
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB61
    BB54 -->|"CONDITIONAL JUMP"| BB58
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB68
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB68
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB90
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB73
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB90
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB90
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB88
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB77
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB90
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB147
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB147
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB87
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB85
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB85
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB81
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB146
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB99
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB147
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB94
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB147
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB98
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"UNCONDITIONAL JUMP"| BB146
    BB99 -->|"CONDITIONAL JUMP"| BB101
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB107
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB127
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB128
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB129
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB136
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"UNCONDITIONAL JUMP"| BB145
    BB107 -->|"CONDITIONAL JUMP"| BB111
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB112
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB114
    BB111 -->|"UNCONDITIONAL JUMP"| BB113
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB116
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB118
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB122
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB122
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB122
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"UNCONDITIONAL JUMP"| BB126
    BB122 -->|"CONDITIONAL JUMP"| BB124
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB126
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"UNCONDITIONAL JUMP"| BB147
    BB127 -->|"UNCONDITIONAL JUMP"| BB129
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB131
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"UNCONDITIONAL JUMP"| BB132
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB135
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB136
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"UNCONDITIONAL JUMP"| BB145
    BB135 -->|"CONDITIONAL JUMP"| BB145
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB141
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB141
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"CONDITIONAL JUMP"| BB142
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"UNCONDITIONAL JUMP"| BB144
    BB141 -->|"UNCONDITIONAL JUMP"| BB143
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"CONDITIONAL JUMP"| BB137
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 19 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39a2dc | 0x39a30f | 13 |
| 1 | 0x39a310 | 0x39a313 | 1 |
| 2 | 0x39a314 | 0x39a327 | 5 |
| 3 | 0x39a328 | 0x39a33b | 5 |
| 4 | 0x39a33c | 0x39a33f | 1 |
| 5 | 0x39a340 | 0x39a353 | 5 |
| 6 | 0x39a354 | 0x39a367 | 5 |
| 7 | 0x39a368 | 0x39a36f | 2 |
| 8 | 0x39a370 | 0x39a37b | 3 |
| 9 | 0x39a37c | 0x39a3b3 | 14 |
| 10 | 0x39a3b4 | 0x39a3d3 | 8 |
| 11 | 0x39a3d4 | 0x39a3e3 | 4 |
| 12 | 0x39a3e4 | 0x39a3f7 | 5 |
| 13 | 0x39a3f8 | 0x39a3ff | 2 |
| 14 | 0x39a400 | 0x39a40b | 3 |
| 15 | 0x39a40c | 0x39a40f | 1 |
| 16 | 0x39a410 | 0x39a41b | 3 |
| 17 | 0x39a41c | 0x39a42b | 4 |
| 18 | 0x39a42c | 0x39a437 | 3 |
| 19 | 0x39a438 | 0x39a44b | 5 |
| 20 | 0x39a44c | 0x39a453 | 2 |
| 21 | 0x39a454 | 0x39a45f | 3 |
| 22 | 0x39a460 | 0x39a473 | 5 |
| 23 | 0x39a474 | 0x39a47b | 2 |
| 24 | 0x39a47c | 0x39a487 | 3 |
| 25 | 0x39a488 | 0x39a493 | 3 |
| 26 | 0x39a494 | 0x39a497 | 1 |
| 27 | 0x39a498 | 0x39a49b | 1 |
| 28 | 0x39a49c | 0x39a4a7 | 3 |
| 29 | 0x39a4a8 | 0x39a4ab | 1 |
| 30 | 0x39a4ac | 0x39a4af | 1 |
| 31 | 0x39a4b0 | 0x39a4cb | 7 |
| 32 | 0x39a4cc | 0x39a4d7 | 3 |
| 33 | 0x39a4d8 | 0x39a4db | 1 |
| 34 | 0x39a4dc | 0x39a4df | 1 |
| 35 | 0x39a4e0 | 0x39a4e3 | 1 |
| 36 | 0x39a4e4 | 0x39a4f3 | 4 |
| 37 | 0x39a4f4 | 0x39a507 | 5 |
| 38 | 0x39a508 | 0x39a50f | 2 |
| 39 | 0x39a510 | 0x39a517 | 2 |
| 40 | 0x39a518 | 0x39a52b | 5 |
| 41 | 0x39a52c | 0x39a52f | 1 |
| 42 | 0x39a530 | 0x39a547 | 6 |
| 43 | 0x39a548 | 0x39a553 | 3 |
| 44 | 0x39a554 | 0x39a557 | 1 |
| 45 | 0x39a558 | 0x39a563 | 3 |
| 46 | 0x39a564 | 0x39a58f | 11 |
| 47 | 0x39a590 | 0x39a59f | 4 |
| 48 | 0x39a5a0 | 0x39a5ab | 3 |
| 49 | 0x39a5ac | 0x39a5b3 | 2 |
| 50 | 0x39a5b4 | 0x39a5bf | 3 |
| 51 | 0x39a5c0 | 0x39a5cb | 3 |
| 52 | 0x39a5cc | 0x39a5db | 4 |
| 53 | 0x39a5dc | 0x39a5eb | 4 |
| 54 | 0x39a5ec | 0x39a5f7 | 3 |
| 55 | 0x39a5f8 | 0x39a603 | 3 |
| 56 | 0x39a604 | 0x39a61f | 7 |
| 57 | 0x39a620 | 0x39a623 | 1 |
| 58 | 0x39a624 | 0x39a62b | 2 |
| 59 | 0x39a62c | 0x39a63f | 5 |
| 60 | 0x39a640 | 0x39a643 | 1 |
| 61 | 0x39a644 | 0x39a64f | 3 |
| 62 | 0x39a650 | 0x39a65b | 3 |
| 63 | 0x39a65c | 0x39a6bf | 25 |
| 64 | 0x39a6c0 | 0x39a6cb | 3 |
| 65 | 0x39a6cc | 0x39a6d3 | 2 |
| 66 | 0x39a6d4 | 0x39a6df | 3 |
| 67 | 0x39a6e0 | 0x39a70f | 12 |
| 68 | 0x39a710 | 0x39a727 | 6 |
| 69 | 0x39a728 | 0x39a72f | 2 |
| 70 | 0x39a730 | 0x39a73b | 3 |
| 71 | 0x39a73c | 0x39a747 | 3 |
| 72 | 0x39a748 | 0x39a74b | 1 |
| 73 | 0x39a74c | 0x39a74f | 1 |
| 74 | 0x39a750 | 0x39a757 | 2 |
| 75 | 0x39a758 | 0x39a763 | 3 |
| 76 | 0x39a764 | 0x39a767 | 1 |
| 77 | 0x39a768 | 0x39a76b | 1 |
| 78 | 0x39a76c | 0x39a777 | 3 |
| 79 | 0x39a778 | 0x39a77f | 2 |
| 80 | 0x39a780 | 0x39a797 | 6 |
| 81 | 0x39a798 | 0x39a7a7 | 4 |
| 82 | 0x39a7a8 | 0x39a7ab | 1 |
| 83 | 0x39a7ac | 0x39a7bb | 4 |
| 84 | 0x39a7bc | 0x39a837 | 31 |
| 85 | 0x39a838 | 0x39a847 | 4 |
| 86 | 0x39a848 | 0x39a84b | 1 |
| 87 | 0x39a84c | 0x39a853 | 2 |
| 88 | 0x39a854 | 0x39a85f | 3 |
| 89 | 0x39a860 | 0x39a86b | 3 |
| 90 | 0x39a86c | 0x39a87f | 5 |
| 91 | 0x39a880 | 0x39a88b | 3 |
| 92 | 0x39a88c | 0x39a88f | 1 |
| 93 | 0x39a890 | 0x39a897 | 2 |
| 94 | 0x39a898 | 0x39a89f | 2 |
| 95 | 0x39a8a0 | 0x39a8a7 | 2 |
| 96 | 0x39a8a8 | 0x39a8e3 | 15 |
| 97 | 0x39a8e4 | 0x39a8e7 | 1 |
| 98 | 0x39a8e8 | 0x39a8ef | 2 |
| 99 | 0x39a8f0 | 0x39a8f7 | 2 |
| 100 | 0x39a8f8 | 0x39a907 | 4 |
| 101 | 0x39a908 | 0x39a913 | 3 |
| 102 | 0x39a914 | 0x39a927 | 5 |
| 103 | 0x39a928 | 0x39a92f | 2 |
| 104 | 0x39a930 | 0x39a93f | 4 |
| 105 | 0x39a940 | 0x39a96f | 12 |
| 106 | 0x39a970 | 0x39a973 | 1 |
| 107 | 0x39a974 | 0x39a97f | 3 |
| 108 | 0x39a980 | 0x39a987 | 2 |
| 109 | 0x39a988 | 0x39a98f | 2 |
| 110 | 0x39a990 | 0x39a997 | 2 |
| 111 | 0x39a998 | 0x39a9a7 | 4 |
| 112 | 0x39a9a8 | 0x39a9b3 | 3 |
| 113 | 0x39a9b4 | 0x39a9c7 | 5 |
| 114 | 0x39a9c8 | 0x39a9e3 | 7 |
| 115 | 0x39a9e4 | 0x39a9f7 | 5 |
| 116 | 0x39a9f8 | 0x39a9fb | 1 |
| 117 | 0x39a9fc | 0x39aa0f | 5 |
| 118 | 0x39aa10 | 0x39aa1f | 4 |
| 119 | 0x39aa20 | 0x39aa2b | 3 |
| 120 | 0x39aa2c | 0x39aa37 | 3 |
| 121 | 0x39aa38 | 0x39aa53 | 7 |
| 122 | 0x39aa54 | 0x39aa57 | 1 |
| 123 | 0x39aa58 | 0x39aa8f | 14 |
| 124 | 0x39aa90 | 0x39aa93 | 1 |
| 125 | 0x39aa94 | 0x39aacf | 15 |
| 126 | 0x39aad0 | 0x39aadf | 4 |
| 127 | 0x39aae0 | 0x39aae7 | 2 |
| 128 | 0x39aae8 | 0x39ab07 | 8 |
| 129 | 0x39ab08 | 0x39ab17 | 4 |
| 130 | 0x39ab18 | 0x39ab53 | 15 |
| 131 | 0x39ab54 | 0x39ab5b | 2 |
| 132 | 0x39ab5c | 0x39ab6b | 4 |
| 133 | 0x39ab6c | 0x39aba3 | 14 |
| 134 | 0x39aba4 | 0x39aba7 | 1 |
| 135 | 0x39aba8 | 0x39abb3 | 3 |
| 136 | 0x39abb4 | 0x39abc7 | 5 |
| 137 | 0x39abc8 | 0x39abd3 | 3 |
| 138 | 0x39abd4 | 0x39abe3 | 4 |
| 139 | 0x39abe4 | 0x39abe7 | 1 |
| 140 | 0x39abe8 | 0x39abf7 | 4 |
| 141 | 0x39abf8 | 0x39ac27 | 12 |
| 142 | 0x39ac28 | 0x39accf | 42 |
| 143 | 0x39acd0 | 0x39acd3 | 1 |
| 144 | 0x39acd4 | 0x39ace3 | 4 |
| 145 | 0x39ace4 | 0x39acef | 3 |
| 146 | 0x39acf0 | 0x39acf3 | 1 |
| 147 | 0x39acf4 | 0x39ad03 | 4 |
| 148 | 0x39ad04 | 0x39ad0f | 3 |
| 149 | 0x39ad10 | 0x39ad27 | 6 |
| 150 | 0x39ad28 | 0x39ad33 | 3 |
| 151 | 0x39ad34 | 0x39ad37 | 1 |
| 152 | 0x39ad38 | 0x39ad3f | 2 |
| 153 | 0x39ad40 | 0x39ad5b | 7 |
| 154 | 0x39ad5c | 0x39ad63 | 2 |
| 155 | 0x39ad64 | 0x39ad6f | 3 |
| 156 | 0x39ad70 | 0x39ad73 | 1 |
| 157 | 0x39ad74 | 0x39ad7b | 2 |
| 158 | 0x39ad7c | 0x39ad97 | 7 |
| 159 | 0x39ad98 | 0x39ad9f | 2 |
| 160 | 0x39ada0 | 0x39adaf | 4 |
| 161 | 0x39adb0 | 0x39adb3 | 1 |
| 162 | 0x39adb4 | 0x39adb7 | 1 |
| 163 | 0x39adb8 | 0x39add3 | 7 |
| 164 | 0x39add4 | 0x39adef | 7 |
| 165 | 0x39adf0 | 0x39adfb | 3 |
| 166 | 0x39adfc | 0x39ae07 | 3 |
| 167 | 0x39ae08 | 0x39ae0b | 1 |
| 168 | 0x39ae0c | 0x39ae1b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 17 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 30 | 36 |
| 36 | 37 |
| 24 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |
| 38 | 45 |
| 45 | 46 |
| 38 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 50 | 55 |
| 50 | 56 |
| 56 | 57 |
| 50 | 58 |
| 24 | 59 |
| 59 | 60 |
| 60 | 61 |
| 59 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 62 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 67 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 71 | 76 |
| 76 | 77 |
| 66 | 78 |
| 78 | 79 |
| 79 | 80 |
| 79 | 81 |
| 81 | 82 |
| 82 | 83 |
| 82 | 84 |
| 84 | 85 |
| 82 | 86 |
| 84 | 87 |
| 87 | 88 |
| 87 | 89 |
| 82 | 90 |
| 90 | 91 |
| 90 | 92 |
| 92 | 93 |
| 92 | 94 |
| 94 | 95 |
| 95 | 96 |
| 94 | 97 |
| 97 | 98 |
| 97 | 99 |
| 99 | 100 |
| 96 | 101 |
| 94 | 102 |
| 81 | 103 |
| 103 | 104 |
| 103 | 105 |
| 105 | 106 |
| 105 | 107 |
| 103 | 108 |
| 108 | 109 |
| 108 | 110 |
| 108 | 111 |
| 111 | 112 |
| 111 | 113 |
| 107 | 114 |
| 103 | 115 |
| 115 | 116 |
| 116 | 117 |
| 117 | 118 |
| 117 | 119 |
| 118 | 120 |
| 120 | 121 |
| 117 | 122 |
| 120 | 123 |
| 117 | 124 |
| 115 | 125 |
| 78 | 126 |
| 126 | 127 |
| 127 | 128 |
| 127 | 129 |
| 129 | 130 |
| 130 | 131 |
| 131 | 132 |
| 129 | 133 |
| 77 | 134 |
| 76 | 135 |
| 135 | 136 |
| 136 | 137 |
| 137 | 138 |
| 138 | 139 |
| 139 | 140 |
| 140 | 141 |
| 140 | 142 |
| 139 | 143 |
| 143 | 144 |
| 137 | 145 |
| 66 | 146 |
| 66 | 147 |
| 147 | 148 |
| 148 | 149 |
| 149 | 150 |
| 150 | 151 |
| 151 | 152 |
| 152 | 153 |
| 149 | 154 |
| 154 | 155 |
| 155 | 156 |
| 156 | 157 |
| 157 | 158 |
| 154 | 159 |
| 159 | 160 |
| 160 | 161 |
| 161 | 162 |
| 162 | 163 |
| 147 | 164 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d2b0, 8) |
| call_arg | callee: (ram, 0x31cf40, 8) |
| call_arg | callee: (ram, 0x32bfc0, 8) |
| global_write | addr: (unique, 0x1000037b, 8) |
| call_arg | callee: (ram, 0x32bfc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000393, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31cf40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c620, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    png_init_read_transformations["png_init_read_transformations"]
    png_init_read_transformations_caller["png_init_read_transformations"]
    png_init_read_transformations_caller --> png_init_read_transformations
    png_muldiv_callee["png_muldiv"]
    png_init_read_transformations -->|"call"| png_muldiv_callee
    png_gamma_significant_callee["png_gamma_significant"]
    png_init_read_transformations -->|"call"| png_gamma_significant_callee
    png_reciprocal_callee["png_reciprocal"]
    png_init_read_transformations -->|"call"| png_reciprocal_callee
    png_reciprocal_callee["png_reciprocal"]
    png_init_read_transformations -->|"call"| png_reciprocal_callee
    png_gamma_significant_callee["png_gamma_significant"]
    png_init_read_transformations -->|"call"| png_gamma_significant_callee
    png_colorspace_set_rgb_coefficients_callee["png_colorspace_set_rgb_coefficients"]
    png_init_read_transformations -->|"call"| png_colorspace_set_rgb_coefficients_callee
    png_gamma_significant_callee["png_gamma_significant"]
    png_init_read_transformations -->|"call"| png_gamma_significant_callee
    png_gamma_significant_callee["png_gamma_significant"]
    png_init_read_transformations -->|"call"| png_gamma_significant_callee
    png_gamma_significant_callee["png_gamma_significant"]
    png_init_read_transformations -->|"call"| png_gamma_significant_callee
    png_gamma_significant_callee["png_gamma_significant"]
    png_init_read_transformations -->|"call"| png_gamma_significant_callee
    png_gamma_significant_callee["png_gamma_significant"]
    png_init_read_transformations -->|"call"| png_gamma_significant_callee
    png_build_gamma_table_callee["png_build_gamma_table"]
    png_init_read_transformations -->|"call"| png_build_gamma_table_callee
    png_warning_callee["png_warning"]
    png_init_read_transformations -->|"call"| png_warning_callee
    png_reciprocal_callee["png_reciprocal"]
    png_init_read_transformations -->|"call"| png_reciprocal_callee
    png_reciprocal_callee["png_reciprocal"]
    png_init_read_transformations -->|"call"| png_reciprocal_callee
    png_reciprocal2_callee["png_reciprocal2"]
    png_init_read_transformations -->|"call"| png_reciprocal2_callee
    png_gamma_significant_callee["png_gamma_significant"]
    png_init_read_transformations -->|"call"| png_gamma_significant_callee
    png_gamma_significant_callee["png_gamma_significant"]
    png_init_read_transformations -->|"call"| png_gamma_significant_callee
    png_gamma_correct_callee["png_gamma_correct"]
    png_init_read_transformations -->|"call"| png_gamma_correct_callee
    png_gamma_correct_callee["png_gamma_correct"]
    png_init_read_transformations -->|"call"| png_gamma_correct_callee
    png_gamma_correct_callee["png_gamma_correct"]
    png_init_read_transformations -->|"call"| png_gamma_correct_callee
    png_gamma_correct_callee["png_gamma_correct"]
    png_init_read_transformations -->|"call"| png_gamma_correct_callee
    png_gamma_correct_callee["png_gamma_correct"]
    png_init_read_transformations -->|"call"| png_gamma_correct_callee
    png_gamma_correct_callee["png_gamma_correct"]
    png_init_read_transformations -->|"call"| png_gamma_correct_callee
    png_gamma_correct_callee["png_gamma_correct"]
    png_init_read_transformations -->|"call"| png_gamma_correct_callee
    png_gamma_correct_callee["png_gamma_correct"]
    png_init_read_transformations -->|"call"| png_gamma_correct_callee
    png_reciprocal_callee["png_reciprocal"]
    png_init_read_transformations -->|"call"| png_reciprocal_callee
    png_reciprocal2_callee["png_reciprocal2"]
    png_init_read_transformations -->|"call"| png_reciprocal2_callee
    png_gamma_significant_callee["png_gamma_significant"]
    png_init_read_transformations -->|"call"| png_gamma_significant_callee
    png_gamma_8bit_correct_callee["png_gamma_8bit_correct"]
    png_init_read_transformations -->|"call"| png_gamma_8bit_correct_callee
    png_gamma_8bit_correct_callee["png_gamma_8bit_correct"]
    png_init_read_transformations -->|"call"| png_gamma_8bit_correct_callee
    png_gamma_8bit_correct_callee["png_gamma_8bit_correct"]
    png_init_read_transformations -->|"call"| png_gamma_8bit_correct_callee
    png_gamma_significant_callee["png_gamma_significant"]
    png_init_read_transformations -->|"call"| png_gamma_significant_callee
    png_gamma_8bit_correct_callee["png_gamma_8bit_correct"]
    png_init_read_transformations -->|"call"| png_gamma_8bit_correct_callee
    png_gamma_8bit_correct_callee["png_gamma_8bit_correct"]
    png_init_read_transformations -->|"call"| png_gamma_8bit_correct_callee
    png_gamma_8bit_correct_callee["png_gamma_8bit_correct"]
    png_init_read_transformations -->|"call"| png_gamma_8bit_correct_callee
    png_gamma_significant_callee["png_gamma_significant"]
    png_init_read_transformations -->|"call"| png_gamma_significant_callee
    png_error_callee["png_error"]
    png_init_read_transformations -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_init_read_transformations` | `—` | `0x319130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_muldiv` | `—` | `0x32d2b0` | `0x39a320` | No | Yes | png_muldiv |
| `png_gamma_significant` | `—` | `0x31cf40` | `0x39a32c` | No | Yes | png_gamma_significant |
| `png_reciprocal` | `—` | `0x32bfc0` | `0x39a344` | No | Yes | png_reciprocal |
| `png_reciprocal` | `—` | `0x32bfc0` | `0x39a358` | No | Yes | png_reciprocal |
| `png_gamma_significant` | `—` | `0x31cf40` | `0x39a3d8` | No | Yes | png_gamma_significant |
| `png_colorspace_set_rgb_coefficients` | `—` | `0x31c620` | `0x39a404` | No | Yes | png_colorspace_set_rgb_coefficients |
| `png_gamma_significant` | `—` | `0x31cf40` | `0x39a734` | No | Yes | png_gamma_significant |
| `png_gamma_significant` | `—` | `0x31cf40` | `0x39a740` | No | Yes | png_gamma_significant |
| `png_gamma_significant` | `—` | `0x31cf40` | `0x39a75c` | No | Yes | png_gamma_significant |
| `png_gamma_significant` | `—` | `0x31cf40` | `0x39a858` | No | Yes | png_gamma_significant |
| `png_gamma_significant` | `—` | `0x31cf40` | `0x39a864` | No | Yes | png_gamma_significant |
| `png_build_gamma_table` | `—` | `0x326f00` | `0x39a874` | No | Yes | png_build_gamma_table |
| `png_warning` | `—` | `0x323ee0` | `0x39a904` | No | Yes | png_warning |
| `png_reciprocal` | `—` | `0x32bfc0` | `0x39a99c` | No | Yes | png_reciprocal |
| `png_reciprocal` | `—` | `0x32bfc0` | `0x39a9ac` | No | Yes | png_reciprocal |
| `png_reciprocal2` | `—` | `0x31d080` | `0x39a9c0` | No | Yes | png_reciprocal2 |
| `png_gamma_significant` | `—` | `0x31cf40` | `0x39a9cc` | No | Yes | png_gamma_significant |
| `png_gamma_significant` | `—` | `0x31cf40` | `0x39a9d8` | No | Yes | png_gamma_significant |
| `png_gamma_correct` | `—` | `0x320540` | `0x39a9f0` | No | Yes | png_gamma_correct |
| `png_gamma_correct` | `—` | `0x320540` | `0x39aa08` | No | Yes | png_gamma_correct |
| `png_gamma_correct` | `—` | `0x320540` | `0x39aa60` | No | Yes | png_gamma_correct |
| `png_gamma_correct` | `—` | `0x320540` | `0x39aa74` | No | Yes | png_gamma_correct |
| `png_gamma_correct` | `—` | `0x320540` | `0x39aa88` | No | Yes | png_gamma_correct |
| `png_gamma_correct` | `—` | `0x320540` | `0x39aaa0` | No | Yes | png_gamma_correct |
| `png_gamma_correct` | `—` | `0x320540` | `0x39aab4` | No | Yes | png_gamma_correct |
| `png_gamma_correct` | `—` | `0x320540` | `0x39aac8` | No | Yes | png_gamma_correct |
| `png_reciprocal` | `—` | `0x32bfc0` | `0x39aaec` | No | Yes | png_reciprocal |
| `png_reciprocal2` | `—` | `0x31d080` | `0x39ab00` | No | Yes | png_reciprocal2 |
| `png_gamma_significant` | `—` | `0x31cf40` | `0x39ab0c` | No | Yes | png_gamma_significant |
| `png_gamma_8bit_correct` | `—` | `0x319140` | `0x39ab20` | No | Yes | png_gamma_8bit_correct |
| `png_gamma_8bit_correct` | `—` | `0x319140` | `0x39ab34` | No | Yes | png_gamma_8bit_correct |
| `png_gamma_8bit_correct` | `—` | `0x319140` | `0x39ab48` | No | Yes | png_gamma_8bit_correct |
| `png_gamma_significant` | `—` | `0x31cf40` | `0x39ab60` | No | Yes | png_gamma_significant |
| `png_gamma_8bit_correct` | `—` | `0x319140` | `0x39ab74` | No | Yes | png_gamma_8bit_correct |
| `png_gamma_8bit_correct` | `—` | `0x319140` | `0x39ab88` | No | Yes | png_gamma_8bit_correct |
| `png_gamma_8bit_correct` | `—` | `0x319140` | `0x39ab9c` | No | Yes | png_gamma_8bit_correct |
| `png_gamma_significant` | `—` | `0x31cf40` | `0x39ae00` | No | Yes | png_gamma_significant |
| `png_error` | `—` | `0x32b3a0` | `0x39ae18` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d948` | — | — | DATA | No | Yes |
| `0x31913c` | png_init_read_transformations | — | COMPUTED_CALL | Yes | Yes |
| `0x86a2d0` | — | — | INDIRECTION | No | Yes |
| `0x8953e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | png_init_read_transformations | — | WRITE | Yes | Yes |
