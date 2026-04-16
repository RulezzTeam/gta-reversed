# Function: `png_image_read_colormap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x395f54` |
| **Signature** | `int png_image_read_colormap(png_voidp argument)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1184 |
| **Body Range** | `0x395f54` .. `0x3971d3` |

## Function Metadata

**Comment:**

pngread.c:2084
DWARF DIE: 176fc0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x395f54
 * Signature: int png_image_read_colormap(png_voidp argument)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_rgb_to_gray_fixed @ 0x3267c0 | (global)
 * CALLEE: png_create_colormap_entry @ 0x397988 | (global)
 * CALLEE: png_set_background_fixed @ 0x31a090 | (global)
 * CALLEE: make_rgb_colormap @ 0x398058 | (global)
 * CALLEE: memcmp @ 0x32c6e0 | <EXTERNAL>
 * CALLEE: decode_gamma @ 0x398188 | (global)
 * CALLEE: png_set_tRNS_to_alpha @ 0x31ad90 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * CALLEE: make_ga_colormap @ 0x397eec | (global)
 * CALLEE: png_gamma_significant @ 0x31cf40 | (global)
 * CALLEE: png_gamma_16bit_correct @ 0x325510 | (global)
 * CALLEE: png_set_packing @ 0x3224c0 | (global)
 * CALLEE: png_set_alpha_mode_fixed @ 0x32fd60 | (global)
 * CALLEE: png_set_scale_16 @ 0x31d430 | (global)
 * TYPE: byte | byte
 * TYPE: ushort | ushort
 * TYPE: ulong | ulong
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef png_uint_16 word | typedef png_uint_16 word
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: undefined4 | undefined4
 * TYPE: png_byte * | png_byte
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: long | long
 * TYPE: typedef png_color_16 png_color_16_struct | typedef png_color_16 png_color_16_struct
 */

/* pngread.c:2084
   DWARF DIE: 176fc0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_image_read_colormap(png_voidp argument)

{
  ulong uVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  png_uint_16 pVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  png_uint_32 pVar11;
  int iVar12;
  uint uVar13;
  png_uint_32 green;
  png_uint_32 blue;
  png_uint_32 alpha;
  int iVar14;
  byte *pbVar15;
  png_fixed_point pVar16;
  png_uint_32 pVar17;
  png_uint_32 pVar18;
  undefined4 uVar19;
  ulong uVar20;
  uint uVar21;
  undefined8 *puVar22;
  png_byte *ppVar23;
  uint uVar24;
  png_bytep ppVar25;
  long lVar26;
  png_structrp png_ptr;
  uint local_84;
  uint local_80;
  uint local_7c;
  png_color_16 local_70;
  
                    /* Unresolved local var: png_imagep image@[???]
                       Unresolved local var: png_uint_32 output_format@[???]
                       Unresolved local var: png_structrp png_ptr@[???]
                       Unresolved local var: int expand_tRNS@[???]
                       Unresolved local var: uint background_index@[???]
                       Unresolved local var: uint data_encoding@[???]
                       Unresolved local var: png_uint_32 back_g@[???]
                       Unresolved local var: uint cmap_entries@[???]
                       Unresolved local var: uint output_processing@[???]
                       Unresolved local var: png_uint_32 back_r@[???]
                       Unresolved local var: png_uint_32 back_b@[???]
                       Unresolved local var: png_image_read_control * display@[???]
                       Unresolved local var: int output_encoding@[???] */
  puVar22 = *(undefined8 **)argument;
  uVar21 = *(uint *)((long)puVar22 + 0x14);
  png_ptr = *(png_structrp *)*puVar22;
  uVar24 = uVar21 & 4;
  bVar2 = png_ptr->color_type;
  if ((bVar2 >> 2 & 1) == 0) {
    if (((uVar21 & 1) != 0) || (png_ptr->num_trans == 0)) goto LAB_00395fb4;
LAB_00395f9c:
    if (uVar24 == 0) {
      pbVar15 = *(byte **)((long)argument + 0x20);
      if (pbVar15 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"background color must be supplied to remove alpha/transparency");
      }
      local_7c = (uint)pbVar15[1];
      local_84 = local_7c;
      local_80 = local_7c;
      if ((uVar21 >> 1 & 1) != 0) {
        local_84 = (uint)pbVar15[2];
        local_80 = (uint)*pbVar15;
      }
    }
    else {
      local_84 = 0;
      local_7c = 0;
      local_80 = 0;
    }
  }
  else {
    if ((uVar21 & 1) == 0) goto LAB_00395f9c;
LAB_00395fb4:
    local_84 = 0xffff;
    local_7c = local_84;
    local_80 = local_84;
    if (uVar24 == 0) {
      local_84 = 0xff;
      local_7c = local_84;
      local_80 = local_84;
    }
  }
  uVar3 = (png_ptr->colorspace).flags;
  if ((uVar3 & 1) == 0) {
    if ((png_ptr->bit_depth != '\x10') || (pVar16 = 100000, (*(byte *)(puVar22 + 3) >> 2 & 1) != 0))
    {
      pVar16 = 0xb18f;
    }
    (png_ptr->colorspace).gamma = pVar16;
    (png_ptr->colorspace).flags = uVar3 | 1;
  }
  if (6 < bVar2) {
switchD_0039602c_caseD_1:
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"invalid PNG color type");
  }
  uVar6 = uVar21 >> 2 & 1;
  iVar14 = uVar6 + 1;
  switch(bVar2) {
  case 0:
    if (png_ptr->bit_depth < 9) {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: uint trans@[???]
                       Unresolved local var: uint back_alpha@[???]
                       Unresolved local var: uint i@[???]
                       Unresolved local var: uint val@[???]
                       Unresolved local var: uint step@[???] */
      uVar6 = 1 << (ulong)(png_ptr->bit_depth & 0x1f);
      if (*(uint *)((long)puVar22 + 0x1c) < uVar6) {
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"gray[8] color-map: too few entries");
      }
      if (png_ptr->num_trans == 0) {
        pVar17 = 0;
        uVar13 = 0x100;
      }
      else {
        uVar13 = (uint)(png_ptr->trans_color).gray;
        pVar17 = 0xffff;
        if (uVar24 == 0) {
          pVar17 = 0xff;
        }
        if ((uVar21 & 1) != 0) {
          pVar17 = 0;
        }
      }
      uVar24 = 0;
      pVar11 = 0;
      uVar21 = 0;
      if (uVar6 - 1 != 0) {
        uVar21 = 0xff / (uVar6 - 1);
      }
      do {
        uVar7 = uVar13;
        pVar18 = local_80;
        green = local_7c;
        blue = local_84;
        alpha = pVar17;
        iVar12 = iVar14;
        if (uVar13 != uVar24) {
          uVar7 = uVar24;
          pVar18 = pVar11;
          green = pVar11;
          blue = pVar11;
          alpha = 0xff;
          iVar12 = 3;
        }
        png_create_colormap_entry(argument,uVar7,pVar18,green,blue,alpha,iVar12);
        uVar24 = uVar24 + 1;
        pVar11 = pVar11 + uVar21;
      } while (uVar24 < uVar6);
      goto LAB_00396d0c;
    }
    if (*(uint *)((long)puVar22 + 0x1c) < 0x100) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"gray[16] color-map: too few entries");
    }
    pVar17 = 0;
    do {
                    /* Begin: inline int make_gray_colormap(png_image_read_control * display)
                       Unresolved local var: uint i@[???] */
      png_create_colormap_entry(argument,pVar17,pVar17,pVar17,pVar17,0xff,1);
      pVar17 = pVar17 + 1;
    } while (pVar17 != 0x100);
    if (png_ptr->num_trans == 0) {
LAB_00396684:
      uVar19 = 0;
      pVar17 = 0x100;
      uVar6 = 0x100;
      goto LAB_00397020;
    }
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: uint back_alpha@[???] */
    if ((uVar21 & 1) == 0) {
      if ((local_7c == local_84) && (local_80 == local_7c)) {
                    /* Begin: lexical_block_8_0
                       Unresolved local var: png_color_16 c@[???]
                       Unresolved local var: png_uint_32 gray@[???] */
        uVar21 = local_84;
        if (uVar24 != 0) {
          uVar24 = local_84 * 0xff >> 0xf;
          uVar21 = (uint)png_sRGB_base[uVar24] +
                   ((local_84 * 0xff & 0x7fff) * (uint)png_sRGB_delta[uVar24] >> 0xc) >> 8 & 0xff;
          png_create_colormap_entry(argument,uVar21,local_84,local_84,local_84,0xffff,2);
        }
        local_70.gray = (png_uint_16)uVar21;
        goto LAB_003961bc;
      }
      pVar17 = 0xffff;
      if (uVar24 == 0) {
        pVar17 = 0xff;
      }
    }
    else {
      pVar17 = 0;
    }
    uVar6 = 0xfe;
    png_create_colormap_entry(argument,0xfe,local_80,local_7c,local_84,pVar17,iVar14);
    pVar11 = 0x100;
    uVar19 = 2;
LAB_00396ed0:
    pVar5 = png_ptr->num_trans;
joined_r0x00396534:
    iVar12 = 1;
    pVar17 = uVar6;
joined_r0x003965ac:
    uVar6 = pVar11;
    if ((pVar5 != 0) && ((png_ptr->color_type >> 2 & 1) == 0)) {
      png_set_tRNS_to_alpha(png_ptr);
      goto joined_r0x00396e90;
    }
    if (iVar12 != 3) goto LAB_00396550;
    break;
  default:
    goto switchD_0039602c_caseD_1;
  case 2:
  case 6:
    if ((uVar21 >> 1 & 1) == 0) {
      png_set_rgb_to_gray_fixed(png_ptr,1,-1,-1);
      if (png_ptr->color_type == '\x06') {
        if ((uVar21 & 1) != 0) {
LAB_00396580:
          if (*(uint *)((long)puVar22 + 0x1c) < 0x100) {
                    /* WARNING: Subroutine does not return */
            png_error(png_ptr,"rgb[ga] color-map: too few entries");
          }
          pVar11 = make_ga_colormap(argument);
          iVar12 = 1;
          pVar17 = 0xe7;
          uVar19 = 1;
          pVar5 = png_ptr->num_trans;
          goto joined_r0x003965ac;
        }
      }
      else if (((uVar21 & 1) != 0) && (png_ptr->num_trans != 0)) goto LAB_00396580;
      if (*(uint *)((long)puVar22 + 0x1c) < 0x100) {
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"rgb[gray] color-map: too few entries");
      }
                    /* Begin: inline int png_gamma_not_sRGB(png_fixed_point g) */
      if (((png_ptr->color_type == '\x06') || (png_ptr->num_trans != 0)) &&
         ((iVar12 = (png_ptr->colorspace).gamma, 99999 < iVar12 ||
          ((iVar12 != 0 && (iVar12 = png_gamma_significant((iVar12 * 0xb + 2) / 5), iVar12 != 0)))))
         ) {
        pVar17 = 0;
        iVar12 = 3;
        do {
                    /* Begin: inline int make_gray_file_colormap(png_image_read_control * display)
                       Unresolved local var: uint i@[???] */
          png_create_colormap_entry(argument,pVar17,pVar17,pVar17,pVar17,0xff,3);
          pVar17 = pVar17 + 1;
        } while (pVar17 != 0x100);
      }
      else {
        pVar17 = 0;
        iVar12 = 1;
        do {
                    /* Begin: inline int make_gray_colormap(png_image_read_control * display)
                       Unresolved local var: uint i@[???] */
          png_create_colormap_entry(argument,pVar17,pVar17,pVar17,pVar17,0xff,1);
          pVar17 = pVar17 + 1;
        } while (pVar17 != 0x100);
      }
      if ((png_ptr->color_type == '\x06') || (png_ptr->num_trans != 0)) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: png_uint_32 gray@[???]
                       Unresolved local var: png_color_16 c@[???] */
        if (iVar12 == 3) {
          uVar24 = local_7c;
          if (uVar6 == 0) {
            uVar24 = (uint)png_sRGB_table[local_7c];
          }
          pVar5 = png_gamma_16bit_correct(uVar24,(png_ptr->colorspace).gamma);
          uVar24 = (uint)pVar5 * 0xff + 0x807f >> 0x10;
LAB_00396c6c:
          png_create_colormap_entry(argument,uVar24,local_7c,local_7c,local_7c,0,iVar14);
          local_7c = uVar24;
        }
        else if (uVar24 != 0) {
          uVar24 = local_7c * 0xff >> 0xf;
          uVar24 = (uint)png_sRGB_base[uVar24] +
                   ((local_7c * 0xff & 0x7fff) * (uint)png_sRGB_delta[uVar24] >> 0xc) >> 8 & 0xff;
          iVar14 = 2;
          goto LAB_00396c6c;
        }
        local_70.index = '\0';
        local_70.red = (png_uint_16)local_7c;
        local_70.green = local_70.red;
        local_70.blue = local_70.red;
        local_70.gray = local_70.red;
        png_set_background_fixed(png_ptr,&local_70,1,0,0);
        uVar19 = 0;
        pVar17 = 0x100;
        pVar5 = png_ptr->num_trans;
        pVar11 = 0x100;
        goto joined_r0x003965ac;
      }
      uVar19 = 0;
      uVar6 = 0x100;
      pVar17 = 0x100;
joined_r0x00396e90:
      if (iVar12 == 3) break;
LAB_00396550:
      if (iVar12 != 1) {
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"bad data option (internal error)");
      }
    }
    else if ((bVar2 == 6) || (png_ptr->num_trans != 0)) {
      if ((uVar21 & 1) != 0) {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: png_uint_32 r@[???] */
        if (*(uint *)((long)puVar22 + 0x1c) < 0xf4) {
                    /* WARNING: Subroutine does not return */
          png_error(png_ptr,"rgb+alpha color-map: too few entries");
        }
        uVar6 = make_rgb_colormap(argument);
        png_create_colormap_entry(argument,uVar6,0xff,0xff,0xff,0,1);
        uVar24 = 0;
        pVar17 = uVar6 + 1;
        do {
                    /* Begin: lexical_block_5_0
                       Unresolved local var: png_uint_32 g@[???]
                       Begin: lexical_block_5_0_0
                       Unresolved local var: png_uint_32 b@[???] */
          png_create_colormap_entry(argument,pVar17,uVar24,0,0,0x80,1);
          png_create_colormap_entry(argument,pVar17 + 1,uVar24,0,0x7f,0x80,1);
          png_create_colormap_entry(argument,pVar17 + 2,uVar24,0,0xff,0x80,1);
          png_create_colormap_entry(argument,pVar17 + 3,uVar24,0x7f,0,0x80,1);
          png_create_colormap_entry(argument,pVar17 + 4,uVar24,0x7f,0x7f,0x80,1);
          png_create_colormap_entry(argument,pVar17 + 5,uVar24,0x7f,0xff,0x80,1);
          png_create_colormap_entry(argument,pVar17 + 6,uVar24,0xff,0,0x80,1);
          png_create_colormap_entry(argument,pVar17 + 7,uVar24,0xff,0x7f,0x80,1);
          png_create_colormap_entry(argument,pVar17 + 8,uVar24,0xff,0xff,0x80,1);
          uVar24 = uVar24 << 1 | 0x7f;
          pVar17 = pVar17 + 9;
        } while (uVar24 < 0x100);
        pVar11 = uVar6 + 0x1c;
        uVar19 = 4;
        goto LAB_00396ed0;
      }
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: png_uint_32 r@[???]
                       Unresolved local var: png_uint_32 g@[???]
                       Unresolved local var: png_uint_32 b@[???]
                       Unresolved local var: uint sample_size@[???] */
      if (*(uint *)((long)puVar22 + 0x1c) < 0xf4) {
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"rgb-alpha color-map: too few entries");
      }
      uVar21 = iVar14 * ((uVar21 & 3) + 1);
      uVar6 = make_rgb_colormap(argument);
      png_create_colormap_entry(argument,uVar6,local_80,local_7c,local_84,0,iVar14);
      uVar8 = local_7c;
      uVar7 = local_7c;
      uVar13 = local_80;
      if (uVar24 != 0) {
        uVar24 = local_80 * 0xff >> 0xf;
        uVar7 = local_7c * 0xff >> 0xf;
        uVar8 = local_84 * 0xff >> 0xf;
        uVar13 = (uint)png_sRGB_base[uVar24] +
                 ((local_80 * 0xff & 0x7fff) * (uint)png_sRGB_delta[uVar24] >> 0xc) >> 8 & 0xff;
        uVar7 = (uint)png_sRGB_base[uVar7] +
                ((local_7c * 0xff & 0x7fff) * (uint)png_sRGB_delta[uVar7] >> 0xc) >> 8 & 0xff;
        uVar8 = (uint)png_sRGB_base[uVar8] +
                ((local_84 * 0xff & 0x7fff) * (uint)png_sRGB_delta[uVar8] >> 0xc) >> 8 & 0xff;
      }
      iVar12 = memcmp((void *)(*(long *)((long)argument + 0x18) + (ulong)(uVar6 * uVar21)),
                      (void *)(*(long *)((long)argument + 0x18) +
                              (ulong)((((uVar13 * 5 + 0x82 >> 8) * 6 + (uVar7 * 5 + 0x82 >> 8)) * 6
                                       + (uVar8 * 5 + 0x82 >> 8) & 0xff) * uVar21)),(ulong)uVar21);
      if (iVar12 != 0) {
        uVar24 = 0;
        pVar17 = uVar6 + 1;
        do {
          uVar21 = 0;
          pVar11 = pVar17;
          do {
            uVar13 = 0;
            pVar18 = pVar11;
            do {
                    /* Begin: inline png_uint_32 png_colormap_compose(png_image_read_control *
                       display, png_uint_32 foreground, int foreground_encoding, png_uint_32 alpha,
                       png_uint_32 background, int encoding)
                       Unresolved local var: png_uint_32 f@[???]
                       Unresolved local var: png_uint_32 b@[???] */
              uVar7 = decode_gamma(argument,uVar24,1);
              uVar8 = decode_gamma(argument,local_80,iVar14);
              uVar7 = uVar8 * 0x7f + uVar7 * 0x80;
              if (iVar14 == 2) {
                uVar7 = uVar7 * 0x101 + (uVar7 * 0x101 >> 0x10) + 0x8000 >> 0x10;
              }
              else {
                uVar7 = (uint)png_sRGB_base[uVar7 >> 0xf] +
                        ((uVar7 & 0x7fff) * (uint)png_sRGB_delta[uVar7 >> 0xf] >> 0xc) >> 8 & 0xff;
              }
                    /* Begin: inline png_uint_32 png_colormap_compose(png_image_read_control *
                       display, png_uint_32 foreground, int foreground_encoding, png_uint_32 alpha,
                       png_uint_32 background, int encoding)
                       Unresolved local var: png_uint_32 f@[???]
                       Unresolved local var: png_uint_32 b@[???] */
              uVar8 = decode_gamma(argument,uVar21,1);
              uVar9 = decode_gamma(argument,local_7c,iVar14);
              uVar8 = uVar9 * 0x7f + uVar8 * 0x80;
              if (iVar14 == 2) {
                uVar8 = uVar8 * 0x101 + (uVar8 * 0x101 >> 0x10) + 0x8000 >> 0x10;
              }
              else {
                uVar8 = (uint)png_sRGB_base[uVar8 >> 0xf] +
                        ((uVar8 & 0x7fff) * (uint)png_sRGB_delta[uVar8 >> 0xf] >> 0xc) >> 8 & 0xff;
              }
                    /* Begin: inline png_uint_32 png_colormap_compose(png_image_read_control *
                       display, png_uint_32 foreground, int foreground_encoding, png_uint_32 alpha,
                       png_uint_32 background, int encoding)
                       Unresolved local var: png_uint_32 f@[???]
                       Unresolved local var: png_uint_32 b@[???] */
              uVar9 = decode_gamma(argument,uVar13,1);
              uVar10 = decode_gamma(argument,local_84,iVar14);
              uVar9 = uVar10 * 0x7f + uVar9 * 0x80;
              if (iVar14 == 2) {
                uVar9 = uVar9 * 0x101 + (uVar9 * 0x101 >> 0x10) + 0x8000 >> 0x10;
              }
              else {
                uVar9 = (uint)png_sRGB_base[uVar9 >> 0xf] +
                        ((uVar9 & 0x7fff) * (uint)png_sRGB_delta[uVar9 >> 0xf] >> 0xc) >> 8 & 0xff;
              }
              png_create_colormap_entry(argument,pVar18,uVar7,uVar8,uVar9,0,iVar14);
              uVar13 = uVar13 << 1 | 0x7f;
              pVar18 = pVar18 + 1;
            } while (uVar13 < 0x100);
            uVar21 = uVar21 << 1 | 0x7f;
            pVar11 = pVar11 + 3;
          } while (uVar21 < 0x100);
          uVar24 = uVar24 << 1 | 0x7f;
          pVar17 = pVar17 + 9;
        } while (uVar24 < 0x100);
        uVar19 = 4;
        pVar11 = uVar6 + 0x1c;
        pVar5 = png_ptr->num_trans;
        goto joined_r0x00396534;
      }
                    /* Begin: lexical_block_4_3
                       Unresolved local var: png_color_16 c@[???] */
      local_70.index = '\0';
      local_70.red = (png_uint_16)local_80;
      local_70.green = (png_uint_16)local_7c;
      local_70.blue = (png_uint_16)local_84;
      local_70.gray = local_70.green;
      png_set_background_fixed(png_ptr,&local_70,1,0,0);
      uVar19 = 3;
      pVar17 = 0x100;
    }
    else {
      if (*(uint *)((long)puVar22 + 0x1c) < 0xd8) {
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"rgb color-map: too few entries");
      }
      uVar6 = make_rgb_colormap(argument);
      uVar19 = 3;
      pVar17 = 0x100;
    }
    goto LAB_00397020;
  case 3:
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: uint num_trans@[???]
                       Unresolved local var: png_const_bytep trans@[???]
                       Unresolved local var: uint i@[???]
                       Unresolved local var: png_const_colorp colormap@[???]
                       Unresolved local var: int do_background@[???] */
    if ((ulong)png_ptr->num_trans == 0) {
      ppVar25 = (png_bytep)0x0;
    }
    else {
      ppVar25 = png_ptr->trans_alpha;
    }
    uVar6 = (uint)png_ptr->num_palette;
    if (0xff < uVar6) {
      uVar6 = 0x100;
    }
    if (*(uint *)((long)puVar22 + 0x1c) < uVar6) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"palette color-map: too few entries");
    }
    if (uVar6 != 0) {
      uVar20 = 0;
      uVar1 = 0;
      if (ppVar25 != (png_bytep)0x0) {
        uVar1 = (ulong)png_ptr->num_trans;
      }
      ppVar23 = &png_ptr->palette->green;
      do {
        if ((((uVar21 & 1) == 0 && ppVar25 != (png_bytep)0x0) && uVar20 < uVar1) &&
           (bVar2 = ppVar25[uVar20], bVar2 != 0xff)) {
          iVar12 = iVar14;
          if (bVar2 == 0) {
            uVar13 = 0;
            uVar7 = local_80;
            uVar8 = local_7c;
            uVar9 = local_84;
          }
          else {
                    /* Begin: inline png_uint_32 png_colormap_compose(png_image_read_control *
                       display, png_uint_32 foreground, int foreground_encoding, png_uint_32 alpha,
                       png_uint_32 background, int encoding)
                       Unresolved local var: png_uint_32 f@[???]
                       Unresolved local var: png_uint_32 b@[???] */
            uVar13 = decode_gamma(argument,(uint)((png_color *)(ppVar23 + -1))->red,3);
            uVar7 = decode_gamma(argument,local_80,iVar14);
            uVar13 = uVar13 * bVar2 + uVar7 * (bVar2 ^ 0xff);
            if (iVar14 == 2) {
              uVar7 = uVar13 * 0x101 + (uVar13 * 0x101 >> 0x10) + 0x8000 >> 0x10;
            }
            else {
              uVar7 = (uint)png_sRGB_base[uVar13 >> 0xf] +
                      ((uVar13 & 0x7fff) * (uint)png_sRGB_delta[uVar13 >> 0xf] >> 0xc) >> 8 & 0xff;
            }
            bVar2 = ppVar25[uVar20];
                    /* Begin: inline png_uint_32 png_colormap_compose(png_image_read_control *
                       display, png_uint_32 foreground, int foreground_encoding, png_uint_32 alpha,
                       png_uint_32 background, int encoding)
                       Unresolved local var: png_uint_32 f@[???]
                       Unresolved local var: png_uint_32 b@[???] */
            uVar13 = decode_gamma(argument,(uint)*ppVar23,3);
            uVar8 = decode_gamma(argument,local_7c,iVar14);
            uVar13 = uVar13 * bVar2 + uVar8 * (bVar2 ^ 0xff);
            if (iVar14 == 2) {
              uVar8 = uVar13 * 0x101 + (uVar13 * 0x101 >> 0x10) + 0x8000 >> 0x10;
            }
            else {
              uVar8 = (uint)png_sRGB_base[uVar13 >> 0xf] +
                      ((uVar13 & 0x7fff) * (uint)png_sRGB_delta[uVar13 >> 0xf] >> 0xc) >> 8 & 0xff;
            }
            bVar2 = ppVar25[uVar20];
                    /* Begin: inline png_uint_32 png_colormap_compose(png_image_read_control *
                       display, png_uint_32 foreground, int foreground_encoding, png_uint_32 alpha,
                       png_uint_32 background, int encoding)
                       Unresolved local var: png_uint_32 f@[???]
                       Unresolved local var: png_uint_32 b@[???] */
            uVar13 = decode_gamma(argument,(uint)ppVar23[1],3);
            uVar9 = decode_gamma(argument,local_84,iVar14);
            uVar13 = uVar13 * bVar2 + uVar9 * (bVar2 ^ 0xff);
            if (iVar14 == 2) {
              uVar9 = uVar13 * 0x101 + (uVar13 * 0x101 >> 0x10) + 0x8000 >> 0x10;
            }
            else {
              uVar9 = (uint)png_sRGB_base[uVar13 >> 0xf] +
                      ((uVar13 & 0x7fff) * (uint)png_sRGB_delta[uVar13 >> 0xf] >> 0xc) >> 8 & 0xff;
            }
            bVar2 = ppVar25[uVar20];
            uVar13 = (uint)CONCAT11(bVar2,bVar2);
            if (uVar24 == 0) {
              uVar13 = (uint)bVar2;
            }
          }
        }
        else {
          if (uVar20 < uVar1) {
            uVar13 = (uint)ppVar25[uVar20];
          }
          else {
            uVar13 = 0xff;
          }
          uVar7 = (uint)((png_color *)(ppVar23 + -1))->red;
          uVar8 = (uint)*ppVar23;
          uVar9 = (uint)ppVar23[1];
          iVar12 = 3;
        }
        png_create_colormap_entry(argument,(png_uint_32)uVar20,uVar7,uVar8,uVar9,uVar13,iVar12);
        uVar20 = uVar20 + 1;
        ppVar23 = ppVar23 + 3;
      } while (uVar20 < uVar6);
    }
LAB_00396d0c:
    if (png_ptr->bit_depth < 8) {
      png_set_packing(png_ptr);
    }
    uVar19 = 0;
    pVar17 = 0x100;
    break;
  case 4:
    if ((uVar21 & 1) == 0) {
      if (((uVar21 >> 1 & 1) == 0) || ((local_7c == local_84 && (local_80 == local_7c)))) {
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: png_uint_32 gray@[???]
                       Unresolved local var: png_color_16 c@[???] */
        if (*(uint *)((long)puVar22 + 0x1c) < 0x100) {
                    /* WARNING: Subroutine does not return */
          png_error(png_ptr,"gray-alpha color-map: too few entries");
        }
        pVar17 = 0;
        do {
                    /* Begin: inline int make_gray_colormap(png_image_read_control * display)
                       Unresolved local var: uint i@[???] */
          png_create_colormap_entry(argument,pVar17,pVar17,pVar17,pVar17,0xff,1);
          pVar17 = pVar17 + 1;
        } while (pVar17 != 0x100);
        uVar21 = local_7c;
        if (uVar24 != 0) {
          uVar24 = local_7c * 0xff >> 0xf;
          uVar21 = (uint)png_sRGB_base[uVar24] +
                   ((local_7c * 0xff & 0x7fff) * (uint)png_sRGB_delta[uVar24] >> 0xc) >> 8 & 0xff;
          png_create_colormap_entry(argument,uVar21,local_7c,local_7c,local_7c,0xffff,2);
        }
        local_70.gray = (png_uint_16)uVar21;
LAB_003961bc:
        local_70.index = '\0';
        local_70.red = local_70.gray;
        local_70.green = local_70.gray;
        local_70.blue = local_70.gray;
        png_set_background_fixed(png_ptr,&local_70,1,0,0);
        goto LAB_00396684;
      }
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: png_uint_32 a@[???] */
      if (*(uint *)((long)puVar22 + 0x1c) < 0x100) {
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"ga-alpha color-map: too few entries");
      }
      uVar20 = 0x73;
      pVar17 = 0;
      do {
                    /* Begin: lexical_block_11_0
                       Unresolved local var: png_uint_32 gray@[???] */
        iVar12 = (int)(uVar20 * 0x1bb4a405 >> 0x20);
        uVar21 = iVar12 + ((uint)((int)uVar20 - iVar12) >> 1) >> 7;
        pVar11 = pVar17 + 1;
        png_create_colormap_entry(argument,pVar17,uVar21,uVar21,uVar21,0xff,1);
        uVar20 = (ulong)((int)uVar20 + 0x100);
        pVar17 = pVar11;
      } while (pVar11 != 0xe7);
      pVar17 = 0xffff;
      if (uVar24 == 0) {
        pVar17 = 0xff;
      }
      png_create_colormap_entry(argument,0xe7,local_80,local_7c,local_84,pVar17,iVar14);
      if (uVar6 == 0) {
        local_80 = (uint)png_sRGB_table[local_80];
        local_7c = (uint)png_sRGB_table[local_7c];
        local_84 = (uint)png_sRGB_table[local_84];
      }
      pVar17 = 0xe8;
      iVar14 = 1;
      do {
                    /* Begin: lexical_block_11_1 - Disjoint
                       Unresolved local var: png_uint_32 alpha@[???]
                       Unresolved local var: png_uint_32 back_rx@[???]
                       Unresolved local var: png_uint_32 back_gx@[???]
                       Unresolved local var: uint g@[???]
                       Unresolved local var: png_uint_32 back_bx@[???] */
        iVar12 = iVar14 * -0x33 + 0xff;
        lVar26 = 0;
        pVar11 = pVar17;
        do {
                    /* Begin: lexical_block_11_1_0
                       Unresolved local var: png_uint_32 gray@[???] */
          iVar4 = iVar14 * 0x33 * (uint)*(ushort *)((long)png_sRGB_table + lVar26);
          uVar24 = iVar4 + iVar12 * local_80;
          uVar13 = uVar24 >> 0xf;
          uVar21 = iVar4 + iVar12 * local_7c;
          uVar6 = iVar4 + iVar12 * local_84;
          uVar7 = uVar6 >> 0xf;
          uVar8 = uVar21 >> 0xf;
          png_create_colormap_entry
                    (argument,pVar11,
                     (uint)png_sRGB_base[uVar13] +
                     ((uVar24 & 0x7fff) * (uint)png_sRGB_delta[uVar13] >> 0xc) >> 8 & 0xff,
                     (uint)png_sRGB_base[uVar8] +
                     ((uVar21 & 0x7fff) * (uint)png_sRGB_delta[uVar8] >> 0xc) >> 8 & 0xff,
                     (uint)png_sRGB_base[uVar7] +
                     ((uVar6 & 0x7fff) * (uint)png_sRGB_delta[uVar7] >> 0xc) >> 8 & 0xff,0xff,1);
          lVar26 = lVar26 + 0x66;
          pVar11 = pVar11 + 1;
        } while (lVar26 != 0x264);
        iVar14 = iVar14 + 1;
        pVar17 = pVar17 + 6;
      } while (iVar14 != 5);
      uVar6 = 0x100;
    }
    else {
      if (*(uint *)((long)puVar22 + 0x1c) < 0x100) {
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"gray+alpha color-map: too few entries");
      }
      uVar6 = make_ga_colormap(argument);
    }
    uVar19 = 1;
    pVar17 = 0xe7;
LAB_00397020:
    png_set_alpha_mode_fixed(png_ptr,0,220000);
  }
  if (8 < png_ptr->bit_depth) {
    png_set_scale_16(png_ptr);
  }
  if ((0x100 < uVar6) || (*(uint *)((long)puVar22 + 0x1c) < uVar6)) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"color map overflow (BAD internal error)");
  }
  *(uint *)((long)puVar22 + 0x1c) = uVar6;
  switch(uVar19) {
  case 0:
  case 3:
    if (pVar17 == 0x100) {
LAB_003970a4:
      *(undefined4 *)((long)argument + 0x48) = uVar19;
      return 1;
    }
    break;
  case 1:
    if (pVar17 == 0xe7) goto LAB_003970a4;
    break;
  case 2:
    if ((pVar17 == 0xfe) && (0xfe < uVar6)) goto LAB_003970a4;
    break;
  case 4:
    if (pVar17 == 0xd8) goto LAB_003970a4;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"bad processing option (internal error)");
  }
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,"bad background index (internal error)");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x395f74` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x100009f2, 8)` | Load value from memory address |
| 1 | `0x395f74` | **CAST** | `(unique, 0x100009f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x395f78` | **LOAD** | `(unique, 0x100009fa, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 3 | `0x395f78` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100009fa, 8)` | Type cast without changing bit representation |
| 4 | `0x395f7c` | **INT_ADD** | `(unique, 0x10000a0a, 8)` | `(unique, 0x10000a02, 8), (const, 0x14, 8)` | Integer addition |
| 5 | `0x395f7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x395f7c` | **CAST** | `(unique, 0x10000a02, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 7 | `0x395f7c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a0a, 8)` | Type cast without changing bit representation |
| 8 | `0x395f80` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 9 | `0x395f84` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Bitwise AND |
| 10 | `0x395f88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x395f88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x395f8c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000407, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x395f8c` | **CBRANCH** | `` | `(ram, 0x395fb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x395f8c` | **INT_RIGHT** | `(unique, 0x10000406, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x395f8c` | **INT_AND** | `(unique, 0x10000407, 1)` | `(unique, 0x10000406, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x395f90` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 17 | `0x395f90` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x395f90` | **CBRANCH** | `` | `(ram, 0x395fb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x395f94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x395f94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x395f98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 22 | `0x395f98` | **CBRANCH** | `` | `(ram, 0x395fb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x395f9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x395f9c` | **CBRANCH** | `` | `(ram, 0x39605c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x395fa0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x395fa4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x395fa8` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x395fac` | **BRANCH** | `` | `(ram, 0x395fcc, 1)` | Unconditional jump to target address |
| 29 | `0x395fac` | **COPY** | `(unique, 0x10000908, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 30 | `0x395fac` | **COPY** | `(unique, 0x10000918, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 31 | `0x395fac` | **COPY** | `(unique, 0x10000930, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 32 | `0x395fb0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 33 | `0x395fb0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x395fb0` | **CBRANCH** | `` | `(ram, 0x395f9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x395fb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x395fbc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 37 | `0x395fc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x395fc0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 39 | `0x395fc0` | **COPY** | `(unique, 0x10000924, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 40 | `0x395fc0` | **COPY** | `(unique, 0x10000928, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 41 | `0x395fc0` | **COPY** | `(unique, 0x1000093c, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 42 | `0x395fc0` | **COPY** | `(unique, 0x10000940, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 43 | `0x395fcc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x395fcc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000908, 4), (unique, 0x1000090c, 4), (unique, 0x10000910...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x395fcc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000918, 4), (unique, 0x1000091c, 4), (unique, 0x10000920...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x395fcc` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000930, 4), (unique, 0x10000934, 4), (unique, 0x10000938...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x395fcc` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(register, 0x40e0, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x395fcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000068b, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x395fd8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000408, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 50 | `0x395fd8` | **CBRANCH** | `` | `(ram, 0x396008, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x395fd8` | **INT_AND** | `(unique, 0x10000408, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 52 | `0x395fdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x395fdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x395fe0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 55 | `0x395fe4` | **CBRANCH** | `` | `(ram, 0x395ff8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x395fe8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a22, 8)` | Load value from memory address |
| 57 | `0x395fe8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x395fe8` | **CAST** | `(unique, 0x10000a22, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 59 | `0x395ff0` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x186a0, 4)` | Direct copy/assignment of a value |
| 60 | `0x395ff4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000040b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x395ff4` | **CBRANCH** | `` | `(ram, 0x395ffc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x395ff4` | **INT_RIGHT** | `(unique, 0x1000040a, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x395ff4` | **INT_AND** | `(unique, 0x1000040b, 1)` | `(unique, 0x1000040a, 1), (const, 0x1, 1)` | Bitwise AND |
| 64 | `0x395ff8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xb18f, 4)` | Direct copy/assignment of a value |
| 65 | `0x395ffc` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 66 | `0x395ffc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x53700, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x396000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b3, 8), (register, 0x4050, 4)` | Store value to memory address |
| 68 | `0x396000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x396000` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x396004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 71 | `0x396004` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(register, 0x40e0, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x396004` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006bb, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x396010` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x6, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 74 | `0x396010` | **CBRANCH** | `` | `(ram, 0x3970f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x396020` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x396020` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 77 | `0x396024` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x81f00, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x39602c` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 79 | `0x396030` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x396030` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 81 | `0x396030` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x396030` | **CBRANCH** | `` | `(ram, 0x3961d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x396044` | **CALL** | `` | `(ram, 0x3267c0, 8), (register, 0x40e0, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 84 | `0x396044` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x396044` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x396044` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x396044` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x396044` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x396048` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x396048` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x39604c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 92 | `0x396050` | **CBRANCH** | `` | `(ram, 0x396574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x396054` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 94 | `0x396054` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 95 | `0x396054` | **CBRANCH** | `` | `(ram, 0x396580, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x39605c` | **INT_ADD** | `(unique, 0x10000a1a, 8)` | `(unique, 0x10000a12, 8), (const, 0x20, 8)` | Integer addition |
| 97 | `0x39605c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x39605c` | **CAST** | `(unique, 0x10000a12, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 99 | `0x39605c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a1a, 8)` | Type cast without changing bit representation |
| 100 | `0x396060` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x396060` | **CBRANCH** | `` | `(ram, 0x397114, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x396064` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x396064` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x396064` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 105 | `0x396068` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x396068` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 107 | `0x396068` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 108 | `0x396068` | **CBRANCH** | `` | `(ram, 0x396568, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x396068` | **COPY** | `(unique, 0x10000910, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 110 | `0x396068` | **COPY** | `(unique, 0x10000920, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 111 | `0x396068` | **COPY** | `(unique, 0x10000938, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 112 | `0x396078` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x396078` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x396080` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x9, 1)` | Unsigned integer less-than (<) |
| 115 | `0x396080` | **CBRANCH** | `` | `(ram, 0x3965b4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x396088` | **INT_ADD** | `(unique, 0x10000b06, 8)` | `(unique, 0x10000afe, 8), (const, 0x1c, 8)` | Integer addition |
| 117 | `0x396088` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x396088` | **CAST** | `(unique, 0x10000afe, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 119 | `0x396088` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b06, 8)` | Type cast without changing bit representation |
| 120 | `0x396090` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 121 | `0x396090` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x396090` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 123 | `0x396090` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x3960a0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (unique, 0x4f200, 4)` | Unsigned integer less-than (<) |
| 125 | `0x3960a0` | **CBRANCH** | `` | `(ram, 0x397134, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3960b0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4f200, 4), (const, 0x1, 4)` | Integer subtraction |
| 127 | `0x3960b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 128 | `0x3960b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3960bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 130 | `0x3960bc` | **CBRANCH** | `` | `(ram, 0x396ca0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x3960c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 132 | `0x3960c0` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 133 | `0x3960c0` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(register, 0x40e0, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3960c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3960c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 136 | `0x3960c8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 137 | `0x3960cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3960cc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 139 | `0x3960cc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3960d0` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 141 | `0x3960d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x3960d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x3960d4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 144 | `0x3960e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 145 | `0x3960e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 146 | `0x3960e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3960e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 148 | `0x3960e8` | **CBRANCH** | `` | `(ram, 0x3968d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3960ec` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x3960ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3960f0` | **BRANCH** | `` | `(ram, 0x3968d8, 1)` | Unconditional jump to target address |
| 152 | `0x3960f4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 153 | `0x3960f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 154 | `0x3960f4` | **CBRANCH** | `` | `(ram, 0x396694, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 155 | `0x3960f8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 156 | `0x3960f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 157 | `0x3960f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 158 | `0x3960f8` | **CBRANCH** | `` | `(ram, 0x39610c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 159 | `0x3960fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (register, 0x40a0, 4)` | Integer equality comparison (==) |
| 160 | `0x396100` | **CBRANCH** | `` | `(ram, 0x396d7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x396104` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (register, 0x40c0, 4)` | Integer equality comparison (==) |
| 162 | `0x396108` | **CBRANCH** | `` | `(ram, 0x396d7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x39610c` | **INT_ADD** | `(unique, 0x10000a42, 8)` | `(unique, 0x10000a3a, 8), (const, 0x1c, 8)` | Integer addition |
| 164 | `0x39610c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x39610c` | **CAST** | `(unique, 0x10000a3a, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 166 | `0x39610c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a42, 8)` | Type cast without changing bit representation |
| 167 | `0x396114` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 168 | `0x396118` | **CBRANCH** | `` | `(ram, 0x3971a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 169 | `0x39611c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x396120` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x39613c` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (register, 0x4098, 4), (re...` | Direct function call |
| 172 | `0x396140` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 173 | `0x396144` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x100, 4)` | Integer inequality comparison (!=) |
| 174 | `0x396148` | **CBRANCH** | `` | `(ram, 0x396120, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x39614c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 176 | `0x39614c` | **CBRANCH** | `` | `(ram, 0x3961a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 177 | `0x39614c` | **COPY** | `(unique, 0x1000092c, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 178 | `0x396164` | **INT_MULT** | `(unique, 0x10000426, 4)` | `(register, 0x40c0, 4), (const, 0xff, 4)` | Integer multiplication |
| 179 | `0x396168` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000426, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 180 | `0x39616c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 181 | `0x39616c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000057b, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x39616c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 183 | `0x39616c` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x396170` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 185 | `0x396170` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 186 | `0x396170` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x396170` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000503, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x396174` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000426, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 189 | `0x39617c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4058, 4)` | Integer multiplication |
| 190 | `0x39617c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 191 | `0x396180` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 192 | `0x396180` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Integer addition |
| 193 | `0x396180` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 194 | `0x396184` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 195 | `0x396184` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 196 | `0x3961a0` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x81f00, 4), (reg...` | Direct function call |
| 197 | `0x3961a8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000092c, 4), (unique, 0x81f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3961ac` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x3961bc` | **COPY** | `(stack, 0xffffffffffffff90, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 200 | `0x3961bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(unique, 0x74a00, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3961bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3961d0` | **CALL** | `` | `(ram, 0x31a090, 8), (register, 0x40e0, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 203 | `0x3961d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3961d0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(unique, 0x100009cc, 2), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3961d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(unique, 0x100009d0, 2), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3961d0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(unique, 0x100009d4, 2), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3961d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3961d0` | **COPY** | `(unique, 0x100009cc, 2)` | `(stack, 0xffffffffffffff98, 2)` | Direct copy/assignment of a value |
| 209 | `0x3961d0` | **COPY** | `(unique, 0x100009d0, 2)` | `(stack, 0xffffffffffffff98, 2)` | Direct copy/assignment of a value |
| 210 | `0x3961d0` | **COPY** | `(unique, 0x100009d4, 2)` | `(stack, 0xffffffffffffff98, 2)` | Direct copy/assignment of a value |
| 211 | `0x3961d4` | **BRANCH** | `` | `(ram, 0x396684, 1)` | Unconditional jump to target address |
| 212 | `0x3961d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 213 | `0x3961dc` | **CBRANCH** | `` | `(ram, 0x3961e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x3961e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 215 | `0x3961e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x3961e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 217 | `0x3961e4` | **CBRANCH** | `` | `(ram, 0x396c78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 218 | `0x3961ec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 219 | `0x3961ec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 220 | `0x3961ec` | **CBRANCH** | `` | `(ram, 0x39674c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 221 | `0x3961f0` | **INT_ADD** | `(unique, 0x10000aa6, 8)` | `(unique, 0x10000a9e, 8), (const, 0x1c, 8)` | Integer addition |
| 222 | `0x3961f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x3961f0` | **CAST** | `(unique, 0x10000a9e, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 224 | `0x3961f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000aa6, 8)` | Type cast without changing bit representation |
| 225 | `0x3961f8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (const, 0xf4, 4)` | Unsigned integer less-than (<) |
| 226 | `0x3961f8` | **CBRANCH** | `` | `(ram, 0x397184, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 227 | `0x3961fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 228 | `0x396200` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 229 | `0x396208` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | Integer multiplication |
| 230 | `0x39620c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x398058, 8), (register, 0x4000, 8)` | Direct function call |
| 231 | `0x39620c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x39620c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x39620c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x39620c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x39620c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x396234` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (register, 0x4000, 4), (re...` | Direct function call |
| 237 | `0x396234` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x396234` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x396234` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x396234` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x396234` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x396244` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 243 | `0x396244` | **CBRANCH** | `` | `(ram, 0x3962c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 244 | `0x396244` | **COPY** | `(unique, 0x10000944, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 245 | `0x396244` | **COPY** | `(unique, 0x10000948, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 246 | `0x396244` | **COPY** | `(unique, 0x1000094c, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 247 | `0x396264` | **INT_MULT** | `(unique, 0x1000042a, 4)` | `(register, 0x40d8, 4), (const, 0xff, 4)` | Integer multiplication |
| 248 | `0x396268` | **INT_MULT** | `(unique, 0x1000042e, 4)` | `(register, 0x40c0, 4), (const, 0xff, 4)` | Integer multiplication |
| 249 | `0x39626c` | **INT_MULT** | `(unique, 0x10000432, 4)` | `(register, 0x40a0, 4), (const, 0xff, 4)` | Integer multiplication |
| 250 | `0x396270` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000042a, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 251 | `0x396274` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000042e, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 252 | `0x396278` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000432, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 253 | `0x39627c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 254 | `0x39627c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 255 | `0x39627c` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x39627c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000050b, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x396280` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 258 | `0x396280` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000583, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x396280` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 260 | `0x396280` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x396284` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 262 | `0x396284` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 263 | `0x396284` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x396284` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000513, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x396288` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 266 | `0x396288` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000058b, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x396288` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 268 | `0x396288` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x39628c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 270 | `0x39628c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000593, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x39628c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 272 | `0x39628c` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x396290` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 274 | `0x396290` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 275 | `0x396290` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x396290` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000051b, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x396294` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000042a, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 278 | `0x396298` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000042e, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 279 | `0x39629c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000432, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 280 | `0x3962a0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4068, 4)` | Integer multiplication |
| 281 | `0x3962a0` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 282 | `0x3962a4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4070, 4)` | Integer multiplication |
| 283 | `0x3962a4` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 284 | `0x3962a8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4050, 4)` | Integer multiplication |
| 285 | `0x3962a8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 286 | `0x3962ac` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 287 | `0x3962ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4080, 4), (unique, 0x7f00, 4)` | Integer addition |
| 288 | `0x3962ac` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 289 | `0x3962b0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 290 | `0x3962b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4088, 4), (unique, 0x7f00, 4)` | Integer addition |
| 291 | `0x3962b0` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 292 | `0x3962b4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 293 | `0x3962b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Integer addition |
| 294 | `0x3962b4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 295 | `0x3962b8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 296 | `0x3962b8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 297 | `0x3962bc` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 298 | `0x3962bc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 299 | `0x3962c0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 300 | `0x3962c0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 301 | `0x3962c4` | **MULTIEQUAL** | `(unique, 0x100002de, 4)` | `(unique, 0x10000944, 4), (unique, 0x81f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x3962c4` | **MULTIEQUAL** | `(unique, 0x100002e2, 4)` | `(unique, 0x10000948, 4), (unique, 0x81f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3962c4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x1000094c, 4), (unique, 0x81f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x3962c4` | **INT_MULT** | `(unique, 0x10000436, 4)` | `(register, 0x4050, 4), (const, 0x5, 4)` | Integer multiplication |
| 305 | `0x3962c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000436, 4), (const, 0x82, 4)` | Integer addition |
| 306 | `0x3962d0` | **INT_MULT** | `(unique, 0x1000043a, 4)` | `(unique, 0x100002e2, 4), (const, 0x5, 4)` | Integer multiplication |
| 307 | `0x3962d4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 308 | `0x3962d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000043a, 4), (const, 0x82, 4)` | Integer addition |
| 309 | `0x3962dc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x50c00, 4), (const, 0x6, 4)` | Integer multiplication |
| 310 | `0x3962e4` | **INT_MULT** | `(unique, 0x1000043e, 4)` | `(unique, 0x100002de, 4), (const, 0x5, 4)` | Integer multiplication |
| 311 | `0x3962e8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 312 | `0x3962e8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (unique, 0x7f00, 4)` | Integer addition |
| 313 | `0x3962ec` | **INT_ADD** | `(unique, 0x10000ab6, 8)` | `(unique, 0x10000aae, 8), (const, 0x18, 8)` | Integer addition |
| 314 | `0x3962ec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x3962ec` | **CAST** | `(unique, 0x10000aae, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 316 | `0x3962ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000ab6, 8)` | Type cast without changing bit representation |
| 317 | `0x3962f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000043e, 4), (const, 0x82, 4)` | Integer addition |
| 318 | `0x3962f4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x23d00, 4), (const, 0x6, 4)` | Integer multiplication |
| 319 | `0x3962f8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 320 | `0x3962f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (unique, 0x7f00, 4)` | Integer addition |
| 321 | `0x3962fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xff, 4)` | Bitwise AND |
| 322 | `0x396300` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4000, 4), (unique, 0x55e00, 4)` | Integer multiplication |
| 323 | `0x396300` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 324 | `0x396304` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (unique, 0x55e00, 4)` | Integer multiplication |
| 325 | `0x396304` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 326 | `0x396308` | **INT_ADD** | `(unique, 0x10000abe, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer addition |
| 327 | `0x396308` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000abe, 8)` | Type cast without changing bit representation |
| 328 | `0x39630c` | **INT_ADD** | `(unique, 0x10000ac6, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer addition |
| 329 | `0x39630c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000ac6, 8)` | Type cast without changing bit representation |
| 330 | `0x396310` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 331 | `0x396314` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c6e0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (regi...` | Direct function call |
| 332 | `0x396314` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x396314` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x396314` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x396314` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x396314` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x396318` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 338 | `0x396318` | **CBRANCH** | `` | `(ram, 0x396d40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 339 | `0x39631c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 340 | `0x396320` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 341 | `0x396330` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x396330` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 343 | `0x396330` | **MULTIEQUAL** | `(unique, 0x22f00, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x396330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x396330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x396330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x396330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x396330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x396334` | **COPY** | `(unique, 0x10000950, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 350 | `0x396338` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000950, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x396338` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x396338` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 353 | `0x396338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x396338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x396338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x396338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x396338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x39633c` | **COPY** | `(unique, 0x10000954, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 359 | `0x396340` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000954, 4), (unique, 0x10000958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x396340` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x396340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x396340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x396340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x396340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x396340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x39634c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x398188, 8), (register, 0x4000, 8), (register, 0x40d0, 4), (co...` | Direct function call |
| 367 | `0x39634c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x39634c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x39634c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x39634c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x39634c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x396360` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x398188, 8), (register, 0x4000, 8), (register, 0x40d8, 4), (un...` | Direct function call |
| 373 | `0x396360` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x396360` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x396360` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x396360` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x396360` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x396368` | **INT_MULT** | `(unique, 0x10000442, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Integer multiplication |
| 379 | `0x39636c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 380 | `0x396370` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4000, 4), (const, 0x80, 4)` | Integer multiplication |
| 381 | `0x396370` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000442, 4), (unique, 0x7d00, 4)` | Integer addition |
| 382 | `0x396374` | **CBRANCH** | `` | `(ram, 0x39638c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 383 | `0x396378` | **INT_MULT** | `(unique, 0x1000046a, 4)` | `(unique, 0x23d00, 4), (const, 0x101, 4)` | Integer multiplication |
| 384 | `0x39637c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x1000046a, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 385 | `0x39637c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000046a, 4), (unique, 0x7f00, 4)` | Integer addition |
| 386 | `0x396380` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 387 | `0x396384` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 388 | `0x396388` | **BRANCH** | `` | `(ram, 0x3963b8, 1)` | Unconditional jump to target address |
| 389 | `0x396394` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 390 | `0x39639c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 391 | `0x3963a0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 392 | `0x3963a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000059b, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x3963a0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 394 | `0x3963a0` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x3963a8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4050, 4)` | Integer multiplication |
| 396 | `0x3963a8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 397 | `0x3963ac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 398 | `0x3963ac` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 399 | `0x3963ac` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x3963ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000523, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x3963b0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 402 | `0x3963b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Integer addition |
| 403 | `0x3963b0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 404 | `0x3963b4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 405 | `0x3963b4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 406 | `0x3963b8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x50c00, 4), (unique, 0x81f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x3963c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x398188, 8), (register, 0x4000, 8), (register, 0x40d8, 4), (co...` | Direct function call |
| 408 | `0x3963c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x3963c4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x3963c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x3963c4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3963c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x3963d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x398188, 8), (register, 0x4000, 8), (register, 0x40c0, 4), (un...` | Direct function call |
| 414 | `0x3963d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3963d8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3963d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x3963d8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x3963d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x3963e0` | **INT_MULT** | `(unique, 0x10000446, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Integer multiplication |
| 420 | `0x3963e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 421 | `0x3963e8` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4000, 4), (const, 0x80, 4)` | Integer multiplication |
| 422 | `0x3963e8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000446, 4), (unique, 0x7d00, 4)` | Integer addition |
| 423 | `0x3963ec` | **CBRANCH** | `` | `(ram, 0x396404, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 424 | `0x3963f0` | **INT_MULT** | `(unique, 0x1000046e, 4)` | `(unique, 0x23d00, 4), (const, 0x101, 4)` | Integer multiplication |
| 425 | `0x3963f4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x1000046e, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 426 | `0x3963f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000046e, 4), (unique, 0x7f00, 4)` | Integer addition |
| 427 | `0x3963f8` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 428 | `0x3963fc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 429 | `0x396400` | **BRANCH** | `` | `(ram, 0x396430, 1)` | Unconditional jump to target address |
| 430 | `0x39640c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 431 | `0x396414` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 432 | `0x396418` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 433 | `0x396418` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005a3, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x396418` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 435 | `0x396418` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x396420` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4050, 4)` | Integer multiplication |
| 437 | `0x396420` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 438 | `0x396424` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 439 | `0x396424` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 440 | `0x396424` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x396424` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000052b, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x396428` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 443 | `0x396428` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Integer addition |
| 444 | `0x396428` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 445 | `0x39642c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 446 | `0x39642c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 447 | `0x396430` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x50c00, 4), (unique, 0x81f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x39643c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 449 | `0x396440` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x398188, 8), (register, 0x4000, 8), (register, 0x40e0, 4), (co...` | Direct function call |
| 450 | `0x396440` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x396440` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x396440` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x396440` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x396440` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x396458` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x398188, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (un...` | Direct function call |
| 456 | `0x396458` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x396458` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x396458` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x396458` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x396458` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x396460` | **INT_MULT** | `(unique, 0x1000044a, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Integer multiplication |
| 462 | `0x396464` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 463 | `0x396468` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4000, 4), (const, 0x80, 4)` | Integer multiplication |
| 464 | `0x396468` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000044a, 4), (unique, 0x7d00, 4)` | Integer addition |
| 465 | `0x39646c` | **CBRANCH** | `` | `(ram, 0x396484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 466 | `0x396470` | **INT_MULT** | `(unique, 0x10000472, 4)` | `(unique, 0x23d00, 4), (const, 0x101, 4)` | Integer multiplication |
| 467 | `0x396474` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000472, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 468 | `0x396474` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000472, 4), (unique, 0x7f00, 4)` | Integer addition |
| 469 | `0x396478` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 470 | `0x39647c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 471 | `0x396480` | **BRANCH** | `` | `(ram, 0x3964b0, 1)` | Unconditional jump to target address |
| 472 | `0x39648c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 473 | `0x396494` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 474 | `0x396498` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 475 | `0x396498` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005ab, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x396498` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 477 | `0x396498` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x3964a0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4050, 4)` | Integer multiplication |
| 479 | `0x3964a0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 480 | `0x3964a4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 481 | `0x3964a4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 482 | `0x3964a4` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x3964a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000533, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x3964a8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 485 | `0x3964a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Integer addition |
| 486 | `0x3964a8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 487 | `0x3964ac` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 488 | `0x3964ac` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 489 | `0x3964b0` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x50c00, 4), (unique, 0x81f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x3964cc` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (register, 0x4098, 4), (re...` | Direct function call |
| 491 | `0x3964cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x3964cc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x3964cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x3964cc` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x3964cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x3964d0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Left bit shift |
| 497 | `0x3964d4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x4fd00, 4), (const, 0x7f, 4)` | Bitwise OR |
| 498 | `0x3964d8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x59b00, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 499 | `0x3964e0` | **CBRANCH** | `` | `(ram, 0x396340, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 500 | `0x3964e0` | **COPY** | `(unique, 0x10000958, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 501 | `0x3964e8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Left bit shift |
| 502 | `0x3964ec` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x4fd00, 4), (const, 0x7f, 4)` | Bitwise OR |
| 503 | `0x3964f0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x59b00, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 504 | `0x3964f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x3, 4)` | Integer addition |
| 505 | `0x3964f8` | **CBRANCH** | `` | `(ram, 0x396338, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 506 | `0x396500` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Left bit shift |
| 507 | `0x396504` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x4fd00, 4), (const, 0x7f, 4)` | Bitwise OR |
| 508 | `0x396508` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x59b00, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 509 | `0x39650c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x22f00, 4), (const, 0x9, 4)` | Integer addition |
| 510 | `0x396510` | **CBRANCH** | `` | `(ram, 0x396330, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 511 | `0x39651c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 512 | `0x396528` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1c, 4)` | Integer addition |
| 513 | `0x396530` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 514 | `0x396530` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x396534` | **MULTIEQUAL** | `(unique, 0x100004be, 4)` | `(unique, 0x22f00, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x396534` | **MULTIEQUAL** | `(unique, 0x100004c3, 4)` | `(register, 0x4000, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x396534` | **COPY** | `(unique, 0x100004c7, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 518 | `0x396534` | **MULTIEQUAL** | `(unique, 0x100004cb, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x396534` | **MULTIEQUAL** | `(unique, 0x100004cc, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x396534` | **MULTIEQUAL** | `(unique, 0x100004ce, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x396534` | **MULTIEQUAL** | `(unique, 0x100004d0, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x396534` | **MULTIEQUAL** | `(unique, 0x100004d2, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x396534` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x396534` | **MULTIEQUAL** | `(unique, 0x100004b6, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x396534` | **COPY** | `(unique, 0x100009da, 4)` | `(unique, 0x100004be, 4)` | Direct copy/assignment of a value |
| 526 | `0x396534` | **COPY** | `(unique, 0x100009ea, 4)` | `(unique, 0x100004c3, 4)` | Direct copy/assignment of a value |
| 527 | `0x396538` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 528 | `0x396538` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x39653c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000040d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 530 | `0x39653c` | **CBRANCH** | `` | `(ram, 0x396edc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 531 | `0x39653c` | **INT_RIGHT** | `(unique, 0x1000040c, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 532 | `0x39653c` | **INT_AND** | `(unique, 0x1000040d, 1)` | `(unique, 0x1000040c, 1), (const, 0x1, 1)` | Bitwise AND |
| 533 | `0x396544` | **CALL** | `` | `(ram, 0x31ad90, 8), (register, 0x40e0, 8)` | Direct function call |
| 534 | `0x396544` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x100008cf, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x396544` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(unique, 0x100008d0, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x396544` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(unique, 0x100008d2, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x396544` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(unique, 0x100008d4, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x396544` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(unique, 0x100008d6, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x396550` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 540 | `0x396550` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100008c3, 4), (unique, 0x10000882, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x396550` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100008bf, 4), (unique, 0x10000886, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x396550` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x100008c7, 4), (unique, 0x1000088a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x396550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x100008cf, 1), (unique, 0x10000896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x396550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(unique, 0x100008d0, 2), (unique, 0x10000897, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x396550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(unique, 0x100008d2, 2), (unique, 0x10000899, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x396550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(unique, 0x100008d4, 2), (unique, 0x1000089b, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x396550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(unique, 0x100008d6, 2), (unique, 0x1000089d, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x396550` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100008d8, 4), (unique, 0x1000089f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x396554` | **CBRANCH** | `` | `(ram, 0x397020, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 550 | `0x396564` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x40e0, 8), (unique, 0x1000065b, 8)` | Direct function call |
| 551 | `0x396564` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 552 | `0x396564` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x396564` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x396564` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x396564` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x396564` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x396564` | **COPY** | `(unique, 0x1000065b, 8)` | `(const, 0x8166f7, 8)` | Direct copy/assignment of a value |
| 558 | `0x396568` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 559 | `0x396568` | **INT_ZEXT** | `(register, 0x40d8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 560 | `0x39656c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x39656c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 562 | `0x39656c` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 563 | `0x396570` | **BRANCH** | `` | `(ram, 0x395fcc, 1)` | Unconditional jump to target address |
| 564 | `0x396570` | **COPY** | `(unique, 0x1000090c, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 565 | `0x396570` | **COPY** | `(unique, 0x1000091c, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 566 | `0x396570` | **COPY** | `(unique, 0x10000934, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 567 | `0x396574` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 568 | `0x396574` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 569 | `0x396574` | **CBRANCH** | `` | `(ram, 0x3966b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 570 | `0x396578` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 571 | `0x396578` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x39657c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 573 | `0x39657c` | **CBRANCH** | `` | `(ram, 0x3966b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 574 | `0x396580` | **INT_ADD** | `(unique, 0x10000ae6, 8)` | `(unique, 0x10000ade, 8), (const, 0x1c, 8)` | Integer addition |
| 575 | `0x396580` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 576 | `0x396580` | **CAST** | `(unique, 0x10000ade, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 577 | `0x396580` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae6, 8)` | Type cast without changing bit representation |
| 578 | `0x396588` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 579 | `0x396588` | **CBRANCH** | `` | `(ram, 0x397144, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 580 | `0x396594` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x397eec, 8), (register, 0x4000, 8)` | Direct function call |
| 581 | `0x396594` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x396594` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x396594` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x396594` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x396594` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x39659c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 587 | `0x3965a0` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0xe7, 4)` | Direct copy/assignment of a value |
| 588 | `0x3965a4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 589 | `0x3965a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 590 | `0x3965a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x3965ac` | **INT_NOTEQUAL** | `(unique, 0x100008be, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 592 | `0x3965ac` | **CBRANCH** | `` | `(ram, 0x396538, 1), (unique, 0x100008be, 1)` | Conditional branch based on boolean condition |
| 593 | `0x3965ac` | **MULTIEQUAL** | `(unique, 0x100009e6, 4)` | `(unique, 0x100009da, 4), (unique, 0x100009de, 4), (unique, 0x100009e2...` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x3965ac` | **MULTIEQUAL** | `(unique, 0x100008c3, 4)` | `(unique, 0x100004c7, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x3965ac` | **MULTIEQUAL** | `(unique, 0x100008c7, 4)` | `(unique, 0x100009ea, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x3965ac` | **MULTIEQUAL** | `(unique, 0x100008cf, 1)` | `(unique, 0x100004cb, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x3965ac` | **MULTIEQUAL** | `(unique, 0x100008d0, 2)` | `(unique, 0x100004cc, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x3965ac` | **MULTIEQUAL** | `(unique, 0x100008d2, 2)` | `(unique, 0x100004ce, 2), (stack, 0xffffffffffffff94, 2), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x3965ac` | **MULTIEQUAL** | `(unique, 0x100008d4, 2)` | `(unique, 0x100004d0, 2), (stack, 0xffffffffffffff96, 2), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x3965ac` | **MULTIEQUAL** | `(unique, 0x100008d6, 2)` | `(unique, 0x100004d2, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x3965ac` | **MULTIEQUAL** | `(unique, 0x100008d8, 4)` | `(unique, 0x100004b6, 4), (register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x3965ac` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x3965ac` | **COPY** | `(unique, 0x100009de, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 604 | `0x3965ac` | **COPY** | `(unique, 0x100008bf, 4)` | `(unique, 0x100009e6, 4)` | Direct copy/assignment of a value |
| 605 | `0x3965b4` | **INT_ADD** | `(unique, 0x10000b16, 8)` | `(unique, 0x10000b0e, 8), (const, 0x1c, 8)` | Integer addition |
| 606 | `0x3965b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 607 | `0x3965b4` | **CAST** | `(unique, 0x10000b0e, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 608 | `0x3965b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b16, 8)` | Type cast without changing bit representation |
| 609 | `0x3965bc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 610 | `0x3965c0` | **CBRANCH** | `` | `(ram, 0x397154, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 611 | `0x3965c4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 612 | `0x3965c8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x3965c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x3965c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x3965c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x3965c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x3965c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x3965e4` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (register, 0x4098, 4), (re...` | Direct function call |
| 619 | `0x3965e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xd9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x3965e4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xd9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x3965e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0xd9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x3965e4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0xd9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x3965e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xd9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x3965e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 625 | `0x3965ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x100, 4)` | Integer inequality comparison (!=) |
| 626 | `0x3965f0` | **CBRANCH** | `` | `(ram, 0x3965c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 627 | `0x3965f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 628 | `0x3965f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x3965f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 630 | `0x3965f8` | **CBRANCH** | `` | `(ram, 0x396684, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 631 | `0x3965fc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 632 | `0x3965fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 633 | `0x3965fc` | **CBRANCH** | `` | `(ram, 0x396d38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 634 | `0x396600` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (register, 0x40a0, 4)` | Integer equality comparison (==) |
| 635 | `0x396604` | **CBRANCH** | `` | `(ram, 0x396e98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 636 | `0x396608` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (register, 0x40c0, 4)` | Integer equality comparison (==) |
| 637 | `0x39660c` | **CBRANCH** | `` | `(ram, 0x396e98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 638 | `0x396610` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 639 | `0x396610` | **CBRANCH** | `` | `(ram, 0x39666c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 640 | `0x396610` | **COPY** | `(unique, 0x10000914, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 641 | `0x396628` | **INT_MULT** | `(unique, 0x1000044e, 4)` | `(register, 0x40a0, 4), (const, 0xff, 4)` | Integer multiplication |
| 642 | `0x39662c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000044e, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 643 | `0x396630` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 644 | `0x396630` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005b3, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x396630` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 646 | `0x396630` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x396634` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 648 | `0x396634` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 649 | `0x396634` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x396634` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000053b, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x396638` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000044e, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 652 | `0x396640` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4058, 4)` | Integer multiplication |
| 653 | `0x396640` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 654 | `0x396644` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 655 | `0x396644` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Integer addition |
| 656 | `0x396644` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 657 | `0x396648` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 658 | `0x396648` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 659 | `0x396664` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x81f00, 4), (reg...` | Direct function call |
| 660 | `0x39666c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000914, 4), (unique, 0x81f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x396670` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 662 | `0x396680` | **BRANCH** | `` | `(ram, 0x3961bc, 1)` | Unconditional jump to target address |
| 663 | `0x396684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x396684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x396684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x396684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x396684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x396684` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 669 | `0x396688` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 670 | `0x39668c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 671 | `0x396690` | **BRANCH** | `` | `(ram, 0x397020, 1)` | Unconditional jump to target address |
| 672 | `0x396694` | **INT_ADD** | `(unique, 0x10000a32, 8)` | `(unique, 0x10000a2a, 8), (const, 0x1c, 8)` | Integer addition |
| 673 | `0x396694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 674 | `0x396694` | **CAST** | `(unique, 0x10000a2a, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 675 | `0x396694` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a32, 8)` | Type cast without changing bit representation |
| 676 | `0x39669c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 677 | `0x39669c` | **CBRANCH** | `` | `(ram, 0x397164, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 678 | `0x3966a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x397eec, 8), (register, 0x4000, 8)` | Direct function call |
| 679 | `0x3966a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x3966a8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x3966a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x3966a8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x3966a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x3966b0` | **BRANCH** | `` | `(ram, 0x397018, 1)` | Unconditional jump to target address |
| 685 | `0x3966b4` | **INT_ADD** | `(unique, 0x10000af6, 8)` | `(unique, 0x10000aee, 8), (const, 0x1c, 8)` | Integer addition |
| 686 | `0x3966b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 687 | `0x3966b4` | **CAST** | `(unique, 0x10000aee, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 688 | `0x3966b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000af6, 8)` | Type cast without changing bit representation |
| 689 | `0x3966bc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 690 | `0x3966bc` | **CBRANCH** | `` | `(ram, 0x397174, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 691 | `0x3966c0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 692 | `0x3966c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 693 | `0x3966c8` | **CBRANCH** | `` | `(ram, 0x3966d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 694 | `0x3966cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 695 | `0x3966cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x3966d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 697 | `0x3966d0` | **CBRANCH** | `` | `(ram, 0x396b68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 698 | `0x3966d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000078b, 8)` | Load value from memory address |
| 699 | `0x3966d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x3966d4` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x3966dc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x1869f, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 702 | `0x3966dc` | **CBRANCH** | `` | `(ram, 0x396710, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 703 | `0x3966e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 704 | `0x3966e0` | **CBRANCH** | `` | `(ram, 0x396b68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 705 | `0x3966f4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Integer multiplication |
| 706 | `0x3966f4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x2, 4)` | Integer addition |
| 707 | `0x396704` | **INT_SDIV** | `(unique, 0x10000482, 4)` | `(unique, 0x51400, 4), (const, 0x5, 4)` | Signed integer division |
| 708 | `0x396708` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cf40, 8), (unique, 0x10000482, 4)` | Direct function call |
| 709 | `0x396708` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x396708` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x396708` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x396708` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x396708` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x39670c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 715 | `0x39670c` | **CBRANCH** | `` | `(ram, 0x396b68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 716 | `0x396710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x396710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x396710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x396710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x396710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x396714` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 722 | `0x396718` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 723 | `0x39671c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x39671c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x39671c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x39671c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x39671c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x39671c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x396738` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (register, 0x4098, 4), (re...` | Direct function call |
| 730 | `0x396738` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x396738` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x396738` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x396738` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x396738` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x39673c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 736 | `0x396740` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x100, 4)` | Integer inequality comparison (!=) |
| 737 | `0x396744` | **CBRANCH** | `` | `(ram, 0x39671c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 738 | `0x39674c` | **INT_ADD** | `(unique, 0x10000a96, 8)` | `(unique, 0x10000a8e, 8), (const, 0x1c, 8)` | Integer addition |
| 739 | `0x39674c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 740 | `0x39674c` | **CAST** | `(unique, 0x10000a8e, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 741 | `0x39674c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a96, 8)` | Type cast without changing bit representation |
| 742 | `0x396754` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (const, 0xf4, 4)` | Unsigned integer less-than (<) |
| 743 | `0x396754` | **CBRANCH** | `` | `(ram, 0x397194, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 744 | `0x39675c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x398058, 8), (register, 0x4000, 8)` | Direct function call |
| 745 | `0x39675c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x39675c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x39675c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x39675c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x39675c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x396780` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 751 | `0x396780` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x396780` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x396780` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x396780` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x396780` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x396784` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 757 | `0x396788` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 758 | `0x39678c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x39678c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x39678c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x39678c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x39678c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x39678c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x39678c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x3967a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 766 | `0x3967ac` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (register, 0x4098, 4), (re...` | Direct function call |
| 767 | `0x3967ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x3967ac` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x3967ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x3967ac` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x3967ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x3967d0` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (reg...` | Direct function call |
| 773 | `0x3967d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x3967d0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x3967d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x3967d0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x3967d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x3967d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x2, 4)` | Integer addition |
| 779 | `0x3967f0` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (reg...` | Direct function call |
| 780 | `0x3967f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x3967f0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x3967f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x3967f0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x3967f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x3967f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x3, 4)` | Integer addition |
| 786 | `0x396810` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (reg...` | Direct function call |
| 787 | `0x396810` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x396810` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x396810` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x396810` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x396810` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x396814` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x4, 4)` | Integer addition |
| 793 | `0x396830` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (reg...` | Direct function call |
| 794 | `0x396830` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x396830` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x396830` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x396830` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x396830` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x396834` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x5, 4)` | Integer addition |
| 800 | `0x396850` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (reg...` | Direct function call |
| 801 | `0x396850` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x396850` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x396850` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x396850` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x396850` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x396854` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x6, 4)` | Integer addition |
| 807 | `0x396870` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (reg...` | Direct function call |
| 808 | `0x396870` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x396870` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x396870` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x396870` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x396870` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x396874` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x7, 4)` | Integer addition |
| 814 | `0x396890` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (reg...` | Direct function call |
| 815 | `0x396890` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x396890` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x396890` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x396890` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x396890` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x396894` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x8, 4)` | Integer addition |
| 821 | `0x3968b0` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (reg...` | Direct function call |
| 822 | `0x3968b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x3968b0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x3968b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x3968b0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x3968b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x3968b4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Left bit shift |
| 828 | `0x3968b8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x4fd00, 4), (const, 0x7f, 4)` | Bitwise OR |
| 829 | `0x3968bc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x59b00, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 830 | `0x3968c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x9, 4)` | Integer addition |
| 831 | `0x3968c4` | **CBRANCH** | `` | `(ram, 0x39678c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 832 | `0x3968c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1c, 4)` | Integer addition |
| 833 | `0x3968cc` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 834 | `0x3968d0` | **BRANCH** | `` | `(ram, 0x396ed0, 1)` | Unconditional jump to target address |
| 835 | `0x3968d4` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 836 | `0x3968d8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x3968e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 838 | `0x3968e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x3968e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 840 | `0x3968ec` | **INT_ADD** | `(unique, 0x10000a76, 8)` | `(unique, 0x10000a6e, 8), (const, 0x1c, 8)` | Integer addition |
| 841 | `0x3968ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 842 | `0x3968ec` | **CAST** | `(unique, 0x10000a6e, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 843 | `0x3968ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a76, 8)` | Type cast without changing bit representation |
| 844 | `0x3968f4` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 845 | `0x3968f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 846 | `0x3968fc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xff, 4), (register, 0x4058, 4)` | Unsigned integer less-than (<) |
| 847 | `0x3968fc` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 848 | `0x396904` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 849 | `0x396904` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 850 | `0x396904` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x396904` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 852 | `0x39690c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 853 | `0x39690c` | **CBRANCH** | `` | `(ram, 0x397124, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 854 | `0x396910` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 855 | `0x396910` | **CBRANCH** | `` | `(ram, 0x396d0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 856 | `0x396918` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 857 | `0x39691c` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 858 | `0x396924` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 859 | `0x396924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x288, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x396928` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 861 | `0x396928` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 862 | `0x396928` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008f8, 8), (unique, 0x10000900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x396928` | **COPY** | `(unique, 0x100008f8, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 864 | `0x396928` | **COPY** | `(unique, 0x10000900, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 865 | `0x396930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x396934` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x3b500, 8)` | Unsigned integer less-than (<) |
| 867 | `0x396934` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x396934` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x396934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x396934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x396934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x396934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x396934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x396944` | **BOOL_AND** | `(unique, 0x1400, 1)` | `(unique, 0x10000452, 1), (register, 0x105, 1)` | Boolean AND |
| 875 | `0x396944` | **CBRANCH** | `` | `(ram, 0x396970, 1), (unique, 0x1400, 1)` | Conditional branch based on boolean condition |
| 876 | `0x396944` | **BOOL_AND** | `(unique, 0x10000452, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 877 | `0x396948` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 878 | `0x396948` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 879 | `0x39694c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 880 | `0x396950` | **CBRANCH** | `` | `(ram, 0x396970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 881 | `0x396954` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 882 | `0x396954` | **CBRANCH** | `` | `(ram, 0x3969a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 883 | `0x396954` | **COPY** | `(unique, 0x100009ee, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 884 | `0x396968` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 885 | `0x39696c` | **BRANCH** | `` | `(ram, 0x396b4c, 1)` | Unconditional jump to target address |
| 886 | `0x39696c` | **COPY** | `(unique, 0x10000960, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 887 | `0x39696c` | **COPY** | `(unique, 0x10000968, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 888 | `0x39696c` | **COPY** | `(unique, 0x10000970, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 889 | `0x396970` | **PTRADD** | `(unique, 0x10000a7e, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 890 | `0x396970` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x100007ab, 8)` | Load value from memory address |
| 891 | `0x396970` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 892 | `0x396970` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x396970` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a7e, 8)` | Type cast without changing bit representation |
| 894 | `0x396974` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 895 | `0x396974` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 896 | `0x396978` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 897 | `0x396978` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 898 | `0x396978` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 899 | `0x39697c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x3b500, 8)` | Unsigned integer less-than (<) |
| 900 | `0x396980` | **CBRANCH** | `` | `(ram, 0x39698c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 901 | `0x396984` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 902 | `0x396984` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 903 | `0x396984` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 904 | `0x396988` | **BRANCH** | `` | `(ram, 0x396990, 1)` | Unconditional jump to target address |
| 905 | `0x39698c` | **COPY** | `(register, 0x4028, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 906 | `0x396990` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x396994` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 908 | `0x39699c` | **BRANCH** | `` | `(ram, 0x396b50, 1)` | Unconditional jump to target address |
| 909 | `0x39699c` | **COPY** | `(unique, 0x1000095c, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 910 | `0x39699c` | **COPY** | `(unique, 0x10000964, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 911 | `0x39699c` | **COPY** | `(unique, 0x1000096c, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 912 | `0x39699c` | **COPY** | `(unique, 0x10000974, 4)` | `(register, 0x4030, 4)` | Direct copy/assignment of a value |
| 913 | `0x3969a4` | **PTRADD** | `(unique, 0x10000a86, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 914 | `0x3969a4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x100007b3, 8)` | Load value from memory address |
| 915 | `0x3969a4` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x3969a4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a86, 8)` | Type cast without changing bit representation |
| 917 | `0x3969b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x398188, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 918 | `0x3969b0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 919 | `0x3969b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x3969b0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x3969b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x3969b0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x3969b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x3969c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x398188, 8), (register, 0x4000, 8), (register, 0x40d8, 4), (un...` | Direct function call |
| 925 | `0x3969c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xb2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x3969c4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xb2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x3969c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0xb2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x3969c4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0xb2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x3969c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xb2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x3969c8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4000, 4), (register, 0x40a8, 4)` | Integer multiplication |
| 931 | `0x3969c8` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 932 | `0x3969cc` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x40a8, 4), (const, 0xff, 4)` | Bitwise exclusive OR |
| 933 | `0x3969d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 934 | `0x3969d4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4000, 4), (unique, 0x3f800, 4)` | Integer multiplication |
| 935 | `0x3969d4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 936 | `0x3969d8` | **CBRANCH** | `` | `(ram, 0x3969f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 937 | `0x3969dc` | **INT_MULT** | `(unique, 0x10000476, 4)` | `(unique, 0x51400, 4), (const, 0x101, 4)` | Integer multiplication |
| 938 | `0x3969e0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000476, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 939 | `0x3969e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000476, 4), (unique, 0x7f00, 4)` | Integer addition |
| 940 | `0x3969e4` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 941 | `0x3969e8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 942 | `0x3969ec` | **BRANCH** | `` | `(ram, 0x396a1c, 1)` | Unconditional jump to target address |
| 943 | `0x3969f8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x51400, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 944 | `0x396a00` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x51400, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 945 | `0x396a04` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 946 | `0x396a04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005bb, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 947 | `0x396a04` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 948 | `0x396a04` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x396a0c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4050, 4)` | Integer multiplication |
| 950 | `0x396a0c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 951 | `0x396a10` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 952 | `0x396a10` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 953 | `0x396a10` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x396a10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000543, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 955 | `0x396a14` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 956 | `0x396a14` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Integer addition |
| 957 | `0x396a14` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 958 | `0x396a18` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 959 | `0x396a18` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 960 | `0x396a1c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x50c00, 4), (unique, 0x81f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x396a24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 962 | `0x396a28` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 963 | `0x396a28` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 964 | `0x396a34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x398188, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 965 | `0x396a34` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 966 | `0x396a34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x396a34` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x396a34` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x396a34` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x396a34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x396a48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x398188, 8), (register, 0x4000, 8), (register, 0x40c0, 4), (un...` | Direct function call |
| 972 | `0x396a48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xb77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x396a48` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xb77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x396a48` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0xb77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x396a48` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0xb77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x396a48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xb77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x396a4c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4000, 4), (register, 0x4098, 4)` | Integer multiplication |
| 978 | `0x396a4c` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 979 | `0x396a50` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4098, 4), (const, 0xff, 4)` | Bitwise exclusive OR |
| 980 | `0x396a54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 981 | `0x396a58` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4000, 4), (unique, 0x3f800, 4)` | Integer multiplication |
| 982 | `0x396a58` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 983 | `0x396a5c` | **CBRANCH** | `` | `(ram, 0x396a74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 984 | `0x396a60` | **INT_MULT** | `(unique, 0x1000047a, 4)` | `(unique, 0x51400, 4), (const, 0x101, 4)` | Integer multiplication |
| 985 | `0x396a64` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x1000047a, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 986 | `0x396a64` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000047a, 4), (unique, 0x7f00, 4)` | Integer addition |
| 987 | `0x396a68` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 988 | `0x396a6c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 989 | `0x396a70` | **BRANCH** | `` | `(ram, 0x396aa0, 1)` | Unconditional jump to target address |
| 990 | `0x396a7c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x51400, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 991 | `0x396a84` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x51400, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 992 | `0x396a88` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 993 | `0x396a88` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005c3, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 994 | `0x396a88` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 995 | `0x396a88` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x396a90` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4050, 4)` | Integer multiplication |
| 997 | `0x396a90` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 998 | `0x396a94` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 999 | `0x396a94` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1000 | `0x396a94` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x396a94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000054b, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1002 | `0x396a98` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 1003 | `0x396a98` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Integer addition |
| 1004 | `0x396a98` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 1005 | `0x396a9c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1006 | `0x396a9c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 1007 | `0x396aa0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x50c00, 4), (unique, 0x81f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x396aa4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1009 | `0x396aa4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1010 | `0x396aa8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1011 | `0x396aa8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1012 | `0x396ab4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x398188, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 1013 | `0x396ab4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1014 | `0x396ab4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x396ab4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x396ab4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x396ab4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x396ab4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x396ac8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x398188, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (un...` | Direct function call |
| 1020 | `0x396ac8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x396ac8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x396ac8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x396ac8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x396ac8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x396acc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4000, 4), (register, 0x40c0, 4)` | Integer multiplication |
| 1026 | `0x396acc` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1027 | `0x396ad0` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x40c0, 4), (const, 0xff, 4)` | Bitwise exclusive OR |
| 1028 | `0x396ad4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1029 | `0x396ad8` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4000, 4), (unique, 0x3f800, 4)` | Integer multiplication |
| 1030 | `0x396ad8` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 1031 | `0x396adc` | **CBRANCH** | `` | `(ram, 0x396af4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1032 | `0x396ae0` | **INT_MULT** | `(unique, 0x1000047e, 4)` | `(unique, 0x51400, 4), (const, 0x101, 4)` | Integer multiplication |
| 1033 | `0x396ae4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x1000047e, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1034 | `0x396ae4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000047e, 4), (unique, 0x7f00, 4)` | Integer addition |
| 1035 | `0x396ae8` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 1036 | `0x396aec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1037 | `0x396af0` | **BRANCH** | `` | `(ram, 0x396b20, 1)` | Unconditional jump to target address |
| 1038 | `0x396afc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x51400, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 1039 | `0x396b04` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x51400, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 1040 | `0x396b08` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1041 | `0x396b08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005cb, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1042 | `0x396b08` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1043 | `0x396b08` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x396b10` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4050, 4)` | Integer multiplication |
| 1045 | `0x396b10` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1046 | `0x396b14` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1047 | `0x396b14` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1048 | `0x396b14` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x396b14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000553, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1050 | `0x396b18` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 1051 | `0x396b18` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Integer addition |
| 1052 | `0x396b18` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 1053 | `0x396b1c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1054 | `0x396b1c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 1055 | `0x396b20` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1056 | `0x396b20` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1057 | `0x396b20` | **MULTIEQUAL** | `(unique, 0x10000382, 4)` | `(unique, 0x50c00, 4), (unique, 0x81f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x396b38` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000048a, 2)` | Zero-extend integer to a larger bit-width |
| 1059 | `0x396b38` | **PIECE** | `(unique, 0x1000048a, 2)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | Concatenate two values into a larger one |
| 1060 | `0x396b3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1061 | `0x396b40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1062 | `0x396b40` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1063 | `0x396b50` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x1000045e, 4), (...` | Direct function call |
| 1064 | `0x396b50` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x1000095c, 4), (unique, 0x10000960, 4), (register, 0x4040, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x396b50` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x10000964, 4), (unique, 0x10000968, 4), (register, 0x4098, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x396b50` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x1000096c, 4), (unique, 0x10000970, 4), (unique, 0x10000382...` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x396b50` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4), (unique, 0x28400, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x396b50` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(unique, 0x10000974, 4), (unique, 0x100009ee, 4), (unique, 0x100009ee...` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x396b50` | **SUBPIECE** | `(unique, 0x1000045e, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1070 | `0x396b50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x396b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x396b50` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x396b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x396b50` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x396b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x396b50` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x396b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x396b50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x396b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x396b54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 1081 | `0x396b58` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Unsigned integer less-than (<) |
| 1082 | `0x396b5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1083 | `0x396b60` | **CBRANCH** | `` | `(ram, 0x396934, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1084 | `0x396b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x396b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x396b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x396b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x396b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x396b6c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1090 | `0x396b70` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1091 | `0x396b74` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x396b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x396b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x396b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x396b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x396b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x396b90` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (register, 0x4098, 4), (re...` | Direct function call |
| 1098 | `0x396b90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x396b90` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x396b90` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x396b90` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x396b90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x396b94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 1104 | `0x396b98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x100, 4)` | Integer inequality comparison (!=) |
| 1105 | `0x396b9c` | **CBRANCH** | `` | `(ram, 0x396b74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1106 | `0x396ba0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1107 | `0x396ba0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x396ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x396ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x396ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x396ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x396ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x396ba0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x396ba4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 1115 | `0x396ba8` | **CBRANCH** | `` | `(ram, 0x396bb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1116 | `0x396bac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1117 | `0x396bac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x396bb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1119 | `0x396bb0` | **CBRANCH** | `` | `(ram, 0x396e7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1120 | `0x396bb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1121 | `0x396bb8` | **CBRANCH** | `` | `(ram, 0x396c14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1122 | `0x396bc0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1123 | `0x396bc0` | **CBRANCH** | `` | `(ram, 0x396bd0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1124 | `0x396bc0` | **COPY** | `(unique, 0x10000984, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 1125 | `0x396bcc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1126 | `0x396bcc` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 1127 | `0x396bcc` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(const, 0x0, 8), (const, 0x8149a4, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x396bcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004db, 8), (register, 0x40a0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1129 | `0x396bd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007f3, 8)` | Load value from memory address |
| 1130 | `0x396bd0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000984, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x396bd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x396bd0` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x396bd4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x325510, 8), (register, 0x4000, 4), (unique, 0x48f00, 4)` | Direct function call |
| 1134 | `0x396bdc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 1135 | `0x396be4` | **INT_MULT** | `(unique, 0x10000462, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Integer multiplication |
| 1136 | `0x396bec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000462, 4), (const, 0x807f, 4)` | Integer addition |
| 1137 | `0x396bf0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1138 | `0x396c10` | **BRANCH** | `` | `(ram, 0x396c6c, 1)` | Unconditional jump to target address |
| 1139 | `0x396c14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1140 | `0x396c14` | **CBRANCH** | `` | `(ram, 0x396e34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1141 | `0x396c2c` | **INT_MULT** | `(unique, 0x10000466, 4)` | `(register, 0x40c0, 4), (const, 0xff, 4)` | Integer multiplication |
| 1142 | `0x396c30` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000466, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 1143 | `0x396c34` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1144 | `0x396c34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005d3, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1145 | `0x396c34` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1146 | `0x396c34` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x396c38` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1148 | `0x396c38` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1149 | `0x396c38` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x396c38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000055b, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1151 | `0x396c3c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000466, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 1152 | `0x396c44` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4058, 4)` | Integer multiplication |
| 1153 | `0x396c44` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1154 | `0x396c48` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 1155 | `0x396c48` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Integer addition |
| 1156 | `0x396c48` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 1157 | `0x396c4c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1158 | `0x396c4c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 1159 | `0x396c50` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1160 | `0x396c6c` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (register, 0x4098, 4), (re...` | Direct function call |
| 1161 | `0x396c6c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x50c00, 4), (unique, 0x81f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x396c6c` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(unique, 0x22f00, 4), (register, 0x4030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x396c74` | **BRANCH** | `` | `(ram, 0x396e38, 1)` | Unconditional jump to target address |
| 1164 | `0x396c74` | **COPY** | `(unique, 0x100009c0, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 1165 | `0x396c78` | **INT_ADD** | `(unique, 0x10000ad6, 8)` | `(unique, 0x10000ace, 8), (const, 0x1c, 8)` | Integer addition |
| 1166 | `0x396c78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1167 | `0x396c78` | **CAST** | `(unique, 0x10000ace, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 1168 | `0x396c78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ad6, 8)` | Type cast without changing bit representation |
| 1169 | `0x396c84` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (const, 0xd8, 4)` | Unsigned integer less-than (<) |
| 1170 | `0x396c84` | **CBRANCH** | `` | `(ram, 0x3971b4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1171 | `0x396c8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x398058, 8), (register, 0x4000, 8)` | Direct function call |
| 1172 | `0x396c8c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x396c8c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x396c8c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x396c8c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x396c8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x396c94` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1178 | `0x396c98` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 1179 | `0x396c9c` | **BRANCH** | `` | `(ram, 0x397020, 1)` | Unconditional jump to target address |
| 1180 | `0x396ca0` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1181 | `0x396ca4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 1182 | `0x396ca8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x396ca8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1184 | `0x396ca8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x396cac` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1186 | `0x396cb0` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1187 | `0x396cb0` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1188 | `0x396cb0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 1189 | `0x396cb0` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(const, 0xff, 4), (unique, 0x78c00, 4)` | Unsigned integer division |
| 1190 | `0x396cb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x40a8, 4)` | Integer inequality comparison (!=) |
| 1191 | `0x396cb4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x22f00, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x396cb4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x23d00, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x396cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x396cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x396cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x396cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x396cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x396cb4` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x396cb8` | **CBRANCH** | `` | `(ram, 0x396cdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1200 | `0x396cb8` | **COPY** | `(unique, 0x1000098c, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 1201 | `0x396cb8` | **COPY** | `(unique, 0x10000994, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 1202 | `0x396cb8` | **COPY** | `(unique, 0x1000099c, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 1203 | `0x396cb8` | **COPY** | `(unique, 0x100009a4, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 1204 | `0x396cb8` | **COPY** | `(unique, 0x100009ac, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 1205 | `0x396cb8` | **COPY** | `(unique, 0x100009b4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1206 | `0x396ce0` | **COPY** | `(register, 0x4028, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 1207 | `0x396ce4` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1208 | `0x396cf4` | **COPY** | `(unique, 0x10000988, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1209 | `0x396cf4` | **COPY** | `(unique, 0x10000990, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 1210 | `0x396cf4` | **COPY** | `(unique, 0x10000998, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 1211 | `0x396cf4` | **COPY** | `(unique, 0x100009a0, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 1212 | `0x396cf4` | **COPY** | `(unique, 0x100009a8, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 1213 | `0x396cf4` | **COPY** | `(unique, 0x100009b0, 4)` | `(register, 0x4030, 4)` | Direct copy/assignment of a value |
| 1214 | `0x396cf8` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1215 | `0x396cf8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x10000988, 4), (unique, 0x1000098c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x396cf8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000990, 4), (unique, 0x10000994, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x396cf8` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x10000998, 4), (unique, 0x1000099c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x396cf8` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x100009a0, 4), (unique, 0x100009a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x396cf8` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x100009a8, 4), (unique, 0x100009ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x396cf8` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(unique, 0x100009b0, 4), (unique, 0x100009b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x396cf8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x396cf8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x396cf8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x396cf8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x396cf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x396cfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 1227 | `0x396d00` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x4f200, 4)` | Unsigned integer less-than (<) |
| 1228 | `0x396d04` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40d0, 4), (unique, 0x82b00, 4)` | Integer addition |
| 1229 | `0x396d08` | **CBRANCH** | `` | `(ram, 0x396cb4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1230 | `0x396d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x396d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x396d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x396d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x396d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x396d0c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x3b200, 4), (unique, 0x4f200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x396d10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1237 | `0x396d10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x396d18` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 1239 | `0x396d18` | **CBRANCH** | `` | `(ram, 0x396d24, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1240 | `0x396d20` | **CALL** | `` | `(ram, 0x3224c0, 8), (register, 0x40e0, 8)` | Direct function call |
| 1241 | `0x396d20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xb11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x396d20` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xb11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x396d20` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0xb11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x396d20` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0xb11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x396d20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xb11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x396d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x396d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x396d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x396d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x396d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x396d2c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1252 | `0x396d30` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 1253 | `0x396d34` | **BRANCH** | `` | `(ram, 0x397034, 1)` | Unconditional jump to target address |
| 1254 | `0x396d38` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1255 | `0x396d3c` | **BRANCH** | `` | `(ram, 0x396ea8, 1)` | Unconditional jump to target address |
| 1256 | `0x396d40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x396d54` | **COPY** | `(stack, 0xffffffffffffff90, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1258 | `0x396d58` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1259 | `0x396d5c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1260 | `0x396d64` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1261 | `0x396d68` | **CALL** | `` | `(ram, 0x31a090, 8), (register, 0x40e0, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1262 | `0x396d68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x396d68` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(unique, 0x74a00, 2), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x396d68` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(unique, 0x74a00, 2), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x396d68` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(unique, 0x74a00, 2), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x396d68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(unique, 0x100009d6, 2), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x396d68` | **COPY** | `(unique, 0x100009d6, 2)` | `(unique, 0x74a00, 2)` | Direct copy/assignment of a value |
| 1268 | `0x396d6c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1269 | `0x396d70` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 1270 | `0x396d78` | **BRANCH** | `` | `(ram, 0x397020, 1)` | Unconditional jump to target address |
| 1271 | `0x396d84` | **INT_ADD** | `(unique, 0x10000a52, 8)` | `(unique, 0x10000a4a, 8), (const, 0x1c, 8)` | Integer addition |
| 1272 | `0x396d84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1273 | `0x396d84` | **CAST** | `(unique, 0x10000a4a, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 1274 | `0x396d84` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a52, 8)` | Type cast without changing bit representation |
| 1275 | `0x396d88` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(register, 0x40d8, 4)` | Zero-extend integer to a larger bit-width |
| 1276 | `0x396d8c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1277 | `0x396d90` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 1278 | `0x396d94` | **CBRANCH** | `` | `(ram, 0x3971c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1279 | `0x396da0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1280 | `0x396da4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x73, 8)` | Direct copy/assignment of a value |
| 1281 | `0x396da8` | **COPY** | `(unique, 0x100009b8, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 1282 | `0x396dac` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4098, 8), (const, 0x1bb4a405, 8)` | Integer multiplication |
| 1283 | `0x396dac` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x396dac` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x100009b8, 4), (unique, 0x100009bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x396dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x396dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x396dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x396dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x396dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x396db4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4098, 4), (register, 0x4040, 4)` | Integer subtraction |
| 1291 | `0x396db4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x100008f0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1292 | `0x396db4` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1293 | `0x396db4` | **INT_RIGHT** | `(unique, 0x100008f0, 8)` | `(register, 0x4040, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1294 | `0x396db8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000a5a, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1295 | `0x396db8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x7f00, 4)` | Integer addition |
| 1296 | `0x396db8` | **CAST** | `(unique, 0x10000a5a, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 1297 | `0x396dbc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 1298 | `0x396dd4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 1299 | `0x396dd8` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 1300 | `0x396dd8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x396dd8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x396dd8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x396dd8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x396dd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x396ddc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0xe7, 4)` | Integer inequality comparison (!=) |
| 1306 | `0x396de0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x100, 4)` | Integer addition |
| 1307 | `0x396de0` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1308 | `0x396de8` | **CBRANCH** | `` | `(ram, 0x396dac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1309 | `0x396de8` | **COPY** | `(unique, 0x100009bc, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1310 | `0x396dfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1311 | `0x396e00` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 1312 | `0x396e04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1313 | `0x396e04` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 1314 | `0x396e04` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x396e1c` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (const, 0xe7, 4), (registe...` | Direct function call |
| 1316 | `0x396e1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x396e1c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x396e1c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x396e1c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x396e1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x396e24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1322 | `0x396e24` | **CBRANCH** | `` | `(ram, 0x396ee8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1323 | `0x396e38` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100009c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x396e38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1325 | `0x396e4c` | **COPY** | `(stack, 0xffffffffffffff90, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1326 | `0x396e50` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1327 | `0x396e60` | **CALL** | `` | `(ram, 0x31a090, 8), (register, 0x40e0, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1328 | `0x396e60` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x396e60` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(unique, 0x74a00, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x396e60` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(unique, 0x100009ce, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x396e60` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(unique, 0x100009d2, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x396e60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(unique, 0x100009d8, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x396e60` | **COPY** | `(unique, 0x100009ce, 2)` | `(unique, 0x74a00, 2)` | Direct copy/assignment of a value |
| 1334 | `0x396e60` | **COPY** | `(unique, 0x100009d2, 2)` | `(unique, 0x74a00, 2)` | Direct copy/assignment of a value |
| 1335 | `0x396e60` | **COPY** | `(unique, 0x100009d8, 2)` | `(unique, 0x74a00, 2)` | Direct copy/assignment of a value |
| 1336 | `0x396e64` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1337 | `0x396e68` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 1338 | `0x396e6c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 1339 | `0x396e70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1340 | `0x396e70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x396e74` | **COPY** | `(unique, 0x100009e2, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 1342 | `0x396e80` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1343 | `0x396e84` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 1344 | `0x396e88` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 1345 | `0x396e8c` | **INT_EQUAL** | `(unique, 0x10000881, 1)` | `(unique, 0x10000882, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1346 | `0x396e90` | **CBRANCH** | `` | `(ram, 0x396550, 1), (unique, 0x10000881, 1)` | Conditional branch based on boolean condition |
| 1347 | `0x396e90` | **MULTIEQUAL** | `(unique, 0x10000882, 4)` | `(register, 0x40a8, 4), (unique, 0x100008c3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x396e90` | **MULTIEQUAL** | `(unique, 0x10000886, 4)` | `(register, 0x40c0, 4), (unique, 0x100008bf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x396e90` | **MULTIEQUAL** | `(unique, 0x1000088a, 4)` | `(register, 0x40d0, 4), (unique, 0x100008c7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x396e90` | **MULTIEQUAL** | `(unique, 0x10000896, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x396e90` | **MULTIEQUAL** | `(unique, 0x10000897, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x396e90` | **MULTIEQUAL** | `(unique, 0x10000899, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x396e90` | **MULTIEQUAL** | `(unique, 0x1000089b, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x396e90` | **MULTIEQUAL** | `(unique, 0x1000089d, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x396e90` | **MULTIEQUAL** | `(unique, 0x1000089f, 4)` | `(register, 0x4098, 4), (unique, 0x100008d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x396e98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1357 | `0x396ea0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 1358 | `0x396ea4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1359 | `0x396ea4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 1360 | `0x396ea8` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x396ec0` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0xfe, 4)` | Direct copy/assignment of a value |
| 1362 | `0x396ec4` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (const, 0xfe, 4), (registe...` | Direct function call |
| 1363 | `0x396ec4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x396ec4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x396ec4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x396ec4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x396ec4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x396ec8` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 1369 | `0x396ecc` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1370 | `0x396ed0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x22f00, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x396ed0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x4000, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x396ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x396ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x396ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x396ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x396ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x396ed0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x396ed4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1379 | `0x396ed4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x396edc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100008c3, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 1381 | `0x396ee0` | **CBRANCH** | `` | `(ram, 0x396550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1382 | `0x396ef0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1383 | `0x396ef0` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(const, 0x0, 8), (const, 0x8149a4, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x396ef0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004e3, 8), (register, 0x40e0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1385 | `0x396ef4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1386 | `0x396ef4` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(const, 0x0, 8), (const, 0x8149a4, 8)` | Pointer subtraction or struct field offset access |
| 1387 | `0x396ef4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004eb, 8), (register, 0x40d8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1388 | `0x396ef8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 1389 | `0x396ef8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1390 | `0x396ef8` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(const, 0x0, 8), (const, 0x8149a4, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x396ef8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004f3, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1392 | `0x396efc` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 1393 | `0x396f00` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 1394 | `0x396f04` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 1395 | `0x396f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x396f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x40a8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x396f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x4098, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x396f24` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xe8, 4)` | Direct copy/assignment of a value |
| 1399 | `0x396f28` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1400 | `0x396f2c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x396f2c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x396f2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x396f2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x396f2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x396f2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x396f2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x396f30` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0x33, 4)` | Integer multiplication |
| 1408 | `0x396f40` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(unique, 0x100003ce, 4), (const, 0xff, 4)` | Integer addition |
| 1409 | `0x396f40` | **INT_MULT** | `(unique, 0x100003ce, 4)` | `(register, 0x4040, 4), (const, 0xffffffcd, 4)` | Integer multiplication |
| 1410 | `0x396f44` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (stack, 0xffffffffffffff80, 4)` | Integer multiplication |
| 1411 | `0x396f4c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1412 | `0x396f58` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (stack, 0xffffffffffffff84, 4)` | Integer multiplication |
| 1413 | `0x396f60` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (stack, 0xffffffffffffff7c, 4)` | Integer multiplication |
| 1414 | `0x396f60` | **COPY** | `(unique, 0x100009c4, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 1415 | `0x396f64` | **INT_ADD** | `(unique, 0x10000a66, 8)` | `(unique, 0x10000a5e, 8), (register, 0x40d8, 8)` | Integer addition |
| 1416 | `0x396f64` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1417 | `0x396f64` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x396f64` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x100009c4, 4), (unique, 0x100009c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x396f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x396f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x396f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x396f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x396f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x396f64` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(const, 0x0, 8), (const, 0x8149a4, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x396f64` | **CAST** | `(unique, 0x10000a5e, 8)` | `(unique, 0x100004fb, 8)` | Type cast without changing bit representation |
| 1426 | `0x396f64` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000a66, 8)` | Type cast without changing bit representation |
| 1427 | `0x396f74` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x55e00, 4), (register, 0x4040, 4)` | Integer multiplication |
| 1428 | `0x396f74` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 1429 | `0x396f78` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (unique, 0x55e00, 4)` | Integer addition |
| 1430 | `0x396f7c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 1431 | `0x396f80` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1432 | `0x396f80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005db, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1433 | `0x396f80` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1434 | `0x396f80` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x396f84` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (unique, 0x55e00, 4)` | Integer addition |
| 1436 | `0x396f88` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (unique, 0x55e00, 4)` | Integer addition |
| 1437 | `0x396f8c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 1438 | `0x396f90` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 1439 | `0x396f94` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4068, 4)` | Integer multiplication |
| 1440 | `0x396f94` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1441 | `0x396f98` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1442 | `0x396f98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005e3, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1443 | `0x396f98` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1444 | `0x396f98` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 1445 | `0x396f9c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 1446 | `0x396fa0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1447 | `0x396fa0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005eb, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1448 | `0x396fa0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1449 | `0x396fa0` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x396fa4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 1451 | `0x396fa8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1452 | `0x396fa8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1453 | `0x396fa8` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x396fa8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000563, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1455 | `0x396fac` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4068, 4)` | Integer multiplication |
| 1456 | `0x396fac` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1457 | `0x396fb0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1458 | `0x396fb0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1459 | `0x396fb0` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x396fb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000056b, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1461 | `0x396fb4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1462 | `0x396fb4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1463 | `0x396fb4` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x396fb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000573, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1465 | `0x396fb8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 1466 | `0x396fbc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4070, 4)` | Integer multiplication |
| 1467 | `0x396fbc` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1468 | `0x396fc0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 1469 | `0x396fc0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x7f00, 4)` | Integer addition |
| 1470 | `0x396fc0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 1471 | `0x396fc4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 1472 | `0x396fc4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x7f00, 4)` | Integer addition |
| 1473 | `0x396fc4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 1474 | `0x396fc8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 1475 | `0x396fc8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x7f00, 4)` | Integer addition |
| 1476 | `0x396fc8` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 1477 | `0x396fcc` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1478 | `0x396fcc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 1479 | `0x396fd0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1480 | `0x396fd0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 1481 | `0x396fd4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1482 | `0x396fd4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 1483 | `0x396fd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 1484 | `0x396fdc` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 1485 | `0x396fdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x396fdc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x396fdc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x396fdc` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x396fdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x396fe0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x66, 8)` | Integer addition |
| 1491 | `0x396fe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x264, 8)` | Integer inequality comparison (!=) |
| 1492 | `0x396fec` | **CBRANCH** | `` | `(ram, 0x396f64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1493 | `0x396fec` | **COPY** | `(unique, 0x100009c8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1494 | `0x396ff8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1495 | `0x396ffc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 1496 | `0x397000` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x6, 4)` | Integer addition |
| 1497 | `0x397004` | **CBRANCH** | `` | `(ram, 0x396f2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1498 | `0x397014` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 1499 | `0x397018` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x397018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x397018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x397018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x397018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x397018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x397018` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1506 | `0x39701c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0xe7, 4)` | Direct copy/assignment of a value |
| 1507 | `0x397020` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x397020` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x397020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x397020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x397020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x397020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x397020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x397020` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x397030` | **CALL** | `` | `(ram, 0x32fd60, 8), (register, 0x40e0, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 1516 | `0x397030` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x397030` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x397030` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x397030` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x397030` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x397034` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1522 | `0x397034` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000886, 4), (register, 0x40c0, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x397034` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x1000088a, 4), (register, 0x40d0, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x397034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (unique, 0x10000896, 1), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x397034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (unique, 0x10000897, 2), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x397034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (unique, 0x10000899, 2), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x397034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (unique, 0x1000089b, 2), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x397034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (unique, 0x1000089d, 2), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x397034` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x1000089f, 4), (register, 0x4098, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x397034` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x397038` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x8, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 1532 | `0x39703c` | **CBRANCH** | `` | `(ram, 0x397048, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1533 | `0x397044` | **CALL** | `` | `(ram, 0x31d430, 8), (register, 0x40e0, 8)` | Direct function call |
| 1534 | `0x397044` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x397044` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x397044` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x397044` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x397044` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x397048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x397048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x397048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x397048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x397048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x39704c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x100, 4), (register, 0x40c0, 4)` | Unsigned integer less-than (<) |
| 1545 | `0x39704c` | **CBRANCH** | `` | `(ram, 0x3970e4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1546 | `0x397050` | **INT_ADD** | `(unique, 0x10000b26, 8)` | `(unique, 0x10000b1e, 8), (const, 0x1c, 8)` | Integer addition |
| 1547 | `0x397050` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1548 | `0x397050` | **CAST** | `(unique, 0x10000b1e, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 1549 | `0x397050` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b26, 8)` | Type cast without changing bit representation |
| 1550 | `0x397058` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (register, 0x40c0, 4)` | Unsigned integer less-than (<) |
| 1551 | `0x397058` | **CBRANCH** | `` | `(ram, 0x3970e4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1552 | `0x397060` | **INT_ADD** | `(unique, 0x10000b36, 8)` | `(unique, 0x10000b2e, 8), (const, 0x1c, 8)` | Integer addition |
| 1553 | `0x397060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 1554 | `0x397060` | **CAST** | `(unique, 0x10000b2e, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 1555 | `0x397060` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b36, 8)` | Type cast without changing bit representation |
| 1556 | `0x397078` | **BRANCHIND** | `` | `(register, 0x4098, 4)` | Indirect (computed) branch; target from register/memory |
| 1557 | `0x39707c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0x100, 4)` | Integer equality comparison (==) |
| 1558 | `0x397080` | **CBRANCH** | `` | `(ram, 0x3970a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1559 | `0x397088` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0xe7, 4)` | Integer equality comparison (==) |
| 1560 | `0x39708c` | **CBRANCH** | `` | `(ram, 0x3970a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1561 | `0x397094` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0xfe, 4)` | Integer equality comparison (==) |
| 1562 | `0x397098` | **CBRANCH** | `` | `(ram, 0x3970d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1563 | `0x39709c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfe, 4), (register, 0x40c0, 4)` | Unsigned integer less-than (<) |
| 1564 | `0x3970a0` | **CBRANCH** | `` | `(ram, 0x3970d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1565 | `0x3970a4` | **INT_ADD** | `(unique, 0x10000b46, 8)` | `(unique, 0x10000b3e, 8), (const, 0x48, 8)` | Integer addition |
| 1566 | `0x3970a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4098, 4)` | Store value to memory address |
| 1567 | `0x3970a4` | **CAST** | `(unique, 0x10000b3e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1568 | `0x3970a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b46, 8)` | Type cast without changing bit representation |
| 1569 | `0x3970c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1570 | `0x3970c8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1571 | `0x3970cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0xd8, 4)` | Integer equality comparison (==) |
| 1572 | `0x3970d0` | **CBRANCH** | `` | `(ram, 0x3970a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1573 | `0x3970e0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x40e0, 8), (unique, 0x10000673, 8)` | Direct function call |
| 1574 | `0x3970e0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1575 | `0x3970e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xe62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x3970e0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xe62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x3970e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0xe62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x3970e0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0xe62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x3970e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xe62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x3970e0` | **COPY** | `(unique, 0x10000673, 8)` | `(const, 0x816767, 8)` | Direct copy/assignment of a value |
| 1581 | `0x3970f0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x40e0, 8), (unique, 0x10000663, 8)` | Direct function call |
| 1582 | `0x3970f0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1583 | `0x3970f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x3970f0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x3970f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x3970f0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x3970f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x3970f0` | **COPY** | `(unique, 0x10000663, 8)` | `(const, 0x816718, 8)` | Direct copy/assignment of a value |
| 1589 | `0x397100` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x40e0, 8), (unique, 0x10000653, 8)` | Direct function call |
| 1590 | `0x397100` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1591 | `0x397100` | **COPY** | `(unique, 0x10000653, 8)` | `(const, 0x8166e0, 8)` | Direct copy/assignment of a value |
| 1592 | `0x397110` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x40e0, 8), (unique, 0x1000066b, 8)` | Direct function call |
| 1593 | `0x397110` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1594 | `0x397110` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x397110` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x397110` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x397110` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x397110` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x397110` | **COPY** | `(unique, 0x1000066b, 8)` | `(const, 0x816740, 8)` | Direct copy/assignment of a value |
| 1600 | `0x397120` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x40e0, 8), (unique, 0x100005f3, 8)` | Direct function call |
| 1601 | `0x397120` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1602 | `0x397120` | **COPY** | `(unique, 0x100005f3, 8)` | `(const, 0x816516, 8)` | Direct copy/assignment of a value |
| 1603 | `0x397130` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x40e0, 8), (unique, 0x1000064b, 8)` | Direct function call |
| 1604 | `0x397130` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1605 | `0x397130` | **COPY** | `(unique, 0x1000064b, 8)` | `(const, 0x8166bd, 8)` | Direct copy/assignment of a value |
| 1606 | `0x397140` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x40e0, 8), (unique, 0x100005fb, 8)` | Direct function call |
| 1607 | `0x397140` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1608 | `0x397140` | **COPY** | `(unique, 0x100005fb, 8)` | `(const, 0x816555, 8)` | Direct copy/assignment of a value |
| 1609 | `0x397150` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x40e0, 8), (unique, 0x10000623, 8)` | Direct function call |
| 1610 | `0x397150` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1611 | `0x397150` | **COPY** | `(unique, 0x10000623, 8)` | `(const, 0x81660c, 8)` | Direct copy/assignment of a value |
| 1612 | `0x397160` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x40e0, 8), (unique, 0x10000603, 8)` | Direct function call |
| 1613 | `0x397160` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1614 | `0x397160` | **COPY** | `(unique, 0x10000603, 8)` | `(const, 0x816578, 8)` | Direct copy/assignment of a value |
| 1615 | `0x397170` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x40e0, 8), (unique, 0x1000060b, 8)` | Direct function call |
| 1616 | `0x397170` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1617 | `0x397170` | **COPY** | `(unique, 0x1000060b, 8)` | `(const, 0x81659c, 8)` | Direct copy/assignment of a value |
| 1618 | `0x397180` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x40e0, 8), (unique, 0x1000062b, 8)` | Direct function call |
| 1619 | `0x397180` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1620 | `0x397180` | **COPY** | `(unique, 0x1000062b, 8)` | `(const, 0x81662f, 8)` | Direct copy/assignment of a value |
| 1621 | `0x397190` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x40e0, 8), (unique, 0x1000063b, 8)` | Direct function call |
| 1622 | `0x397190` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1623 | `0x397190` | **COPY** | `(unique, 0x1000063b, 8)` | `(const, 0x816679, 8)` | Direct copy/assignment of a value |
| 1624 | `0x3971a0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x40e0, 8), (unique, 0x10000633, 8)` | Direct function call |
| 1625 | `0x3971a0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1626 | `0x3971a0` | **COPY** | `(unique, 0x10000633, 8)` | `(const, 0x816654, 8)` | Direct copy/assignment of a value |
| 1627 | `0x3971b0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x40e0, 8), (unique, 0x10000613, 8)` | Direct function call |
| 1628 | `0x3971b0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1629 | `0x3971b0` | **COPY** | `(unique, 0x10000613, 8)` | `(const, 0x8165c2, 8)` | Direct copy/assignment of a value |
| 1630 | `0x3971c0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x40e0, 8), (unique, 0x10000643, 8)` | Direct function call |
| 1631 | `0x3971c0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1632 | `0x3971c0` | **COPY** | `(unique, 0x10000643, 8)` | `(const, 0x81669e, 8)` | Direct copy/assignment of a value |
| 1633 | `0x3971d0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x40e0, 8), (unique, 0x1000061b, 8)` | Direct function call |
| 1634 | `0x3971d0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1635 | `0x3971d0` | **COPY** | `(unique, 0x1000061b, 8)` | `(const, 0x8165e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| INT_SDIV | Signed integer division |
| BOOL_AND | Boolean AND |
| INT_XOR | Bitwise exclusive OR |
| PIECE | Concatenate two values into a larger one |
| INT_DIV | Unsigned integer division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 56 | 10460 | 10404 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 2752 | 9513 | 6761 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 2920 | 9344 | 6424 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 2993 | 9660 | 6667 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 3061 | 10537 | 7476 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 83 | 10463 | 10380 |
| uVar1 | (unique, 0x3b500, 8) | ? | — | 2723 | 4914 | 2191 |
| uVar1 | (unique, 0x100008f8, 8) | ? | — | 4914 | 13520 | 8606 |
| uVar1 | (unique, 0x10000900, 8) | ? | — | 4914 | 13521 | 8607 |
| argument | (register, 0x4000, 8) | ? | — | 385 | 13626 | 13241 |
| uVar6 | (unique, 0x23d00, 4) | ? | — | 2369 | 2393 | 24 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 2677 | 13306 | 10629 |
| uVar6 | (unique, 0x4f200, 4) | ? | — | 3303 | 13306 | 10003 |
| uVar6 | (unique, 0x81f00, 4) | ? | — | 164 | 2278 | 2114 |
| uVar6 | (unique, 0x100004c3, 4) | ? | — | 13310 | 13582 | 272 |
| uVar6 | (unique, 0x10000886, 4) | ? | — | 10444 | 13470 | 3026 |
| uVar6 | (unique, 0x100008bf, 4) | ? | — | 10444 | 13581 | 3137 |
| uVar6 | (register, 0x4000, 4) | ? | — | 935 | 13310 | 12375 |
| uVar6 | (register, 0x4000, 4) | ? | — | 1952 | 10507 | 8555 |
| uVar6 | (register, 0x4000, 4) | ? | — | 2598 | 10533 | 7935 |
| uVar6 | (register, 0x4000, 4) | ? | — | 1690 | 10548 | 8858 |
| uVar6 | (register, 0x4058, 4) | ? | — | 2663 | 8461 | 5798 |
| uVar6 | (register, 0x4068, 4) | ? | — | 4906 | 8708 | 3802 |
| uVar6 | (register, 0x40c0, 4) | ? | — | 568 | 10444 | 9876 |
| uVar6 | (register, 0x40c0, 4) | ? | — | 10444 | 10507 | 63 |
| uVar6 | (register, 0x40c0, 4) | ? | — | 10444 | 13306 | 2862 |
| uVar6 | (register, 0x40c0, 4) | ? | — | 10507 | 10523 | 16 |
| uVar6 | (register, 0x40c0, 4) | ? | — | 10505 | 10507 | 2 |
| uVar6 | (register, 0x40c0, 4) | ? | — | 10507 | 10533 | 26 |
| uVar6 | (register, 0x40c0, 4) | ? | — | 10533 | 10534 | 1 |
| uVar6 | (register, 0x40c0, 4) | ? | — | 10442 | 13470 | 3028 |
| uVar6 | (register, 0x40d0, 4) | ? | — | 10548 | 13310 | 2762 |
| uVar6 | (register, 0x40d0, 4) | ? | — | 10548 | 10549 | 1 |
| uVar7 | (unique, 0x23d00, 4) | ? | — | 1231 | 10514 | 9283 |
| uVar7 | (unique, 0x50c00, 4) | ? | — | 2375 | 2409 | 34 |
| uVar7 | (unique, 0x50c00, 4) | ? | — | 2906 | 10222 | 7316 |
| uVar7 | (unique, 0x50c00, 4) | ? | — | 974 | 996 | 22 |
| uVar7 | (unique, 0x50c00, 4) | ? | — | 1261 | 10018 | 8757 |
| uVar7 | (unique, 0x81f00, 4) | ? | — | 3226 | 10222 | 6996 |
| uVar7 | (unique, 0x81f00, 4) | ? | — | 1064 | 9968 | 8904 |
| uVar7 | (unique, 0x81f00, 4) | ? | — | 1620 | 10018 | 8398 |
| uVar7 | (unique, 0x100002e2, 4) | ? | — | 9968 | 10488 | 520 |
| uVar7 | (unique, 0x10000948, 4) | ? | — | 9968 | 13538 | 3570 |
| uVar7 | (unique, 0x1000095c, 4) | ? | — | 10183 | 13543 | 3360 |
| uVar7 | (unique, 0x10000960, 4) | ? | — | 10183 | 13544 | 3361 |
| uVar7 | (unique, 0x10000988, 4) | ? | — | 10338 | 13554 | 3216 |
| uVar7 | (unique, 0x1000098c, 4) | ? | — | 10338 | 13555 | 3217 |
| uVar7 | (register, 0x4000, 4) | ? | — | 2860 | 2875 | 15 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1204 | 1227 | 23 |
| uVar7 | (register, 0x4008, 4) | ? | — | 3398 | 10338 | 6940 |
| uVar7 | (register, 0x4010, 4) | ? | — | 2786 | 10183 | 7397 |
| uVar7 | (register, 0x4040, 4) | ? | — | 10183 | 10222 | 39 |
| uVar7 | (register, 0x40c8, 4) | ? | — | 1408 | 10018 | 8610 |
| iVar4 | (unique, 0x55e00, 4) | ? | — | 2342 | 2369 | 27 |
| pVar5 | (unique, 0x4a500, 2) | ? | — | 857 | 13503 | 12646 |
| pVar5 | (unique, 0x4a500, 2) | ? | — | 13317 | 13503 | 186 |
| pVar5 | (unique, 0x4a500, 2) | ? | — | 1498 | 13317 | 11819 |
| pVar5 | (unique, 0x4a500, 2) | ? | — | 1915 | 13317 | 11402 |
| pVar5 | (unique, 0x4a500, 2) | ? | — | 855 | 13503 | 12648 |
| pVar5 | (unique, 0x4a500, 2) | ? | — | 521 | 13503 | 12982 |
| pVar5 | (register, 0x4000, 2) | ? | — | 453 | 7673 | 7220 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1346 | 10492 | 9146 |
| pVar11 | (unique, 0x22f00, 4) | ? | — | 2217 | 13567 | 11350 |
| pVar11 | (unique, 0x22f00, 4) | ? | — | 1492 | 13308 | 11816 |
| pVar11 | (unique, 0x22f00, 4) | ? | — | 1907 | 10525 | 8618 |
| pVar11 | (unique, 0x22f00, 4) | ? | — | 1446 | 9991 | 8545 |
| pVar11 | (unique, 0x23d00, 4) | ? | — | 3418 | 10329 | 6911 |
| pVar11 | (unique, 0x100004be, 4) | ? | — | 13308 | 13578 | 270 |
| pVar11 | (unique, 0x10000950, 4) | ? | — | 9991 | 13540 | 3549 |
| pVar11 | (unique, 0x100009c4, 4) | ? | — | 10401 | 13569 | 3168 |
| pVar11 | (unique, 0x100009c8, 4) | ? | — | 10401 | 13570 | 3169 |
| pVar11 | (unique, 0x100009da, 4) | ? | — | 13488 | 13578 | 90 |
| pVar11 | (unique, 0x100009de, 4) | ? | — | 13488 | 13579 | 91 |
| pVar11 | (unique, 0x100009e2, 4) | ? | — | 13488 | 13580 | 92 |
| pVar11 | (unique, 0x100009e6, 4) | ? | — | 13488 | 13581 | 93 |
| pVar11 | (register, 0x4000, 4) | ? | — | 849 | 13579 | 12730 |
| pVar11 | (register, 0x4008, 4) | ? | — | 2470 | 10401 | 7931 |
| pVar11 | (register, 0x4098, 4) | ? | — | 1446 | 13541 | 12095 |
| pVar11 | (register, 0x40c0, 4) | ? | — | 10525 | 13308 | 2783 |
| pVar11 | (register, 0x40c0, 4) | ? | — | 10525 | 10526 | 1 |
| pVar11 | (register, 0x40d0, 4) | ? | — | 3418 | 13560 | 10142 |
| pVar11 | (register, 0x40d0, 4) | ? | — | 10328 | 10329 | 1 |
| uVar8 | (unique, 0x23d00, 4) | ? | — | 1295 | 10515 | 9220 |
| uVar8 | (unique, 0x50c00, 4) | ? | — | 2385 | 2403 | 18 |
| uVar8 | (unique, 0x50c00, 4) | ? | — | 2981 | 10243 | 7262 |
| uVar8 | (unique, 0x50c00, 4) | ? | — | 976 | 1008 | 32 |
| uVar8 | (unique, 0x50c00, 4) | ? | — | 1325 | 10039 | 8714 |
| uVar8 | (unique, 0x81f00, 4) | ? | — | 3186 | 10243 | 7057 |
| uVar8 | (unique, 0x81f00, 4) | ? | — | 1072 | 9967 | 8895 |
| uVar8 | (unique, 0x81f00, 4) | ? | — | 1580 | 10039 | 8459 |
| uVar8 | (unique, 0x100002de, 4) | ? | — | 9967 | 10489 | 522 |
| uVar8 | (unique, 0x10000944, 4) | ? | — | 9967 | 13537 | 3570 |
| uVar8 | (unique, 0x10000964, 4) | ? | — | 10189 | 13545 | 3356 |
| uVar8 | (unique, 0x10000968, 4) | ? | — | 10189 | 13546 | 3357 |
| uVar8 | (register, 0x4000, 4) | ? | — | 2935 | 2950 | 15 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1212 | 10490 | 9278 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1268 | 1291 | 23 |
| uVar8 | (register, 0x4018, 4) | ? | — | 2786 | 10189 | 7403 |
| uVar8 | (register, 0x4098, 4) | ? | — | 10189 | 10243 | 54 |
| uVar8 | (register, 0x40a8, 4) | ? | — | 1408 | 10039 | 8631 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 1365 | 10516 | 9151 |
| uVar9 | (unique, 0x50c00, 4) | ? | — | 3054 | 10268 | 7214 |
| uVar9 | (unique, 0x50c00, 4) | ? | — | 1395 | 10060 | 8665 |
| uVar9 | (unique, 0x81f00, 4) | ? | — | 3146 | 10268 | 7122 |
| uVar9 | (unique, 0x81f00, 4) | ? | — | 1540 | 10060 | 8520 |
| uVar9 | (unique, 0x10000382, 4) | ? | — | 10194 | 10268 | 74 |
| uVar9 | (unique, 0x1000096c, 4) | ? | — | 10194 | 13547 | 3353 |
| uVar9 | (unique, 0x10000970, 4) | ? | — | 10194 | 13548 | 3354 |
| uVar9 | (register, 0x4000, 4) | ? | — | 3008 | 3023 | 15 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1276 | 10491 | 9215 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1339 | 1361 | 22 |
| uVar9 | (register, 0x4020, 4) | ? | — | 2786 | 10194 | 7408 |
| uVar9 | (register, 0x4020, 4) | ? | — | 1408 | 10060 | 8652 |
| green | (unique, 0x10000998, 4) | ? | — | 10344 | 13558 | 3214 |
| green | (unique, 0x1000099c, 4) | ? | — | 10344 | 13559 | 3215 |
| green | (register, 0x4018, 4) | ? | — | 3398 | 10344 | 6946 |
| blue | (unique, 0x100009a0, 4) | ? | — | 10347 | 13560 | 3213 |
| blue | (unique, 0x100009a4, 4) | ? | — | 10347 | 13561 | 3214 |
| blue | (register, 0x4020, 4) | ? | — | 3398 | 10347 | 6949 |
| iVar12 | (unique, 0x48f00, 4) | ? | — | 324 | 345 | 21 |
| iVar12 | (unique, 0x79a00, 4) | ? | — | 2313 | 2329 | 16 |
| iVar12 | (unique, 0x100004c7, 4) | ? | — | 13311 | 13489 | 178 |
| iVar12 | (unique, 0x10000882, 4) | ? | — | 773 | 13469 | 12696 |
| iVar12 | (unique, 0x100008c3, 4) | ? | — | 531 | 13489 | 12958 |
| iVar12 | (unique, 0x10000974, 4) | ? | — | 10206 | 13549 | 3343 |
| iVar12 | (unique, 0x100009b0, 4) | ? | — | 10353 | 13564 | 3211 |
| iVar12 | (unique, 0x100009b4, 4) | ? | — | 10353 | 13565 | 3212 |
| iVar12 | (unique, 0x100009ee, 4) | ? | — | 10206 | 13583 | 3377 |
| iVar12 | (register, 0x4000, 4) | ? | — | 1170 | 1171 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 363 | 364 | 1 |
| iVar12 | (register, 0x4030, 4) | ? | — | 2786 | 10206 | 7420 |
| iVar12 | (register, 0x4030, 4) | ? | — | 3398 | 10353 | 6955 |
| iVar12 | (register, 0x4040, 4) | ? | — | 2195 | 7817 | 5622 |
| iVar12 | (register, 0x40a8, 4) | ? | — | 654 | 10077 | 9423 |
| iVar12 | (register, 0x40a8, 4) | ? | — | 430 | 13489 | 13059 |
| iVar12 | (register, 0x40a8, 4) | ? | — | 10081 | 10082 | 1 |
| iVar12 | (register, 0x40a8, 4) | ? | — | 10081 | 10083 | 2 |
| iVar12 | (register, 0x40a8, 4) | ? | — | 10080 | 13489 | 3409 |
| uVar13 | (unique, 0x28400, 4) | ? | — | 3085 | 10201 | 7116 |
| uVar13 | (unique, 0x50c00, 4) | ? | — | 2351 | 2395 | 44 |
| uVar13 | (unique, 0x51400, 4) | ? | — | 2878 | 10517 | 7639 |
| uVar13 | (unique, 0x51400, 4) | ? | — | 2953 | 10518 | 7565 |
| uVar13 | (unique, 0x51400, 4) | ? | — | 3026 | 10519 | 7493 |
| uVar13 | (unique, 0x59b00, 4) | ? | — | 1411 | 10001 | 8590 |
| uVar13 | (unique, 0x81f00, 4) | ? | — | 1056 | 9971 | 8915 |
| uVar13 | (unique, 0x1000094c, 4) | ? | — | 9971 | 13539 | 3568 |
| uVar13 | (register, 0x4000, 4) | ? | — | 2852 | 2861 | 9 |
| uVar13 | (register, 0x4000, 4) | ? | — | 2927 | 2936 | 9 |
| uVar13 | (register, 0x4000, 4) | ? | — | 3000 | 3009 | 9 |
| uVar13 | (register, 0x4028, 4) | ? | — | 2786 | 10201 | 7415 |
| uVar13 | (register, 0x4028, 4) | ? | — | 10201 | 10202 | 1 |
| uVar13 | (register, 0x4028, 4) | ? | — | 10199 | 10201 | 2 |
| uVar13 | (register, 0x4028, 4) | ? | — | 3252 | 10202 | 6950 |
| uVar13 | (register, 0x4028, 4) | ? | — | 10202 | 10203 | 1 |
| uVar13 | (register, 0x4040, 4) | ? | — | 7910 | 10201 | 2291 |
| uVar13 | (register, 0x4050, 4) | ? | — | 9971 | 10487 | 516 |
| uVar13 | (register, 0x4098, 4) | ? | — | 3381 | 13555 | 10174 |
| uVar13 | (register, 0x4098, 4) | ? | — | 10334 | 10335 | 1 |
| uVar13 | (register, 0x4098, 4) | ? | — | 10333 | 10335 | 2 |
| uVar13 | (register, 0x40e0, 4) | ? | — | 1339 | 10001 | 8662 |
| uVar13 | (register, 0x40e0, 4) | ? | — | 10000 | 10001 | 1 |
| pbVar15 | (register, 0x4048, 8) | ? | — | 196 | 213 | 17 |
| pVar16 | (unique, 0x53700, 4) | ? | — | 114 | 9893 | 9779 |
| pVar16 | (register, 0x4050, 4) | ? | — | 125 | 9893 | 9768 |
| pVar16 | (register, 0x4050, 4) | ? | — | 9893 | 9894 | 1 |
| alpha | (unique, 0x100009a8, 4) | ? | — | 10350 | 13562 | 3212 |
| alpha | (unique, 0x100009ac, 4) | ? | — | 10350 | 13563 | 3213 |
| alpha | (register, 0x4028, 4) | ? | — | 3398 | 10350 | 6952 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 169 | 13583 | 13414 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 2505 | 10390 | 7885 |
| iVar14 | (register, 0x4030, 4) | ? | — | 482 | 10320 | 9838 |
| iVar14 | (register, 0x4030, 4) | ? | — | 10319 | 10320 | 1 |
| iVar14 | (register, 0x4040, 4) | ? | — | 2303 | 10395 | 8092 |
| iVar14 | (register, 0x4040, 4) | ? | — | 10390 | 10392 | 2 |
| uVar19 | (unique, 0x100004b6, 4) | ? | — | 13331 | 13497 | 166 |
| uVar19 | (unique, 0x1000089f, 4) | ? | — | 13326 | 13479 | 153 |
| uVar19 | (unique, 0x100008d8, 4) | ? | — | 13326 | 13497 | 171 |
| uVar19 | (register, 0x4098, 4) | ? | — | 13328 | 13339 | 11 |
| uVar19 | (register, 0x4098, 4) | ? | — | 622 | 13326 | 12704 |
| uVar19 | (register, 0x4098, 4) | ? | — | 13326 | 13339 | 13 |
| uVar19 | (register, 0x4098, 4) | ? | — | 13326 | 13337 | 11 |
| uVar19 | (register, 0x4098, 4) | ? | — | 13339 | 13343 | 4 |
| uVar19 | (register, 0x4098, 4) | ? | — | 13339 | 13342 | 3 |
| uVar19 | (register, 0x4098, 4) | ? | — | 13339 | 13341 | 2 |
| uVar19 | (register, 0x4098, 4) | ? | — | 13339 | 13340 | 1 |
| uVar19 | (register, 0x4098, 4) | ? | — | 13336 | 13479 | 143 |
| uVar19 | (register, 0x4098, 4) | ? | — | 13331 | 13335 | 4 |
| uVar19 | (register, 0x4098, 4) | ? | — | 13331 | 13332 | 1 |
| uVar19 | (register, 0x4098, 4) | ? | — | 13332 | 13334 | 2 |
| uVar19 | (register, 0x4098, 4) | ? | — | 13332 | 13333 | 1 |
| uVar19 | (register, 0x4098, 4) | ? | — | 13330 | 13497 | 167 |
| uVar19 | (register, 0x4098, 4) | ? | — | 13329 | 13497 | 168 |
| uVar20 | (unique, 0x23700, 8) | ? | — | 2790 | 9767 | 6977 |
| uVar20 | (register, 0x4098, 8) | ? | — | 2193 | 9388 | 7195 |
| uVar20 | (register, 0x4098, 8) | ? | — | 2187 | 9388 | 7201 |
| uVar20 | (register, 0x4098, 8) | ? | — | 2239 | 9388 | 7149 |
| uVar20 | (register, 0x40d0, 8) | ? | — | 2723 | 10500 | 7777 |
| uVar20 | (register, 0x40d0, 8) | ? | — | 2704 | 9767 | 7063 |
| pVar17 | (unique, 0x22f00, 4) | ? | — | 2037 | 9917 | 7880 |
| pVar17 | (unique, 0x22f00, 4) | ? | — | 2522 | 10399 | 7877 |
| pVar17 | (unique, 0x22f00, 4) | ? | — | 1713 | 10142 | 8429 |
| pVar17 | (unique, 0x22f00, 4) | ? | — | 1898 | 10142 | 8244 |
| pVar17 | (unique, 0x22f00, 4) | ? | — | 1472 | 13540 | 12068 |
| pVar17 | (unique, 0x22f00, 4) | ? | — | 1178 | 9999 | 8821 |
| pVar17 | (unique, 0x22f00, 4) | ? | — | 1472 | 9999 | 8527 |
| pVar17 | (unique, 0x22f00, 4) | ? | — | 800 | 10278 | 9478 |
| pVar17 | (unique, 0x22f00, 4) | ? | — | 389 | 10125 | 9736 |
| pVar17 | (unique, 0x22f00, 4) | ? | — | 3486 | 10091 | 6605 |
| pVar17 | (unique, 0x3b200, 4) | ? | — | 2275 | 4900 | 2625 |
| pVar17 | (unique, 0x3b200, 4) | ? | — | 2267 | 4900 | 2633 |
| pVar17 | (unique, 0x3b200, 4) | ? | — | 4905 | 9911 | 5006 |
| pVar17 | (unique, 0x3b200, 4) | ? | — | 3353 | 4905 | 1552 |
| pVar17 | (unique, 0x3b200, 4) | ? | — | 3365 | 9911 | 6546 |
| pVar17 | (unique, 0x3b200, 4) | ? | — | 3628 | 10356 | 6728 |
| pVar17 | (unique, 0x1000088a, 4) | ? | — | 10456 | 13471 | 3015 |
| pVar17 | (unique, 0x100008c7, 4) | ? | — | 10456 | 13490 | 3034 |
| pVar17 | (unique, 0x100009b8, 4) | ? | — | 10362 | 13566 | 3204 |
| pVar17 | (unique, 0x100009bc, 4) | ? | — | 10362 | 13567 | 3205 |
| pVar17 | (unique, 0x100009ea, 4) | ? | — | 13490 | 13582 | 92 |
| pVar17 | (register, 0x4008, 4) | ? | — | 2217 | 10362 | 8145 |
| pVar17 | (register, 0x4028, 4) | ? | — | 3642 | 10356 | 6714 |
| pVar17 | (register, 0x4028, 4) | ? | — | 10355 | 10356 | 1 |
| pVar17 | (register, 0x4040, 4) | ? | — | 4900 | 10375 | 5475 |
| pVar17 | (register, 0x4048, 4) | ? | — | 10356 | 10386 | 30 |
| pVar17 | (register, 0x4050, 4) | ? | — | 2522 | 13569 | 11047 |
| pVar17 | (register, 0x4050, 4) | ? | — | 10399 | 10404 | 5 |
| pVar17 | (register, 0x4050, 4) | ? | — | 4905 | 9908 | 5003 |
| pVar17 | (register, 0x4098, 4) | ? | — | 2033 | 9917 | 7884 |
| pVar17 | (register, 0x4098, 4) | ? | — | 9916 | 9917 | 1 |
| pVar17 | (register, 0x4098, 4) | ? | — | 1730 | 10142 | 8412 |
| pVar17 | (register, 0x4098, 4) | ? | — | 796 | 10278 | 9482 |
| pVar17 | (register, 0x4098, 4) | ? | — | 10277 | 10278 | 1 |
| pVar17 | (register, 0x4098, 4) | ? | — | 385 | 10125 | 9740 |
| pVar17 | (register, 0x4098, 4) | ? | — | 10124 | 10125 | 1 |
| pVar17 | (register, 0x4098, 4) | ? | — | 3482 | 10091 | 6609 |
| pVar17 | (register, 0x4098, 4) | ? | — | 10090 | 10091 | 1 |
| pVar17 | (register, 0x40c8, 4) | ? | — | 9911 | 13563 | 3652 |
| pVar17 | (register, 0x40c8, 4) | ? | — | 9911 | 9912 | 1 |
| pVar17 | (register, 0x40d0, 4) | ? | — | 3666 | 10456 | 6790 |
| pVar17 | (register, 0x40d0, 4) | ? | — | 10456 | 10513 | 57 |
| pVar17 | (register, 0x40d0, 4) | ? | — | 10455 | 10456 | 1 |
| pVar17 | (register, 0x40d0, 4) | ? | — | 10513 | 10531 | 18 |
| pVar17 | (register, 0x40d0, 4) | ? | — | 10509 | 10513 | 4 |
| pVar17 | (register, 0x40d0, 4) | ? | — | 10510 | 10513 | 3 |
| pVar17 | (register, 0x40d0, 4) | ? | — | 10511 | 10513 | 2 |
| pVar17 | (register, 0x40d0, 4) | ? | — | 10512 | 10513 | 1 |
| pVar17 | (register, 0x40d0, 4) | ? | — | 10454 | 13471 | 3017 |
| pVar17 | (register, 0x40d0, 4) | ? | — | 10539 | 13490 | 2951 |
| pVar17 | (register, 0x40d0, 4) | ? | — | 10538 | 13490 | 2952 |
| pVar18 | (unique, 0x10000954, 4) | ? | — | 9992 | 13541 | 3549 |
| pVar18 | (unique, 0x10000958, 4) | ? | — | 9992 | 13542 | 3550 |
| pVar18 | (unique, 0x10000990, 4) | ? | — | 10341 | 13556 | 3215 |
| pVar18 | (unique, 0x10000994, 4) | ? | — | 10341 | 13557 | 3216 |
| pVar18 | (register, 0x4010, 4) | ? | — | 3398 | 10341 | 6943 |
| pVar18 | (register, 0x4098, 4) | ? | — | 1334 | 9992 | 8658 |
| ppVar23 | (unique, 0x23700, 8) | ? | — | 9705 | 13433 | 3728 |
| ppVar23 | (unique, 0x23700, 8) | ? | — | 2806 | 9705 | 6899 |
| ppVar23 | (register, 0x40c8, 8) | ? | — | 2806 | 9705 | 6899 |
| uVar24 | (unique, 0x22f00, 4) | ? | — | 3402 | 10326 | 6924 |
| uVar24 | (unique, 0x23d00, 4) | ? | — | 2347 | 2373 | 26 |
| uVar24 | (unique, 0x24300, 4) | ? | — | 53 | 3614 | 3561 |
| uVar24 | (unique, 0x50c00, 4) | ? | — | 2065 | 2073 | 8 |
| uVar24 | (unique, 0x50c00, 4) | ? | — | 972 | 984 | 12 |
| uVar24 | (unique, 0x50c00, 4) | ? | — | 470 | 10293 | 9823 |
| uVar24 | (unique, 0x50c00, 4) | ? | — | 716 | 724 | 8 |
| uVar24 | (unique, 0x50c00, 4) | ? | — | 3546 | 3554 | 8 |
| uVar24 | (unique, 0x59b00, 4) | ? | — | 1883 | 10139 | 8256 |
| uVar24 | (unique, 0x59b00, 4) | ? | — | 1457 | 9987 | 8530 |
| uVar24 | (unique, 0x81f00, 4) | ? | — | 750 | 10293 | 9543 |
| uVar24 | (unique, 0x10000984, 4) | ? | — | 10287 | 13553 | 3266 |
| uVar24 | (register, 0x4000, 4) | ? | — | 453 | 10287 | 9834 |
| uVar24 | (register, 0x4000, 4) | ? | — | 10286 | 10287 | 1 |
| uVar24 | (register, 0x4098, 4) | ? | — | 482 | 13568 | 13086 |
| uVar24 | (register, 0x40a8, 4) | ? | — | 1735 | 10139 | 8404 |
| uVar24 | (register, 0x40a8, 4) | ? | — | 10138 | 10139 | 1 |
| uVar24 | (register, 0x40a8, 4) | ? | — | 3381 | 13554 | 10173 |
| uVar24 | (register, 0x40a8, 4) | ? | — | 10325 | 10326 | 1 |
| uVar24 | (register, 0x40d0, 4) | ? | — | 1204 | 9987 | 8783 |
| uVar24 | (register, 0x40d0, 4) | ? | — | 9986 | 9987 | 1 |
| uVar21 | (unique, 0x23d00, 4) | ? | — | 2362 | 2415 | 53 |
| uVar21 | (unique, 0x48f00, 4) | ? | — | 49 | 3508 | 3459 |
| uVar21 | (unique, 0x50c00, 4) | ? | — | 2205 | 2222 | 17 |
| uVar21 | (unique, 0x55e00, 4) | ? | — | 932 | 1168 | 236 |
| uVar21 | (unique, 0x59b00, 4) | ? | — | 1431 | 9997 | 8566 |
| uVar21 | (unique, 0x81f00, 4) | ? | — | 2100 | 9878 | 7778 |
| uVar21 | (unique, 0x81f00, 4) | ? | — | 3581 | 9871 | 6290 |
| uVar21 | (unique, 0x82b00, 4) | ? | — | 3418 | 13325 | 9907 |
| uVar21 | (unique, 0x82b00, 4) | ? | — | 3372 | 13325 | 9953 |
| uVar21 | (unique, 0x82b00, 4) | ? | — | 3375 | 13325 | 9950 |
| uVar21 | (unique, 0x10000914, 4) | ? | — | 9871 | 13525 | 3654 |
| uVar21 | (unique, 0x1000092c, 4) | ? | — | 9878 | 13531 | 3653 |
| uVar21 | (register, 0x40a0, 4) | ? | — | 5300 | 9871 | 4571 |
| uVar21 | (register, 0x40c0, 4) | ? | — | 5296 | 9878 | 4582 |
| uVar21 | (register, 0x40d8, 4) | ? | — | 1268 | 9997 | 8729 |
| uVar21 | (register, 0x40d8, 4) | ? | — | 9996 | 9997 | 1 |
| puVar22 | (register, 0x40c8, 8) | ? | — | 45 | 13624 | 13579 |
| png_ptr | (register, 0x40e0, 8) | ? | — | 52 | 13456 | 13404 |
| ppVar25 | (register, 0x40d8, 8) | ? | — | 2644 | 9805 | 7161 |
| ppVar25 | (register, 0x40d8, 8) | ? | — | 2628 | 9805 | 7177 |
| ppVar25 | (register, 0x40d8, 8) | ? | — | 3278 | 9805 | 6527 |
| lVar26 | (unique, 0x23700, 8) | ? | — | 2479 | 9801 | 7322 |
| lVar26 | (register, 0x40d8, 8) | ? | — | 2334 | 9801 | 7467 |
| lVar26 | (register, 0x40d8, 8) | ? | — | 2320 | 9801 | 7481 |
| local_84 | (unique, 0x3b200, 4) | ? | — | 249 | 13536 | 13287 |
| local_84 | (unique, 0x10000908, 4) | ? | — | 9870 | 13522 | 3652 |
| local_84 | (unique, 0x1000090c, 4) | ? | — | 9870 | 13523 | 3653 |
| local_84 | (unique, 0x10000910, 4) | ? | — | 9870 | 13524 | 3654 |
| local_84 | (register, 0x4050, 4) | ? | — | 9870 | 13535 | 3665 |
| local_84 | (register, 0x40a0, 4) | ? | — | 9422 | 11155 | 1733 |
| local_84 | (register, 0x40a0, 4) | ? | — | 948 | 13561 | 12613 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2329 | 11155 | 8826 |
| local_70 | (unique, 0x74a00, 2) | ? | — | 5296 | 11989 | 6693 |
| local_70 | (unique, 0x74a00, 2) | ? | — | 5300 | 11989 | 6689 |
| local_70 | (unique, 0x100004d2, 2) | ? | — | 13316 | 13496 | 180 |
| local_70 | (unique, 0x1000089d, 2) | ? | — | 12005 | 13478 | 1473 |
| local_70 | (unique, 0x100008d6, 2) | ? | — | 11966 | 13496 | 1530 |
| local_70 | (unique, 0x100009d6, 2) | ? | — | 11944 | 13576 | 1632 |
| local_70 | (unique, 0x100009d8, 2) | ? | — | 11961 | 13577 | 1616 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11910 | 12008 | 98 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11952 | 11999 | 47 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11969 | 13575 | 1606 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11969 | 12009 | 40 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11941 | 11942 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11942 | 11943 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11943 | 11980 | 37 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11979 | 11980 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11978 | 11979 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11945 | 11978 | 33 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11945 | 11946 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11946 | 11947 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11947 | 11948 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11948 | 11949 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11949 | 11950 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11950 | 11951 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11951 | 13316 | 1365 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11966 | 13478 | 1512 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11967 | 12005 | 38 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11967 | 11967 | 0 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11954 | 13496 | 1542 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11964 | 12008 | 44 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11964 | 12009 | 45 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 12001 | 12009 | 8 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11910 | 11986 | 76 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11956 | 11999 | 43 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11996 | 11999 | 3 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11958 | 11996 | 38 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11958 | 11997 | 39 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11929 | 11930 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11930 | 12003 | 73 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11931 | 12003 | 72 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11931 | 11932 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11932 | 11933 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11933 | 11934 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11934 | 11935 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11935 | 11936 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11936 | 11937 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11937 | 11938 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11938 | 11939 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11939 | 12003 | 64 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11919 | 11991 | 72 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11919 | 11920 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11920 | 11921 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11921 | 11922 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11922 | 11923 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11923 | 11924 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11924 | 11987 | 63 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11925 | 11992 | 67 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11925 | 11987 | 62 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11998 | 12002 | 4 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11957 | 12002 | 45 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11957 | 12002 | 45 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11997 | 13478 | 1481 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11927 | 12001 | 74 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11972 | 11993 | 21 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11972 | 11993 | 21 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11973 | 12011 | 38 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11973 | 12011 | 38 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 12006 | 12011 | 5 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11944 | 12001 | 57 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11912 | 12004 | 92 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11912 | 12004 | 92 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11913 | 11985 | 72 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11961 | 13496 | 1535 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11965 | 11994 | 29 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11994 | 13316 | 1322 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11984 | 11985 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11914 | 11984 | 70 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11914 | 11986 | 72 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11986 | 12001 | 15 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11970 | 12001 | 31 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11970 | 12006 | 36 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11974 | 12010 | 36 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11974 | 12010 | 36 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11975 | 12010 | 35 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11977 | 11977 | 0 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11975 | 11975 | 0 |
| local_70 | (stack, 0xffffffffffffff98, 2) | ? | — | 11976 | 11976 | 0 |
| local_80 | (unique, 0x10000930, 4) | ? | — | 9883 | 13532 | 3649 |
| local_80 | (unique, 0x10000934, 4) | ? | — | 9883 | 13533 | 3650 |
| local_80 | (unique, 0x10000938, 4) | ? | — | 9883 | 13534 | 3651 |
| local_80 | (unique, 0x1000093c, 4) | ? | — | 9883 | 13535 | 3652 |
| local_80 | (unique, 0x10000940, 4) | ? | — | 9883 | 13536 | 3653 |
| local_80 | (register, 0x40a8, 4) | ? | — | 9507 | 11260 | 1753 |
| local_80 | (register, 0x40d8, 4) | ? | — | 948 | 13557 | 12609 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2315 | 11260 | 8945 |
| local_7c | (unique, 0x10000918, 4) | ? | — | 9877 | 13526 | 3649 |
| local_7c | (unique, 0x1000091c, 4) | ? | — | 9877 | 13527 | 3650 |
| local_7c | (unique, 0x10000920, 4) | ? | — | 9877 | 13528 | 3651 |
| local_7c | (unique, 0x10000924, 4) | ? | — | 9877 | 13529 | 3652 |
| local_7c | (unique, 0x10000928, 4) | ? | — | 9877 | 13530 | 3653 |
| local_7c | (unique, 0x100009c0, 4) | ? | — | 10382 | 13568 | 3186 |
| local_7c | (register, 0x4098, 4) | ? | — | 9342 | 11365 | 2023 |
| local_7c | (register, 0x40a0, 4) | ? | — | 5288 | 10382 | 5094 |
| local_7c | (register, 0x40c0, 4) | ? | — | 306 | 13559 | 13253 |
| local_7c | (register, 0x40c0, 4) | ? | — | 201 | 13534 | 13333 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2324 | 11365 | 9041 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| argument | typedef png_voidp void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar6 | uint | (register, 0x4000, 4) |
| uVar6 | uint | (register, 0x4000, 4) |
| uVar6 | uint | (register, 0x4000, 4) |
| uVar6 | uint | (register, 0x4000, 4) |
| uVar7 | uint | (register, 0x4000, 4) |
| uVar7 | uint | (register, 0x4000, 4) |
| uVar10 | uint | (register, 0x4000, 4) |
| pVar11 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| uVar8 | uint | (register, 0x4000, 4) |
| uVar8 | uint | (register, 0x4000, 4) |
| uVar8 | uint | (register, 0x4000, 4) |
| uVar9 | uint | (register, 0x4000, 4) |
| uVar9 | uint | (register, 0x4000, 4) |
| uVar9 | uint | (register, 0x4000, 4) |
| iVar12 | int | (register, 0x4000, 4) |
| iVar12 | int | (register, 0x4000, 4) |
| uVar13 | uint | (register, 0x4000, 4) |
| uVar13 | uint | (register, 0x4000, 4) |
| uVar13 | uint | (register, 0x4000, 4) |
| uVar24 | uint | (register, 0x4000, 4) |
| uVar24 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b500, 8) | 0x396928 | INT_LESS@0x396934, INT_LESS@0x39697c |
| uVar6 | (unique, 0x3b200, 4) | 0x396904 | INT_ZEXT@0x396904, INT_LESS@0x39690c, INT_NOTEQUAL@0x396910, MULTIEQUAL@0x396d0c, MULTI... |
| uVar6 | (unique, 0x100004c3, 4) | 0x396534 | COPY@0x396534 |
| uVar6 | (unique, 0x10000886, 4) | 0x396e90 | MULTIEQUAL@0x396550, MULTIEQUAL@0x397034 |
| uVar6 | (register, 0x40c0, 4) | 0x397034 | INT_LESS@0x39704c, INT_LESS@0x397058, STORE@0x397060, INT_LESS@0x39709c |
| uVar6 | (register, 0x40c0, 4) | 0x397020 | MULTIEQUAL@0x397034 |
| uVar6 | (register, 0x40c0, 4) | 0x396d0c | MULTIEQUAL@0x397034 |
| uVar6 | (register, 0x40c0, 4) | 0x396550 | MULTIEQUAL@0x397020 |
| uVar6 | (register, 0x40c0, 4) | 0x397018 | MULTIEQUAL@0x397020 |
| uVar6 | (register, 0x40d0, 4) | 0x396ed0 | MULTIEQUAL@0x396534 |
| uVar7 | (unique, 0x100002e2, 4) | 0x3962c4 | INT_MULT@0x3962d0 |
| uVar7 | (register, 0x4008, 4) | 0x396cf8 | CALL@0x396cf8 |
| uVar7 | (register, 0x4010, 4) | 0x396b50 | CALL@0x396b50 |
| uVar7 | (register, 0x4040, 4) | 0x396a1c | MULTIEQUAL@0x396b50, MULTIEQUAL@0x396b50 |
| uVar7 | (register, 0x40c8, 4) | 0x3963b8 | CALL@0x3964cc |
| pVar5 | (unique, 0x4a500, 2) | 0x3965ac | INT_NOTEQUAL@0x3965ac |
| pVar5 | (unique, 0x4a500, 2) | 0x396534 | MULTIEQUAL@0x3965ac |
| pVar11 | (unique, 0x100004be, 4) | 0x396534 | COPY@0x396534 |
| pVar11 | (unique, 0x100009e6, 4) | 0x3965ac | COPY@0x3965ac |
| pVar11 | (register, 0x4008, 4) | 0x396f64 | INT_ADD@0x396fd8, CALL@0x396fdc |
| pVar11 | (register, 0x4098, 4) | 0x396338 | COPY@0x39633c, INT_ADD@0x3964f4 |
| pVar11 | (register, 0x40c0, 4) | 0x396ed0 | MULTIEQUAL@0x396534 |
| pVar11 | (register, 0x40d0, 4) | 0x396cb4 | COPY@0x396cf4, COPY@0x396cf4, COPY@0x396cf4, INT_ADD@0x396d04 |
| uVar8 | (unique, 0x100002de, 4) | 0x3962c4 | INT_MULT@0x3962e4 |
| uVar8 | (register, 0x4018, 4) | 0x396b50 | CALL@0x396b50 |
| uVar8 | (register, 0x4098, 4) | 0x396aa0 | MULTIEQUAL@0x396b50, MULTIEQUAL@0x396b50 |
| uVar8 | (register, 0x40a8, 4) | 0x396430 | CALL@0x3964cc |
| uVar9 | (unique, 0x10000382, 4) | 0x396b20 | MULTIEQUAL@0x396b50, MULTIEQUAL@0x396b50 |
| uVar9 | (register, 0x4020, 4) | 0x396b50 | CALL@0x396b50 |
| uVar9 | (register, 0x4020, 4) | 0x3964b0 | CALL@0x3964cc |
| green | (register, 0x4018, 4) | 0x396cf8 | CALL@0x396cf8 |
| blue | (register, 0x4020, 4) | 0x396cf8 | CALL@0x396cf8 |
| iVar12 | (unique, 0x10000882, 4) | 0x396e90 | INT_EQUAL@0x396e8c, MULTIEQUAL@0x396550 |
| iVar12 | (unique, 0x100008c3, 4) | 0x3965ac | MULTIEQUAL@0x396e90, INT_NOTEQUAL@0x396edc, MULTIEQUAL@0x396550 |
| iVar12 | (register, 0x4030, 4) | 0x396b50 | CALL@0x396b50 |
| iVar12 | (register, 0x4030, 4) | 0x396cf8 | CALL@0x396cf8 |
| iVar12 | (register, 0x40a8, 4) | 0x396550 | INT_NOTEQUAL@0x396550 |
| iVar12 | (register, 0x40a8, 4) | 0x396ba0 | INT_EQUAL@0x396bb4, MULTIEQUAL@0x3965ac, MULTIEQUAL@0x396e90 |
| uVar13 | (register, 0x4028, 4) | 0x396b50 | CALL@0x396b50 |
| uVar13 | (register, 0x4028, 4) | 0x396990 | MULTIEQUAL@0x396b50 |
| uVar13 | (register, 0x4050, 4) | 0x3962c4 | INT_MULT@0x3962c4 |
| uVar13 | (register, 0x4098, 4) | 0x396ca8 | INT_NOTEQUAL@0x396cb4, COPY@0x396cb8 |
| uVar13 | (register, 0x40e0, 4) | 0x396340 | CALL@0x396440, INT_LEFT@0x3964d0 |
| pVar16 | (register, 0x4050, 4) | 0x395ffc | STORE@0x396000 |
| alpha | (register, 0x4028, 4) | 0x396cf8 | CALL@0x396cf8 |
| iVar14 | (register, 0x4030, 4) | 0x396c6c | CALL@0x396c6c |
| iVar14 | (register, 0x4040, 4) | 0x396f2c | INT_MULT@0x396f30, INT_MULT@0x396f40, INT_ADD@0x396ff8 |
| uVar19 | (unique, 0x100004b6, 4) | 0x396534 | MULTIEQUAL@0x3965ac |
| uVar19 | (unique, 0x1000089f, 4) | 0x396e90 | MULTIEQUAL@0x396550, MULTIEQUAL@0x397034 |
| uVar19 | (unique, 0x100008d8, 4) | 0x3965ac | MULTIEQUAL@0x396e90, MULTIEQUAL@0x396550, MULTIEQUAL@0x397034 |
| uVar19 | (register, 0x4098, 4) | 0x396550 | MULTIEQUAL@0x397020 |
| uVar19 | (register, 0x4098, 4) | 0x397034 | BRANCHIND@0x397078, STORE@0x3970a4 |
| uVar19 | (register, 0x4098, 4) | 0x397020 | MULTIEQUAL@0x397034 |
| uVar19 | (register, 0x4098, 4) | 0x396ed0 | MULTIEQUAL@0x396534 |
| uVar20 | (register, 0x4098, 8) | 0x396dac | INT_MULT@0x396dac, SUBPIECE@0x396db4 |
| uVar20 | (register, 0x40d0, 8) | 0x396934 | INT_LESS@0x396934, PTRADD@0x396948, INT_LESS@0x39697c, PTRADD@0x396984, PTRADD@0x396a28... |
| pVar17 | (unique, 0x22f00, 4) | 0x396330 | COPY@0x396334, INT_ADD@0x39650c |
| pVar17 | (unique, 0x3b200, 4) | 0x396e04 | CALL@0x396e1c |
| pVar17 | (unique, 0x3b200, 4) | 0x3960cc | MULTIEQUAL@0x396ca8 |
| pVar17 | (unique, 0x1000088a, 4) | 0x396e90 | MULTIEQUAL@0x396550, MULTIEQUAL@0x397034 |
| pVar17 | (unique, 0x100008c7, 4) | 0x3965ac | MULTIEQUAL@0x396e90, MULTIEQUAL@0x396550, MULTIEQUAL@0x397034 |
| pVar17 | (register, 0x4008, 4) | 0x396dac | INT_ADD@0x396dd4, CALL@0x396dd8 |
| pVar17 | (register, 0x4028, 4) | 0x396ea8 | CALL@0x396ec4 |
| pVar17 | (register, 0x4050, 4) | 0x396f2c | COPY@0x396f60, INT_ADD@0x397000 |
| pVar17 | (register, 0x4098, 4) | 0x396120 | CALL@0x39613c, CALL@0x39613c, CALL@0x39613c, CALL@0x39613c, INT_ADD@0x396140 |
| pVar17 | (register, 0x4098, 4) | 0x39678c | INT_ADD@0x3967a8, CALL@0x3967ac, INT_ADD@0x3967d4, INT_ADD@0x3967f4, INT_ADD@0x396814, ... |
| pVar17 | (register, 0x4098, 4) | 0x396b74 | CALL@0x396b90, CALL@0x396b90, CALL@0x396b90, CALL@0x396b90, INT_ADD@0x396b94 |
| pVar17 | (register, 0x4098, 4) | 0x39671c | CALL@0x396738, CALL@0x396738, CALL@0x396738, CALL@0x396738, INT_ADD@0x39673c |
| pVar17 | (register, 0x4098, 4) | 0x3965c8 | CALL@0x3965e4, CALL@0x3965e4, CALL@0x3965e4, CALL@0x3965e4, INT_ADD@0x3965e8 |
| pVar17 | (register, 0x40c8, 4) | 0x396ca8 | COPY@0x396cb8 |
| pVar17 | (register, 0x40d0, 4) | 0x397034 | INT_EQUAL@0x3970cc, INT_EQUAL@0x397094, INT_EQUAL@0x397088, INT_EQUAL@0x39707c |
| pVar17 | (register, 0x40d0, 4) | 0x397020 | MULTIEQUAL@0x397034 |
| pVar17 | (register, 0x40d0, 4) | 0x396550 | MULTIEQUAL@0x397020 |
| pVar18 | (register, 0x4010, 4) | 0x396cf8 | CALL@0x396cf8 |
| pVar18 | (register, 0x4098, 4) | 0x396340 | INT_ADD@0x39643c, CALL@0x3964cc |
| ppVar23 | (register, 0x40c8, 8) | 0x396934 | PTRADD@0x396970, LOAD@0x396974, PTRADD@0x396978, PTRADD@0x3969a4, LOAD@0x396a24, PTRADD... |
| uVar24 | (register, 0x4000, 4) | 0x396bd0 | CALL@0x396bd4 |
| uVar24 | (register, 0x4098, 4) | 0x396c6c | CALL@0x396c6c, COPY@0x396c74 |
| uVar24 | (register, 0x40a8, 4) | 0x39678c | CALL@0x3967ac, CALL@0x3967d0, CALL@0x3967f0, CALL@0x396810, CALL@0x396830, CALL@0x39685... |
| uVar24 | (register, 0x40a8, 4) | 0x396cb4 | INT_NOTEQUAL@0x396cb4, COPY@0x396cf4, INT_ADD@0x396cfc |
| uVar24 | (register, 0x40d0, 4) | 0x396330 | CALL@0x39634c, INT_LEFT@0x396500 |
| uVar21 | (unique, 0x82b00, 4) | 0x396cb4 | MULTIEQUAL@0x396cb4, INT_ADD@0x396d04 |
| uVar21 | (register, 0x40a0, 4) | 0x39666c | SUBPIECE@0x396670 |
| uVar21 | (register, 0x40c0, 4) | 0x3961a8 | SUBPIECE@0x3961ac |
| uVar21 | (register, 0x40d8, 4) | 0x396338 | CALL@0x3963c4, INT_LEFT@0x3964e8 |
| ppVar25 | (register, 0x40d8, 8) | 0x3968d8 | INT_NOTEQUAL@0x3968e8, INT_NOTEQUAL@0x396918, PTRADD@0x396948, PTRADD@0x396984, PTRADD@... |
| lVar26 | (register, 0x40d8, 8) | 0x396f64 | INT_ADD@0x396f64, INT_ADD@0x396fe0 |
| local_84 | (register, 0x40a0, 4) | 0x395fcc | INT_EQUAL@0x3960fc, CALL@0x396e1c, INT_ZEXT@0x396ef8, MULTIEQUAL@0x396f08, CALL@0x396ac... |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x396f08 | INT_MULT@0x396f60 |
| local_70 | (unique, 0x100004d2, 2) | 0x396534 | MULTIEQUAL@0x3965ac |
| local_70 | (unique, 0x1000089d, 2) | 0x396e90 | MULTIEQUAL@0x396550, MULTIEQUAL@0x397034 |
| local_70 | (unique, 0x100008d6, 2) | 0x3965ac | INDIRECT@0x396544, MULTIEQUAL@0x396550, MULTIEQUAL@0x397034 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x3961bc | COPY@0x3961d0, COPY@0x3961d0, COPY@0x3961d0, INDIRECT@0x3961d0 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x396330 | MULTIEQUAL@0x396338 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x396338 | MULTIEQUAL@0x396340 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x396340 | INDIRECT@0x39634c |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x396550 | INDIRECT@0x396564, MULTIEQUAL@0x397020 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x3965c8 | INDIRECT@0x3965e4 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x396684 | MULTIEQUAL@0x397020 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x396710 | MULTIEQUAL@0x39671c |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x39671c | INDIRECT@0x396738 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x39678c | INDIRECT@0x3967ac |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x396934 | INDIRECT@0x3969b0, MULTIEQUAL@0x396b50, MULTIEQUAL@0x396b50 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x396b50 | INDIRECT@0x396b50 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x396b68 | MULTIEQUAL@0x396b74 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x396b74 | INDIRECT@0x396b90 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x396ba0 | MULTIEQUAL@0x396e90 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x396cb4 | INDIRECT@0x396cf8 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x396d0c | INDIRECT@0x396d20, MULTIEQUAL@0x396d24 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x396d24 | MULTIEQUAL@0x397034 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x396dac | INDIRECT@0x396dd8 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x396ed0 | MULTIEQUAL@0x396534 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x396f2c | MULTIEQUAL@0x396f64 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x396f64 | INDIRECT@0x396fdc |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x397018 | MULTIEQUAL@0x397020 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x397020 | INDIRECT@0x397030 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x397034 | INDIRECT@0x397044, MULTIEQUAL@0x397048 |
| local_70 | (stack, 0xffffffffffffff98, 2) | 0x397048 | INDIRECT@0x3970f0, INDIRECT@0x397110, INDIRECT@0x3970e0 |
| local_80 | (register, 0x40d8, 4) | 0x395fcc | INT_EQUAL@0x396104, INT_ZEXT@0x396d88, CALL@0x396e1c, MULTIEQUAL@0x396f08, CALL@0x3969c... |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x396f08 | INT_MULT@0x396f44 |
| local_7c | (register, 0x40a0, 4) | 0x396e38 | SUBPIECE@0x396e50 |
| local_7c | (register, 0x40c0, 4) | 0x395fcc | INT_EQUAL@0x3960fc, INT_EQUAL@0x396104, COPY@0x39614c, INT_MULT@0x396164, CALL@0x3961a0... |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x396f08 | INT_MULT@0x396f58 |

### SSA Def-Use Graph

Nodes: 416 | Edges: 1272

## Decompiler AST

Nodes: 3473 | Edges: 3472

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x395f54 | — |
| block_1 | BlockNode | B1 | 0x395fb0 | — |
| block_2 | BlockNode | B2 | 0x395f90 | — |
| block_3 | BlockNode | B3 | 0x395f94 | — |
| block_4 | BlockNode | B4 | 0x395f9c | — |
| block_5 | BlockNode | B5 | 0x39605c | — |
| block_6 | BlockNode | B6 | 0x397114 | — |
| block_7 | BlockNode | B7 | 0x396064 | — |
| block_8 | BlockNode | B8 | 0x396568 | — |
| block_9 | BlockNode | B9 | 0x395fa0 | — |
| block_10 | BlockNode | B10 | 0x395fb4 | — |
| block_11 | BlockNode | B11 | 0x395fc0 | — |
| block_12 | BlockNode | B12 | 0x395fcc | — |
| block_13 | BlockNode | B13 | 0x395fdc | — |
| block_14 | BlockNode | B14 | 0x395fe8 | — |
| block_15 | BlockNode | B15 | 0x395ff8 | — |
| block_16 | BlockNode | B16 | 0x395ffc | — |
| block_17 | BlockNode | B17 | 0x396008 | — |
| block_18 | BlockNode | B18 | 0x396014 | — |
| block_19 | BlockNode | B19 | 0x3960f4 | — |
| block_20 | BlockNode | B20 | 0x396694 | — |
| block_21 | BlockNode | B21 | 0x397164 | — |
| block_22 | BlockNode | B22 | 0x3966a0 | — |
| block_23 | BlockNode | B23 | 0x3960f8 | — |
| block_24 | BlockNode | B24 | 0x3960fc | — |
| block_25 | BlockNode | B25 | 0x396104 | — |
| block_26 | BlockNode | B26 | 0x39610c | — |
| block_27 | BlockNode | B27 | 0x3971a4 | — |
| block_28 | BlockNode | B28 | 0x39611c | — |
| block_29 | BlockNode | B29 | 0x396120 | — |
| block_30 | BlockNode | B30 | 0x39614c | — |
| block_31 | BlockNode | B31 | 0x396150 | — |
| block_32 | BlockNode | B32 | 0x3961a8 | — |
| block_33 | BlockNode | B33 | 0x396d7c | — |
| block_34 | BlockNode | B34 | 0x3971c4 | — |
| block_35 | BlockNode | B35 | 0x396d98 | — |
| block_36 | BlockNode | B36 | 0x396dac | — |
| block_37 | BlockNode | B37 | 0x396dec | — |
| block_38 | BlockNode | B38 | 0x396e04 | — |
| block_39 | BlockNode | B39 | 0x396e04 | — |
| block_40 | BlockNode | B40 | 0x396ee8 | — |
| block_41 | BlockNode | B41 | 0x396f08 | — |
| block_42 | BlockNode | B42 | 0x396f2c | — |
| block_43 | BlockNode | B43 | 0x396f64 | — |
| block_44 | BlockNode | B44 | 0x396ff0 | — |
| block_45 | BlockNode | B45 | 0x397008 | — |
| block_46 | BlockNode | B46 | 0x397018 | — |
| block_47 | BlockNode | B47 | 0x3960dc | — |
| block_48 | BlockNode | B48 | 0x3968d4 | — |
| block_49 | BlockNode | B49 | 0x3960ec | — |
| block_50 | BlockNode | B50 | 0x3968d8 | — |
| block_51 | BlockNode | B51 | 0x396904 | — |
| block_52 | BlockNode | B52 | 0x396904 | — |
| block_53 | BlockNode | B53 | 0x397124 | — |
| block_54 | BlockNode | B54 | 0x396910 | — |
| block_55 | BlockNode | B55 | 0x396914 | — |
| block_56 | BlockNode | B56 | 0x396928 | — |
| block_57 | BlockNode | B57 | 0x396928 | — |
| block_58 | BlockNode | B58 | 0x396934 | — |
| block_59 | BlockNode | B59 | 0x396948 | — |
| block_60 | BlockNode | B60 | 0x396970 | — |
| block_61 | BlockNode | B61 | 0x39698c | — |
| block_62 | BlockNode | B62 | 0x396984 | — |
| block_63 | BlockNode | B63 | 0x396990 | — |
| block_64 | BlockNode | B64 | 0x396954 | — |
| block_65 | BlockNode | B65 | 0x3969a0 | — |
| block_66 | BlockNode | B66 | 0x3969f0 | — |
| block_67 | BlockNode | B67 | 0x3969dc | — |
| block_68 | BlockNode | B68 | 0x396a1c | — |
| block_69 | BlockNode | B69 | 0x396a74 | — |
| block_70 | BlockNode | B70 | 0x396a60 | — |
| block_71 | BlockNode | B71 | 0x396aa0 | — |
| block_72 | BlockNode | B72 | 0x396af4 | — |
| block_73 | BlockNode | B73 | 0x396ae0 | — |
| block_74 | BlockNode | B74 | 0x396b20 | — |
| block_75 | BlockNode | B75 | 0x396b40 | — |
| block_76 | BlockNode | B76 | 0x396958 | — |
| block_77 | BlockNode | B77 | 0x396b50 | — |
| block_78 | BlockNode | B78 | 0x396030 | — |
| block_79 | BlockNode | B79 | 0x3961d8 | — |
| block_80 | BlockNode | B80 | 0x3961e0 | — |
| block_81 | BlockNode | B81 | 0x3961e8 | — |
| block_82 | BlockNode | B82 | 0x39674c | — |
| block_83 | BlockNode | B83 | 0x397194 | — |
| block_84 | BlockNode | B84 | 0x396758 | — |
| block_85 | BlockNode | B85 | 0x39678c | — |
| block_86 | BlockNode | B86 | 0x3968c8 | — |
| block_87 | BlockNode | B87 | 0x3961f0 | — |
| block_88 | BlockNode | B88 | 0x397184 | — |
| block_89 | BlockNode | B89 | 0x3961fc | — |
| block_90 | BlockNode | B90 | 0x396248 | — |
| block_91 | BlockNode | B91 | 0x3962c4 | — |
| block_92 | BlockNode | B92 | 0x39631c | — |
| block_93 | BlockNode | B93 | 0x396330 | — |
| block_94 | BlockNode | B94 | 0x396338 | — |
| block_95 | BlockNode | B95 | 0x396340 | — |
| block_96 | BlockNode | B96 | 0x39638c | — |
| block_97 | BlockNode | B97 | 0x396378 | — |
| block_98 | BlockNode | B98 | 0x3963b8 | — |
| block_99 | BlockNode | B99 | 0x396404 | — |
| block_100 | BlockNode | B100 | 0x3963f0 | — |
| block_101 | BlockNode | B101 | 0x396430 | — |
| block_102 | BlockNode | B102 | 0x396484 | — |
| block_103 | BlockNode | B103 | 0x396470 | — |
| block_104 | BlockNode | B104 | 0x3964b0 | — |
| block_105 | BlockNode | B105 | 0x3964e4 | — |
| block_106 | BlockNode | B106 | 0x3964fc | — |
| block_107 | BlockNode | B107 | 0x396514 | — |
| block_108 | BlockNode | B108 | 0x396d40 | — |
| block_109 | BlockNode | B109 | 0x396c78 | — |
| block_110 | BlockNode | B110 | 0x3971b4 | — |
| block_111 | BlockNode | B111 | 0x396c88 | — |
| block_112 | BlockNode | B112 | 0x396034 | — |
| block_113 | BlockNode | B113 | 0x396574 | — |
| block_114 | BlockNode | B114 | 0x396578 | — |
| block_115 | BlockNode | B115 | 0x396054 | — |
| block_116 | BlockNode | B116 | 0x396580 | — |
| block_117 | BlockNode | B117 | 0x397144 | — |
| block_118 | BlockNode | B118 | 0x39658c | — |
| block_119 | BlockNode | B119 | 0x3966b4 | — |
| block_120 | BlockNode | B120 | 0x397174 | — |
| block_121 | BlockNode | B121 | 0x3966c0 | — |
| block_122 | BlockNode | B122 | 0x3966cc | — |
| block_123 | BlockNode | B123 | 0x3966d4 | — |
| block_124 | BlockNode | B124 | 0x3966e0 | — |
| block_125 | BlockNode | B125 | 0x3966e4 | — |
| block_126 | BlockNode | B126 | 0x396b68 | — |
| block_127 | BlockNode | B127 | 0x396b74 | — |
| block_128 | BlockNode | B128 | 0x396710 | — |
| block_129 | BlockNode | B129 | 0x39671c | — |
| block_130 | BlockNode | B130 | 0x396ba0 | — |
| block_131 | BlockNode | B131 | 0x396bac | — |
| block_132 | BlockNode | B132 | 0x396bb4 | — |
| block_133 | BlockNode | B133 | 0x396c14 | — |
| block_134 | BlockNode | B134 | 0x396c18 | — |
| block_135 | BlockNode | B135 | 0x396bbc | — |
| block_136 | BlockNode | B136 | 0x396bc4 | — |
| block_137 | BlockNode | B137 | 0x396bd0 | — |
| block_138 | BlockNode | B138 | 0x396c6c | — |
| block_139 | BlockNode | B139 | 0x396e38 | — |
| block_140 | BlockNode | B140 | 0x396e7c | — |
| block_141 | BlockNode | B141 | 0x3970f4 | — |
| block_142 | BlockNode | B142 | 0x396078 | — |
| block_143 | BlockNode | B143 | 0x396084 | — |
| block_144 | BlockNode | B144 | 0x397134 | — |
| block_145 | BlockNode | B145 | 0x3960a4 | — |
| block_146 | BlockNode | B146 | 0x396ca0 | — |
| block_147 | BlockNode | B147 | 0x3960c0 | — |
| block_148 | BlockNode | B148 | 0x3960cc | — |
| block_149 | BlockNode | B149 | 0x3960cc | — |
| block_150 | BlockNode | B150 | 0x3960d4 | — |
| block_151 | BlockNode | B151 | 0x396ca8 | — |
| block_152 | BlockNode | B152 | 0x396cb0 | — |
| block_153 | BlockNode | B153 | 0x396cb4 | — |
| block_154 | BlockNode | B154 | 0x396cdc | — |
| block_155 | BlockNode | B155 | 0x396cf8 | — |
| block_156 | BlockNode | B156 | 0x396d0c | — |
| block_157 | BlockNode | B157 | 0x396d1c | — |
| block_158 | BlockNode | B158 | 0x396d24 | — |
| block_159 | BlockNode | B159 | 0x3965b4 | — |
| block_160 | BlockNode | B160 | 0x397154 | — |
| block_161 | BlockNode | B161 | 0x3965c4 | — |
| block_162 | BlockNode | B162 | 0x3965c8 | — |
| block_163 | BlockNode | B163 | 0x3965f4 | — |
| block_164 | BlockNode | B164 | 0x3965fc | — |
| block_165 | BlockNode | B165 | 0x396d38 | — |
| block_166 | BlockNode | B166 | 0x396600 | — |
| block_167 | BlockNode | B167 | 0x396608 | — |
| block_168 | BlockNode | B168 | 0x396610 | — |
| block_169 | BlockNode | B169 | 0x396614 | — |
| block_170 | BlockNode | B170 | 0x39666c | — |
| block_171 | BlockNode | B171 | 0x3961bc | — |
| block_172 | BlockNode | B172 | 0x396684 | — |
| block_173 | BlockNode | B173 | 0x396e98 | — |
| block_174 | BlockNode | B174 | 0x396ea4 | — |
| block_175 | BlockNode | B175 | 0x396ea8 | — |
| block_176 | BlockNode | B176 | 0x396ed0 | — |
| block_177 | BlockNode | B177 | 0x396534 | — |
| block_178 | BlockNode | B178 | 0x3965ac | — |
| block_179 | BlockNode | B179 | 0x396538 | — |
| block_180 | BlockNode | B180 | 0x396540 | — |
| block_181 | BlockNode | B181 | 0x396e90 | — |
| block_182 | BlockNode | B182 | 0x396edc | — |
| block_183 | BlockNode | B183 | 0x396550 | — |
| block_184 | BlockNode | B184 | 0x396558 | — |
| block_185 | BlockNode | B185 | 0x397020 | — |
| block_186 | BlockNode | B186 | 0x397034 | — |
| block_187 | BlockNode | B187 | 0x397040 | — |
| block_188 | BlockNode | B188 | 0x397048 | — |
| block_189 | BlockNode | B189 | 0x397050 | — |
| block_190 | BlockNode | B190 | 0x3970e4 | — |
| block_191 | BlockNode | B191 | 0x39705c | — |
| block_192 | BlockNode | B192 | 0x397104 | — |
| block_193 | BlockNode | B193 | 0x3970cc | — |
| block_194 | BlockNode | B194 | 0x397094 | — |
| block_195 | BlockNode | B195 | 0x39709c | — |
| block_196 | BlockNode | B196 | 0x397088 | — |
| block_197 | BlockNode | B197 | 0x39707c | — |
| block_198 | BlockNode | B198 | 0x3970a4 | — |
| block_199 | BlockNode | B199 | 0x3970d4 | — |
| stmt_0 | StmtNode | load | 0x395f74 | 0 |
| expr_1 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x100009f2, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x395f74 | 1 |
| expr_3 | ExprNode | (unique, 0x100009f2, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x395f78 | 2 |
| expr_5 | ExprNode | (unique, 0x100009fa, 8) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x395f78 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x100009fa, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x395f7c | 4 |
| expr_9 | ExprNode | (unique, 0x10000a0a, 8) (unique, 0x10000a02, 8), (const, 0x14, 8) | — | — |
| stmt_10 | StmtNode | load | 0x395f7c | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x395f7c | 6 |
| expr_13 | ExprNode | (unique, 0x10000a02, 8) (register, 0x40c8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x395f7c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a0a, 8) | — | — |
| stmt_16 | StmtNode | load | 0x395f80 | 8 |
| expr_17 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x395f84 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | load | 0x395f88 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x395f88 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x40e0, 8), (const, 0x29f, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x395f8c | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000407, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x395f8c | 13 |
| expr_27 | ExprNode | None (ram, 0x395fb0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x395f8c | 14 |
| expr_29 | ExprNode | (unique, 0x10000406, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x395f8c | 15 |
| expr_31 | ExprNode | (unique, 0x10000407, 1) (unique, 0x10000406, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x395f90 | 16 |
| expr_33 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x395f90 | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x395f90 | 18 |
| expr_37 | ExprNode | None (ram, 0x395fb4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | load | 0x395f94 | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x395f94 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x40e0, 8), (const, 0x298, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x395f98 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x395f98 | 22 |
| expr_45 | ExprNode | None (ram, 0x395fb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x395f9c | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x395f9c | 24 |
| expr_49 | ExprNode | None (ram, 0x39605c, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x395fa0 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x395fa4 | 26 |
| expr_53 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x395fa8 | 27 |
| expr_55 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x395fac | 28 |
| expr_57 | ExprNode | None (ram, 0x395fcc, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x395fac | 29 |
| expr_59 | ExprNode | (unique, 0x10000908, 4) (register, 0x40a0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x395fac | 30 |
| expr_61 | ExprNode | (unique, 0x10000918, 4) (register, 0x40c0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x395fac | 31 |
| expr_63 | ExprNode | (unique, 0x10000930, 4) (register, 0x40d8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x395fb0 | 32 |
| expr_65 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x395fb0 | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x395fb0 | 34 |
| expr_69 | ExprNode | None (ram, 0x395f9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x395fb4 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x395fbc | 36 |
| expr_73 | ExprNode | (register, 0x4050, 4) (const, 0xffff, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x395fc0 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x395fc0 | 38 |
| expr_77 | ExprNode | (unique, 0x3b200, 4) (const, 0xff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x395fc0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000924, 4) (register, 0x4050, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x395fc0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000928, 4) (unique, 0x3b200, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x395fc0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000093c, 4) (register, 0x4050, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x395fc0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000940, 4) (unique, 0x3b200, 4) | — | — |
| stmt_86 | StmtNode | load | 0x395fcc | 43 |
| expr_87 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x395fcc | 44 |
| expr_89 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000908, 4), (unique, 0x1000090c, 4), (uniq... | — | — |
| stmt_90 | StmtNode | assignment | 0x395fcc | 45 |
| expr_91 | ExprNode | (register, 0x40c0, 4) (unique, 0x10000918, 4), (unique, 0x1000091c, 4), (uniq... | — | — |
| stmt_92 | StmtNode | assignment | 0x395fcc | 46 |
| expr_93 | ExprNode | (register, 0x40d8, 4) (unique, 0x10000930, 4), (unique, 0x10000934, 4), (uniq... | — | — |
| stmt_94 | StmtNode | assignment | 0x395fcc | 47 |
| expr_95 | ExprNode | (unique, 0x1000068b, 8) (register, 0x40e0, 8), (const, 0x4d0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x395fcc | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000068b, 8), (const, 0x4a, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x395fd8 | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000408, 2), (const, 0x0, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x395fd8 | 50 |
| expr_101 | ExprNode | None (ram, 0x396008, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x395fd8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000408, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_104 | StmtNode | load | 0x395fdc | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x395fdc | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x40e0, 8), (const, 0x2a0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x395fe0 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x395fe4 | 55 |
| expr_111 | ExprNode | None (ram, 0x395ff8, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | load | 0x395fe8 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000a22, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x395fe8 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x395fe8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000a22, 8) (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x395ff0 | 59 |
| expr_119 | ExprNode | (unique, 0x53700, 4) (const, 0x186a0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x395ff4 | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000040b, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x395ff4 | 61 |
| expr_123 | ExprNode | None (ram, 0x395ffc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x395ff4 | 62 |
| expr_125 | ExprNode | (unique, 0x1000040a, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x395ff4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000040b, 1) (unique, 0x1000040a, 1), (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x395ff8 | 64 |
| expr_129 | ExprNode | (register, 0x4050, 4) (const, 0xb18f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x395ffc | 65 |
| expr_131 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x395ffc | 66 |
| expr_133 | ExprNode | (register, 0x4050, 4) (unique, 0x53700, 4), (register, 0x4050, 4) | — | — |
| stmt_134 | StmtNode | store | 0x396000 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b3, 8), (register, 0x4050, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x396000 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x40e0, 8), (const, 0x4d0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x396000 | 69 |
| expr_139 | ExprNode | (unique, 0x100006b3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | store | 0x396004 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x396004 | 71 |
| expr_143 | ExprNode | (unique, 0x100006bb, 8) (register, 0x40e0, 8), (const, 0x4d0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x396004 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006bb, 8), (const, 0x4a, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x396010 | 73 |
| expr_147 | ExprNode | (unique, 0x1d00, 1) (const, 0x6, 1), (unique, 0x4a100, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x396010 | 74 |
| expr_149 | ExprNode | None (ram, 0x3970f4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x396020 | 75 |
| expr_151 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x396020 | 76 |
| expr_153 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x396024 | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (unique, 0x81f00, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x39602c | 78 |
| expr_157 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x396030 | 79 |
| expr_159 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x396030 | 80 |
| expr_161 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x396030 | 81 |
| expr_163 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x396030 | 82 |
| expr_165 | ExprNode | None (ram, 0x3961d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_166 | StmtNode | call | 0x396044 | 83 |
| expr_167 | ExprNode | None (ram, 0x3267c0, 8), (register, 0x40e0, 8), (const, 0x1, 4), (const, 0xff... | — | — |
| stmt_168 | StmtNode | assignment | 0x396044 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x10c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x396044 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x10c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x396044 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (const, 0x10c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x396044 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff96, 2) (stack, 0xffffffffffffff96, 2), (const, 0x10c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x396044 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x10c, 4) | — | — |
| stmt_178 | StmtNode | load | 0x396048 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x396048 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x40e0, 8), (const, 0x29f, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x39604c | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x396050 | 92 |
| expr_185 | ExprNode | None (ram, 0x396574, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x396054 | 93 |
| expr_187 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x396054 | 94 |
| expr_189 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x396054 | 95 |
| expr_191 | ExprNode | None (ram, 0x396580, 1), (unique, 0x30c00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x39605c | 96 |
| expr_193 | ExprNode | (unique, 0x10000a1a, 8) (unique, 0x10000a12, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | load | 0x39605c | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x39605c | 98 |
| expr_197 | ExprNode | (unique, 0x10000a12, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x39605c | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a1a, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x396060 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x396060 | 101 |
| expr_203 | ExprNode | None (ram, 0x397114, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x396064 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | load | 0x396064 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x396064 | 104 |
| expr_209 | ExprNode | (register, 0x40c0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x396068 | 105 |
| expr_211 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x396068 | 106 |
| expr_213 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x396068 | 107 |
| expr_215 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x396068 | 108 |
| expr_217 | ExprNode | None (ram, 0x396568, 1), (unique, 0x30c00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x396068 | 109 |
| expr_219 | ExprNode | (unique, 0x10000910, 4) (register, 0x40c0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x396068 | 110 |
| expr_221 | ExprNode | (unique, 0x10000920, 4) (register, 0x40c0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x396068 | 111 |
| expr_223 | ExprNode | (unique, 0x10000938, 4) (register, 0x40c0, 4) | — | — |
| stmt_224 | StmtNode | load | 0x396078 | 112 |
| expr_225 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x396078 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x40e0, 8), (const, 0x2a0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x396080 | 114 |
| expr_229 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x9, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x396080 | 115 |
| expr_231 | ExprNode | None (ram, 0x3965b4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x396088 | 116 |
| expr_233 | ExprNode | (unique, 0x10000b06, 8) (unique, 0x10000afe, 8), (const, 0x1c, 8) | — | — |
| stmt_234 | StmtNode | load | 0x396088 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x396088 | 118 |
| expr_237 | ExprNode | (unique, 0x10000afe, 8) (register, 0x40c8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x396088 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b06, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x396090 | 120 |
| expr_241 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x396090 | 121 |
| expr_243 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x396090 | 122 |
| expr_245 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x396090 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3960a0 | 124 |
| expr_249 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x3960a0 | 125 |
| expr_251 | ExprNode | None (ram, 0x397134, 1), (unique, 0x1d00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3960b0 | 126 |
| expr_253 | ExprNode | (unique, 0x78c00, 4) (unique, 0x4f200, 4), (const, 0x1, 4) | — | — |
| stmt_254 | StmtNode | load | 0x3960b4 | 127 |
| expr_255 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3960b4 | 128 |
| expr_257 | ExprNode | (unique, 0xbe00, 8) (register, 0x40e0, 8), (const, 0x298, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3960bc | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_260 | StmtNode | branch | 0x3960bc | 130 |
| expr_261 | ExprNode | None (ram, 0x396ca0, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | load | 0x3960c0 | 131 |
| expr_263 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3960c0 | 132 |
| expr_265 | ExprNode | (register, 0x4098, 4) (unique, 0x4a500, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x3960c0 | 133 |
| expr_267 | ExprNode | (unique, 0x100006e3, 8) (register, 0x40e0, 8), (const, 0x328, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3960c0 | 134 |
| expr_269 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006e3, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3960c4 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3960c8 | 136 |
| expr_273 | ExprNode | (register, 0x4050, 4) (const, 0xffff, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x3960cc | 137 |
| expr_275 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3960cc | 138 |
| expr_277 | ExprNode | (unique, 0x3b200, 4) (const, 0xff, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3960cc | 139 |
| expr_279 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3960d0 | 140 |
| expr_281 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3960d0 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x3960d4 | 142 |
| expr_285 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x3960d4 | 143 |
| expr_287 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | load | 0x3960e4 | 144 |
| expr_289 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3960e4 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x3960e4 | 146 |
| expr_293 | ExprNode | (unique, 0xbe00, 8) (register, 0x40e0, 8), (const, 0x298, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3960e8 | 147 |
| expr_295 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x3960e8 | 148 |
| expr_297 | ExprNode | None (ram, 0x3968d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_298 | StmtNode | load | 0x3960ec | 149 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x395f74 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x100009f2, 8) | exact |
| 1 | 0x395f74 | (unique, 0x100009f2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009f2, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x395f78 | (unique, 0x100009fa, 8) = *((const, 0x1b1, 4)) | (unique, 0x100009fa, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 3 | 0x395f78 | (register, 0x4040, 8) = cast((unique, 0x100009fa, 8)) | (register, 0x4040, 8) | (unique, 0x100009fa, 8) | inferred |
| 4 | 0x395f7c | (unique, 0x10000a0a, 8) = (unique, 0x10000a02, 8) + (const, 0x14, 8) | (unique, 0x10000a0a, 8) | (unique, 0x10000a02, 8), (const, 0x14, 8) | exact |
| 5 | 0x395f7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x395f7c | (unique, 0x10000a02, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000a02, 8) | (register, 0x40c8, 8) | inferred |
| 7 | 0x395f7c | (unique, 0xc000, 8) = cast((unique, 0x10000a0a, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a0a, 8) | inferred |
| 8 | 0x395f80 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 9 | 0x395f84 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 10 | 0x395f88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x395f88 | (unique, 0xbc00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x40e0, 8), (const, 0x29f, 8) | inferred |
| 12 | 0x395f8c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000407, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000407, 1), (const, 0x0, 1) | inferred |
| 13 | 0x395f8c | if ((unique, 0x30c00, 1)) goto (ram, 0x395fb0, 1) |  | (ram, 0x395fb0, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x395f8c | (unique, 0x10000406, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000406, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 15 | 0x395f8c | (unique, 0x10000407, 1) = int_and((unique, 0x10000406, 1), (const, 0x1, 1)) | (unique, 0x10000407, 1) | (unique, 0x10000406, 1), (const, 0x1, 1) | inferred |
| 16 | 0x395f90 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 17 | 0x395f90 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x395f90 | if ((unique, 0x30c00, 1)) goto (ram, 0x395fb4, 1) |  | (ram, 0x395fb4, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x395f94 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x395f94 | (unique, 0xbe00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (register, 0x40e0, 8), (const, 0x298, 8) | inferred |
| 21 | 0x395f98 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 22 | 0x395f98 | if ((unique, 0x31500, 1)) goto (ram, 0x395fb4, 1) |  | (ram, 0x395fb4, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x395f9c | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 24 | 0x395f9c | if ((unique, 0x31500, 1)) goto (ram, 0x39605c, 1) |  | (ram, 0x39605c, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x395fa0 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x395fa4 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x395fa8 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x395fac | branch((ram, 0x395fcc, 1)) |  | (ram, 0x395fcc, 1) | inferred |
| 29 | 0x395fac | (unique, 0x10000908, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000908, 4) | (register, 0x40a0, 4) | inferred |
| 30 | 0x395fac | (unique, 0x10000918, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000918, 4) | (register, 0x40c0, 4) | inferred |
| 31 | 0x395fac | (unique, 0x10000930, 4) = copy((register, 0x40d8, 4)) | (unique, 0x10000930, 4) | (register, 0x40d8, 4) | inferred |
| 32 | 0x395fb0 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 33 | 0x395fb0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x395fb0 | if ((unique, 0x30c00, 1)) goto (ram, 0x395f9c, 1) |  | (ram, 0x395f9c, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x395fb4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 36 | 0x395fbc | (register, 0x4050, 4) = copy((const, 0xffff, 4)) | (register, 0x4050, 4) | (const, 0xffff, 4) | inferred |
| 37 | 0x395fc0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x395fc0 | (unique, 0x3b200, 4) = copy((const, 0xff, 4)) | (unique, 0x3b200, 4) | (const, 0xff, 4) | inferred |
| 39 | 0x395fc0 | (unique, 0x10000924, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000924, 4) | (register, 0x4050, 4) | inferred |
| 40 | 0x395fc0 | (unique, 0x10000928, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000928, 4) | (unique, 0x3b200, 4) | inferred |
| 41 | 0x395fc0 | (unique, 0x1000093c, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000093c, 4) | (register, 0x4050, 4) | inferred |
| 42 | 0x395fc0 | (unique, 0x10000940, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000940, 4) | (unique, 0x3b200, 4) | inferred |
| 43 | 0x395fcc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x395fcc | (register, 0x40a0, 4) = phi((unique, 0x10000908, 4), (unique, 0x1000090c, 4), (unique, 0x10000910, 4), (register, 0x4050, 4), (unique, 0x3b200, 4)) | (register, 0x40a0, 4) | (unique, 0x10000908, 4), (unique, 0x1000090c, 4), (unique, 0x100009... | inferred |
| 45 | 0x395fcc | (register, 0x40c0, 4) = phi((unique, 0x10000918, 4), (unique, 0x1000091c, 4), (unique, 0x10000920, 4), (unique, 0x10000924, 4), (unique, 0x10000928, 4)) | (register, 0x40c0, 4) | (unique, 0x10000918, 4), (unique, 0x1000091c, 4), (unique, 0x100009... | inferred |
| 46 | 0x395fcc | (register, 0x40d8, 4) = phi((unique, 0x10000930, 4), (unique, 0x10000934, 4), (unique, 0x10000938, 4), (unique, 0x1000093c, 4), (unique, 0x10000940, 4)) | (register, 0x40d8, 4) | (unique, 0x10000930, 4), (unique, 0x10000934, 4), (unique, 0x100009... | inferred |
| 47 | 0x395fcc | (unique, 0x1000068b, 8) = ptrsub((register, 0x40e0, 8), (const, 0x4d0, 8)) | (unique, 0x1000068b, 8) | (register, 0x40e0, 8), (const, 0x4d0, 8) | inferred |
| 48 | 0x395fcc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000068b, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000068b, 8), (const, 0x4a, 8) | inferred |
| 49 | 0x395fd8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000408, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000408, 2), (const, 0x0, 2) | inferred |
| 50 | 0x395fd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x396008, 1) |  | (ram, 0x396008, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x395fd8 | (unique, 0x10000408, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x10000408, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 52 | 0x395fdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x395fdc | (unique, 0xbc00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x40e0, 8), (const, 0x2a0, 8) | inferred |
| 54 | 0x395fe0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 55 | 0x395fe4 | if ((register, 0x108, 1)) goto (ram, 0x395ff8, 1) |  | (ram, 0x395ff8, 1), (register, 0x108, 1) | inferred |
| 56 | 0x395fe8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000a22, 8) | exact |
| 57 | 0x395fe8 | (unique, 0xbc00, 8) = ptradd((register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 58 | 0x395fe8 | (unique, 0x10000a22, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000a22, 8) | (unique, 0xbc00, 8) | inferred |
| 59 | 0x395ff0 | (unique, 0x53700, 4) = copy((const, 0x186a0, 4)) | (unique, 0x53700, 4) | (const, 0x186a0, 4) | inferred |
| 60 | 0x395ff4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000040b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000040b, 1), (const, 0x0, 1) | inferred |
| 61 | 0x395ff4 | if ((unique, 0x30c00, 1)) goto (ram, 0x395ffc, 1) |  | (ram, 0x395ffc, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x395ff4 | (unique, 0x1000040a, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000040a, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 63 | 0x395ff4 | (unique, 0x1000040b, 1) = int_and((unique, 0x1000040a, 1), (const, 0x1, 1)) | (unique, 0x1000040b, 1) | (unique, 0x1000040a, 1), (const, 0x1, 1) | inferred |
| 64 | 0x395ff8 | (register, 0x4050, 4) = copy((const, 0xb18f, 4)) | (register, 0x4050, 4) | (const, 0xb18f, 4) | inferred |
| 65 | 0x395ffc | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 66 | 0x395ffc | (register, 0x4050, 4) = phi((unique, 0x53700, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x53700, 4), (register, 0x4050, 4) | inferred |
| 67 | 0x396000 | *((unique, 0x100006b3, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0x100006b3, 8), (register, 0x4050, 4) | exact |
| 68 | 0x396000 | (unique, 0xc000, 8) = ptrsub((register, 0x40e0, 8), (const, 0x4d0, 8)) | (unique, 0xc000, 8) | (register, 0x40e0, 8), (const, 0x4d0, 8) | inferred |
| 69 | 0x396000 | (unique, 0x100006b3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006b3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x396004 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 71 | 0x396004 | (unique, 0x100006bb, 8) = ptrsub((register, 0x40e0, 8), (const, 0x4d0, 8)) | (unique, 0x100006bb, 8) | (register, 0x40e0, 8), (const, 0x4d0, 8) | inferred |
| 72 | 0x396004 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006bb, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006bb, 8), (const, 0x4a, 8) | inferred |
| 73 | 0x396010 | (unique, 0x1d00, 1) = int_less((const, 0x6, 1), (unique, 0x4a100, 1)) | (unique, 0x1d00, 1) | (const, 0x6, 1), (unique, 0x4a100, 1) | inferred |
| 74 | 0x396010 | if ((unique, 0x1d00, 1)) goto (ram, 0x3970f4, 1) |  | (ram, 0x3970f4, 1), (unique, 0x1d00, 1) | inferred |
| 75 | 0x396020 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 76 | 0x396020 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 77 | 0x396024 | (unique, 0x22f00, 4) = (unique, 0x81f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x81f00, 4), (const, 0x1, 4) | exact |
| 78 | 0x39602c | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 79 | 0x396030 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 80 | 0x396030 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 81 | 0x396030 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 82 | 0x396030 | if ((unique, 0x30c00, 1)) goto (ram, 0x3961d8, 1) |  | (ram, 0x3961d8, 1), (unique, 0x30c00, 1) | inferred |
| 83 | 0x396044 | (ram, 0x3267c0, 8)((register, 0x40e0, 8), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4)) |  | (ram, 0x3267c0, 8), (register, 0x40e0, 8), (const, 0x1, 4), (const,... | inferred |
| 84 | 0x396044 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x10c, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x10c, 4) | inferred |
| 85 | 0x396044 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x10c, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x10c, 4) | inferred |
| 86 | 0x396044 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x10c, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x10c, 4) | inferred |
| 87 | 0x396044 | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x10c, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x10c, 4) | inferred |
| 88 | 0x396044 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x10c, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x10c, 4) | inferred |
| 89 | 0x396048 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x396048 | (unique, 0xbc00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x40e0, 8), (const, 0x29f, 8) | inferred |
| 91 | 0x39604c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 92 | 0x396050 | if ((register, 0x108, 1)) goto (ram, 0x396574, 1) |  | (ram, 0x396574, 1), (register, 0x108, 1) | inferred |
| 93 | 0x396054 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 94 | 0x396054 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 95 | 0x396054 | if ((unique, 0x30c00, 1)) goto (ram, 0x396580, 1) |  | (ram, 0x396580, 1), (unique, 0x30c00, 1) | inferred |
| 96 | 0x39605c | (unique, 0x10000a1a, 8) = (unique, 0x10000a12, 8) + (const, 0x20, 8) | (unique, 0x10000a1a, 8) | (unique, 0x10000a12, 8), (const, 0x20, 8) | exact |
| 97 | 0x39605c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x39605c | (unique, 0x10000a12, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a12, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x39605c | (unique, 0xc200, 8) = cast((unique, 0x10000a1a, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a1a, 8) | inferred |
| 100 | 0x396060 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 101 | 0x396060 | if ((unique, 0x31600, 1)) goto (ram, 0x397114, 1) |  | (ram, 0x397114, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x396064 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 103 | 0x396064 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x396064 | (register, 0x40c0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40c0, 4) | (unique, 0x4a100, 1) | inferred |
| 105 | 0x396068 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 106 | 0x396068 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 107 | 0x396068 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 108 | 0x396068 | if ((unique, 0x30c00, 1)) goto (ram, 0x396568, 1) |  | (ram, 0x396568, 1), (unique, 0x30c00, 1) | inferred |
| 109 | 0x396068 | (unique, 0x10000910, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000910, 4) | (register, 0x40c0, 4) | inferred |
| 110 | 0x396068 | (unique, 0x10000920, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000920, 4) | (register, 0x40c0, 4) | inferred |
| 111 | 0x396068 | (unique, 0x10000938, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000938, 4) | (register, 0x40c0, 4) | inferred |
| 112 | 0x396078 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x396078 | (unique, 0xbc00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x40e0, 8), (const, 0x2a0, 8) | inferred |
| 114 | 0x396080 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x9, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x9, 1) | inferred |
| 115 | 0x396080 | if ((unique, 0x1d00, 1)) goto (ram, 0x3965b4, 1) |  | (ram, 0x3965b4, 1), (unique, 0x1d00, 1) | inferred |
| 116 | 0x396088 | (unique, 0x10000b06, 8) = (unique, 0x10000afe, 8) + (const, 0x1c, 8) | (unique, 0x10000b06, 8) | (unique, 0x10000afe, 8), (const, 0x1c, 8) | exact |
| 117 | 0x396088 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x396088 | (unique, 0x10000afe, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000afe, 8) | (register, 0x40c8, 8) | inferred |
| 119 | 0x396088 | (unique, 0xc000, 8) = cast((unique, 0x10000b06, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b06, 8) | inferred |
| 120 | 0x396090 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 121 | 0x396090 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 122 | 0x396090 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 123 | 0x396090 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 124 | 0x3960a0 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (unique, 0x4f200, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (unique, 0x4f200, 4) | inferred |
| 125 | 0x3960a0 | if ((unique, 0x1d00, 1)) goto (ram, 0x397134, 1) |  | (ram, 0x397134, 1), (unique, 0x1d00, 1) | inferred |
| 126 | 0x3960b0 | (unique, 0x78c00, 4) = (unique, 0x4f200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x4f200, 4), (const, 0x1, 4) | exact |
| 127 | 0x3960b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 128 | 0x3960b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (register, 0x40e0, 8), (const, 0x298, 8) | inferred |
| 129 | 0x3960bc | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 130 | 0x3960bc | if ((unique, 0x31500, 1)) goto (ram, 0x396ca0, 1) |  | (ram, 0x396ca0, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x3960c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 132 | 0x3960c0 | (register, 0x4098, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4098, 4) | (unique, 0x4a500, 2) | inferred |
| 133 | 0x3960c0 | (unique, 0x100006e3, 8) = ptrsub((register, 0x40e0, 8), (const, 0x328, 8)) | (unique, 0x100006e3, 8) | (register, 0x40e0, 8), (const, 0x328, 8) | inferred |
| 134 | 0x3960c0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006e3, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006e3, 8), (const, 0x8, 8) | inferred |
| 135 | 0x3960c4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 136 | 0x3960c8 | (register, 0x4050, 4) = copy((const, 0xffff, 4)) | (register, 0x4050, 4) | (const, 0xffff, 4) | inferred |
| 137 | 0x3960cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 138 | 0x3960cc | (unique, 0x3b200, 4) = copy((const, 0xff, 4)) | (unique, 0x3b200, 4) | (const, 0xff, 4) | inferred |
| 139 | 0x3960cc | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 140 | 0x3960d0 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 141 | 0x3960d0 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 142 | 0x3960d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 143 | 0x3960d4 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 144 | 0x3960e4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 145 | 0x3960e4 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 146 | 0x3960e4 | (unique, 0xbe00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (register, 0x40e0, 8), (const, 0x298, 8) | inferred |
| 147 | 0x3960e8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 148 | 0x3960e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3968d4, 1) |  | (ram, 0x3968d4, 1), (unique, 0x31600, 1) | inferred |
| 149 | 0x3960ec | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x3960ec | (unique, 0xc200, 8) = ptrsub((register, 0x40e0, 8), (const, 0x320, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x320, 8) | inferred |
| 151 | 0x3960f0 | branch((ram, 0x3968d8, 1)) |  | (ram, 0x3968d8, 1) | inferred |
| 152 | 0x3960f4 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 153 | 0x3960f4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 154 | 0x3960f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x396694, 1) |  | (ram, 0x396694, 1), (unique, 0x30c00, 1) | inferred |
| 155 | 0x3960f8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 156 | 0x3960f8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 157 | 0x3960f8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 158 | 0x3960f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x39610c, 1) |  | (ram, 0x39610c, 1), (unique, 0x30c00, 1) | inferred |
| 159 | 0x3960fc | (register, 0x108, 1) = int_equal((register, 0x40c0, 4), (register, 0x40a0, 4)) | (register, 0x108, 1) | (register, 0x40c0, 4), (register, 0x40a0, 4) | inferred |
| 160 | 0x396100 | if ((register, 0x108, 1)) goto (ram, 0x396d7c, 1) |  | (ram, 0x396d7c, 1), (register, 0x108, 1) | inferred |
| 161 | 0x396104 | (register, 0x108, 1) = int_equal((register, 0x40d8, 4), (register, 0x40c0, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (register, 0x40c0, 4) | inferred |
| 162 | 0x396108 | if ((register, 0x108, 1)) goto (ram, 0x396d7c, 1) |  | (ram, 0x396d7c, 1), (register, 0x108, 1) | inferred |
| 163 | 0x39610c | (unique, 0x10000a42, 8) = (unique, 0x10000a3a, 8) + (const, 0x1c, 8) | (unique, 0x10000a42, 8) | (unique, 0x10000a3a, 8), (const, 0x1c, 8) | exact |
| 164 | 0x39610c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x39610c | (unique, 0x10000a3a, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000a3a, 8) | (register, 0x40c8, 8) | inferred |
| 166 | 0x39610c | (unique, 0xc000, 8) = cast((unique, 0x10000a42, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a42, 8) | inferred |
| 167 | 0x396114 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x100, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x100, 4) | inferred |
| 168 | 0x396118 | if ((register, 0x105, 1)) goto (ram, 0x3971a4, 1) |  | (ram, 0x3971a4, 1), (register, 0x105, 1) | inferred |
| 169 | 0x39611c | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 170 | 0x396120 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 171 | 0x39613c | (ram, 0x397988, 8)((register, 0x4000, 8), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (const, 0xff, 4), (const, 0x1, 4)) |  | (ram, 0x397988, 8), (register, 0x4000, 8), (register, 0x4098, 4), (... | inferred |
| 172 | 0x396140 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 173 | 0x396144 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x100, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x100, 4) | inferred |
| 174 | 0x396148 | if ((register, 0x108, 1)) goto (ram, 0x396120, 1) |  | (ram, 0x396120, 1), (register, 0x108, 1) | inferred |
| 175 | 0x39614c | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 176 | 0x39614c | if ((unique, 0x31500, 1)) goto (ram, 0x3961a8, 1) |  | (ram, 0x3961a8, 1), (unique, 0x31500, 1) | inferred |
| 177 | 0x39614c | (unique, 0x1000092c, 4) = copy((register, 0x40c0, 4)) | (unique, 0x1000092c, 4) | (register, 0x40c0, 4) | inferred |
| 178 | 0x396164 | (unique, 0x10000426, 4) = int_mult((register, 0x40c0, 4), (const, 0xff, 4)) | (unique, 0x10000426, 4) | (register, 0x40c0, 4), (const, 0xff, 4) | inferred |
| 179 | 0x396168 | (unique, 0x50c00, 4) = int_right((unique, 0x10000426, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000426, 4), (const, 0xf, 4) | inferred |
| 180 | 0x39616c | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 181 | 0x39616c | (unique, 0xe300, 8) = ptradd((unique, 0x1000057b, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000057b, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 182 | 0x39616c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 183 | 0x39616c | (unique, 0x1000057b, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x1000057b, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 184 | 0x396170 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 185 | 0x396170 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 186 | 0x396170 | (unique, 0x10000503, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x10000503, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 187 | 0x396170 | (unique, 0xe300, 8) = ptradd((unique, 0x10000503, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000503, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 188 | 0x396174 | (unique, 0x24300, 4) = int_and((unique, 0x10000426, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000426, 4), (const, 0x7fff, 4) | inferred |
| 189 | 0x39617c | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x4058, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x4058, 4) | inferred |
| 190 | 0x39617c | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 191 | 0x396180 | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 192 | 0x396180 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (unique, 0x7f00, 4) | exact |
| 193 | 0x396180 | (register, 0x4048, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4048, 4) | (unique, 0x4a900, 2) | inferred |
| 194 | 0x396184 | (unique, 0x81900, 4) = int_right((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 195 | 0x396184 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 196 | 0x3961a0 | (ram, 0x397988, 8)((register, 0x4000, 8), (unique, 0x81f00, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (const, 0xffff, 4), (const, 0x2, 4)) |  | (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x81f00, 4), (r... | inferred |
| 197 | 0x3961a8 | (register, 0x40c0, 4) = phi((unique, 0x1000092c, 4), (unique, 0x81f00, 4)) | (register, 0x40c0, 4) | (unique, 0x1000092c, 4), (unique, 0x81f00, 4) | inferred |
| 198 | 0x3961ac | (unique, 0x74a00, 2) = subpiece((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 199 | 0x3961bc | (stack, 0xffffffffffffff90, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff90, 1) | (const, 0x0, 1) | inferred |
| 200 | 0x3961bc | (stack, 0xffffffffffffff98, 2) = phi((unique, 0x74a00, 2), (unique, 0x74a00, 2)) | (stack, 0xffffffffffffff98, 2) | (unique, 0x74a00, 2), (unique, 0x74a00, 2) | inferred |
| 201 | 0x3961bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 202 | 0x3961d0 | (ram, 0x31a090, 8)((register, 0x40e0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x31a090, 8), (register, 0x40e0, 8), (unique, 0x23700, 8), (c... | inferred |
| 203 | 0x3961d0 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x85d, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x85d, 4) | inferred |
| 204 | 0x3961d0 | (stack, 0xffffffffffffff92, 2) = indirect((unique, 0x100009cc, 2), (const, 0x85d, 4)) | (stack, 0xffffffffffffff92, 2) | (unique, 0x100009cc, 2), (const, 0x85d, 4) | inferred |
| 205 | 0x3961d0 | (stack, 0xffffffffffffff94, 2) = indirect((unique, 0x100009d0, 2), (const, 0x85d, 4)) | (stack, 0xffffffffffffff94, 2) | (unique, 0x100009d0, 2), (const, 0x85d, 4) | inferred |
| 206 | 0x3961d0 | (stack, 0xffffffffffffff96, 2) = indirect((unique, 0x100009d4, 2), (const, 0x85d, 4)) | (stack, 0xffffffffffffff96, 2) | (unique, 0x100009d4, 2), (const, 0x85d, 4) | inferred |
| 207 | 0x3961d0 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x85d, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x85d, 4) | inferred |
| 208 | 0x3961d0 | (unique, 0x100009cc, 2) = copy((stack, 0xffffffffffffff98, 2)) | (unique, 0x100009cc, 2) | (stack, 0xffffffffffffff98, 2) | inferred |
| 209 | 0x3961d0 | (unique, 0x100009d0, 2) = copy((stack, 0xffffffffffffff98, 2)) | (unique, 0x100009d0, 2) | (stack, 0xffffffffffffff98, 2) | inferred |
| 210 | 0x3961d0 | (unique, 0x100009d4, 2) = copy((stack, 0xffffffffffffff98, 2)) | (unique, 0x100009d4, 2) | (stack, 0xffffffffffffff98, 2) | inferred |
| 211 | 0x3961d4 | branch((ram, 0x396684, 1)) |  | (ram, 0x396684, 1) | inferred |
| 212 | 0x3961d8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 213 | 0x3961dc | if ((register, 0x108, 1)) goto (ram, 0x3961e8, 1) |  | (ram, 0x3961e8, 1), (register, 0x108, 1) | inferred |
| 214 | 0x3961e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 215 | 0x3961e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (register, 0x40e0, 8), (const, 0x298, 8) | inferred |
| 216 | 0x3961e4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 217 | 0x3961e4 | if ((unique, 0x31500, 1)) goto (ram, 0x396c78, 1) |  | (ram, 0x396c78, 1), (unique, 0x31500, 1) | inferred |
| 218 | 0x3961ec | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 219 | 0x3961ec | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 220 | 0x3961ec | if ((unique, 0x30c00, 1)) goto (ram, 0x39674c, 1) |  | (ram, 0x39674c, 1), (unique, 0x30c00, 1) | inferred |
| 221 | 0x3961f0 | (unique, 0x10000aa6, 8) = (unique, 0x10000a9e, 8) + (const, 0x1c, 8) | (unique, 0x10000aa6, 8) | (unique, 0x10000a9e, 8), (const, 0x1c, 8) | exact |
| 222 | 0x3961f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x3961f0 | (unique, 0x10000a9e, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000a9e, 8) | (register, 0x40c8, 8) | inferred |
| 224 | 0x3961f0 | (unique, 0xc000, 8) = cast((unique, 0x10000aa6, 8)) | (unique, 0xc000, 8) | (unique, 0x10000aa6, 8) | inferred |
| 225 | 0x3961f8 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (const, 0xf4, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (const, 0xf4, 4) | inferred |
| 226 | 0x3961f8 | if ((unique, 0x2000, 1)) goto (ram, 0x397184, 1) |  | (ram, 0x397184, 1), (unique, 0x2000, 1) | inferred |
| 227 | 0x3961fc | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 228 | 0x396200 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 229 | 0x396208 | (unique, 0x55e00, 4) = int_mult((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 230 | 0x39620c | (register, 0x4000, 4) = (ram, 0x398058, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x398058, 8), (register, 0x4000, 8) | inferred |
| 231 | 0x39620c | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x3a7, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x3a7, 4) | inferred |
| 232 | 0x39620c | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x3a7, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x3a7, 4) | inferred |
| 233 | 0x39620c | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x3a7, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x3a7, 4) | inferred |
| 234 | 0x39620c | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x3a7, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x3a7, 4) | inferred |
| 235 | 0x39620c | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x3a7, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x3a7, 4) | inferred |
| 236 | 0x396234 | (ram, 0x397988, 8)((register, 0x4000, 8), (register, 0x4000, 4), (register, 0x40d8, 4), (register, 0x40c0, 4), (register, 0x40a0, 4), (const, 0x0, 4), (unique, 0x22f00, 4)) |  | (ram, 0x397988, 8), (register, 0x4000, 8), (register, 0x4000, 4), (... | inferred |
| 237 | 0x396234 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x3b4, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x3b4, 4) | inferred |
| 238 | 0x396234 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x3b4, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x3b4, 4) | inferred |
| 239 | 0x396234 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x3b4, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x3b4, 4) | inferred |
| 240 | 0x396234 | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x3b4, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x3b4, 4) | inferred |
| 241 | 0x396234 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x3b4, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x3b4, 4) | inferred |
| 242 | 0x396244 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 243 | 0x396244 | if ((unique, 0x31500, 1)) goto (ram, 0x3962c4, 1) |  | (ram, 0x3962c4, 1), (unique, 0x31500, 1) | inferred |
| 244 | 0x396244 | (unique, 0x10000944, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000944, 4) | (register, 0x40c0, 4) | inferred |
| 245 | 0x396244 | (unique, 0x10000948, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000948, 4) | (register, 0x40c0, 4) | inferred |
| 246 | 0x396244 | (unique, 0x1000094c, 4) = copy((register, 0x40d8, 4)) | (unique, 0x1000094c, 4) | (register, 0x40d8, 4) | inferred |
| 247 | 0x396264 | (unique, 0x1000042a, 4) = int_mult((register, 0x40d8, 4), (const, 0xff, 4)) | (unique, 0x1000042a, 4) | (register, 0x40d8, 4), (const, 0xff, 4) | inferred |
| 248 | 0x396268 | (unique, 0x1000042e, 4) = int_mult((register, 0x40c0, 4), (const, 0xff, 4)) | (unique, 0x1000042e, 4) | (register, 0x40c0, 4), (const, 0xff, 4) | inferred |
| 249 | 0x39626c | (unique, 0x10000432, 4) = int_mult((register, 0x40a0, 4), (const, 0xff, 4)) | (unique, 0x10000432, 4) | (register, 0x40a0, 4), (const, 0xff, 4) | inferred |
| 250 | 0x396270 | (unique, 0x50c00, 4) = int_right((unique, 0x1000042a, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000042a, 4), (const, 0xf, 4) | inferred |
| 251 | 0x396274 | (unique, 0x50c00, 4) = int_right((unique, 0x1000042e, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000042e, 4), (const, 0xf, 4) | inferred |
| 252 | 0x396278 | (unique, 0x50c00, 4) = int_right((unique, 0x10000432, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000432, 4), (const, 0xf, 4) | inferred |
| 253 | 0x39627c | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 254 | 0x39627c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 255 | 0x39627c | (unique, 0x1000050b, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x1000050b, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 256 | 0x39627c | (unique, 0xe300, 8) = ptradd((unique, 0x1000050b, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000050b, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 257 | 0x396280 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 258 | 0x396280 | (unique, 0xe300, 8) = ptradd((unique, 0x10000583, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000583, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 259 | 0x396280 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 260 | 0x396280 | (unique, 0x10000583, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x10000583, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 261 | 0x396284 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 262 | 0x396284 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 263 | 0x396284 | (unique, 0x10000513, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x10000513, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 264 | 0x396284 | (unique, 0xe300, 8) = ptradd((unique, 0x10000513, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000513, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 265 | 0x396288 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 266 | 0x396288 | (unique, 0xe300, 8) = ptradd((unique, 0x1000058b, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000058b, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 267 | 0x396288 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 268 | 0x396288 | (unique, 0x1000058b, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x1000058b, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 269 | 0x39628c | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 270 | 0x39628c | (unique, 0xe300, 8) = ptradd((unique, 0x10000593, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000593, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 271 | 0x39628c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 272 | 0x39628c | (unique, 0x10000593, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x10000593, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 273 | 0x396290 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 274 | 0x396290 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 275 | 0x396290 | (unique, 0x1000051b, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x1000051b, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 276 | 0x396290 | (unique, 0xe300, 8) = ptradd((unique, 0x1000051b, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000051b, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 277 | 0x396294 | (unique, 0x24300, 4) = int_and((unique, 0x1000042a, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x1000042a, 4), (const, 0x7fff, 4) | inferred |
| 278 | 0x396298 | (unique, 0x24300, 4) = int_and((unique, 0x1000042e, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x1000042e, 4), (const, 0x7fff, 4) | inferred |
| 279 | 0x39629c | (unique, 0x24300, 4) = int_and((unique, 0x10000432, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000432, 4), (const, 0x7fff, 4) | inferred |
| 280 | 0x3962a0 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x4068, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x4068, 4) | inferred |
| 281 | 0x3962a0 | (register, 0x4068, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 4) | (unique, 0x4a300, 1) | inferred |
| 282 | 0x3962a4 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x4070, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x4070, 4) | inferred |
| 283 | 0x3962a4 | (register, 0x4070, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4070, 4) | (unique, 0x4a300, 1) | inferred |
| 284 | 0x3962a8 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x4050, 4) | inferred |
| 285 | 0x3962a8 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 286 | 0x3962ac | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 287 | 0x3962ac | (unique, 0x23d00, 4) = (register, 0x4080, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4080, 4), (unique, 0x7f00, 4) | exact |
| 288 | 0x3962ac | (register, 0x4080, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4080, 4) | (unique, 0x4a900, 2) | inferred |
| 289 | 0x3962b0 | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 290 | 0x3962b0 | (unique, 0x23d00, 4) = (register, 0x4088, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4088, 4), (unique, 0x7f00, 4) | exact |
| 291 | 0x3962b0 | (register, 0x4088, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4088, 4) | (unique, 0x4a900, 2) | inferred |
| 292 | 0x3962b4 | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 293 | 0x3962b4 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (unique, 0x7f00, 4) | exact |
| 294 | 0x3962b4 | (register, 0x4048, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4048, 4) | (unique, 0x4a900, 2) | inferred |
| 295 | 0x3962b8 | (unique, 0x81900, 4) = int_right((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 296 | 0x3962b8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 297 | 0x3962bc | (unique, 0x81900, 4) = int_right((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 298 | 0x3962bc | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 299 | 0x3962c0 | (unique, 0x81900, 4) = int_right((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 300 | 0x3962c0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 301 | 0x3962c4 | (unique, 0x100002de, 4) = phi((unique, 0x10000944, 4), (unique, 0x81f00, 4)) | (unique, 0x100002de, 4) | (unique, 0x10000944, 4), (unique, 0x81f00, 4) | inferred |
| 302 | 0x3962c4 | (unique, 0x100002e2, 4) = phi((unique, 0x10000948, 4), (unique, 0x81f00, 4)) | (unique, 0x100002e2, 4) | (unique, 0x10000948, 4), (unique, 0x81f00, 4) | inferred |
| 303 | 0x3962c4 | (register, 0x4050, 4) = phi((unique, 0x1000094c, 4), (unique, 0x81f00, 4)) | (register, 0x4050, 4) | (unique, 0x1000094c, 4), (unique, 0x81f00, 4) | inferred |
| 304 | 0x3962c4 | (unique, 0x10000436, 4) = int_mult((register, 0x4050, 4), (const, 0x5, 4)) | (unique, 0x10000436, 4) | (register, 0x4050, 4), (const, 0x5, 4) | inferred |
| 305 | 0x3962c8 | (unique, 0x22f00, 4) = (unique, 0x10000436, 4) + (const, 0x82, 4) | (unique, 0x22f00, 4) | (unique, 0x10000436, 4), (const, 0x82, 4) | exact |
| 306 | 0x3962d0 | (unique, 0x1000043a, 4) = int_mult((unique, 0x100002e2, 4), (const, 0x5, 4)) | (unique, 0x1000043a, 4) | (unique, 0x100002e2, 4), (const, 0x5, 4) | inferred |
| 307 | 0x3962d4 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 308 | 0x3962d8 | (unique, 0x22f00, 4) = (unique, 0x1000043a, 4) + (const, 0x82, 4) | (unique, 0x22f00, 4) | (unique, 0x1000043a, 4), (const, 0x82, 4) | exact |
| 309 | 0x3962dc | (unique, 0x55e00, 4) = int_mult((unique, 0x50c00, 4), (const, 0x6, 4)) | (unique, 0x55e00, 4) | (unique, 0x50c00, 4), (const, 0x6, 4) | inferred |
| 310 | 0x3962e4 | (unique, 0x1000043e, 4) = int_mult((unique, 0x100002de, 4), (const, 0x5, 4)) | (unique, 0x1000043e, 4) | (unique, 0x100002de, 4), (const, 0x5, 4) | inferred |
| 311 | 0x3962e8 | (unique, 0x7f00, 4) = int_right((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 312 | 0x3962e8 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (unique, 0x7f00, 4) | exact |
| 313 | 0x3962ec | (unique, 0x10000ab6, 8) = (unique, 0x10000aae, 8) + (const, 0x18, 8) | (unique, 0x10000ab6, 8) | (unique, 0x10000aae, 8), (const, 0x18, 8) | exact |
| 314 | 0x3962ec | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x3962ec | (unique, 0x10000aae, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000aae, 8) | (register, 0x4000, 8) | inferred |
| 316 | 0x3962ec | (unique, 0xc200, 8) = cast((unique, 0x10000ab6, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ab6, 8) | inferred |
| 317 | 0x3962f0 | (unique, 0x22f00, 4) = (unique, 0x1000043e, 4) + (const, 0x82, 4) | (unique, 0x22f00, 4) | (unique, 0x1000043e, 4), (const, 0x82, 4) | exact |
| 318 | 0x3962f4 | (unique, 0x55e00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x6, 4)) | (unique, 0x55e00, 4) | (unique, 0x23d00, 4), (const, 0x6, 4) | inferred |
| 319 | 0x3962f8 | (unique, 0x7f00, 4) = int_right((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 320 | 0x3962f8 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (unique, 0x7f00, 4) | exact |
| 321 | 0x3962fc | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0xff, 4) | inferred |
| 322 | 0x396300 | (unique, 0x55e00, 4) = int_mult((register, 0x4000, 4), (unique, 0x55e00, 4)) | (unique, 0x55e00, 4) | (register, 0x4000, 4), (unique, 0x55e00, 4) | inferred |
| 323 | 0x396300 | (register, 0x4060, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4060, 8) | (unique, 0x55e00, 4) | inferred |
| 324 | 0x396304 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (unique, 0x55e00, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (unique, 0x55e00, 4) | inferred |
| 325 | 0x396304 | (register, 0x4040, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4040, 8) | (unique, 0x55e00, 4) | inferred |
| 326 | 0x396308 | (unique, 0x10000abe, 8) = (register, 0x4058, 8) + (register, 0x4060, 8) | (unique, 0x10000abe, 8) | (register, 0x4058, 8), (register, 0x4060, 8) | exact |
| 327 | 0x396308 | (unique, 0x24100, 8) = cast((unique, 0x10000abe, 8)) | (unique, 0x24100, 8) | (unique, 0x10000abe, 8) | inferred |
| 328 | 0x39630c | (unique, 0x10000ac6, 8) = (register, 0x4058, 8) + (register, 0x4040, 8) | (unique, 0x10000ac6, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | exact |
| 329 | 0x39630c | (unique, 0x24100, 8) = cast((unique, 0x10000ac6, 8)) | (unique, 0x24100, 8) | (unique, 0x10000ac6, 8) | inferred |
| 330 | 0x396310 | (register, 0x4010, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4010, 8) | (unique, 0x55e00, 4) | inferred |
| 331 | 0x396314 | (register, 0x4000, 4) = (ram, 0x32c6e0, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x32c6e0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (re... | inferred |
| 332 | 0x396314 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x492, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x492, 4) | inferred |
| 333 | 0x396314 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x492, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x492, 4) | inferred |
| 334 | 0x396314 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x492, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x492, 4) | inferred |
| 335 | 0x396314 | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x492, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x492, 4) | inferred |
| 336 | 0x396314 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x492, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x492, 4) | inferred |
| 337 | 0x396318 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 338 | 0x396318 | if ((unique, 0x31500, 1)) goto (ram, 0x396d40, 1) |  | (ram, 0x396d40, 1), (unique, 0x31500, 1) | inferred |
| 339 | 0x39631c | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 340 | 0x396320 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 341 | 0x396330 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x59b00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x59b00, 4) | inferred |
| 342 | 0x396330 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 343 | 0x396330 | (unique, 0x22f00, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (unique, 0x22f00, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 344 | 0x396330 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 345 | 0x396330 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2) | inferred |
| 346 | 0x396330 | (stack, 0xffffffffffffff94, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2) | inferred |
| 347 | 0x396330 | (stack, 0xffffffffffffff96, 2) = phi((stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2) | inferred |
| 348 | 0x396330 | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2) | inferred |
| 349 | 0x396334 | (unique, 0x10000950, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000950, 4) | (unique, 0x22f00, 4) | inferred |
| 350 | 0x396338 | (register, 0x4098, 4) = phi((unique, 0x10000950, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (unique, 0x10000950, 4), (unique, 0x22f00, 4) | inferred |
| 351 | 0x396338 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x59b00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x59b00, 4) | inferred |
| 352 | 0x396338 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 353 | 0x396338 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 354 | 0x396338 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2) | inferred |
| 355 | 0x396338 | (stack, 0xffffffffffffff94, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2) | inferred |
| 356 | 0x396338 | (stack, 0xffffffffffffff96, 2) = phi((stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2) | inferred |
| 357 | 0x396338 | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2) | inferred |
| 358 | 0x39633c | (unique, 0x10000954, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000954, 4) | (register, 0x4098, 4) | inferred |
| 359 | 0x396340 | (register, 0x4098, 4) = phi((unique, 0x10000954, 4), (unique, 0x10000958, 4)) | (register, 0x4098, 4) | (unique, 0x10000954, 4), (unique, 0x10000958, 4) | inferred |
| 360 | 0x396340 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x59b00, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x59b00, 4) | inferred |
| 361 | 0x396340 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 362 | 0x396340 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2) | inferred |
| 363 | 0x396340 | (stack, 0xffffffffffffff94, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2) | inferred |
| 364 | 0x396340 | (stack, 0xffffffffffffff96, 2) = phi((stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff96, 2) | inferred |
| 365 | 0x396340 | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2) | inferred |
| 366 | 0x39634c | (register, 0x4000, 4) = (ram, 0x398188, 8)((register, 0x4000, 8), (register, 0x40d0, 4), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x398188, 8), (register, 0x4000, 8), (register, 0x40d0, 4), (... | inferred |
| 367 | 0x39634c | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x4b4, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x4b4, 4) | inferred |
| 368 | 0x39634c | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x4b4, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x4b4, 4) | inferred |
| 369 | 0x39634c | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x4b4, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x4b4, 4) | inferred |
| 370 | 0x39634c | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x4b4, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x4b4, 4) | inferred |
| 371 | 0x39634c | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x4b4, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x4b4, 4) | inferred |
| 372 | 0x396360 | (register, 0x4000, 4) = (ram, 0x398188, 8)((register, 0x4000, 8), (register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (ram, 0x398188, 8), (register, 0x4000, 8), (register, 0x40d8, 4), (... | inferred |
| 373 | 0x396360 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x4bc, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x4bc, 4) | inferred |
| 374 | 0x396360 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x4bc, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x4bc, 4) | inferred |
| 375 | 0x396360 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x4bc, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x4bc, 4) | inferred |
| 376 | 0x396360 | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x4bc, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x4bc, 4) | inferred |
| 377 | 0x396360 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x4bc, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x4bc, 4) | inferred |
| 378 | 0x396368 | (unique, 0x10000442, 4) = int_mult((register, 0x4000, 4), (const, 0x7f, 4)) | (unique, 0x10000442, 4) | (register, 0x4000, 4), (const, 0x7f, 4) | inferred |
| 379 | 0x39636c | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 380 | 0x396370 | (unique, 0x7d00, 4) = int_mult((register, 0x4000, 4), (const, 0x80, 4)) | (unique, 0x7d00, 4) | (register, 0x4000, 4), (const, 0x80, 4) | inferred |
| 381 | 0x396370 | (unique, 0x23d00, 4) = (unique, 0x10000442, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x10000442, 4), (unique, 0x7d00, 4) | exact |
| 382 | 0x396374 | if ((register, 0x108, 1)) goto (ram, 0x39638c, 1) |  | (ram, 0x39638c, 1), (register, 0x108, 1) | inferred |
| 383 | 0x396378 | (unique, 0x1000046a, 4) = int_mult((unique, 0x23d00, 4), (const, 0x101, 4)) | (unique, 0x1000046a, 4) | (unique, 0x23d00, 4), (const, 0x101, 4) | inferred |
| 384 | 0x39637c | (unique, 0x7f00, 4) = int_right((unique, 0x1000046a, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x1000046a, 4), (const, 0x10, 4) | inferred |
| 385 | 0x39637c | (unique, 0x23d00, 4) = (unique, 0x1000046a, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (unique, 0x1000046a, 4), (unique, 0x7f00, 4) | exact |
| 386 | 0x396380 | (unique, 0x23300, 4) = (unique, 0x23d00, 4) + (const, 0x8000, 4) | (unique, 0x23300, 4) | (unique, 0x23d00, 4), (const, 0x8000, 4) | exact |
| 387 | 0x396384 | (unique, 0x50c00, 4) = int_right((unique, 0x23300, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x23300, 4), (const, 0x10, 4) | inferred |
| 388 | 0x396388 | branch((ram, 0x3963b8, 1)) |  | (ram, 0x3963b8, 1) | inferred |
| 389 | 0x396394 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0xf, 4) | inferred |
| 390 | 0x39639c | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7fff, 4) | inferred |
| 391 | 0x3963a0 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 392 | 0x3963a0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000059b, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000059b, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 393 | 0x3963a0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 394 | 0x3963a0 | (unique, 0x1000059b, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x1000059b, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 395 | 0x3963a8 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x4050, 4) | inferred |
| 396 | 0x3963a8 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 397 | 0x3963ac | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 398 | 0x3963ac | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 399 | 0x3963ac | (unique, 0x10000523, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x10000523, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 400 | 0x3963ac | (unique, 0xe300, 8) = ptradd((unique, 0x10000523, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000523, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 401 | 0x3963b0 | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 402 | 0x3963b0 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (unique, 0x7f00, 4) | exact |
| 403 | 0x3963b0 | (register, 0x4048, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4048, 4) | (unique, 0x4a900, 2) | inferred |
| 404 | 0x3963b4 | (unique, 0x81900, 4) = int_right((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 405 | 0x3963b4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 406 | 0x3963b8 | (register, 0x40c8, 4) = phi((unique, 0x50c00, 4), (unique, 0x81f00, 4)) | (register, 0x40c8, 4) | (unique, 0x50c00, 4), (unique, 0x81f00, 4) | inferred |
| 407 | 0x3963c4 | (register, 0x4000, 4) = (ram, 0x398188, 8)((register, 0x4000, 8), (register, 0x40d8, 4), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x398188, 8), (register, 0x4000, 8), (register, 0x40d8, 4), (... | inferred |
| 408 | 0x3963c4 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x4f4, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x4f4, 4) | inferred |
| 409 | 0x3963c4 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x4f4, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x4f4, 4) | inferred |
| 410 | 0x3963c4 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x4f4, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x4f4, 4) | inferred |
| 411 | 0x3963c4 | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x4f4, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x4f4, 4) | inferred |
| 412 | 0x3963c4 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x4f4, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x4f4, 4) | inferred |
| 413 | 0x3963d8 | (register, 0x4000, 4) = (ram, 0x398188, 8)((register, 0x4000, 8), (register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (ram, 0x398188, 8), (register, 0x4000, 8), (register, 0x40c0, 4), (... | inferred |
| 414 | 0x3963d8 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x4fc, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x4fc, 4) | inferred |
| 415 | 0x3963d8 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x4fc, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x4fc, 4) | inferred |
| 416 | 0x3963d8 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x4fc, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x4fc, 4) | inferred |
| 417 | 0x3963d8 | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x4fc, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x4fc, 4) | inferred |
| 418 | 0x3963d8 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x4fc, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x4fc, 4) | inferred |
| 419 | 0x3963e0 | (unique, 0x10000446, 4) = int_mult((register, 0x4000, 4), (const, 0x7f, 4)) | (unique, 0x10000446, 4) | (register, 0x4000, 4), (const, 0x7f, 4) | inferred |
| 420 | 0x3963e4 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 421 | 0x3963e8 | (unique, 0x7d00, 4) = int_mult((register, 0x4000, 4), (const, 0x80, 4)) | (unique, 0x7d00, 4) | (register, 0x4000, 4), (const, 0x80, 4) | inferred |
| 422 | 0x3963e8 | (unique, 0x23d00, 4) = (unique, 0x10000446, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x10000446, 4), (unique, 0x7d00, 4) | exact |
| 423 | 0x3963ec | if ((register, 0x108, 1)) goto (ram, 0x396404, 1) |  | (ram, 0x396404, 1), (register, 0x108, 1) | inferred |
| 424 | 0x3963f0 | (unique, 0x1000046e, 4) = int_mult((unique, 0x23d00, 4), (const, 0x101, 4)) | (unique, 0x1000046e, 4) | (unique, 0x23d00, 4), (const, 0x101, 4) | inferred |
| 425 | 0x3963f4 | (unique, 0x7f00, 4) = int_right((unique, 0x1000046e, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x1000046e, 4), (const, 0x10, 4) | inferred |
| 426 | 0x3963f4 | (unique, 0x23d00, 4) = (unique, 0x1000046e, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (unique, 0x1000046e, 4), (unique, 0x7f00, 4) | exact |
| 427 | 0x3963f8 | (unique, 0x23300, 4) = (unique, 0x23d00, 4) + (const, 0x8000, 4) | (unique, 0x23300, 4) | (unique, 0x23d00, 4), (const, 0x8000, 4) | exact |
| 428 | 0x3963fc | (unique, 0x50c00, 4) = int_right((unique, 0x23300, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x23300, 4), (const, 0x10, 4) | inferred |
| 429 | 0x396400 | branch((ram, 0x396430, 1)) |  | (ram, 0x396430, 1) | inferred |
| 430 | 0x39640c | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0xf, 4) | inferred |
| 431 | 0x396414 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7fff, 4) | inferred |
| 432 | 0x396418 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 433 | 0x396418 | (unique, 0xe300, 8) = ptradd((unique, 0x100005a3, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100005a3, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 434 | 0x396418 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 435 | 0x396418 | (unique, 0x100005a3, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x100005a3, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 436 | 0x396420 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x4050, 4) | inferred |
| 437 | 0x396420 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 438 | 0x396424 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 439 | 0x396424 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 440 | 0x396424 | (unique, 0x1000052b, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x1000052b, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 441 | 0x396424 | (unique, 0xe300, 8) = ptradd((unique, 0x1000052b, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000052b, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 442 | 0x396428 | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 443 | 0x396428 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (unique, 0x7f00, 4) | exact |
| 444 | 0x396428 | (register, 0x4048, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4048, 4) | (unique, 0x4a900, 2) | inferred |
| 445 | 0x39642c | (unique, 0x81900, 4) = int_right((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 446 | 0x39642c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 447 | 0x396430 | (register, 0x40a8, 4) = phi((unique, 0x50c00, 4), (unique, 0x81f00, 4)) | (register, 0x40a8, 4) | (unique, 0x50c00, 4), (unique, 0x81f00, 4) | inferred |
| 448 | 0x39643c | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 449 | 0x396440 | (register, 0x4000, 4) = (ram, 0x398188, 8)((register, 0x4000, 8), (register, 0x40e0, 4), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x398188, 8), (register, 0x4000, 8), (register, 0x40e0, 4), (... | inferred |
| 450 | 0x396440 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x53b, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x53b, 4) | inferred |
| 451 | 0x396440 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x53b, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x53b, 4) | inferred |
| 452 | 0x396440 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x53b, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x53b, 4) | inferred |
| 453 | 0x396440 | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x53b, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x53b, 4) | inferred |
| 454 | 0x396440 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x53b, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x53b, 4) | inferred |
| 455 | 0x396458 | (register, 0x4000, 4) = (ram, 0x398188, 8)((register, 0x4000, 8), (register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (ram, 0x398188, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (... | inferred |
| 456 | 0x396458 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x542, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x542, 4) | inferred |
| 457 | 0x396458 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x542, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x542, 4) | inferred |
| 458 | 0x396458 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x542, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x542, 4) | inferred |
| 459 | 0x396458 | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x542, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x542, 4) | inferred |
| 460 | 0x396458 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x542, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x542, 4) | inferred |
| 461 | 0x396460 | (unique, 0x1000044a, 4) = int_mult((register, 0x4000, 4), (const, 0x7f, 4)) | (unique, 0x1000044a, 4) | (register, 0x4000, 4), (const, 0x7f, 4) | inferred |
| 462 | 0x396464 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 463 | 0x396468 | (unique, 0x7d00, 4) = int_mult((register, 0x4000, 4), (const, 0x80, 4)) | (unique, 0x7d00, 4) | (register, 0x4000, 4), (const, 0x80, 4) | inferred |
| 464 | 0x396468 | (unique, 0x23d00, 4) = (unique, 0x1000044a, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x1000044a, 4), (unique, 0x7d00, 4) | exact |
| 465 | 0x39646c | if ((register, 0x108, 1)) goto (ram, 0x396484, 1) |  | (ram, 0x396484, 1), (register, 0x108, 1) | inferred |
| 466 | 0x396470 | (unique, 0x10000472, 4) = int_mult((unique, 0x23d00, 4), (const, 0x101, 4)) | (unique, 0x10000472, 4) | (unique, 0x23d00, 4), (const, 0x101, 4) | inferred |
| 467 | 0x396474 | (unique, 0x7f00, 4) = int_right((unique, 0x10000472, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x10000472, 4), (const, 0x10, 4) | inferred |
| 468 | 0x396474 | (unique, 0x23d00, 4) = (unique, 0x10000472, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (unique, 0x10000472, 4), (unique, 0x7f00, 4) | exact |
| 469 | 0x396478 | (unique, 0x23300, 4) = (unique, 0x23d00, 4) + (const, 0x8000, 4) | (unique, 0x23300, 4) | (unique, 0x23d00, 4), (const, 0x8000, 4) | exact |
| 470 | 0x39647c | (unique, 0x50c00, 4) = int_right((unique, 0x23300, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x23300, 4), (const, 0x10, 4) | inferred |
| 471 | 0x396480 | branch((ram, 0x3964b0, 1)) |  | (ram, 0x3964b0, 1) | inferred |
| 472 | 0x39648c | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0xf, 4) | inferred |
| 473 | 0x396494 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7fff, 4) | inferred |
| 474 | 0x396498 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 475 | 0x396498 | (unique, 0xe300, 8) = ptradd((unique, 0x100005ab, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100005ab, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 476 | 0x396498 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 477 | 0x396498 | (unique, 0x100005ab, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x100005ab, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 478 | 0x3964a0 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x4050, 4) | inferred |
| 479 | 0x3964a0 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 480 | 0x3964a4 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 481 | 0x3964a4 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 482 | 0x3964a4 | (unique, 0x10000533, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x10000533, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 483 | 0x3964a4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000533, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000533, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 484 | 0x3964a8 | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 485 | 0x3964a8 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (unique, 0x7f00, 4) | exact |
| 486 | 0x3964a8 | (register, 0x4048, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4048, 4) | (unique, 0x4a900, 2) | inferred |
| 487 | 0x3964ac | (unique, 0x81900, 4) = int_right((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 488 | 0x3964ac | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 489 | 0x3964b0 | (register, 0x4020, 4) = phi((unique, 0x50c00, 4), (unique, 0x81f00, 4)) | (register, 0x4020, 4) | (unique, 0x50c00, 4), (unique, 0x81f00, 4) | inferred |
| 490 | 0x3964cc | (ram, 0x397988, 8)((register, 0x4000, 8), (register, 0x4098, 4), (register, 0x40c8, 4), (register, 0x40a8, 4), (register, 0x4020, 4), (const, 0x0, 4), (unique, 0x22f00, 4)) |  | (ram, 0x397988, 8), (register, 0x4000, 8), (register, 0x4098, 4), (... | inferred |
| 491 | 0x3964cc | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x580, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x580, 4) | inferred |
| 492 | 0x3964cc | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x580, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x580, 4) | inferred |
| 493 | 0x3964cc | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x580, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x580, 4) | inferred |
| 494 | 0x3964cc | (stack, 0xffffffffffffff96, 2) = indirect((stack, 0xffffffffffffff96, 2), (const, 0x580, 4)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff96, 2), (const, 0x580, 4) | inferred |
| 495 | 0x3964cc | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x580, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x580, 4) | inferred |
| 496 | 0x3964d0 | (unique, 0x4fd00, 4) = int_left((register, 0x40e0, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | inferred |
| 497 | 0x3964d4 | (unique, 0x59b00, 4) = int_or((unique, 0x4fd00, 4), (const, 0x7f, 4)) | (unique, 0x59b00, 4) | (unique, 0x4fd00, 4), (const, 0x7f, 4) | inferred |
| 498 | 0x3964d8 | (register, 0x105, 1) = int_less((unique, 0x59b00, 4), (const, 0x100, 4)) | (register, 0x105, 1) | (unique, 0x59b00, 4), (const, 0x100, 4) | inferred |
| 499 | 0x3964e0 | if ((register, 0x105, 1)) goto (ram, 0x396340, 1) |  | (ram, 0x396340, 1), (register, 0x105, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -110 | local_6e | undefined2 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined2 | local | 0 | 0 | 0 |
| -106 | local_6a | undefined2 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined2 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 200 | **Edges:** 294

```mermaid
flowchart TD
    BB0["Block 0\n0x395f54\n0x395f8c"]
    BB1["Block 1\n0x395fb0\n0x395fb0"]
    BB2["Block 2\n0x395f90\n0x395f90"]
    BB3["Block 3\n0x395f94\n0x395f98"]
    BB4["Block 4\n0x395f9c\n0x395f9c"]
    BB5["Block 5\n0x39605c\n0x396060"]
    BB6["Block 6\n0x397114\n0x397120"]
    BB7["Block 7\n0x396064\n0x396068"]
    BB8["Block 8\n0x396568\n0x396570"]
    BB9["Block 9\n0x395fa0\n0x395fac"]
    BB10["Block 10\n0x395fb4\n0x395fc0"]
    BB11["Block 11\n0x395fc0\n0x395fc0"]
    BB12["Block 12\n0x395fcc\n0x395fd8"]
    BB13["Block 13\n0x395fdc\n0x395fe4"]
    BB14["Block 14\n0x395fe8\n0x395ff4"]
    BB15["Block 15\n0x395ff8\n0x395ff8"]
    BB16["Block 16\n0x395ffc\n0x396004"]
    BB17["Block 17\n0x396008\n0x396010"]
    BB18["Block 18\n0x396014\n0x39602c"]
    BB19["Block 19\n0x3960f4\n0x3960f4"]
    BB20["Block 20\n0x396694\n0x39669c"]
    BB21["Block 21\n0x397164\n0x397170"]
    BB22["Block 22\n0x3966a0\n0x3966b0"]
    BB23["Block 23\n0x3960f8\n0x3960f8"]
    BB24["Block 24\n0x3960fc\n0x396100"]
    BB25["Block 25\n0x396104\n0x396108"]
    BB26["Block 26\n0x39610c\n0x396118"]
    BB27["Block 27\n0x3971a4\n0x3971b0"]
    BB28["Block 28\n0x39611c\n0x39611c"]
    BB29["Block 29\n0x396120\n0x396148"]
    BB30["Block 30\n0x39614c\n0x39614c"]
    BB31["Block 31\n0x396150\n0x3961a4"]
    BB32["Block 32\n0x3961a8\n0x3961b8"]
    BB33["Block 33\n0x396d7c\n0x396d94"]
    BB34["Block 34\n0x3971c4\n0x3971d0"]
    BB35["Block 35\n0x396d98\n0x396da8"]
    BB36["Block 36\n0x396dac\n0x396de8"]
    BB37["Block 37\n0x396dec\n0x396e04"]
    BB38["Block 38\n0x396e04\n0x396e04"]
    BB39["Block 39\n0x396e04\n0x396e24"]
    BB40["Block 40\n0x396ee8\n0x396f04"]
    BB41["Block 41\n0x396f08\n0x396f28"]
    BB42["Block 42\n0x396f2c\n0x396f60"]
    BB43["Block 43\n0x396f64\n0x396fec"]
    BB44["Block 44\n0x396ff0\n0x397004"]
    BB45["Block 45\n0x397008\n0x397014"]
    BB46["Block 46\n0x397018\n0x39701c"]
    BB47["Block 47\n0x3960dc\n0x3960e8"]
    BB48["Block 48\n0x3968d4\n0x3968d4"]
    BB49["Block 49\n0x3960ec\n0x3960f0"]
    BB50["Block 50\n0x3968d8\n0x396904"]
    BB51["Block 51\n0x396904\n0x396904"]
    BB52["Block 52\n0x396904\n0x39690c"]
    BB53["Block 53\n0x397124\n0x397130"]
    BB54["Block 54\n0x396910\n0x396910"]
    BB55["Block 55\n0x396914\n0x396928"]
    BB56["Block 56\n0x396928\n0x396928"]
    BB57["Block 57\n0x396928\n0x396930"]
    BB58["Block 58\n0x396934\n0x396944"]
    BB59["Block 59\n0x396948\n0x396950"]
    BB60["Block 60\n0x396970\n0x396980"]
    BB61["Block 61\n0x39698c\n0x39698c"]
    BB62["Block 62\n0x396984\n0x396988"]
    BB63["Block 63\n0x396990\n0x39699c"]
    BB64["Block 64\n0x396954\n0x396954"]
    BB65["Block 65\n0x3969a0\n0x3969d8"]
    BB66["Block 66\n0x3969f0\n0x396a18"]
    BB67["Block 67\n0x3969dc\n0x3969ec"]
    BB68["Block 68\n0x396a1c\n0x396a5c"]
    BB69["Block 69\n0x396a74\n0x396a9c"]
    BB70["Block 70\n0x396a60\n0x396a70"]
    BB71["Block 71\n0x396aa0\n0x396adc"]
    BB72["Block 72\n0x396af4\n0x396b1c"]
    BB73["Block 73\n0x396ae0\n0x396af0"]
    BB74["Block 74\n0x396b20\n0x396b40"]
    BB75["Block 75\n0x396b40\n0x396b40"]
    BB76["Block 76\n0x396958\n0x39696c"]
    BB77["Block 77\n0x396b50\n0x396b60"]
    BB78["Block 78\n0x396030\n0x396030"]
    BB79["Block 79\n0x3961d8\n0x3961dc"]
    BB80["Block 80\n0x3961e0\n0x3961e4"]
    BB81["Block 81\n0x3961e8\n0x3961ec"]
    BB82["Block 82\n0x39674c\n0x396754"]
    BB83["Block 83\n0x397194\n0x3971a0"]
    BB84["Block 84\n0x396758\n0x396788"]
    BB85["Block 85\n0x39678c\n0x3968c4"]
    BB86["Block 86\n0x3968c8\n0x3968d0"]
    BB87["Block 87\n0x3961f0\n0x3961f8"]
    BB88["Block 88\n0x397184\n0x397190"]
    BB89["Block 89\n0x3961fc\n0x396244"]
    BB90["Block 90\n0x396248\n0x3962c0"]
    BB91["Block 91\n0x3962c4\n0x396318"]
    BB92["Block 92\n0x39631c\n0x39632c"]
    BB93["Block 93\n0x396330\n0x396334"]
    BB94["Block 94\n0x396338\n0x39633c"]
    BB95["Block 95\n0x396340\n0x396374"]
    BB96["Block 96\n0x39638c\n0x3963b4"]
    BB97["Block 97\n0x396378\n0x396388"]
    BB98["Block 98\n0x3963b8\n0x3963ec"]
    BB99["Block 99\n0x396404\n0x39642c"]
    BB100["Block 100\n0x3963f0\n0x396400"]
    BB101["Block 101\n0x396430\n0x39646c"]
    BB102["Block 102\n0x396484\n0x3964ac"]
    BB103["Block 103\n0x396470\n0x396480"]
    BB104["Block 104\n0x3964b0\n0x3964e0"]
    BB105["Block 105\n0x3964e4\n0x3964f8"]
    BB106["Block 106\n0x3964fc\n0x396510"]
    BB107["Block 107\n0x396514\n0x396534"]
    BB108["Block 108\n0x396d40\n0x396d78"]
    BB109["Block 109\n0x396c78\n0x396c84"]
    BB110["Block 110\n0x3971b4\n0x3971c0"]
    BB111["Block 111\n0x396c88\n0x396c9c"]
    BB112["Block 112\n0x396034\n0x396050"]
    BB113["Block 113\n0x396574\n0x396574"]
    BB114["Block 114\n0x396578\n0x39657c"]
    BB115["Block 115\n0x396054\n0x396054"]
    BB116["Block 116\n0x396580\n0x396588"]
    BB117["Block 117\n0x397144\n0x397150"]
    BB118["Block 118\n0x39658c\n0x3965ac"]
    BB119["Block 119\n0x3966b4\n0x3966bc"]
    BB120["Block 120\n0x397174\n0x397180"]
    BB121["Block 121\n0x3966c0\n0x3966c8"]
    BB122["Block 122\n0x3966cc\n0x3966d0"]
    BB123["Block 123\n0x3966d4\n0x3966dc"]
    BB124["Block 124\n0x3966e0\n0x3966e0"]
    BB125["Block 125\n0x3966e4\n0x39670c"]
    BB126["Block 126\n0x396b68\n0x396b70"]
    BB127["Block 127\n0x396b74\n0x396b9c"]
    BB128["Block 128\n0x396710\n0x396718"]
    BB129["Block 129\n0x39671c\n0x396744"]
    BB130["Block 130\n0x396ba0\n0x396ba8"]
    BB131["Block 131\n0x396bac\n0x396bb0"]
    BB132["Block 132\n0x396bb4\n0x396bb8"]
    BB133["Block 133\n0x396c14\n0x396c14"]
    BB134["Block 134\n0x396c18\n0x396c68"]
    BB135["Block 135\n0x396bbc\n0x396bc0"]
    BB136["Block 136\n0x396bc4\n0x396bcc"]
    BB137["Block 137\n0x396bd0\n0x396c10"]
    BB138["Block 138\n0x396c6c\n0x396c74"]
    BB139["Block 139\n0x396e38\n0x396e74"]
    BB140["Block 140\n0x396e7c\n0x396e90"]
    BB141["Block 141\n0x3970f4\n0x397100"]
    BB142["Block 142\n0x396078\n0x396080"]
    BB143["Block 143\n0x396084\n0x3960a0"]
    BB144["Block 144\n0x397134\n0x397140"]
    BB145["Block 145\n0x3960a4\n0x3960bc"]
    BB146["Block 146\n0x396ca0\n0x396ca4"]
    BB147["Block 147\n0x3960c0\n0x3960cc"]
    BB148["Block 148\n0x3960cc\n0x3960cc"]
    BB149["Block 149\n0x3960cc\n0x3960d4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB141
    BB18 -->|"switch case"| BB142
    BB18 -->|"switch case"| BB141
    BB18 -->|"switch case"| BB78
    BB18 -->|"switch case"| BB47
    BB18 -->|"switch case"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB46
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB33
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB42
    BB45 -->|"fallthrough"| BB46
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB64
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB77
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB76
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB70
    BB69 -->|"fallthrough"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB77
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch true"| BB58
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB112
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB81
    BB80 -->|"branch false"| BB109
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB87
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB85
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB108
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB97
    BB96 -->|"fallthrough"| BB98
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB100
    BB99 -->|"fallthrough"| BB101
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB103
    BB102 -->|"fallthrough"| BB104
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB95
    BB105 -->|"branch false"| BB106
    BB105 -->|"branch true"| BB94
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB93
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB112 -->|"branch false"| BB113
    BB112 -->|"branch true"| BB115
    BB113 -->|"branch false"| BB119
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB119
    BB114 -->|"branch true"| BB116
    BB115 -->|"branch false"| BB119
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB117
    BB119 -->|"branch false"| BB121
    BB119 -->|"branch true"| BB120
    BB121 -->|"branch false"| BB122
    BB121 -->|"branch true"| BB123
    BB122 -->|"branch false"| BB126
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB124
    BB123 -->|"branch true"| BB128
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB125
    BB125 -->|"branch false"| BB126
    BB125 -->|"branch true"| BB128
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB130
    BB127 -->|"branch true"| BB127
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB130
    BB129 -->|"branch true"| BB129
    BB130 -->|"branch false"| BB131
    BB130 -->|"branch true"| BB132
    BB131 -->|"branch false"| BB140
    BB131 -->|"branch true"| BB132
    BB132 -->|"branch false"| BB133
    BB132 -->|"branch true"| BB135
    BB133 -->|"branch false"| BB139
    BB133 -->|"branch true"| BB134
    BB134 -->|"fallthrough"| BB138
    BB135 -->|"branch false"| BB137
    BB135 -->|"branch true"| BB136
    BB136 -->|"fallthrough"| BB137
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"fallthrough"| BB139
    BB142 -->|"branch true"| BB143
    BB143 -->|"branch false"| BB145
    BB143 -->|"branch true"| BB144
    BB145 -->|"branch false"| BB147
    BB145 -->|"branch true"| BB146
    BB147 -->|"branch false"| BB149
    BB147 -->|"branch true"| BB149
    BB148 -->|"fallthrough"| BB149
    MORE["... 50 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x395f54 | 0x395f8c | 0 | 2 |
| 1 | 0x395fb0 | 0x395fb0 | 1 | 2 |
| 2 | 0x395f90 | 0x395f90 | 1 | 2 |
| 3 | 0x395f94 | 0x395f98 | 1 | 2 |
| 4 | 0x395f9c | 0x395f9c | 2 | 2 |
| 5 | 0x39605c | 0x396060 | 1 | 2 |
| 6 | 0x397114 | 0x397120 | 1 | 0 |
| 7 | 0x396064 | 0x396068 | 1 | 2 |
| 8 | 0x396568 | 0x396570 | 1 | 1 |
| 9 | 0x395fa0 | 0x395fac | 1 | 1 |
| 10 | 0x395fb4 | 0x395fc0 | 3 | 2 |
| 11 | 0x395fc0 | 0x395fc0 | 1 | 1 |
| 12 | 0x395fcc | 0x395fd8 | 5 | 2 |
| 13 | 0x395fdc | 0x395fe4 | 1 | 2 |
| 14 | 0x395fe8 | 0x395ff4 | 1 | 2 |
| 15 | 0x395ff8 | 0x395ff8 | 2 | 1 |
| 16 | 0x395ffc | 0x396004 | 2 | 1 |
| 17 | 0x396008 | 0x396010 | 2 | 2 |
| 18 | 0x396014 | 0x39602c | 1 | 5 |
| 19 | 0x3960f4 | 0x3960f4 | 1 | 2 |
| 20 | 0x396694 | 0x39669c | 1 | 2 |
| 21 | 0x397164 | 0x397170 | 1 | 0 |
| 22 | 0x3966a0 | 0x3966b0 | 1 | 1 |
| 23 | 0x3960f8 | 0x3960f8 | 1 | 2 |
| 24 | 0x3960fc | 0x396100 | 1 | 2 |
| 25 | 0x396104 | 0x396108 | 1 | 2 |
| 26 | 0x39610c | 0x396118 | 2 | 2 |
| 27 | 0x3971a4 | 0x3971b0 | 1 | 0 |
| 28 | 0x39611c | 0x39611c | 1 | 1 |
| 29 | 0x396120 | 0x396148 | 2 | 2 |
| 30 | 0x39614c | 0x39614c | 1 | 2 |
| 31 | 0x396150 | 0x3961a4 | 1 | 1 |
| 32 | 0x3961a8 | 0x3961b8 | 2 | 1 |
| 33 | 0x396d7c | 0x396d94 | 2 | 2 |
| 34 | 0x3971c4 | 0x3971d0 | 1 | 0 |
| 35 | 0x396d98 | 0x396da8 | 1 | 1 |
| 36 | 0x396dac | 0x396de8 | 2 | 2 |
| 37 | 0x396dec | 0x396e04 | 1 | 2 |
| 38 | 0x396e04 | 0x396e04 | 1 | 1 |
| 39 | 0x396e04 | 0x396e24 | 2 | 2 |
| 40 | 0x396ee8 | 0x396f04 | 1 | 1 |
| 41 | 0x396f08 | 0x396f28 | 2 | 1 |
| 42 | 0x396f2c | 0x396f60 | 2 | 1 |
| 43 | 0x396f64 | 0x396fec | 2 | 2 |
| 44 | 0x396ff0 | 0x397004 | 1 | 2 |
| 45 | 0x397008 | 0x397014 | 1 | 1 |
| 46 | 0x397018 | 0x39701c | 2 | 1 |
| 47 | 0x3960dc | 0x3960e8 | 1 | 2 |
| 48 | 0x3968d4 | 0x3968d4 | 1 | 1 |
| 49 | 0x3960ec | 0x3960f0 | 1 | 1 |
| 50 | 0x3968d8 | 0x396904 | 2 | 2 |
| 51 | 0x396904 | 0x396904 | 1 | 1 |
| 52 | 0x396904 | 0x39690c | 2 | 2 |
| 53 | 0x397124 | 0x397130 | 1 | 0 |
| 54 | 0x396910 | 0x396910 | 1 | 2 |
| 55 | 0x396914 | 0x396928 | 1 | 2 |
| 56 | 0x396928 | 0x396928 | 1 | 1 |
| 57 | 0x396928 | 0x396930 | 2 | 1 |
| 58 | 0x396934 | 0x396944 | 2 | 2 |
| 59 | 0x396948 | 0x396950 | 1 | 2 |
| 60 | 0x396970 | 0x396980 | 2 | 2 |
| 61 | 0x39698c | 0x39698c | 1 | 1 |
| 62 | 0x396984 | 0x396988 | 1 | 1 |
| 63 | 0x396990 | 0x39699c | 2 | 1 |
| 64 | 0x396954 | 0x396954 | 1 | 2 |
| 65 | 0x3969a0 | 0x3969d8 | 1 | 2 |
| 66 | 0x3969f0 | 0x396a18 | 1 | 1 |
| 67 | 0x3969dc | 0x3969ec | 1 | 1 |
| 68 | 0x396a1c | 0x396a5c | 2 | 2 |
| 69 | 0x396a74 | 0x396a9c | 1 | 1 |
| 70 | 0x396a60 | 0x396a70 | 1 | 1 |
| 71 | 0x396aa0 | 0x396adc | 2 | 2 |
| 72 | 0x396af4 | 0x396b1c | 1 | 1 |
| 73 | 0x396ae0 | 0x396af0 | 1 | 1 |
| 74 | 0x396b20 | 0x396b40 | 2 | 2 |
| 75 | 0x396b40 | 0x396b40 | 1 | 1 |
| 76 | 0x396958 | 0x39696c | 1 | 1 |
| 77 | 0x396b50 | 0x396b60 | 4 | 2 |
| 78 | 0x396030 | 0x396030 | 1 | 2 |
| 79 | 0x3961d8 | 0x3961dc | 1 | 2 |
| 80 | 0x3961e0 | 0x3961e4 | 1 | 2 |
| 81 | 0x3961e8 | 0x3961ec | 2 | 2 |
| 82 | 0x39674c | 0x396754 | 1 | 2 |
| 83 | 0x397194 | 0x3971a0 | 1 | 0 |
| 84 | 0x396758 | 0x396788 | 1 | 1 |
| 85 | 0x39678c | 0x3968c4 | 2 | 2 |
| 86 | 0x3968c8 | 0x3968d0 | 1 | 1 |
| 87 | 0x3961f0 | 0x3961f8 | 1 | 2 |
| 88 | 0x397184 | 0x397190 | 1 | 0 |
| 89 | 0x3961fc | 0x396244 | 1 | 2 |
| 90 | 0x396248 | 0x3962c0 | 1 | 1 |
| 91 | 0x3962c4 | 0x396318 | 2 | 2 |
| 92 | 0x39631c | 0x39632c | 1 | 1 |
| 93 | 0x396330 | 0x396334 | 2 | 1 |
| 94 | 0x396338 | 0x39633c | 2 | 1 |
| 95 | 0x396340 | 0x396374 | 2 | 2 |
| 96 | 0x39638c | 0x3963b4 | 1 | 1 |
| 97 | 0x396378 | 0x396388 | 1 | 1 |
| 98 | 0x3963b8 | 0x3963ec | 2 | 2 |
| 99 | 0x396404 | 0x39642c | 1 | 1 |
| 100 | 0x3963f0 | 0x396400 | 1 | 1 |
| 101 | 0x396430 | 0x39646c | 2 | 2 |
| 102 | 0x396484 | 0x3964ac | 1 | 1 |
| 103 | 0x396470 | 0x396480 | 1 | 1 |
| 104 | 0x3964b0 | 0x3964e0 | 2 | 2 |
| 105 | 0x3964e4 | 0x3964f8 | 1 | 2 |
| 106 | 0x3964fc | 0x396510 | 1 | 2 |
| 107 | 0x396514 | 0x396534 | 1 | 1 |
| 108 | 0x396d40 | 0x396d78 | 1 | 1 |
| 109 | 0x396c78 | 0x396c84 | 1 | 2 |
| 110 | 0x3971b4 | 0x3971c0 | 1 | 0 |
| 111 | 0x396c88 | 0x396c9c | 1 | 1 |
| 112 | 0x396034 | 0x396050 | 1 | 2 |
| 113 | 0x396574 | 0x396574 | 1 | 2 |
| 114 | 0x396578 | 0x39657c | 1 | 2 |
| 115 | 0x396054 | 0x396054 | 1 | 2 |
| 116 | 0x396580 | 0x396588 | 2 | 2 |
| 117 | 0x397144 | 0x397150 | 1 | 0 |
| 118 | 0x39658c | 0x3965ac | 1 | 1 |
| 119 | 0x3966b4 | 0x3966bc | 3 | 2 |
| 120 | 0x397174 | 0x397180 | 1 | 0 |
| 121 | 0x3966c0 | 0x3966c8 | 1 | 2 |
| 122 | 0x3966cc | 0x3966d0 | 1 | 2 |
| 123 | 0x3966d4 | 0x3966dc | 2 | 2 |
| 124 | 0x3966e0 | 0x3966e0 | 1 | 2 |
| 125 | 0x3966e4 | 0x39670c | 1 | 2 |
| 126 | 0x396b68 | 0x396b70 | 3 | 1 |
| 127 | 0x396b74 | 0x396b9c | 2 | 2 |
| 128 | 0x396710 | 0x396718 | 2 | 1 |
| 129 | 0x39671c | 0x396744 | 2 | 2 |
| 130 | 0x396ba0 | 0x396ba8 | 2 | 2 |
| 131 | 0x396bac | 0x396bb0 | 1 | 2 |
| 132 | 0x396bb4 | 0x396bb8 | 2 | 2 |
| 133 | 0x396c14 | 0x396c14 | 1 | 2 |
| 134 | 0x396c18 | 0x396c68 | 1 | 1 |
| 135 | 0x396bbc | 0x396bc0 | 1 | 2 |
| 136 | 0x396bc4 | 0x396bcc | 1 | 1 |
| 137 | 0x396bd0 | 0x396c10 | 2 | 1 |
| 138 | 0x396c6c | 0x396c74 | 2 | 1 |
| 139 | 0x396e38 | 0x396e74 | 2 | 1 |
| 140 | 0x396e7c | 0x396e90 | 1 | 1 |
| 141 | 0x3970f4 | 0x397100 | 2 | 0 |
| 142 | 0x396078 | 0x396080 | 1 | 2 |
| 143 | 0x396084 | 0x3960a0 | 1 | 2 |
| 144 | 0x397134 | 0x397140 | 1 | 0 |
| 145 | 0x3960a4 | 0x3960bc | 1 | 2 |
| 146 | 0x396ca0 | 0x396ca4 | 1 | 1 |
| 147 | 0x3960c0 | 0x3960cc | 1 | 2 |
| 148 | 0x3960cc | 0x3960cc | 1 | 1 |
| 149 | 0x3960cc | 0x3960d4 | 2 | 2 |
| 150 | 0x3960d4 | 0x3960d4 | 1 | 1 |
| 151 | 0x396ca8 | 0x396cb0 | 3 | 2 |
| 152 | 0x396cb0 | 0x396cb0 | 1 | 1 |
| 153 | 0x396cb4 | 0x396cb8 | 3 | 2 |
| 154 | 0x396cdc | 0x396cf4 | 1 | 1 |
| 155 | 0x396cf8 | 0x396d08 | 2 | 2 |
| 156 | 0x396d0c | 0x396d18 | 3 | 2 |
| 157 | 0x396d1c | 0x396d20 | 1 | 1 |
| 158 | 0x396d24 | 0x396d34 | 2 | 1 |
| 159 | 0x3965b4 | 0x3965c0 | 1 | 2 |
| 160 | 0x397154 | 0x397160 | 1 | 0 |
| 161 | 0x3965c4 | 0x3965c4 | 1 | 1 |
| 162 | 0x3965c8 | 0x3965f0 | 2 | 2 |
| 163 | 0x3965f4 | 0x3965f8 | 1 | 2 |
| 164 | 0x3965fc | 0x3965fc | 1 | 2 |
| 165 | 0x396d38 | 0x396d3c | 1 | 1 |
| 166 | 0x396600 | 0x396604 | 1 | 2 |
| 167 | 0x396608 | 0x39660c | 1 | 2 |
| 168 | 0x396610 | 0x396610 | 1 | 2 |
| 169 | 0x396614 | 0x396668 | 1 | 1 |
| 170 | 0x39666c | 0x396680 | 2 | 1 |
| 171 | 0x3961bc | 0x3961d4 | 2 | 1 |
| 172 | 0x396684 | 0x396690 | 2 | 1 |
| 173 | 0x396e98 | 0x396ea4 | 2 | 2 |
| 174 | 0x396ea4 | 0x396ea4 | 1 | 1 |
| 175 | 0x396ea8 | 0x396ecc | 3 | 1 |
| 176 | 0x396ed0 | 0x396ed8 | 2 | 1 |
| 177 | 0x396534 | 0x396534 | 2 | 1 |
| 178 | 0x3965ac | 0x3965ac | 3 | 2 |
| 179 | 0x396538 | 0x39653c | 1 | 2 |
| 180 | 0x396540 | 0x39654c | 1 | 1 |
| 181 | 0x396e90 | 0x396e90 | 2 | 2 |
| 182 | 0x396edc | 0x396ee0 | 2 | 2 |
| 183 | 0x396550 | 0x396554 | 2 | 2 |
| 184 | 0x396558 | 0x396564 | 1 | 0 |
| 185 | 0x397020 | 0x397030 | 5 | 1 |
| 186 | 0x397034 | 0x39703c | 4 | 2 |
| 187 | 0x397040 | 0x397044 | 1 | 1 |
| 188 | 0x397048 | 0x39704c | 2 | 2 |
| 189 | 0x397050 | 0x397058 | 1 | 2 |
| 190 | 0x3970e4 | 0x3970f0 | 2 | 0 |
| 191 | 0x39705c | 0x397078 | 1 | 5 |
| 192 | 0x397104 | 0x397110 | 1 | 0 |
| 193 | 0x3970cc | 0x3970d0 | 1 | 2 |
| 194 | 0x397094 | 0x397098 | 1 | 2 |
| 195 | 0x39709c | 0x3970a0 | 1 | 2 |
| 196 | 0x397088 | 0x39708c | 1 | 2 |
| 197 | 0x39707c | 0x397080 | 1 | 2 |
| 198 | 0x3970a4 | 0x3970c8 | 4 | 0 |
| 199 | 0x3970d4 | 0x3970e0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 201 | **Edges:** 290

```mermaid
flowchart TD
    BB0["Block 0\n0x395f54\n0x395f8f"]
    BB1["Block 1\n0x395f90\n0x395f93"]
    BB2["Block 2\n0x395f94\n0x395f9b"]
    BB3["Block 3\n0x395f9c\n0x395f9f"]
    BB4["Block 4\n0x395fa0\n0x395faf"]
    BB5["Block 5\n0x395fb0\n0x395fb3"]
    BB6["Block 6\n0x395fb4\n0x395fcb"]
    BB7["Block 7\n0x395fcc\n0x395fdb"]
    BB8["Block 8\n0x395fdc\n0x395fe7"]
    BB9["Block 9\n0x395fe8\n0x395ff7"]
    BB10["Block 10\n0x395ff8\n0x395ffb"]
    BB11["Block 11\n0x395ffc\n0x396007"]
    BB12["Block 12\n0x396008\n0x396013"]
    BB13["Block 13\n0x396014\n0x39602b"]
    BB14["Block 14\n0x39602c\n0x39602f"]
    BB15["Block 15\n0x396030\n0x396033"]
    BB16["Block 16\n0x396034\n0x396053"]
    BB17["Block 17\n0x396054\n0x396057"]
    BB18["Block 18\n0x396058\n0x39605b"]
    BB19["Block 19\n0x39605c\n0x396063"]
    BB20["Block 20\n0x396064\n0x39606b"]
    BB21["Block 21\n0x39606c\n0x396077"]
    BB22["Block 22\n0x396078\n0x396083"]
    BB23["Block 23\n0x396084\n0x3960a3"]
    BB24["Block 24\n0x3960a4\n0x3960bf"]
    BB25["Block 25\n0x3960c0\n0x3960db"]
    BB26["Block 26\n0x3960dc\n0x3960eb"]
    BB27["Block 27\n0x3960ec\n0x3960f3"]
    BB28["Block 28\n0x3960f4\n0x3960f7"]
    BB29["Block 29\n0x3960f8\n0x3960fb"]
    BB30["Block 30\n0x3960fc\n0x396103"]
    BB31["Block 31\n0x396104\n0x39610b"]
    BB32["Block 32\n0x39610c\n0x39611b"]
    BB33["Block 33\n0x39611c\n0x39611f"]
    BB34["Block 34\n0x396120\n0x39614b"]
    BB35["Block 35\n0x39614c\n0x39614f"]
    BB36["Block 36\n0x396150\n0x3961a7"]
    BB37["Block 37\n0x3961a8\n0x3961bb"]
    BB38["Block 38\n0x3961bc\n0x3961d7"]
    BB39["Block 39\n0x3961d8\n0x3961df"]
    BB40["Block 40\n0x3961e0\n0x3961e7"]
    BB41["Block 41\n0x3961e8\n0x3961ef"]
    BB42["Block 42\n0x3961f0\n0x3961fb"]
    BB43["Block 43\n0x3961fc\n0x396247"]
    BB44["Block 44\n0x396248\n0x3962c3"]
    BB45["Block 45\n0x3962c4\n0x39631b"]
    BB46["Block 46\n0x39631c\n0x39632f"]
    BB47["Block 47\n0x396330\n0x396337"]
    BB48["Block 48\n0x396338\n0x39633f"]
    BB49["Block 49\n0x396340\n0x396377"]
    BB50["Block 50\n0x396378\n0x39638b"]
    BB51["Block 51\n0x39638c\n0x3963b7"]
    BB52["Block 52\n0x3963b8\n0x3963ef"]
    BB53["Block 53\n0x3963f0\n0x396403"]
    BB54["Block 54\n0x396404\n0x39642f"]
    BB55["Block 55\n0x396430\n0x39646f"]
    BB56["Block 56\n0x396470\n0x396483"]
    BB57["Block 57\n0x396484\n0x3964af"]
    BB58["Block 58\n0x3964b0\n0x3964e3"]
    BB59["Block 59\n0x3964e4\n0x3964fb"]
    BB60["Block 60\n0x3964fc\n0x396513"]
    BB61["Block 61\n0x396514\n0x396537"]
    BB62["Block 62\n0x396538\n0x39653f"]
    BB63["Block 63\n0x396540\n0x39654f"]
    BB64["Block 64\n0x396550\n0x396557"]
    BB65["Block 65\n0x396558\n0x396567"]
    BB66["Block 66\n0x396568\n0x396573"]
    BB67["Block 67\n0x396574\n0x396577"]
    BB68["Block 68\n0x396578\n0x39657f"]
    BB69["Block 69\n0x396580\n0x39658b"]
    BB70["Block 70\n0x39658c\n0x3965af"]
    BB71["Block 71\n0x3965b0\n0x3965b3"]
    BB72["Block 72\n0x3965b4\n0x3965c3"]
    BB73["Block 73\n0x3965c4\n0x3965c7"]
    BB74["Block 74\n0x3965c8\n0x3965f3"]
    BB75["Block 75\n0x3965f4\n0x3965fb"]
    BB76["Block 76\n0x3965fc\n0x3965ff"]
    BB77["Block 77\n0x396600\n0x396607"]
    BB78["Block 78\n0x396608\n0x39660f"]
    BB79["Block 79\n0x396610\n0x396613"]
    BB80["Block 80\n0x396614\n0x39666b"]
    BB81["Block 81\n0x39666c\n0x396683"]
    BB82["Block 82\n0x396684\n0x396693"]
    BB83["Block 83\n0x396694\n0x39669f"]
    BB84["Block 84\n0x3966a0\n0x3966b3"]
    BB85["Block 85\n0x3966b4\n0x3966bf"]
    BB86["Block 86\n0x3966c0\n0x3966cb"]
    BB87["Block 87\n0x3966cc\n0x3966d3"]
    BB88["Block 88\n0x3966d4\n0x3966df"]
    BB89["Block 89\n0x3966e0\n0x3966e3"]
    BB90["Block 90\n0x3966e4\n0x39670f"]
    BB91["Block 91\n0x396710\n0x39671b"]
    BB92["Block 92\n0x39671c\n0x396747"]
    BB93["Block 93\n0x396748\n0x39674b"]
    BB94["Block 94\n0x39674c\n0x396757"]
    BB95["Block 95\n0x396758\n0x39678b"]
    BB96["Block 96\n0x39678c\n0x3968c7"]
    BB97["Block 97\n0x3968c8\n0x3968d3"]
    BB98["Block 98\n0x3968d4\n0x3968d7"]
    BB99["Block 99\n0x3968d8\n0x39690f"]
    BB100["Block 100\n0x396910\n0x396913"]
    BB101["Block 101\n0x396914\n0x396933"]
    BB102["Block 102\n0x396934\n0x396947"]
    BB103["Block 103\n0x396948\n0x396953"]
    BB104["Block 104\n0x396954\n0x396957"]
    BB105["Block 105\n0x396958\n0x39696f"]
    BB106["Block 106\n0x396970\n0x396983"]
    BB107["Block 107\n0x396984\n0x39698b"]
    BB108["Block 108\n0x39698c\n0x39698f"]
    BB109["Block 109\n0x396990\n0x39699f"]
    BB110["Block 110\n0x3969a0\n0x3969db"]
    BB111["Block 111\n0x3969dc\n0x3969ef"]
    BB112["Block 112\n0x3969f0\n0x396a1b"]
    BB113["Block 113\n0x396a1c\n0x396a5f"]
    BB114["Block 114\n0x396a60\n0x396a73"]
    BB115["Block 115\n0x396a74\n0x396a9f"]
    BB116["Block 116\n0x396aa0\n0x396adf"]
    BB117["Block 117\n0x396ae0\n0x396af3"]
    BB118["Block 118\n0x396af4\n0x396b1f"]
    BB119["Block 119\n0x396b20\n0x396b4b"]
    BB120["Block 120\n0x396b4c\n0x396b4f"]
    BB121["Block 121\n0x396b50\n0x396b63"]
    BB122["Block 122\n0x396b64\n0x396b67"]
    BB123["Block 123\n0x396b68\n0x396b73"]
    BB124["Block 124\n0x396b74\n0x396b9f"]
    BB125["Block 125\n0x396ba0\n0x396bab"]
    BB126["Block 126\n0x396bac\n0x396bb3"]
    BB127["Block 127\n0x396bb4\n0x396bbb"]
    BB128["Block 128\n0x396bbc\n0x396bc3"]
    BB129["Block 129\n0x396bc4\n0x396bcf"]
    BB130["Block 130\n0x396bd0\n0x396c13"]
    BB131["Block 131\n0x396c14\n0x396c17"]
    BB132["Block 132\n0x396c18\n0x396c6b"]
    BB133["Block 133\n0x396c6c\n0x396c77"]
    BB134["Block 134\n0x396c78\n0x396c87"]
    BB135["Block 135\n0x396c88\n0x396c9f"]
    BB136["Block 136\n0x396ca0\n0x396ca7"]
    BB137["Block 137\n0x396ca8\n0x396cb3"]
    BB138["Block 138\n0x396cb4\n0x396cbb"]
    BB139["Block 139\n0x396cbc\n0x396cdb"]
    BB140["Block 140\n0x396cdc\n0x396cf7"]
    BB141["Block 141\n0x396cf8\n0x396d0b"]
    BB142["Block 142\n0x396d0c\n0x396d1b"]
    BB143["Block 143\n0x396d1c\n0x396d23"]
    BB144["Block 144\n0x396d24\n0x396d37"]
    BB145["Block 145\n0x396d38\n0x396d3f"]
    BB146["Block 146\n0x396d40\n0x396d7b"]
    BB147["Block 147\n0x396d7c\n0x396d97"]
    BB148["Block 148\n0x396d98\n0x396dab"]
    BB149["Block 149\n0x396dac\n0x396deb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"COMPUTED JUMP"| BB22
    BB14 -->|"COMPUTED JUMP"| BB15
    BB14 -->|"COMPUTED JUMP"| BB26
    BB14 -->|"COMPUTED JUMP"| BB28
    BB15 -->|"CONDITIONAL JUMP"| BB39
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB67
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB69
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB85
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB66
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB7
    BB22 -->|"CONDITIONAL JUMP"| BB72
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB136
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB137
    BB26 -->|"CONDITIONAL JUMP"| BB98
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB99
    BB28 -->|"CONDITIONAL JUMP"| BB83
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB147
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB147
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB82
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB134
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB94
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB146
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB52
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB55
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB58
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB49
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB48
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB47
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB66 -->|"UNCONDITIONAL JUMP"| BB7
    BB67 -->|"CONDITIONAL JUMP"| BB85
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB85
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB62
    BB70 -->|"FALL THROUGH"| BB71
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB82
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB145
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB38
    BB83 -->|"FALL THROUGH"| BB84
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB88
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB123
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB91
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB123
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB123
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"UNCONDITIONAL JUMP"| BB125
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB142
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB106
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB106
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB110
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"UNCONDITIONAL JUMP"| BB120
    BB106 -->|"CONDITIONAL JUMP"| BB108
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"UNCONDITIONAL JUMP"| BB109
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"UNCONDITIONAL JUMP"| BB121
    BB110 -->|"CONDITIONAL JUMP"| BB112
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"UNCONDITIONAL JUMP"| BB113
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB115
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"UNCONDITIONAL JUMP"| BB116
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB118
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"UNCONDITIONAL JUMP"| BB119
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB102
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"UNCONDITIONAL JUMP"| BB142
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB127
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB131
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB130
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"UNCONDITIONAL JUMP"| BB133
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"FALL THROUGH"| BB133
    BB134 -->|"FALL THROUGH"| BB135
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB140
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"UNCONDITIONAL JUMP"| BB141
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB138
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"CONDITIONAL JUMP"| BB144
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"FALL THROUGH"| BB144
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    BB149 -->|"CONDITIONAL JUMP"| BB149
    MORE["... 51 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x395f54 | 0x395f8f | 15 |
| 1 | 0x395f90 | 0x395f93 | 1 |
| 2 | 0x395f94 | 0x395f9b | 2 |
| 3 | 0x395f9c | 0x395f9f | 1 |
| 4 | 0x395fa0 | 0x395faf | 4 |
| 5 | 0x395fb0 | 0x395fb3 | 1 |
| 6 | 0x395fb4 | 0x395fcb | 6 |
| 7 | 0x395fcc | 0x395fdb | 4 |
| 8 | 0x395fdc | 0x395fe7 | 3 |
| 9 | 0x395fe8 | 0x395ff7 | 4 |
| 10 | 0x395ff8 | 0x395ffb | 1 |
| 11 | 0x395ffc | 0x396007 | 3 |
| 12 | 0x396008 | 0x396013 | 3 |
| 13 | 0x396014 | 0x39602b | 6 |
| 14 | 0x39602c | 0x39602f | 1 |
| 15 | 0x396030 | 0x396033 | 1 |
| 16 | 0x396034 | 0x396053 | 8 |
| 17 | 0x396054 | 0x396057 | 1 |
| 18 | 0x396058 | 0x39605b | 1 |
| 19 | 0x39605c | 0x396063 | 2 |
| 20 | 0x396064 | 0x39606b | 2 |
| 21 | 0x39606c | 0x396077 | 3 |
| 22 | 0x396078 | 0x396083 | 3 |
| 23 | 0x396084 | 0x3960a3 | 8 |
| 24 | 0x3960a4 | 0x3960bf | 7 |
| 25 | 0x3960c0 | 0x3960db | 7 |
| 26 | 0x3960dc | 0x3960eb | 4 |
| 27 | 0x3960ec | 0x3960f3 | 2 |
| 28 | 0x3960f4 | 0x3960f7 | 1 |
| 29 | 0x3960f8 | 0x3960fb | 1 |
| 30 | 0x3960fc | 0x396103 | 2 |
| 31 | 0x396104 | 0x39610b | 2 |
| 32 | 0x39610c | 0x39611b | 4 |
| 33 | 0x39611c | 0x39611f | 1 |
| 34 | 0x396120 | 0x39614b | 11 |
| 35 | 0x39614c | 0x39614f | 1 |
| 36 | 0x396150 | 0x3961a7 | 22 |
| 37 | 0x3961a8 | 0x3961bb | 5 |
| 38 | 0x3961bc | 0x3961d7 | 7 |
| 39 | 0x3961d8 | 0x3961df | 2 |
| 40 | 0x3961e0 | 0x3961e7 | 2 |
| 41 | 0x3961e8 | 0x3961ef | 2 |
| 42 | 0x3961f0 | 0x3961fb | 3 |
| 43 | 0x3961fc | 0x396247 | 19 |
| 44 | 0x396248 | 0x3962c3 | 31 |
| 45 | 0x3962c4 | 0x39631b | 22 |
| 46 | 0x39631c | 0x39632f | 5 |
| 47 | 0x396330 | 0x396337 | 2 |
| 48 | 0x396338 | 0x39633f | 2 |
| 49 | 0x396340 | 0x396377 | 14 |
| 50 | 0x396378 | 0x39638b | 5 |
| 51 | 0x39638c | 0x3963b7 | 11 |
| 52 | 0x3963b8 | 0x3963ef | 14 |
| 53 | 0x3963f0 | 0x396403 | 5 |
| 54 | 0x396404 | 0x39642f | 11 |
| 55 | 0x396430 | 0x39646f | 16 |
| 56 | 0x396470 | 0x396483 | 5 |
| 57 | 0x396484 | 0x3964af | 11 |
| 58 | 0x3964b0 | 0x3964e3 | 13 |
| 59 | 0x3964e4 | 0x3964fb | 6 |
| 60 | 0x3964fc | 0x396513 | 6 |
| 61 | 0x396514 | 0x396537 | 9 |
| 62 | 0x396538 | 0x39653f | 2 |
| 63 | 0x396540 | 0x39654f | 4 |
| 64 | 0x396550 | 0x396557 | 2 |
| 65 | 0x396558 | 0x396567 | 4 |
| 66 | 0x396568 | 0x396573 | 3 |
| 67 | 0x396574 | 0x396577 | 1 |
| 68 | 0x396578 | 0x39657f | 2 |
| 69 | 0x396580 | 0x39658b | 3 |
| 70 | 0x39658c | 0x3965af | 9 |
| 71 | 0x3965b0 | 0x3965b3 | 1 |
| 72 | 0x3965b4 | 0x3965c3 | 4 |
| 73 | 0x3965c4 | 0x3965c7 | 1 |
| 74 | 0x3965c8 | 0x3965f3 | 11 |
| 75 | 0x3965f4 | 0x3965fb | 2 |
| 76 | 0x3965fc | 0x3965ff | 1 |
| 77 | 0x396600 | 0x396607 | 2 |
| 78 | 0x396608 | 0x39660f | 2 |
| 79 | 0x396610 | 0x396613 | 1 |
| 80 | 0x396614 | 0x39666b | 22 |
| 81 | 0x39666c | 0x396683 | 6 |
| 82 | 0x396684 | 0x396693 | 4 |
| 83 | 0x396694 | 0x39669f | 3 |
| 84 | 0x3966a0 | 0x3966b3 | 5 |
| 85 | 0x3966b4 | 0x3966bf | 3 |
| 86 | 0x3966c0 | 0x3966cb | 3 |
| 87 | 0x3966cc | 0x3966d3 | 2 |
| 88 | 0x3966d4 | 0x3966df | 3 |
| 89 | 0x3966e0 | 0x3966e3 | 1 |
| 90 | 0x3966e4 | 0x39670f | 11 |
| 91 | 0x396710 | 0x39671b | 3 |
| 92 | 0x39671c | 0x396747 | 11 |
| 93 | 0x396748 | 0x39674b | 1 |
| 94 | 0x39674c | 0x396757 | 3 |
| 95 | 0x396758 | 0x39678b | 13 |
| 96 | 0x39678c | 0x3968c7 | 79 |
| 97 | 0x3968c8 | 0x3968d3 | 3 |
| 98 | 0x3968d4 | 0x3968d7 | 1 |
| 99 | 0x3968d8 | 0x39690f | 14 |
| 100 | 0x396910 | 0x396913 | 1 |
| 101 | 0x396914 | 0x396933 | 8 |
| 102 | 0x396934 | 0x396947 | 5 |
| 103 | 0x396948 | 0x396953 | 3 |
| 104 | 0x396954 | 0x396957 | 1 |
| 105 | 0x396958 | 0x39696f | 6 |
| 106 | 0x396970 | 0x396983 | 5 |
| 107 | 0x396984 | 0x39698b | 2 |
| 108 | 0x39698c | 0x39698f | 1 |
| 109 | 0x396990 | 0x39699f | 4 |
| 110 | 0x3969a0 | 0x3969db | 15 |
| 111 | 0x3969dc | 0x3969ef | 5 |
| 112 | 0x3969f0 | 0x396a1b | 11 |
| 113 | 0x396a1c | 0x396a5f | 17 |
| 114 | 0x396a60 | 0x396a73 | 5 |
| 115 | 0x396a74 | 0x396a9f | 11 |
| 116 | 0x396aa0 | 0x396adf | 16 |
| 117 | 0x396ae0 | 0x396af3 | 5 |
| 118 | 0x396af4 | 0x396b1f | 11 |
| 119 | 0x396b20 | 0x396b4b | 11 |
| 120 | 0x396b4c | 0x396b4f | 1 |
| 121 | 0x396b50 | 0x396b63 | 5 |
| 122 | 0x396b64 | 0x396b67 | 1 |
| 123 | 0x396b68 | 0x396b73 | 3 |
| 124 | 0x396b74 | 0x396b9f | 11 |
| 125 | 0x396ba0 | 0x396bab | 3 |
| 126 | 0x396bac | 0x396bb3 | 2 |
| 127 | 0x396bb4 | 0x396bbb | 2 |
| 128 | 0x396bbc | 0x396bc3 | 2 |
| 129 | 0x396bc4 | 0x396bcf | 3 |
| 130 | 0x396bd0 | 0x396c13 | 17 |
| 131 | 0x396c14 | 0x396c17 | 1 |
| 132 | 0x396c18 | 0x396c6b | 21 |
| 133 | 0x396c6c | 0x396c77 | 3 |
| 134 | 0x396c78 | 0x396c87 | 4 |
| 135 | 0x396c88 | 0x396c9f | 6 |
| 136 | 0x396ca0 | 0x396ca7 | 2 |
| 137 | 0x396ca8 | 0x396cb3 | 3 |
| 138 | 0x396cb4 | 0x396cbb | 2 |
| 139 | 0x396cbc | 0x396cdb | 8 |
| 140 | 0x396cdc | 0x396cf7 | 7 |
| 141 | 0x396cf8 | 0x396d0b | 5 |
| 142 | 0x396d0c | 0x396d1b | 4 |
| 143 | 0x396d1c | 0x396d23 | 2 |
| 144 | 0x396d24 | 0x396d37 | 5 |
| 145 | 0x396d38 | 0x396d3f | 2 |
| 146 | 0x396d40 | 0x396d7b | 15 |
| 147 | 0x396d7c | 0x396d97 | 7 |
| 148 | 0x396d98 | 0x396dab | 5 |
| 149 | 0x396dac | 0x396deb | 16 |
| 150 | 0x396dec | 0x396e27 | 15 |
| 151 | 0x396e28 | 0x396e33 | 3 |
| 152 | 0x396e34 | 0x396e37 | 1 |
| 153 | 0x396e38 | 0x396e77 | 16 |
| 154 | 0x396e78 | 0x396e7b | 1 |
| 155 | 0x396e7c | 0x396e93 | 6 |
| 156 | 0x396e94 | 0x396e97 | 1 |
| 157 | 0x396e98 | 0x396ea7 | 4 |
| 158 | 0x396ea8 | 0x396ecf | 10 |
| 159 | 0x396ed0 | 0x396edb | 3 |
| 160 | 0x396edc | 0x396ee3 | 2 |
| 161 | 0x396ee4 | 0x396ee7 | 1 |
| 162 | 0x396ee8 | 0x396f07 | 8 |
| 163 | 0x396f08 | 0x396f2b | 9 |
| 164 | 0x396f2c | 0x396f63 | 14 |
| 165 | 0x396f64 | 0x396fef | 35 |
| 166 | 0x396ff0 | 0x397007 | 6 |
| 167 | 0x397008 | 0x397017 | 4 |
| 168 | 0x397018 | 0x39701f | 2 |
| 169 | 0x397020 | 0x397033 | 5 |
| 170 | 0x397034 | 0x39703f | 3 |
| 171 | 0x397040 | 0x397047 | 2 |
| 172 | 0x397048 | 0x39704f | 2 |
| 173 | 0x397050 | 0x39705b | 3 |
| 174 | 0x39705c | 0x397067 | 3 |
| 175 | 0x397068 | 0x397077 | 4 |
| 176 | 0x397078 | 0x39707b | 1 |
| 177 | 0x39707c | 0x397083 | 2 |
| 178 | 0x397084 | 0x397087 | 1 |
| 179 | 0x397088 | 0x39708f | 2 |
| 180 | 0x397090 | 0x397093 | 1 |
| 181 | 0x397094 | 0x39709b | 2 |
| 182 | 0x39709c | 0x3970a3 | 2 |
| 183 | 0x3970a4 | 0x3970cb | 10 |
| 184 | 0x3970cc | 0x3970d3 | 2 |
| 185 | 0x3970d4 | 0x3970e3 | 4 |
| 186 | 0x3970e4 | 0x3970f3 | 4 |
| 187 | 0x3970f4 | 0x397103 | 4 |
| 188 | 0x397104 | 0x397113 | 4 |
| 189 | 0x397114 | 0x397123 | 4 |
| 190 | 0x397124 | 0x397133 | 4 |
| 191 | 0x397134 | 0x397143 | 4 |
| 192 | 0x397144 | 0x397153 | 4 |
| 193 | 0x397154 | 0x397163 | 4 |
| 194 | 0x397164 | 0x397173 | 4 |
| 195 | 0x397174 | 0x397183 | 4 |
| 196 | 0x397184 | 0x397193 | 4 |
| 197 | 0x397194 | 0x3971a3 | 4 |
| 198 | 0x3971a4 | 0x3971b3 | 4 |
| 199 | 0x3971b4 | 0x3971c3 | 4 |
| 200 | 0x3971c4 | 0x3971d3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 4 | 9 |
| 0 | 10 |
| 10 | 11 |
| 0 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 12 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 19 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 24 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 36 | 37 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 18 | 47 |
| 47 | 48 |
| 47 | 49 |
| 47 | 50 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 57 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 60 | 62 |
| 60 | 63 |
| 59 | 64 |
| 64 | 65 |
| 65 | 66 |
| 65 | 67 |
| 65 | 68 |
| 68 | 69 |
| 68 | 70 |
| 68 | 71 |
| 71 | 72 |
| 71 | 73 |
| 71 | 74 |
| 74 | 75 |
| 64 | 76 |
| 58 | 77 |
| 18 | 78 |
| 78 | 79 |
| 79 | 80 |
| 79 | 81 |
| 81 | 82 |
| 82 | 83 |
| 82 | 84 |
| 84 | 85 |
| 85 | 86 |
| 81 | 87 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |
| 89 | 91 |
| 91 | 92 |
| 92 | 93 |
| 93 | 94 |
| 94 | 95 |
| 95 | 96 |
| 95 | 97 |
| 95 | 98 |
| 98 | 99 |
| 98 | 100 |
| 98 | 101 |
| 101 | 102 |
| 101 | 103 |
| 101 | 104 |
| 104 | 105 |
| 105 | 106 |
| 106 | 107 |
| 91 | 108 |
| 80 | 109 |
| 109 | 110 |
| 109 | 111 |
| 78 | 112 |
| 112 | 113 |
| 113 | 114 |
| 112 | 115 |
| 112 | 116 |
| 116 | 117 |
| 116 | 118 |
| 112 | 119 |
| 119 | 120 |
| 119 | 121 |
| 121 | 122 |
| 121 | 123 |
| 123 | 124 |
| 124 | 125 |
| 121 | 126 |
| 126 | 127 |
| 123 | 128 |
| 128 | 129 |
| 121 | 130 |
| 130 | 131 |
| 130 | 132 |
| 132 | 133 |
| 133 | 134 |
| 132 | 135 |
| 135 | 136 |
| 135 | 137 |
| 132 | 138 |
| 132 | 139 |
| 131 | 140 |
| 17 | 141 |
| 18 | 142 |
| 142 | 143 |
| 143 | 144 |
| 143 | 145 |
| 145 | 146 |
| 145 | 147 |
| 149 | 150 |
| 151 | 152 |
| 151 | 153 |
| 153 | 154 |
| 153 | 155 |
| 156 | 157 |
| 156 | 158 |
| 142 | 159 |
| 159 | 160 |
| 159 | 161 |
| 161 | 162 |
| 162 | 163 |
| 163 | 164 |
| 164 | 165 |
| 164 | 166 |
| 166 | 167 |
| 167 | 168 |
| 168 | 169 |
| 168 | 170 |
| 18 | 171 |
| 18 | 172 |
| 166 | 173 |
| 173 | 174 |
| 164 | 175 |
| 18 | 176 |
| 18 | 177 |
| 18 | 178 |
| 178 | 179 |
| 179 | 180 |
| 18 | 181 |
| 178 | 182 |
| 18 | 183 |
| 183 | 184 |
| 186 | 187 |
| 186 | 188 |
| 188 | 189 |
| 188 | 190 |
| 189 | 191 |
| 191 | 192 |
| 191 | 193 |
| 191 | 194 |
| 194 | 195 |
| 191 | 196 |
| 191 | 197 |
| 191 | 198 |
| 191 | 199 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 18 | — | 5 | 0..4 | 142, 141, 78, 47, 19 | out_edges=5 |
| cfg_multiway | 191 | — | 5 | 0..4 | 197, 196, 194, 193, 192 | out_edges=5 |
| indirect_branch | 18 | 0x39602c | None | unknown |  | branchind_only |
| jump_table_candidate | 191 | 0x397078 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | argument | typedef png_voidp void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100006b3, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3267c0, 8) |
| call_arg | callee: (ram, 0x397988, 8) |
| call_arg | callee: (ram, 0x397988, 8) |
| call_arg | callee: (ram, 0x31a090, 8) |
| call_arg | callee: (ram, 0x398058, 8) |
| call_arg | callee: (ram, 0x397988, 8) |
| call_arg | callee: (ram, 0x32c6e0, 8) |
| call_arg | callee: (ram, 0x398188, 8) |
| call_arg | callee: (ram, 0x398188, 8) |
| call_arg | callee: (ram, 0x398188, 8) |
| call_arg | callee: (ram, 0x398188, 8) |
| call_arg | callee: (ram, 0x398188, 8) |
| call_arg | callee: (ram, 0x398188, 8) |
| call_arg | callee: (ram, 0x397988, 8) |
| call_arg | callee: (ram, 0x31ad90, 8) |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x397eec, 8) |
| call_arg | callee: (ram, 0x397988, 8) |
| call_arg | callee: (ram, 0x397988, 8) |
| call_arg | callee: (ram, 0x397eec, 8) |
| call_arg | callee: (ram, 0x31cf40, 8) |
| call_arg | callee: (ram, 0x397988, 8) |
| call_arg | callee: (ram, 0x398058, 8) |
| call_arg | callee: (ram, 0x397988, 8) |
| call_arg | callee: (ram, 0x397988, 8) |
| call_arg | callee: (ram, 0x397988, 8) |
| call_arg | callee: (ram, 0x397988, 8) |

## Call Graph

```mermaid
flowchart LR
    png_image_read_colormap["png_image_read_colormap"]
    png_set_rgb_to_gray_fixed_callee["png_set_rgb_to_gray_fixed"]
    png_image_read_colormap -->|"call"| png_set_rgb_to_gray_fixed_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    png_set_background_fixed_callee["png_set_background_fixed"]
    png_image_read_colormap -->|"call"| png_set_background_fixed_callee
    make_rgb_colormap_callee["make_rgb_colormap"]
    png_image_read_colormap -->|"call"| make_rgb_colormap_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    memcmp_callee["memcmp"]
    png_image_read_colormap -->|"call"| memcmp_callee
    decode_gamma_callee["decode_gamma"]
    png_image_read_colormap -->|"call"| decode_gamma_callee
    decode_gamma_callee["decode_gamma"]
    png_image_read_colormap -->|"call"| decode_gamma_callee
    decode_gamma_callee["decode_gamma"]
    png_image_read_colormap -->|"call"| decode_gamma_callee
    decode_gamma_callee["decode_gamma"]
    png_image_read_colormap -->|"call"| decode_gamma_callee
    decode_gamma_callee["decode_gamma"]
    png_image_read_colormap -->|"call"| decode_gamma_callee
    decode_gamma_callee["decode_gamma"]
    png_image_read_colormap -->|"call"| decode_gamma_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    png_set_tRNS_to_alpha_callee["png_set_tRNS_to_alpha"]
    png_image_read_colormap -->|"call"| png_set_tRNS_to_alpha_callee
    png_error_callee["png_error"]
    png_image_read_colormap -->|"call"| png_error_callee
    make_ga_colormap_callee["make_ga_colormap"]
    png_image_read_colormap -->|"call"| make_ga_colormap_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    make_ga_colormap_callee["make_ga_colormap"]
    png_image_read_colormap -->|"call"| make_ga_colormap_callee
    png_gamma_significant_callee["png_gamma_significant"]
    png_image_read_colormap -->|"call"| png_gamma_significant_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    make_rgb_colormap_callee["make_rgb_colormap"]
    png_image_read_colormap -->|"call"| make_rgb_colormap_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    decode_gamma_callee["decode_gamma"]
    png_image_read_colormap -->|"call"| decode_gamma_callee
    decode_gamma_callee["decode_gamma"]
    png_image_read_colormap -->|"call"| decode_gamma_callee
    decode_gamma_callee["decode_gamma"]
    png_image_read_colormap -->|"call"| decode_gamma_callee
    decode_gamma_callee["decode_gamma"]
    png_image_read_colormap -->|"call"| decode_gamma_callee
    decode_gamma_callee["decode_gamma"]
    png_image_read_colormap -->|"call"| decode_gamma_callee
    decode_gamma_callee["decode_gamma"]
    png_image_read_colormap -->|"call"| decode_gamma_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    png_gamma_16bit_correct_callee["png_gamma_16bit_correct"]
    png_image_read_colormap -->|"call"| png_gamma_16bit_correct_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    make_rgb_colormap_callee["make_rgb_colormap"]
    png_image_read_colormap -->|"call"| make_rgb_colormap_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    png_set_packing_callee["png_set_packing"]
    png_image_read_colormap -->|"call"| png_set_packing_callee
    png_set_background_fixed_callee["png_set_background_fixed"]
    png_image_read_colormap -->|"call"| png_set_background_fixed_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    png_set_background_fixed_callee["png_set_background_fixed"]
    png_image_read_colormap -->|"call"| png_set_background_fixed_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    png_image_read_colormap -->|"call"| png_create_colormap_entry_callee
    png_set_alpha_mode_fixed_callee["png_set_alpha_mode_fixed"]
    png_image_read_colormap -->|"call"| png_set_alpha_mode_fixed_callee
    png_set_scale_16_callee["png_set_scale_16"]
    png_image_read_colormap -->|"call"| png_set_scale_16_callee
    png_error_callee["png_error"]
    png_image_read_colormap -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_read_colormap -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_read_colormap -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_read_colormap -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_read_colormap -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_read_colormap -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_read_colormap -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_read_colormap -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_read_colormap -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_read_colormap -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_read_colormap -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_read_colormap -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_read_colormap -->|"call"| png_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_rgb_to_gray_fixed` | `—` | `0x3267c0` | `0x396044` | No | Yes | png_set_rgb_to_gray_fixed |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x39613c` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x3961a0` | No | No |  |
| `png_set_background_fixed` | `—` | `0x31a090` | `0x3961d0` | No | Yes | png_set_background_fixed |
| `make_rgb_colormap` | `—` | `0x398058` | `0x39620c` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x396234` | No | No |  |
| `memcmp` | `<EXTERNAL>` | `0x32c6e0` | `0x396314` | No | Yes | memcmp |
| `decode_gamma` | `—` | `0x398188` | `0x39634c` | No | No |  |
| `decode_gamma` | `—` | `0x398188` | `0x396360` | No | No |  |
| `decode_gamma` | `—` | `0x398188` | `0x3963c4` | No | No |  |
| `decode_gamma` | `—` | `0x398188` | `0x3963d8` | No | No |  |
| `decode_gamma` | `—` | `0x398188` | `0x396440` | No | No |  |
| `decode_gamma` | `—` | `0x398188` | `0x396458` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x3964cc` | No | No |  |
| `png_set_tRNS_to_alpha` | `—` | `0x31ad90` | `0x396544` | No | Yes | png_set_tRNS_to_alpha |
| `png_error` | `—` | `0x32b3a0` | `0x396564` | No | Yes | png_error |
| `make_ga_colormap` | `—` | `0x397eec` | `0x396594` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x3965e4` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x396664` | No | No |  |
| `make_ga_colormap` | `—` | `0x397eec` | `0x3966a8` | No | No |  |
| `png_gamma_significant` | `—` | `0x31cf40` | `0x396708` | No | Yes | png_gamma_significant |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x396738` | No | No |  |
| `make_rgb_colormap` | `—` | `0x398058` | `0x39675c` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x396780` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x3967ac` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x3967d0` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x3967f0` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x396810` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x396830` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x396850` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x396870` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x396890` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x3968b0` | No | No |  |
| `decode_gamma` | `—` | `0x398188` | `0x3969b0` | No | No |  |
| `decode_gamma` | `—` | `0x398188` | `0x3969c4` | No | No |  |
| `decode_gamma` | `—` | `0x398188` | `0x396a34` | No | No |  |
| `decode_gamma` | `—` | `0x398188` | `0x396a48` | No | No |  |
| `decode_gamma` | `—` | `0x398188` | `0x396ab4` | No | No |  |
| `decode_gamma` | `—` | `0x398188` | `0x396ac8` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x396b50` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x396b90` | No | No |  |
| `png_gamma_16bit_correct` | `—` | `0x325510` | `0x396bd4` | No | Yes | png_gamma_16bit_correct |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x396c6c` | No | No |  |
| `make_rgb_colormap` | `—` | `0x398058` | `0x396c8c` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x396cf8` | No | No |  |
| `png_set_packing` | `—` | `0x3224c0` | `0x396d20` | No | Yes | png_set_packing |
| `png_set_background_fixed` | `—` | `0x31a090` | `0x396d68` | No | Yes | png_set_background_fixed |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x396dd8` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x396e1c` | No | No |  |
| `png_set_background_fixed` | `—` | `0x31a090` | `0x396e60` | No | Yes | png_set_background_fixed |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x396ec4` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x396fdc` | No | No |  |
| `png_set_alpha_mode_fixed` | `—` | `0x32fd60` | `0x397030` | No | Yes | png_set_alpha_mode_fixed |
| `png_set_scale_16` | `—` | `0x31d430` | `0x397044` | No | Yes | png_set_scale_16 |
| `png_error` | `—` | `0x32b3a0` | `0x3970e0` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3970f0` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x397100` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x397110` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x397120` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x397130` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x397140` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x397150` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x397160` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x397170` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x397180` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x397190` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3971a0` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3971b0` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3971c0` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3971d0` | No | Yes | png_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a1c8` | — | — | INDIRECTION | No | Yes |
| `0x894f80` | — | — | DATA | No | Yes |
| `0x395f04` | png_image_finish_read | — | PARAM | No | Yes |
