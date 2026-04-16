_Part 1 of 3_ | [Next part](png_do_read_transformations_0x39b050_2.md)

---

# Function: `png_do_read_transformations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39b050` |
| **Signature** | `void png_do_read_transformations(png_structrp png_ptr, png_row_infop row_info)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2533 |
| **Body Range** | `0x39b050` .. `0x39d7e3` |

## Function Metadata

**Comment:**

pngrtran.c:4717
DWARF DIE: 17cdc6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39b050
 * Signature: void png_do_read_transformations(png_structrp png_ptr, png_row_infop row_info)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_do_expand @ 0x39d7e4 | (global)
 * CALLEE: png_do_strip_channel @ 0x31bd60 | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: png_do_gray_to_rgb @ 0x39dc0c | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * CALLEE: png_do_invert @ 0x32b8d0 | (global)
 * CALLEE: ? @ (const, 0x126, 4) | (global)
 * CALLEE: png_do_check_palette_indexes @ 0x32f8a0 | (global)
 * CALLEE: png_do_bgr @ 0x32a240 | (global)
 * CALLEE: png_do_packswap @ 0x32cbf0 | (global)
 * CALLEE: png_do_swap @ 0x31d500 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: typedef png_uint_16 word | typedef png_uint_16 word
 * TYPE: byte * | byte
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_const_color_16p png_color_16 * | typedef png_const_color_16p png_color_16
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: undefined8 | undefined8
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: png_uint_16 * | png_uint_16
 * TYPE: typedef png_uint_16pp png_uint_16 * * | typedef png_uint_16pp png_uint_16
 * TYPE: typedef png_colorp png_color * | typedef png_colorp png_color
 * TYPE: undefined2 | undefined2
 * TYPE: png_byte * | png_byte
 * TYPE: ulong | ulong
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: uint[4] | uint[4
 * TYPE: undefined1 | undefined1
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_row_infop png_row_info * | typedef png_row_infop png_row_info
 */

/* pngrtran.c:4717
   DWARF DIE: 17cdc6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_do_read_transformations(png_structrp png_ptr,png_row_infop row_info)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  png_uint_16 pVar6;
  uint uVar7;
  undefined1[16] auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  bool bVar11;
  byte bVar12;
  png_uint_16 pVar13;
  byte *pbVar14;
  png_const_color_16p trans_color;
  png_uint_32 pVar15;
  int iVar16;
  png_bytep ppVar17;
  png_bytep ppVar18;
  byte *pbVar19;
  undefined2 uVar20;
  png_colorp ppVar21;
  png_uint_16pp pppVar22;
  uint uVar23;
  ulong uVar24;
  png_byte *ppVar25;
  uint uVar26;
  png_bytep ppVar27;
  png_size_t pVar28;
  long lVar29;
  uint uVar30;
  uint uVar31;
  byte *pbVar32;
  long lVar33;
  png_uint_16pp pppVar34;
  png_uint_16 *ppVar35;
  byte *pbVar36;
  png_uint_16pp pppVar37;
  byte *pbVar38;
  ulong uVar39;
  byte bVar40;
  png_bytep ppVar41;
  uint uVar42;
  byte *pbVar43;
  byte bVar44;
  png_byte pVar45;
  png_byte pVar46;
  png_byte pVar47;
  png_byte pVar48;
  png_byte pVar49;
  png_byte pVar50;
  png_byte pVar51;
  png_byte pVar52;
  png_byte pVar53;
  png_byte pVar54;
  png_byte pVar55;
  png_byte pVar56;
  png_byte pVar57;
  png_byte pVar58;
  png_byte pVar59;
  png_byte pVar60;
  png_byte pVar61;
  png_byte pVar62;
  png_byte pVar63;
  png_byte pVar64;
  undefined1 uVar65;
  png_byte pVar66;
  undefined1 uVar67;
  png_byte pVar68;
  undefined1 uVar69;
  png_byte pVar70;
  undefined1 uVar71;
  png_byte pVar72;
  undefined1 uVar73;
  png_byte pVar74;
  undefined1 uVar75;
  png_byte pVar76;
  undefined1 uVar77;
  png_byte pVar78;
  undefined1 uVar79;
  png_byte pVar80;
  undefined1 uVar81;
  png_byte pVar82;
  undefined1 uVar83;
  png_byte pVar84;
  undefined1 uVar85;
  png_byte pVar86;
  undefined1 uVar87;
  png_byte pVar88;
  png_byte pVar89;
  png_byte pVar91;
  png_byte pVar92;
  png_byte pVar93;
  png_byte pVar94;
  png_byte pVar95;
  png_byte pVar96;
  png_byte pVar97;
  png_byte pVar98;
  png_byte pVar99;
  png_byte pVar100;
  png_byte pVar101;
  png_byte pVar102;
  png_byte pVar103;
  png_byte pVar104;
  undefined1[16] auVar90 [16];
  png_byte pVar105;
  undefined1[16] auVar106 [16];
  undefined1[16] auVar107 [16];
  undefined1[16] auVar108 [16];
  undefined1[16] auVar109 [16];
  undefined1[16] auVar110 [16];
  undefined1[16] auVar111 [16];
  uint local_40 [4];
  
  ppVar17 = png_ptr->row_buf;
  if (ppVar17 == (png_bytep)0x0) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"NULL row buffer");
  }
  if ((png_ptr->flags & 0x4040) == 0x4000) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"Uninitialized row");
  }
  if ((png_ptr->transformations >> 0xc & 1) != 0) {
    if (row_info->color_type == '\x03') {
                    /* Begin: inline void png_do_expand_palette(png_row_infop row_info, png_bytep
                       row, png_const_colorp palette, png_const_bytep trans_alpha, int num_trans)
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: int shift@[???]
                       Unresolved local var: int value@[???]
                       Unresolved local var: png_bytep dp@[???] */
      bVar44 = row_info->bit_depth;
      ppVar21 = png_ptr->palette;
      ppVar27 = png_ptr->trans_alpha;
      uVar4 = png_ptr->num_trans;
      uVar31 = row_info->width;
      uVar24 = (ulong)uVar31;
      if (bVar44 < 8) {
        if (bVar44 == 1) {
          if (uVar31 != 0) {
            pbVar32 = ppVar17 + (ulong)(uVar31 - 1 >> 3) + 1;
            uVar39 = uVar24;
            uVar30 = ~(uVar31 + 7) & 7;
            do {
              ppVar17[uVar39] = (1 << (ulong)(uVar30 & 0x1f) & (uint)*pbVar32) != 0;
              pbVar43 = pbVar32 + -1;
              if (uVar30 != 7) {
                pbVar43 = pbVar32;
              }
              uVar39 = uVar39 - 1;
              uVar23 = 0;
              if (uVar30 != 7) {
                uVar23 = uVar30 + 1;
              }
              pbVar32 = pbVar43;
              uVar30 = uVar23;
            } while ((int)uVar39 != 0);
          }
        }
        else if (bVar44 == 2) {
          if (uVar31 != 0) {
            uVar30 = ~(uVar31 * 2 + 6) & 6;
            pbVar32 = ppVar17 + (ulong)(uVar31 - 1 >> 2) + 1;
            uVar39 = uVar24;
            do {
              uVar23 = uVar30 + 2;
              bVar11 = uVar30 != 6;
              pbVar43 = pbVar32 + -1;
              if (bVar11) {
                pbVar43 = pbVar32;
              }
              ppVar17[uVar39] = *pbVar32 >> (ulong)(uVar30 & 0x1f) & 3;
              uVar39 = uVar39 - 1;
              uVar30 = 0;
              if (bVar11) {
                uVar30 = uVar23;
              }
              pbVar32 = pbVar43;
            } while ((int)uVar39 != 0);
          }
        }
        else if ((bVar44 == 4) && (uVar31 != 0)) {
          uVar30 = (uVar31 & 1) << 2;
          pbVar32 = ppVar17 + (ulong)(uVar31 - 1 >> 1) + 1;
          uVar39 = uVar24;
          do {
            uVar23 = uVar30 + 4;
            bVar11 = uVar30 != 4;
            pbVar43 = pbVar32 + -1;
            if (bVar11) {
              pbVar43 = pbVar32;
            }
            ppVar17[uVar39] = *pbVar32 >> (ulong)(uVar30 & 0x1f) & 0xf;
            uVar39 = uVar39 - 1;
            uVar30 = 0;
            if (bVar11) {
              uVar30 = uVar23;
            }
            pbVar32 = pbVar43;
          } while ((int)uVar39 != 0);
        }
        row_info->bit_depth = '\b';
        row_info->pixel_depth = '\b';
        row_info->rowbytes = uVar24;
      }
      else if (bVar44 != 8) goto LAB_0039b314;
      if (uVar4 == 0) {
        pVar28 = (png_size_t)(uVar31 * 3);
        if (uVar31 != 0) {
          ppVar27 = ppVar17 + pVar28;
          do {
            *ppVar27 = ppVar21[ppVar17[uVar24]].blue;
            ppVar27[-1] = ppVar21[ppVar17[uVar24]].green;
            pbVar32 = ppVar17 + uVar24;
            uVar24 = uVar24 - 1;
            ppVar27[-2] = ppVar21[*pbVar32].red;
            ppVar27 = ppVar27 + -3;
          } while ((int)uVar24 != 0);
        }
        pVar45 = '\x03';
        row_info->bit_depth = '\b';
        pVar46 = '\x02';
        row_info->pixel_depth = '\x18';
      }
      else {
        if (uVar31 != 0) {
          ppVar41 = ppVar17 + uVar24 * 4;
          do {
            if (ppVar17[uVar24] < uVar4) {
              pVar45 = ppVar27[ppVar17[uVar24]];
            }
            else {
              pVar45 = 0xff;
            }
            *ppVar41 = pVar45;
            ppVar41[-1] = ppVar21[ppVar17[uVar24]].blue;
            ppVar41[-2] = ppVar21[ppVar17[uVar24]].green;
            pbVar32 = ppVar17 + uVar24;
            uVar24 = uVar24 - 1;
            ppVar41[-3] = ppVar21[*pbVar32].red;
            ppVar41 = ppVar41 + -4;
          } while ((int)uVar24 != 0);
        }
        pVar28 = (png_size_t)(uVar31 << 2);
        pVar45 = '\x04';
        row_info->bit_depth = '\b';
        row_info->pixel_depth = ' ';
        pVar46 = '\x06';
      }
      row_info->rowbytes = pVar28;
      row_info->color_type = pVar46;
      row_info->channels = pVar45;
    }
    else {
      if (((png_ptr->transformations >> 0x19 & 1) == 0) || (png_ptr->num_trans == 0)) {
        trans_color = (png_const_color_16p)0x0;
      }
      else {
        trans_color = &png_ptr->trans_color;
      }
      png_do_expand(row_info,ppVar17 + 1,trans_color);
    }
  }
LAB_0039b314:
  pVar15 = png_ptr->transformations;
  if (((pVar15 & 0x40080) == 0x40000) && ((row_info->color_type | 2) == 6)) {
    png_do_strip_channel(row_info,png_ptr->row_buf + 1,0);
    pVar15 = png_ptr->transformations;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int rgb_error@[???]
                       Begin: inline int png_do_rgb_to_gray(png_structrp png_ptr, png_row_infop
                       row_info, png_bytep row) */
  if (((pVar15 & 0x600000) != 0) && (bVar44 = row_info->color_type, (bVar44 & 3) == 2)) {
                    /* Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: png_uint_32 rc@[???]
                       Unresolved local var: png_uint_32 gc@[???]
                       Unresolved local var: png_uint_32 row_width@[???]
                       Unresolved local var: png_uint_32 bc@[???] */
    uVar4 = png_ptr->rgb_to_gray_red_coeff;
    uVar5 = png_ptr->rgb_to_gray_green_coeff;
    uVar31 = row_info->width;
    uVar24 = (ulong)uVar31;
    pbVar32 = png_ptr->row_buf + 1;
    iVar16 = (0x8000 - (uint)uVar4) - (uint)uVar5;
    uVar30 = (uint)uVar4;
    uVar23 = (uint)uVar5;
    if (row_info->bit_depth == '\b') {
      ppVar17 = png_ptr->gamma_from_1;
      if ((ppVar17 == (png_bytep)0x0) || (ppVar27 = png_ptr->gamma_to_1, ppVar27 == (png_bytep)0x0))
      {
        bVar11 = false;
        uVar39 = uVar24;
        pbVar43 = pbVar32;
                    /* Begin: lexical_block_1_0_0_1
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_uint_32 i@[???] */
        while (uVar31 != 0) {
          bVar40 = *pbVar32;
          if (((uint)bVar40 != (uint)pbVar32[1]) || ((uint)bVar40 != (uint)pbVar32[2])) {
            bVar11 = true;
            bVar40 = (byte)(bVar40 * uVar30 + pbVar32[1] * uVar23 + iVar16 * (uint)pbVar32[2] >> 0xf
                           );
          }
          pbVar14 = pbVar43 + 1;
          *pbVar43 = bVar40;
          if ((bVar44 >> 2 & 1) == 0) {
            pbVar32 = pbVar32 + 3;
          }
          else {
            pbVar36 = pbVar32 + 3;
            pbVar32 = pbVar32 + 4;
            pbVar14 = pbVar43 + 2;
            pbVar43[1] = *pbVar36;
          }
          uVar31 = (int)uVar39 - 1;
          uVar39 = (ulong)uVar31;
          pbVar43 = pbVar14;
        }
      }
      else {
        bVar11 = false;
        pbVar43 = pbVar32;
                    /* Begin: lexical_block_1_0_0_0
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_uint_32 i@[???] */
        for (; uVar31 != 0; uVar31 = uVar31 - 1) {
          bVar40 = *pbVar32;
          if ((bVar40 == pbVar32[1]) && (bVar40 == pbVar32[2])) {
            if (png_ptr->gamma_table != (png_bytep)0x0) {
              pbVar14 = png_ptr->gamma_table + bVar40;
              goto LAB_0039b40c;
            }
          }
          else {
            bVar11 = true;
            pbVar14 = ppVar17 + (ppVar27[pbVar32[1]] * uVar23 + ppVar27[bVar40] * uVar30 +
                                 iVar16 * (uint)ppVar27[pbVar32[2]] + 0x4000 >> 0xf);
LAB_0039b40c:
            bVar40 = *pbVar14;
          }
          pbVar14 = pbVar43 + 1;
          *pbVar43 = bVar40;
          if ((bVar44 >> 2 & 1) == 0) {
            pbVar32 = pbVar32 + 3;
          }
          else {
            pbVar36 = pbVar32 + 3;
            pbVar32 = pbVar32 + 4;
            pbVar14 = pbVar43 + 2;
            pbVar43[1] = *pbVar36;
          }
          pbVar43 = pbVar14;
        }
      }
    }
    else {
      pppVar22 = png_ptr->gamma_16_to_1;
      if ((pppVar22 == (png_uint_16pp)0x0) ||
         (pppVar34 = png_ptr->gamma_16_from_1, pppVar34 == (png_uint_16pp)0x0)) {
        bVar11 = false;
        uVar39 = uVar24;
        pbVar43 = pbVar32;
                    /* Begin: lexical_block_1_0_0_3
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_uint_32 i@[???] */
        while (uVar31 != 0) {
          while( true ) {
            uVar26 = (uint)CONCAT11(*pbVar32,pbVar32[1]);
            uVar31 = CONCAT11(pbVar32[2],pbVar32[3]) * uVar23 + uVar26 * uVar30 +
                     (uint)CONCAT11(pbVar32[4],pbVar32[5]) * iVar16 + 0x4000;
            bVar11 = (bool)(bVar11 | (uVar26 != CONCAT11(pbVar32[2],pbVar32[3]) ||
                                     uVar26 != CONCAT11(pbVar32[4],pbVar32[5])));
            *pbVar43 = (byte)(uVar31 >> 0x17);
            pbVar43[1] = (byte)(uVar31 >> 0xf);
            if ((bVar44 >> 2 & 1) == 0) break;
            pbVar43[2] = pbVar32[6];
            pbVar14 = pbVar32 + 7;
            pbVar32 = pbVar32 + 8;
            pbVar43[3] = *pbVar14;
            uVar31 = (int)uVar39 - 1;
            uVar39 = (ulong)uVar31;
            pbVar43 = pbVar43 + 4;
            if (uVar31 == 0) goto LAB_0039b670;
          }
          pbVar32 = pbVar32 + 6;
          pbVar43 = pbVar43 + 2;
          uVar31 = (int)uVar39 - 1;
          uVar39 = (ulong)uVar31;
        }
      }
      else {
        bVar11 = false;
        uVar39 = uVar24;
        pbVar43 = pbVar32;
                    /* Begin: lexical_block_1_0_0_2
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_uint_32 i@[???] */
        while (uVar31 != 0) {
          bVar40 = pbVar32[1];
          bVar12 = *pbVar32;
          pVar13 = (png_uint_16)bVar40;
          if ((CONCAT11(bVar12,bVar40) == CONCAT11(pbVar32[2],pbVar32[3])) &&
             (CONCAT11(bVar12,bVar40) == CONCAT11(pbVar32[4],pbVar32[5]))) {
            if (png_ptr->gamma_16_table != (png_uint_16pp)0x0) {
              pVar13 = png_ptr->gamma_16_table
                       [(int)(uint)(bVar40 >> (ulong)(png_ptr->gamma_shift & 0x1f))][bVar12];
              goto LAB_0039b510;
            }
          }
          else {
            uVar30 = png_ptr->gamma_shift;
            bVar11 = true;
            uVar31 = (uint)pppVar22[(int)(uint)(pbVar32[3] >> (ulong)(uVar30 & 0x1f))][pbVar32[2]] *
                     (uint)uVar5 +
                     (uint)pppVar22[(int)(uint)(bVar40 >> (ulong)(uVar30 & 0x1f))][bVar12] *
                     (uint)uVar4 +
                     iVar16 * (uint)pppVar22[(int)(uint)(pbVar32[5] >> (ulong)(uVar30 & 0x1f))]
                                    [pbVar32[4]] + 0x4000;
            pVar13 = pppVar34[(int)((uVar31 >> 0xf & 0xff) >> (ulong)(uVar30 & 0x1f))]
                     [uVar31 >> 0x17 & 0xff];
LAB_0039b510:
            bVar12 = (byte)(pVar13 >> 8);
          }
          *pbVar43 = bVar12;
          pbVar43[1] = (byte)pVar13;
          if ((bVar44 >> 2 & 1) == 0) {
            pbVar32 = pbVar32 + 6;
            pbVar14 = pbVar43 + 2;
          }
          else {
            pbVar14 = pbVar43 + 4;
            pbVar43[2] = pbVar32[6];
            pbVar36 = pbVar32 + 7;
            pbVar32 = pbVar32 + 8;
            pbVar43[3] = *pbVar36;
          }
          uVar31 = (int)uVar39 - 1;
          uVar39 = (ulong)uVar31;
          pbVar43 = pbVar14;
        }
      }
    }
LAB_0039b670:
    bVar44 = row_info->bit_depth * (row_info->channels + 0xfe);
    row_info->color_type = row_info->color_type & 0xfd;
    row_info->pixel_depth = bVar44;
    row_info->channels = row_info->channels + 0xfe;
    if ((bVar44 & 0xf8) < 8) {
      row_info->rowbytes = bVar44 * uVar24 + 7 >> 3;
    }
    else {
      row_info->rowbytes = (bVar44 >> 3) * uVar24;
    }
    if (bVar11) {
      pVar15 = png_ptr->transformations;
      png_ptr->rgb_to_gray_status = '\x01';
      if ((pVar15 & 0x600000) == 0x400000) {
        png_warning(png_ptr,"png_do_rgb_to_gray found nongray pixel");
        pVar15 = png_ptr->transformations;
      }
      if ((pVar15 & 0x600000) == 0x200000) {
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"png_do_rgb_to_gray found nongray pixel");
      }
    }
    else {
      pVar15 = png_ptr->transformations;
    }
  }
  if (((pVar15 >> 0xe & 1) != 0) && ((*(byte *)((long)&png_ptr->mode + 1) >> 3 & 1) == 0)) {
    png_do_gray_to_rgb(row_info,png_ptr->row_buf + 1);
    pVar15 = png_ptr->transformations;
  }
                    /* Begin: inline void png_do_compose(png_row_infop row_info, png_bytep row,
                       png_structrp png_ptr)
                       Unresolved local var: png_const_bytep gamma_table@[???]
                       Unresolved local var: png_const_bytep gamma_from_1@[???]
                       Unresolved local var: png_const_bytep gamma_to_1@[???]
                       Unresolved local var: png_const_uint_16pp gamma_16@[???]
                       Unresolved local var: png_const_uint_16pp gamma_16_from_1@[???]
                       Unresolved local var: png_const_uint_16pp gamma_16_to_1@[???]
                       Unresolved local var: int gamma_shift@[???]
                       Unresolved local var: png_uint_32 row_width@[???]
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: int optimize@[???]
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: int shift@[???] */
  if (((pVar15 >> 7 & 1) != 0) && (row_info->color_type < 7)) {
    pbVar43 = png_ptr->row_buf;
    uVar31 = png_ptr->flags;
    ppVar17 = png_ptr->gamma_table;
    ppVar27 = png_ptr->gamma_from_1;
    ppVar41 = png_ptr->gamma_to_1;
    pppVar22 = png_ptr->gamma_16_table;
    pppVar34 = png_ptr->gamma_16_from_1;
    pppVar37 = png_ptr->gamma_16_to_1;
    uVar30 = png_ptr->gamma_shift;
    pVar15 = row_info->width;
    pbVar32 = pbVar43 + 1;
    uVar23 = uVar31 >> 0xd & 1;
    switch(row_info->color_type) {
    case '\0':
      switch(row_info->bit_depth) {
      case '\x01':
        if (pVar15 != 0) {
          uVar4 = (png_ptr->trans_color).gray;
          uVar31 = 7;
          do {
            if ((*pbVar32 >> (ulong)(uVar31 & 0x1f) & 1) == uVar4) {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: uint tmp@[???] */
              *pbVar32 = (char)(png_ptr->background).gray << (ulong)(uVar31 & 0x1f) |
                         (byte)(0x7f7f >> (ulong)(7 - uVar31 & 0x1f)) & *pbVar32;
            }
            bVar11 = uVar31 == 0;
            pVar15 = pVar15 - 1;
            uVar31 = uVar31 - 1;
            if (bVar11) {
              pbVar32 = pbVar32 + 1;
              uVar31 = 7;
            }
          } while (pVar15 != 0);
        }
        break;
      case '\x02':
        if (ppVar17 == (png_bytep)0x0) {
          if (pVar15 != 0) {
            uVar4 = (png_ptr->trans_color).gray;
            uVar31 = 6;
            do {
              if ((*pbVar32 >> (ulong)(uVar31 & 0x1f) & 3) == uVar4) {
                    /* Begin: lexical_block_3_3
                       Unresolved local var: uint tmp@[???] */
                *pbVar32 = (char)(png_ptr->background).gray << (ulong)(uVar31 & 0x1f) |
                           (byte)(0x3f3f >> (ulong)(6 - uVar31 & 0x1f)) & *pbVar32;
              }
              bVar11 = uVar31 == 0;
              pVar15 = pVar15 - 1;
              uVar31 = uVar31 - 2;
              if (bVar11) {
                pbVar32 = pbVar32 + 1;
                uVar31 = 6;
              }
            } while (pVar15 != 0);
          }
        }
        else if (pVar15 != 0) {
          uVar4 = (png_ptr->trans_color).gray;
          uVar31 = 6;
          do {
            uVar30 = *pbVar32 >> (ulong)(uVar31 & 0x1f) & 3;
            if (uVar30 == uVar4) {
                    /* Begin: lexical_block_3_1
                       Unresolved local var: uint tmp@[???] */
              bVar40 = (byte)(0x3f3f >> (ulong)(6 - uVar31 & 0x1f));
              bVar44 = (char)(png_ptr->background).gray << (ulong)(uVar31 & 0x1f);
            }
            else {
                    /* Begin: lexical_block_3_2
                       Unresolved local var: uint p@[???]
                       Unresolved local var: uint tmp@[???]
                       Unresolved local var: uint g@[???] */
              bVar40 = (byte)(0x3f3f >> (ulong)(6 - uVar31 & 0x1f));
              bVar44 = (ppVar17[uVar30 | uVar30 << 2 | uVar30 << 4 | uVar30 << 6] >> 6) <<
                       (ulong)(uVar31 & 0x1f);
            }
            uVar30 = uVar31 - 2;
            bVar11 = uVar31 != 0;
            *pbVar32 = bVar44 | bVar40 & *pbVar32;
            pbVar43 = pbVar32 + 1;
            uVar31 = 6;
            if (bVar11) {
              pbVar43 = pbVar32;
              uVar31 = uVar30;
            }
            pVar15 = pVar15 - 1;
            pbVar32 = pbVar43;
          } while (pVar15 != 0);
        }
        break;
      case '\x04':
        if (ppVar17 == (png_bytep)0x0) {
          if (pVar15 != 0) {
            uVar4 = (png_ptr->trans_color).gray;
            uVar31 = 4;
            do {
              if ((*pbVar32 >> (ulong)(uVar31 & 0x1f) & 0xf) == uVar4) {
                    /* Begin: lexical_block_3_6
                       Unresolved local var: uint tmp@[???] */
                *pbVar32 = (char)(png_ptr->background).gray << (ulong)(uVar31 & 0x1f) |
                           (byte)(0xf0f >> (ulong)(4 - uVar31 & 0x1f)) & *pbVar32;
              }
              bVar11 = uVar31 == 0;
              pVar15 = pVar15 - 1;
              uVar31 = uVar31 - 4;
              if (bVar11) {
                pbVar32 = pbVar32 + 1;
                uVar31 = 4;
              }
            } while (pVar15 != 0);
          }
        }
        else if (pVar15 != 0) {
          uVar4 = (png_ptr->trans_color).gray;
          uVar31 = 4;
          do {
            uVar30 = *pbVar32 >> (ulong)(uVar31 & 0x1f) & 0xf;
            if (uVar30 == uVar4) {
                    /* Begin: lexical_block_3_4
                       Unresolved local var: uint tmp@[???] */
              bVar40 = (byte)(0xf0f >> (ulong)(4 - uVar31 & 0x1f));
              bVar44 = (char)(png_ptr->background).gray << (ulong)(uVar31 & 0x1f);
            }
            else {
                    /* Begin: lexical_block_3_5
                       Unresolved local var: uint p@[???]
                       Unresolved local var: uint tmp@[???]
                       Unresolved local var: uint g@[???] */
              bVar40 = (byte)(0xf0f >> (ulong)(4 - uVar31 & 0x1f));
              bVar44 = (ppVar17[uVar30 | uVar30 << 4] >> 4) << (ulong)(uVar31 & 0x1f);
            }
            uVar30 = uVar31 - 4;
            bVar11 = uVar31 != 0;
            *pbVar32 = bVar44 | bVar40 & *pbVar32;
            pbVar43 = pbVar32 + 1;
            uVar31 = 4;
            if (bVar11) {
              pbVar43 = pbVar32;
              uVar31 = uVar30;
            }
            pVar15 = pVar15 - 1;
            pbVar32 = pbVar43;
          } while (pVar15 != 0);
        }
        break;
      case '\b':
        if (ppVar17 == (png_bytep)0x0) {
          if (pVar15 != 0) {
            pVar13 = (png_ptr->trans_color).gray;
            do {
              if (*pbVar32 == pVar13) {
                *pbVar32 = (byte)(png_ptr->background).gray;
              }
              pVar15 = pVar15 - 1;
              pbVar32 = pbVar32 + 1;
            } while (pVar15 != 0);
          }
        }
        else if (pVar15 != 0) {
          pVar13 = (png_ptr->trans_color).gray;
          do {
            if (*pbVar32 == pVar13) {
              bVar44 = (byte)(png_ptr->background).gray;
            }
            else {
              bVar44 = ppVar17[*pbVar32];
            }
            pVar15 = pVar15 - 1;
            *pbVar32 = bVar44;
            pbVar32 = pbVar32 + 1;
          } while (pVar15 != 0);
        }
        break;
      case '\x10':
        if (pppVar22 == (png_uint_16pp)0x0) {
          if (pVar15 != 0) {
            pVar13 = (png_ptr->trans_color).gray;
            do {
              pbVar32 = pbVar43 + 2;
              if (CONCAT11(pbVar43[1],*pbVar32) == pVar13) {
                pVar6 = (png_ptr->background).gray;
                pbVar43[1] = (byte)(pVar6 >> 8);
                *pbVar32 = (byte)pVar6;
              }
              pVar15 = pVar15 - 1;
              pbVar43 = pbVar32;
            } while (pVar15 != 0);
          }
        }
        else if (pVar15 != 0) {
          pVar13 = (png_ptr->trans_color).gray;
          do {
                    /* Begin: lexical_block_3_7
                       Unresolved local var: png_uint_16 v@[???] */
            ppVar35 = &(png_ptr->background).gray;
            if (CONCAT11(*pbVar32,pbVar32[1]) != pVar13) {
              ppVar35 = pppVar22[(int)(uint)(pbVar32[1] >> (ulong)(uVar30 & 0x1f))] + *pbVar32;
            }
            pVar6 = *ppVar35;
            pVar15 = pVar15 - 1;
            pbVar32[1] = (byte)pVar6;
            *pbVar32 = (byte)(pVar6 >> 8);
            pbVar32 = pbVar32 + 2;
          } while (pVar15 != 0);
        }
      }
      break;
    case '\x02':
      if (row_info->bit_depth == '\b') {
        if (ppVar17 == (png_bytep)0x0) {
          if (pVar15 != 0) {
            pVar13 = (png_ptr->trans_color).red;
            do {
              pbVar32 = pbVar43 + 3;
              if (((pbVar43[1] == pVar13) && ((ushort)pbVar43[2] == (png_ptr->trans_color).green))
                 && ((ushort)*pbVar32 == (png_ptr->trans_color).blue)) {
                pbVar43[1] = (byte)(png_ptr->background).red;
                pbVar43[2] = (byte)(png_ptr->background).green;
                *pbVar32 = (byte)(png_ptr->background).blue;
              }
              pVar15 = pVar15 - 1;
              pbVar43 = pbVar32;
            } while (pVar15 != 0);
          }
        }
        else if (pVar15 != 0) {
          pVar13 = (png_ptr->trans_color).red;
          do {
            pbVar14 = pbVar43 + 3;
            if (((pbVar43[1] == pVar13) && ((ushort)pbVar43[2] == (png_ptr->trans_color).green)) &&
               ((ushort)*pbVar14 == (png_ptr->trans_color).blue)) {
              pbVar43[1] = (byte)(png_ptr->background).red;
              pbVar43[2] = (byte)(png_ptr->background).green;
              bVar44 = (byte)(png_ptr->background).blue;
              pbVar43 = pbVar14;
            }
            else {
              pbVar43[1] = ppVar17[pbVar43[1]];
              pbVar43[2] = ppVar17[pbVar43[2]];
              bVar44 = ppVar17[*pbVar14];
              pbVar43 = pbVar32 + 2;
            }
            pbVar32 = pbVar32 + 3;
            pVar15 = pVar15 - 1;
            *pbVar43 = bVar44;
            pbVar43 = pbVar14;
          } while (pVar15 != 0);
        }
      }
      else if (pppVar22 == (png_uint_16pp)0x0) {
        if (pVar15 != 0) {
          pVar13 = (png_ptr->trans_color).red;
          pbVar43 = pbVar43 + 3;
          do {
            if (((CONCAT11(pbVar43[-2],pbVar43[-1]) == pVar13) &&
                (CONCAT11(*pbVar43,pbVar43[1]) == (png_ptr->trans_color).green)) &&
               (CONCAT11(pbVar43[2],pbVar43[3]) == (png_ptr->trans_color).blue)) {
              pVar6 = (png_ptr->background).red;
              pbVar43[-1] = (byte)pVar6;
              pbVar43[-2] = (byte)(pVar6 >> 8);
              pVar6 = (png_ptr->background).green;
              pbVar43[1] = (byte)pVar6;
              *pbVar43 = (byte)(pVar6 >> 8);
              pVar6 = (png_ptr->background).blue;
              pbVar43[2] = (byte)(pVar6 >> 8);
              pbVar43[3] = (byte)pVar6;
            }
            pVar15 = pVar15 - 1;
            pbVar43 = pbVar43 + 6;
          } while (pVar15 != 0);
        }
      }
      else if (pVar15 != 0) {
        pVar13 = (png_ptr->trans_color).red;
        pbVar43 = pbVar43 + 3;
        do {
          if (CONCAT11(pbVar43[-2],pbVar43[-1]) == pVar13) {
            uVar31 = (uint)pbVar43[1];
            uVar24 = (ulong)*pbVar43;
            if ((CONCAT11(*pbVar43,pbVar43[1]) != (png_ptr->trans_color).green) ||
               (CONCAT11(pbVar43[2],pbVar43[3]) != (png_ptr->trans_color).blue)) goto LAB_0039bd10;
            pVar6 = (png_ptr->background).red;
            pbVar43[-1] = (byte)pVar6;
            pbVar43[-2] = (byte)(pVar6 >> 8);
            pVar6 = (png_ptr->background).green;
            pbVar43[1] = (byte)pVar6;
            *pbVar43 = (byte)(pVar6 >> 8);
            ppVar35 = &(png_ptr->background).blue;
          }
          else {
            uVar31 = (uint)pbVar43[1];
            uVar24 = (ulong)*pbVar43;
LAB_0039bd10:
            pVar6 = pppVar22[(int)(uint)(pbVar43[-1] >> (ulong)(uVar30 & 0x1f))][pbVar43[-2]];
            pbVar43[-1] = (byte)pVar6;
            pbVar43[-2] = (byte)(pVar6 >> 8);
            pVar6 = pppVar22[(int)(uVar31 >> (ulong)(uVar30 & 0x1f))][uVar24];
            pbVar43[1] = (byte)pVar6;
            *pbVar43 = (byte)(pVar6 >> 8);
            ppVar35 = pppVar22[(int)(uint)(pbVar43[3] >> (ulong)(uVar30 & 0x1f))] + pbVar43[2];
          }
          pVar6 = *ppVar35;
          pVar15 = pVar15 - 1;
          pbVar43[3] = (byte)pVar6;
          pbVar43[2] = (byte)(pVar6 >> 8);
          pbVar43 = pbVar43 + 6;
        } while (pVar15 != 0);
      }
      break;
    case '\x04':
      if (row_info->bit_depth == '\b') {
        if (((ppVar17 == (png_bytep)0x0) || (ppVar27 == (png_bytep)0x0)) ||
           (ppVar41 == (png_bytep)0x0)) {
          for (; pVar15 != 0; pVar15 = pVar15 - 1) {
            bVar44 = pbVar32[1];
            if (bVar44 != 0xff) {
              if (bVar44 == 0) {
                bVar44 = (byte)(png_ptr->background).gray;
              }
              else {
                uVar31 = (bVar44 ^ 0xff) * (uint)(png_ptr->background).gray +
                         (uint)*pbVar32 * (uint)bVar44 + 0x80;
                bVar44 = (byte)(uVar31 + (uVar31 >> 8 & 0xff) >> 8);
              }
              *pbVar32 = bVar44;
            }
            pbVar32 = pbVar32 + 2;
          }
        }
        else {
          for (; pVar15 != 0; pVar15 = pVar15 - 1) {
            bVar44 = pbVar32[1];
            if (bVar44 == 0) {
              bVar44 = (byte)(png_ptr->background).gray;
            }
            else if (bVar44 == 0xff) {
              bVar44 = ppVar17[*pbVar32];
            }
            else {
              uVar31 = (bVar44 ^ 0xff) * (uint)(png_ptr->background_1).gray +
                       (uint)ppVar41[*pbVar32] * (uint)bVar44 + 0x80;
              uVar31 = uVar31 + (uVar31 >> 8 & 0xff);
              if (uVar23 == 0) {
                bVar44 = ppVar27[uVar31 >> 8 & 0xff];
              }
              else {
                bVar44 = (byte)(uVar31 >> 8);
              }
            }
            *pbVar32 = bVar44;
            pbVar32 = pbVar32 + 2;
          }
        }
      }
      else if (((pppVar22 == (png_uint_16pp)0x0) || (pppVar34 == (png_uint_16pp)0x0)) ||
              (pppVar37 == (png_uint_16pp)0x0)) {
        if (pVar15 != 0) {
          pbVar43 = pbVar43 + 2;
          do {
            uVar31 = (uint)CONCAT11(pbVar43[1],pbVar43[2]);
            if (uVar31 != 0xffff) {
              if (uVar31 == 0) {
                pVar13 = (png_ptr->background).gray;
                pbVar43[-1] = (byte)(pVar13 >> 8);
                *pbVar43 = (byte)pVar13;
              }
              else {
                    /* Begin: lexical_block_3_9 - Disjoint
                       Unresolved local var: png_uint_32 temp@[???] */
                uVar31 = CONCAT11(pbVar43[-1],*pbVar43) * uVar31 +
                         (uVar31 ^ 0xffff) * (uint)(png_ptr->background).gray + 0x8000;
                iVar16 = uVar31 + (uVar31 >> 0x10);
                pbVar43[-1] = (byte)((uint)iVar16 >> 0x18);
                *pbVar43 = (byte)((uint)iVar16 >> 0x10);
              }
            }
            pVar15 = pVar15 - 1;
            pbVar43 = pbVar43 + 4;
          } while (pVar15 != 0);
        }
      }
      else if (pVar15 != 0) {
        pbVar32 = pbVar43 + 2;
        do {
          uVar23 = (uint)CONCAT11(pbVar32[1],pbVar32[2]);
          if (uVar23 == 0) {
            pVar13 = (png_ptr->background).gray;
LAB_0039be14:
            bVar44 = (byte)pVar13;
            bVar40 = (byte)(pVar13 >> 8);
          }
          else {
            if (uVar23 == 0xffff) {
              pVar13 = pppVar22[(int)(uint)(*pbVar32 >> (ulong)(uVar30 & 0x1f))][pbVar32[-1]];
              goto LAB_0039be14;
            }
                    /* Begin: lexical_block_3_8 - Disjoint
                       Unresolved local var: png_uint_32 temp@[???] */
            uVar23 = (uVar23 ^ 0xffff) * (uint)(png_ptr->background_1).gray +
                     uVar23 * pppVar37[(int)(uint)(*pbVar32 >> (ulong)(uVar30 & 0x1f))][pbVar32[-1]]
                     + 0x8000;
            uVar23 = uVar23 + (uVar23 >> 0x10);
            if ((uVar31 & 0x2000) == 0) {
              pVar13 = pppVar34[(int)((uVar23 >> 0x10 & 0xff) >> (ulong)(uVar30 & 0x1f))]
                       [uVar23 >> 0x18];
              goto LAB_0039be14;
            }
            bVar44 = (byte)(uVar23 >> 0x10);
            bVar40 = (byte)(uVar23 >> 0x18);
          }
          pbVar32[-1] = bVar40;
          *pbVar32 = bVar44;
          pVar15 = pVar15 - 1;
          pbVar32 = pbVar32 + 4;
        } while (pVar15 != 0);
      }
      break;
    case '\x06':
      if (row_info->bit_depth == '\b') {
        if (((ppVar17 == (png_bytep)0x0) || (ppVar27 == (png_bytep)0x0)) ||
           (ppVar41 == (png_bytep)0x0)) {
          if (pVar15 != 0) {
            pbVar43 = pbVar43 + 2;
            do {
              bVar44 = pbVar43[2];
              if (bVar44 != 0xff) {
                if (bVar44 == 0) {
                  pbVar43[-1] = (byte)(png_ptr->background).red;
                  *pbVar43 = (byte)(png_ptr->background).green;
                  bVar44 = (byte)(png_ptr->background).blue;
                }
                else {
                  uVar23 = (uint)bVar44;
                  uVar30 = uVar23 ^ 0xff;
                  uVar31 = uVar30 * (png_ptr->background).red + pbVar43[-1] * uVar23 + 0x80;
                  pbVar43[-1] = (byte)(uVar31 + (uVar31 >> 8 & 0xff) >> 8);
                  uVar31 = uVar30 * (png_ptr->background).green + *pbVar43 * uVar23 + 0x80;
                  *pbVar43 = (byte)(uVar31 + (uVar31 >> 8 & 0xff) >> 8);
                  uVar31 = uVar30 * (png_ptr->background).blue + pbVar43[1] * uVar23 + 0x80;
                  bVar44 = (byte)(uVar31 + (uVar31 >> 8 & 0xff) >> 8);
                }
                pbVar43[1] = bVar44;
              }
              pVar15 = pVar15 - 1;
              pbVar43 = pbVar43 + 4;
            } while (pVar15 != 0);
          }
        }
        else if (pVar15 != 0) {
          pbVar43 = pbVar43 + 2;
          do {
            bVar44 = pbVar43[2];
            if (bVar44 == 0) {
              pbVar43[-1] = (byte)(png_ptr->background).red;
              *pbVar43 = (byte)(png_ptr->background).green;
              bVar44 = (byte)(png_ptr->background).blue;
            }
            else if (bVar44 == 0xff) {
              pbVar43[-1] = ppVar17[pbVar43[-1]];
              *pbVar43 = ppVar17[*pbVar43];
              bVar44 = ppVar17[pbVar43[1]];
            }
            else {
              uVar26 = (uint)bVar44;
              uVar30 = uVar26 ^ 0xff;
              uVar31 = uVar30 * (png_ptr->background_1).red + ppVar41[pbVar43[-1]] * uVar26 + 0x80;
              uVar31 = uVar31 + (uVar31 >> 8 & 0xff);
              if (uVar23 == 0) {
                bVar44 = ppVar27[uVar31 >> 8 & 0xff];
              }
              else {
                bVar44 = (byte)(uVar31 >> 8);
              }
              pbVar43[-1] = bVar44;
              uVar31 = uVar30 * (png_ptr->background_1).green + ppVar41[*pbVar43] * uVar26 + 0x80;
              uVar31 = uVar31 + (uVar31 >> 8 & 0xff);
              if (uVar23 == 0) {
                bVar44 = ppVar27[uVar31 >> 8 & 0xff];
              }
              else {
                bVar44 = (byte)(uVar31 >> 8);
              }
              *pbVar43 = bVar44;
              uVar31 = uVar30 * (png_ptr->background_1).blue + ppVar41[pbVar43[1]] * uVar26 + 0x80;
              uVar31 = uVar31 + (uVar31 >> 8 & 0xff);
              if (uVar23 == 0) {
                bVar44 = ppVar27[uVar31 >> 8 & 0xff];
              }
              else {
                bVar44 = (byte)(uVar31 >> 8);
              }
            }
            pbVar43[1] = bVar44;
            pVar15 = pVar15 - 1;
            pbVar43 = pbVar43 + 4;
          } while (pVar15 != 0);
        }
      }
      else if (((pppVar22 == (png_uint_16pp)0x0) || (pppVar34 == (png_uint_16pp)0x0)) ||
              (pppVar37 == (png_uint_16pp)0x0)) {
        if (pVar15 != 0) {
          pbVar43 = pbVar43 + 4;
          do {
            uVar31 = (uint)CONCAT11(pbVar43[3],pbVar43[4]);
            if (uVar31 != 0xffff) {
              if (uVar31 == 0) {
                pVar13 = (png_ptr->background).red;
                pbVar43[-2] = (byte)pVar13;
                pbVar43[-3] = (byte)(pVar13 >> 8);
                pVar13 = (png_ptr->background).green;
                *pbVar43 = (byte)pVar13;
                pbVar43[-1] = (byte)(pVar13 >> 8);
                pVar13 = (png_ptr->background).blue;
                pbVar43[1] = (byte)(pVar13 >> 8);
                pbVar43[2] = (byte)pVar13;
              }
              else {
                    /* Begin: lexical_block_3_13 - Disjoint
                       Unresolved local var: png_uint_32 temp@[???] */
                uVar23 = uVar31 ^ 0xffff;
                uVar30 = uVar23 * (png_ptr->background).red +
                         CONCAT11(pbVar43[-3],pbVar43[-2]) * uVar31 + 0x8000;
                iVar16 = uVar30 + (uVar30 >> 0x10);
                pbVar43[-3] = (byte)((uint)iVar16 >> 0x18);
                pbVar43[-2] = (byte)((uint)iVar16 >> 0x10);
                    /* Begin: lexical_block_3_14 - Disjoint
                       Unresolved local var: png_uint_32 temp@[???] */
                uVar30 = uVar23 * (png_ptr->background).green +
                         CONCAT11(pbVar43[-1],*pbVar43) * uVar31 + 0x8000;
                iVar16 = uVar30 + (uVar30 >> 0x10);
                pbVar43[-1] = (byte)((uint)iVar16 >> 0x18);
                *pbVar43 = (byte)((uint)iVar16 >> 0x10);
                    /* Begin: lexical_block_3_15 - Disjoint
                       Unresolved local var: png_uint_32 temp@[???] */
                uVar31 = uVar23 * (png_ptr->background).blue +
                         CONCAT11(pbVar43[1],pbVar43[2]) * uVar31 + 0x8000;
                iVar16 = uVar31 + (uVar31 >> 0x10);
                pbVar43[1] = (byte)((uint)iVar16 >> 0x18);
                pbVar43[2] = (byte)((uint)iVar16 >> 0x10);
              }
            }
            pVar15 = pVar15 - 1;
            pbVar43 = pbVar43 + 8;
          } while (pVar15 != 0);
        }
      }
      else if (pVar15 != 0) {
        pbVar43 = pbVar43 + 4;
        do {
          uVar31 = (uint)CONCAT11(pbVar43[3],pbVar43[4]);
          if (uVar31 == 0) {
            pVar13 = (png_ptr->background).red;
            pbVar43[-2] = (byte)pVar13;
            pbVar43[-3] = (byte)(pVar13 >> 8);
            pVar13 = (png_ptr->background).green;
            *pbVar43 = (byte)pVar13;
            pbVar43[-1] = (byte)(pVar13 >> 8);
            pVar13 = (png_ptr->background).blue;
LAB_0039bed8:
            pbVar43[1] = (byte)(pVar13 >> 8);
            pbVar43[2] = (byte)pVar13;
          }
          else {
            if (uVar31 == 0xffff) {
              pVar13 = pppVar22[(int)(uint)(pbVar43[-2] >> (ulong)(uVar30 & 0x1f))][pbVar43[-3]];
              pbVar43[-2] = (byte)pVar13;
              pbVar43[-3] = (byte)(pVar13 >> 8);
              pVar13 = pppVar22[(int)(uint)(*pbVar43 >> (ulong)(uVar30 & 0x1f))][pbVar43[-1]];
              *pbVar43 = (byte)pVar13;
              pbVar43[-1] = (byte)(pVar13 >> 8);
              pVar13 = pppVar22[(int)(uint)(pbVar43[2] >> (ulong)(uVar30 & 0x1f))][pbVar43[1]];
              goto LAB_0039bed8;
            }
                    /* Begin: lexical_block_3_10 - Disjoint
                       Unresolved local var: png_uint_32 temp@[???] */
            uVar1 = uVar31 ^ 0xffff;
            uVar26 = uVar1 * (png_ptr->background_1).red +
                     uVar31 * pppVar37[(int)(uint)(pbVar43[-2] >> (ulong)(uVar30 & 0x1f))]
                              [pbVar43[-3]] + 0x8000;
            uVar26 = uVar26 + (uVar26 >> 0x10);
            uVar42 = uVar26 >> 0x18;
            if (uVar23 == 0) {
              bVar44 = (byte)pppVar34[(int)((uVar26 >> 0x10 & 0xff) >> (ulong)(uVar30 & 0x1f))]
                             [uVar42];
              uVar42 = (uint)(pppVar34[(int)((uVar26 >> 0x10 & 0xff) >> (ulong)(uVar30 & 0x1f))]
                              [uVar42] >> 8);
            }
            else {
              bVar44 = (byte)(uVar26 >> 0x10);
            }
            pbVar43[-3] = (byte)uVar42;
            pbVar43[-2] = bVar44;
                    /* Begin: lexical_block_3_11 - Disjoint
                       Unresolved local var: png_uint_32 temp@[???] */
            uVar26 = uVar1 * (png_ptr->background_1).green +
                     uVar31 * pppVar37[(int)(uint)(*pbVar43 >> (ulong)(uVar30 & 0x1f))][pbVar43[-1]]
                     + 0x8000;
            uVar26 = uVar26 + (uVar26 >> 0x10);
            uVar42 = uVar26 >> 0x18;
            if (uVar23 == 0) {
              bVar44 = (byte)pppVar34[(int)((uVar26 >> 0x10 & 0xff) >> (ulong)(uVar30 & 0x1f))]
                             [uVar42];
              uVar42 = (uint)(pppVar34[(int)((uVar26 >> 0x10 & 0xff) >> (ulong)(uVar30 & 0x1f))]
                              [uVar42] >> 8);
            }
            else {
              bVar44 = (byte)(uVar26 >> 0x10);
            }
            pbVar43[-1] = (byte)uVar42;
            *pbVar43 = bVar44;
                    /* Begin: lexical_block_3_12 - Disjoint
                       Unresolved local var: png_uint_32 temp@[???] */
            uVar31 = uVar1 * (png_ptr->background_1).blue +
                     uVar31 * pppVar37[(int)(uint)(pbVar43[2] >> (ulong)(uVar30 & 0x1f))]
                              [pbVar43[1]] + 0x8000;
            uVar31 = uVar31 + (uVar31 >> 0x10);
            uVar26 = uVar31 >> 0x18;
            if (uVar23 == 0) {
              bVar44 = (byte)pppVar34[(int)((uVar31 >> 0x10 & 0xff) >> (ulong)(uVar30 & 0x1f))]
                             [uVar26];
              uVar26 = (uint)(pppVar34[(int)((uVar31 >> 0x10 & 0xff) >> (ulong)(uVar30 & 0x1f))]
                              [uVar26] >> 8);
            }
            else {
              bVar44 = (byte)(uVar31 >> 0x10);
            }
            pbVar43[1] = (byte)uVar26;
            pbVar43[2] = bVar44;
          }
          pVar15 = pVar15 - 1;
          pbVar43 = pbVar43 + 8;
        } while (pVar15 != 0);
      }
    }
  }
  if ((png_ptr->transformations & 0x602000) == 0x2000) {
    if ((png_ptr->transformations >> 7 & 1) == 0) {
      bVar44 = png_ptr->color_type;
    }
    else if ((png_ptr->num_trans != 0) || (bVar44 = png_ptr->color_type, (bVar44 >> 2 & 1) != 0))
    goto switchD_0039b794_caseD_1;
    if (bVar44 != 3) {
      pbVar32 = png_ptr->row_buf;
                    /* Begin: inline void png_do_gamma(png_row_infop row_info, png_bytep row,
                       png_structrp png_ptr)
                       Unresolved local var: png_const_bytep gamma_table@[???]
                       Unresolved local var: png_const_uint_16pp gamma_16_table@[???]
                       Unresolved local var: int gamma_shift@[???]
                       Unresolved local var: png_uint_32 row_width@[???]
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_uint_32 i@[???] */
      ppVar17 = png_ptr->gamma_table;
      pppVar22 = png_ptr->gamma_16_table;
      uVar31 = png_ptr->gamma_shift;
      uVar30 = row_info->width;
      bVar44 = row_info->bit_depth;
      if ((((ppVar17 != (png_bytep)0x0) && (bVar44 < 9)) ||
          ((pppVar22 != (png_uint_16pp)0x0 && (bVar44 == 0x10)))) && (row_info->color_type < 7)) {
        pbVar43 = pbVar32 + 1;
        switch(row_info->color_type) {
        case '\0':
          if (bVar44 == 2) {
            if (uVar30 == 0) break;
            uVar23 = 0;
            pbVar14 = pbVar43;
            do {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: int b@[???]
                       Unresolved local var: int c@[???]
                       Unresolved local var: int a@[???]
                       Unresolved local var: int d@[???] */
              bVar44 = *pbVar14;
              uVar23 = uVar23 + 4;
              uVar26 = bVar44 & 0x30;
              uVar1 = bVar44 & 0xc;
              uVar42 = bVar44 & 0xc0;
              uVar7 = uVar1 >> 2;
              uVar2 = bVar44 & 3;
              *pbVar14 = ppVar17[uVar26 | (uVar26 >> 4) << 6 | uVar26 >> 2 | bVar44 >> 4 & 3] >> 2 &
                         0x30 | ppVar17[uVar42 | bVar44 >> 6 | uVar42 >> 2 | uVar42 >> 4] & 0xc0 |
                         ppVar17[uVar1 | uVar7 << 4 | uVar7 << 6 | bVar44 >> 2 & 3] >> 4 & 0xc |
                         ppVar17[uVar2 << 4 | uVar2 << 6 | uVar2 | uVar2 << 2] >> 6;
              pbVar14 = pbVar14 + 1;
            } while (uVar23 < uVar30);
            bVar44 = row_info->bit_depth;
          }
          if (bVar44 == 4) {
            if (uVar30 != 0) {
              uVar31 = 0;
              do {
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: int msb@[???]
                       Unresolved local var: int lsb@[???] */
                bVar44 = *pbVar43;
                uVar31 = uVar31 + 2;
                uVar23 = bVar44 & 0xf;
                *pbVar43 = ppVar17[bVar44 & 0xf0 | (uint)(bVar44 >> 4)] & 0xf0 |
                           ppVar17[uVar23 | uVar23 << 4] >> 4;
                pbVar43 = pbVar43 + 1;
              } while (uVar31 < uVar30);
            }
          }
          else if (bVar44 == 8) {
            for (; uVar30 != 0; uVar30 = uVar30 - 1) {
              *pbVar43 = ppVar17[*pbVar43];
              pbVar43 = pbVar43 + 1;
            }
          }
          else if (bVar44 == 0x10) {
            for (; uVar30 != 0; uVar30 = uVar30 - 1) {
              pbVar43 = pbVar32 + 2;
              pVar13 = pppVar22[(int)(uint)(*pbVar43 >> (ulong)(uVar31 & 0x1f))][pbVar32[1]];
              *pbVar43 = (byte)pVar13;
              pbVar32[1] = (byte)(pVar13 >> 8);
              pbVar32 = pbVar43;
            }
          }
          break;
        case '\x02':
          if (bVar44 == 8) {
            for (; uVar30 != 0; uVar30 = uVar30 - 1) {
              *pbVar43 = ppVar17[*pbVar43];
              pbVar43[1] = ppVar17[pbVar43[1]];
              pbVar43[2] = ppVar17[pbVar43[2]];
              pbVar43 = pbVar43 + 3;
            }
          }
          else if (uVar30 != 0) {
            pbVar32 = pbVar32 + 3;
            do {
              uVar30 = uVar30 - 1;
              pVar13 = pppVar22[(int)(uint)(pbVar32[-1] >> (ulong)(uVar31 & 0x1f))][pbVar32[-2]];
              pbVar32[-1] = (byte)pVar13;
              pbVar32[-2] = (byte)(pVar13 >> 8);
              pVar13 = pppVar22[(int)(uint)(pbVar32[1] >> (ulong)(uVar31 & 0x1f))][*pbVar32];
              pbVar32[1] = (byte)pVar13;
              *pbVar32 = (byte)(pVar13 >> 8);
              pVar13 = pppVar22[(int)(uint)(pbVar32[3] >> (ulong)(uVar31 & 0x1f))][pbVar32[2]];
              pbVar32[3] = (byte)pVar13;
              pbVar32[2] = (byte)(pVar13 >> 8);
              pbVar32 = pbVar32 + 6;
            } while (uVar30 != 0);
          }
          break;
        case '\x04':
          if (bVar44 == 8) {
            for (; uVar30 != 0; uVar30 = uVar30 - 1) {
              *pbVar43 = ppVar17[*pbVar43];
              pbVar43 = pbVar43 + 2;
            }
          }
          else if (uVar30 != 0) {
            pbVar32 = pbVar32 + 2;
            do {
              uVar30 = uVar30 - 1;
              pVar13 = pppVar22[(int)(uint)(*pbVar32 >> (ulong)(uVar31 & 0x1f))][pbVar32[-1]];
              *pbVar32 = (byte)pVar13;
              pbVar32[-1] = (byte)(pVar13 >> 8);
              pbVar32 = pbVar32 + 4;
            } while (uVar30 != 0);
          }
          break;
        case '\x06':
          if (bVar44 == 8) {
            for (; uVar30 != 0; uVar30 = uVar30 - 1) {
              *pbVar43 = ppVar17[*pbVar43];
              pbVar43[1] = ppVar17[pbVar43[1]];
              pbVar43[2] = ppVar17[pbVar43[2]];
              pbVar43 = pbVar43 + 4;
            }
          }
          else if (uVar30 != 0) {
            pbVar32 = pbVar32 + 3;
            do {
              uVar30 = uVar30 - 1;
              pVar13 = pppVar22[(int)(uint)(pbVar32[-1] >> (ulong)(uVar31 & 0x1f))][pbVar32[-2]];
              pbVar32[-1] = (byte)pVar13;
              pbVar32[-2] = (byte)(pVar13 >> 8);
              pVar13 = pppVar22[(int)(uint)(pbVar32[1] >> (ulong)(uVar31 & 0x1f))][*pbVar32];
              pbVar32[1] = (byte)pVar13;
              *pbVar32 = (byte)(pVar13 >> 8);
              pVar13 = pppVar22[(int)(uint)(pbVar32[3] >> (ulong)(uVar31 & 0x1f))][pbVar32[2]];
              pbVar32[3] = (byte)pVar13;
              pbVar32[2] = (byte)(pVar13 >> 8);
              pbVar32 = pbVar32 + 8;
            } while (uVar30 != 0);
          }
        }
      }
    }
  }
switchD_0039b794_caseD_1:
  uVar31 = png_ptr->transformations;
  if ((((uVar31 ^ 0xffffffff) & 0x40080) == 0) && ((row_info->color_type | 2) == 6)) {
    png_do_strip_channel(row_info,png_ptr->row_buf + 1,0);
    uVar31 = png_ptr->transformations;
  }
  if (((uVar31 >> 0x17 & 1) == 0) || (bVar44 = row_info->color_type, (bVar44 >> 2 & 1) == 0))
  goto LAB_0039c058;
                    /* Begin: inline void png_do_encode_alpha(png_row_infop row_info, png_bytep row,
                       png_structrp png_ptr)
                       Unresolved local var: png_uint_32 row_width@[???] */
  if ((bVar44 >> 2 & 1) == 0) {
LAB_0039c048:
    png_warning(png_ptr,"png_do_encode_alpha: unexpected call");
  }
  else {
    pbVar32 = png_ptr->row_buf;
    pVar15 = row_info->width;
    if (row_info->bit_depth == '\x10') {
                    /* Begin: lexical_block_4_1
                       Unresolved local var: png_uint_16pp table@[???]
                       Unresolved local var: int gamma_shift@[???] */
      pppVar22 = png_ptr->gamma_16_from_1;
      if (pppVar22 == (png_uint_16pp)0x0) goto LAB_0039c048;
      if (pVar15 != 0) {
        uVar31 = png_ptr->gamma_shift;
        do {
          pbVar32 = pbVar32 + ((bVar44 & 2) * 2 + 4);
          pVar15 = pVar15 - 1;
          pVar13 = pppVar22[(int)(uint)(*pbVar32 >> (ulong)(uVar31 & 0x1f))][pbVar32[-1]];
          *pbVar32 = (byte)pVar13;
          pbVar32[-1] = (byte)(pVar13 >> 8);
        } while (pVar15 != 0);
      }
    }
    else {
                    /* Begin: lexical_block_4_0 - Disjoint
                       Unresolved local var: png_bytep table@[???] */
      if ((row_info->bit_depth != '\b') ||
         (ppVar17 = png_ptr->gamma_from_1, ppVar17 == (png_bytep)0x0)) goto LAB_0039c048;
      if (pVar15 != 0) {
        pbVar32 = pbVar32 + (ulong)(bVar44 & 2 | 1) + 1;
        do {
          pVar15 = pVar15 - 1;
          *pbVar32 = ppVar17[*pbVar32];
          pbVar32 = pbVar32 + ((bVar44 & 2) + 2);
        } while (pVar15 != 0);
      }
    }
  }
LAB_0039c058:
  uVar31 = png_ptr->transformations;
                    /* Begin: inline void png_do_scale_16_to_8(png_row_infop row_info, png_bytep
                       row) */
  if (((uVar31 >> 0x1a & 1) != 0) && (row_info->bit_depth == '\x10')) {
                    /* Begin: lexical_block_5_0 - Disjoint
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_bytep ep@[???] */
    if (0 < (long)row_info->rowbytes) {
      pbVar32 = png_ptr->row_buf + 1;
      pbVar43 = pbVar32 + row_info->rowbytes;
      pbVar14 = pbVar32;
      do {
                    /* Begin: lexical_block_5_0_0 - Disjoint
                       Unresolved local var: png_int_32 tmp@[???] */
        bVar44 = *pbVar32;
        pbVar36 = pbVar32 + 1;
        pbVar32 = pbVar32 + 2;
        *pbVar14 = bVar44 + (char)(((uint)*pbVar36 - (uint)bVar44) * 0xffff + 0x7fff80 >> 0x18);
        pbVar14 = pbVar14 + 1;
      } while (pbVar32 < pbVar43);
      uVar31 = png_ptr->transformations;
    }
    row_info->bit_depth = '\b';
    row_info->pixel_depth = row_info->channels << 3;
    row_info->rowbytes = (ulong)(row_info->width * (uint)row_info->channels);
  }
                    /* Begin: inline void png_do_chop(png_row_infop row_info, png_bytep row) */
  if (((uVar31 >> 10 & 1) != 0) && (row_info->bit_depth == '\x10')) {
                    /* Begin: lexical_block_6_0 - Disjoint
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_bytep ep@[???] */
    pVar28 = row_info->rowbytes;
    if (0 < (long)pVar28) {
      ppVar17 = png_ptr->row_buf + 1;
      ppVar27 = ppVar17;
      ppVar41 = ppVar17;
      do {
        ppVar18 = ppVar27 + 2;
        *ppVar41 = *ppVar27;
        ppVar27 = ppVar18;
        ppVar41 = ppVar41 + 1;
      } while (ppVar18 < ppVar17 + pVar28);
      uVar31 = png_ptr->transformations;
    }
    row_info->bit_depth = '\b';
    row_info->pixel_depth = row_info->channels << 3;
    row_info->rowbytes = (ulong)(row_info->width * (uint)row_info->channels);
  }
  if ((uVar31 >> 6 & 1) != 0) {
                    /* Begin: inline void png_do_quantize(png_row_infop row_info, png_bytep row,
                       png_const_bytep palette_lookup, png_const_bytep quantize_lookup)
                       Unresolved local var: png_uint_32 row_width@[???]
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_uint_32 i@[???] */
    if (row_info->bit_depth == '\b') {
      uVar31 = row_info->width;
      uVar24 = (ulong)uVar31;
      ppVar17 = png_ptr->palette_lookup;
      ppVar27 = png_ptr->quantize_index;
      pVar45 = row_info->color_type;
      pbVar32 = png_ptr->row_buf + 1;
      if ((ppVar17 == (png_bytep)0x0) || (pVar45 != '\x02')) {
        if ((ppVar17 == (png_bytep)0x0) || (pVar45 != '\x06')) {
          if (((uVar31 != 0) && (ppVar27 != (png_bytep)0x0)) && (pVar45 == '\x03')) {
            do {
              uVar31 = (int)uVar24 - 1;
              uVar24 = (ulong)uVar31;
              *pbVar32 = ppVar27[*pbVar32];
              pbVar32 = pbVar32 + 1;
            } while (uVar31 != 0);
          }
          goto LAB_0039c288;
        }
                    /* Begin: lexical_block_7_1
                       Unresolved local var: int r@[???]
                       Unresolved local var: int g@[???]
                       Unresolved local var: int b@[???]
                       Unresolved local var: int p@[???] */
        uVar39 = uVar24;
        pbVar43 = pbVar32;
        if (uVar31 == 0) goto LAB_0039c204;
        do {
          bVar44 = *pbVar32;
          pbVar14 = pbVar32 + 1;
          pbVar36 = pbVar32 + 2;
          uVar31 = (int)uVar39 - 1;
          pbVar32 = pbVar32 + 4;
          *pbVar43 = ppVar17[(bVar44 & 0xf8) << 7 | (uint)(*pbVar14 >> 3) << 5 |
                             (uint)(*pbVar36 >> 3)];
          uVar39 = (ulong)uVar31;
          pbVar43 = pbVar43 + 1;
        } while (uVar31 != 0);
LAB_0039c1fc:
        uVar39 = (ulong)row_info->bit_depth;
      }
      else {
                    /* Begin: lexical_block_7_0
                       Unresolved local var: int r@[???]
                       Unresolved local var: int g@[???]
                       Unresolved local var: int b@[???]
                       Unresolved local var: int p@[???] */
        uVar39 = uVar24;
        pbVar43 = pbVar32;
        if (uVar31 != 0) {
          do {
            bVar44 = *pbVar32;
            pbVar14 = pbVar32 + 1;
            pbVar36 = pbVar32 + 2;
            uVar31 = (int)uVar39 - 1;
            pbVar32 = pbVar32 + 3;
            *pbVar43 = ppVar17[(bVar44 & 0xf8) << 7 | (uint)(*pbVar14 >> 3) << 5 |
                               (uint)(*pbVar36 >> 3)];
            uVar39 = (ulong)uVar31;
            pbVar43 = pbVar43 + 1;
          } while (uVar31 != 0);
          goto LAB_0039c1fc;
        }
LAB_0039c204:
        uVar39 = 8;
      }
      row_info->color_type = '\x03';
      row_info->channels = '\x01';
      row_info->pixel_depth = (png_byte)uVar39;
      if ((uint)uVar39 < 8) {
        row_info->rowbytes = uVar39 * uVar24 + 7 >> 3;
        pVar28 = row_info->rowbytes;
      }
      else {
        row_info->rowbytes = (uVar39 >> 3) * uVar24;
        pVar28 = row_info->rowbytes;
      }
    }
    else {
LAB_0039c288:
      pVar28 = row_info->rowbytes;
    }
    if (pVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"png_do_quantize returned rowbytes=0");
    }
    uVar31 = png_ptr->transformations;
  }
                    /* Begin: inline void png_do_expand_16(png_row_infop row_info, png_bytep row) */
  if ((((uVar31 >> 9 & 1) != 0) && (row_info->bit_depth == '\b')) &&
     (row_info->color_type != '\x03')) {
                    /* Begin: lexical_block_8_0 - Disjoint
                       Unresolved local var: png_byte * sp@[???]
                       Unresolved local var: png_byte * dp@[???] */
    pVar28 = row_info->rowbytes;
    if (0 < (long)pVar28) {
      ppVar17 = png_ptr->row_buf + pVar28 * 2 + 1;
      ppVar25 = png_ptr->row_buf + pVar28;
      do {
        pVar45 = *ppVar25;
        ppVar27 = ppVar17 + -2;
        *ppVar27 = pVar45;
        ppVar17[-1] = pVar45;
        bVar11 = ppVar25 < ppVar27;
        ppVar17 = ppVar27;
        ppVar25 = ppVar25 + -1;
      } while (bVar11);
      pVar28 = row_info->rowbytes;
      uVar31 = png_ptr->transformations;
    }
    row_info->rowbytes = pVar28 << 1;
    row_info->bit_depth = '\x10';
    row_info->pixel_depth = row_info->channels << 4;
  }
  if (((uVar31 >> 0xe & 1) != 0) && ((*(byte *)((long)&png_ptr->mode + 1) >> 3 & 1) != 0)) {
    png_do_gray_to_rgb(row_info,png_ptr->row_buf + 1);
    uVar31 = png_ptr->transformations;
  }
  if ((uVar31 >> 5 & 1) != 0) {
    png_do_invert(row_info,png_ptr->row_buf + 1);
    uVar31 = png_ptr->transformations;
  }
  if ((uVar31 >> 0x13 & 1) != 0) {
    ppVar17 = png_ptr->row_buf;
                    /* Begin: inline void png_do_read_invert_alpha(png_row_infop row_info, png_bytep
                       row)
                       Unresolved local var: png_uint_32 row_width@[???] */
    pVar15 = row_info->width;
    if (row_info->color_type == '\x04') {
      pVar28 = row_info->rowbytes;
      if (row_info->bit_depth == '\b') {
                    /* Begin: lexical_block_9_2 - Disjoint
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_bytep sp@[???] */
        if (pVar15 != 0) {
          uVar24 = (ulong)(pVar15 - 1) + 1;
          ppVar27 = ppVar17 + pVar28 + 1;
          if (uVar24 < 2) {
            lVar29 = 0;
          }
          else {
            uVar31 = ~(pVar15 - 1) & 1;
            lVar29 = uVar24 - uVar31;
            if (lVar29 != 0) {
              ppVar27 = ppVar27 + lVar29 * -2;
              pbVar32 = ppVar17 + pVar28;
              lVar33 = lVar29;
              do {
                lVar33 = lVar33 + -2;
                *pbVar32 = ~*pbVar32;
                pbVar32[-2] = ~pbVar32[-2];
                pbVar32 = pbVar32 + -4;
              } while (lVar33 != 0);
              if (uVar31 == 0) goto LAB_0039c4f0;
            }
          }
          iVar16 = pVar15 - (int)lVar29;
          pbVar32 = ppVar27 + -1;
          do {
            iVar16 = iVar16 + -1;
            *pbVar32 = ~*pbVar32;
            pbVar32 = pbVar32 + -2;
          } while (iVar16 != 0);
        }
      }
      else {
                    /* Begin: lexical_block_9_3
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_uint_32 i@[???] */
        if (pVar15 != 0) {
          pbVar32 = ppVar17 + pVar28;
          do {
            pVar15 = pVar15 - 1;
            *pbVar32 = ~*pbVar32;
            pbVar32[-1] = ~pbVar32[-1];
            pbVar32 = pbVar32 + -4;
          } while (pVar15 != 0);
        }
      }
    }
    else if (row_info->color_type == '\x06') {
      pVar28 = row_info->rowbytes;
      if (row_info->bit_depth == '\b') {
                    /* Begin: lexical_block_9_0 - Disjoint
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_bytep sp@[???] */
        if (pVar15 != 0) {
          uVar24 = (ulong)(pVar15 - 1) + 1;
          ppVar27 = ppVar17 + pVar28 + 1;
          if (uVar24 < 2) {
            lVar29 = 0;
          }
          else {
            uVar31 = ~(pVar15 - 1) & 1;
            lVar29 = uVar24 - uVar31;
            if (lVar29 != 0) {
              ppVar27 = ppVar27 + lVar29 * -4;
              pbVar32 = ppVar17 + pVar28;
              lVar33 = lVar29;
              do {
                lVar33 = lVar33 + -2;
                *pbVar32 = ~*pbVar32;
                pbVar32[-4] = ~pbVar32[-4];
                pbVar32 = pbVar32 + -8;
              } while (lVar33 != 0);
              if (uVar31 == 0) goto LAB_0039c4f0;
            }
          }
          iVar16 = pVar15 - (int)lVar29;
          pbVar32 = ppVar27 + -1;
          do {
            iVar16 = iVar16 + -1;
            *pbVar32 = ~*pbVar32;
            pbVar32 = pbVar32 + -4;
          } while (iVar16 != 0);
        }
      }
      else {
                    /* Begin: lexical_block_9_1
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_uint_32 i@[???] */
        if (pVar15 != 0) {
          pbVar32 = ppVar17 + pVar28;
          do {
            pVar15 = pVar15 - 1;
            *pbVar32 = ~*pbVar32;
            pbVar32[-1] = ~pbVar32[-1];
            pbVar32 = pbVar32 + -8;
          } while (pVar15 != 0);
        }
      }
    }
  }
LAB_0039c4f0:
  uVar31 = png_ptr->transformations;
                    /* Begin: inline void png_do_unshift(png_row_infop row_info, png_bytep row,
                       png_const_color_8p sig_bits)
                       Unresolved local var: int color_type@[???] */
  if (((uVar31 >> 3 & 1) != 0) && (bVar44 = row_info->color_type, bVar44 != 3)) {
    ppVar17 = png_ptr->row_buf;
                    /* Begin: lexical_block_10_0 - Disjoint
                       Unresolved local var: int[4] shift@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int channels@[???]
                       Unresolved local var: int bit_depth@[???] */
    bVar40 = row_info->bit_depth;
    if ((bVar44 >> 1 & 1) == 0) {
      lVar29 = 0;
      ppVar25 = &(png_ptr->shift).gray;
      uVar31 = 1;
    }
    else {
      ppVar25 = &(png_ptr->shift).blue;
      uVar31 = 3;
      local_40[0] = (uint)bVar40 - (uint)(png_ptr->shift).red;
      local_40[1] = (uint)bVar40 - (uint)(png_ptr->shift).green;
      lVar29 = 2;
    }
    pbVar32 = ppVar17 + 1;
    uVar23 = (uint)bVar40;
    local_40[lVar29] = uVar23 - *ppVar25;
    uVar30 = uVar31;
    if ((bVar44 >> 2 & 1) != 0) {
      uVar30 = uVar31 + 1;
      local_40[uVar31] = uVar23 - (png_ptr->shift).alpha;
    }
    lVar29 = 0;
    bVar11 = false;
                    /* Begin: lexical_block_10_0_0
                       Unresolved local var: int have_shift@[???]
                       Unresolved local var: int c@[???] */
    do {
      if (((int)local_40[lVar29] < 1) || ((int)uVar23 <= (int)local_40[lVar29])) {
        local_40[lVar29] = 0;
      }
      else {
        bVar11 = true;
      }
      lVar29 = lVar29 + 1;
    } while (lVar29 < (int)uVar30);
    if (bVar11) {
      switch(bVar40 - 2 >> 1 | (uint)bVar40 << 0x1f) {
      case 0:
                    /* Begin: lexical_block_10_0_1
                       Unresolved local var: png_bytep bp@[???]
                       Unresolved local var: png_bytep bp_end@[???] */
        if (0 < (long)row_info->rowbytes) {
          pbVar43 = pbVar32 + row_info->rowbytes;
                    /* Begin: lexical_block_10_0_1_0
                       Unresolved local var: int b@[???] */
          pbVar14 = pbVar43;
          if (pbVar43 <= ppVar17 + 2) {
            pbVar14 = ppVar17 + 2;
          }
          pbVar14 = pbVar14 + ~(ulong)ppVar17;
          if (((byte *)0x1f < pbVar14) &&
             (pbVar36 = (byte *)((ulong)pbVar14 & 0xffffffffffffffe0), pbVar36 != (byte *)0x0)) {
            pbVar32 = pbVar32 + (long)pbVar36;
            pbVar19 = ppVar17 + 0x11;
            pbVar38 = pbVar36;
            do {
              uVar10 = *(undefined8 *)(pbVar19 + -8);
              uVar9 = *(undefined8 *)(pbVar19 + -0x10);
              pbVar38 = pbVar38 + -0x20;
              *(ulong *)(pbVar19 + -8) =
                   CONCAT17((byte)((ulong)uVar10 >> 0x39),
                            CONCAT16((byte)((ulong)uVar10 >> 0x30) >> 1,
                                     CONCAT15((byte)((ulong)uVar10 >> 0x28) >> 1,
                                              CONCAT14((byte)((ulong)uVar10 >> 0x20) >> 1,
                                                       CONCAT13((byte)((ulong)uVar10 >> 0x18) >> 1,
                                                                CONCAT12((byte)((ulong)uVar10 >>
                                                                               0x10) >> 1,
                                                                         CONCAT11((byte)((ulong)
                                                  uVar10 >> 8) >> 1,(byte)uVar10 >> 1))))))) &
                   0x5555555555555555;
              *(ulong *)(pbVar19 + -0x10) =
                   CONCAT17((byte)((ulong)uVar9 >> 0x39),
                            CONCAT16((byte)((ulong)uVar9 >> 0x30) >> 1,
                                     CONCAT15((byte)((ulong)uVar9 >> 0x28) >> 1,
                                              CONCAT14((byte)((ulong)uVar9 >> 0x20) >> 1,
                                                       CONCAT13((byte)((ulong)uVar9 >> 0x18) >> 1,
                                                                CONCAT12((byte)((ulong)uVar9 >> 0x10
                                                                               ) >> 1,
                                                                         CONCAT11((byte)((ulong)
                                                  uVar9 >> 8) >> 1,(byte)uVar9 >> 1))))))) &
                   0x5555555555555555;
              pbVar19[8] = pbVar19[8] >> 1 & 0x55;
              pbVar19[9] = pbVar19[9] >> 1 & 0x55;
              pbVar19[10] = pbVar19[10] >> 1 & 0x55;
              pbVar19[0xb] = pbVar19[0xb] >> 1 & 0x55;
              pbVar19[0xc] = pbVar19[0xc] >> 1 & 0x55;
              pbVar19[0xd] = pbVar19[0xd] >> 1 & 0x55;
              pbVar19[0xe] = pbVar19[0xe] >> 1 & 0x55;
              pbVar19[0xf] = pbVar19[0xf] >> 1 & 0x55;
              *pbVar19 = *pbVar19 >> 1 & 0x55;
              pbVar19[1] = pbVar19[1] >> 1 & 0x55;
              pbVar19[2] = pbVar19[2] >> 1 & 0x55;
              pbVar19[3] = pbVar19[3] >> 1 & 0x55;
              pbVar19[4] = pbVar19[4] >> 1 & 0x55;
              pbVar19[5] = pbVar19[5] >> 1 & 0x55;
              pbVar19[6] = pbVar19[6] >> 1 & 0x55;
              pbVar19[7] = pbVar19[7] >> 1 & 0x55;
              pbVar19 = pbVar19 + 0x20;
            } while (pbVar38 != (byte *)0x0);
            if (pbVar36 == pbVar14) break;
          }
          do {
            pbVar14 = pbVar32 + 1;
            *pbVar32 = *pbVar32 >> 1 & 0x55;
            pbVar32 = pbVar14;
          } while (pbVar14 < pbVar43);
        }
        break;
      case 1:
                    /* Begin: lexical_block_10_0_2 - Disjoint
                       Unresolved local var: png_bytep bp@[???]
                       Unresolved local var: int gray_shift@[???]
                       Unresolved local var: png_bytep bp_end@[???]
                       Unresolved local var: int mask@[???] */
        if (0 < (long)row_info->rowbytes) {
          pbVar43 = pbVar32 + row_info->rowbytes;
                    /* Begin: lexical_block_10_0_2_0 - Disjoint
                       Unresolved local var: int b@[???] */
          pbVar14 = pbVar43;
          if (pbVar43 <= ppVar17 + 2) {
            pbVar14 = ppVar17 + 2;
          }
          pbVar14 = pbVar14 + ~(ulong)ppVar17;
          uVar31 = 0xf >> (ulong)(local_40[0] & 0x1f);
          bVar44 = (byte)uVar31 | (byte)(uVar31 << 4);
          if (((byte *)0xf < pbVar14) &&
             (pbVar36 = (byte *)((ulong)pbVar14 & 0xfffffffffffffff0), pbVar36 != (byte *)0x0)) {
            iVar16 = -local_40[0];
            iVar3 = -local_40[0];
            uVar65 = (undefined1)iVar3;
            uVar67 = (undefined1)((uint)iVar3 >> 8);
            uVar69 = (undefined1)((uint)iVar3 >> 0x10);
            uVar71 = (undefined1)((uint)iVar3 >> 0x18);
            iVar3 = -local_40[0];
            uVar73 = (undefined1)iVar3;
            uVar75 = (undefined1)((uint)iVar3 >> 8);
            uVar77 = (undefined1)((uint)iVar3 >> 0x10);
            uVar79 = (undefined1)((uint)iVar3 >> 0x18);
            iVar3 = -local_40[0];
            uVar81 = (undefined1)iVar3;
            uVar83 = (undefined1)((uint)iVar3 >> 8);
            uVar85 = (undefined1)((uint)iVar3 >> 0x10);
            uVar87 = (undefined1)((uint)iVar3 >> 0x18);
            pbVar19 = pbVar32;
            pbVar38 = pbVar36;
            do {
              pbVar38 = pbVar38 + -0x10;
              auVar108._1_3_ = 0;
              auVar108[0] = pbVar19[4];
              auVar108[4] = pbVar19[5];
              auVar108._5_3_ = 0;
              auVar108[8] = pbVar19[6];
              auVar108._9_3_ = 0;
              auVar108[0xc] = pbVar19[7];
              auVar108._13_3_ = 0;
              auVar106._6_2_ = 0;
              auVar106._0_6_ =
                   (uint6)CONCAT14(pbVar19[1],(uint)CONCAT12(pbVar19[1],(ushort)*pbVar19)) &
                   0xffff0000ffff;
              auVar106[8] = pbVar19[2];
              auVar106._9_3_ = 0;
              auVar106[0xc] = pbVar19[3];
              auVar106._13_3_ = 0;
              auVar110._1_3_ = 0;
              auVar110[0] = pbVar19[0xc];
              auVar110[4] = pbVar19[0xd];
              auVar110._5_3_ = 0;
              auVar110[8] = pbVar19[0xe];
              auVar110._9_3_ = 0;
              auVar110[0xc] = pbVar19[0xf];
              auVar110._13_3_ = 0;
              auVar111._6_2_ = 0;
              auVar111._0_6_ =
                   (uint6)CONCAT14(pbVar19[9],(uint)CONCAT12(pbVar19[9],(ushort)pbVar19[8])) &
                   0xffff0000ffff;
              auVar111[8] = pbVar19[10];
              auVar111._9_3_ = 0;
              auVar111[0xc] = pbVar19[0xb];
              auVar111._13_3_ = 0;
              auVar90[4] = uVar65;
              auVar90._0_4_ = iVar16;
              auVar90[5] = uVar67;
              auVar90[6] = uVar69;
              auVar90[7] = uVar71;
              auVar90[8] = uVar73;
              auVar90[9] = uVar75;
              auVar90[10] = uVar77;
              auVar90[0xb] = uVar79;
              auVar90[0xc] = uVar81;
              auVar90[0xd] = uVar83;
              auVar90[0xe] = uVar85;
              auVar90[0xf] = uVar87;
              auVar90 = NEON_ushl(auVar111,auVar90,4);
              auVar107[4] = uVar65;
              auVar107._0_4_ = iVar16;
              auVar107[5] = uVar67;
              auVar107[6] = uVar69;
              auVar107[7] = uVar71;
              auVar107[8] = uVar73;
              auVar107[9] = uVar75;
              auVar107[10] = uVar77;
              auVar107[0xb] = uVar79;
              auVar107[0xc] = uVar81;
              auVar107[0xd] = uVar83;
              auVar107[0xe] = uVar85;
              auVar107[0xf] = uVar87;
              auVar107 = NEON_ushl(auVar106,auVar107,4);
              auVar109[4] = uVar65;
              auVar109._0_4_ = iVar16;
              auVar109[5] = uVar67;
              auVar109[6] = uVar69;
              auVar109[7] = uVar71;
              auVar109[8] = uVar73;
              auVar109[9] = uVar75;
              auVar109[10] = uVar77;
              auVar109[0xb] = uVar79;
              auVar109[0xc] = uVar81;
              auVar109[0xd] = uVar83;
              auVar109[0xe] = uVar85;
              auVar109[0xf] = uVar87;
              auVar111 = NEON_ushl(auVar110,auVar109,4);
              auVar8[4] = uVar65;
              auVar8._0_4_ = iVar16;
              auVar8[5] = uVar67;
              auVar8[6] = uVar69;
              auVar8[7] = uVar71;
              auVar8[8] = uVar73;
              auVar8[9] = uVar75;
              auVar8[10] = uVar77;
              auVar8[0xb] = uVar79;
              auVar8[0xc] = uVar81;
              auVar8[0xd] = uVar83;
              auVar8[0xe] = uVar85;
              auVar8[0xf] = uVar87;
              auVar109 = NEON_ushl(auVar108,auVar8,4);
              pbVar19[8] = auVar90[0] & bVar44;
              pbVar19[9] = auVar90[4] & bVar44;
              pbVar19[10] = auVar90[8] & bVar44;
              pbVar19[0xb] = auVar90[0xc] & bVar44;
              pbVar19[0xc] = auVar111[0] & bVar44;
              pbVar19[0xd] = auVar111[4] & bVar44;
              pbVar19[0xe] = auVar111[8] & bVar44;
              pbVar19[0xf] = auVar111[0xc] & bVar44;
              *pbVar19 = auVar107[0] & bVar44;
              pbVar19[1] = auVar107[4] & bVar44;
              pbVar19[2] = auVar107[8] & bVar44;
              pbVar19[3] = auVar107[0xc] & bVar44;
              pbVar19[4] = auVar109[0] & bVar44;
              pbVar19[5] = auVar109[4] & bVar44;
              pbVar19[6] = auVar109[8] & bVar44;
              pbVar19[7] = auVar109[0xc] & bVar44;
              pbVar19 = pbVar19 + 0x10;
            } while (pbVar38 != (byte *)0x0);
            pbVar32 = pbVar32 + (long)pbVar36;
            if (pbVar36 == pbVar14) break;
          }
          do {
            pbVar14 = pbVar32 + 1;
            *pbVar32 = *pbVar32 >> (ulong)(local_40[0] & 0x1f) & bVar44;
            pbVar32 = pbVar14;
          } while (pbVar14 < pbVar43);
        }
        break;
      case 3:
                    /* Begin: lexical_block_10_0_3
                       Unresolved local var: png_bytep bp@[???]
                       Unresolved local var: int channel@[???]
                       Unresolved local var: png_bytep bp_end@[???] */
        pVar28 = row_info->rowbytes;
        if (0 < (long)pVar28) {
          pbVar43 = pbVar32;
          iVar16 = 0;
          do {
                    /* Begin: lexical_block_10_0_3_0
                       Unresolved local var: int b@[???] */
            iVar3 = 0;
            if (iVar16 + 1 < (int)uVar30) {
              iVar3 = iVar16 + 1;
            }
            pbVar14 = pbVar43 + 1;
            *pbVar43 = *pbVar43 >> (ulong)(local_40[iVar16] & 0x1f);
            pbVar43 = pbVar14;
            iVar16 = iVar3;
          } while (pbVar14 < pbVar32 + pVar28);
        }
        break;
      case 7:
                    /* Begin: lexical_block_10_0_4
                       Unresolved local var: png_bytep bp@[???]
                       Unresolved local var: int channel@[???]
                       Unresolved local var: png_bytep bp_end@[???] */
        pVar28 = row_info->rowbytes;
        if (0 < (long)pVar28) {
          pbVar43 = pbVar32;
          iVar16 = 0;
          do {
                    /* Begin: lexical_block_10_0_4_0
                       Unresolved local var: int value@[???] */
            uVar4 = CONCAT11(*pbVar43,pbVar43[1]) >> (ulong)(local_40[iVar16] & 0x1f);
            pbVar43[1] = (byte)uVar4;
            pbVar14 = pbVar43 + 2;
            *pbVar43 = (byte)(uVar4 >> 8);
            iVar3 = 0;
            if (iVar16 + 1 < (int)uVar30) {
              iVar3 = iVar16 + 1;
            }
            pbVar43 = pbVar14;
            iVar16 = iVar3;
          } while (pbVar14 < pbVar32 + pVar28);
        }
      }
    }
    uVar31 = png_ptr->transformations;
  }
                    /* Begin: inline void png_do_unpack(png_row_infop row_info, png_bytep row) */
  if (((uVar31 >> 2 & 1) != 0) && (bVar44 = row_info->bit_depth, bVar44 < 8)) {
    ppVar17 = png_ptr->row_buf;
                    /* Begin: lexical_block_11_0 - Disjoint
                       Unresolved local var: png_uint_32 i@[???] */
    uVar31 = row_info->width;
    uVar24 = (ulong)uVar31;
    if (bVar44 == 4) {
                    /* Begin: lexical_block_11_0_1
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_uint_32 shift@[???] */
      if (uVar31 != 0) {
        uVar30 = (uVar31 & 1) << 2;
        pbVar32 = ppVar17 + (ulong)(uVar31 - 1 >> 1) + 1;
        do {
          bVar11 = uVar30 != 4;
          pbVar43 = pbVar32 + -1;
          if (bVar11) {
            pbVar43 = pbVar32;
          }
          ppVar17[uVar24] = *pbVar32 >> (ulong)uVar30 & 0xf;
          uVar24 = uVar24 - 1;
          uVar30 = 0;
          if (bVar11) {
            uVar30 = 4;
          }
          pbVar32 = pbVar43;
        } while ((int)uVar24 != 0);
      }
    }
    else if (bVar44 == 2) {
                    /* Begin: lexical_block_11_0_2
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_uint_32 shift@[???] */
      if (uVar31 != 0) {
        uVar30 = ~(uVar31 * 2 + 6) & 6;
        pbVar32 = ppVar17 + (ulong)(uVar31 - 1 >> 2) + 1;
        do {
          uVar23 = uVar30 + 2;
          bVar11 = uVar30 != 6;
          pbVar43 = pbVar32 + -1;
          if (bVar11) {
            pbVar43 = pbVar32;
          }
          ppVar17[uVar24] = *pbVar32 >> (ulong)(uVar30 & 0x1f) & 3;
          uVar24 = uVar24 - 1;
          uVar30 = 0;
          if (bVar11) {
            uVar30 = uVar23;
          }
          pbVar32 = pbVar43;
        } while ((int)uVar24 != 0);
      }
    }
    else {
                    /* Begin: lexical_block_11_0_0
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_uint_32 shift@[???] */
      if ((bVar44 == 1) && (uVar31 != 0)) {
        pbVar32 = ppVar17 + (ulong)(uVar31 - 1 >> 3) + 1;
        uVar30 = ~(uVar31 + 7) & 7;
        do {
          pbVar43 = pbVar32 + -1;
          if (uVar30 != 7) {
            pbVar43 = pbVar32;
          }
          ppVar17[uVar24] = *pbVar32 >> (ulong)(uVar30 & 0x1f) & 1;
          uVar24 = uVar24 - 1;
          uVar23 = 0;
          if (uVar30 != 7) {
            uVar23 = uVar30 + 1;
          }
          pbVar32 = pbVar43;
          uVar30 = uVar23;
        } while ((int)uVar24 != 0);
      }
    }
    row_info->bit_depth = '\b';
    row_info->pixel_depth = row_info->channels << 3;
    row_info->rowbytes = (ulong)(uVar31 * row_info->channels);
  }
  if ((row_info->color_type == '\x03') && (-1 < png_ptr->num_palette_max)) {
    png_do_check_palette_indexes(png_ptr,row_info);
  }
  uVar31 = png_ptr->transformations;
  if ((uVar31 & 1) != 0) {
    png_do_bgr(row_info,png_ptr->row_buf + 1);
    uVar31 = png_ptr->transformations;
  }
  if ((uVar31 >> 0x10 & 1) != 0) {
    png_do_packswap(row_info,png_ptr->row_buf + 1);
    uVar31 = png_ptr->transformations;
  }
  if ((uVar31 >> 0xf & 1) != 0) {
    ppVar17 = png_ptr->row_buf;
    uVar31 = png_ptr->flags;
                    /* Begin: inline void png_do_read_filler(png_row_infop row_info, png_bytep row,
                       png_uint_32 filler, png_uint_32 flags)
                       Unresolved local var: png_uint_32 row_width@[???]
                       Unresolved local var: png_uint_32 i@[???] */
    uVar30 = row_info->width;
    uVar24 = (ulong)uVar30;
    pVar45 = (png_byte)png_ptr->filler;
    pVar46 = (png_byte)(png_ptr->filler >> 8);
    if (row_info->color_type == '\x02') {
      if (row_info->bit_depth == '\x10') {
        if ((uVar31 >> 7 & 1) == 0) {
                    /* Begin: lexical_block_12_6
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???] */
          if (uVar30 != 0) {
            ppVar27 = ppVar17 + uVar24 * 6 + -2;
            ppVar25 = ppVar17 + uVar24 * 8 + -3;
            do {
              uVar31 = (int)uVar24 - 1;
              uVar24 = (ulong)uVar31;
              ppVar25[3] = ppVar27[2];
              ppVar25[2] = ppVar27[1];
              ppVar25[1] = *ppVar27;
              *ppVar25 = ppVar27[-1];
              ppVar25[-1] = ppVar27[-2];
              pVar47 = ppVar27[-3];
              ppVar25[-3] = pVar45;
              ppVar25[-4] = pVar46;
              ppVar27 = ppVar27 + -6;
              ppVar25[-2] = pVar47;
              ppVar25 = ppVar25 + -8;
            } while (uVar31 != 0);
          }
        }
        else {
                    /* Begin: lexical_block_12_7
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???] */
          ppVar17[uVar24 * 8] = pVar45;
          ppVar17[uVar24 * 8 + -1] = pVar46;
          if (1 < uVar30) {
            iVar16 = uVar30 - 1;
            ppVar27 = ppVar17 + uVar24 * 6 + -2;
            ppVar25 = ppVar17 + uVar24 * 8 + -4;
            do {
              iVar16 = iVar16 + -1;
              ppVar25[2] = ppVar27[2];
              ppVar25[1] = ppVar27[1];
              *ppVar25 = *ppVar27;
              ppVar25[-1] = ppVar27[-1];
              ppVar25[-2] = ppVar27[-2];
              pVar47 = ppVar27[-3];
              ppVar25[-4] = pVar45;
              ppVar25[-5] = pVar46;
              ppVar27 = ppVar27 + -6;
              ppVar25[-3] = pVar47;
              ppVar25 = ppVar25 + -8;
            } while (iVar16 != 0);
          }
        }
        uVar20 = 0x4004;
        pVar28 = (png_size_t)(uVar30 << 3);
      }
      else {
        if (row_info->bit_depth != '\b') goto LAB_0039d4dc;
        if ((uVar31 >> 7 & 1) == 0) {
                    /* Begin: lexical_block_12_4
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???] */
          if (uVar30 != 0) {
            ppVar27 = ppVar17 + uVar24 * 3;
            ppVar25 = ppVar17 + uVar24 * 4 + -1;
            do {
              uVar31 = (int)uVar24 - 1;
              uVar24 = (ulong)uVar31;
              ppVar25[1] = *ppVar27;
              *ppVar25 = ppVar27[-1];
              pVar46 = ppVar27[-2];
              ppVar25[-2] = pVar45;
              ppVar27 = ppVar27 + -3;
              ppVar25[-1] = pVar46;
              ppVar25 = ppVar25 + -4;
            } while (uVar31 != 0);
          }
        }
        else {
                    /* Begin: lexical_block_12_5
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???] */
          ppVar17[uVar24 * 4] = pVar45;
          if (1 < uVar30) {
            ppVar27 = ppVar17 + uVar24 * 3;
            iVar16 = uVar30 - 1;
            ppVar25 = ppVar17 + uVar24 * 4 + -2;
            do {
              iVar16 = iVar16 + -1;
              ppVar25[1] = *ppVar27;
              *ppVar25 = ppVar27[-1];
              pVar46 = ppVar27[-2];
              ppVar25[-2] = pVar45;
              ppVar27 = ppVar27 + -3;
              ppVar25[-1] = pVar46;
              ppVar25 = ppVar25 + -4;
            } while (iVar16 != 0);
          }
        }
        uVar20 = 0x2004;
        pVar28 = (png_size_t)(uVar30 << 2);
      }
    }
    else {
      if (row_info->color_type != '\0') goto LAB_0039d4dc;
      if (row_info->bit_depth == '\x10') {
        if ((uVar31 >> 7 & 1) == 0) {
                    /* Begin: lexical_block_12_2
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???] */
          if (uVar30 != 0) {
            ppVar27 = ppVar17 + uVar24 * 2;
            ppVar25 = ppVar17 + uVar24 * 4 + -1;
            do {
              uVar31 = (int)uVar24 - 1;
              uVar24 = (ulong)uVar31;
              ppVar25[1] = *ppVar27;
              pVar47 = ppVar27[-1];
              ppVar25[-1] = pVar45;
              ppVar25[-2] = pVar46;
              ppVar27 = ppVar27 + -2;
              *ppVar25 = pVar47;
              ppVar25 = ppVar25 + -4;
            } while (uVar31 != 0);
          }
        }
        else {
                    /* Begin: lexical_block_12_3
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???] */
          ppVar17[uVar24 * 4] = pVar45;
          ppVar17[uVar24 * 4 + -1] = pVar46;
          if (1 < uVar30) {
            ppVar27 = ppVar17 + uVar24 * 2;
            iVar16 = uVar30 - 1;
            ppVar25 = ppVar17 + uVar24 * 4 + -2;
            do {
              iVar16 = iVar16 + -1;
              *ppVar25 = *ppVar27;
              pVar47 = ppVar27[-1];
              ppVar25[-2] = pVar45;
              ppVar25[-3] = pVar46;
              ppVar27 = ppVar27 + -2;
              ppVar25[-1] = pVar47;
              ppVar25 = ppVar25 + -4;
            } while (iVar16 != 0);
          }
        }
        uVar20 = 0x2002;
        pVar28 = (png_size_t)(uVar30 << 2);
      }
      else {
        if (row_info->bit_depth != '\b') goto LAB_0039d4dc;
        if ((uVar31 >> 7 & 1) == 0) {
                    /* Begin: lexical_block_12_0
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???] */
          if (uVar30 != 0) {
            ppVar27 = ppVar17 + uVar24 * 2;
            do {
              pVar46 = ppVar17[uVar24];
              ppVar27[-1] = pVar45;
              uVar24 = uVar24 - 1;
              *ppVar27 = pVar46;
              ppVar27 = ppVar27 + -2;
            } while ((int)uVar24 != 0);
          }
        }
        else {
                    /* Begin: lexical_block_12_1
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???] */
          ppVar17[uVar24 * 2] = pVar45;
          if (1 < uVar30) {
            ppVar27 = ppVar17 + uVar24 * 2 + -1;
            do {
              pVar46 = ppVar17[uVar24];
              uVar24 = uVar24 - 1;
              ppVar27[-1] = pVar45;
              *ppVar27 = pVar46;
              ppVar27 = ppVar27 + -2;
            } while ((int)uVar24 != 1);
          }
        }
        uVar20 = 0x1002;
        pVar28 = (png_size_t)(uVar30 << 1);
      }
    }
    row_info->channels = (char)uVar20;
    row_info->pixel_depth = (char)((ushort)uVar20 >> 8);
    row_info->rowbytes = pVar28;
  }
LAB_0039d4dc:
  if ((*(byte *)((long)&png_ptr->transformations + 2) >> 1 & 1) != 0) {
    ppVar17 = png_ptr->row_buf;
                    /* Begin: inline void png_do_read_swap_alpha(png_row_infop row_info, png_bytep
                       row)
                       Begin: lexical_block_13_0 - Disjoint
                       Unresolved local var: png_uint_32 row_width@[???] */
    uVar31 = row_info->width;
    if (row_info->color_type == '\x04') {
      pVar28 = row_info->rowbytes;
      ppVar27 = ppVar17 + pVar28 + 1;
      if (row_info->bit_depth == '\b') {
                    /* Begin: lexical_block_13_0_2 - Disjoint
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_uint_32 i@[???] */
        if (uVar31 != 0) {
          uVar24 = (ulong)(uVar31 - 1) + 1;
          if (uVar24 < 0x20) {
            lVar29 = 0;
          }
          else {
            lVar29 = uVar24 - (uVar31 & 0x1f);
            if (lVar29 != 0) {
              ppVar27 = ppVar27 + lVar29 * -2;
              ppVar17 = ppVar17 + (pVar28 - 0x1f);
              lVar33 = lVar29;
              do {
                pVar45 = *ppVar17;
                pVar46 = ppVar17[2];
                pVar47 = ppVar17[4];
                pVar48 = ppVar17[6];
                pVar49 = ppVar17[8];
                pVar50 = ppVar17[10];
                pVar51 = ppVar17[0xc];
                pVar52 = ppVar17[0xe];
                pVar53 = ppVar17[0x10];
                pVar54 = ppVar17[0x12];
                pVar55 = ppVar17[0x14];
                pVar56 = ppVar17[0x16];
                pVar57 = ppVar17[0x18];
                pVar58 = ppVar17[0x1a];
                pVar59 = ppVar17[0x1c];
                pVar60 = ppVar17[0x1e];
                pVar61 = ppVar17[-0x20];
                pVar62 = ppVar17[-0x1e];
                pVar63 = ppVar17[-0x1c];
                pVar64 = ppVar17[-0x1a];
                pVar66 = ppVar17[-0x18];
                pVar68 = ppVar17[-0x16];
                pVar70 = ppVar17[-0x14];
                pVar72 = ppVar17[-0x12];
                pVar74 = ppVar17[-0x10];
                pVar76 = ppVar17[-0xe];
                pVar78 = ppVar17[-0xc];
                pVar80 = ppVar17[-10];
                pVar82 = ppVar17[-8];
                pVar84 = ppVar17[-6];
                pVar86 = ppVar17[-4];
                pVar88 = ppVar17[-2];
                lVar33 = lVar33 + -0x20;
                *ppVar17 = ppVar17[1];
                ppVar17[1] = pVar45;
                ppVar17[2] = ppVar17[3];
                ppVar17[3] = pVar46;
                ppVar17[4] = ppVar17[5];
                ppVar17[5] = pVar47;
                ppVar17[6] = ppVar17[7];
                ppVar17[7] = pVar48;
                ppVar17[8] = ppVar17[9];
                ppVar17[9] = pVar49;
                ppVar17[10] = ppVar17[0xb];
                ppVar17[0xb] = pVar50;
                ppVar17[0xc] = ppVar17[0xd];
                ppVar17[0xd] = pVar51;
                ppVar17[0xe] = ppVar17[0xf];
                ppVar17[0xf] = pVar52;
                ppVar17[0x10] = ppVar17[0x11];
                ppVar17[0x11] = pVar53;
                ppVar17[0x12] = ppVar17[0x13];
                ppVar17[0x13] = pVar54;
                ppVar17[0x14] = ppVar17[0x15];
                ppVar17[0x15] = pVar55;
                ppVar17[0x16] = ppVar17[0x17];
                ppVar17[0x17] = pVar56;
                ppVar17[0x18] = ppVar17[0x19];
                ppVar17[0x19] = pVar57;
                ppVar17[0x1a] = ppVar17[0x1b];
                ppVar17[0x1b] = pVar58;
                ppVar17[0x1c] = ppVar17[0x1d];
                ppVar17[0x1d] = pVar59;
                ppVar17[0x1e] = ppVar17[0x1f];
                ppVar17[0x1f] = pVar60;
                ppVar17[-0x20] = ppVar17[-0x1f];
                ppVar17[-0x1f] = pVar61;
                ppVar17[-0x1e] = ppVar17[-0x1d];
                ppVar17[-0x1d] = pVar62;
                ppVar17[-0x1c] = ppVar17[-0x1b];
                ppVar17[-0x1b] = pVar63;
                ppVar17[-0x1a] = ppVar17[-0x19];
                ppVar17[-0x19] = pVar64;
                ppVar17[-0x18] = ppVar17[-0x17];
                ppVar17[-0x17] = pVar66;
                ppVar17[-0x16] = ppVar17[-0x15];
                ppVar17[-0x15] = pVar68;
                ppVar17[-0x14] = ppVar17[-0x13];
                ppVar17[-0x13] = pVar70;
                ppVar17[-0x12] = ppVar17[-0x11];
                ppVar17[-0x11] = pVar72;
                ppVar17[-0x10] = ppVar17[-0xf];
                ppVar17[-0xf] = pVar74;
                ppVar17[-0xe] = ppVar17[-0xd];
                ppVar17[-0xd] = pVar76;
                ppVar17[-0xc] = ppVar17[-0xb];
                ppVar17[-0xb] = pVar78;
                ppVar17[-10] = ppVar17[-9];
                ppVar17[-9] = pVar80;
                ppVar17[-8] = ppVar17[-7];
                ppVar17[-7] = pVar82;
                ppVar17[-6] = ppVar17[-5];
                ppVar17[-5] = pVar84;
                ppVar17[-4] = ppVar17[-3];
                ppVar17[-3] = pVar86;
                ppVar17[-2] = ppVar17[-1];
                ppVar17[-1] = pVar88;
                ppVar17 = ppVar17 + -0x40;
              } while (lVar33 != 0);
              if ((uVar31 & 0x1f) == 0) goto LAB_0039d708;
            }
          }
          iVar16 = uVar31 - (int)lVar29;
          ppVar27 = ppVar27 + -1;
          do {
            pVar45 = *ppVar27;
            iVar16 = iVar16 + -1;
            *ppVar27 = ppVar27[-1];
            ppVar27[-1] = pVar45;
            ppVar27 = ppVar27 + -2;
          } while (iVar16 != 0);
        }
      }
      else {
                    /* Begin: lexical_block_13_0_3 - Disjoint
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_uint_32 i@[???] */
        if (uVar31 != 0) {
          uVar24 = (ulong)(uVar31 - 1) + 1;
          if (uVar24 < 0x10) {
            lVar29 = 0;
          }
          else {
            lVar29 = uVar24 - (uVar31 & 0xf);
            if (lVar29 != 0) {
              ppVar27 = ppVar27 + lVar29 * -4;
              ppVar17 = ppVar17 + (pVar28 - 0x3f);
              lVar33 = lVar29;
              do {
                pVar45 = *ppVar17;
                pVar61 = ppVar17[1];
                pVar46 = ppVar17[4];
                pVar62 = ppVar17[5];
                pVar47 = ppVar17[8];
                pVar63 = ppVar17[9];
                pVar48 = ppVar17[0xc];
                pVar64 = ppVar17[0xd];
                pVar49 = ppVar17[0x10];
                pVar66 = ppVar17[0x11];
                pVar50 = ppVar17[0x14];
                pVar68 = ppVar17[0x15];
                pVar51 = ppVar17[0x18];
                pVar70 = ppVar17[0x19];
                pVar52 = ppVar17[0x1c];
                pVar72 = ppVar17[0x1d];
                pVar53 = ppVar17[0x20];
                pVar74 = ppVar17[0x21];
                pVar54 = ppVar17[0x24];
                pVar76 = ppVar17[0x25];
                pVar55 = ppVar17[0x28];
                pVar78 = ppVar17[0x29];
                pVar56 = ppVar17[0x2c];
                pVar80 = ppVar17[0x2d];
                pVar57 = ppVar17[0x30];
                pVar82 = ppVar17[0x31];
                pVar58 = ppVar17[0x34];
                pVar84 = ppVar17[0x35];
                pVar59 = ppVar17[0x38];
                pVar86 = ppVar17[0x39];
                pVar60 = ppVar17[0x3c];
                pVar88 = ppVar17[0x3d];
                lVar33 = lVar33 + -0x10;
                *ppVar17 = ppVar17[2];
                ppVar17[1] = ppVar17[3];
                ppVar17[2] = pVar45;
                ppVar17[3] = pVar61;
                ppVar17[4] = ppVar17[6];
                ppVar17[5] = ppVar17[7];
                ppVar17[6] = pVar46;
                ppVar17[7] = pVar62;
                ppVar17[8] = ppVar17[10];
                ppVar17[9] = ppVar17[0xb];
                ppVar17[10] = pVar47;
                ppVar17[0xb] = pVar63;
                ppVar17[0xc] = ppVar17[0xe];
                ppVar17[0xd] = ppVar17[0xf];
                ppVar17[0xe] = pVar48;
                ppVar17[0xf] = pVar64;
                ppVar17[0x10] = ppVar17[0x12];
                ppVar17[0x11] = ppVar17[0x13];
                ppVar17[0x12] = pVar49;
                ppVar17[0x13] = pVar66;
                ppVar17[0x14] = ppVar17[0x16];
                ppVar17[0x15] = ppVar17[0x17];
                ppVar17[0x16] = pVar50;
                ppVar17[0x17] = pVar68;
                ppVar17[0x18] = ppVar17[0x1a];
                ppVar17[0x19] = ppVar17[0x1b];
                ppVar17[0x1a] = pVar51;
                ppVar17[0x1b] = pVar70;
                ppVar17[0x1c] = ppVar17[0x1e];
                ppVar17[0x1d] = ppVar17[0x1f];
                ppVar17[0x1e] = pVar52;
                ppVar17[0x1f] = pVar72;
                ppVar17[0x20] = ppVar17[0x22];
                ppVar17[0x21] = ppVar17[0x23];
                ppVar17[0x22] = pVar53;
                ppVar17[0x23] = pVar74;
                ppVar17[0x24] = ppVar17[0x26];
                ppVar17[0x25] = ppVar17[0x27];
                ppVar17[0x26] = pVar54;
                ppVar17[0x27] = pVar76;
                ppVar17[0x28] = ppVar17[0x2a];
                ppVar17[0x29] = ppVar17[0x2b];
                ppVar17[0x2a] = pVar55;
                ppVar17[0x2b] = pVar78;
                ppVar17[0x2c] = ppVar17[0x2e];
                ppVar17[0x2d] = ppVar17[0x2f];
                ppVar17[0x2e] = pVar56;
                ppVar17[0x2f] = pVar80;
                ppVar17[0x30] = ppVar17[0x32];
                ppVar17[0x31] = ppVar17[0x33];
                ppVar17[0x32] = pVar57;
                ppVar17[0x33] = pVar82;
                ppVar17[0x34] = ppVar17[0x36];
                ppVar17[0x35] = ppVar17[0x37];
                ppVar17[0x36] = pVar58;
                ppVar17[0x37] = pVar84;
                ppVar17[0x38] = ppVar17[0x3a];
                ppVar17[0x39] = ppVar17[0x3b];
                ppVar17[0x3a] = pVar59;
                ppVar17[0x3b] = pVar86;
                ppVar17[0x3c] = ppVar17[0x3e];
                ppVar17[0x3d] = ppVar17[0x3f];
                ppVar17[0x3e] = pVar60;
                ppVar17[0x3f] = pVar88;
                ppVar17 = ppVar17 + -0x40;
              } while (lVar33 != 0);
              if ((uVar31 & 0xf) == 0) goto LAB_0039d708;
            }
          }
          iVar16 = uVar31 - (int)lVar29;
          ppVar27 = ppVar27 + -2;
          do {
            uVar20 = *(undefined2 *)ppVar27;
            iVar16 = iVar16 + -1;
            *(undefined2 *)ppVar27 = *(undefined2 *)(ppVar27 + -2);
            *(undefined2 *)(ppVar27 + -2) = uVar20;
            ppVar27 = ppVar27 + -4;
          } while (iVar16 != 0);
        }
      }
    }
    else if (row_info->color_type == '\x06') {
      pVar28 = row_info->rowbytes;
      if (row_info->bit_depth == '\b') {
                    /* Begin: lexical_block_13_0_0 - Disjoint
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???] */
        if (uVar31 != 0) {
          uVar24 = (ulong)(uVar31 - 1) + 1;
          ppVar27 = ppVar17 + pVar28 + 1;
          if (uVar24 < 0x10) {
            lVar29 = 0;
          }
          else {
            lVar29 = uVar24 - (uVar31 & 0xf);
            if (lVar29 != 0) {
              ppVar27 = ppVar27 + lVar29 * -4;
              ppVar17 = ppVar17 + (pVar28 - 0x3f);
              lVar33 = lVar29;
              do {
                pVar45 = *ppVar17;
                pVar61 = ppVar17[1];
                pVar89 = ppVar17[2];
                pVar46 = ppVar17[4];
                pVar62 = ppVar17[5];
                pVar91 = ppVar17[6];
                pVar47 = ppVar17[8];
                pVar63 = ppVar17[9];
                pVar92 = ppVar17[10];
                pVar48 = ppVar17[0xc];
                pVar64 = ppVar17[0xd];
                pVar93 = ppVar17[0xe];
                pVar49 = ppVar17[0x10];
                pVar66 = ppVar17[0x11];
                pVar94 = ppVar17[0x12];
                pVar50 = ppVar17[0x14];
                pVar68 = ppVar17[0x15];
                pVar95 = ppVar17[0x16];
                pVar51 = ppVar17[0x18];
                pVar70 = ppVar17[0x19];
                pVar96 = ppVar17[0x1a];
                pVar52 = ppVar17[0x1c];
                pVar72 = ppVar17[0x1d];
                pVar97 = ppVar17[0x1e];
                pVar53 = ppVar17[0x20];
                pVar74 = ppVar17[0x21];
                pVar98 = ppVar17[0x22];
                pVar54 = ppVar17[0x24];
                pVar76 = ppVar17[0x25];
                pVar99 = ppVar17[0x26];
                pVar55 = ppVar17[0x28];
                pVar78 = ppVar17[0x29];
                pVar100 = ppVar17[0x2a];
                pVar56 = ppVar17[0x2c];
                pVar80 = ppVar17[0x2d];
                pVar101 = ppVar17[0x2e];
                pVar57 = ppVar17[0x30];
                pVar82 = ppVar17[0x31];
                pVar102 = ppVar17[0x32];
                pVar58 = ppVar17[0x34];
                pVar84 = ppVar17[0x35];
                pVar103 = ppVar17[0x36];
                pVar59 = ppVar17[0x38];
                pVar86 = ppVar17[0x39];
                pVar104 = ppVar17[0x3a];
                pVar60 = ppVar17[0x3c];
                pVar88 = ppVar17[0x3d];
                pVar105 = ppVar17[0x3e];
                lVar33 = lVar33 + -0x10;
                *ppVar17 = ppVar17[3];
                ppVar17[1] = pVar45;
                ppVar17[2] = pVar61;
                ppVar17[3] = pVar89;
                ppVar17[4] = ppVar17[7];
                ppVar17[5] = pVar46;
                ppVar17[6] = pVar62;
                ppVar17[7] = pVar91;
                ppVar17[8] = ppVar17[0xb];
                ppVar17[9] = pVar47;
                ppVar17[10] = pVar63;
                ppVar17[0xb] = pVar92;
                ppVar17[0xc] = ppVar17[0xf];
                ppVar17[0xd] = pVar48;
                ppVar17[0xe] = pVar64;
                ppVar17[0xf] = pVar93;
                ppVar17[0x10] = ppVar17[0x13];
                ppVar17[0x11] = pVar49;
                ppVar17[0x12] = pVar66;
                ppVar17[0x13] = pVar94;
                ppVar17[0x14] = ppVar17[0x17];
                ppVar17[0x15] = pVar50;
                ppVar17[0x16] = pVar68;
                ppVar17[0x17] = pVar95;
                ppVar17[0x18] = ppVar17[0x1b];
                ppVar17[0x19] = pVar51;
                ppVar17[0x1a] = pVar70;
                ppVar17[0x1b] = pVar96;
                ppVar17[0x1c] = ppVar17[0x1f];
                ppVar17[0x1d] = pVar52;
                ppVar17[0x1e] = pVar72;
                ppVar17[0x1f] = pVar97;
                ppVar17[0x20] = ppVar17[0x23];
                ppVar17[0x21] = pVar53;
                ppVar17[0x22] = pVar74;
                ppVar17[0x23] = pVar98;
                ppVar17[0x24] = ppVar17[0x27];
                ppVar17[0x25] = pVar54;
                ppVar17[0x26] = pVar76;
                ppVar17[0x27] = pVar99;
                ppVar17[0x28] = ppVar17[0x2b];
                ppVar17[0x29] = pVar55;
                ppVar17[0x2a] = pVar78;
                ppVar17[0x2b] = pVar100;
                ppVar17[0x2c] = ppVar17[0x2f];
                ppVar17[0x2d] = pVar56;
                ppVar17[0x2e] = pVar80;
                ppVar17[0x2f] = pVar101;
                ppVar17[0x30] = ppVar17[0x33];
                ppVar17[0x31] = pVar57;
                ppVar17[0x32] = pVar82;
                ppVar17[0x33] = pVar102;
                ppVar17[0x34] = ppVar17[0x37];
                ppVar17[0x35] = pVar58;
                ppVar17[0x36] = pVar84;
                ppVar17[0x37] = pVar103;
                ppVar17[0x38] = ppVar17[0x3b];
                ppVar17[0x39] = pVar59;
                ppVar17[0x3a] = pVar86;
                ppVar17[0x3b] = pVar104;
                ppVar17[0x3c] = ppVar17[0x3f];
                ppVar17[0x3d] = pVar60;
                ppVar17[0x3e] = pVar88;
                ppVar17[0x3f] = pVar105;
                ppVar17 = ppVar17 + -0x40;
              } while (lVar33 != 0);
              if ((uVar31 & 0xf) == 0) goto LAB_0039d708;
            }
          }
          ppVar27 = ppVar27 + -2;
          iVar16 = uVar31 - (int)lVar29;
          do {
            pVar45 = ppVar27[1];
            iVar16 = iVar16 + -1;
            ppVar27[1] = *ppVar27;
            *ppVar27 = ppVar27[-1];
            ppVar27[-1] = ppVar27[-2];
            ppVar27[-2] = pVar45;
            ppVar27 = ppVar27 + -4;
          } while (iVar16 != 0);
        }
      }
      else {
                    /* Begin: lexical_block_13_0_1
                       Unresolved local var: png_bytep sp@[???]
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_uint_32 i@[???] */
        if (uVar31 != 0) {
          ppVar17 = ppVar17 + (pVar28 - 3);
          do {
            uVar31 = uVar31 - 1;
            *(undefined4 *)ppVar17 = *(undefined4 *)(ppVar17 + -2);
            *(undefined2 *)(ppVar17 + -2) = *(undefined2 *)(ppVar17 + -4);
            *(undefined2 *)(ppVar17 + -4) = *(undefined2 *)(ppVar17 + 2);
            ppVar17 = ppVar17 + -8;
          } while (uVar31 != 0);
        }
      }
    }
  }
LAB_0039d708:
  uVar31 = png_ptr->transformations;
  if ((uVar31 >> 4 & 1) != 0) {
    png_do_swap(row_info,png_ptr->row_buf + 1);
    uVar31 = png_ptr->transformations;
  }
  if ((uVar31 >> 0x14 & 1) != 0) {
    if (png_ptr->read_user_transform_fn != (png_user_transform_ptr)0x0) {
      (*png_ptr->read_user_transform_fn)(png_ptr,row_info,png_ptr->row_buf + 1);
    }
    if (png_ptr->user_transform_depth != '\0') {
      row_info->bit_depth = png_ptr->user_transform_depth;
    }
    pVar45 = png_ptr->user_transform_channels;
    if (pVar45 == '\0') {
      pVar45 = row_info->channels;
    }
    else {
      row_info->channels = pVar45;
    }
    bVar44 = pVar45 * row_info->bit_depth;
    row_info->pixel_depth = bVar44;
    if ((bVar44 & 0xf8) < 8) {
      pVar28 = (ulong)bVar44 * (ulong)row_info->width + 7 >> 3;
    }
    else {
      pVar28 = (ulong)(bVar44 >> 3) * (ulong)row_info->width;
    }
    row_info->rowbytes = pVar28;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39b068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x39b068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x39b070` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x39b070` | **CBRANCH** | `` | `(ram, 0x39d7b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x39b074` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x39b074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x39b07c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0x4040, 4)` | Bitwise AND |
| 7 | `0x39b080` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x4000, 4)` | Integer equality comparison (==) |
| 8 | `0x39b084` | **CBRANCH** | `` | `(ram, 0x39d7c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x39b088` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x39b088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x39b08c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x39b08c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 13 | `0x39b08c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x39b08c` | **CBRANCH** | `` | `(ram, 0x39b314, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x39b090` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x39b090` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x39b094` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 18 | `0x39b098` | **CBRANCH** | `` | `(ram, 0x39b11c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x39b09c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x39b09c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x39b0a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x39b0a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x288, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x39b0a4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x39b0a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x39b0a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x39b0a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x39b0ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a55, 8)` | Load value from memory address |
| 28 | `0x39b0ac` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x39b0ac` | **PTRSUB** | `(unique, 0x10001a55, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x39b0b8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 31 | `0x39b0b8` | **CBRANCH** | `` | `(ram, 0x39b138, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x39b0bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 33 | `0x39b0c0` | **CBRANCH** | `` | `(ram, 0x39b1e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x39b0c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 35 | `0x39b0c8` | **CBRANCH** | `` | `(ram, 0x39b238, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x39b0cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 37 | `0x39b0d0` | **CBRANCH** | `` | `(ram, 0x39b288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x39b0d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x39b0d4` | **CBRANCH** | `` | `(ram, 0x39b288, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x39b0d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 41 | `0x39b0dc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x39b0dc` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x39b0e0` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100012f8, 4), (const, 0x2, 4)` | Left bit shift |
| 44 | `0x39b0e0` | **INT_AND** | `(unique, 0x100012f8, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 45 | `0x39b0e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x10001a5d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x39b0e4` | **INT_ADD** | `(unique, 0x10001a5d, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x39b0e8` | **COPY** | `(unique, 0x1000317b, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 48 | `0x39b0e8` | **COPY** | `(unique, 0x100031d3, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 49 | `0x39b0ec` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000317b, 8), (unique, 0x10003183, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x39b0ec` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100031d3, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x39b0ec` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x7f400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x39b0f0` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x39b0f0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 54 | `0x39b0f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x4, 4)` | Integer addition |
| 55 | `0x39b0f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 56 | `0x39b0fc` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4078, 4), (const, 0x1f, 4)` | Bitwise AND |
| 57 | `0x39b0fc` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x39b0fc` | **INT_RIGHT** | `(unique, 0x100011dc, 1)` | `(unique, 0x49f00, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 59 | `0x39b100` | **INT_AND** | `(unique, 0x74900, 1)` | `(unique, 0x100011dc, 1), (const, 0xf, 1)` | Bitwise AND |
| 60 | `0x39b104` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x39b104` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002f2b, 8), (unique, 0x10002f33, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x39b104` | **COPY** | `(unique, 0x10002f2b, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 63 | `0x39b104` | **COPY** | `(unique, 0x10002f33, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 64 | `0x39b108` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x39b108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 66 | `0x39b10c` | **INT_SUB** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer subtraction |
| 67 | `0x39b110` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x39b110` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x39b110` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002eab, 4), (unique, 0x10002eaf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x39b110` | **COPY** | `(unique, 0x10002eab, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 71 | `0x39b110` | **COPY** | `(unique, 0x10002eaf, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 72 | `0x39b114` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4080, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 73 | `0x39b114` | **CBRANCH** | `` | `(ram, 0x39b0ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x39b114` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x39b114` | **COPY** | `(unique, 0x10003183, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 76 | `0x39b11c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x39b120` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x39b120` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 79 | `0x39b120` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x39b120` | **CBRANCH** | `` | `(ram, 0x39b1d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x39b124` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 82 | `0x39b124` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x39b128` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 84 | `0x39b128` | **CBRANCH** | `` | `(ram, 0x39b1d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x39b12c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x39b134` | **BRANCH** | `` | `(ram, 0x39b1dc, 1)` | Unconditional jump to target address |
| 87 | `0x39b138` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 88 | `0x39b13c` | **CBRANCH** | `` | `(ram, 0x39b314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x39b140` | **INT_EQUAL** | `(unique, 0x100019a2, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 90 | `0x39b140` | **CBRANCH** | `` | `(ram, 0x39b29c, 1), (unique, 0x100019a2, 1)` | Conditional branch based on boolean condition |
| 91 | `0x39b144` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x39b144` | **CBRANCH** | `` | `(ram, 0x39b1b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x39b148` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 94 | `0x39b14c` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x39b154` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x39b154` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 97 | `0x39b154` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x39b154` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x39b154` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4050, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x39b158` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4078, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 101 | `0x39b158` | **INT_ZEXT** | `(register, 0x4078, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x39b15c` | **CBRANCH** | `` | `(ram, 0x39b168, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 103 | `0x39b160` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x39b160` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 105 | `0x39b164` | **BRANCH** | `` | `(ram, 0x39b16c, 1)` | Unconditional jump to target address |
| 106 | `0x39b168` | **COPY** | `(register, 0x4078, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 107 | `0x39b16c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x4078, 1)` | Store value to memory address |
| 108 | `0x39b16c` | **MULTIEQUAL** | `(register, 0x4078, 1)` | `(unique, 0x4a300, 1), (register, 0x4078, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x39b170` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x39b170` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 111 | `0x39b170` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x39b17c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x39b17c` | **PTRADD** | `(unique, 0x10001aa5, 8)` | `(register, 0x4048, 8), (register, 0x4078, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x39b17c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001aa5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x39b180` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x39b180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 117 | `0x39b184` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x39b184` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 119 | `0x39b184` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x39b190` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x39b190` | **PTRADD** | `(unique, 0x10001abd, 8)` | `(register, 0x4048, 8), (register, 0x4078, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x39b190` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001abd, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x39b194` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x39b194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 125 | `0x39b198` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x39b198` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 127 | `0x39b198` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x39b19c` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer subtraction |
| 129 | `0x39b1a4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0x10001ad5, 8)` | Load value from memory address |
| 130 | `0x39b1a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4078, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x39b1a4` | **PTRSUB** | `(unique, 0x10001ad5, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x39b1a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x39b1a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 134 | `0x39b1ac` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x39b1b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x39b1b0` | **CBRANCH** | `` | `(ram, 0x39b154, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 137 | `0x39b1b0` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 138 | `0x39b1bc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 139 | `0x39b1bc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 140 | `0x39b1c0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 141 | `0x39b1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 142 | `0x39b1c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x39b1c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1)` | Store value to memory address |
| 144 | `0x39b1c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x39b1cc` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 146 | `0x39b1d0` | **BRANCH** | `` | `(ram, 0x39b308, 1)` | Unconditional jump to target address |
| 147 | `0x39b1d8` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 148 | `0x39b1dc` | **CALL** | `` | `(ram, 0x39d7e4, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 149 | `0x39b1dc` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x39b1dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x39b1dc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x39b1e0` | **BRANCH** | `` | `(ram, 0x39b314, 1)` | Unconditional jump to target address |
| 153 | `0x39b1e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 154 | `0x39b1e4` | **CBRANCH** | `` | `(ram, 0x39b288, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 155 | `0x39b1e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer addition |
| 156 | `0x39b1ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 157 | `0x39b1f0` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x22f00, 4)` | Bitwise NOT (one's complement) |
| 158 | `0x39b1f4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 159 | `0x39b1f4` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 160 | `0x39b1f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x7, 4)` | Bitwise AND |
| 161 | `0x39b1fc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x10001a6d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x39b1fc` | **INT_ADD** | `(unique, 0x10001a6d, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 163 | `0x39b204` | **COPY** | `(unique, 0x100031bb, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 164 | `0x39b204` | **COPY** | `(unique, 0x100031db, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 165 | `0x39b204` | **COPY** | `(unique, 0x100031e3, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 166 | `0x39b208` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100031bb, 8), (unique, 0x100031c3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x39b208` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100031db, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x39b208` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x100031e3, 4), (unique, 0x100031e7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x39b20c` | **PTRADD** | `(register, 0x4090, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x39b20c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 171 | `0x39b210` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4070, 4), (const, 0x1f, 4)` | Bitwise AND |
| 172 | `0x39b210` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 173 | `0x39b210` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 174 | `0x39b214` | **INT_AND** | `(unique, 0x7e800, 4)` | `(unique, 0x4f200, 4), (register, 0x4000, 4)` | Bitwise AND |
| 175 | `0x39b214` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 176 | `0x39b214` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 177 | `0x39b21c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 178 | `0x39b220` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4088, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x39b220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x108, 1)` | Store value to memory address |
| 180 | `0x39b224` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x39b224` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002f4b, 8), (unique, 0x10002f53, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x39b224` | **COPY** | `(unique, 0x10002f4b, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 183 | `0x39b224` | **COPY** | `(unique, 0x10002f53, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 184 | `0x39b228` | **INT_SUB** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer subtraction |
| 185 | `0x39b22c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 186 | `0x39b22c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x39b22c` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 188 | `0x39b22c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x39b230` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4088, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 190 | `0x39b230` | **CBRANCH** | `` | `(ram, 0x39b208, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 191 | `0x39b230` | **SUBPIECE** | `(register, 0x4088, 4)` | `(register, 0x4088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x39b230` | **COPY** | `(unique, 0x100031c3, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 193 | `0x39b230` | **COPY** | `(unique, 0x100031e7, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 194 | `0x39b238` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 195 | `0x39b238` | **CBRANCH** | `` | `(ram, 0x39b288, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 196 | `0x39b23c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer multiplication |
| 197 | `0x39b240` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 198 | `0x39b244` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x6, 4)` | Integer addition |
| 199 | `0x39b248` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 200 | `0x39b248` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 201 | `0x39b24c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x22f00, 4)` | Bitwise NOT (one's complement) |
| 202 | `0x39b250` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x6, 4)` | Bitwise AND |
| 203 | `0x39b254` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x10001a75, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x39b254` | **INT_ADD** | `(unique, 0x10001a75, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 205 | `0x39b258` | **COPY** | `(unique, 0x1000318b, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 206 | `0x39b258` | **COPY** | `(unique, 0x100031b3, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 207 | `0x39b25c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000318b, 8), (unique, 0x10003193, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x39b25c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100031b3, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x39b25c` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x24300, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x39b260` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x39b260` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 212 | `0x39b264` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4080, 4), (const, 0x2, 4)` | Integer addition |
| 213 | `0x39b268` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 214 | `0x39b26c` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4080, 4), (const, 0x1f, 4)` | Bitwise AND |
| 215 | `0x39b26c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 216 | `0x39b26c` | **INT_RIGHT** | `(unique, 0x100011f5, 1)` | `(unique, 0x49f00, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 217 | `0x39b270` | **INT_AND** | `(unique, 0x74900, 1)` | `(unique, 0x100011f5, 1), (const, 0x3, 1)` | Bitwise AND |
| 218 | `0x39b274` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x39b274` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002f3b, 8), (unique, 0x10002f43, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x39b274` | **COPY** | `(unique, 0x10002f3b, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 221 | `0x39b274` | **COPY** | `(unique, 0x10002f43, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 222 | `0x39b278` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x39b278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 224 | `0x39b27c` | **INT_SUB** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer subtraction |
| 225 | `0x39b280` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 226 | `0x39b280` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x39b280` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002eb3, 4), (unique, 0x10002eb7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x39b280` | **COPY** | `(unique, 0x10002eb3, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 229 | `0x39b280` | **COPY** | `(unique, 0x10002eb7, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 230 | `0x39b284` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 231 | `0x39b284` | **CBRANCH** | `` | `(ram, 0x39b25c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 232 | `0x39b284` | **SUBPIECE** | `(register, 0x4078, 4)` | `(register, 0x4078, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 233 | `0x39b284` | **COPY** | `(unique, 0x10003193, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 234 | `0x39b28c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 235 | `0x39b28c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x39b290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 237 | `0x39b290` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x39b294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 239 | `0x39b294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x39b29c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10001300, 4)` | Zero-extend integer to a larger bit-width |
| 241 | `0x39b29c` | **INT_MULT** | `(unique, 0x10001300, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 242 | `0x39b2a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 243 | `0x39b2a0` | **CBRANCH** | `` | `(ram, 0x39b2f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 244 | `0x39b2a8` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x39b2ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x39b2ac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 247 | `0x39b2ac` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 248 | `0x39b2ac` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x39b2ac` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x39b2b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 251 | `0x39b2b8` | **PTRADD** | `(unique, 0x10001b15, 8)` | `(register, 0x4048, 8), (register, 0x4068, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x39b2b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001b15, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x39b2bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 254 | `0x39b2c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x39b2c0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 256 | `0x39b2c0` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 257 | `0x39b2cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 258 | `0x39b2cc` | **PTRADD** | `(unique, 0x10001b2d, 8)` | `(register, 0x4048, 8), (register, 0x4068, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x39b2cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001b2d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x39b2d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x39b2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 262 | `0x39b2d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x39b2d4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 264 | `0x39b2d4` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 265 | `0x39b2d8` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 266 | `0x39b2e0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0x10001b45, 8)` | Load value from memory address |
| 267 | `0x39b2e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4068, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x39b2e0` | **PTRSUB** | `(unique, 0x10001b45, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x39b2e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x39b2e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 271 | `0x39b2e8` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x39b2ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 273 | `0x39b2ec` | **CBRANCH** | `` | `(ram, 0x39b2ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 274 | `0x39b2ec` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 275 | `0x39b2f8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 276 | `0x39b2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 277 | `0x39b2fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x39b300` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 279 | `0x39b304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x18, 1)` | Store value to memory address |
| 280 | `0x39b304` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x39b308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 282 | `0x39b308` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x39b308` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x39b308` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x39b308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x39b30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 287 | `0x39b30c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x39b310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 289 | `0x39b310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x39b314` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 291 | `0x39b314` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x39b314` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x39b314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x39b320` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0x40080, 4)` | Bitwise AND |
| 295 | `0x39b324` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x40000, 4)` | Integer equality comparison (==) |
| 296 | `0x39b328` | **CBRANCH** | `` | `(ram, 0x39b354, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 297 | `0x39b32c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 298 | `0x39b32c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x39b330` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 300 | `0x39b334` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 301 | `0x39b338` | **CBRANCH** | `` | `(ram, 0x39b354, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 302 | `0x39b33c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 303 | `0x39b33c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x39b348` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x39b34c` | **CALL** | `` | `(ram, 0x31bd60, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 306 | `0x39b34c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x39b34c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x39b350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 309 | `0x39b350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x39b354` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x600000, 4)` | Bitwise AND |
| 311 | `0x39b354` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x39b354` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x39b354` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x39b358` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 315 | `0x39b358` | **CBRANCH** | `` | `(ram, 0x39b6f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 316 | `0x39b35c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 317 | `0x39b35c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x39b360` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 319 | `0x39b364` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 320 | `0x39b368` | **CBRANCH** | `` | `(ram, 0x39b6f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 321 | `0x39b36c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 322 | `0x39b36c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x39b370` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 324 | `0x39b370` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40a, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x39b374` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 326 | `0x39b374` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40c, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x39b378` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 328 | `0x39b378` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x39b37c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bbd, 8)` | Load value from memory address |
| 330 | `0x39b37c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 331 | `0x39b37c` | **PTRSUB** | `(unique, 0x10001bbd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x39b384` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x39b388` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x8000, 4), (register, 0x4058, 4)` | Integer subtraction |
| 334 | `0x39b388` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 335 | `0x39b38c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 336 | `0x39b390` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (register, 0x4060, 4)` | Integer subtraction |
| 337 | `0x39b390` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 338 | `0x39b394` | **CBRANCH** | `` | `(ram, 0x39b444, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 339 | `0x39b394` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 340 | `0x39b394` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 341 | `0x39b398` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 342 | `0x39b398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x39b39c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 344 | `0x39b39c` | **CBRANCH** | `` | `(ram, 0x39b554, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 345 | `0x39b3a0` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 346 | `0x39b3a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x39b3a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 348 | `0x39b3a4` | **CBRANCH** | `` | `(ram, 0x39b554, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 349 | `0x39b3a8` | **COPY** | `(unique, 0x100018fb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 350 | `0x39b3ac` | **INT_NOTEQUAL** | `(unique, 0x100029ff, 1)` | `(unique, 0x100029eb, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 351 | `0x39b3ac` | **CBRANCH** | `` | `(ram, 0x39b670, 1), (unique, 0x100029ff, 1)` | Conditional branch based on boolean condition |
| 352 | `0x39b3ac` | **MULTIEQUAL** | `(unique, 0x100029eb, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x39b3ac` | **MULTIEQUAL** | `(unique, 0x100029ef, 8)` | `(unique, 0x1000329f, 8), (unique, 0x100032a7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x39b3ac` | **MULTIEQUAL** | `(unique, 0x100029f7, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x39b3ac` | **MULTIEQUAL** | `(unique, 0x10002a00, 1)` | `(unique, 0x100018fb, 1), (unique, 0x100018f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x39b3ac` | **COPY** | `(unique, 0x1000329f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 357 | `0x39b3b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100029f7, 8)` | Load value from memory address |
| 358 | `0x39b3b8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 359 | `0x39b3b8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 360 | `0x39b3bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100029f7, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x39b3bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 362 | `0x39b3bc` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 363 | `0x39b3c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100029f7, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x39b3c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 365 | `0x39b3c0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 366 | `0x39b3c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 367 | `0x39b3c8` | **CBRANCH** | `` | `(ram, 0x39b3e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 368 | `0x39b3cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 369 | `0x39b3d0` | **CBRANCH** | `` | `(ram, 0x39b3e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 370 | `0x39b3d4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x39b3d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x39b3d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 373 | `0x39b3d8` | **CBRANCH** | `` | `(ram, 0x39b410, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 374 | `0x39b3dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x39b3e0` | **BRANCH** | `` | `(ram, 0x39b40c, 1)` | Unconditional jump to target address |
| 376 | `0x39b3e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4080, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x39b3e4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 378 | `0x39b3e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4080, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x39b3e8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 380 | `0x39b3ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4080, 8), (register, 0x4008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x39b3ec` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 382 | `0x39b3f0` | **COPY** | `(unique, 0x100018f9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 383 | `0x39b3f4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4010, 4), (register, 0x4060, 4)` | Integer multiplication |
| 384 | `0x39b3f4` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 385 | `0x39b3f8` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4000, 4), (register, 0x4058, 4)` | Integer multiplication |
| 386 | `0x39b3f8` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 387 | `0x39b3f8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 388 | `0x39b3fc` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x79a00, 4), (register, 0x4008, 4)` | Integer multiplication |
| 389 | `0x39b3fc` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51400, 4), (unique, 0x51200, 4)` | Integer addition |
| 390 | `0x39b3fc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 391 | `0x39b400` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x51400, 4), (const, 0x4000, 4)` | Integer addition |
| 392 | `0x39b404` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 393 | `0x39b404` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 394 | `0x39b408` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x39b40c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 396 | `0x39b40c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x39b40c` | **MULTIEQUAL** | `(unique, 0x100018f8, 1)` | `(unique, 0x10002a00, 1), (unique, 0x100018f9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x39b410` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x39b410` | **MULTIEQUAL** | `(unique, 0x100018f7, 1)` | `(unique, 0x10002a00, 1), (unique, 0x100018f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x39b414` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x100029ef, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x39b414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029ef, 8), (register, 0x4000, 1)` | Store value to memory address |
| 402 | `0x39b418` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000596, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 403 | `0x39b418` | **CBRANCH** | `` | `(ram, 0x39b430, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 404 | `0x39b418` | **INT_RIGHT** | `(unique, 0x10000595, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 405 | `0x39b418` | **INT_AND** | `(unique, 0x10000596, 1)` | `(unique, 0x10000595, 1), (const, 0x1, 1)` | Bitwise AND |
| 406 | `0x39b41c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100029f7, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x39b41c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 408 | `0x39b420` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100029f7, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x39b424` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100029ef, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x39b428` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100029ef, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x39b428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 412 | `0x39b42c` | **BRANCH** | `` | `(ram, 0x39b434, 1)` | Unconditional jump to target address |
| 413 | `0x39b430` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100029f7, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x39b434` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x39b434` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x39b438` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x100029eb, 4), (const, 0x1, 4)` | Integer subtraction |
| 417 | `0x39b43c` | **COPY** | `(unique, 0x100032a7, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 418 | `0x39b444` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 419 | `0x39b444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x39b448` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 421 | `0x39b448` | **CBRANCH** | `` | `(ram, 0x39b5c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 422 | `0x39b44c` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 423 | `0x39b44c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x39b450` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 425 | `0x39b450` | **CBRANCH** | `` | `(ram, 0x39b5c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 426 | `0x39b454` | **COPY** | `(unique, 0x100018f2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 427 | `0x39b458` | **INT_NOTEQUAL** | `(unique, 0x100029cf, 1)` | `(unique, 0x10002a73, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 428 | `0x39b458` | **CBRANCH** | `` | `(ram, 0x39b670, 1), (unique, 0x100029cf, 1)` | Conditional branch based on boolean condition |
| 429 | `0x39b458` | **MULTIEQUAL** | `(unique, 0x100029b7, 8)` | `(unique, 0x1000326f, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x39b458` | **MULTIEQUAL** | `(unique, 0x100029bf, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x39b458` | **MULTIEQUAL** | `(unique, 0x100029c7, 8)` | `(unique, 0x10003277, 8), (unique, 0x1000327f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x39b458` | **MULTIEQUAL** | `(unique, 0x100029d0, 1)` | `(unique, 0x100018f2, 1), (unique, 0x100018ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x39b458` | **MULTIEQUAL** | `(unique, 0x10002a73, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x39b458` | **COPY** | `(unique, 0x1000326f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 435 | `0x39b458` | **COPY** | `(unique, 0x10003277, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 436 | `0x39b464` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100029bf, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x39b464` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 438 | `0x39b468` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100029bf, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x39b468` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 440 | `0x39b46c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100029bf, 8)` | Load value from memory address |
| 441 | `0x39b46c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 442 | `0x39b46c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 443 | `0x39b470` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100029bf, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x39b470` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 445 | `0x39b470` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 446 | `0x39b474` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100029bf, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x39b474` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 448 | `0x39b474` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 449 | `0x39b478` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100029bf, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x39b478` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 451 | `0x39b484` | **PIECE** | `(unique, 0x100014f3, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 452 | `0x39b488` | **PIECE** | `(unique, 0x100014f5, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 453 | `0x39b48c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100014f3, 2), (unique, 0x100014f5, 2)` | Integer equality comparison (==) |
| 454 | `0x39b490` | **CBRANCH** | `` | `(ram, 0x39b4c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 455 | `0x39b490` | **INT_ZEXT** | `(register, 0x4008, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 456 | `0x39b498` | **PIECE** | `(unique, 0x28400, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 457 | `0x39b49c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100014f3, 2), (unique, 0x28400, 2)` | Integer equality comparison (==) |
| 458 | `0x39b4a0` | **CBRANCH** | `` | `(ram, 0x39b4c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 459 | `0x39b4a4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 460 | `0x39b4a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e8, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x39b4a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 462 | `0x39b4a8` | **CBRANCH** | `` | `(ram, 0x39b514, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 463 | `0x39b4ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 464 | `0x39b4ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2d8, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x39b4b0` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 466 | `0x39b4b0` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 467 | `0x39b4b0` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x1000120e, 1)` | Zero-extend integer to a larger bit-width |
| 468 | `0x39b4b0` | **INT_RIGHT** | `(unique, 0x1000120e, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 469 | `0x39b4b4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100032e0, 4)` | Sign-extend integer to a larger bit-width |
| 470 | `0x39b4b4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 471 | `0x39b4b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x39b4b4` | **CAST** | `(unique, 0x100032e0, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 473 | `0x39b4b8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 474 | `0x39b4b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x39b4bc` | **BRANCH** | `` | `(ram, 0x39b510, 1)` | Unconditional jump to target address |
| 476 | `0x39b4c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 477 | `0x39b4c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2d8, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x39b4c4` | **COPY** | `(unique, 0x100018f0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 479 | `0x39b4c8` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 480 | `0x39b4c8` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 481 | `0x39b4c8` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x1000120f, 1)` | Zero-extend integer to a larger bit-width |
| 482 | `0x39b4c8` | **INT_RIGHT** | `(unique, 0x1000120f, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 483 | `0x39b4cc` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 484 | `0x39b4cc` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 485 | `0x39b4cc` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10001210, 1)` | Zero-extend integer to a larger bit-width |
| 486 | `0x39b4cc` | **INT_RIGHT** | `(unique, 0x10001210, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 487 | `0x39b4d0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100032d0, 4)` | Sign-extend integer to a larger bit-width |
| 488 | `0x39b4d0` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 489 | `0x39b4d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x39b4d0` | **CAST** | `(unique, 0x100032d0, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 491 | `0x39b4d4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100032d4, 4)` | Sign-extend integer to a larger bit-width |
| 492 | `0x39b4d4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 493 | `0x39b4d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x39b4d4` | **CAST** | `(unique, 0x100032d4, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 495 | `0x39b4d8` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 496 | `0x39b4d8` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 497 | `0x39b4d8` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10001211, 1)` | Zero-extend integer to a larger bit-width |
| 498 | `0x39b4d8` | **INT_RIGHT** | `(unique, 0x10001211, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 499 | `0x39b4dc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100032d8, 4)` | Sign-extend integer to a larger bit-width |
| 500 | `0x39b4dc` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 501 | `0x39b4dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x39b4dc` | **CAST** | `(unique, 0x100032d8, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 503 | `0x39b4e0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 504 | `0x39b4e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4020, 8), (register, 0x4010, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x39b4e4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 506 | `0x39b4e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x39b4e8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 508 | `0x39b4e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x4018, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x39b4ec` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4010, 4), (register, 0x4060, 4)` | Integer multiplication |
| 510 | `0x39b4ec` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 511 | `0x39b4f0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4000, 4), (register, 0x4058, 4)` | Integer multiplication |
| 512 | `0x39b4f0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 513 | `0x39b4f0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 514 | `0x39b4f4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x79a00, 4), (register, 0x4008, 4)` | Integer multiplication |
| 515 | `0x39b4f4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51400, 4), (unique, 0x51200, 4)` | Integer addition |
| 516 | `0x39b4f4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 517 | `0x39b4f8` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x51400, 4), (const, 0x4000, 4)` | Integer addition |
| 518 | `0x39b4fc` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23300, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 519 | `0x39b4fc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 520 | `0x39b500` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 521 | `0x39b500` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 522 | `0x39b500` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x81f00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 523 | `0x39b504` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100032dc, 4)` | Sign-extend integer to a larger bit-width |
| 524 | `0x39b504` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 525 | `0x39b504` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4080, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x39b504` | **CAST** | `(unique, 0x100032dc, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 527 | `0x39b508` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23300, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 528 | `0x39b508` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 529 | `0x39b50c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 530 | `0x39b50c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 531 | `0x39b50c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x39b510` | **MULTIEQUAL** | `(unique, 0x4a900, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x39b510` | **SUBPIECE** | `(unique, 0x1000149d, 1)` | `(unique, 0x10002d45, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 534 | `0x39b510` | **MULTIEQUAL** | `(unique, 0x100018ef, 1)` | `(unique, 0x100029d0, 1), (unique, 0x100018f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x39b510` | **INT_RIGHT** | `(unique, 0x10002d45, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 536 | `0x39b514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029c7, 8), (register, 0x4000, 1)` | Store value to memory address |
| 537 | `0x39b514` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x4a100, 1), (unique, 0x1000149d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x39b514` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (unique, 0x4a900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x39b514` | **MULTIEQUAL** | `(unique, 0x100018ee, 1)` | `(unique, 0x100029d0, 1), (unique, 0x100018ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x39b518` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100029c7, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x39b518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 542 | `0x39b518` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 543 | `0x39b51c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005c0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 544 | `0x39b51c` | **CBRANCH** | `` | `(ram, 0x39b540, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 545 | `0x39b51c` | **INT_RIGHT** | `(unique, 0x100005bf, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 546 | `0x39b51c` | **INT_AND** | `(unique, 0x100005c0, 1)` | `(unique, 0x100005bf, 1), (const, 0x1, 1)` | Bitwise AND |
| 547 | `0x39b520` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100029bf, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x39b520` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 549 | `0x39b524` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100029c7, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x39b528` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100029c7, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x39b528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 552 | `0x39b52c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100029bf, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x39b52c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 554 | `0x39b530` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100029bf, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x39b534` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100029c7, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x39b534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 557 | `0x39b53c` | **BRANCH** | `` | `(ram, 0x39b548, 1)` | Unconditional jump to target address |
| 558 | `0x39b540` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100029bf, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x39b544` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100029c7, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x39b548` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4088, 4), (const, 0x1, 4)` | Integer subtraction |
| 561 | `0x39b548` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 562 | `0x39b548` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x39b548` | **SUBPIECE** | `(register, 0x4088, 4)` | `(unique, 0x100029b7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 564 | `0x39b548` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x39b54c` | **COPY** | `(unique, 0x1000327f, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 566 | `0x39b554` | **COPY** | `(unique, 0x100018f6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 567 | `0x39b558` | **INT_NOTEQUAL** | `(unique, 0x100029e9, 1)` | `(unique, 0x10002a77, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 568 | `0x39b558` | **CBRANCH** | `` | `(ram, 0x39b670, 1), (unique, 0x100029e9, 1)` | Conditional branch based on boolean condition |
| 569 | `0x39b558` | **MULTIEQUAL** | `(unique, 0x100029d1, 8)` | `(unique, 0x10003287, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x39b558` | **MULTIEQUAL** | `(unique, 0x100029d9, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x39b558` | **MULTIEQUAL** | `(unique, 0x100029e1, 8)` | `(unique, 0x1000328f, 8), (unique, 0x10003297, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x39b558` | **MULTIEQUAL** | `(unique, 0x100029ea, 1)` | `(unique, 0x100018f6, 1), (unique, 0x100018f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x39b558` | **MULTIEQUAL** | `(unique, 0x10002a77, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x39b558` | **COPY** | `(unique, 0x10003287, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 575 | `0x39b558` | **COPY** | `(unique, 0x1000328f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 576 | `0x39b564` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100029d9, 8)` | Load value from memory address |
| 577 | `0x39b568` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100029d9, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x39b568` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 579 | `0x39b56c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100029d9, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x39b56c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 581 | `0x39b570` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 4), (register, 0x4090, 4)` | Integer inequality comparison (!=) |
| 582 | `0x39b570` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 583 | `0x39b570` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 584 | `0x39b574` | **CBRANCH** | `` | `(ram, 0x39b580, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 585 | `0x39b574` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 586 | `0x39b578` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 587 | `0x39b57c` | **CBRANCH** | `` | `(ram, 0x39b594, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 588 | `0x39b580` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4088, 4), (register, 0x4058, 4)` | Integer multiplication |
| 589 | `0x39b580` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 590 | `0x39b584` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4090, 4), (register, 0x4060, 4)` | Integer multiplication |
| 591 | `0x39b584` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 592 | `0x39b588` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x79a00, 4), (register, 0x4000, 4)` | Integer multiplication |
| 593 | `0x39b588` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51400, 4), (unique, 0x51200, 4)` | Integer addition |
| 594 | `0x39b58c` | **COPY** | `(unique, 0x100018f4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 595 | `0x39b590` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x51400, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 596 | `0x39b590` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 597 | `0x39b594` | **MULTIEQUAL** | `(register, 0x4088, 1)` | `(unique, 0x4a100, 1), (unique, 0x50c00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x39b594` | **MULTIEQUAL** | `(unique, 0x100018f3, 1)` | `(unique, 0x100029ea, 1), (unique, 0x100018f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x39b598` | **PTRADD** | `(register, 0x4090, 8)` | `(unique, 0x100029e1, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x39b598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029e1, 8), (register, 0x4088, 1)` | Store value to memory address |
| 601 | `0x39b59c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005ce, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 602 | `0x39b59c` | **CBRANCH** | `` | `(ram, 0x39b5b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 603 | `0x39b59c` | **INT_RIGHT** | `(unique, 0x100005cd, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 604 | `0x39b59c` | **INT_AND** | `(unique, 0x100005ce, 1)` | `(unique, 0x100005cd, 1), (const, 0x1, 1)` | Bitwise AND |
| 605 | `0x39b5a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100029d9, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 606 | `0x39b5a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 607 | `0x39b5a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100029d9, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x39b5a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100029e1, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x39b5ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100029e1, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x39b5ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 611 | `0x39b5b0` | **BRANCH** | `` | `(ram, 0x39b5b8, 1)` | Unconditional jump to target address |
| 612 | `0x39b5b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100029d9, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x39b5b8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x39b5b8` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x23700, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x39b5bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer subtraction |
| 616 | `0x39b5bc` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 617 | `0x39b5bc` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x100029d1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 618 | `0x39b5c0` | **COPY** | `(unique, 0x10003297, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 619 | `0x39b5c8` | **COPY** | `(unique, 0x100018ed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 620 | `0x39b5cc` | **INT_NOTEQUAL** | `(unique, 0x100029b5, 1)` | `(unique, 0x10002a7b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 621 | `0x39b5cc` | **CBRANCH** | `` | `(ram, 0x39b670, 1), (unique, 0x100029b5, 1)` | Conditional branch based on boolean condition |
| 622 | `0x39b5cc` | **MULTIEQUAL** | `(unique, 0x1000299d, 8)` | `(unique, 0x1000325f, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x39b5cc` | **MULTIEQUAL** | `(unique, 0x100029a5, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x39b5cc` | **MULTIEQUAL** | `(unique, 0x100029ad, 8)` | `(unique, 0x10003267, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x39b5cc` | **MULTIEQUAL** | `(unique, 0x100029b6, 1)` | `(unique, 0x100018ed, 1), (unique, 0x100018ea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x39b5cc` | **MULTIEQUAL** | `(unique, 0x10002a7b, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x39b5cc` | **COPY** | `(unique, 0x1000325f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 628 | `0x39b5cc` | **COPY** | `(unique, 0x10003267, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 629 | `0x39b5d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 630 | `0x39b5d8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10003173, 8), (unique, 0x100029ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x39b5d8` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x1000299d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x39b5d8` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x23700, 8), (unique, 0x100029a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x39b5d8` | **MULTIEQUAL** | `(unique, 0x100018ec, 1)` | `(unique, 0x100018ea, 1), (unique, 0x100029b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x39b5dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x39b5dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 636 | `0x39b5e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x39b5e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 638 | `0x39b5e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x39b5e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 640 | `0x39b5e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 641 | `0x39b5e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 642 | `0x39b5ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x39b5ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 644 | `0x39b5f0` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x100014f7, 2)` | Zero-extend integer to a larger bit-width |
| 645 | `0x39b5f0` | **PIECE** | `(unique, 0x100014f7, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 646 | `0x39b5f4` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x100014f9, 2)` | Zero-extend integer to a larger bit-width |
| 647 | `0x39b5f4` | **PIECE** | `(unique, 0x100014f9, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 648 | `0x39b5f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x28400, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 649 | `0x39b5fc` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x100014fb, 2)` | Zero-extend integer to a larger bit-width |
| 650 | `0x39b5fc` | **PIECE** | `(unique, 0x100014fb, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 651 | `0x39b600` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x28400, 4), (register, 0x4060, 4)` | Integer multiplication |
| 652 | `0x39b608` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x28400, 4), (unique, 0x28400, 4)` | Integer inequality comparison (!=) |
| 653 | `0x39b60c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x28400, 4), (register, 0x4058, 4)` | Integer multiplication |
| 654 | `0x39b60c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 655 | `0x39b614` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x28400, 4), (unique, 0x79a00, 4)` | Integer multiplication |
| 656 | `0x39b614` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51400, 4), (unique, 0x51200, 4)` | Integer addition |
| 657 | `0x39b618` | **BOOL_OR** | `(unique, 0x10001214, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 658 | `0x39b61c` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x51400, 4), (const, 0x4000, 4)` | Integer addition |
| 659 | `0x39b620` | **INT_OR** | `(unique, 0x100032cf, 1)` | `(unique, 0x100018ec, 1), (unique, 0x10001214, 1)` | Bitwise OR |
| 660 | `0x39b620` | **CAST** | `(unique, 0x100018ea, 1)` | `(unique, 0x100032cf, 1)` | Type cast without changing bit representation |
| 661 | `0x39b624` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 662 | `0x39b628` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 663 | `0x39b62c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 664 | `0x39b62c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 665 | `0x39b630` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 666 | `0x39b630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 667 | `0x39b630` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 668 | `0x39b634` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005e8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 669 | `0x39b634` | **CBRANCH** | `` | `(ram, 0x39b660, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 670 | `0x39b634` | **INT_RIGHT** | `(unique, 0x100005e7, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 671 | `0x39b634` | **INT_AND** | `(unique, 0x100005e8, 1)` | `(unique, 0x100005e7, 1), (const, 0x1, 1)` | Bitwise AND |
| 672 | `0x39b634` | **SUBPIECE** | `(register, 0x4078, 4)` | `(register, 0x4078, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 673 | `0x39b638` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x39b638` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 675 | `0x39b63c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 676 | `0x39b640` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x39b640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 678 | `0x39b644` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x39b644` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 680 | `0x39b648` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x39b64c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x39b64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 683 | `0x39b654` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer subtraction |
| 684 | `0x39b654` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 685 | `0x39b658` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 686 | `0x39b658` | **CBRANCH** | `` | `(ram, 0x39b5d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 687 | `0x39b658` | **COPY** | `(unique, 0x10003173, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 688 | `0x39b660` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x39b664` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 690 | `0x39b668` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer subtraction |
| 691 | `0x39b668` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 692 | `0x39b670` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 693 | `0x39b670` | **MULTIEQUAL** | `(unique, 0x100018e8, 1)` | `(unique, 0x10002a00, 1), (unique, 0x100029ea, 1), (unique, 0x100029d0...` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x39b670` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x39b674` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 696 | `0x39b674` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x39b678` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 698 | `0x39b678` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x39b680` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Integer addition |
| 700 | `0x39b688` | **INT_ADD** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Integer addition |
| 701 | `0x39b68c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 702 | `0x39b690` | **INT_MULT** | `(unique, 0x55e00, 1)` | `(unique, 0x4a100, 1), (unique, 0x24300, 1)` | Integer multiplication |
| 703 | `0x39b694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 704 | `0x39b694` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x39b698` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x55e00, 1), (const, 0xf8, 1)` | Bitwise AND |
| 706 | `0x39b69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x55e00, 1)` | Store value to memory address |
| 707 | `0x39b69c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x39b6a0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 709 | `0x39b6a4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 1)` | Zero-extend integer to a larger bit-width |
| 710 | `0x39b6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 711 | `0x39b6a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x39b6ac` | **CBRANCH** | `` | `(ram, 0x39ba14, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 713 | `0x39b6b0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100018e7, 1)` | Zero-extend integer to a larger bit-width |
| 714 | `0x39b6b0` | **INT_RIGHT** | `(unique, 0x100018e7, 1)` | `(unique, 0x55e00, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 715 | `0x39b6b4` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 716 | `0x39b6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 717 | `0x39b6b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x39b6c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 719 | `0x39b6c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x39b6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 721 | `0x39b6c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x39b6cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x600000, 4)` | Bitwise AND |
| 723 | `0x39b6d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x400000, 4)` | Integer equality comparison (==) |
| 724 | `0x39b6d4` | **CBRANCH** | `` | `(ram, 0x39b6ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 725 | `0x39b6e4` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100019c5, 8)` | Direct function call |
| 726 | `0x39b6e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x39b6e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x39b6e4` | **COPY** | `(unique, 0x100019c5, 8)` | `(const, 0x816cc3, 8)` | Direct copy/assignment of a value |
| 729 | `0x39b6e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 730 | `0x39b6e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x39b6ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x600000, 4)` | Bitwise AND |
| 732 | `0x39b6ec` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x39b6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x39b6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x39b6f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x200000, 4)` | Integer equality comparison (==) |
| 736 | `0x39b6f4` | **CBRANCH** | `` | `(ram, 0x39d7d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 737 | `0x39b6f8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10002a02, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 738 | `0x39b6f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 739 | `0x39b6f8` | **INT_NOTEQUAL** | `(unique, 0x10002a01, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 740 | `0x39b6f8` | **CBRANCH** | `` | `(ram, 0x39b718, 1), (unique, 0x10002a01, 1)` | Conditional branch based on boolean condition |
| 741 | `0x39b6f8` | **MULTIEQUAL** | `(unique, 0x10002a02, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4), (register, 0x4040, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x39b6f8` | **MULTIEQUAL** | `(unique, 0x10002a06, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x39b6f8` | **MULTIEQUAL** | `(unique, 0x10002a0a, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x39b6fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 745 | `0x39b6fc` | **PTRSUB** | `(unique, 0x10001ca5, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x39b6fc` | **INT_ADD** | `(unique, 0x100032ec, 8)` | `(unique, 0x100032e4, 8), (const, 0x1, 8)` | Integer addition |
| 747 | `0x39b6fc` | **CAST** | `(unique, 0x100032e4, 8)` | `(unique, 0x10001ca5, 8)` | Type cast without changing bit representation |
| 748 | `0x39b6fc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100032ec, 8)` | Type cast without changing bit representation |
| 749 | `0x39b700` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10001216, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 750 | `0x39b700` | **CBRANCH** | `` | `(ram, 0x39b718, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 751 | `0x39b700` | **INT_RIGHT** | `(unique, 0x10001215, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 752 | `0x39b700` | **INT_AND** | `(unique, 0x10001216, 1)` | `(unique, 0x10001215, 1), (const, 0x1, 1)` | Bitwise AND |
| 753 | `0x39b704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 754 | `0x39b704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x39b70c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 756 | `0x39b710` | **CALL** | `` | `(ram, 0x39dc0c, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 757 | `0x39b710` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10002a06, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x39b710` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10002a0a, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x39b714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 760 | `0x39b714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x39b718` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 762 | `0x39b718` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 763 | `0x39b718` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 764 | `0x39b718` | **CBRANCH** | `` | `(ram, 0x39b894, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 765 | `0x39b718` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10002a02, 4), (unique, 0x10002a02, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x39b718` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10002a06, 4), (unique, 0x10002a06, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x39b718` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10002a0a, 4), (unique, 0x10002a0a, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x39b71c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 769 | `0x39b71c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x39b728` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0x602000, 4)` | Bitwise AND |
| 771 | `0x39b72c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x2000, 4)` | Integer equality comparison (==) |
| 772 | `0x39b730` | **CBRANCH** | `` | `(ram, 0x39b978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 773 | `0x39b734` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 774 | `0x39b734` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 775 | `0x39b734` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 776 | `0x39b734` | **CBRANCH** | `` | `(ram, 0x39b968, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 777 | `0x39b738` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 778 | `0x39b738` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x39b73c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 780 | `0x39b73c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x39b740` | **CBRANCH** | `` | `(ram, 0x39b978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 782 | `0x39b744` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 783 | `0x39b744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x39b748` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 785 | `0x39b748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x39b74c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 787 | `0x39b74c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e8, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x39b750` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 789 | `0x39b750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2d8, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x39b754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001cf5, 8)` | Load value from memory address |
| 791 | `0x39b754` | **PTRSUB** | `(unique, 0x10001cf5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x39b758` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 793 | `0x39b758` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x39b75c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 795 | `0x39b75c` | **CBRANCH** | `` | `(ram, 0x39b768, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 796 | `0x39b760` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x9, 1)` | Unsigned integer less-than (<) |
| 797 | `0x39b764` | **CBRANCH** | `` | `(ram, 0x39b774, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 798 | `0x39b768` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 799 | `0x39b768` | **CBRANCH** | `` | `(ram, 0x39b978, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 800 | `0x39b76c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 801 | `0x39b770` | **CBRANCH** | `` | `(ram, 0x39b978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 802 | `0x39b774` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 803 | `0x39b774` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x39b77c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| 805 | `0x39b77c` | **CBRANCH** | `` | `(ram, 0x39b978, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 806 | `0x39b790` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 807 | `0x39b794` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 808 | `0x39b798` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 809 | `0x39b79c` | **CBRANCH** | `` | `(ram, 0x39b844, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 810 | `0x39b7a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 811 | `0x39b7a0` | **CBRANCH** | `` | `(ram, 0x39b978, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 812 | `0x39b7a4` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 813 | `0x39b7a8` | **COPY** | `(unique, 0x100031a3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 814 | `0x39b7ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 815 | `0x39b7ac` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100031a3, 8), (unique, 0x100031ab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x39b7ac` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x39b7b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x4, 4)` | Integer addition |
| 818 | `0x39b7b4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 819 | `0x39b7b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4080, 4), (const, 0x30, 4)` | Bitwise AND |
| 820 | `0x39b7b8` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 821 | `0x39b7bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4080, 4), (const, 0xc, 4)` | Bitwise AND |
| 822 | `0x39b7c0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 823 | `0x39b7c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4080, 4), (const, 0xc0, 4)` | Bitwise AND |
| 824 | `0x39b7c8` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 825 | `0x39b7cc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 826 | `0x39b7d0` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x50c00, 4), (const, 0x6, 4)` | Left bit shift |
| 827 | `0x39b7d0` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 828 | `0x39b7d4` | **INT_ZEXT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000619, 1)` | Zero-extend integer to a larger bit-width |
| 829 | `0x39b7d4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 830 | `0x39b7d4` | **INT_RIGHT** | `(unique, 0x10000619, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 831 | `0x39b7d8` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x50c00, 4), (const, 0x4, 4)` | Left bit shift |
| 832 | `0x39b7d8` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 833 | `0x39b7dc` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 834 | `0x39b7dc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28400, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 835 | `0x39b7e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4080, 4), (const, 0x3, 4)` | Bitwise AND |
| 836 | `0x39b7e4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 837 | `0x39b7e4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 838 | `0x39b7e8` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x50c00, 4), (const, 0x6, 4)` | Left bit shift |
| 839 | `0x39b7e8` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28400, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 840 | `0x39b7ec` | **INT_ZEXT** | `(unique, 0x2a200, 4)` | `(unique, 0x10000626, 1)` | Zero-extend integer to a larger bit-width |
| 841 | `0x39b7ec` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0x3, 4)` | Bitwise AND |
| 842 | `0x39b7ec` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x5a100, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 843 | `0x39b7ec` | **INT_RIGHT** | `(unique, 0x10000626, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 844 | `0x39b7f0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 845 | `0x39b7f0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 846 | `0x39b7f8` | **INT_ZEXT** | `(unique, 0x2a200, 4)` | `(unique, 0x10001217, 1)` | Zero-extend integer to a larger bit-width |
| 847 | `0x39b7f8` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0x3, 4)` | Bitwise AND |
| 848 | `0x39b7f8` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x28400, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 849 | `0x39b7f8` | **INT_RIGHT** | `(unique, 0x10001217, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 850 | `0x39b7fc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x2a700, 4)` | Zero-extend integer to a larger bit-width |
| 851 | `0x39b7fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 852 | `0x39b7fc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 853 | `0x39b800` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Left bit shift |
| 854 | `0x39b804` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 855 | `0x39b804` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 856 | `0x39b804` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 857 | `0x39b808` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x2a700, 4)` | Zero-extend integer to a larger bit-width |
| 858 | `0x39b808` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 859 | `0x39b808` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 860 | `0x39b80c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Left bit shift |
| 861 | `0x39b810` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Left bit shift |
| 862 | `0x39b810` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x24300, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 863 | `0x39b810` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x100014a3, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 864 | `0x39b810` | **INT_OR** | `(unique, 0x100014a3, 4)` | `(unique, 0x28200, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 865 | `0x39b814` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x28800, 4)` | Zero-extend integer to a larger bit-width |
| 866 | `0x39b814` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 867 | `0x39b814` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 868 | `0x39b818` | **INT_RIGHT** | `(unique, 0x10001220, 1)` | `(unique, 0x4a300, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 869 | `0x39b81c` | **INT_AND** | `(unique, 0x1000136b, 1)` | `(unique, 0x4a300, 1), (const, 0xc0, 1)` | Bitwise AND |
| 870 | `0x39b820` | **INT_RIGHT** | `(unique, 0x10001221, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 871 | `0x39b824` | **INT_AND** | `(unique, 0x1000136a, 1)` | `(unique, 0x10001220, 1), (const, 0x30, 1)` | Bitwise AND |
| 872 | `0x39b828` | **INT_AND** | `(unique, 0x10001369, 1)` | `(unique, 0x10001221, 1), (const, 0xc, 1)` | Bitwise AND |
| 873 | `0x39b82c` | **INT_OR** | `(unique, 0x10001368, 1)` | `(unique, 0x1000136a, 1), (unique, 0x1000136b, 1)` | Bitwise OR |
| 874 | `0x39b830` | **INT_OR** | `(unique, 0x10001366, 1)` | `(unique, 0x10001368, 1), (unique, 0x10001369, 1)` | Bitwise OR |
| 875 | `0x39b834` | **INT_OR** | `(unique, 0x74800, 1)` | `(unique, 0x10001366, 1), (unique, 0x10001222, 1)` | Bitwise OR |
| 876 | `0x39b834` | **INT_RIGHT** | `(unique, 0x10001222, 1)` | `(unique, 0x4a300, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 877 | `0x39b838` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 878 | `0x39b838` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 879 | `0x39b83c` | **CBRANCH** | `` | `(ram, 0x39b7ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 880 | `0x39b83c` | **COPY** | `(unique, 0x100031ab, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 881 | `0x39b840` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 882 | `0x39b840` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x39b844` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 884 | `0x39b844` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x39b848` | **CBRANCH** | `` | `(ram, 0x39cfc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 886 | `0x39b84c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 887 | `0x39b850` | **CBRANCH** | `` | `(ram, 0x39d000, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 888 | `0x39b854` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 889 | `0x39b858` | **CBRANCH** | `` | `(ram, 0x39b978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 890 | `0x39b85c` | **INT_NOTEQUAL** | `(unique, 0x10002a68, 1)` | `(unique, 0x10002a64, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 891 | `0x39b85c` | **CBRANCH** | `` | `(ram, 0x39b978, 1), (unique, 0x10002a68, 1)` | Conditional branch based on boolean condition |
| 892 | `0x39b85c` | **MULTIEQUAL** | `(unique, 0x10002a5c, 8)` | `(unique, 0x100032c7, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x39b85c` | **MULTIEQUAL** | `(unique, 0x10002a64, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x39b860` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10002a5c, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 895 | `0x39b864` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 896 | `0x39b868` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10002a5c, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 897 | `0x39b868` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 898 | `0x39b868` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 899 | `0x39b86c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10002a64, 4), (const, 0x1, 4)` | Integer subtraction |
| 900 | `0x39b870` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 901 | `0x39b870` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 902 | `0x39b870` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10001223, 1)` | Zero-extend integer to a larger bit-width |
| 903 | `0x39b870` | **INT_RIGHT** | `(unique, 0x10001223, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 904 | `0x39b874` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003370, 4)` | Sign-extend integer to a larger bit-width |
| 905 | `0x39b874` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 906 | `0x39b874` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 907 | `0x39b874` | **CAST** | `(unique, 0x10003370, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 908 | `0x39b878` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 909 | `0x39b878` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 910 | `0x39b880` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 911 | `0x39b880` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 912 | `0x39b884` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10002a5c, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 913 | `0x39b884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10001226, 1)` | Store value to memory address |
| 914 | `0x39b884` | **SUBPIECE** | `(unique, 0x10001226, 1)` | `(unique, 0x10002d47, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 915 | `0x39b884` | **INT_RIGHT** | `(unique, 0x10002d47, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 916 | `0x39b88c` | **COPY** | `(unique, 0x100032c7, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 917 | `0x39b894` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 918 | `0x39b894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x39b89c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| 920 | `0x39b89c` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 921 | `0x39b8ac` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 922 | `0x39b8ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x39b8b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 924 | `0x39b8b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x39b8b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 926 | `0x39b8b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e0, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x39b8b8` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 928 | `0x39b8b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x39b8bc` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 930 | `0x39b8bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x39b8c0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 932 | `0x39b8c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e8, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x39b8c4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 934 | `0x39b8c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x39b8c8` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 936 | `0x39b8c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x39b8cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 938 | `0x39b8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2d8, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x39b8d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d75, 8)` | Load value from memory address |
| 940 | `0x39b8d0` | **PTRSUB** | `(unique, 0x10001d75, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x39b8d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 942 | `0x39b8dc` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 943 | `0x39b8dc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 944 | `0x39b8e0` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 945 | `0x39b8e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 946 | `0x39b8e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x39b904` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 948 | `0x39b908` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 949 | `0x39b908` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 950 | `0x39b90c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 951 | `0x39b90c` | **PTRSUB** | `(unique, 0x10001d85, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x39b90c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001d85, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x39b910` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 954 | `0x39b918` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 955 | `0x39b91c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 956 | `0x39b91c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x39b91c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x39b91c` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x100017b2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x39b920` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4068, 4), (const, 0x1f, 4)` | Bitwise AND |
| 960 | `0x39b920` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 961 | `0x39b920` | **INT_ZEXT** | `(unique, 0x50400, 2)` | `(unique, 0x10001227, 1)` | Zero-extend integer to a larger bit-width |
| 962 | `0x39b920` | **INT_RIGHT** | `(unique, 0x10001227, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 963 | `0x39b924` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x50400, 2), (const, 0x1, 2)` | Bitwise AND |
| 964 | `0x39b928` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 965 | `0x39b92c` | **CBRANCH** | `` | `(ram, 0x39b94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 966 | `0x39b930` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 967 | `0x39b930` | **PTRSUB** | `(unique, 0x10001d95, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x39b930` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001d95, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x39b934` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x7, 4), (register, 0x4068, 4)` | Integer subtraction |
| 970 | `0x39b938` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 971 | `0x39b938` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 972 | `0x39b938` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x7f7f, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 973 | `0x39b93c` | **INT_AND** | `(unique, 0x1000137b, 1)` | `(unique, 0x1000137d, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 974 | `0x39b940` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4068, 4), (const, 0x1f, 4)` | Bitwise AND |
| 975 | `0x39b940` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 976 | `0x39b940` | **INT_LEFT** | `(unique, 0x1000137a, 1)` | `(unique, 0x1000137c, 1), (unique, 0x4f000, 8)` | Left bit shift |
| 977 | `0x39b944` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000137a, 1), (unique, 0x1000137b, 1)` | Bitwise OR |
| 978 | `0x39b948` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 979 | `0x39b948` | **SUBPIECE** | `(unique, 0x1000137c, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 980 | `0x39b948` | **SUBPIECE** | `(unique, 0x1000137d, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 981 | `0x39b94c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer subtraction |
| 982 | `0x39b950` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 983 | `0x39b954` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 984 | `0x39b958` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 985 | `0x39b958` | **COPY** | `(unique, 0x1000325b, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 986 | `0x39b95c` | **PTRADD** | `(unique, 0x34c00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 987 | `0x39b95c` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(unique, 0x34c00, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x39b95c` | **MULTIEQUAL** | `(unique, 0x100017b2, 4)` | `(unique, 0x10003257, 4), (unique, 0x1000325b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x39b95c` | **COPY** | `(unique, 0x10003257, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 990 | `0x39b960` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 991 | `0x39b960` | **CBRANCH** | `` | `(ram, 0x39b91c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 992 | `0x39b968` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 993 | `0x39b968` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x39b96c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 995 | `0x39b96c` | **CBRANCH** | `` | `(ram, 0x39b978, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 996 | `0x39b970` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 997 | `0x39b970` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x39b974` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10001229, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 999 | `0x39b974` | **CBRANCH** | `` | `(ram, 0x39b73c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1000 | `0x39b974` | **INT_RIGHT** | `(unique, 0x10001228, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1001 | `0x39b974` | **INT_AND** | `(unique, 0x10001229, 1)` | `(unique, 0x10001228, 1), (const, 0x1, 1)` | Bitwise AND |
| 1002 | `0x39b978` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1003 | `0x39b978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x39b97c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1005 | `0x39b97c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x40080, 4)` | Bitwise AND |
| 1006 | `0x39b980` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1007 | `0x39b980` | **CBRANCH** | `` | `(ram, 0x39b9ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1008 | `0x39b984` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1009 | `0x39b984` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x39b988` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 1011 | `0x39b98c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 1012 | `0x39b990` | **CBRANCH** | `` | `(ram, 0x39b9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1013 | `0x39b994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1014 | `0x39b994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x39b9a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1016 | `0x39b9a4` | **CALL** | `` | `(ram, 0x31bd60, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1017 | `0x39b9a4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x39b9a4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x39b9a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1020 | `0x39b9a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x39b9ac` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 1022 | `0x39b9ac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1023 | `0x39b9ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1024 | `0x39b9ac` | **CBRANCH** | `` | `(ram, 0x39c058, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1025 | `0x39b9ac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x39b9ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x39b9ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x39b9b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1029 | `0x39b9b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x39b9b4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000122b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1031 | `0x39b9b4` | **CBRANCH** | `` | `(ram, 0x39c058, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1032 | `0x39b9b4` | **INT_RIGHT** | `(unique, 0x1000122a, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1033 | `0x39b9b4` | **INT_AND** | `(unique, 0x1000122b, 1)` | `(unique, 0x1000122a, 1), (const, 0x1, 1)` | Bitwise AND |
| 1034 | `0x39b9b8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006a0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1035 | `0x39b9b8` | **CBRANCH** | `` | `(ram, 0x39c048, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1036 | `0x39b9b8` | **INT_RIGHT** | `(unique, 0x1000069f, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1037 | `0x39b9b8` | **INT_AND** | `(unique, 0x100006a0, 1)` | `(unique, 0x1000069f, 1), (const, 0x1, 1)` | Bitwise AND |
| 1038 | `0x39b9bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1039 | `0x39b9bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x39b9c0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1041 | `0x39b9c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x39b9c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ded, 8)` | Load value from memory address |
| 1043 | `0x39b9c4` | **PTRSUB** | `(unique, 0x10001ded, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x39b9c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 1045 | `0x39b9cc` | **CBRANCH** | `` | `(ram, 0x39bff8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1046 | `0x39b9cc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1047 | `0x39b9d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 1048 | `0x39b9d4` | **CBRANCH** | `` | `(ram, 0x39c048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1049 | `0x39b9d8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1050 | `0x39b9d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x39b9dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1052 | `0x39b9dc` | **CBRANCH** | `` | `(ram, 0x39c048, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1053 | `0x39b9e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1054 | `0x39b9e0` | **CBRANCH** | `` | `(ram, 0x39c058, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1055 | `0x39b9e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Bitwise AND |
| 1056 | `0x39b9ec` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Bitwise OR |
| 1057 | `0x39b9ec` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 1058 | `0x39b9f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (unique, 0x10001dfd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1059 | `0x39b9f0` | **INT_ADD** | `(unique, 0x10001dfd, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1060 | `0x39b9f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer addition |
| 1061 | `0x39b9f4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1062 | `0x39b9f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1063 | `0x39b9f8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1064 | `0x39b9f8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x39b9f8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x39b9fc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 1067 | `0x39ba00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1068 | `0x39ba00` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1069 | `0x39ba04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 1070 | `0x39ba08` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1071 | `0x39ba0c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1072 | `0x39ba0c` | **CBRANCH** | `` | `(ram, 0x39b9f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1073 | `0x39ba18` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 1074 | `0x39ba18` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (const, 0x7, 8)` | Integer addition |
| 1075 | `0x39ba1c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 1076 | `0x39ba20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1077 | `0x39ba20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x39ba24` | **CBRANCH** | `` | `(ram, 0x39b6c0, 1), (unique, 0x100018e8, 1)` | Conditional branch based on boolean condition |
| 1079 | `0x39ba28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1080 | `0x39ba28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x39ba34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1082 | `0x39ba34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x39ba38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 1084 | `0x39ba3c` | **CBRANCH** | `` | `(ram, 0x39bc7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1085 | `0x39ba40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1086 | `0x39ba40` | **CBRANCH** | `` | `(ram, 0x39ca4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1087 | `0x39ba44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1088 | `0x39ba44` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1089 | `0x39ba48` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1090 | `0x39ba48` | **PTRSUB** | `(unique, 0x10001e1d, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x39ba48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001e1d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x39ba4c` | **PTRADD** | `(register, 0x4060, 8)` | `(unique, 0x1000137f, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1093 | `0x39ba4c` | **COPY** | `(unique, 0x10003207, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 1094 | `0x39ba50` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000137f, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1095 | `0x39ba50` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1096 | `0x39ba50` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 1097 | `0x39ba50` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x39ba50` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x39ba50` | **MULTIEQUAL** | `(unique, 0x1000137f, 8)` | `(unique, 0x10003207, 8), (unique, 0x1000320f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x39ba54` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000137f, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1101 | `0x39ba54` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1102 | `0x39ba54` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 1103 | `0x39ba58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 1104 | `0x39ba58` | **INT_ZEXT** | `(register, 0x4070, 2)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 1105 | `0x39ba5c` | **CBRANCH** | `` | `(ram, 0x39ba98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1106 | `0x39ba5c` | **INT_ZEXT** | `(register, 0x4068, 2)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 1107 | `0x39ba60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1108 | `0x39ba60` | **PTRSUB** | `(unique, 0x10001e2d, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x39ba60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001e2d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x39ba64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 1111 | `0x39ba68` | **CBRANCH** | `` | `(ram, 0x39ba98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1112 | `0x39ba6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 1113 | `0x39ba70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1114 | `0x39ba70` | **PTRSUB** | `(unique, 0x10001e3d, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x39ba70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001e3d, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x39ba74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 1117 | `0x39ba74` | **INT_ZEXT** | `(register, 0x4078, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1118 | `0x39ba78` | **CBRANCH** | `` | `(ram, 0x39ba98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1119 | `0x39ba7c` | **LOAD** | `(unique, 0x10002d49, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1120 | `0x39ba7c` | **PTRSUB** | `(unique, 0x10001e4d, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x39ba7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001e4d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x39ba7c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002d49, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1123 | `0x39ba84` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000137f, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1124 | `0x39ba84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1125 | `0x39ba88` | **LOAD** | `(unique, 0x10002d4b, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1126 | `0x39ba88` | **PTRSUB** | `(unique, 0x10001e5d, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x39ba88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001e5d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x39ba88` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002d4b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1129 | `0x39ba8c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000137f, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1130 | `0x39ba8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1131 | `0x39ba90` | **LOAD** | `(unique, 0x10002d4d, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1132 | `0x39ba90` | **PTRSUB** | `(unique, 0x10001e6d, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x39ba90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001e6d, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x39ba90` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002d4d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1135 | `0x39ba94` | **BRANCH** | `` | `(ram, 0x39bab4, 1)` | Unconditional jump to target address |
| 1136 | `0x39ba94` | **COPY** | `(unique, 0x1000316b, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1137 | `0x39ba98` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1138 | `0x39ba98` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1139 | `0x39ba9c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000137f, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1140 | `0x39ba9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 1141 | `0x39baa0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1142 | `0x39baa0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1143 | `0x39baa4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 1144 | `0x39baa4` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1145 | `0x39baa8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000137f, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1146 | `0x39baa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 1147 | `0x39baac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1148 | `0x39baac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1149 | `0x39bab0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1150 | `0x39bab4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1151 | `0x39bab4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000316b, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x39bab4` | **MULTIEQUAL** | `(unique, 0x100006bd, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x39bab8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 1154 | `0x39bac0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x100006bd, 1)` | Store value to memory address |
| 1155 | `0x39bac4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1156 | `0x39bac4` | **CBRANCH** | `` | `(ram, 0x39ba50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1157 | `0x39bac4` | **COPY** | `(unique, 0x1000320f, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1158 | `0x39bacc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1159 | `0x39bacc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x39bad0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 1161 | `0x39bad4` | **CBRANCH** | `` | `(ram, 0x39bd6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1162 | `0x39bad8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1163 | `0x39bad8` | **CBRANCH** | `` | `(ram, 0x39c72c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1164 | `0x39badc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1165 | `0x39badc` | **CBRANCH** | `` | `(ram, 0x39c72c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1166 | `0x39bae0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1167 | `0x39bae0` | **CBRANCH** | `` | `(ram, 0x39c72c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1168 | `0x39bae4` | **INT_NOTEQUAL** | `(unique, 0x10002a27, 1)` | `(unique, 0x10002a1b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1169 | `0x39bae4` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x10002a27, 1)` | Conditional branch based on boolean condition |
| 1170 | `0x39bae4` | **MULTIEQUAL** | `(unique, 0x10002a1b, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x39bae4` | **MULTIEQUAL** | `(unique, 0x10002a1f, 8)` | `(unique, 0x100032af, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x39bae8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10002a1f, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1173 | `0x39bae8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1174 | `0x39baec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1175 | `0x39baec` | **CBRANCH** | `` | `(ram, 0x39bb04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1176 | `0x39baf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 1177 | `0x39baf4` | **CBRANCH** | `` | `(ram, 0x39bb0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1178 | `0x39baf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002a1f, 8)` | Load value from memory address |
| 1179 | `0x39baf8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1180 | `0x39bafc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1181 | `0x39bafc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1182 | `0x39bb00` | **BRANCH** | `` | `(ram, 0x39bb44, 1)` | Unconditional jump to target address |
| 1183 | `0x39bb04` | **LOAD** | `(unique, 0x10002d4f, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1184 | `0x39bb04` | **PTRSUB** | `(unique, 0x10001e85, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x39bb04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001e85, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x39bb04` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002d4f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1187 | `0x39bb08` | **BRANCH** | `` | `(ram, 0x39bb44, 1)` | Unconditional jump to target address |
| 1188 | `0x39bb0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002a1f, 8)` | Load value from memory address |
| 1189 | `0x39bb0c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1190 | `0x39bb10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1191 | `0x39bb10` | **PTRSUB** | `(unique, 0x10001e95, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x39bb10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001e95, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x39bb14` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4058, 4), (const, 0xff, 4)` | Bitwise exclusive OR |
| 1194 | `0x39bb14` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1195 | `0x39bb18` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4088, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1196 | `0x39bb18` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1197 | `0x39bb1c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3f800, 4), (register, 0x4070, 4)` | Integer multiplication |
| 1198 | `0x39bb1c` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1199 | `0x39bb20` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Integer multiplication |
| 1200 | `0x39bb20` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 1201 | `0x39bb20` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1202 | `0x39bb24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x80, 4)` | Integer addition |
| 1203 | `0x39bb28` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1204 | `0x39bb2c` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x50c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 1205 | `0x39bb2c` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22f00, 4), (unique, 0x9400, 4)` | Integer addition |
| 1206 | `0x39bb30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1207 | `0x39bb30` | **CBRANCH** | `` | `(ram, 0x39bb3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1208 | `0x39bb34` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x10002d51, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1209 | `0x39bb34` | **INT_RIGHT** | `(unique, 0x10002d51, 4)` | `(unique, 0x22400, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1210 | `0x39bb38` | **BRANCH** | `` | `(ram, 0x39bb44, 1)` | Unconditional jump to target address |
| 1211 | `0x39bb3c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22400, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1212 | `0x39bb3c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 1213 | `0x39bb40` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 1214 | `0x39bb40` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4080, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1215 | `0x39bb40` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1216 | `0x39bb44` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10002a1b, 4), (const, 0x1, 4)` | Integer subtraction |
| 1217 | `0x39bb44` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(unique, 0x4a300, 1), (unique, 0x50c00, 1), (unique, 0x4a300, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x39bb48` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10002a1f, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1219 | `0x39bb48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a1f, 8), (register, 0x4058, 1)` | Store value to memory address |
| 1220 | `0x39bb4c` | **COPY** | `(unique, 0x100032af, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1221 | `0x39bb54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1222 | `0x39bb54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x39bb58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 1224 | `0x39bb5c` | **CBRANCH** | `` | `(ram, 0x39be2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1225 | `0x39bb60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1226 | `0x39bb60` | **CBRANCH** | `` | `(ram, 0x39c780, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1227 | `0x39bb64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1228 | `0x39bb64` | **CBRANCH** | `` | `(ram, 0x39c780, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1229 | `0x39bb68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1230 | `0x39bb68` | **CBRANCH** | `` | `(ram, 0x39c780, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1231 | `0x39bb6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1232 | `0x39bb6c` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1233 | `0x39bb70` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1234 | `0x39bb74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1235 | `0x39bb74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1236 | `0x39bb74` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x39bb74` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x39bb78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1239 | `0x39bb78` | **CBRANCH** | `` | `(ram, 0x39bba8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1240 | `0x39bb7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 1241 | `0x39bb80` | **CBRANCH** | `` | `(ram, 0x39bbc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1242 | `0x39bb84` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1243 | `0x39bb84` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1244 | `0x39bb84` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 1245 | `0x39bb88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1246 | `0x39bb88` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1247 | `0x39bb8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1248 | `0x39bb8c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1249 | `0x39bb90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1250 | `0x39bb90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 1251 | `0x39bb94` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1252 | `0x39bb94` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1253 | `0x39bb98` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1254 | `0x39bb98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1255 | `0x39bb98` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1256 | `0x39bb9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 1257 | `0x39bba0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1258 | `0x39bba0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1259 | `0x39bba4` | **BRANCH** | `` | `(ram, 0x39bc68, 1)` | Unconditional jump to target address |
| 1260 | `0x39bba8` | **LOAD** | `(unique, 0x10002d55, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1261 | `0x39bba8` | **PTRSUB** | `(unique, 0x10001ead, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x39bba8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ead, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x39bba8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002d55, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1264 | `0x39bbac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1265 | `0x39bbac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1266 | `0x39bbb0` | **LOAD** | `(unique, 0x10002d57, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1267 | `0x39bbb0` | **PTRSUB** | `(unique, 0x10001ebd, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x39bbb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ebd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x39bbb0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002d57, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1270 | `0x39bbb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1271 | `0x39bbb8` | **LOAD** | `(unique, 0x10002d59, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1272 | `0x39bbb8` | **PTRSUB** | `(unique, 0x10001ecd, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x39bbb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ecd, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x39bbb8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002d59, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1275 | `0x39bbbc` | **BRANCH** | `` | `(ram, 0x39bc68, 1)` | Unconditional jump to target address |
| 1276 | `0x39bbc0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1277 | `0x39bbc0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1278 | `0x39bbc0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 1279 | `0x39bbc4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1280 | `0x39bbc4` | **PTRSUB** | `(unique, 0x10001edd, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x39bbc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001edd, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x39bbc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4088, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1283 | `0x39bbc8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1284 | `0x39bbcc` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4058, 4), (const, 0xff, 4)` | Bitwise exclusive OR |
| 1285 | `0x39bbcc` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1286 | `0x39bbd0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3f800, 4), (register, 0x4070, 4)` | Integer multiplication |
| 1287 | `0x39bbd0` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1288 | `0x39bbd4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4078, 4), (register, 0x4058, 4)` | Integer multiplication |
| 1289 | `0x39bbd4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 1290 | `0x39bbd4` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1291 | `0x39bbd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x80, 4)` | Integer addition |
| 1292 | `0x39bbdc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1293 | `0x39bbe0` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x50c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 1294 | `0x39bbe0` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22f00, 4), (unique, 0x9400, 4)` | Integer addition |
| 1295 | `0x39bbe4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1296 | `0x39bbe4` | **CBRANCH** | `` | `(ram, 0x39bbf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1297 | `0x39bbe8` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x10002d5b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1298 | `0x39bbe8` | **INT_RIGHT** | `(unique, 0x10002d5b, 4)` | `(unique, 0x22400, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1299 | `0x39bbec` | **BRANCH** | `` | `(ram, 0x39bbf8, 1)` | Unconditional jump to target address |
| 1300 | `0x39bbf0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22400, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1301 | `0x39bbf0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 1302 | `0x39bbf4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 1303 | `0x39bbf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4080, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1304 | `0x39bbf4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1305 | `0x39bbf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1306 | `0x39bbf8` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1307 | `0x39bbf8` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(unique, 0x50c00, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x39bbfc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1309 | `0x39bbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4070, 1)` | Store value to memory address |
| 1310 | `0x39bc00` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1311 | `0x39bc00` | **PTRSUB** | `(unique, 0x10001eed, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x39bc00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001eed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x39bc04` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4088, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1314 | `0x39bc04` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1315 | `0x39bc08` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3f800, 4), (register, 0x4070, 4)` | Integer multiplication |
| 1316 | `0x39bc08` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1317 | `0x39bc0c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4078, 4), (register, 0x4058, 4)` | Integer multiplication |
| 1318 | `0x39bc0c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 1319 | `0x39bc0c` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1320 | `0x39bc10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x80, 4)` | Integer addition |
| 1321 | `0x39bc14` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1322 | `0x39bc18` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x50c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 1323 | `0x39bc18` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22f00, 4), (unique, 0x9400, 4)` | Integer addition |
| 1324 | `0x39bc1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1325 | `0x39bc1c` | **CBRANCH** | `` | `(ram, 0x39bc28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1326 | `0x39bc20` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x10002d5f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1327 | `0x39bc20` | **INT_RIGHT** | `(unique, 0x10002d5f, 4)` | `(unique, 0x22400, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1328 | `0x39bc24` | **BRANCH** | `` | `(ram, 0x39bc30, 1)` | Unconditional jump to target address |
| 1329 | `0x39bc28` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22400, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1330 | `0x39bc28` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 1331 | `0x39bc2c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 1332 | `0x39bc2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4080, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1333 | `0x39bc2c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1334 | `0x39bc30` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1335 | `0x39bc30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1336 | `0x39bc30` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1337 | `0x39bc30` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(unique, 0x50c00, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x39bc34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4070, 1)` | Store value to memory address |
| 1339 | `0x39bc38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1340 | `0x39bc38` | **PTRSUB** | `(unique, 0x10001efd, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x39bc38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001efd, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x39bc3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4088, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1343 | `0x39bc3c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1344 | `0x39bc40` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3f800, 4), (register, 0x4070, 4)` | Integer multiplication |
| 1345 | `0x39bc40` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1346 | `0x39bc44` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4078, 4), (register, 0x4058, 4)` | Integer multiplication |
| 1347 | `0x39bc44` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 1348 | `0x39bc44` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1349 | `0x39bc48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x80, 4)` | Integer addition |
| 1350 | `0x39bc4c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1351 | `0x39bc50` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x50c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 1352 | `0x39bc50` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22f00, 4), (unique, 0x9400, 4)` | Integer addition |
| 1353 | `0x39bc54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1354 | `0x39bc54` | **CBRANCH** | `` | `(ram, 0x39bc60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1355 | `0x39bc58` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x10002d63, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1356 | `0x39bc58` | **INT_RIGHT** | `(unique, 0x10002d63, 4)` | `(unique, 0x22400, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1357 | `0x39bc5c` | **BRANCH** | `` | `(ram, 0x39bc68, 1)` | Unconditional jump to target address |
| 1358 | `0x39bc60` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22400, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1359 | `0x39bc60` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 1360 | `0x39bc64` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 1361 | `0x39bc64` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4080, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1362 | `0x39bc64` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1363 | `0x39bc68` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1364 | `0x39bc68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4058, 1)` | Store value to memory address |
| 1365 | `0x39bc68` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(unique, 0x4a300, 1), (unique, 0x50c00, 1), (unique, 0x4a300, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x39bc6c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 1367 | `0x39bc70` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1368 | `0x39bc74` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1369 | `0x39bc74` | **CBRANCH** | `` | `(ram, 0x39bb74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1370 | `0x39bc7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1371 | `0x39bc7c` | **CBRANCH** | `` | `(ram, 0x39caac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1372 | `0x39bc80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1373 | `0x39bc80` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1374 | `0x39bc84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1375 | `0x39bc84` | **PTRSUB** | `(unique, 0x10001f0d, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x39bc84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001f0d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x39bc88` | **PTRSUB** | `(unique, 0x10001f1d, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x39bc88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001f1d, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x39bc8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1380 | `0x39bc90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1381 | `0x39bc90` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1382 | `0x39bc90` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x39bc90` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x39bc94` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1385 | `0x39bc94` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1386 | `0x39bc94` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 1387 | `0x39bc98` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1388 | `0x39bc98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1389 | `0x39bc98` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1390 | `0x39bc9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1391 | `0x39bc9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1392 | `0x39bca4` | **PIECE** | `(unique, 0x100014fd, 2)` | `(unique, 0x4d400, 1), (unique, 0x4d400, 1)` | Concatenate two values into a larger one |
| 1393 | `0x39bca8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100014fd, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 1394 | `0x39bcac` | **CBRANCH** | `` | `(ram, 0x39bd08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1395 | `0x39bcb0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1396 | `0x39bcb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1397 | `0x39bcb0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1398 | `0x39bcb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 1399 | `0x39bcb4` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1400 | `0x39bcb8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1401 | `0x39bcb8` | **PTRSUB** | `(unique, 0x10001f2d, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x39bcb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001f2d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x39bcc0` | **PIECE** | `(unique, 0x100014ff, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1404 | `0x39bcc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100014ff, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 1405 | `0x39bcc8` | **CBRANCH** | `` | `(ram, 0x39bd10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1406 | `0x39bccc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1407 | `0x39bccc` | **PTRSUB** | `(unique, 0x10001f3d, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x39bccc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001f3d, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x39bcd4` | **PIECE** | `(unique, 0x10001501, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1410 | `0x39bcd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001501, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 1411 | `0x39bcdc` | **CBRANCH** | `` | `(ram, 0x39bd10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1412 | `0x39bce0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1413 | `0x39bce0` | **PTRSUB** | `(unique, 0x10001f4d, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x39bce0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001f4d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x39bce8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1416 | `0x39bce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 1417 | `0x39bce8` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1418 | `0x39bcec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1419 | `0x39bcec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000122e, 1)` | Store value to memory address |
| 1420 | `0x39bcec` | **SUBPIECE** | `(unique, 0x1000122e, 1)` | `(unique, 0x10002d67, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1421 | `0x39bcec` | **INT_RIGHT** | `(unique, 0x10002d67, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1422 | `0x39bcf0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1423 | `0x39bcf0` | **PTRSUB** | `(unique, 0x10001f5d, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x39bcf0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001f5d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x39bcf8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1426 | `0x39bcf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1427 | `0x39bcf8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1428 | `0x39bd00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x10001231, 1)` | Store value to memory address |
| 1429 | `0x39bd00` | **SUBPIECE** | `(unique, 0x10001231, 1)` | `(unique, 0x10002d69, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1430 | `0x39bd00` | **INT_RIGHT** | `(unique, 0x10002d69, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1431 | `0x39bd04` | **BRANCH** | `` | `(ram, 0x39bd4c, 1)` | Unconditional jump to target address |
| 1432 | `0x39bd04` | **COPY** | `(unique, 0x10003163, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1433 | `0x39bd08` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1434 | `0x39bd08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1435 | `0x39bd08` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1436 | `0x39bd0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 1437 | `0x39bd0c` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1438 | `0x39bd10` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1439 | `0x39bd10` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1440 | `0x39bd10` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10001232, 1)` | Zero-extend integer to a larger bit-width |
| 1441 | `0x39bd10` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4090, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x39bd10` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x39bd10` | **INT_RIGHT** | `(unique, 0x10001232, 1)` | `(unique, 0x4d400, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1444 | `0x39bd14` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003344, 4)` | Sign-extend integer to a larger bit-width |
| 1445 | `0x39bd14` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1446 | `0x39bd14` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1447 | `0x39bd14` | **CAST** | `(unique, 0x10003344, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 1448 | `0x39bd18` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1449 | `0x39bd18` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1450 | `0x39bd18` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10001233, 1)` | Zero-extend integer to a larger bit-width |
| 1451 | `0x39bd18` | **INT_RIGHT** | `(unique, 0x10001233, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1452 | `0x39bd1c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1453 | `0x39bd1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4088, 8), (register, 0x4080, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1454 | `0x39bd20` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1455 | `0x39bd20` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1456 | `0x39bd20` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x4000, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1457 | `0x39bd28` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1458 | `0x39bd28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 1459 | `0x39bd28` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1460 | `0x39bd2c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1461 | `0x39bd2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10001236, 1)` | Store value to memory address |
| 1462 | `0x39bd2c` | **SUBPIECE** | `(unique, 0x10001236, 1)` | `(unique, 0x10002d6b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1463 | `0x39bd2c` | **INT_RIGHT** | `(unique, 0x10002d6b, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1464 | `0x39bd30` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003348, 4)` | Sign-extend integer to a larger bit-width |
| 1465 | `0x39bd30` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1466 | `0x39bd30` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1467 | `0x39bd30` | **CAST** | `(unique, 0x10003348, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 1468 | `0x39bd34` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1469 | `0x39bd34` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4080, 8), (register, 0x4090, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1470 | `0x39bd3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1471 | `0x39bd3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1472 | `0x39bd3c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1473 | `0x39bd40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x10001239, 1)` | Store value to memory address |
| 1474 | `0x39bd40` | **SUBPIECE** | `(unique, 0x10001239, 1)` | `(unique, 0x10002d6d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1475 | `0x39bd40` | **INT_RIGHT** | `(unique, 0x10002d6d, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1476 | `0x39bd44` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000334c, 4)` | Sign-extend integer to a larger bit-width |
| 1477 | `0x39bd44` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1478 | `0x39bd44` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1479 | `0x39bd44` | **CAST** | `(unique, 0x1000334c, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 1480 | `0x39bd48` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1481 | `0x39bd4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 1482 | `0x39bd4c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10003163, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x39bd50` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 1484 | `0x39bd58` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1485 | `0x39bd58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1486 | `0x39bd58` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1487 | `0x39bd5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1488 | `0x39bd5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000123c, 1)` | Store value to memory address |
| 1489 | `0x39bd5c` | **SUBPIECE** | `(unique, 0x1000123c, 1)` | `(unique, 0x10002d6f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1490 | `0x39bd5c` | **INT_RIGHT** | `(unique, 0x10002d6f, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1491 | `0x39bd60` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1492 | `0x39bd64` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1493 | `0x39bd64` | **CBRANCH** | `` | `(ram, 0x39bc90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1494 | `0x39bd6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1495 | `0x39bd6c` | **CBRANCH** | `` | `(ram, 0x39c830, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1496 | `0x39bd70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1497 | `0x39bd70` | **CBRANCH** | `` | `(ram, 0x39c830, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1498 | `0x39bd74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1499 | `0x39bd74` | **CBRANCH** | `` | `(ram, 0x39c830, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1500 | `0x39bd78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1501 | `0x39bd78` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1502 | `0x39bd7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x2000, 4)` | Bitwise AND |
| 1503 | `0x39bd80` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1504 | `0x39bd88` | **BRANCH** | `` | `(ram, 0x39bd98, 1)` | Unconditional jump to target address |
| 1505 | `0x39bd88` | **COPY** | `(unique, 0x100030a3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1506 | `0x39bd8c` | **SUBPIECE** | `(unique, 0x1000123d, 1)` | `(unique, 0x10002d71, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1507 | `0x39bd8c` | **INT_RIGHT** | `(unique, 0x10002d71, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1508 | `0x39bd90` | **SUBPIECE** | `(register, 0x4088, 1)` | `(unique, 0x10002d75, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1509 | `0x39bd90` | **INT_RIGHT** | `(unique, 0x10002d75, 4)` | `(unique, 0x23d00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1510 | `0x39bd94` | **BRANCH** | `` | `(ram, 0x39be18, 1)` | Unconditional jump to target address |
| 1511 | `0x39bd98` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1512 | `0x39bd98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1513 | `0x39bd98` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100030a3, 8), (unique, 0x100030ab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x39bd98` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x39bd9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1516 | `0x39bd9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1517 | `0x39bda0` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10001503, 2)` | Zero-extend integer to a larger bit-width |
| 1518 | `0x39bda0` | **PIECE** | `(unique, 0x10001503, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1519 | `0x39bda4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x28400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1520 | `0x39bda4` | **CBRANCH** | `` | `(ram, 0x39bdc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1521 | `0x39bda8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x28400, 4), (const, 0xffff, 4)` | Integer equality comparison (==) |
| 1522 | `0x39bdac` | **CBRANCH** | `` | `(ram, 0x39bdd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1523 | `0x39bdb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 1524 | `0x39bdb4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1525 | `0x39bdb4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1526 | `0x39bdb4` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 1527 | `0x39bdb8` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1528 | `0x39bdb8` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1529 | `0x39bdb8` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x1000124d, 1)` | Zero-extend integer to a larger bit-width |
| 1530 | `0x39bdb8` | **INT_RIGHT** | `(unique, 0x1000124d, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1531 | `0x39bdbc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003338, 4)` | Sign-extend integer to a larger bit-width |
| 1532 | `0x39bdbc` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1533 | `0x39bdbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1534 | `0x39bdbc` | **CAST** | `(unique, 0x10003338, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 1535 | `0x39bdc0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1536 | `0x39bdc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4080, 8), (register, 0x4088, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1537 | `0x39bdc4` | **BRANCH** | `` | `(ram, 0x39be14, 1)` | Unconditional jump to target address |
| 1538 | `0x39bdc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1539 | `0x39bdc8` | **PTRSUB** | `(unique, 0x10001fad, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x39bdc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001fad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x39bdcc` | **BRANCH** | `` | `(ram, 0x39be14, 1)` | Unconditional jump to target address |
| 1542 | `0x39bdd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 1543 | `0x39bdd4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1544 | `0x39bdd4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1545 | `0x39bdd4` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 1546 | `0x39bdd8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1547 | `0x39bdd8` | **PTRSUB** | `(unique, 0x10001fbd, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x39bdd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001fbd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x39bddc` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1550 | `0x39bddc` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1551 | `0x39bddc` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x1000124e, 1)` | Zero-extend integer to a larger bit-width |
| 1552 | `0x39bddc` | **INT_RIGHT** | `(unique, 0x1000124e, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1553 | `0x39bde0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000333c, 4)` | Sign-extend integer to a larger bit-width |
| 1554 | `0x39bde0` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1555 | `0x39bde0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1556 | `0x39bde0` | **CAST** | `(unique, 0x1000333c, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 1557 | `0x39bde4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1558 | `0x39bde4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4088, 8), (register, 0x4090, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1559 | `0x39bde8` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x28400, 4), (const, 0xffff, 4)` | Bitwise exclusive OR |
| 1560 | `0x39bdec` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3f800, 4), (register, 0x4000, 4)` | Integer multiplication |
| 1561 | `0x39bdec` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1562 | `0x39bdf0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x28400, 4), (register, 0x4088, 4)` | Integer multiplication |
| 1563 | `0x39bdf0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 1564 | `0x39bdf0` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 1565 | `0x39bdf4` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x51400, 4), (const, 0x8000, 4)` | Integer addition |
| 1566 | `0x39bdf8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x23300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1567 | `0x39bdf8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23300, 4), (unique, 0x7f00, 4)` | Integer addition |
| 1568 | `0x39bdfc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1569 | `0x39bdfc` | **CBRANCH** | `` | `(ram, 0x39bd8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1570 | `0x39be00` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1571 | `0x39be00` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 1572 | `0x39be04` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1573 | `0x39be04` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1574 | `0x39be04` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x81f00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1575 | `0x39be08` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003340, 4)` | Sign-extend integer to a larger bit-width |
| 1576 | `0x39be08` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1577 | `0x39be08` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1578 | `0x39be08` | **CAST** | `(unique, 0x10003340, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 1579 | `0x39be0c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1580 | `0x39be10` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1581 | `0x39be10` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1582 | `0x39be10` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4080, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1583 | `0x39be14` | **SUBPIECE** | `(register, 0x4088, 1)` | `(unique, 0x10002d79, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1584 | `0x39be14` | **SUBPIECE** | `(register, 0x4080, 1)` | `(register, 0x4080, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1585 | `0x39be14` | **MULTIEQUAL** | `(register, 0x4080, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x39be14` | **INT_RIGHT** | `(unique, 0x10002d79, 2)` | `(register, 0x4080, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1587 | `0x39be18` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1588 | `0x39be18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4088, 1)` | Store value to memory address |
| 1589 | `0x39be18` | **MULTIEQUAL** | `(register, 0x4088, 1)` | `(register, 0x4088, 1), (register, 0x4088, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x39be18` | **MULTIEQUAL** | `(register, 0x4080, 1)` | `(register, 0x4080, 1), (unique, 0x1000123d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x39be1c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1592 | `0x39be1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4080, 1)` | Store value to memory address |
| 1593 | `0x39be20` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 1594 | `0x39be24` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1595 | `0x39be24` | **CBRANCH** | `` | `(ram, 0x39bd98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1596 | `0x39be24` | **COPY** | `(unique, 0x100030ab, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1597 | `0x39be2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1598 | `0x39be2c` | **CBRANCH** | `` | `(ram, 0x39c8ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1599 | `0x39be30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1600 | `0x39be30` | **CBRANCH** | `` | `(ram, 0x39c8ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1601 | `0x39be34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1602 | `0x39be34` | **CBRANCH** | `` | `(ram, 0x39c8ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1603 | `0x39be38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1604 | `0x39be38` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1605 | `0x39be3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1606 | `0x39be44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1607 | `0x39be44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1608 | `0x39be44` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x39be44` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x39be48` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1611 | `0x39be48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1612 | `0x39be4c` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10001505, 2)` | Zero-extend integer to a larger bit-width |
| 1613 | `0x39be4c` | **PIECE** | `(unique, 0x10001505, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1614 | `0x39be50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x28400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1615 | `0x39be50` | **CBRANCH** | `` | `(ram, 0x39beb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1616 | `0x39be54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x28400, 4), (const, 0xffff, 4)` | Integer equality comparison (==) |
| 1617 | `0x39be58` | **CBRANCH** | `` | `(ram, 0x39bee8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1618 | `0x39be5c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1619 | `0x39be5c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1620 | `0x39be60` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1621 | `0x39be60` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1622 | `0x39be60` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 1623 | `0x39be64` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1624 | `0x39be64` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1625 | `0x39be64` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10001257, 1)` | Zero-extend integer to a larger bit-width |
| 1626 | `0x39be64` | **INT_RIGHT** | `(unique, 0x10001257, 1)` | `(unique, 0x4d400, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1627 | `0x39be68` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000330c, 4)` | Sign-extend integer to a larger bit-width |
| 1628 | `0x39be68` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1629 | `0x39be68` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1630 | `0x39be68` | **CAST** | `(unique, 0x1000330c, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 1631 | `0x39be6c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1632 | `0x39be6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4080, 8), (register, 0x4088, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1633 | `0x39be70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1634 | `0x39be74` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1635 | `0x39be74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 1636 | `0x39be74` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1637 | `0x39be7c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1638 | `0x39be7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 1639 | `0x39be7c` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10002d7b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1640 | `0x39be7c` | **INT_RIGHT** | `(unique, 0x10002d7b, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1641 | `0x39be80` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1642 | `0x39be80` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1643 | `0x39be80` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10001258, 1)` | Zero-extend integer to a larger bit-width |
| 1644 | `0x39be80` | **INT_RIGHT** | `(unique, 0x10001258, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1645 | `0x39be84` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1646 | `0x39be84` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1647 | `0x39be84` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 1648 | `0x39be88` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003310, 4)` | Sign-extend integer to a larger bit-width |
| 1649 | `0x39be88` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1650 | `0x39be88` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1651 | `0x39be88` | **CAST** | `(unique, 0x10003310, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 1652 | `0x39be8c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1653 | `0x39be8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4088, 8), (register, 0x4080, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1654 | `0x39be90` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1655 | `0x39be90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1656 | `0x39be94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1657 | `0x39be94` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1658 | `0x39be9c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1659 | `0x39be9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 1660 | `0x39be9c` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10002d7d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1661 | `0x39be9c` | **INT_RIGHT** | `(unique, 0x10002d7d, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1662 | `0x39bea0` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1663 | `0x39bea0` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1664 | `0x39bea0` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10001259, 1)` | Zero-extend integer to a larger bit-width |
| 1665 | `0x39bea0` | **INT_RIGHT** | `(unique, 0x10001259, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1666 | `0x39bea4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1667 | `0x39bea4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1668 | `0x39bea4` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1669 | `0x39bea8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003314, 4)` | Sign-extend integer to a larger bit-width |
| 1670 | `0x39bea8` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1671 | `0x39bea8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1672 | `0x39bea8` | **CAST** | `(unique, 0x10003314, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 1673 | `0x39beac` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1674 | `0x39beac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4088, 8), (register, 0x4080, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1675 | `0x39beb0` | **BRANCH** | `` | `(ram, 0x39bed8, 1)` | Unconditional jump to target address |
| 1676 | `0x39beb4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1677 | `0x39beb4` | **PTRSUB** | `(unique, 0x1000201d, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1678 | `0x39beb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000201d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x39bebc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1680 | `0x39bebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 1681 | `0x39bebc` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1682 | `0x39bec0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1683 | `0x39bec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000125c, 1)` | Store value to memory address |
| 1684 | `0x39bec0` | **SUBPIECE** | `(unique, 0x1000125c, 1)` | `(unique, 0x10002d7f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1685 | `0x39bec0` | **INT_RIGHT** | `(unique, 0x10002d7f, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1686 | `0x39bec4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1687 | `0x39bec4` | **PTRSUB** | `(unique, 0x1000202d, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1688 | `0x39bec4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000202d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1689 | `0x39becc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1690 | `0x39becc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1691 | `0x39bed0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1692 | `0x39bed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000125f, 1)` | Store value to memory address |
| 1693 | `0x39bed0` | **SUBPIECE** | `(unique, 0x1000125f, 1)` | `(unique, 0x10002d81, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1694 | `0x39bed0` | **INT_RIGHT** | `(unique, 0x10002d81, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1695 | `0x39bed4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1696 | `0x39bed4` | **PTRSUB** | `(unique, 0x1000203d, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1697 | `0x39bed4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000203d, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x39bed8` | **MULTIEQUAL** | `(unique, 0x100007b2, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x39bedc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1700 | `0x39bedc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001262, 1)` | Store value to memory address |
| 1701 | `0x39bedc` | **SUBPIECE** | `(unique, 0x10001262, 1)` | `(unique, 0x10002d83, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1702 | `0x39bedc` | **INT_RIGHT** | `(unique, 0x10002d83, 2)` | `(unique, 0x100007b2, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1703 | `0x39bee0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1704 | `0x39bee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1705 | `0x39bee0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100007b2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1706 | `0x39bee4` | **BRANCH** | `` | `(ram, 0x39bfe8, 1)` | Unconditional jump to target address |
| 1707 | `0x39bee8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1708 | `0x39bee8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1709 | `0x39beec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1710 | `0x39beec` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1711 | `0x39beec` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 1712 | `0x39bef0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1713 | `0x39bef0` | **PTRSUB** | `(unique, 0x1000204d, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x39bef0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000204d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x39bef4` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1716 | `0x39bef4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1717 | `0x39bef4` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10001263, 1)` | Zero-extend integer to a larger bit-width |
| 1718 | `0x39bef4` | **INT_RIGHT** | `(unique, 0x10001263, 1)` | `(unique, 0x4d400, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1719 | `0x39bef8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003318, 4)` | Sign-extend integer to a larger bit-width |
| 1720 | `0x39bef8` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1721 | `0x39bef8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1722 | `0x39bef8` | **CAST** | `(unique, 0x10003318, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 1723 | `0x39befc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1724 | `0x39befc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4088, 8), (register, 0x4090, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1725 | `0x39bf00` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x28400, 4), (const, 0xffff, 4)` | Bitwise exclusive OR |
| 1726 | `0x39bf04` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3f800, 4), (register, 0x4000, 4)` | Integer multiplication |
| 1727 | `0x39bf04` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1728 | `0x39bf08` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x28400, 4), (register, 0x4090, 4)` | Integer multiplication |
| 1729 | `0x39bf08` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 1730 | `0x39bf08` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 1731 | `0x39bf0c` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x51400, 4), (const, 0x8000, 4)` | Integer addition |
| 1732 | `0x39bf10` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x23300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1733 | `0x39bf10` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23300, 4), (unique, 0x7f00, 4)` | Integer addition |
| 1734 | `0x39bf14` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1735 | `0x39bf18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1736 | `0x39bf18` | **CBRANCH** | `` | `(ram, 0x39bf24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1737 | `0x39bf1c` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x10002d85, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1738 | `0x39bf1c` | **INT_RIGHT** | `(unique, 0x10002d85, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1739 | `0x39bf20` | **BRANCH** | `` | `(ram, 0x39bf38, 1)` | Unconditional jump to target address |
| 1740 | `0x39bf24` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1741 | `0x39bf24` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 1742 | `0x39bf28` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1743 | `0x39bf28` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1744 | `0x39bf28` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x81f00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1745 | `0x39bf2c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000331c, 4)` | Sign-extend integer to a larger bit-width |
| 1746 | `0x39bf2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1747 | `0x39bf2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1748 | `0x39bf2c` | **CAST** | `(unique, 0x1000331c, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 1749 | `0x39bf30` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1750 | `0x39bf30` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1751 | `0x39bf30` | **SUBPIECE** | `(register, 0x4000, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1752 | `0x39bf30` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1753 | `0x39bf34` | **INT_ZEXT** | `(unique, 0x50c00, 4)` | `(unique, 0x100007c0, 2)` | Zero-extend integer to a larger bit-width |
| 1754 | `0x39bf34` | **INT_RIGHT** | `(unique, 0x100007c0, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1755 | `0x39bf38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1756 | `0x39bf38` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x50c00, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x39bf38` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x50c00, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x39bf3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1759 | `0x39bf3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 1760 | `0x39bf3c` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4090, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1761 | `0x39bf40` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1762 | `0x39bf40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 1763 | `0x39bf44` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1764 | `0x39bf44` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1765 | `0x39bf44` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 1766 | `0x39bf48` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1767 | `0x39bf48` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1768 | `0x39bf48` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10001264, 1)` | Zero-extend integer to a larger bit-width |
| 1769 | `0x39bf48` | **INT_RIGHT** | `(unique, 0x10001264, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1770 | `0x39bf4c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003320, 4)` | Sign-extend integer to a larger bit-width |
| 1771 | `0x39bf4c` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1772 | `0x39bf4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1773 | `0x39bf4c` | **CAST** | `(unique, 0x10003320, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 1774 | `0x39bf50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1775 | `0x39bf50` | **PTRSUB** | `(unique, 0x10002085, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x39bf50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002085, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x39bf54` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1778 | `0x39bf54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4090, 8), (register, 0x4000, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1779 | `0x39bf58` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3f800, 4), (register, 0x4008, 4)` | Integer multiplication |
| 1780 | `0x39bf58` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1781 | `0x39bf5c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x28400, 4), (register, 0x4090, 4)` | Integer multiplication |
| 1782 | `0x39bf5c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 1783 | `0x39bf5c` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 1784 | `0x39bf60` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x51400, 4), (const, 0x8000, 4)` | Integer addition |
| 1785 | `0x39bf64` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x23300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1786 | `0x39bf64` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23300, 4), (unique, 0x7f00, 4)` | Integer addition |
| 1787 | `0x39bf68` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1788 | `0x39bf6c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1789 | `0x39bf6c` | **CBRANCH** | `` | `(ram, 0x39bf78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1790 | `0x39bf70` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x10002d89, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1791 | `0x39bf70` | **INT_RIGHT** | `(unique, 0x10002d89, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1792 | `0x39bf74` | **BRANCH** | `` | `(ram, 0x39bf8c, 1)` | Unconditional jump to target address |
| 1793 | `0x39bf78` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1794 | `0x39bf78` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 1795 | `0x39bf7c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1796 | `0x39bf7c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1797 | `0x39bf7c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x81f00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1798 | `0x39bf80` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003324, 4)` | Sign-extend integer to a larger bit-width |
| 1799 | `0x39bf80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1800 | `0x39bf80` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1801 | `0x39bf80` | **CAST** | `(unique, 0x10003324, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 1802 | `0x39bf84` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1803 | `0x39bf84` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1804 | `0x39bf84` | **SUBPIECE** | `(register, 0x4000, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1805 | `0x39bf84` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1806 | `0x39bf88` | **INT_ZEXT** | `(unique, 0x50c00, 4)` | `(unique, 0x100007c6, 2)` | Zero-extend integer to a larger bit-width |
| 1807 | `0x39bf88` | **INT_RIGHT** | `(unique, 0x100007c6, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1808 | `0x39bf8c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1809 | `0x39bf8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1810 | `0x39bf8c` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x50c00, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x39bf8c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x50c00, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x39bf90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1813 | `0x39bf90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 1814 | `0x39bf90` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4090, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1815 | `0x39bf94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4000, 1)` | Store value to memory address |
| 1816 | `0x39bf98` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1817 | `0x39bf98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1818 | `0x39bf98` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1819 | `0x39bf9c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1820 | `0x39bf9c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1821 | `0x39bf9c` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10001265, 1)` | Zero-extend integer to a larger bit-width |
| 1822 | `0x39bf9c` | **INT_RIGHT** | `(unique, 0x10001265, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1823 | `0x39bfa0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003328, 4)` | Sign-extend integer to a larger bit-width |
| 1824 | `0x39bfa0` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1825 | `0x39bfa0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1826 | `0x39bfa0` | **CAST** | `(unique, 0x10003328, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 1827 | `0x39bfa4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1828 | `0x39bfa4` | **PTRSUB** | `(unique, 0x100020b5, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 8)` | Pointer subtraction or struct field offset access |
| 1829 | `0x39bfa4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100020b5, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1830 | `0x39bfa8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1831 | `0x39bfa8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4090, 8), (register, 0x4000, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1832 | `0x39bfac` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3f800, 4), (register, 0x4008, 4)` | Integer multiplication |
| 1833 | `0x39bfac` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1834 | `0x39bfb0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x28400, 4), (register, 0x4090, 4)` | Integer multiplication |
| 1835 | `0x39bfb0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 1836 | `0x39bfb0` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 1837 | `0x39bfb4` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x51400, 4), (const, 0x8000, 4)` | Integer addition |
| 1838 | `0x39bfb8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x23300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1839 | `0x39bfb8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23300, 4), (unique, 0x7f00, 4)` | Integer addition |
| 1840 | `0x39bfbc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1841 | `0x39bfc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1842 | `0x39bfc0` | **CBRANCH** | `` | `(ram, 0x39bfcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1843 | `0x39bfc4` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x10002d8d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1844 | `0x39bfc4` | **INT_RIGHT** | `(unique, 0x10002d8d, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1845 | `0x39bfc8` | **BRANCH** | `` | `(ram, 0x39bfe0, 1)` | Unconditional jump to target address |
| 1846 | `0x39bfcc` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1847 | `0x39bfcc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 1848 | `0x39bfd0` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1849 | `0x39bfd0` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1850 | `0x39bfd0` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x81f00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1851 | `0x39bfd4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000332c, 4)` | Sign-extend integer to a larger bit-width |
| 1852 | `0x39bfd4` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1853 | `0x39bfd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1854 | `0x39bfd4` | **CAST** | `(unique, 0x1000332c, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 1855 | `0x39bfd8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1856 | `0x39bfd8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1857 | `0x39bfd8` | **SUBPIECE** | `(register, 0x4088, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1858 | `0x39bfd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4088, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1859 | `0x39bfdc` | **INT_ZEXT** | `(unique, 0x50c00, 4)` | `(unique, 0x100007cc, 2)` | Zero-extend integer to a larger bit-width |
| 1860 | `0x39bfdc` | **INT_RIGHT** | `(unique, 0x100007cc, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1861 | `0x39bfe0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1862 | `0x39bfe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1863 | `0x39bfe0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4080, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1864 | `0x39bfe0` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x50c00, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x39bfe0` | **MULTIEQUAL** | `(register, 0x4088, 1)` | `(unique, 0x50c00, 1), (register, 0x4088, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x39bfe4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1867 | `0x39bfe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4088, 1)` | Store value to memory address |
| 1868 | `0x39bfe8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 1869 | `0x39bfec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1870 | `0x39bff0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1871 | `0x39bff0` | **CBRANCH** | `` | `(ram, 0x39be44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1872 | `0x39bff8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1873 | `0x39bff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1874 | `0x39bffc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1875 | `0x39bffc` | **CBRANCH** | `` | `(ram, 0x39c048, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1876 | `0x39c000` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1877 | `0x39c000` | **CBRANCH** | `` | `(ram, 0x39c058, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1878 | `0x39c004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1879 | `0x39c004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2d8, 8)` | Pointer subtraction or struct field offset access |
| 1880 | `0x39c00c` | **INT_MULT** | `(unique, 0x24300, 4)` | `(unique, 0x1000126a, 4), (const, 0x2, 4)` | Integer multiplication |
| 1881 | `0x39c00c` | **INT_ZEXT** | `(unique, 0x100007da, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1882 | `0x39c00c` | **INT_AND** | `(unique, 0x1000126a, 4)` | `(unique, 0x100007da, 4), (const, 0x2, 4)` | Bitwise AND |
| 1883 | `0x39c010` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer addition |
| 1884 | `0x39c010` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1885 | `0x39c014` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1886 | `0x39c018` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 1887 | `0x39c018` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x39c018` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x39c01c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1890 | `0x39c01c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1891 | `0x39c01c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 1892 | `0x39c020` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 1893 | `0x39c024` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1894 | `0x39c024` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1895 | `0x39c024` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x1000126e, 1)` | Zero-extend integer to a larger bit-width |
| 1896 | `0x39c024` | **INT_RIGHT** | `(unique, 0x1000126e, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1897 | `0x39c028` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003374, 4)` | Sign-extend integer to a larger bit-width |
| 1898 | `0x39c028` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1899 | `0x39c028` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1900 | `0x39c028` | **CAST** | `(unique, 0x10003374, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 1901 | `0x39c02c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1902 | `0x39c02c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1903 | `0x39c034` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1904 | `0x39c034` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1905 | `0x39c038` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1906 | `0x39c038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10001271, 1)` | Store value to memory address |
| 1907 | `0x39c038` | **SUBPIECE** | `(unique, 0x10001271, 1)` | `(unique, 0x10002d91, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1908 | `0x39c038` | **INT_RIGHT** | `(unique, 0x10002d91, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1909 | `0x39c040` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1910 | `0x39c040` | **CBRANCH** | `` | `(ram, 0x39c018, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1911 | `0x39c054` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100019dd, 8)` | Direct function call |
| 1912 | `0x39c054` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x39c054` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x39c054` | **COPY** | `(unique, 0x100019dd, 8)` | `(const, 0x816d81, 8)` | Direct copy/assignment of a value |
| 1915 | `0x39c058` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1916 | `0x39c058` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x39c058` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x39c058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x39c05c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| 1920 | `0x39c05c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1921 | `0x39c05c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1922 | `0x39c05c` | **CBRANCH** | `` | `(ram, 0x39c0dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1923 | `0x39c060` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1924 | `0x39c060` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 1925 | `0x39c064` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 1926 | `0x39c068` | **CBRANCH** | `` | `(ram, 0x39c0dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1927 | `0x39c06c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1928 | `0x39c06c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1929 | `0x39c074` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x10003378, 8)` | Signed integer less-than (<) |
| 1930 | `0x39c074` | **CBRANCH** | `` | `(ram, 0x39c0bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1931 | `0x39c074` | **CAST** | `(unique, 0x10003378, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1932 | `0x39c078` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1933 | `0x39c078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 1934 | `0x39c080` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1935 | `0x39c084` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1936 | `0x39c088` | **COPY** | `(unique, 0x100030e3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1937 | `0x39c08c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1938 | `0x39c08c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x39c08c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100030e3, 8), (unique, 0x100030eb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x39c090` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1941 | `0x39c090` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1942 | `0x39c094` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1943 | `0x39c098` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 1944 | `0x39c09c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4068, 4), (register, 0x4060, 4)` | Integer subtraction |
| 1945 | `0x39c09c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1946 | `0x39c09c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1947 | `0x39c0a4` | **INT_MULT** | `(unique, 0x100013b7, 4)` | `(unique, 0x79a00, 4), (const, 0xffff, 4)` | Integer multiplication |
| 1948 | `0x39c0a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100013b7, 4), (const, 0x7fff80, 4)` | Integer addition |
| 1949 | `0x39c0ac` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x4a100, 1), (unique, 0x100013bc, 1)` | Integer addition |
| 1950 | `0x39c0b0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1951 | `0x39c0b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 1952 | `0x39c0b0` | **SUBPIECE** | `(unique, 0x100013bc, 1)` | `(unique, 0x10002d93, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1953 | `0x39c0b0` | **INT_RIGHT** | `(unique, 0x10002d93, 4)` | `(unique, 0x23d00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1954 | `0x39c0b4` | **CBRANCH** | `` | `(ram, 0x39c08c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1955 | `0x39c0b4` | **COPY** | `(unique, 0x100030eb, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1956 | `0x39c0b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1957 | `0x39c0b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 1958 | `0x39c0bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1959 | `0x39c0bc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x39c0bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 1961 | `0x39c0c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000212d, 8)` | Load value from memory address |
| 1962 | `0x39c0c0` | **PTRSUB** | `(unique, 0x1000212d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1963 | `0x39c0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 1964 | `0x39c0c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 1965 | `0x39c0cc` | **INT_LEFT** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Left bit shift |
| 1966 | `0x39c0cc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1967 | `0x39c0d0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 1968 | `0x39c0d0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 1969 | `0x39c0d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1970 | `0x39c0d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 1971 | `0x39c0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1972 | `0x39c0d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1973 | `0x39c0dc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 1974 | `0x39c0dc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1975 | `0x39c0dc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1976 | `0x39c0dc` | **CBRANCH** | `` | `(ram, 0x39c13c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1977 | `0x39c0dc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x39c0e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1979 | `0x39c0e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x39c0e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 1981 | `0x39c0e8` | **CBRANCH** | `` | `(ram, 0x39c13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1982 | `0x39c0ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1983 | `0x39c0ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1984 | `0x39c0f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x10003380, 8)` | Signed integer less-than (<) |
| 1985 | `0x39c0f4` | **CBRANCH** | `` | `(ram, 0x39c11c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1986 | `0x39c0f4` | **CAST** | `(unique, 0x10003380, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1987 | `0x39c0f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1988 | `0x39c0f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 1989 | `0x39c0fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1990 | `0x39c100` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1991 | `0x39c104` | **COPY** | `(unique, 0x10002fa3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1992 | `0x39c104` | **COPY** | `(unique, 0x100030b3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1993 | `0x39c108` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1994 | `0x39c108` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1995 | `0x39c108` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10002fa3, 8), (unique, 0x10002fab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x39c108` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100030b3, 8), (unique, 0x100030bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x39c10c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 1998 | `0x39c110` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1999 | `0x39c110` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 2000 | `0x39c114` | **CBRANCH** | `` | `(ram, 0x39c108, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2001 | `0x39c114` | **COPY** | `(unique, 0x10002fab, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2002 | `0x39c114` | **COPY** | `(unique, 0x100030bb, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 2003 | `0x39c118` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2004 | `0x39c118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 2005 | `0x39c11c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2006 | `0x39c11c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x39c11c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 2008 | `0x39c120` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002175, 8)` | Load value from memory address |
| 2009 | `0x39c120` | **PTRSUB** | `(unique, 0x10002175, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2010 | `0x39c128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 2011 | `0x39c128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2012 | `0x39c12c` | **INT_LEFT** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Left bit shift |
| 2013 | `0x39c12c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2014 | `0x39c130` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 2015 | `0x39c130` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 2016 | `0x39c134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2017 | `0x39c134` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 2018 | `0x39c138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 2019 | `0x39c138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2020 | `0x39c13c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 2021 | `0x39c13c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2022 | `0x39c13c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2023 | `0x39c13c` | **CBRANCH** | `` | `(ram, 0x39c294, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2024 | `0x39c13c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x39c140` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2026 | `0x39c140` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2027 | `0x39c144` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 2028 | `0x39c148` | **CBRANCH** | `` | `(ram, 0x39c288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2029 | `0x39c14c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2030 | `0x39c14c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 2031 | `0x39c150` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100021a5, 8)` | Load value from memory address |
| 2032 | `0x39c150` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2033 | `0x39c150` | **PTRSUB** | `(unique, 0x100021a5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2034 | `0x39c154` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2035 | `0x39c154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3b0, 8)` | Pointer subtraction or struct field offset access |
| 2036 | `0x39c158` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2037 | `0x39c158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3b8, 8)` | Pointer subtraction or struct field offset access |
| 2038 | `0x39c15c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2039 | `0x39c15c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2040 | `0x39c160` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2041 | `0x39c168` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2042 | `0x39c168` | **CBRANCH** | `` | `(ram, 0x39c1b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2043 | `0x39c16c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 2044 | `0x39c170` | **CBRANCH** | `` | `(ram, 0x39c1b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2045 | `0x39c174` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2046 | `0x39c174` | **CBRANCH** | `` | `(ram, 0x39c204, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2047 | `0x39c174` | **COPY** | `(unique, 0x1000309b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2048 | `0x39c174` | **COPY** | `(unique, 0x1000312b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2049 | `0x39c17c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 2050 | `0x39c17c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x39c17c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10003093, 8), (unique, 0x1000309b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x39c17c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10003123, 8), (unique, 0x1000312b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x39c180` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2054 | `0x39c180` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2055 | `0x39c184` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2056 | `0x39c184` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2057 | `0x39c188` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 2058 | `0x39c188` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 2059 | `0x39c188` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2060 | `0x39c18c` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2061 | `0x39c190` | **INT_RIGHT** | `(unique, 0x10001272, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2062 | `0x39c194` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x100013c3, 4), (const, 0x7, 4)` | Left bit shift |
| 2063 | `0x39c194` | **INT_AND** | `(unique, 0x100013c3, 4)` | `(register, 0x4070, 4), (const, 0xf8, 4)` | Bitwise AND |
| 2064 | `0x39c198` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x10000832, 4), (const, 0x5, 4)` | Left bit shift |
| 2065 | `0x39c198` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x24300, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 2066 | `0x39c198` | **INT_ZEXT** | `(unique, 0x10000832, 4)` | `(unique, 0x10001272, 1)` | Zero-extend integer to a larger bit-width |
| 2067 | `0x39c19c` | **INT_ZEXT** | `(unique, 0x7f00, 4)` | `(unique, 0x10001273, 1)` | Zero-extend integer to a larger bit-width |
| 2068 | `0x39c19c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28800, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 2069 | `0x39c19c` | **INT_RIGHT** | `(unique, 0x10001273, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2070 | `0x39c1a0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 2071 | `0x39c1a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2072 | `0x39c1a0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2073 | `0x39c1a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2074 | `0x39c1a8` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2075 | `0x39c1a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 2076 | `0x39c1ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2077 | `0x39c1ac` | **CBRANCH** | `` | `(ram, 0x39c17c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2078 | `0x39c1ac` | **COPY** | `(unique, 0x10003093, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 2079 | `0x39c1ac` | **COPY** | `(unique, 0x10003123, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 2080 | `0x39c1b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2081 | `0x39c1b4` | **CBRANCH** | `` | `(ram, 0x39c264, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2082 | `0x39c1b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 2083 | `0x39c1bc` | **CBRANCH** | `` | `(ram, 0x39c264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2084 | `0x39c1c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2085 | `0x39c1c0` | **CBRANCH** | `` | `(ram, 0x39c204, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2086 | `0x39c1c0` | **COPY** | `(unique, 0x1000308b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2087 | `0x39c1c0` | **COPY** | `(unique, 0x1000311b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2088 | `0x39c1c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 2089 | `0x39c1c8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x39c1c8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10003083, 8), (unique, 0x1000308b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x39c1c8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10003113, 8), (unique, 0x1000311b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2092 | `0x39c1cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2093 | `0x39c1cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2094 | `0x39c1d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2095 | `0x39c1d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2096 | `0x39c1d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 2097 | `0x39c1d4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 2098 | `0x39c1d4` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2099 | `0x39c1d8` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2100 | `0x39c1dc` | **INT_RIGHT** | `(unique, 0x10001274, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2101 | `0x39c1e0` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x100013d3, 4), (const, 0x7, 4)` | Left bit shift |
| 2102 | `0x39c1e0` | **INT_AND** | `(unique, 0x100013d3, 4)` | `(register, 0x4070, 4), (const, 0xf8, 4)` | Bitwise AND |
| 2103 | `0x39c1e4` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x10000856, 4), (const, 0x5, 4)` | Left bit shift |
| 2104 | `0x39c1e4` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x24300, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 2105 | `0x39c1e4` | **INT_ZEXT** | `(unique, 0x10000856, 4)` | `(unique, 0x10001274, 1)` | Zero-extend integer to a larger bit-width |
| 2106 | `0x39c1e8` | **INT_ZEXT** | `(unique, 0x7f00, 4)` | `(unique, 0x10001275, 1)` | Zero-extend integer to a larger bit-width |
| 2107 | `0x39c1e8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28800, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 2108 | `0x39c1e8` | **INT_RIGHT** | `(unique, 0x10001275, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2109 | `0x39c1ec` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 2110 | `0x39c1ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2111 | `0x39c1ec` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2112 | `0x39c1f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2113 | `0x39c1f4` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2114 | `0x39c1f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 2115 | `0x39c1f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2116 | `0x39c1f8` | **CBRANCH** | `` | `(ram, 0x39c1c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2117 | `0x39c1f8` | **COPY** | `(unique, 0x10003083, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 2118 | `0x39c1f8` | **COPY** | `(unique, 0x10003113, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 2119 | `0x39c1fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2120 | `0x39c1fc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2121 | `0x39c1fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2122 | `0x39c200` | **BRANCH** | `` | `(ram, 0x39c208, 1)` | Unconditional jump to target address |
| 2123 | `0x39c204` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 2124 | `0x39c208` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x39c210` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 2126 | `0x39c210` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2127 | `0x39c214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 2128 | `0x39c214` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2129 | `0x39c218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2130 | `0x39c218` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 2131 | `0x39c21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2132 | `0x39c21c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2133 | `0x39c21c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 2134 | `0x39c220` | **CBRANCH** | `` | `(ram, 0x39c248, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2135 | `0x39c224` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 2136 | `0x39c228` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 2137 | `0x39c22c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 2138 | `0x39c22c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2139 | `0x39c230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2140 | `0x39c230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2141 | `0x39c244` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100019d5, 8)` | Direct function call |
| 2142 | `0x39c244` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2143 | `0x39c244` | **COPY** | `(unique, 0x100019d5, 8)` | `(const, 0x816cea, 8)` | Direct copy/assignment of a value |
| 2144 | `0x39c24c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 2145 | `0x39c24c` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (const, 0x7, 8)` | Integer addition |
| 2146 | `0x39c250` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 2147 | `0x39c254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 2148 | `0x39c254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2149 | `0x39c258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2150 | `0x39c258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2151 | `0x39c264` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2152 | `0x39c264` | **CBRANCH** | `` | `(ram, 0x39c288, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2153 | `0x39c268` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2154 | `0x39c268` | **CBRANCH** | `` | `(ram, 0x39c288, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2155 | `0x39c26c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 2156 | `0x39c270` | **CBRANCH** | `` | `(ram, 0x39c288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2157 | `0x39c270` | **COPY** | `(unique, 0x10002fd3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2158 | `0x39c274` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 2159 | `0x39c274` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2160 | `0x39c274` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10002fd3, 8), (unique, 0x10002fdb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x39c274` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2162 | `0x39c278` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 2163 | `0x39c278` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 2164 | `0x39c278` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2165 | `0x39c27c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2166 | `0x39c27c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2167 | `0x39c280` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2168 | `0x39c280` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 2169 | `0x39c284` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2170 | `0x39c284` | **CBRANCH** | `` | `(ram, 0x39c274, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2171 | `0x39c284` | **COPY** | `(unique, 0x10002fdb, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2172 | `0x39c288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2173 | `0x39c288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2174 | `0x39c28c` | **INT_EQUAL** | `(unique, 0x10002a69, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2175 | `0x39c28c` | **CBRANCH** | `` | `(ram, 0x39c238, 1), (unique, 0x10002a69, 1)` | Conditional branch based on boolean condition |
| 2176 | `0x39c28c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2177 | `0x39c290` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2178 | `0x39c290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 2179 | `0x39c294` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 2180 | `0x39c294` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2181 | `0x39c294` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2182 | `0x39c294` | **CBRANCH** | `` | `(ram, 0x39c310, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2183 | `0x39c294` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2184 | `0x39c298` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2185 | `0x39c298` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2186 | `0x39c29c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 2187 | `0x39c2a0` | **CBRANCH** | `` | `(ram, 0x39c310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2188 | `0x39c2a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2189 | `0x39c2a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2190 | `0x39c2a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 2191 | `0x39c2ac` | **CBRANCH** | `` | `(ram, 0x39c310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2192 | `0x39c2b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2193 | `0x39c2b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2194 | `0x39c2b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x10003388, 8)` | Signed integer less-than (<) |
| 2195 | `0x39c2b8` | **CBRANCH** | `` | `(ram, 0x39c2f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2196 | `0x39c2b8` | **CAST** | `(unique, 0x10003388, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2197 | `0x39c2bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2198 | `0x39c2bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 2199 | `0x39c2c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x10002235, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2200 | `0x39c2c4` | **INT_MULT** | `(unique, 0x100013df, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 2201 | `0x39c2c4` | **INT_ADD** | `(unique, 0x10002235, 8)` | `(unique, 0x100013df, 8), (const, 0x1, 8)` | Integer addition |
| 2202 | `0x39c2c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2203 | `0x39c2d0` | **COPY** | `(unique, 0x10002f93, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2204 | `0x39c2d0` | **COPY** | `(unique, 0x10002fe3, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2205 | `0x39c2d4` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2206 | `0x39c2d4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 2207 | `0x39c2d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10002f93, 8), (unique, 0x10002f9b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x39c2d4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10002fe3, 8), (unique, 0x10002feb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x39c2d8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2210 | `0x39c2d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 2211 | `0x39c2e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2212 | `0x39c2e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 2213 | `0x39c2e8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 2214 | `0x39c2e8` | **CBRANCH** | `` | `(ram, 0x39c2d4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2215 | `0x39c2e8` | **COPY** | `(unique, 0x10002f9b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2216 | `0x39c2e8` | **COPY** | `(unique, 0x10002feb, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2217 | `0x39c2ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2218 | `0x39c2ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2219 | `0x39c2f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2220 | `0x39c2f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 2221 | `0x39c2f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2222 | `0x39c2f4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x39c2f4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x39c2f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x39c2f8` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Left bit shift |
| 2226 | `0x39c2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 2227 | `0x39c2fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2228 | `0x39c304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x10, 1)` | Store value to memory address |
| 2229 | `0x39c304` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2230 | `0x39c308` | **INT_LEFT** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Left bit shift |
| 2231 | `0x39c30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2232 | `0x39c30c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 2233 | `0x39c310` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 2234 | `0x39c310` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2235 | `0x39c310` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2236 | `0x39c310` | **CBRANCH** | `` | `(ram, 0x39c330, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2237 | `0x39c310` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2238 | `0x39c314` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2239 | `0x39c314` | **PTRSUB** | `(unique, 0x1000226d, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 2240 | `0x39c314` | **INT_ADD** | `(unique, 0x10003398, 8)` | `(unique, 0x10003390, 8), (const, 0x1, 8)` | Integer addition |
| 2241 | `0x39c314` | **CAST** | `(unique, 0x10003390, 8)` | `(unique, 0x1000226d, 8)` | Type cast without changing bit representation |
| 2242 | `0x39c314` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10003398, 8)` | Type cast without changing bit representation |
| 2243 | `0x39c318` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10001277, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2244 | `0x39c318` | **CBRANCH** | `` | `(ram, 0x39c330, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2245 | `0x39c318` | **INT_RIGHT** | `(unique, 0x10001276, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2246 | `0x39c318` | **INT_AND** | `(unique, 0x10001277, 1)` | `(unique, 0x10001276, 1), (const, 0x1, 1)` | Bitwise AND |
| 2247 | `0x39c31c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2248 | `0x39c31c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 2249 | `0x39c324` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2250 | `0x39c328` | **CALL** | `` | `(ram, 0x39dc0c, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 2251 | `0x39c328` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x39c328` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x39c32c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2254 | `0x39c32c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 2255 | `0x39c330` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2256 | `0x39c330` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2257 | `0x39c330` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2258 | `0x39c330` | **CBRANCH** | `` | `(ram, 0x39c348, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2259 | `0x39c330` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x39c330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x39c330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x39c334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2263 | `0x39c334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 2264 | `0x39c33c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2265 | `0x39c340` | **CALL** | `` | `(ram, 0x32b8d0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 2266 | `0x39c340` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x39c340` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x39c344` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2269 | `0x39c344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 2270 | `0x39c348` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 2271 | `0x39c348` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2272 | `0x39c348` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2273 | `0x39c348` | **CBRANCH** | `` | `(ram, 0x39c4f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2274 | `0x39c348` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x39c348` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2276 | `0x39c348` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2277 | `0x39c34c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2278 | `0x39c34c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2279 | `0x39c350` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2280 | `0x39c350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 2281 | `0x39c354` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100022ad, 8)` | Load value from memory address |
| 2282 | `0x39c354` | **PTRSUB** | `(unique, 0x100022ad, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2283 | `0x39c358` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 2284 | `0x39c360` | **CBRANCH** | `` | `(ram, 0x39c39c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2285 | `0x39c364` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 2286 | `0x39c368` | **CBRANCH** | `` | `(ram, 0x39c4f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2287 | `0x39c36c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2288 | `0x39c36c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2289 | `0x39c370` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2290 | `0x39c370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2291 | `0x39c374` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 2292 | `0x39c378` | **CBRANCH** | `` | `(ram, 0x39c3cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2293 | `0x39c37c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2294 | `0x39c37c` | **CBRANCH** | `` | `(ram, 0x39c4f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2295 | `0x39c380` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 2296 | `0x39c380` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 2297 | `0x39c384` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 2298 | `0x39c388` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 2299 | `0x39c38c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x100022b5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2300 | `0x39c38c` | **INT_ADD** | `(unique, 0x100022b5, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 2301 | `0x39c390` | **CBRANCH** | `` | `(ram, 0x39c42c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2302 | `0x39c394` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2303 | `0x39c398` | **BRANCH** | `` | `(ram, 0x39c470, 1)` | Unconditional jump to target address |
| 2304 | `0x39c39c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2305 | `0x39c39c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2306 | `0x39c3a0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2307 | `0x39c3a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2308 | `0x39c3a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 2309 | `0x39c3a8` | **CBRANCH** | `` | `(ram, 0x39c3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2310 | `0x39c3ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2311 | `0x39c3ac` | **CBRANCH** | `` | `(ram, 0x39c4f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2312 | `0x39c3b0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 2313 | `0x39c3b0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 2314 | `0x39c3b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 2315 | `0x39c3b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 2316 | `0x39c3bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x100022bd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2317 | `0x39c3bc` | **INT_ADD** | `(unique, 0x100022bd, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 2318 | `0x39c3c0` | **CBRANCH** | `` | `(ram, 0x39c490, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2319 | `0x39c3c4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2320 | `0x39c3c8` | **BRANCH** | `` | `(ram, 0x39c4d4, 1)` | Unconditional jump to target address |
| 2321 | `0x39c3cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2322 | `0x39c3cc` | **CBRANCH** | `` | `(ram, 0x39c4f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2323 | `0x39c3d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2324 | `0x39c3d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 2325 | `0x39c3d4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2326 | `0x39c3d4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2327 | `0x39c3d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2328 | `0x39c3d8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2329 | `0x39c3dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 2330 | `0x39c3e0` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4a100, 1)` | Bitwise NOT (one's complement) |
| 2331 | `0x39c3e4` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4d400, 1)` | Bitwise NOT (one's complement) |
| 2332 | `0x39c3e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x56300, 1)` | Store value to memory address |
| 2333 | `0x39c3ec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2334 | `0x39c3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x56300, 1)` | Store value to memory address |
| 2335 | `0x39c3f0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2336 | `0x39c3f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2337 | `0x39c3f4` | **CBRANCH** | `` | `(ram, 0x39c3d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2338 | `0x39c3fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2339 | `0x39c3fc` | **CBRANCH** | `` | `(ram, 0x39c4f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2340 | `0x39c400` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2341 | `0x39c404` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 2342 | `0x39c404` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x39c404` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x39c408` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2345 | `0x39c408` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2346 | `0x39c40c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 2347 | `0x39c410` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4a100, 1)` | Bitwise NOT (one's complement) |
| 2348 | `0x39c414` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4d400, 1)` | Bitwise NOT (one's complement) |
| 2349 | `0x39c418` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x56300, 1)` | Store value to memory address |
| 2350 | `0x39c41c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2351 | `0x39c41c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x56300, 1)` | Store value to memory address |
| 2352 | `0x39c420` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2353 | `0x39c424` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2354 | `0x39c424` | **CBRANCH** | `` | `(ram, 0x39c404, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2355 | `0x39c42c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x78c00, 4)` | Bitwise NOT (one's complement) |
| 2356 | `0x39c430` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 2357 | `0x39c430` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2358 | `0x39c434` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Integer subtraction |
| 2359 | `0x39c438` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2360 | `0x39c438` | **CBRANCH** | `` | `(ram, 0x39c470, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2361 | `0x39c43c` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (unique, 0x100008b6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2362 | `0x39c43c` | **INT_MULT** | `(unique, 0x100008b6, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8)` | Integer multiplication |
| 2363 | `0x39c440` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2364 | `0x39c444` | **COPY** | `(unique, 0x10003153, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 2365 | `0x39c448` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 2366 | `0x39c448` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x39c448` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10003153, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x39c44c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2369 | `0x39c44c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2370 | `0x39c450` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 2371 | `0x39c454` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4a100, 1)` | Bitwise NOT (one's complement) |
| 2372 | `0x39c458` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4d400, 1)` | Bitwise NOT (one's complement) |
| 2373 | `0x39c45c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x56300, 1)` | Store value to memory address |
| 2374 | `0x39c460` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2375 | `0x39c460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x56300, 1)` | Store value to memory address |
| 2376 | `0x39c464` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2377 | `0x39c468` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2378 | `0x39c468` | **CBRANCH** | `` | `(ram, 0x39c448, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2379 | `0x39c46c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2380 | `0x39c46c` | **CBRANCH** | `` | `(ram, 0x39c4f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2381 | `0x39c470` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer subtraction |
| 2382 | `0x39c470` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x39c470` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2384 | `0x39c470` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x39c474` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2386 | `0x39c474` | **COPY** | `(unique, 0x10002fb3, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2387 | `0x39c478` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 2388 | `0x39c478` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10002fb3, 8), (unique, 0x10002fbb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x39c478` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x39c47c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2391 | `0x39c480` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4a100, 1)` | Bitwise NOT (one's complement) |
| 2392 | `0x39c484` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2393 | `0x39c484` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x56300, 1)` | Store value to memory address |
| 2394 | `0x39c488` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2395 | `0x39c488` | **CBRANCH** | `` | `(ram, 0x39c478, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2396 | `0x39c488` | **COPY** | `(unique, 0x10002fbb, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2397 | `0x39c490` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x78c00, 4)` | Bitwise NOT (one's complement) |
| 2398 | `0x39c494` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 2399 | `0x39c494` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2400 | `0x39c498` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Integer subtraction |
| 2401 | `0x39c49c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2402 | `0x39c49c` | **CBRANCH** | `` | `(ram, 0x39c4d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2403 | `0x39c4a0` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (unique, 0x100008e6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2404 | `0x39c4a0` | **INT_MULT** | `(unique, 0x100008e6, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8)` | Integer multiplication |
| 2405 | `0x39c4a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2406 | `0x39c4a8` | **COPY** | `(unique, 0x1000315b, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 2407 | `0x39c4ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 2408 | `0x39c4ac` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x39c4ac` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1000315b, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x39c4b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2411 | `0x39c4b0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2412 | `0x39c4b4` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 2413 | `0x39c4b8` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4a100, 1)` | Bitwise NOT (one's complement) |
| 2414 | `0x39c4bc` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4d400, 1)` | Bitwise NOT (one's complement) |
| 2415 | `0x39c4c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x56300, 1)` | Store value to memory address |
| 2416 | `0x39c4c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2417 | `0x39c4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x56300, 1)` | Store value to memory address |
| 2418 | `0x39c4c8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2419 | `0x39c4cc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2420 | `0x39c4cc` | **CBRANCH** | `` | `(ram, 0x39c4ac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2421 | `0x39c4d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2422 | `0x39c4d0` | **CBRANCH** | `` | `(ram, 0x39c4f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2423 | `0x39c4d4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer subtraction |
| 2424 | `0x39c4d4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x39c4d4` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2426 | `0x39c4d4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x39c4d8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2428 | `0x39c4d8` | **COPY** | `(unique, 0x10002fc3, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2429 | `0x39c4dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 2430 | `0x39c4dc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10002fc3, 8), (unique, 0x10002fcb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x39c4dc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x39c4e0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2433 | `0x39c4e4` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4a100, 1)` | Bitwise NOT (one's complement) |
| 2434 | `0x39c4e8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2435 | `0x39c4e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x56300, 1)` | Store value to memory address |
| 2436 | `0x39c4ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2437 | `0x39c4ec` | **CBRANCH** | `` | `(ram, 0x39c4dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2438 | `0x39c4ec` | **COPY** | `(unique, 0x10002fcb, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2439 | `0x39c4f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2440 | `0x39c4f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 2441 | `0x39c4f4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2442 | `0x39c4f4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2443 | `0x39c4f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2444 | `0x39c4f4` | **CBRANCH** | `` | `(ram, 0x39d03c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2445 | `0x39c4f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2446 | `0x39c4f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2447 | `0x39c4fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 2448 | `0x39c500` | **CBRANCH** | `` | `(ram, 0x39d03c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2449 | `0x39c504` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2450 | `0x39c504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 2451 | `0x39c508` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2452 | `0x39c508` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2453 | `0x39c50c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000913, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2454 | `0x39c50c` | **CBRANCH** | `` | `(ram, 0x39c520, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2455 | `0x39c50c` | **INT_RIGHT** | `(unique, 0x10000912, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 2456 | `0x39c50c` | **INT_AND** | `(unique, 0x10000913, 1)` | `(unique, 0x10000912, 1), (const, 0x1, 1)` | Bitwise AND |
| 2457 | `0x39c510` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2458 | `0x39c514` | **PTRSUB** | `(unique, 0x10002305, 8)` | `(register, 0x4000, 8), (const, 0x315, 8)` | Pointer subtraction or struct field offset access |
| 2459 | `0x39c514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002305, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2460 | `0x39c518` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2461 | `0x39c51c` | **BRANCH** | `` | `(ram, 0x39c540, 1)` | Unconditional jump to target address |
| 2462 | `0x39c520` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000231d, 8)` | Load value from memory address |
| 2463 | `0x39c520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x315, 8)` | Pointer subtraction or struct field offset access |
| 2464 | `0x39c520` | **PTRSUB** | `(unique, 0x1000231d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2465 | `0x39c524` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2466 | `0x39c524` | **PTRSUB** | `(unique, 0x10002325, 8)` | `(register, 0x4000, 8), (const, 0x315, 8)` | Pointer subtraction or struct field offset access |
| 2467 | `0x39c524` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002325, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2468 | `0x39c528` | **PTRSUB** | `(unique, 0x10002335, 8)` | `(register, 0x4000, 8), (const, 0x315, 8)` | Pointer subtraction or struct field offset access |
| 2469 | `0x39c528` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002335, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2470 | `0x39c52c` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 2471 | `0x39c530` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (register, 0x4060, 4)` | Integer subtraction |
| 2472 | `0x39c530` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2473 | `0x39c530` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2474 | `0x39c534` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (register, 0x4068, 4)` | Integer subtraction |
| 2475 | `0x39c534` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2476 | `0x39c538` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 2477 | `0x39c538` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 2478 | `0x39c53c` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 2479 | `0x39c540` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 2480 | `0x39c540` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x39c540` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x39c540` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2483 | `0x39c540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x39c540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2485 | `0x39c544` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2486 | `0x39c548` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (register, 0x4060, 4)` | Integer subtraction |
| 2487 | `0x39c548` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2488 | `0x39c548` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2489 | `0x39c550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 2490 | `0x39c550` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x39c550` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x39c550` | **PTRSUB** | `(unique, 0x1000234d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2493 | `0x39c550` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000234d, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2494 | `0x39c554` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10001279, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2495 | `0x39c554` | **CBRANCH** | `` | `(ram, 0x39c56c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2496 | `0x39c554` | **INT_RIGHT** | `(unique, 0x10001278, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2497 | `0x39c554` | **INT_AND** | `(unique, 0x10001279, 1)` | `(unique, 0x10001278, 1), (const, 0x1, 1)` | Bitwise AND |
| 2498 | `0x39c554` | **COPY** | `(unique, 0x100031eb, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 2499 | `0x39c558` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2500 | `0x39c558` | **PTRSUB** | `(unique, 0x1000235d, 8)` | `(register, 0x4000, 8), (const, 0x315, 8)` | Pointer subtraction or struct field offset access |
| 2501 | `0x39c558` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000235d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2502 | `0x39c55c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 2503 | `0x39c560` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | Integer subtraction |
| 2504 | `0x39c560` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2505 | `0x39c564` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4078, 4)` | Zero-extend integer to a larger bit-width |
| 2506 | `0x39c564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 2507 | `0x39c564` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x39c564` | **PTRSUB** | `(unique, 0x10002375, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2509 | `0x39c564` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10002375, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2510 | `0x39c56c` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2511 | `0x39c56c` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x100031eb, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x39c56c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2513 | `0x39c570` | **COPY** | `(unique, 0x1000193f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2514 | `0x39c574` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x100033a0, 4)` | Sign-extend integer to a larger bit-width |
| 2515 | `0x39c574` | **CAST** | `(unique, 0x100033a0, 4)` | `(register, 0x4078, 4)` | Type cast without changing bit representation |
| 2516 | `0x39c578` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2517 | `0x39c578` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x39c578` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2519 | `0x39c578` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x39c578` | **MULTIEQUAL** | `(unique, 0x1000193e, 1)` | `(unique, 0x1000193f, 1), (unique, 0x1000193c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2521 | `0x39c578` | **PTRSUB** | `(unique, 0x1000238d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2522 | `0x39c578` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000238d, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2523 | `0x39c580` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100033a4, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2524 | `0x39c580` | **CBRANCH** | `` | `(ram, 0x39c594, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2525 | `0x39c580` | **CAST** | `(unique, 0x100033a4, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 2526 | `0x39c588` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x100033a8, 4), (unique, 0x100033ac, 4)` | Signed integer less-than-or-equal (<=) |
| 2527 | `0x39c588` | **CBRANCH** | `` | `(ram, 0x39c594, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2528 | `0x39c588` | **CAST** | `(unique, 0x100033a8, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 2529 | `0x39c588` | **CAST** | `(unique, 0x100033ac, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 2530 | `0x39c58c` | **COPY** | `(unique, 0x10001940, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2531 | `0x39c590` | **BRANCH** | `` | `(ram, 0x39c598, 1)` | Unconditional jump to target address |
| 2532 | `0x39c594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 2533 | `0x39c594` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x39c594` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x39c594` | **PTRSUB** | `(unique, 0x100023a5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2536 | `0x39c594` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100023a5, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2537 | `0x39c598` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 2538 | `0x39c598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x39c598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x39c598` | **MULTIEQUAL** | `(unique, 0x1000193c, 1)` | `(unique, 0x10001940, 1), (unique, 0x1000193e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2541 | `0x39c5a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 2542 | `0x39c5a0` | **CBRANCH** | `` | `(ram, 0x39c578, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2543 | `0x39c5a4` | **CBRANCH** | `` | `(ram, 0x39d038, 1), (unique, 0x1000193c, 1)` | Conditional branch based on boolean condition |
| 2544 | `0x39c5a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x2, 4)` | Integer subtraction |
| 2545 | `0x39c5a8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2546 | `0x39c5ac` | **INT_RIGHT** | `(unique, 0x62400, 4)` | `(unique, 0x78c00, 4), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 2547 | `0x39c5ac` | **INT_LEFT** | `(unique, 0x62600, 4)` | `(register, 0x4058, 4), (const, 0x1f, 8)` | Left bit shift |
| 2548 | `0x39c5ac` | **INT_OR** | `(unique, 0x62800, 4)` | `(unique, 0x62400, 4), (unique, 0x62600, 4)` | Bitwise OR |
| 2549 | `0x39c5c8` | **BRANCHIND** | `` | `(unique, 0x62800, 4)` | Indirect (computed) branch; target from register/memory |
| 2550 | `0x39c5cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2551 | `0x39c5cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2552 | `0x39c5d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x10003414, 8)` | Signed integer less-than (<) |
| 2553 | `0x39c5d4` | **CBRANCH** | `` | `(ram, 0x39d038, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2554 | `0x39c5d4` | **CAST** | `(unique, 0x10003414, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2555 | `0x39c5d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2556 | `0x39c5dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2557 | `0x39c5e4` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 2558 | `0x39c5e4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2559 | `0x39c5e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002ecb, 8), (unique, 0x10002ed3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x39c5e4` | **COPY** | `(unique, 0x10002ecb, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2561 | `0x39c5e4` | **COPY** | `(unique, 0x10002ed3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2562 | `0x39c5e8` | **INT_NEGATE** | `(register, 0x4060, 8)` | `(unique, 0x1000341c, 8)` | Bitwise NOT (one's complement) |
| 2563 | `0x39c5e8` | **CAST** | `(unique, 0x1000341c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2564 | `0x39c5ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x3b500, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2565 | `0x39c5f0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 2566 | `0x39c5f4` | **CBRANCH** | `` | `(ram, 0x39c63c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2567 | `0x39c5f8` | **INT_AND** | `(unique, 0x1000342c, 8)` | `(unique, 0x10003424, 8), (const, 0xffffffffffffffe0, 8)` | Bitwise AND |
| 2568 | `0x39c5f8` | **CAST** | `(unique, 0x10003424, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 2569 | `0x39c5f8` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x1000342c, 8)` | Type cast without changing bit representation |
| 2570 | `0x39c5fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2571 | `0x39c5fc` | **CBRANCH** | `` | `(ram, 0x39c63c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2572 | `0x39c600` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (unique, 0x10003434, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2573 | `0x39c600` | **CAST** | `(unique, 0x10003434, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 2574 | `0x39c604` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2575 | `0x39c60c` | **COPY** | `(unique, 0x10003143, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 2576 | `0x39c610` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2577 | `0x39c610` | **LOAD** | `(unique, 0x100004dd, 8)` | `(const, 0x1b1, 4), (unique, 0x1000343c, 8)` | Load value from memory address |
| 2578 | `0x39c610` | **LOAD** | `(unique, 0x100004c5, 8)` | `(const, 0x1b1, 4), (unique, 0x10003474, 8)` | Load value from memory address |
| 2579 | `0x39c610` | **PTRADD** | `(unique, 0x10000099, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2580 | `0x39c610` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x39c610` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10003143, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x39c610` | **SUBPIECE** | `(register, 0x5020, 1)` | `(unique, 0x100004c5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2583 | `0x39c610` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x10002d97, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2584 | `0x39c610` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x10002d9f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2585 | `0x39c610` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x10002da7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2586 | `0x39c610` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x10002daf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2587 | `0x39c610` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x10002db7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2588 | `0x39c610` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x10002dbf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2589 | `0x39c610` | **SUBPIECE** | `(register, 0x5028, 1)` | `(unique, 0x100004dd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2590 | `0x39c610` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x10002dcf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2591 | `0x39c610` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x10002dd7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2592 | `0x39c610` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x10002ddf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2593 | `0x39c610` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x10002de7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2594 | `0x39c610` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x10002def, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2595 | `0x39c610` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x10002df7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2596 | `0x39c610` | **LOAD** | `(unique, 0x10001587, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 2597 | `0x39c610` | **LOAD** | `(unique, 0x10001588, 1)` | `(const, 0x1b1, 4), (unique, 0x10001589, 8)` | Load value from memory address |
| 2598 | `0x39c610` | **PTRADD** | `(unique, 0x10001589, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2599 | `0x39c610` | **LOAD** | `(unique, 0x10001591, 1)` | `(const, 0x1b1, 4), (unique, 0x10001592, 8)` | Load value from memory address |
| 2600 | `0x39c610` | **PTRADD** | `(unique, 0x10001592, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2601 | `0x39c610` | **LOAD** | `(unique, 0x1000159a, 1)` | `(const, 0x1b1, 4), (unique, 0x1000159b, 8)` | Load value from memory address |
| 2602 | `0x39c610` | **PTRADD** | `(unique, 0x1000159b, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2603 | `0x39c610` | **LOAD** | `(unique, 0x100015a3, 1)` | `(const, 0x1b1, 4), (unique, 0x100015a4, 8)` | Load value from memory address |
| 2604 | `0x39c610` | **PTRADD** | `(unique, 0x100015a4, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2605 | `0x39c610` | **LOAD** | `(unique, 0x100015ac, 1)` | `(const, 0x1b1, 4), (unique, 0x100015ad, 8)` | Load value from memory address |
| 2606 | `0x39c610` | **PTRADD** | `(unique, 0x100015ad, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2607 | `0x39c610` | **LOAD** | `(unique, 0x100015b5, 1)` | `(const, 0x1b1, 4), (unique, 0x100015b6, 8)` | Load value from memory address |
| 2608 | `0x39c610` | **PTRADD** | `(unique, 0x100015b6, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2609 | `0x39c610` | **LOAD** | `(unique, 0x100015be, 1)` | `(const, 0x1b1, 4), (unique, 0x100015bf, 8)` | Load value from memory address |
| 2610 | `0x39c610` | **PTRADD** | `(unique, 0x100015bf, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2611 | `0x39c610` | **LOAD** | `(unique, 0x100015c7, 1)` | `(const, 0x1b1, 4), (unique, 0x100015c8, 8)` | Load value from memory address |
| 2612 | `0x39c610` | **PTRADD** | `(unique, 0x100015c8, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2613 | `0x39c610` | **LOAD** | `(unique, 0x100015d0, 1)` | `(const, 0x1b1, 4), (unique, 0x100015d1, 8)` | Load value from memory address |
| 2614 | `0x39c610` | **PTRADD** | `(unique, 0x100015d1, 8)` | `(register, 0x4048, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2615 | `0x39c610` | **LOAD** | `(unique, 0x100015d9, 1)` | `(const, 0x1b1, 4), (unique, 0x100015da, 8)` | Load value from memory address |
| 2616 | `0x39c610` | **PTRADD** | `(unique, 0x100015da, 8)` | `(register, 0x4048, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2617 | `0x39c610` | **LOAD** | `(unique, 0x100015e2, 1)` | `(const, 0x1b1, 4), (unique, 0x100015e3, 8)` | Load value from memory address |
| 2618 | `0x39c610` | **PTRADD** | `(unique, 0x100015e3, 8)` | `(register, 0x4048, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2619 | `0x39c610` | **LOAD** | `(unique, 0x100015eb, 1)` | `(const, 0x1b1, 4), (unique, 0x100015ec, 8)` | Load value from memory address |
| 2620 | `0x39c610` | **PTRADD** | `(unique, 0x100015ec, 8)` | `(register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2621 | `0x39c610` | **LOAD** | `(unique, 0x100015f4, 1)` | `(const, 0x1b1, 4), (unique, 0x100015f5, 8)` | Load value from memory address |
| 2622 | `0x39c610` | **PTRADD** | `(unique, 0x100015f5, 8)` | `(register, 0x4048, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2623 | `0x39c610` | **LOAD** | `(unique, 0x100015fd, 1)` | `(const, 0x1b1, 4), (unique, 0x100015fe, 8)` | Load value from memory address |
| 2624 | `0x39c610` | **PTRADD** | `(unique, 0x100015fe, 8)` | `(register, 0x4048, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2625 | `0x39c610` | **LOAD** | `(unique, 0x10001606, 1)` | `(const, 0x1b1, 4), (unique, 0x10001607, 8)` | Load value from memory address |
| 2626 | `0x39c610` | **PTRADD** | `(unique, 0x10001607, 8)` | `(register, 0x4048, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2627 | `0x39c610` | **INT_RIGHT** | `(unique, 0x10002d97, 8)` | `(unique, 0x1000347c, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2628 | `0x39c610` | **INT_RIGHT** | `(unique, 0x10002d9f, 8)` | `(unique, 0x10003484, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2629 | `0x39c610` | **INT_RIGHT** | `(unique, 0x10002da7, 8)` | `(unique, 0x1000348c, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2630 | `0x39c610` | **INT_RIGHT** | `(unique, 0x10002daf, 8)` | `(unique, 0x10003494, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2631 | `0x39c610` | **INT_RIGHT** | `(unique, 0x10002db7, 8)` | `(unique, 0x1000349c, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 2632 | `0x39c610` | **INT_RIGHT** | `(unique, 0x10002dbf, 8)` | `(unique, 0x100034a4, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2633 | `0x39c610` | **INT_RIGHT** | `(unique, 0x10002dcf, 8)` | `(unique, 0x10003444, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2634 | `0x39c610` | **INT_RIGHT** | `(unique, 0x10002dd7, 8)` | `(unique, 0x1000344c, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2635 | `0x39c610` | **INT_RIGHT** | `(unique, 0x10002ddf, 8)` | `(unique, 0x10003454, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2636 | `0x39c610` | **INT_RIGHT** | `(unique, 0x10002de7, 8)` | `(unique, 0x1000345c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2637 | `0x39c610` | **INT_RIGHT** | `(unique, 0x10002def, 8)` | `(unique, 0x10003464, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 2638 | `0x39c610` | **INT_RIGHT** | `(unique, 0x10002df7, 8)` | `(unique, 0x1000346c, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2639 | `0x39c610` | **CAST** | `(unique, 0x1000343c, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 2640 | `0x39c610` | **CAST** | `(unique, 0x10003444, 8)` | `(unique, 0x100004dd, 8)` | Type cast without changing bit representation |
| 2641 | `0x39c610` | **CAST** | `(unique, 0x1000344c, 8)` | `(unique, 0x100004dd, 8)` | Type cast without changing bit representation |
| 2642 | `0x39c610` | **CAST** | `(unique, 0x10003454, 8)` | `(unique, 0x100004dd, 8)` | Type cast without changing bit representation |
| 2643 | `0x39c610` | **CAST** | `(unique, 0x1000345c, 8)` | `(unique, 0x100004dd, 8)` | Type cast without changing bit representation |
| 2644 | `0x39c610` | **CAST** | `(unique, 0x10003464, 8)` | `(unique, 0x100004dd, 8)` | Type cast without changing bit representation |
| 2645 | `0x39c610` | **CAST** | `(unique, 0x1000346c, 8)` | `(unique, 0x100004dd, 8)` | Type cast without changing bit representation |
| 2646 | `0x39c610` | **CAST** | `(unique, 0x10003474, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2647 | `0x39c610` | **CAST** | `(unique, 0x1000347c, 8)` | `(unique, 0x100004c5, 8)` | Type cast without changing bit representation |
| 2648 | `0x39c610` | **CAST** | `(unique, 0x10003484, 8)` | `(unique, 0x100004c5, 8)` | Type cast without changing bit representation |
| 2649 | `0x39c610` | **CAST** | `(unique, 0x1000348c, 8)` | `(unique, 0x100004c5, 8)` | Type cast without changing bit representation |
| 2650 | `0x39c610` | **CAST** | `(unique, 0x10003494, 8)` | `(unique, 0x100004c5, 8)` | Type cast without changing bit representation |
| 2651 | `0x39c610` | **CAST** | `(unique, 0x1000349c, 8)` | `(unique, 0x100004c5, 8)` | Type cast without changing bit representation |
| 2652 | `0x39c610` | **CAST** | `(unique, 0x100034a4, 8)` | `(unique, 0x100004c5, 8)` | Type cast without changing bit representation |
| 2653 | `0x39c614` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2654 | `0x39c618` | **INT_RIGHT** | `(register, 0x5020, 1)` | `(register, 0x5020, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2655 | `0x39c618` | **INT_RIGHT** | `(register, 0x5021, 1)` | `(register, 0x5021, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2656 | `0x39c618` | **INT_RIGHT** | `(register, 0x5022, 1)` | `(register, 0x5022, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2657 | `0x39c618` | **INT_RIGHT** | `(register, 0x5023, 1)` | `(register, 0x5023, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2658 | `0x39c618` | **INT_RIGHT** | `(register, 0x5024, 1)` | `(register, 0x5024, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2659 | `0x39c618` | **INT_RIGHT** | `(register, 0x5025, 1)` | `(register, 0x5025, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2660 | `0x39c618` | **INT_RIGHT** | `(register, 0x5026, 1)` | `(register, 0x5026, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2661 | `0x39c618` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x10002dc7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2662 | `0x39c618` | **INT_RIGHT** | `(register, 0x5028, 1)` | `(register, 0x5028, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2663 | `0x39c618` | **INT_RIGHT** | `(register, 0x5029, 1)` | `(register, 0x5029, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2664 | `0x39c618` | **INT_RIGHT** | `(register, 0x502a, 1)` | `(register, 0x502a, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2665 | `0x39c618` | **INT_RIGHT** | `(register, 0x502b, 1)` | `(register, 0x502b, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2666 | `0x39c618` | **INT_RIGHT** | `(register, 0x502c, 1)` | `(register, 0x502c, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2667 | `0x39c618` | **INT_RIGHT** | `(register, 0x502d, 1)` | `(register, 0x502d, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2668 | `0x39c618` | **INT_RIGHT** | `(register, 0x502e, 1)` | `(register, 0x502e, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2669 | `0x39c618` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x10002dff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2670 | `0x39c618` | **INT_RIGHT** | `(unique, 0x10002dc7, 8)` | `(unique, 0x100034ac, 8), (const, 0x39, 4)` | Unsigned (logical) right bit shift |
| 2671 | `0x39c618` | **INT_RIGHT** | `(unique, 0x10002dff, 8)` | `(unique, 0x100034b4, 8), (const, 0x39, 4)` | Unsigned (logical) right bit shift |
| 2672 | `0x39c618` | **CAST** | `(unique, 0x100034ac, 8)` | `(unique, 0x100004c5, 8)` | Type cast without changing bit representation |
| 2673 | `0x39c618` | **CAST** | `(unique, 0x100034b4, 8)` | `(unique, 0x100004dd, 8)` | Type cast without changing bit representation |
| 2674 | `0x39c61c` | **INT_RIGHT** | `(register, 0x5040, 1)` | `(unique, 0x10001587, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2675 | `0x39c61c` | **INT_RIGHT** | `(register, 0x5041, 1)` | `(unique, 0x10001588, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2676 | `0x39c61c` | **INT_RIGHT** | `(register, 0x5042, 1)` | `(unique, 0x10001591, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2677 | `0x39c61c` | **INT_RIGHT** | `(register, 0x5043, 1)` | `(unique, 0x1000159a, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2678 | `0x39c61c` | **INT_RIGHT** | `(register, 0x5044, 1)` | `(unique, 0x100015a3, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2679 | `0x39c61c` | **INT_RIGHT** | `(register, 0x5045, 1)` | `(unique, 0x100015ac, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2680 | `0x39c61c` | **INT_RIGHT** | `(register, 0x5046, 1)` | `(unique, 0x100015b5, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2681 | `0x39c61c` | **INT_RIGHT** | `(register, 0x5047, 1)` | `(unique, 0x100015be, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2682 | `0x39c61c` | **INT_RIGHT** | `(register, 0x5048, 1)` | `(unique, 0x100015c7, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2683 | `0x39c61c` | **INT_RIGHT** | `(register, 0x5049, 1)` | `(unique, 0x100015d0, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2684 | `0x39c61c` | **INT_RIGHT** | `(register, 0x504a, 1)` | `(unique, 0x100015d9, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2685 | `0x39c61c` | **INT_RIGHT** | `(register, 0x504b, 1)` | `(unique, 0x100015e2, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2686 | `0x39c61c` | **INT_RIGHT** | `(register, 0x504c, 1)` | `(unique, 0x100015eb, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2687 | `0x39c61c` | **INT_RIGHT** | `(register, 0x504d, 1)` | `(unique, 0x100015f4, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2688 | `0x39c61c` | **INT_RIGHT** | `(register, 0x504e, 1)` | `(unique, 0x100015fd, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2689 | `0x39c61c` | **INT_RIGHT** | `(register, 0x504f, 1)` | `(unique, 0x10001606, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2690 | `0x39c624` | **INT_AND** | `(register, 0x5048, 1)` | `(register, 0x5048, 1), (const, 0x55, 1)` | Bitwise AND |
| 2691 | `0x39c624` | **INT_AND** | `(register, 0x5049, 1)` | `(register, 0x5049, 1), (const, 0x55, 1)` | Bitwise AND |
| 2692 | `0x39c624` | **INT_AND** | `(register, 0x504a, 1)` | `(register, 0x504a, 1), (const, 0x55, 1)` | Bitwise AND |
| 2693 | `0x39c624` | **INT_AND** | `(register, 0x504b, 1)` | `(register, 0x504b, 1), (const, 0x55, 1)` | Bitwise AND |
| 2694 | `0x39c624` | **INT_AND** | `(register, 0x504c, 1)` | `(register, 0x504c, 1), (const, 0x55, 1)` | Bitwise AND |
| 2695 | `0x39c624` | **INT_AND** | `(register, 0x504d, 1)` | `(register, 0x504d, 1), (const, 0x55, 1)` | Bitwise AND |
| 2696 | `0x39c624` | **INT_AND** | `(register, 0x504e, 1)` | `(register, 0x504e, 1), (const, 0x55, 1)` | Bitwise AND |
| 2697 | `0x39c624` | **INT_AND** | `(register, 0x504f, 1)` | `(register, 0x504f, 1), (const, 0x55, 1)` | Bitwise AND |
| 2698 | `0x39c624` | **INT_AND** | `(register, 0x5040, 1)` | `(register, 0x5040, 1), (const, 0x55, 1)` | Bitwise AND |
| 2699 | `0x39c624` | **INT_AND** | `(register, 0x5041, 1)` | `(register, 0x5041, 1), (const, 0x55, 1)` | Bitwise AND |
| 2700 | `0x39c624` | **INT_AND** | `(register, 0x5042, 1)` | `(register, 0x5042, 1), (const, 0x55, 1)` | Bitwise AND |
| 2701 | `0x39c624` | **INT_AND** | `(register, 0x5043, 1)` | `(register, 0x5043, 1), (const, 0x55, 1)` | Bitwise AND |
| 2702 | `0x39c624` | **INT_AND** | `(register, 0x5044, 1)` | `(register, 0x5044, 1), (const, 0x55, 1)` | Bitwise AND |
| 2703 | `0x39c624` | **INT_AND** | `(register, 0x5045, 1)` | `(register, 0x5045, 1), (const, 0x55, 1)` | Bitwise AND |
| 2704 | `0x39c624` | **INT_AND** | `(register, 0x5046, 1)` | `(register, 0x5046, 1), (const, 0x55, 1)` | Bitwise AND |
| 2705 | `0x39c624` | **INT_AND** | `(register, 0x5047, 1)` | `(register, 0x5047, 1), (const, 0x55, 1)` | Bitwise AND |
| 2706 | `0x39c628` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2707 | `0x39c628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100034bc, 8), (unique, 0x10000491, 8)` | Store value to memory address |
| 2708 | `0x39c628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100034c4, 8), (unique, 0x100001fa, 8)` | Store value to memory address |
| 2709 | `0x39c628` | **PTRADD** | `(unique, 0x100000a1, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2710 | `0x39c628` | **PTRADD** | `(unique, 0x100000b9, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2711 | `0x39c628` | **INT_AND** | `(unique, 0x100001fa, 8)` | `(unique, 0x10000bbd, 8), (const, 0x5555555555555555, 8)` | Bitwise AND |
| 2712 | `0x39c628` | **INT_AND** | `(unique, 0x10000491, 8)` | `(unique, 0x10000bc5, 8), (const, 0x5555555555555555, 8)` | Bitwise AND |
| 2713 | `0x39c628` | **PIECE** | `(unique, 0x10000a7d, 2)` | `(register, 0x5021, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 2714 | `0x39c628` | **PIECE** | `(unique, 0x10000aa0, 2)` | `(register, 0x5029, 1), (register, 0x5028, 1)` | Concatenate two values into a larger one |
| 2715 | `0x39c628` | **PIECE** | `(unique, 0x10000ac3, 3)` | `(register, 0x5022, 1), (unique, 0x10000a7d, 2)` | Concatenate two values into a larger one |
| 2716 | `0x39c628` | **PIECE** | `(unique, 0x10000ae4, 3)` | `(register, 0x502a, 1), (unique, 0x10000aa0, 2)` | Concatenate two values into a larger one |
| 2717 | `0x39c628` | **PIECE** | `(unique, 0x10000b05, 4)` | `(register, 0x5023, 1), (unique, 0x10000ac3, 3)` | Concatenate two values into a larger one |
| 2718 | `0x39c628` | **PIECE** | `(unique, 0x10000b23, 4)` | `(register, 0x502b, 1), (unique, 0x10000ae4, 3)` | Concatenate two values into a larger one |
| 2719 | `0x39c628` | **PIECE** | `(unique, 0x10000b41, 5)` | `(register, 0x5024, 1), (unique, 0x10000b05, 4)` | Concatenate two values into a larger one |
| 2720 | `0x39c628` | **PIECE** | `(unique, 0x10000b5b, 5)` | `(register, 0x502c, 1), (unique, 0x10000b23, 4)` | Concatenate two values into a larger one |
| 2721 | `0x39c628` | **PIECE** | `(unique, 0x10000b75, 6)` | `(register, 0x5025, 1), (unique, 0x10000b41, 5)` | Concatenate two values into a larger one |
| 2722 | `0x39c628` | **PIECE** | `(unique, 0x10000b8a, 6)` | `(register, 0x502d, 1), (unique, 0x10000b5b, 5)` | Concatenate two values into a larger one |
| 2723 | `0x39c628` | **PIECE** | `(unique, 0x10000b9f, 7)` | `(register, 0x5026, 1), (unique, 0x10000b75, 6)` | Concatenate two values into a larger one |
| 2724 | `0x39c628` | **PIECE** | `(unique, 0x10000bae, 7)` | `(register, 0x502e, 1), (unique, 0x10000b8a, 6)` | Concatenate two values into a larger one |
| 2725 | `0x39c628` | **PIECE** | `(unique, 0x10000bbd, 8)` | `(register, 0x5027, 1), (unique, 0x10000b9f, 7)` | Concatenate two values into a larger one |
| 2726 | `0x39c628` | **PIECE** | `(unique, 0x10000bc5, 8)` | `(register, 0x502f, 1), (unique, 0x10000bae, 7)` | Concatenate two values into a larger one |
| 2727 | `0x39c628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (register, 0x5048, 1)` | Store value to memory address |
| 2728 | `0x39c628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001697, 8), (register, 0x5049, 1)` | Store value to memory address |
| 2729 | `0x39c628` | **PTRADD** | `(unique, 0x10001697, 8)` | `(register, 0x4048, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2730 | `0x39c628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000169f, 8), (register, 0x504a, 1)` | Store value to memory address |
| 2731 | `0x39c628` | **PTRADD** | `(unique, 0x1000169f, 8)` | `(register, 0x4048, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2732 | `0x39c628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016a7, 8), (register, 0x504b, 1)` | Store value to memory address |
| 2733 | `0x39c628` | **PTRADD** | `(unique, 0x100016a7, 8)` | `(register, 0x4048, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2734 | `0x39c628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016af, 8), (register, 0x504c, 1)` | Store value to memory address |
| 2735 | `0x39c628` | **PTRADD** | `(unique, 0x100016af, 8)` | `(register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2736 | `0x39c628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016b7, 8), (register, 0x504d, 1)` | Store value to memory address |
| 2737 | `0x39c628` | **PTRADD** | `(unique, 0x100016b7, 8)` | `(register, 0x4048, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2738 | `0x39c628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016bf, 8), (register, 0x504e, 1)` | Store value to memory address |
| 2739 | `0x39c628` | **PTRADD** | `(unique, 0x100016bf, 8)` | `(register, 0x4048, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2740 | `0x39c628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016c7, 8), (register, 0x504f, 1)` | Store value to memory address |
| 2741 | `0x39c628` | **PTRADD** | `(unique, 0x100016c7, 8)` | `(register, 0x4048, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2742 | `0x39c628` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5040, 1)` | Store value to memory address |
| 2743 | `0x39c628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016cf, 8), (register, 0x5041, 1)` | Store value to memory address |
| 2744 | `0x39c628` | **PTRADD** | `(unique, 0x100016cf, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2745 | `0x39c628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016d7, 8), (register, 0x5042, 1)` | Store value to memory address |
| 2746 | `0x39c628` | **PTRADD** | `(unique, 0x100016d7, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2747 | `0x39c628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016df, 8), (register, 0x5043, 1)` | Store value to memory address |
| 2748 | `0x39c628` | **PTRADD** | `(unique, 0x100016df, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2749 | `0x39c628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016e7, 8), (register, 0x5044, 1)` | Store value to memory address |
| 2750 | `0x39c628` | **PTRADD** | `(unique, 0x100016e7, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2751 | `0x39c628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016ef, 8), (register, 0x5045, 1)` | Store value to memory address |
| 2752 | `0x39c628` | **PTRADD** | `(unique, 0x100016ef, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2753 | `0x39c628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016f7, 8), (register, 0x5046, 1)` | Store value to memory address |
| 2754 | `0x39c628` | **PTRADD** | `(unique, 0x100016f7, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2755 | `0x39c628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016ff, 8), (register, 0x5047, 1)` | Store value to memory address |
| 2756 | `0x39c628` | **PTRADD** | `(unique, 0x100016ff, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2757 | `0x39c628` | **CAST** | `(unique, 0x100034bc, 8)` | `(unique, 0x100000a1, 8)` | Type cast without changing bit representation |
| 2758 | `0x39c628` | **CAST** | `(unique, 0x100034c4, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2759 | `0x39c62c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2760 | `0x39c630` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2761 | `0x39c630` | **CBRANCH** | `` | `(ram, 0x39c610, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2762 | `0x39c634` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (unique, 0x24100, 8)` | Integer equality comparison (==) |
| 2763 | `0x39c638` | **CBRANCH** | `` | `(ram, 0x39d038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2764 | `0x39c640` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 2765 | `0x39c640` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10002f6b, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2766 | `0x39c644` | **INT_AND** | `(unique, 0x74800, 1)` | `(unique, 0x1000127a, 1), (const, 0x55, 1)` | Bitwise AND |
| 2767 | `0x39c644` | **INT_RIGHT** | `(unique, 0x1000127a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 2768 | `0x39c648` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2769 | `0x39c648` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 2770 | `0x39c64c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 2771 | `0x39c650` | **CBRANCH** | `` | `(ram, 0x39c640, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2772 | `0x39c650` | **COPY** | `(unique, 0x10002f6b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2773 | `0x39c658` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2774 | `0x39c658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2775 | `0x39c660` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x100033c8, 8)` | Signed integer less-than (<) |
| 2776 | `0x39c660` | **CBRANCH** | `` | `(ram, 0x39d038, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2777 | `0x39c660` | **CAST** | `(unique, 0x100033c8, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2778 | `0x39c668` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2779 | `0x39c66c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2780 | `0x39c678` | **INT_NEGATE** | `(register, 0x4048, 8)` | `(unique, 0x100033d0, 8)` | Bitwise NOT (one's complement) |
| 2781 | `0x39c678` | **CAST** | `(unique, 0x100033d0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2782 | `0x39c67c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 2783 | `0x39c67c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2784 | `0x39c67c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002ebb, 8), (unique, 0x10002ec3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2785 | `0x39c67c` | **COPY** | `(unique, 0x10002ebb, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2786 | `0x39c67c` | **COPY** | `(unique, 0x10002ec3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2787 | `0x39c680` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x3b500, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2788 | `0x39c684` | **INT_AND** | `(unique, 0x50000, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 2789 | `0x39c684` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 2790 | `0x39c684` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0xf, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 2791 | `0x39c688` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 2792 | `0x39c68c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x50400, 4), (const, 0x4, 4)` | Left bit shift |
| 2793 | `0x39c68c` | **INT_OR** | `(register, 0x5000, 1)` | `(unique, 0x100019a0, 1), (unique, 0x100019a1, 1)` | Bitwise OR |
| 2794 | `0x39c690` | **CBRANCH** | `` | `(ram, 0x39ce0c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2795 | `0x39c690` | **SUBPIECE** | `(unique, 0x100019a0, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2796 | `0x39c690` | **SUBPIECE** | `(unique, 0x100019a1, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2797 | `0x39c69c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2798 | `0x39c69c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2799 | `0x39c6a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x100033bc, 8)` | Signed integer less-than (<) |
| 2800 | `0x39c6a4` | **CBRANCH** | `` | `(ram, 0x39d038, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2801 | `0x39c6a4` | **CAST** | `(unique, 0x100033bc, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 2802 | `0x39c6a8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2803 | `0x39c6ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2804 | `0x39c6b0` | **COPY** | `(unique, 0x10002f73, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2805 | `0x39c6b0` | **COPY** | `(unique, 0x100031ef, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 2806 | `0x39c6b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 2807 | `0x39c6b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10002f73, 8), (unique, 0x10002f7b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x39c6b4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100031ef, 4), (unique, 0x100031f3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2809 | `0x39c6b8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 2810 | `0x39c6b8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2811 | `0x39c6b8` | **PTRSUB** | `(unique, 0x100023d5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2812 | `0x39c6b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100023d5, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2813 | `0x39c6bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 2814 | `0x39c6c4` | **INT_SLESS** | `(unique, 0x3b00, 1)` | `(unique, 0x22f00, 4), (unique, 0x100033c4, 4)` | Signed integer less-than (<) |
| 2815 | `0x39c6c4` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2816 | `0x39c6c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 2817 | `0x39c6c4` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 2818 | `0x39c6c4` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x39c6c4` | **CAST** | `(unique, 0x100033c4, 4)` | `(register, 0x4078, 4)` | Type cast without changing bit representation |
| 2820 | `0x39c6c8` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 2821 | `0x39c6c8` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 2822 | `0x39c6c8` | **INT_RIGHT** | `(unique, 0x1000127b, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 2823 | `0x39c6cc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2824 | `0x39c6cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x1000127b, 1)` | Store value to memory address |
| 2825 | `0x39c6d0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 2826 | `0x39c6d4` | **CBRANCH** | `` | `(ram, 0x39c6b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2827 | `0x39c6d4` | **COPY** | `(unique, 0x10002f7b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2828 | `0x39c6d4` | **COPY** | `(unique, 0x100031f3, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 2829 | `0x39c6dc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2830 | `0x39c6dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2831 | `0x39c6e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x100033b0, 8)` | Signed integer less-than (<) |
| 2832 | `0x39c6e4` | **CBRANCH** | `` | `(ram, 0x39d038, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2833 | `0x39c6e4` | **CAST** | `(unique, 0x100033b0, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 2834 | `0x39c6e8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2835 | `0x39c6ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2836 | `0x39c6f0` | **COPY** | `(unique, 0x10002f83, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2837 | `0x39c6f0` | **COPY** | `(unique, 0x100031f7, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 2838 | `0x39c6f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 2839 | `0x39c6f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10002f83, 8), (unique, 0x10002f8b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x39c6f4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100031f7, 4), (unique, 0x100031fb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2841 | `0x39c6f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2842 | `0x39c6f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2843 | `0x39c6fc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 2844 | `0x39c6fc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2845 | `0x39c6fc` | **PTRSUB** | `(unique, 0x100023f5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2846 | `0x39c6fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100023f5, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2847 | `0x39c700` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 2848 | `0x39c708` | **PIECE** | `(unique, 0x10001507, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 2849 | `0x39c70c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 2850 | `0x39c70c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 2851 | `0x39c70c` | **INT_RIGHT** | `(unique, 0x10001509, 2)` | `(unique, 0x10001507, 2), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 2852 | `0x39c714` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2853 | `0x39c714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2854 | `0x39c714` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10001509, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2855 | `0x39c718` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2856 | `0x39c718` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 2857 | `0x39c718` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(unique, 0x10002e07, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2858 | `0x39c718` | **INT_RIGHT** | `(unique, 0x10002e07, 2)` | `(unique, 0x10001509, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2859 | `0x39c71c` | **INT_SLESS** | `(unique, 0x3b00, 1)` | `(unique, 0x22f00, 4), (unique, 0x100033b8, 4)` | Signed integer less-than (<) |
| 2860 | `0x39c71c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2861 | `0x39c71c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 2862 | `0x39c71c` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 2863 | `0x39c71c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2864 | `0x39c71c` | **CAST** | `(unique, 0x100033b8, 4)` | `(register, 0x4078, 4)` | Type cast without changing bit representation |
| 2865 | `0x39c720` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 2866 | `0x39c724` | **CBRANCH** | `` | `(ram, 0x39c6f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2867 | `0x39c724` | **COPY** | `(unique, 0x10002f8b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2868 | `0x39c724` | **COPY** | `(unique, 0x100031fb, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 2869 | `0x39c72c` | **INT_NOTEQUAL** | `(unique, 0x10002a1a, 1)` | `(unique, 0x10002a0e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2870 | `0x39c72c` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x10002a1a, 1)` | Conditional branch based on boolean condition |
| 2871 | `0x39c72c` | **MULTIEQUAL** | `(unique, 0x10002a0e, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x39c72c` | **MULTIEQUAL** | `(unique, 0x10002a12, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x39c730` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10002a12, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2874 | `0x39c730` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2875 | `0x39c734` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 2876 | `0x39c738` | **CBRANCH** | `` | `(ram, 0x39c770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2877 | `0x39c73c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2878 | `0x39c73c` | **CBRANCH** | `` | `(ram, 0x39c748, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2879 | `0x39c740` | **LOAD** | `(unique, 0x10002e09, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2880 | `0x39c740` | **PTRSUB** | `(unique, 0x10002405, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 2881 | `0x39c740` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002405, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2882 | `0x39c740` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002e09, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2883 | `0x39c744` | **BRANCH** | `` | `(ram, 0x39c76c, 1)` | Unconditional jump to target address |
| 2884 | `0x39c748` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2885 | `0x39c748` | **PTRSUB** | `(unique, 0x10002415, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 2886 | `0x39c748` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002415, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2887 | `0x39c74c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002a12, 8)` | Load value from memory address |
| 2888 | `0x39c750` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise exclusive OR |
| 2889 | `0x39c750` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2890 | `0x39c754` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3f800, 4), (register, 0x4058, 4)` | Integer multiplication |
| 2891 | `0x39c754` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2892 | `0x39c758` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4060, 4), (register, 0x4050, 4)` | Integer multiplication |
| 2893 | `0x39c758` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 2894 | `0x39c758` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2895 | `0x39c75c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x80, 4)` | Integer addition |
| 2896 | `0x39c760` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2897 | `0x39c764` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x50c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 2898 | `0x39c764` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22f00, 4), (unique, 0x9400, 4)` | Integer addition |
| 2899 | `0x39c768` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x10002e0b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2900 | `0x39c768` | **INT_RIGHT** | `(unique, 0x10002e0b, 4)` | `(unique, 0x22400, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2901 | `0x39c76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a12, 8), (register, 0x4050, 1)` | Store value to memory address |
| 2902 | `0x39c76c` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x4a100, 1), (unique, 0x50c00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2903 | `0x39c770` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10002a0e, 4), (const, 0x1, 4)` | Integer subtraction |
| 2904 | `0x39c774` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10002a12, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2905 | `0x39c780` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2906 | `0x39c780` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2907 | `0x39c784` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2908 | `0x39c788` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2909 | `0x39c788` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2910 | `0x39c788` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2911 | `0x39c788` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2912 | `0x39c78c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 2913 | `0x39c790` | **CBRANCH** | `` | `(ram, 0x39c820, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2914 | `0x39c794` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2915 | `0x39c794` | **CBRANCH** | `` | `(ram, 0x39c7b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2916 | `0x39c798` | **LOAD** | `(unique, 0x10002e0f, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2917 | `0x39c798` | **PTRSUB** | `(unique, 0x10002425, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 2918 | `0x39c798` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002425, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2919 | `0x39c798` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002e0f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2920 | `0x39c79c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2921 | `0x39c79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 2922 | `0x39c7a0` | **LOAD** | `(unique, 0x10002e11, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2923 | `0x39c7a0` | **PTRSUB** | `(unique, 0x10002435, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 2924 | `0x39c7a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002435, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2925 | `0x39c7a0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002e11, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2926 | `0x39c7a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 2927 | `0x39c7a8` | **LOAD** | `(unique, 0x10002e13, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2928 | `0x39c7a8` | **PTRSUB** | `(unique, 0x10002445, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 2929 | `0x39c7a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002445, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 2930 | `0x39c7a8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002e13, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2931 | `0x39c7ac` | **BRANCH** | `` | `(ram, 0x39c81c, 1)` | Unconditional jump to target address |
| 2932 | `0x39c7b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2933 | `0x39c7b0` | **PTRSUB** | `(unique, 0x10002455, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 2934 | `0x39c7b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002455, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2935 | `0x39c7b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2936 | `0x39c7b4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2937 | `0x39c7b8` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise exclusive OR |
| 2938 | `0x39c7b8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2939 | `0x39c7bc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3f800, 4), (register, 0x4058, 4)` | Integer multiplication |
| 2940 | `0x39c7bc` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2941 | `0x39c7c0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4060, 4), (register, 0x4050, 4)` | Integer multiplication |
| 2942 | `0x39c7c0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 2943 | `0x39c7c0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 2944 | `0x39c7c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x80, 4)` | Integer addition |
| 2945 | `0x39c7c8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2946 | `0x39c7cc` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x50c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 2947 | `0x39c7cc` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22f00, 4), (unique, 0x9400, 4)` | Integer addition |
| 2948 | `0x39c7d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2949 | `0x39c7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 2950 | `0x39c7d4` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10002e15, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2951 | `0x39c7d4` | **INT_RIGHT** | `(unique, 0x10002e15, 4)` | `(unique, 0x22400, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2952 | `0x39c7d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2953 | `0x39c7d8` | **PTRSUB** | `(unique, 0x10002465, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 2954 | `0x39c7d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002465, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2955 | `0x39c7dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 2956 | `0x39c7e0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3f800, 4), (register, 0x4058, 4)` | Integer multiplication |
| 2957 | `0x39c7e0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2958 | `0x39c7e4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4060, 4), (register, 0x4050, 4)` | Integer multiplication |
| 2959 | `0x39c7e4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 2960 | `0x39c7e4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2961 | `0x39c7e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x80, 4)` | Integer addition |
| 2962 | `0x39c7ec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2963 | `0x39c7f0` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x50c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 2964 | `0x39c7f0` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22f00, 4), (unique, 0x9400, 4)` | Integer addition |
| 2965 | `0x39c7f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2966 | `0x39c7f8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10002e19, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2967 | `0x39c7f8` | **INT_RIGHT** | `(unique, 0x10002e19, 4)` | `(unique, 0x22400, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2968 | `0x39c7fc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2969 | `0x39c7fc` | **PTRSUB** | `(unique, 0x10002475, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 2970 | `0x39c7fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002475, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 2971 | `0x39c800` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2972 | `0x39c800` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2973 | `0x39c804` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3f800, 4), (register, 0x4058, 4)` | Integer multiplication |
| 2974 | `0x39c804` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2975 | `0x39c808` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4060, 4), (register, 0x4050, 4)` | Integer multiplication |
| 2976 | `0x39c808` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 2977 | `0x39c808` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2978 | `0x39c80c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x80, 4)` | Integer addition |
| 2979 | `0x39c810` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2980 | `0x39c814` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x50c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 2981 | `0x39c814` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22f00, 4), (unique, 0x9400, 4)` | Integer addition |
| 2982 | `0x39c818` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x10002e1d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2983 | `0x39c818` | **INT_RIGHT** | `(unique, 0x10002e1d, 4)` | `(unique, 0x22400, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2984 | `0x39c81c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2985 | `0x39c81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1)` | Store value to memory address |
| 2986 | `0x39c81c` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x4a100, 1), (unique, 0x50c00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2987 | `0x39c820` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 2988 | `0x39c824` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2989 | `0x39c828` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2990 | `0x39c828` | **CBRANCH** | `` | `(ram, 0x39c788, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2991 | `0x39c830` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2992 | `0x39c830` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2993 | `0x39c834` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2994 | `0x39c83c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2995 | `0x39c83c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2996 | `0x39c83c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2997 | `0x39c83c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2998 | `0x39c840` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2999 | `0x39c840` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3000 | `0x39c844` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000150b, 2)` | Zero-extend integer to a larger bit-width |
| 3001 | `0x39c844` | **PIECE** | `(unique, 0x1000150b, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 3002 | `0x39c848` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x28400, 4), (const, 0xffff, 4)` | Integer inequality comparison (!=) |
| 3003 | `0x39c84c` | **CBRANCH** | `` | `(ram, 0x39c89c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3004 | `0x39c850` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x28400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3005 | `0x39c850` | **CBRANCH** | `` | `(ram, 0x39c868, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3006 | `0x39c854` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3007 | `0x39c854` | **PTRSUB** | `(unique, 0x10002485, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 3008 | `0x39c854` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002485, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3009 | `0x39c85c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3010 | `0x39c85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000127e, 1)` | Store value to memory address |
| 3011 | `0x39c85c` | **SUBPIECE** | `(unique, 0x1000127e, 1)` | `(unique, 0x10002e21, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3012 | `0x39c85c` | **INT_RIGHT** | `(unique, 0x10002e21, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3013 | `0x39c860` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3014 | `0x39c860` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3015 | `0x39c864` | **BRANCH** | `` | `(ram, 0x39c89c, 1)` | Unconditional jump to target address |
| 3016 | `0x39c868` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3017 | `0x39c868` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 3018 | `0x39c86c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 3019 | `0x39c870` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3020 | `0x39c870` | **PTRSUB** | `(unique, 0x10002495, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 3021 | `0x39c870` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002495, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3022 | `0x39c874` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x28400, 4), (const, 0xffff, 4)` | Bitwise exclusive OR |
| 3023 | `0x39c878` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000150d, 2)` | Zero-extend integer to a larger bit-width |
| 3024 | `0x39c878` | **PIECE** | `(unique, 0x1000150d, 2)` | `(unique, 0x4d400, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 3025 | `0x39c87c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x28400, 4), (unique, 0x28400, 4)` | Integer multiplication |
| 3026 | `0x39c880` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3f800, 4), (register, 0x4070, 4)` | Integer multiplication |
| 3027 | `0x39c880` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 3028 | `0x39c880` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 3029 | `0x39c884` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x51400, 4), (const, 0x8000, 4)` | Integer addition |
| 3030 | `0x39c888` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x23300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3031 | `0x39c888` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23300, 4), (unique, 0x7f00, 4)` | Integer addition |
| 3032 | `0x39c894` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3033 | `0x39c894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 3034 | `0x39c894` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10002e23, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3035 | `0x39c894` | **INT_RIGHT** | `(unique, 0x10002e23, 4)` | `(unique, 0x10003330, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3036 | `0x39c894` | **CAST** | `(unique, 0x10003330, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 3037 | `0x39c898` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3038 | `0x39c898` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10002e27, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3039 | `0x39c898` | **INT_RIGHT** | `(unique, 0x10002e27, 4)` | `(unique, 0x10003334, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3040 | `0x39c898` | **CAST** | `(unique, 0x10003334, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 3041 | `0x39c89c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 3042 | `0x39c8a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3043 | `0x39c8a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3044 | `0x39c8a4` | **CBRANCH** | `` | `(ram, 0x39c83c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3045 | `0x39c8ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3046 | `0x39c8ac` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3047 | `0x39c8b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3048 | `0x39c8b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3049 | `0x39c8b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3050 | `0x39c8b8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3051 | `0x39c8b8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3052 | `0x39c8bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3053 | `0x39c8bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3054 | `0x39c8c0` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000150f, 2)` | Zero-extend integer to a larger bit-width |
| 3055 | `0x39c8c0` | **PIECE** | `(unique, 0x1000150f, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 3056 | `0x39c8c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x28400, 4), (const, 0xffff, 4)` | Integer inequality comparison (!=) |
| 3057 | `0x39c8c8` | **CBRANCH** | `` | `(ram, 0x39c998, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3058 | `0x39c8cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x28400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3059 | `0x39c8cc` | **CBRANCH** | `` | `(ram, 0x39c904, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3060 | `0x39c8d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3061 | `0x39c8d0` | **PTRSUB** | `(unique, 0x100024a5, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 3062 | `0x39c8d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100024a5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 3063 | `0x39c8d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3064 | `0x39c8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 3065 | `0x39c8d8` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3066 | `0x39c8dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3067 | `0x39c8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10001281, 1)` | Store value to memory address |
| 3068 | `0x39c8dc` | **SUBPIECE** | `(unique, 0x10001281, 1)` | `(unique, 0x10002e2b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3069 | `0x39c8dc` | **INT_RIGHT** | `(unique, 0x10002e2b, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3070 | `0x39c8e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3071 | `0x39c8e0` | **PTRSUB** | `(unique, 0x100024b5, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 3072 | `0x39c8e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100024b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3073 | `0x39c8e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3074 | `0x39c8e8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3075 | `0x39c8ec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3076 | `0x39c8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10001284, 1)` | Store value to memory address |
| 3077 | `0x39c8ec` | **SUBPIECE** | `(unique, 0x10001284, 1)` | `(unique, 0x10002e2d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3078 | `0x39c8ec` | **INT_RIGHT** | `(unique, 0x10002e2d, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3079 | `0x39c8f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3080 | `0x39c8f0` | **PTRSUB** | `(unique, 0x100024c5, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 3081 | `0x39c8f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100024c5, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 3082 | `0x39c8f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3083 | `0x39c8f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001287, 1)` | Store value to memory address |
| 3084 | `0x39c8f8` | **SUBPIECE** | `(unique, 0x10001287, 1)` | `(unique, 0x10002e2f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3085 | `0x39c8f8` | **INT_RIGHT** | `(unique, 0x10002e2f, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3086 | `0x39c8fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3087 | `0x39c8fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3088 | `0x39c8fc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3089 | `0x39c900` | **BRANCH** | `` | `(ram, 0x39c998, 1)` | Unconditional jump to target address |
| 3090 | `0x39c904` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3091 | `0x39c904` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 3092 | `0x39c908` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3093 | `0x39c908` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 3094 | `0x39c90c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3095 | `0x39c90c` | **PTRSUB** | `(unique, 0x100024d5, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 3096 | `0x39c90c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100024d5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 3097 | `0x39c910` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3098 | `0x39c910` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 3099 | `0x39c914` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 3100 | `0x39c918` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10001511, 2)` | Zero-extend integer to a larger bit-width |
| 3101 | `0x39c918` | **PIECE** | `(unique, 0x10001511, 2)` | `(unique, 0x4d400, 1), (unique, 0x4d400, 1)` | Concatenate two values into a larger one |
| 3102 | `0x39c91c` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x28400, 4), (const, 0xffff, 4)` | Bitwise exclusive OR |
| 3103 | `0x39c920` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3f800, 4), (register, 0x4078, 4)` | Integer multiplication |
| 3104 | `0x39c920` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 3105 | `0x39c924` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x28400, 4), (unique, 0x28400, 4)` | Integer multiplication |
| 3106 | `0x39c924` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 3107 | `0x39c928` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x51400, 4), (const, 0x8000, 4)` | Integer addition |
| 3108 | `0x39c92c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x23300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3109 | `0x39c92c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23300, 4), (unique, 0x7f00, 4)` | Integer addition |
| 3110 | `0x39c938` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3111 | `0x39c938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 3112 | `0x39c938` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10002e31, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3113 | `0x39c938` | **INT_RIGHT** | `(unique, 0x10002e31, 4)` | `(unique, 0x100032f4, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3114 | `0x39c938` | **CAST** | `(unique, 0x100032f4, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 3115 | `0x39c93c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3116 | `0x39c93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 3117 | `0x39c93c` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10002e35, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3118 | `0x39c93c` | **INT_RIGHT** | `(unique, 0x10002e35, 4)` | `(unique, 0x100032f8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3119 | `0x39c93c` | **CAST** | `(unique, 0x100032f8, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 3120 | `0x39c940` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3121 | `0x39c940` | **PTRSUB** | `(unique, 0x100024e5, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 3122 | `0x39c940` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100024e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3123 | `0x39c944` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10001513, 2)` | Zero-extend integer to a larger bit-width |
| 3124 | `0x39c944` | **PIECE** | `(unique, 0x10001513, 2)` | `(unique, 0x4d400, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 3125 | `0x39c948` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3126 | `0x39c948` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3127 | `0x39c94c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3128 | `0x39c94c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3129 | `0x39c950` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3f800, 4), (register, 0x4068, 4)` | Integer multiplication |
| 3130 | `0x39c950` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 3131 | `0x39c954` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x28400, 4), (unique, 0x28400, 4)` | Integer multiplication |
| 3132 | `0x39c954` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 3133 | `0x39c958` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x51400, 4), (const, 0x8000, 4)` | Integer addition |
| 3134 | `0x39c95c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x23300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3135 | `0x39c95c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23300, 4), (unique, 0x7f00, 4)` | Integer addition |
| 3136 | `0x39c968` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3137 | `0x39c968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 3138 | `0x39c968` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10002e39, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3139 | `0x39c968` | **INT_RIGHT** | `(unique, 0x10002e39, 4)` | `(unique, 0x100032fc, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3140 | `0x39c968` | **CAST** | `(unique, 0x100032fc, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 3141 | `0x39c96c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3142 | `0x39c96c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10002e3d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3143 | `0x39c96c` | **INT_RIGHT** | `(unique, 0x10002e3d, 4)` | `(unique, 0x10003300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3144 | `0x39c96c` | **CAST** | `(unique, 0x10003300, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 3145 | `0x39c970` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3146 | `0x39c970` | **PTRSUB** | `(unique, 0x100024f5, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 3147 | `0x39c970` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100024f5, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 3148 | `0x39c974` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10001515, 2)` | Zero-extend integer to a larger bit-width |
| 3149 | `0x39c974` | **PIECE** | `(unique, 0x10001515, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 3150 | `0x39c978` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3f800, 4), (register, 0x4068, 4)` | Integer multiplication |
| 3151 | `0x39c978` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 3152 | `0x39c97c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x28400, 4), (unique, 0x28400, 4)` | Integer multiplication |
| 3153 | `0x39c97c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 3154 | `0x39c980` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x51400, 4), (const, 0x8000, 4)` | Integer addition |
| 3155 | `0x39c984` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x23300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3156 | `0x39c984` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23300, 4), (unique, 0x7f00, 4)` | Integer addition |
| 3157 | `0x39c990` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3158 | `0x39c990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3159 | `0x39c990` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10002e41, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3160 | `0x39c990` | **INT_RIGHT** | `(unique, 0x10002e41, 4)` | `(unique, 0x10003304, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3161 | `0x39c990` | **CAST** | `(unique, 0x10003304, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 3162 | `0x39c994` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3163 | `0x39c994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3164 | `0x39c994` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10002e45, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3165 | `0x39c994` | **INT_RIGHT** | `(unique, 0x10002e45, 4)` | `(unique, 0x10003308, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3166 | `0x39c994` | **CAST** | `(unique, 0x10003308, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 3167 | `0x39c998` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 3168 | `0x39c99c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3169 | `0x39c9a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3170 | `0x39c9a0` | **CBRANCH** | `` | `(ram, 0x39c8b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3171 | `0x39c9a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 3172 | `0x39c9ac` | **CBRANCH** | `` | `(ram, 0x39cce4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3173 | `0x39c9b0` | **INT_NOTEQUAL** | `(unique, 0x10002a4e, 1)` | `(unique, 0x10002a42, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3174 | `0x39c9b0` | **CBRANCH** | `` | `(ram, 0x39b978, 1), (unique, 0x10002a4e, 1)` | Conditional branch based on boolean condition |
| 3175 | `0x39c9b0` | **MULTIEQUAL** | `(unique, 0x10002a42, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3176 | `0x39c9b0` | **MULTIEQUAL** | `(unique, 0x10002a46, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3177 | `0x39c9b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002a46, 8)` | Load value from memory address |
| 3178 | `0x39c9b4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3179 | `0x39c9b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10002a46, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3180 | `0x39c9b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3181 | `0x39c9b8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3182 | `0x39c9bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10002a42, 4), (const, 0x1, 4)` | Integer subtraction |
| 3183 | `0x39c9c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3184 | `0x39c9c0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3185 | `0x39c9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a46, 8), (unique, 0x4a300, 1)` | Store value to memory address |

---

[Next part →](png_do_read_transformations_0x39b050_2.md)