_Part 1 of 2_ | [Next part](png_write_find_filter_0x3ac6c8_2.md)

---

# Function: `png_write_find_filter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ac6c8` |
| **Signature** | `void png_write_find_filter(png_structrp png_ptr, png_row_infop row_info)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 898 |
| **Body Range** | `0x3ac6c8` .. `0x3ad4cf` |

## Function Metadata

**Comment:**

pngwutil.c:2553
DWARF DIE: 1905c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ac6c8
 * Signature: void png_write_find_filter(png_structrp png_ptr, png_row_infop row_info)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x0, 4) | (global)
 * CALLEE: png_compress_IDAT @ 0x3a91ac | (global)
 * CALLEE: png_write_finish_row @ 0x3ac2d4 | (global)
 * CALLEE: png_write_flush @ 0x3249d0 | (global)
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: undefined8 | undefined8
 * TYPE: uint3 | uint3
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_row_infop png_row_info * | typedef png_row_infop png_row_info
 */

/* pngwutil.c:2553
   DWARF DIE: 1905c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_find_filter(png_structrp png_ptr,png_row_infop row_info)

{
  byte bVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint3 uVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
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
  byte *pbVar65;
  byte *pbVar66;
  byte *pbVar67;
  byte *pbVar68;
  byte *pbVar69;
  byte *pbVar70;
  uint uVar71;
  uint uVar72;
  ulong uVar73;
  long lVar74;
  byte *pbVar75;
  byte *pbVar76;
  long lVar77;
  ulong uVar78;
  int iVar79;
  byte *pbVar80;
  long lVar81;
  ulong uVar82;
  ulong uVar83;
  ulong uVar84;
  long lVar85;
  uint uVar86;
  byte *pbVar87;
  ulong uVar88;
  png_bytep ppVar89;
  byte *pbVar90;
  byte *pbVar91;
  png_bytep ppVar92;
  png_bytep ppVar93;
  byte *pbVar94;
  byte *pbVar95;
  png_bytep ppVar96;
  png_bytep ppVar97;
  byte *pbVar98;
  png_bytep ppVar99;
  byte *pbVar100;
  ulong uVar101;
  byte bVar103;
  byte bVar104;
  byte bVar105;
  ushort uVar102;
  byte bVar107;
  ushort uVar106;
  byte bVar108;
  byte bVar110;
  byte bVar111;
  ushort uVar109;
  byte bVar112;
  ushort uVar113;
  ushort uVar114;
  ushort uVar115;
  ushort uVar116;
  byte bVar117;
  byte bVar118;
  byte bVar119;
  byte bVar120;
  byte bVar121;
  byte bVar122;
  byte bVar123;
  byte bVar124;
  byte bVar125;
  byte bVar126;
  byte bVar127;
  byte bVar128;
  byte bVar129;
  byte bVar130;
  byte bVar131;
  byte bVar132;
  byte bVar133;
  byte bVar134;
  byte bVar135;
  byte bVar136;
  byte bVar137;
  byte bVar138;
  byte bVar139;
  byte bVar140;
  int iVar141;
  ushort uVar142;
  ushort uVar144;
  int iVar143;
  int iVar145;
  int iVar146;
  int iVar147;
  int iVar148;
  int iVar149;
  int iVar150;
  uint uVar151;
  ushort uVar155;
  int iVar152;
  ushort uVar156;
  ushort uVar158;
  int iVar157;
  undefined8 uVar153;
  undefined8 uVar154;
  int iVar159;
  int iVar162;
  undefined8 uVar160;
  undefined8 uVar161;
  uint uVar163;
  int iVar164;
  uint uVar165;
  int iVar166;
  uint uVar167;
  int iVar168;
  int iVar169;
  uint uVar170;
  int iVar171;
  uint uVar172;
  int iVar173;
  uint uVar174;
  int iVar175;
  int iVar176;
  int iVar177;
  int iVar178;
  int iVar179;
  int iVar180;
  int iVar181;
  int iVar182;
  int iVar183;
  int iVar184;
  int iVar185;
  int iVar186;
  int iVar187;
  int iVar188;
  int iVar189;
  int iVar190;
  int iVar191;
  int iVar192;
  int iVar193;
  int iVar194;
  int iVar195;
  int iVar196;
  int iVar197;
  int iVar198;
  int iVar199;
  int iVar200;
  
                    /* Unresolved local var: png_size_t row_bytes@[???]
                       Unresolved local var: uint filter_to_do@[???]
                       Unresolved local var: png_bytep best_row@[???]
                       Unresolved local var: png_bytep row_buf@[???]
                       Unresolved local var: png_size_t mins@[???]
                       Unresolved local var: png_uint_32 bpp@[???] */
  uVar82 = row_info->rowbytes;
  uVar86 = (uint)png_ptr->do_filter;
  pbVar80 = png_ptr->row_buf;
  uVar72 = row_info->pixel_depth + 7;
  uVar151 = uVar72 >> 3;
  uVar83 = (ulong)uVar151;
  if (uVar82 < 0x1ffffffffffffff) {
    uVar84 = 0xfffffffffffffeff;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_bytep rp@[???]
                       Unresolved local var: png_size_t sum@[???]
                       Unresolved local var: png_size_t i@[???]
                       Unresolved local var: uint v@[???] */
    if (((uVar86 != 8) && ((png_ptr->do_filter >> 3 & 1) != 0)) && (uVar84 = 0, uVar82 != 0)) {
      uVar73 = 0;
      pbVar90 = pbVar80;
      if (uVar82 != 1) {
        uVar84 = 0;
        uVar73 = uVar82 & 0xfffffffffffffffe;
        if (uVar73 != 0) {
          lVar81 = 0;
          uVar88 = uVar73;
          do {
            bVar2 = pbVar90[1];
            bVar1 = pbVar90[2];
            uVar88 = uVar88 - 2;
            uVar71 = (uint)bVar2;
            if ((char)bVar2 < '\0') {
              uVar71 = 0x100 - bVar2;
            }
            uVar163 = (uint)bVar1;
            if ((char)bVar1 < '\0') {
              uVar163 = 0x100 - bVar1;
            }
            uVar84 = uVar84 + uVar71;
            lVar81 = lVar81 + (ulong)uVar163;
            pbVar90 = pbVar90 + 2;
          } while (uVar88 != 0);
          uVar84 = lVar81 + uVar84;
          pbVar90 = pbVar80 + uVar73;
          if (uVar82 == uVar73) goto LAB_003ace4c;
        }
      }
      lVar81 = uVar82 - uVar73;
      do {
        pbVar90 = pbVar90 + 1;
        bVar1 = *pbVar90;
        lVar81 = lVar81 + -1;
        uVar71 = (uint)bVar1;
        if ((char)bVar1 < '\0') {
          uVar71 = 0x100 - bVar1;
        }
        uVar84 = uVar84 + uVar71;
      } while (lVar81 != 0);
    }
LAB_003ace4c:
    if (uVar86 == 0x10) goto LAB_003ace54;
LAB_003ac714:
    if ((uVar86 >> 4 & 1) != 0) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: png_size_t sum@[???]
                       Unresolved local var: png_size_t lmins@[???]
                       Begin: inline png_size_t png_setup_sub_row(png_structrp png_ptr, png_uint_32
                       bpp, png_size_t row_bytes, png_size_t lmins)
                       Unresolved local var: png_bytep rp@[???]
                       Unresolved local var: png_bytep lp@[???]
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_size_t i@[???]
                       Unresolved local var: uint v@[???] */
      ppVar99 = png_ptr->try_row;
      pbVar90 = pbVar80 + 1;
      pbVar91 = ppVar99 + 1;
      *ppVar99 = '\x01';
      if (uVar151 == 0) {
        uVar73 = 0;
        uVar88 = 0;
        pbVar94 = pbVar90;
        if (uVar82 != 0) goto LAB_003ac828;
      }
      else {
        uVar88 = 0;
        uVar73 = uVar83;
        pbVar94 = pbVar90;
        do {
          bVar1 = *pbVar94;
          uVar73 = uVar73 - 1;
          *pbVar91 = bVar1;
          uVar71 = (uint)bVar1;
          if ((char)bVar1 < '\0') {
            uVar71 = 0x100 - bVar1;
          }
          uVar88 = uVar88 + uVar71;
          pbVar94 = pbVar94 + 1;
          pbVar91 = pbVar91 + 1;
        } while (uVar73 != 0);
        pbVar91 = ppVar99 + uVar83 + 1;
        pbVar94 = pbVar80 + uVar83 + 1;
        for (uVar73 = uVar83; uVar73 < uVar82; uVar73 = uVar73 + 1) {
LAB_003ac828:
          uVar71 = (uint)(byte)(*pbVar94 - *pbVar90);
          if (0x7f < uVar71) {
            uVar71 = 0x100 - uVar71;
          }
          uVar88 = uVar88 + uVar71;
          *pbVar91 = *pbVar94 - *pbVar90;
          if (uVar84 < uVar88) break;
          pbVar94 = pbVar94 + 1;
          pbVar91 = pbVar91 + 1;
          pbVar90 = pbVar90 + 1;
        }
      }
      if (uVar88 < uVar84) {
        pbVar80 = png_ptr->try_row;
        uVar84 = uVar88;
        if (png_ptr->tst_row != (png_bytep)0x0) {
          png_ptr->try_row = png_ptr->tst_row;
          png_ptr->tst_row = pbVar80;
        }
      }
    }
    if (uVar86 == 0x20) goto LAB_003ac894;
LAB_003acfc4:
    if ((uVar86 >> 5 & 1) != 0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: png_size_t sum@[???]
                       Unresolved local var: png_size_t lmins@[???]
                       Begin: inline png_size_t png_setup_up_row(png_structrp png_ptr, png_size_t
                       row_bytes, png_size_t lmins)
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_size_t i@[???]
                       Unresolved local var: uint v@[???] */
      ppVar99 = png_ptr->try_row;
      *ppVar99 = '\x02';
      uVar73 = 0;
      if (uVar82 != 0) {
        ppVar92 = png_ptr->prev_row;
        ppVar96 = png_ptr->row_buf;
        uVar88 = 1;
        do {
          bVar1 = ppVar96[uVar88] - ppVar92[uVar88];
          ppVar99[uVar88] = bVar1;
          uVar71 = (uint)bVar1;
          if (0x7f < uVar71) {
            uVar71 = 0x100 - uVar71;
          }
          uVar73 = uVar73 + uVar71;
        } while ((uVar88 < uVar82) && (uVar88 = uVar88 + 1, uVar73 <= uVar84));
      }
      if (uVar73 < uVar84) {
        pbVar80 = png_ptr->try_row;
        uVar84 = uVar73;
        if (png_ptr->tst_row != (png_bytep)0x0) {
          png_ptr->try_row = png_ptr->tst_row;
          png_ptr->tst_row = pbVar80;
        }
      }
    }
    if (uVar86 == 0x40) goto LAB_003ad04c;
LAB_003ac9a4:
    if ((uVar86 >> 6 & 1) != 0) {
                    /* Begin: lexical_block_5
                       Unresolved local var: png_size_t sum@[???]
                       Unresolved local var: png_size_t lmins@[???]
                       Begin: inline png_size_t png_setup_avg_row(png_structrp png_ptr, png_uint_32
                       bpp, png_size_t row_bytes, png_size_t lmins)
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: png_bytep pp@[???]
                       Unresolved local var: png_bytep rp@[???]
                       Unresolved local var: uint v@[???]
                       Unresolved local var: png_bytep lp@[???] */
      ppVar99 = png_ptr->try_row;
      pbVar94 = ppVar99 + 1;
      *ppVar99 = '\x03';
      ppVar92 = png_ptr->prev_row;
      pbVar100 = png_ptr->row_buf;
      pbVar90 = ppVar92 + 1;
      pbVar91 = pbVar100 + 1;
      if (uVar151 == 0) {
        uVar71 = 0;
        uVar73 = 0;
        if (uVar82 != 0) goto LAB_003aca48;
      }
      else {
        uVar73 = 0;
        lVar81 = (ulong)(uVar151 - 1) + 2;
        uVar88 = uVar83;
        do {
          uVar163 = (int)uVar88 - 1;
          uVar88 = (ulong)uVar163;
          bVar1 = *pbVar91 - (*pbVar90 >> 1);
          *pbVar94 = bVar1;
          uVar71 = (uint)bVar1;
          if (0x7f < uVar71) {
            uVar71 = 0x100 - uVar71;
          }
          uVar73 = uVar73 + uVar71;
          pbVar94 = pbVar94 + 1;
          pbVar91 = pbVar91 + 1;
          pbVar90 = pbVar90 + 1;
        } while (uVar163 != 0);
        pbVar91 = pbVar100 + lVar81;
        pbVar100 = png_ptr->row_buf;
        pbVar90 = ppVar92 + lVar81;
        pbVar94 = ppVar99 + lVar81;
        uVar71 = uVar151;
        uVar88 = uVar83;
        while (uVar88 < uVar82) {
LAB_003aca48:
          uVar71 = uVar71 + 1;
          pbVar100 = pbVar100 + 1;
          uVar165 = (uint)*pbVar91 - ((uint)*pbVar100 + (uint)*pbVar90 >> 1);
          uVar163 = uVar165 & 0xff;
          if (0x7f < uVar163) {
            uVar163 = 0x100 - uVar163;
          }
          uVar73 = uVar73 + uVar163;
          *pbVar94 = (byte)uVar165;
          if (uVar84 < uVar73) break;
          pbVar94 = pbVar94 + 1;
          pbVar90 = pbVar90 + 1;
          pbVar91 = pbVar91 + 1;
          uVar88 = (ulong)uVar71;
        }
      }
      if (uVar73 < uVar84) {
        pbVar80 = png_ptr->try_row;
        uVar84 = uVar73;
        if (png_ptr->tst_row != (png_bytep)0x0) {
          png_ptr->try_row = png_ptr->tst_row;
          png_ptr->tst_row = pbVar80;
        }
      }
    }
  }
  else {
    uVar86 = uVar86 & -uVar86;
    uVar84 = 0xfffffffffffffeff;
    if (uVar86 != 0x10) goto LAB_003ac714;
LAB_003ace54:
                    /* Begin: inline void png_setup_sub_row_only(png_structrp png_ptr, png_uint_32
                       bpp, png_size_t row_bytes)
                       Unresolved local var: png_bytep rp@[???]
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_size_t i@[???]
                       Unresolved local var: png_bytep lp@[???] */
    ppVar99 = png_ptr->try_row;
    pbVar91 = ppVar99 + 1;
    *ppVar99 = '\x01';
    pbVar90 = pbVar80 + 1;
    if (uVar151 == 0) {
      uVar73 = 0;
      uVar88 = uVar82;
      if (uVar82 != 0) goto LAB_003aced0;
    }
    else {
      if (uVar72 < 0x100) {
LAB_003acea0:
        lVar81 = 0;
LAB_003acea4:
        lVar81 = uVar83 - lVar81;
        do {
          lVar81 = lVar81 + -1;
          *pbVar91 = *pbVar90;
          pbVar91 = pbVar91 + 1;
          pbVar90 = pbVar90 + 1;
        } while (lVar81 != 0);
      }
      else {
        uVar71 = uVar72 >> 3 & 0x1f;
        lVar81 = uVar83 - uVar71;
        if (lVar81 == 0) goto LAB_003acea4;
        if ((pbVar91 < pbVar80 + uVar83 + 1) && (pbVar90 < ppVar99 + uVar83 + 1)) goto LAB_003acea0;
        pbVar90 = pbVar90 + lVar81;
        pbVar91 = pbVar91 + lVar81;
        ppVar92 = ppVar99 + 0x11;
        pbVar94 = pbVar80 + 0x11;
        lVar74 = lVar81;
        do {
          pbVar100 = pbVar94 + -8;
          uVar153 = *(undefined8 *)(pbVar94 + -0x10);
          uVar3 = *(undefined8 *)(pbVar94 + 8);
          uVar160 = *(undefined8 *)pbVar94;
          lVar74 = lVar74 + -0x20;
          pbVar94 = pbVar94 + 0x20;
          *(undefined8 *)(ppVar92 + -8) = *(undefined8 *)pbVar100;
          *(undefined8 *)(ppVar92 + -0x10) = uVar153;
          *(undefined8 *)(ppVar92 + 8) = uVar3;
          *(undefined8 *)ppVar92 = uVar160;
          ppVar92 = ppVar92 + 0x20;
        } while (lVar74 != 0);
        if (uVar71 != 0) goto LAB_003acea4;
      }
      pbVar90 = pbVar80 + uVar83 + 1;
      pbVar80 = png_ptr->row_buf;
      pbVar91 = ppVar99 + uVar83 + 1;
      uVar88 = uVar82 - uVar83;
      uVar73 = uVar83;
      if (uVar83 <= uVar82 && uVar82 - uVar83 != 0) {
LAB_003aced0:
        if ((0x1f < uVar88) && (uVar78 = uVar88 & 0xffffffffffffffe0, uVar78 != 0)) {
          if ((pbVar80 + ((uVar82 + 1) - uVar73) <= pbVar91 || pbVar91 + uVar88 <= pbVar80 + 1) &&
             (pbVar90 + uVar88 <= pbVar91 || pbVar91 + uVar88 <= pbVar90)) {
            uVar73 = uVar73 + uVar78;
            pbVar94 = pbVar90 + 0x10;
            pbVar100 = pbVar80 + 0x11;
            pbVar75 = pbVar91 + 0x10;
            uVar101 = uVar78;
            do {
              uVar160 = *(undefined8 *)(pbVar94 + -8);
              uVar153 = *(undefined8 *)(pbVar94 + -0x10);
              uVar4 = *(undefined8 *)(pbVar94 + 8);
              uVar3 = *(undefined8 *)pbVar94;
              uVar6 = *(undefined8 *)(pbVar100 + -8);
              uVar5 = *(undefined8 *)(pbVar100 + -0x10);
              bVar1 = *pbVar100;
              bVar2 = pbVar100[1];
              bVar11 = pbVar100[2];
              bVar12 = pbVar100[3];
              bVar13 = pbVar100[4];
              bVar14 = pbVar100[5];
              bVar15 = pbVar100[6];
              bVar16 = pbVar100[7];
              bVar17 = pbVar100[8];
              bVar18 = pbVar100[9];
              bVar19 = pbVar100[10];
              bVar20 = pbVar100[0xb];
              bVar21 = pbVar100[0xc];
              bVar22 = pbVar100[0xd];
              bVar23 = pbVar100[0xe];
              bVar24 = pbVar100[0xf];
              uVar101 = uVar101 - 0x20;
              pbVar94 = pbVar94 + 0x20;
              pbVar100 = pbVar100 + 0x20;
              *(ulong *)(pbVar75 + -8) =
                   CONCAT17((char)((ulong)uVar160 >> 0x38) - (char)((ulong)uVar6 >> 0x38),
                            CONCAT16((char)((ulong)uVar160 >> 0x30) - (char)((ulong)uVar6 >> 0x30),
                                     CONCAT15((char)((ulong)uVar160 >> 0x28) -
                                              (char)((ulong)uVar6 >> 0x28),
                                              CONCAT14((char)((ulong)uVar160 >> 0x20) -
                                                       (char)((ulong)uVar6 >> 0x20),
                                                       CONCAT13((char)((ulong)uVar160 >> 0x18) -
                                                                (char)((ulong)uVar6 >> 0x18),
                                                                CONCAT12((char)((ulong)uVar160 >>
                                                                               0x10) -
                                                                         (char)((ulong)uVar6 >> 0x10
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar160 >> 8) - (char)((ulong)uVar6 >> 8),
                                                  (char)uVar160 - (char)uVar6)))))));
              *(ulong *)(pbVar75 + -0x10) =
                   CONCAT17((char)((ulong)uVar153 >> 0x38) - (char)((ulong)uVar5 >> 0x38),
                            CONCAT16((char)((ulong)uVar153 >> 0x30) - (char)((ulong)uVar5 >> 0x30),
                                     CONCAT15((char)((ulong)uVar153 >> 0x28) -
                                              (char)((ulong)uVar5 >> 0x28),
                                              CONCAT14((char)((ulong)uVar153 >> 0x20) -
                                                       (char)((ulong)uVar5 >> 0x20),
                                                       CONCAT13((char)((ulong)uVar153 >> 0x18) -
                                                                (char)((ulong)uVar5 >> 0x18),
                                                                CONCAT12((char)((ulong)uVar153 >>
                                                                               0x10) -
                                                                         (char)((ulong)uVar5 >> 0x10
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar153 >> 8) - (char)((ulong)uVar5 >> 8),
                                                  (char)uVar153 - (char)uVar5)))))));
              *(ulong *)(pbVar75 + 8) =
                   CONCAT17((char)((ulong)uVar4 >> 0x38) - bVar24,
                            CONCAT16((char)((ulong)uVar4 >> 0x30) - bVar23,
                                     CONCAT15((char)((ulong)uVar4 >> 0x28) - bVar22,
                                              CONCAT14((char)((ulong)uVar4 >> 0x20) - bVar21,
                                                       CONCAT13((char)((ulong)uVar4 >> 0x18) -
                                                                bVar20,CONCAT12((char)((ulong)uVar4
                                                                                      >> 0x10) -
                                                                                bVar19,CONCAT11((
                                                  char)((ulong)uVar4 >> 8) - bVar18,
                                                  (char)uVar4 - bVar17)))))));
              *(ulong *)pbVar75 =
                   CONCAT17((char)((ulong)uVar3 >> 0x38) - bVar16,
                            CONCAT16((char)((ulong)uVar3 >> 0x30) - bVar15,
                                     CONCAT15((char)((ulong)uVar3 >> 0x28) - bVar14,
                                              CONCAT14((char)((ulong)uVar3 >> 0x20) - bVar13,
                                                       CONCAT13((char)((ulong)uVar3 >> 0x18) -
                                                                bVar12,CONCAT12((char)((ulong)uVar3
                                                                                      >> 0x10) -
                                                                                bVar11,CONCAT11((
                                                  char)((ulong)uVar3 >> 8) - bVar2,
                                                  (char)uVar3 - bVar1)))))));
              pbVar75 = pbVar75 + 0x20;
            } while (uVar101 != 0);
            pbVar80 = pbVar80 + uVar78;
            pbVar91 = pbVar91 + uVar78;
            pbVar90 = pbVar90 + uVar78;
            if (uVar88 == uVar78) goto LAB_003acfb8;
          }
        }
        lVar81 = uVar82 - uVar73;
        do {
          pbVar80 = pbVar80 + 1;
          lVar81 = lVar81 + -1;
          *pbVar91 = *pbVar90 - *pbVar80;
          pbVar91 = pbVar91 + 1;
          pbVar90 = pbVar90 + 1;
        } while (lVar81 != 0);
      }
    }
LAB_003acfb8:
    pbVar80 = png_ptr->try_row;
    if (uVar86 != 0x20) goto LAB_003acfc4;
LAB_003ac894:
                    /* Begin: inline void png_setup_up_row_only(png_structrp png_ptr, png_size_t
                       row_bytes)
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_size_t i@[???] */
    ppVar99 = png_ptr->try_row;
    *ppVar99 = '\x02';
    if (uVar82 != 0) {
      ppVar92 = png_ptr->prev_row;
      ppVar96 = png_ptr->row_buf;
      ppVar89 = ppVar99;
      ppVar93 = ppVar92;
      ppVar97 = ppVar96;
      if (uVar82 < 0x20) {
        uVar73 = 0;
      }
      else {
        uVar73 = 0;
        uVar88 = uVar82 & 0xffffffffffffffe0;
        if (uVar88 != 0) {
          lVar81 = uVar82 + 1;
          if ((ppVar96 + lVar81 <= ppVar99 + 1 || ppVar99 + lVar81 <= ppVar96 + 1) &&
             (ppVar92 + lVar81 <= ppVar99 + 1 || ppVar99 + lVar81 <= ppVar92 + 1)) {
            ppVar97 = ppVar96 + uVar88;
            ppVar93 = ppVar92 + uVar88;
            ppVar89 = ppVar99 + uVar88;
            ppVar99 = ppVar99 + 0x11;
            ppVar92 = ppVar92 + 0x11;
            ppVar96 = ppVar96 + 0x11;
            uVar73 = uVar88;
            do {
              uVar160 = *(undefined8 *)(ppVar96 + -8);
              uVar153 = *(undefined8 *)(ppVar96 + -0x10);
              uVar4 = *(undefined8 *)(ppVar96 + 8);
              uVar3 = *(undefined8 *)ppVar96;
              uVar6 = *(undefined8 *)(ppVar92 + -8);
              uVar5 = *(undefined8 *)(ppVar92 + -0x10);
              pVar49 = *ppVar92;
              pVar50 = ppVar92[1];
              pVar51 = ppVar92[2];
              pVar52 = ppVar92[3];
              pVar53 = ppVar92[4];
              pVar54 = ppVar92[5];
              pVar55 = ppVar92[6];
              pVar56 = ppVar92[7];
              pVar57 = ppVar92[8];
              pVar58 = ppVar92[9];
              pVar59 = ppVar92[10];
              pVar60 = ppVar92[0xb];
              pVar61 = ppVar92[0xc];
              pVar62 = ppVar92[0xd];
              pVar63 = ppVar92[0xe];
              pVar64 = ppVar92[0xf];
              uVar73 = uVar73 - 0x20;
              ppVar92 = ppVar92 + 0x20;
              ppVar96 = ppVar96 + 0x20;
              *(ulong *)(ppVar99 + -8) =
                   CONCAT17((char)((ulong)uVar160 >> 0x38) - (char)((ulong)uVar6 >> 0x38),
                            CONCAT16((char)((ulong)uVar160 >> 0x30) - (char)((ulong)uVar6 >> 0x30),
                                     CONCAT15((char)((ulong)uVar160 >> 0x28) -
                                              (char)((ulong)uVar6 >> 0x28),
                                              CONCAT14((char)((ulong)uVar160 >> 0x20) -
                                                       (char)((ulong)uVar6 >> 0x20),
                                                       CONCAT13((char)((ulong)uVar160 >> 0x18) -
                                                                (char)((ulong)uVar6 >> 0x18),
                                                                CONCAT12((char)((ulong)uVar160 >>
                                                                               0x10) -
                                                                         (char)((ulong)uVar6 >> 0x10
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar160 >> 8) - (char)((ulong)uVar6 >> 8),
                                                  (char)uVar160 - (char)uVar6)))))));
              *(ulong *)(ppVar99 + -0x10) =
                   CONCAT17((char)((ulong)uVar153 >> 0x38) - (char)((ulong)uVar5 >> 0x38),
                            CONCAT16((char)((ulong)uVar153 >> 0x30) - (char)((ulong)uVar5 >> 0x30),
                                     CONCAT15((char)((ulong)uVar153 >> 0x28) -
                                              (char)((ulong)uVar5 >> 0x28),
                                              CONCAT14((char)((ulong)uVar153 >> 0x20) -
                                                       (char)((ulong)uVar5 >> 0x20),
                                                       CONCAT13((char)((ulong)uVar153 >> 0x18) -
                                                                (char)((ulong)uVar5 >> 0x18),
                                                                CONCAT12((char)((ulong)uVar153 >>
                                                                               0x10) -
                                                                         (char)((ulong)uVar5 >> 0x10
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar153 >> 8) - (char)((ulong)uVar5 >> 8),
                                                  (char)uVar153 - (char)uVar5)))))));
              *(ulong *)(ppVar99 + 8) =
                   CONCAT17((char)((ulong)uVar4 >> 0x38) - pVar64,
                            CONCAT16((char)((ulong)uVar4 >> 0x30) - pVar63,
                                     CONCAT15((char)((ulong)uVar4 >> 0x28) - pVar62,
                                              CONCAT14((char)((ulong)uVar4 >> 0x20) - pVar61,
                                                       CONCAT13((char)((ulong)uVar4 >> 0x18) -
                                                                pVar60,CONCAT12((char)((ulong)uVar4
                                                                                      >> 0x10) -
                                                                                pVar59,CONCAT11((
                                                  char)((ulong)uVar4 >> 8) - pVar58,
                                                  (char)uVar4 - pVar57)))))));
              *(ulong *)ppVar99 =
                   CONCAT17((char)((ulong)uVar3 >> 0x38) - pVar56,
                            CONCAT16((char)((ulong)uVar3 >> 0x30) - pVar55,
                                     CONCAT15((char)((ulong)uVar3 >> 0x28) - pVar54,
                                              CONCAT14((char)((ulong)uVar3 >> 0x20) - pVar53,
                                                       CONCAT13((char)((ulong)uVar3 >> 0x18) -
                                                                pVar52,CONCAT12((char)((ulong)uVar3
                                                                                      >> 0x10) -
                                                                                pVar51,CONCAT11((
                                                  char)((ulong)uVar3 >> 8) - pVar50,
                                                  (char)uVar3 - pVar49)))))));
              ppVar99 = ppVar99 + 0x20;
            } while (uVar73 != 0);
            uVar73 = uVar88;
            if (uVar82 == uVar88) goto LAB_003ac998;
          }
        }
      }
      lVar81 = uVar82 - uVar73;
      do {
        ppVar97 = ppVar97 + 1;
        ppVar93 = ppVar93 + 1;
        ppVar89 = ppVar89 + 1;
        lVar81 = lVar81 + -1;
        *ppVar89 = *ppVar97 - *ppVar93;
      } while (lVar81 != 0);
    }
LAB_003ac998:
    pbVar80 = png_ptr->try_row;
    if (uVar86 != 0x40) goto LAB_003ac9a4;
LAB_003ad04c:
                    /* Begin: inline void png_setup_avg_row_only(png_structrp png_ptr, png_uint_32
                       bpp, png_size_t row_bytes)
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: png_bytep pp@[???]
                       Unresolved local var: png_bytep rp@[???]
                       Unresolved local var: png_bytep lp@[???] */
    ppVar99 = png_ptr->try_row;
    pbVar91 = ppVar99 + 1;
    *ppVar99 = '\x03';
    ppVar92 = png_ptr->prev_row;
    pbVar94 = png_ptr->row_buf;
    pbVar80 = ppVar92 + 1;
    pbVar90 = pbVar94 + 1;
    if (uVar151 == 0) {
      uVar88 = 0;
      uVar73 = uVar82;
      if (uVar82 != 0) goto LAB_003ad150;
    }
    else {
      uVar73 = (ulong)(uVar151 - 1);
      lVar81 = uVar73 + 2;
      if (uVar73 + 1 < 0x10) {
LAB_003ad10c:
        iVar79 = 0;
LAB_003ad118:
        iVar79 = uVar151 - iVar79;
        do {
          iVar79 = iVar79 + -1;
          *pbVar91 = *pbVar90 - (*pbVar80 >> 1);
          pbVar90 = pbVar90 + 1;
          pbVar80 = pbVar80 + 1;
          pbVar91 = pbVar91 + 1;
        } while (iVar79 != 0);
      }
      else {
        uVar71 = uVar72 >> 3 & 0xf;
        lVar74 = (uVar73 + 1) - (ulong)uVar71;
        if (lVar74 == 0) goto LAB_003ad10c;
        lVar77 = uVar73 + 2;
        if ((pbVar91 < pbVar94 + lVar77 && pbVar90 < ppVar99 + lVar77) ||
           (pbVar91 < ppVar92 + lVar77 && pbVar80 < ppVar99 + lVar77)) goto LAB_003ad10c;
        pbVar100 = pbVar90 + lVar74;
        pbVar75 = pbVar80 + lVar74;
        pbVar76 = pbVar91 + lVar74;
        iVar79 = (int)lVar74;
        do {
          uVar160 = *(undefined8 *)(pbVar90 + 8);
          uVar153 = *(undefined8 *)pbVar90;
          uVar4 = *(undefined8 *)(pbVar80 + 8);
          uVar3 = *(undefined8 *)pbVar80;
          lVar74 = lVar74 + -0x10;
          *(ulong *)(pbVar91 + 8) =
               CONCAT17((char)((ulong)uVar160 >> 0x38) - (byte)((ulong)uVar4 >> 0x39),
                        CONCAT16((char)((ulong)uVar160 >> 0x30) -
                                 ((byte)((ulong)uVar4 >> 0x30) >> 1),
                                 CONCAT15((char)((ulong)uVar160 >> 0x28) -
                                          ((byte)((ulong)uVar4 >> 0x28) >> 1),
                                          CONCAT14((char)((ulong)uVar160 >> 0x20) -
                                                   ((byte)((ulong)uVar4 >> 0x20) >> 1),
                                                   CONCAT13((char)((ulong)uVar160 >> 0x18) -
                                                            ((byte)((ulong)uVar4 >> 0x18) >> 1),
                                                            CONCAT12((char)((ulong)uVar160 >> 0x10)
                                                                     - ((byte)((ulong)uVar4 >> 0x10)
                                                                       >> 1),CONCAT11((char)((ulong)
                                                  uVar160 >> 8) - ((byte)((ulong)uVar4 >> 8) >> 1),
                                                  (char)uVar160 - ((byte)uVar4 >> 1))))))));
          *(ulong *)pbVar91 =
               CONCAT17((char)((ulong)uVar153 >> 0x38) - (byte)((ulong)uVar3 >> 0x39),
                        CONCAT16((char)((ulong)uVar153 >> 0x30) -
                                 ((byte)((ulong)uVar3 >> 0x30) >> 1),
                                 CONCAT15((char)((ulong)uVar153 >> 0x28) -
                                          ((byte)((ulong)uVar3 >> 0x28) >> 1),
                                          CONCAT14((char)((ulong)uVar153 >> 0x20) -
                                                   ((byte)((ulong)uVar3 >> 0x20) >> 1),
                                                   CONCAT13((char)((ulong)uVar153 >> 0x18) -
                                                            ((byte)((ulong)uVar3 >> 0x18) >> 1),
                                                            CONCAT12((char)((ulong)uVar153 >> 0x10)
                                                                     - ((byte)((ulong)uVar3 >> 0x10)
                                                                       >> 1),CONCAT11((char)((ulong)
                                                  uVar153 >> 8) - ((byte)((ulong)uVar3 >> 8) >> 1),
                                                  (char)uVar153 - ((byte)uVar3 >> 1))))))));
          pbVar91 = pbVar91 + 0x10;
          pbVar90 = pbVar90 + 0x10;
          pbVar80 = pbVar80 + 0x10;
        } while (lVar74 != 0);
        pbVar90 = pbVar100;
        pbVar80 = pbVar75;
        pbVar91 = pbVar76;
        if (uVar71 != 0) goto LAB_003ad118;
      }
      pbVar90 = pbVar94 + lVar81;
      pbVar94 = png_ptr->row_buf;
      pbVar80 = ppVar92 + lVar81;
      pbVar91 = ppVar99 + lVar81;
      uVar73 = uVar82 - uVar83;
      uVar88 = uVar83;
      if (uVar83 <= uVar82 && uVar82 - uVar83 != 0) {
LAB_003ad150:
        if ((0x1f < uVar73) && (uVar78 = uVar73 & 0xffffffffffffffe0, uVar78 != 0)) {
          uVar101 = (uVar82 - 1) - uVar88;
          uVar71 = (uint)uVar88;
          if ((uVar71 < uVar71 + (int)uVar101 + 1) && (uVar101 >> 0x20 == 0)) {
            pbVar100 = pbVar91 + uVar73;
            if (((pbVar94 + ((uVar82 + 1) - uVar88) <= pbVar91 || pbVar100 <= pbVar94 + 1) &&
                (pbVar90 + uVar73 <= pbVar91 || pbVar100 <= pbVar90)) &&
               (pbVar80 + uVar73 <= pbVar91 || pbVar100 <= pbVar80)) {
              uVar88 = (ulong)(uVar71 + (int)uVar78);
              pbVar100 = pbVar90 + 0x10;
              pbVar75 = pbVar94 + 0x11;
              pbVar76 = pbVar91 + 0x10;
              pbVar87 = pbVar80 + 0x10;
              uVar101 = uVar78;
              do {
                uVar6 = *(undefined8 *)(pbVar87 + -8);
                uVar5 = *(undefined8 *)(pbVar87 + -0x10);
                bVar1 = *pbVar87;
                bVar2 = pbVar87[1];
                bVar11 = pbVar87[2];
                bVar12 = pbVar87[3];
                bVar13 = pbVar87[4];
                bVar14 = pbVar87[5];
                bVar15 = pbVar87[6];
                bVar16 = pbVar87[7];
                bVar17 = pbVar87[8];
                bVar18 = pbVar87[9];
                bVar19 = pbVar87[10];
                bVar20 = pbVar87[0xb];
                bVar21 = pbVar87[0xc];
                bVar22 = pbVar87[0xd];
                bVar23 = pbVar87[0xe];
                bVar24 = pbVar87[0xf];
                bVar25 = pbVar75[-0x10];
                bVar26 = pbVar75[-0xf];
                bVar27 = pbVar75[-0xe];
                bVar28 = pbVar75[-0xd];
                bVar29 = pbVar75[-0xc];
                bVar30 = pbVar75[-0xb];
                bVar31 = pbVar75[-10];
                bVar32 = pbVar75[-9];
                pbVar95 = pbVar75 + -8;
                pbVar98 = pbVar75 + -7;
                pbVar65 = pbVar75 + -6;
                pbVar66 = pbVar75 + -5;
                pbVar67 = pbVar75 + -4;
                pbVar68 = pbVar75 + -3;
                pbVar69 = pbVar75 + -2;
                pbVar70 = pbVar75 + -1;
                uVar161 = *(undefined8 *)(pbVar75 + 8);
                uVar154 = *(undefined8 *)pbVar75;
                uVar160 = *(undefined8 *)(pbVar100 + -8);
                uVar153 = *(undefined8 *)(pbVar100 + -0x10);
                uVar4 = *(undefined8 *)(pbVar100 + 8);
                uVar3 = *(undefined8 *)pbVar100;
                uVar101 = uVar101 - 0x20;
                pbVar100 = pbVar100 + 0x20;
                uVar10 = CONCAT12((char)((ulong)uVar154 >> 8),(short)uVar154) & 0xff00ff;
                pbVar75 = pbVar75 + 0x20;
                *(ulong *)(pbVar76 + -8) =
                     CONCAT17((char)((ulong)uVar160 >> 0x38) -
                              (char)((ushort)((ushort)*pbVar70 +
                                             (ushort)(byte)((ulong)uVar6 >> 0x38)) >> 1),
                              CONCAT16((char)((ulong)uVar160 >> 0x30) -
                                       (char)((ushort)((ushort)*pbVar69 +
                                                      (ushort)(byte)((ulong)uVar6 >> 0x30)) >> 1),
                                       CONCAT15((char)((ulong)uVar160 >> 0x28) -
                                                (char)((ushort)((ushort)*pbVar68 +
                                                               (ushort)(byte)((ulong)uVar6 >> 0x28))
                                                      >> 1),
                                                CONCAT14((char)((ulong)uVar160 >> 0x20) -
                                                         (char)((ushort)((ushort)*pbVar67 +
                                                                        (ushort)(byte)((ulong)uVar6
                                                                                      >> 0x20)) >> 1
                                                               ),CONCAT13((char)((ulong)uVar160 >>
                                                                                0x18) -
                                                                          (char)((ushort)((ushort)*
                                                  pbVar66 + (ushort)(byte)((ulong)uVar6 >> 0x18)) >>
                                                  1),CONCAT12((char)((ulong)uVar160 >> 0x10) -
                                                              (char)((ushort)((ushort)*pbVar65 +
                                                                             (ushort)(byte)((ulong)
                                                  uVar6 >> 0x10)) >> 1),
                                                  CONCAT11((char)((ulong)uVar160 >> 8) -
                                                           (char)((ushort)((ushort)*pbVar98 +
                                                                          (ushort)(byte)((ulong)
                                                  uVar6 >> 8)) >> 1),
                                                  (char)uVar160 -
                                                  (char)((ushort)((ushort)*pbVar95 +
                                                                 (ushort)(byte)uVar6) >> 1))))))));
                *(ulong *)(pbVar76 + -0x10) =
                     CONCAT17((char)((ulong)uVar153 >> 0x38) -
                              (char)((ushort)((ushort)bVar32 + (ushort)(byte)((ulong)uVar5 >> 0x38))
                                    >> 1),
                              CONCAT16((char)((ulong)uVar153 >> 0x30) -
                                       (char)((ushort)((ushort)bVar31 +
                                                      (ushort)(byte)((ulong)uVar5 >> 0x30)) >> 1),
                                       CONCAT15((char)((ulong)uVar153 >> 0x28) -
                                                (char)((ushort)((ushort)bVar30 +
                                                               (ushort)(byte)((ulong)uVar5 >> 0x28))
                                                      >> 1),
                                                CONCAT14((char)((ulong)uVar153 >> 0x20) -
                                                         (char)((ushort)((ushort)bVar29 +
                                                                        (ushort)(byte)((ulong)uVar5
                                                                                      >> 0x20)) >> 1
                                                               ),CONCAT13((char)((ulong)uVar153 >>
                                                                                0x18) -
                                                                          (char)((ushort)((ushort)
                                                  bVar28 + (ushort)(byte)((ulong)uVar5 >> 0x18)) >>
                                                  1),CONCAT12((char)((ulong)uVar153 >> 0x10) -
                                                              (char)((ushort)((ushort)bVar27 +
                                                                             (ushort)(byte)((ulong)
                                                  uVar5 >> 0x10)) >> 1),
                                                  CONCAT11((char)((ulong)uVar153 >> 8) -
                                                           (char)((ushort)((ushort)bVar26 +
                                                                          (ushort)(byte)((ulong)
                                                  uVar5 >> 8)) >> 1),
                                                  (char)uVar153 -
                                                  (char)((ushort)((ushort)bVar25 +
                                                                 (ushort)(byte)uVar5) >> 1))))))));
                pbVar76[8] = (char)uVar4 -
                             (char)((ushort)((ushort)(byte)uVar161 + (ushort)bVar17) >> 1);
                pbVar76[9] = (char)((ulong)uVar4 >> 8) -
                             (char)((ushort)((ushort)(byte)((ulong)uVar161 >> 8) + (ushort)bVar18)
                                   >> 1);
                pbVar76[10] = (char)((ulong)uVar4 >> 0x10) -
                              (char)((ushort)((ushort)(byte)((ulong)uVar161 >> 0x10) +
                                             (ushort)bVar19) >> 1);
                pbVar76[0xb] = (char)((ulong)uVar4 >> 0x18) -
                               (char)((ushort)((ushort)(byte)((ulong)uVar161 >> 0x18) +
                                              (ushort)bVar20) >> 1);
                pbVar76[0xc] = (char)((ulong)uVar4 >> 0x20) -
                               (char)((ushort)((ushort)(byte)((ulong)uVar161 >> 0x20) +
                                              (ushort)bVar21) >> 1);
                pbVar76[0xd] = (char)((ulong)uVar4 >> 0x28) -
                               (char)((ushort)((ushort)(byte)((ulong)uVar161 >> 0x28) +
                                              (ushort)bVar22) >> 1);
                pbVar76[0xe] = (char)((ulong)uVar4 >> 0x30) -
                               (char)((ushort)((ushort)(byte)((ulong)uVar161 >> 0x30) +
                                              (ushort)bVar23) >> 1);
                pbVar76[0xf] = (char)((ulong)uVar4 >> 0x38) -
                               (char)((ushort)((ushort)(byte)((ulong)uVar161 >> 0x38) +
                                              (ushort)bVar24) >> 1);
                *pbVar76 = (char)uVar3 - (char)((ushort)((short)uVar10 + (ushort)bVar1) >> 1);
                pbVar76[1] = (char)((ulong)uVar3 >> 8) -
                             (char)((ushort)((ushort)(byte)(uVar10 >> 0x10) + (ushort)bVar2) >> 1);
                pbVar76[2] = (char)((ulong)uVar3 >> 0x10) -
                             (char)((ushort)((ushort)(byte)((ulong)uVar154 >> 0x10) + (ushort)bVar11
                                            ) >> 1);
                pbVar76[3] = (char)((ulong)uVar3 >> 0x18) -
                             (char)((ushort)((ushort)(byte)((ulong)uVar154 >> 0x18) + (ushort)bVar12
                                            ) >> 1);
                pbVar76[4] = (char)((ulong)uVar3 >> 0x20) -
                             (char)((ushort)((ushort)(byte)((ulong)uVar154 >> 0x20) + (ushort)bVar13
                                            ) >> 1);
                pbVar76[5] = (char)((ulong)uVar3 >> 0x28) -
                             (char)((ushort)((ushort)(byte)((ulong)uVar154 >> 0x28) + (ushort)bVar14
                                            ) >> 1);
                pbVar76[6] = (char)((ulong)uVar3 >> 0x30) -
                             (char)((ushort)((ushort)(byte)((ulong)uVar154 >> 0x30) + (ushort)bVar15
                                            ) >> 1);
                pbVar76[7] = (char)((ulong)uVar3 >> 0x38) -
                             (char)((ushort)((ushort)(byte)((ulong)uVar154 >> 0x38) + (ushort)bVar16
                                            ) >> 1);
                pbVar76 = pbVar76 + 0x20;
                pbVar87 = pbVar87 + 0x20;
              } while (uVar101 != 0);
              pbVar91 = pbVar91 + uVar78;
              pbVar90 = pbVar90 + uVar78;
              pbVar94 = pbVar94 + uVar78;
              pbVar80 = pbVar80 + uVar78;
              if (uVar73 == uVar78) goto LAB_003ad2dc;
            }
          }
        }
        uVar71 = (uint)uVar88;
        do {
          uVar71 = uVar71 + 1;
          pbVar94 = pbVar94 + 1;
          *pbVar91 = *pbVar90 - (char)((uint)*pbVar94 + (uint)*pbVar80 >> 1);
          pbVar91 = pbVar91 + 1;
          pbVar90 = pbVar90 + 1;
          pbVar80 = pbVar80 + 1;
        } while (uVar71 < uVar82);
      }
    }
LAB_003ad2dc:
    pbVar80 = png_ptr->try_row;
  }
  if (uVar86 != 0x80) {
    if (uVar86 >> 7 != 0) {
                    /* Begin: lexical_block_8
                       Unresolved local var: png_size_t sum@[???]
                       Unresolved local var: png_size_t lmins@[???]
                       Begin: inline png_size_t png_setup_paeth_row(png_structrp png_ptr,
                       png_uint_32 bpp, png_size_t row_bytes, png_size_t lmins)
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_size_t i@[???]
                       Unresolved local var: png_bytep pp@[???]
                       Unresolved local var: png_bytep cp@[???]
                       Unresolved local var: png_bytep rp@[???]
                       Unresolved local var: uint v@[???]
                       Unresolved local var: png_bytep lp@[???] */
      ppVar92 = png_ptr->try_row;
      pbVar90 = ppVar92 + 1;
      *ppVar92 = '\x04';
      ppVar99 = png_ptr->prev_row;
      pbVar100 = png_ptr->row_buf;
      pbVar94 = ppVar99 + 1;
      pbVar91 = pbVar100 + 1;
      if (uVar151 == 0) {
        uVar83 = 0;
        uVar73 = 0;
        pbVar75 = pbVar94;
      }
      else {
        uVar73 = 0;
        lVar81 = uVar83 + 1;
        uVar88 = uVar83;
        pbVar75 = pbVar94;
        do {
          bVar1 = *pbVar91;
          bVar2 = *pbVar75;
          uVar88 = uVar88 - 1;
          *pbVar90 = bVar1 - bVar2;
          uVar72 = (uint)(byte)(bVar1 - bVar2);
          if (0x7f < uVar72) {
            uVar72 = 0x100 - uVar72;
          }
          uVar73 = uVar73 + uVar72;
          pbVar75 = pbVar75 + 1;
          pbVar90 = pbVar90 + 1;
          pbVar91 = pbVar91 + 1;
        } while (uVar88 != 0);
        pbVar91 = pbVar100 + lVar81;
        pbVar100 = png_ptr->row_buf;
        pbVar90 = ppVar92 + lVar81;
        pbVar75 = ppVar99 + lVar81;
      }
      for (; uVar83 < uVar82; uVar83 = uVar83 + 1) {
        pbVar100 = pbVar100 + 1;
                    /* Begin: lexical_block_8_0_0 - Disjoint
                       Unresolved local var: int b@[???]
                       Unresolved local var: int c@[???]
                       Unresolved local var: int a@[???]
                       Unresolved local var: int p@[???]
                       Unresolved local var: int pa@[???]
                       Unresolved local var: int pc@[???]
                       Unresolved local var: int pb@[???] */
        bVar1 = *pbVar94;
        uVar72 = (uint)*pbVar75;
        iVar7 = uVar72 - bVar1;
        iVar79 = -iVar7;
        if (-1 < iVar7) {
          iVar79 = iVar7;
        }
        iVar8 = (uint)*pbVar100 - (uint)bVar1;
        iVar9 = -iVar8;
        if (-1 < iVar8) {
          iVar9 = iVar8;
        }
        iVar8 = iVar8 + iVar7;
        iVar7 = -iVar8;
        if (-1 < iVar8) {
          iVar7 = iVar8;
        }
        if (iVar7 < iVar9) {
          uVar72 = (uint)bVar1;
        }
        if (iVar79 <= iVar7 && iVar79 <= iVar9) {
          uVar72 = (uint)*pbVar100;
        }
        uVar86 = *pbVar91 - uVar72 & 0xff;
        if (0x7f < uVar86) {
          uVar86 = 0x100 - uVar86;
        }
        uVar73 = uVar73 + uVar86;
        *pbVar90 = (byte)(*pbVar91 - uVar72);
        if (uVar84 < uVar73) break;
        pbVar90 = pbVar90 + 1;
        pbVar91 = pbVar91 + 1;
        pbVar94 = pbVar94 + 1;
        pbVar75 = pbVar75 + 1;
      }
      if (uVar73 < uVar84) {
        pbVar80 = png_ptr->try_row;
        if (png_ptr->tst_row != (png_bytep)0x0) {
          png_ptr->try_row = png_ptr->tst_row;
          png_ptr->tst_row = pbVar80;
        }
      }
    }
    goto LAB_003ad428;
  }
                    /* Begin: inline void png_setup_paeth_row_only(png_structrp png_ptr, png_uint_32
                       bpp, png_size_t row_bytes)
                       Unresolved local var: png_bytep dp@[???]
                       Unresolved local var: png_size_t i@[???]
                       Unresolved local var: png_bytep pp@[???]
                       Unresolved local var: png_bytep cp@[???]
                       Unresolved local var: png_bytep rp@[???]
                       Unresolved local var: png_bytep lp@[???] */
  ppVar99 = png_ptr->try_row;
  pbVar91 = ppVar99 + 1;
  *ppVar99 = '\x04';
  pbVar94 = png_ptr->prev_row;
  pbVar100 = png_ptr->row_buf;
  pbVar80 = pbVar94 + 1;
  pbVar90 = pbVar100 + 1;
  if (uVar151 == 0) {
    uVar83 = 0;
    pbVar75 = pbVar80;
  }
  else {
    lVar81 = uVar83 + 1;
    pbVar75 = pbVar80;
    if (uVar72 < 0x100) {
LAB_003acb98:
      lVar85 = 0;
LAB_003acb9c:
      lVar85 = uVar83 - lVar85;
      do {
        lVar85 = lVar85 + -1;
        *pbVar91 = *pbVar90 - *pbVar75;
        pbVar91 = pbVar91 + 1;
        pbVar90 = pbVar90 + 1;
        pbVar75 = pbVar75 + 1;
      } while (lVar85 != 0);
    }
    else {
      uVar72 = uVar72 >> 3 & 0x1f;
      lVar74 = uVar83 - uVar72;
      if (lVar74 == 0) goto LAB_003acb98;
      lVar77 = uVar83 + 1;
      if (pbVar91 < pbVar100 + lVar77 && pbVar90 < ppVar99 + lVar77) goto LAB_003acb98;
      lVar85 = 0;
      if (pbVar91 < pbVar94 + lVar77 && pbVar80 < ppVar99 + lVar77) goto LAB_003acb9c;
      pbVar90 = pbVar90 + lVar74;
      pbVar91 = pbVar91 + lVar74;
      ppVar92 = ppVar99 + 0x11;
      pbVar75 = pbVar100 + 0x11;
      pbVar76 = pbVar94 + 0x11;
      lVar77 = lVar74;
      do {
        uVar160 = *(undefined8 *)(pbVar75 + -8);
        uVar153 = *(undefined8 *)(pbVar75 + -0x10);
        uVar4 = *(undefined8 *)(pbVar75 + 8);
        uVar3 = *(undefined8 *)pbVar75;
        uVar6 = *(undefined8 *)(pbVar76 + -8);
        uVar5 = *(undefined8 *)(pbVar76 + -0x10);
        bVar1 = *pbVar76;
        bVar2 = pbVar76[1];
        bVar11 = pbVar76[2];
        bVar12 = pbVar76[3];
        bVar13 = pbVar76[4];
        bVar14 = pbVar76[5];
        bVar15 = pbVar76[6];
        bVar16 = pbVar76[7];
        bVar17 = pbVar76[8];
        bVar18 = pbVar76[9];
        bVar19 = pbVar76[10];
        bVar20 = pbVar76[0xb];
        bVar21 = pbVar76[0xc];
        bVar22 = pbVar76[0xd];
        bVar23 = pbVar76[0xe];
        bVar24 = pbVar76[0xf];
        lVar77 = lVar77 + -0x20;
        pbVar75 = pbVar75 + 0x20;
        pbVar76 = pbVar76 + 0x20;
        *(ulong *)(ppVar92 + -8) =
             CONCAT17((char)((ulong)uVar160 >> 0x38) - (char)((ulong)uVar6 >> 0x38),
                      CONCAT16((char)((ulong)uVar160 >> 0x30) - (char)((ulong)uVar6 >> 0x30),
                               CONCAT15((char)((ulong)uVar160 >> 0x28) -
                                        (char)((ulong)uVar6 >> 0x28),
                                        CONCAT14((char)((ulong)uVar160 >> 0x20) -
                                                 (char)((ulong)uVar6 >> 0x20),
                                                 CONCAT13((char)((ulong)uVar160 >> 0x18) -
                                                          (char)((ulong)uVar6 >> 0x18),
                                                          CONCAT12((char)((ulong)uVar160 >> 0x10) -
                                                                   (char)((ulong)uVar6 >> 0x10),
                                                                   CONCAT11((char)((ulong)uVar160 >>
                                                                                  8) -
                                                                            (char)((ulong)uVar6 >> 8
                                                                                  ),(char)uVar160 -
                                                                                    (char)uVar6)))))
                              ));
        *(ulong *)(ppVar92 + -0x10) =
             CONCAT17((char)((ulong)uVar153 >> 0x38) - (char)((ulong)uVar5 >> 0x38),
                      CONCAT16((char)((ulong)uVar153 >> 0x30) - (char)((ulong)uVar5 >> 0x30),
                               CONCAT15((char)((ulong)uVar153 >> 0x28) -
                                        (char)((ulong)uVar5 >> 0x28),
                                        CONCAT14((char)((ulong)uVar153 >> 0x20) -
                                                 (char)((ulong)uVar5 >> 0x20),
                                                 CONCAT13((char)((ulong)uVar153 >> 0x18) -
                                                          (char)((ulong)uVar5 >> 0x18),
                                                          CONCAT12((char)((ulong)uVar153 >> 0x10) -
                                                                   (char)((ulong)uVar5 >> 0x10),
                                                                   CONCAT11((char)((ulong)uVar153 >>
                                                                                  8) -
                                                                            (char)((ulong)uVar5 >> 8
                                                                                  ),(char)uVar153 -
                                                                                    (char)uVar5)))))
                              ));
        *(ulong *)(ppVar92 + 8) =
             CONCAT17((char)((ulong)uVar4 >> 0x38) - bVar24,
                      CONCAT16((char)((ulong)uVar4 >> 0x30) - bVar23,
                               CONCAT15((char)((ulong)uVar4 >> 0x28) - bVar22,
                                        CONCAT14((char)((ulong)uVar4 >> 0x20) - bVar21,
                                                 CONCAT13((char)((ulong)uVar4 >> 0x18) - bVar20,
                                                          CONCAT12((char)((ulong)uVar4 >> 0x10) -
                                                                   bVar19,CONCAT11((char)((ulong)
                                                  uVar4 >> 8) - bVar18,(char)uVar4 - bVar17)))))));
        *(ulong *)ppVar92 =
             CONCAT17((char)((ulong)uVar3 >> 0x38) - bVar16,
                      CONCAT16((char)((ulong)uVar3 >> 0x30) - bVar15,
                               CONCAT15((char)((ulong)uVar3 >> 0x28) - bVar14,
                                        CONCAT14((char)((ulong)uVar3 >> 0x20) - bVar13,
                                                 CONCAT13((char)((ulong)uVar3 >> 0x18) - bVar12,
                                                          CONCAT12((char)((ulong)uVar3 >> 0x10) -
                                                                   bVar11,CONCAT11((char)((ulong)
                                                  uVar3 >> 8) - bVar2,(char)uVar3 - bVar1)))))));
        ppVar92 = ppVar92 + 0x20;
      } while (lVar77 != 0);
      lVar85 = lVar74;
      pbVar75 = pbVar80 + lVar74;
      if (uVar72 != 0) goto LAB_003acb9c;
    }
    pbVar90 = pbVar100 + lVar81;
    pbVar100 = png_ptr->row_buf;
    pbVar91 = ppVar99 + lVar81;
    pbVar75 = pbVar94 + lVar81;
  }
  uVar84 = uVar82 - uVar83;
  if (uVar83 <= uVar82 && uVar84 != 0) {
    if ((0xf < uVar84) && (uVar73 = uVar84 & 0xfffffffffffffff0, uVar73 != 0)) {
      lVar81 = (uVar82 + 1) - uVar83;
      pbVar76 = pbVar91 + uVar84;
      if (((pbVar94 + lVar81 <= pbVar91 || pbVar76 <= pbVar80) &&
          ((pbVar75 + uVar84 <= pbVar91 || pbVar76 <= pbVar75 &&
           (pbVar90 + uVar84 <= pbVar91 || pbVar76 <= pbVar90)))) &&
         (pbVar100 + lVar81 <= pbVar91 || pbVar76 <= pbVar100 + 1)) {
        pbVar94 = pbVar94 + uVar73;
        uVar83 = uVar83 + uVar73;
        uVar88 = uVar73;
        pbVar76 = pbVar91;
        pbVar87 = pbVar90;
        pbVar95 = pbVar100 + 1;
        pbVar98 = pbVar75;
        do {
                    /* Begin: lexical_block_7_0 - Disjoint
                       Unresolved local var: int b@[???]
                       Unresolved local var: int c@[???]
                       Unresolved local var: int a@[???]
                       Unresolved local var: int p@[???]
                       Unresolved local var: int pa@[???]
                       Unresolved local var: int pc@[???]
                       Unresolved local var: int pb@[???] */
          uVar160 = *(undefined8 *)(pbVar98 + 8);
          bVar118 = (byte)((ulong)uVar160 >> 8);
          bVar119 = (byte)((ulong)uVar160 >> 0x10);
          bVar120 = (byte)((ulong)uVar160 >> 0x18);
          bVar121 = (byte)((ulong)uVar160 >> 0x20);
          bVar122 = (byte)((ulong)uVar160 >> 0x28);
          bVar123 = (byte)((ulong)uVar160 >> 0x30);
          bVar124 = (byte)((ulong)uVar160 >> 0x38);
          uVar153 = *(undefined8 *)pbVar98;
          bVar41 = *pbVar98;
          bVar42 = pbVar98[1];
          bVar43 = pbVar98[2];
          bVar44 = pbVar98[3];
          bVar45 = pbVar98[4];
          bVar46 = pbVar98[5];
          bVar47 = pbVar98[6];
          bVar48 = pbVar98[7];
          bVar117 = (byte)((ulong)uVar153 >> 0x38);
          uVar4 = *(undefined8 *)(pbVar80 + 8);
          bVar126 = (byte)((ulong)uVar4 >> 8);
          bVar127 = (byte)((ulong)uVar4 >> 0x10);
          bVar128 = (byte)((ulong)uVar4 >> 0x18);
          bVar129 = (byte)((ulong)uVar4 >> 0x20);
          bVar130 = (byte)((ulong)uVar4 >> 0x28);
          bVar131 = (byte)((ulong)uVar4 >> 0x30);
          bVar132 = (byte)((ulong)uVar4 >> 0x38);
          uVar3 = *(undefined8 *)pbVar80;
          bVar25 = *pbVar80;
          bVar26 = pbVar80[1];
          bVar27 = pbVar80[2];
          bVar28 = pbVar80[3];
          bVar29 = pbVar80[4];
          bVar30 = pbVar80[5];
          bVar31 = pbVar80[6];
          bVar32 = pbVar80[7];
          bVar33 = *pbVar80;
          bVar34 = pbVar80[1];
          bVar35 = pbVar80[2];
          bVar36 = pbVar80[3];
          bVar37 = pbVar80[4];
          bVar38 = pbVar80[5];
          bVar39 = pbVar80[6];
          bVar40 = pbVar80[7];
          bVar125 = (byte)((ulong)uVar3 >> 0x38);
          uVar6 = *(undefined8 *)(pbVar95 + 8);
          bVar134 = (byte)((ulong)uVar6 >> 8);
          bVar135 = (byte)((ulong)uVar6 >> 0x10);
          bVar136 = (byte)((ulong)uVar6 >> 0x18);
          bVar137 = (byte)((ulong)uVar6 >> 0x20);
          bVar138 = (byte)((ulong)uVar6 >> 0x28);
          bVar139 = (byte)((ulong)uVar6 >> 0x30);
          bVar140 = (byte)((ulong)uVar6 >> 0x38);
          uVar5 = *(undefined8 *)pbVar95;
          bVar1 = *pbVar95;
          bVar2 = pbVar95[1];
          bVar11 = pbVar95[2];
          bVar12 = pbVar95[3];
          bVar13 = pbVar95[4];
          bVar14 = pbVar95[5];
          bVar15 = pbVar95[6];
          bVar16 = pbVar95[7];
          bVar17 = *pbVar95;
          bVar18 = pbVar95[1];
          bVar19 = pbVar95[2];
          bVar20 = pbVar95[3];
          bVar21 = pbVar95[4];
          bVar22 = pbVar95[5];
          bVar23 = pbVar95[6];
          bVar24 = pbVar95[7];
          bVar133 = (byte)((ulong)uVar5 >> 0x38);
          uVar88 = uVar88 - 0x10;
          bVar103 = (byte)((ulong)uVar153 >> 8);
          uVar72 = (uint)CONCAT12(bVar103,(ushort)(byte)uVar153);
          uVar86 = (uint)CONCAT12(bVar118,(ushort)(byte)uVar160);
          bVar104 = (byte)((ulong)uVar3 >> 8);
          uVar151 = (uint)CONCAT12(bVar104,(ushort)(byte)uVar3);
          bVar110 = (byte)((ulong)uVar3 >> 0x28);
          uVar71 = (uint)CONCAT12(bVar110,(ushort)(byte)((ulong)uVar3 >> 0x20));
          uVar163 = (uint)CONCAT12(bVar126,(ushort)(byte)uVar4);
          uVar165 = (uint)CONCAT12(bVar128,(ushort)bVar127);
          uVar167 = (uint)CONCAT12(bVar130,(ushort)bVar129);
          bVar105 = (byte)((ulong)uVar5 >> 8);
          uVar170 = (uint)CONCAT12(bVar105,(ushort)(byte)uVar5);
          bVar107 = (byte)((ulong)uVar5 >> 0x18);
          uVar172 = (uint)CONCAT12(bVar107,(ushort)(byte)((ulong)uVar5 >> 0x10));
          bVar108 = (byte)((ulong)uVar5 >> 0x20);
          bVar111 = (byte)((ulong)uVar5 >> 0x28);
          bVar112 = (byte)((ulong)uVar5 >> 0x30);
          uVar174 = (uint)CONCAT12(bVar134,(ushort)(byte)uVar6);
          uVar142 = (ushort)(byte)((ulong)uVar153 >> 0x10);
          uVar144 = (ushort)(byte)((ulong)uVar153 >> 0x18);
          uVar155 = (ushort)bVar104;
          uVar156 = (ushort)(byte)((ulong)uVar3 >> 0x10);
          uVar158 = (ushort)(byte)((ulong)uVar3 >> 0x18);
          uVar113 = (ushort)bVar130;
          uVar115 = (ushort)bVar131;
          uVar102 = (ushort)(byte)((ulong)uVar153 >> 0x20);
          uVar106 = (ushort)(byte)((ulong)uVar153 >> 0x28);
          uVar109 = (ushort)(byte)((ulong)uVar153 >> 0x30);
          uVar114 = (ushort)bVar110;
          uVar116 = (ushort)(byte)((ulong)uVar3 >> 0x30);
          iVar189 = MP_INT_ABS((uint)(ushort)bVar121 - (uVar167 & 0xffff));
          iVar190 = MP_INT_ABS((uint)(ushort)bVar122 - (uint)uVar113);
          iVar191 = MP_INT_ABS((uint)(ushort)bVar123 - (uint)uVar115);
          iVar192 = MP_INT_ABS((uint)bVar124 - (uint)bVar132);
          iVar147 = MP_INT_ABS((uVar86 & 0xffff) - (uVar163 & 0xffff));
          iVar148 = MP_INT_ABS((uint)(ushort)bVar118 - (uint)bVar126);
          iVar149 = MP_INT_ABS((uint)(ushort)bVar119 - (uVar165 & 0xffff));
          iVar150 = MP_INT_ABS((uint)(ushort)bVar120 - (uint)bVar128);
          iVar193 = MP_INT_ABS((uint)uVar102 - (uVar71 & 0xffff));
          iVar194 = MP_INT_ABS((uint)uVar106 - (uint)uVar114);
          iVar195 = MP_INT_ABS((uint)uVar109 - (uint)uVar116);
          iVar196 = MP_INT_ABS((uint)bVar117 - (uint)bVar125);
          iVar141 = MP_INT_ABS((uVar72 & 0xffff) - (uVar151 & 0xffff));
          iVar143 = MP_INT_ABS((uint)(ushort)bVar103 - (uint)uVar155);
          iVar145 = MP_INT_ABS((uint)uVar142 - (uint)uVar156);
          iVar146 = MP_INT_ABS((uint)uVar144 - (uint)uVar158);
          iVar197 = MP_INT_ABS((CONCAT12(bVar138,(ushort)bVar137) & 0xffff) - (uVar167 & 0xffff));
          iVar198 = MP_INT_ABS((uint)bVar138 - (uint)uVar113);
          iVar199 = MP_INT_ABS((uint)bVar139 - (uint)uVar115);
          iVar200 = MP_INT_ABS((uint)(ushort)bVar140 - (uint)bVar132);
          iVar164 = MP_INT_ABS((uVar174 & 0xffff) - (uVar163 & 0xffff));
          iVar166 = MP_INT_ABS((uint)bVar134 - (uint)bVar126);
          iVar168 = MP_INT_ABS((CONCAT12(bVar136,(ushort)bVar135) & 0xffff) - (uVar165 & 0xffff));
          iVar169 = MP_INT_ABS((uint)bVar136 - (uint)bVar128);
          iVar175 = MP_INT_ABS((CONCAT12(bVar111,(ushort)bVar108) & 0xffff) - (uVar71 & 0xffff));
          iVar176 = MP_INT_ABS((uint)bVar111 - (uint)uVar114);
          iVar8 = MP_INT_ABS((uint)bVar112 - (uint)uVar116);
          iVar9 = MP_INT_ABS((uint)bVar133 - (uint)bVar125);
          iVar152 = MP_INT_ABS((uVar170 & 0xffff) - (uVar151 & 0xffff));
          iVar157 = MP_INT_ABS((uint)bVar105 - (uint)uVar155);
          iVar159 = MP_INT_ABS((uVar172 & 0xffff) - (uint)uVar156);
          iVar162 = MP_INT_ABS((uint)bVar107 - (uint)uVar158);
          iVar181 = MP_INT_ABS(((uVar174 & 0xffff) - (uVar163 & 0xffff)) +
                               ((uVar86 & 0xffff) - (uVar163 & 0xffff)));
          iVar182 = MP_INT_ABS(((uint)bVar134 - (uint)bVar126) +
                               ((uint)(ushort)bVar118 - (uint)bVar126));
          iVar183 = MP_INT_ABS(((CONCAT12(bVar136,(ushort)bVar135) & 0xffff) - (uVar165 & 0xffff)) +
                               ((uint)(ushort)bVar119 - (uVar165 & 0xffff)));
          iVar184 = MP_INT_ABS(((uint)bVar136 - (uint)bVar128) +
                               ((uint)(ushort)bVar120 - (uint)bVar128));
          iVar171 = MP_INT_ABS(((uVar170 & 0xffff) - (uVar151 & 0xffff)) +
                               ((uVar72 & 0xffff) - (uVar151 & 0xffff)));
          iVar173 = MP_INT_ABS(((uint)bVar105 - (uint)uVar155) +
                               ((uint)(ushort)bVar103 - (uint)uVar155));
          iVar79 = MP_INT_ABS(((uVar172 & 0xffff) - (uint)uVar156) + ((uint)uVar142 - (uint)uVar156)
                             );
          iVar7 = MP_INT_ABS(((uint)bVar107 - (uint)uVar158) + ((uint)uVar144 - (uint)uVar158));
          iVar177 = MP_INT_ABS(((CONCAT12(bVar138,(ushort)bVar137) & 0xffff) - (uVar167 & 0xffff)) +
                               ((uint)(ushort)bVar121 - (uVar167 & 0xffff)));
          iVar178 = MP_INT_ABS(((uint)bVar138 - (uint)uVar113) +
                               ((uint)(ushort)bVar122 - (uint)uVar113));
          iVar179 = MP_INT_ABS(((uint)bVar139 - (uint)uVar115) +
                               ((uint)(ushort)bVar123 - (uint)uVar115));
          iVar180 = MP_INT_ABS(((uint)(ushort)bVar140 - (uint)bVar132) +
                               ((uint)bVar124 - (uint)bVar132));
          iVar185 = MP_INT_ABS(((CONCAT12(bVar111,(ushort)bVar108) & 0xffff) - (uVar71 & 0xffff)) +
                               ((uint)uVar102 - (uVar71 & 0xffff)));
          iVar186 = MP_INT_ABS(((uint)bVar111 - (uint)uVar114) + ((uint)uVar106 - (uint)uVar114));
          iVar187 = MP_INT_ABS(((uint)bVar112 - (uint)uVar116) + ((uint)uVar109 - (uint)uVar116));
          iVar188 = MP_INT_ABS(((uint)bVar133 - (uint)bVar125) + ((uint)bVar117 - (uint)bVar125));
          uVar160 = *(undefined8 *)(pbVar87 + 8);
          uVar153 = *(undefined8 *)pbVar87;
          *(ulong *)(pbVar76 + 8) =
               CONCAT17((char)((ulong)uVar160 >> 0x38) -
                        (bVar140 ^
                        (bVar140 ^ bVar132 ^ (bVar132 ^ bVar124) & -(iVar200 <= iVar180)) &
                        (-(iVar200 < iVar192) | -(iVar180 < iVar192))),
                        CONCAT16((char)((ulong)uVar160 >> 0x30) -
                                 (bVar139 ^
                                 (bVar139 ^ bVar131 ^ (bVar131 ^ bVar123) & -(iVar199 <= iVar179)) &
                                 (-(iVar199 < iVar191) | -(iVar179 < iVar191))),
                                 CONCAT15((char)((ulong)uVar160 >> 0x28) -
                                          (bVar138 ^
                                          (bVar138 ^
                                          bVar130 ^ (bVar130 ^ bVar122) & -(iVar198 <= iVar178)) &
                                          (-(iVar198 < iVar190) | -(iVar178 < iVar190))),
                                          CONCAT14((char)((ulong)uVar160 >> 0x20) -
                                                   (bVar137 ^
                                                   (bVar137 ^
                                                   bVar129 ^ (bVar129 ^ bVar121) &
                                                             -(iVar197 <= iVar177)) &
                                                   (-(iVar197 < iVar189) | -(iVar177 < iVar189))),
                                                   CONCAT13((char)((ulong)uVar160 >> 0x18) -
                                                            (bVar136 ^
                                                            (bVar136 ^
                                                            bVar128 ^ (bVar128 ^ bVar120) &
                                                                      -(iVar169 <= iVar184)) &
                                                            (-(iVar169 < iVar150) |
                                                            -(iVar184 < iVar150))),
                                                            CONCAT12((char)((ulong)uVar160 >> 0x10)
                                                                     - (bVar135 ^
                                                                       (bVar135 ^
                                                                       bVar127 ^ (bVar127 ^ bVar119)
                                                                                 & -(iVar168 <=
                                                                                    iVar183)) &
                                                                       (-(iVar168 < iVar149) |
                                                                       -(iVar183 < iVar149))),
                                                                     CONCAT11((char)((ulong)uVar160
                                                                                    >> 8) -
                                                                              (bVar134 ^
                                                                              (bVar134 ^
                                                                              bVar126 ^ (bVar126 ^
                                                                                        bVar118) &
                                                                                        -(iVar166 <=
                                                                                         iVar182)) &
                                                                              (-(iVar166 < iVar148)
                                                                              | -(iVar182 < iVar148)
                                                                              )),(char)uVar160 -
                                                                                 (pbVar95[8] ^
                                                                                 (pbVar95[8] ^
                                                                                 pbVar80[8] ^
                                                                                 (pbVar80[8] ^
                                                                                 pbVar98[8]) &
                                                                                 -(iVar164 <=
                                                                                  iVar181)) &
                                                                                 (-(iVar164 <
                                                                                   iVar147) |
                                                                                 -(iVar181 < iVar147
                                                                                  ))))))))));
          *(ulong *)pbVar76 =
               CONCAT17((char)((ulong)uVar153 >> 0x38) -
                        (bVar16 ^ (bVar24 ^ bVar32 ^ (bVar40 ^ bVar48) & -(iVar9 <= iVar188)) &
                                  (-(iVar9 < iVar196) | -(iVar188 < iVar196))),
                        CONCAT16((char)((ulong)uVar153 >> 0x30) -
                                 (bVar15 ^ (bVar23 ^ bVar31 ^ (bVar39 ^ bVar47) &
                                                              -(iVar8 <= iVar187)) &
                                           (-(iVar8 < iVar195) | -(iVar187 < iVar195))),
                                 CONCAT15((char)((ulong)uVar153 >> 0x28) -
                                          (bVar14 ^ (bVar22 ^ bVar30 ^ (bVar38 ^ bVar46) &
                                                                       -(iVar176 <= iVar186)) &
                                                    (-(iVar176 < iVar194) | -(iVar186 < iVar194))),
                                          CONCAT14((char)((ulong)uVar153 >> 0x20) -
                                                   (bVar13 ^ (bVar21 ^ bVar29 ^ (bVar37 ^ bVar45) &
                                                                                -(iVar175 <= iVar185
                                                                                 )) &
                                                             (-(iVar175 < iVar193) |
                                                             -(iVar185 < iVar193))),
                                                   CONCAT13((char)((ulong)uVar153 >> 0x18) -
                                                            (bVar12 ^ (bVar20 ^ bVar28 ^ (bVar36 ^ 
                                                  bVar44) & -(iVar162 <= iVar7)) &
                                                  (-(iVar162 < iVar146) | -(iVar7 < iVar146))),
                                                  CONCAT12((char)((ulong)uVar153 >> 0x10) -
                                                           (bVar11 ^ (bVar19 ^ bVar27 ^ (bVar35 ^ 
                                                  bVar43) & -(iVar159 <= iVar79)) &
                                                  (-(iVar159 < iVar145) | -(iVar79 < iVar145))),
                                                  CONCAT11((char)((ulong)uVar153 >> 8) -
                                                           (bVar2 ^ (bVar18 ^ bVar26 ^ (bVar34 ^ 
                                                  bVar42) & -(iVar157 <= iVar173)) &
                                                  (-(iVar157 < iVar143) | -(iVar173 < iVar143))),
                                                  (char)uVar153 -
                                                  (bVar1 ^ (bVar17 ^ bVar25 ^ (bVar33 ^ bVar41) &
                                                                              -(iVar152 <= iVar171))
                                                           & (-(iVar152 < iVar141) |
                                                             -(iVar171 < iVar141))))))))));
          pbVar76 = pbVar76 + 0x10;
          pbVar87 = pbVar87 + 0x10;
          pbVar80 = pbVar80 + 0x10;
          pbVar95 = pbVar95 + 0x10;
          pbVar98 = pbVar98 + 0x10;
        } while (uVar88 != 0);
        pbVar100 = pbVar100 + uVar73;
        pbVar90 = pbVar90 + uVar73;
        pbVar91 = pbVar91 + uVar73;
        pbVar75 = pbVar75 + uVar73;
        if (uVar84 == uVar73) goto LAB_003ace14;
      }
    }
    lVar81 = uVar82 - uVar83;
    do {
      pbVar100 = pbVar100 + 1;
      pbVar94 = pbVar94 + 1;
      bVar1 = *pbVar94;
      lVar81 = lVar81 + -1;
      iVar7 = (uint)*pbVar75 - (uint)bVar1;
      iVar79 = -iVar7;
      if (-1 < iVar7) {
        iVar79 = iVar7;
      }
      iVar8 = (uint)*pbVar100 - (uint)bVar1;
      iVar9 = -iVar8;
      if (-1 < iVar8) {
        iVar9 = iVar8;
      }
      iVar8 = iVar8 + iVar7;
      iVar7 = -iVar8;
      if (-1 < iVar8) {
        iVar7 = iVar8;
      }
      bVar2 = *pbVar75;
      if (iVar7 < iVar9) {
        bVar2 = bVar1;
      }
      if (iVar79 <= iVar7 && iVar79 <= iVar9) {
        bVar2 = *pbVar100;
      }
      *pbVar91 = *pbVar90 - bVar2;
      pbVar90 = pbVar90 + 1;
      pbVar91 = pbVar91 + 1;
      pbVar75 = pbVar75 + 1;
    } while (lVar81 != 0);
  }
LAB_003ace14:
  pbVar80 = png_ptr->try_row;
LAB_003ad428:
  png_compress_IDAT(png_ptr,pbVar80,row_info->rowbytes + 1,0);
  ppVar99 = png_ptr->prev_row;
  if (ppVar99 != (png_bytep)0x0) {
                    /* Begin: lexical_block_9_0
                       Unresolved local var: png_bytep tptr@[???] */
    png_ptr->prev_row = png_ptr->row_buf;
    png_ptr->row_buf = ppVar99;
  }
  png_write_finish_row(png_ptr);
  uVar72 = png_ptr->flush_rows + 1;
  png_ptr->flush_rows = uVar72;
  if (png_ptr->flush_dist - 1 < uVar72) {
    png_write_flush(png_ptr);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ac6d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x3ac6d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3ac6e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3ac6e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ac6e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x3ac6e4` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x3ac6e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29e, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ac6e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x3ac6e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3ac6f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x7, 4)` | Integer addition |
| 10 | `0x3ac6f0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x3ac6f4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (const, 0x1ffffffffffffff, 8)` | Unsigned integer less-than (<) |
| 12 | `0x3ac6f8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x3ac6f8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x3ac6fc` | **CBRANCH** | `` | `(ram, 0x3ac780, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3ac700` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4068, 4)` | Two's complement negation (unary minus) |
| 16 | `0x3ac704` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4068, 4), (unique, 0x56900, 4)` | Bitwise AND |
| 17 | `0x3ac708` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xfffffffffffffeff, 8)` | Direct copy/assignment of a value |
| 18 | `0x3ac70c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 19 | `0x3ac710` | **CBRANCH** | `` | `(ram, 0x3ace54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3ac714` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4068, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x3ac714` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x3ac714` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x3ac714` | **CBRANCH** | `` | `(ram, 0x3ac88c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3ac714` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3ac714` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x24900, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3ac714` | **COPY** | `(unique, 0x10002838, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 27 | `0x3ac718` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x3ac718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3ac720` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3ac728` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3ac728` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4088, 8), (const, 0x1, 1)` | Store value to memory address |
| 32 | `0x3ac72c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x3ac72c` | **CBRANCH** | `` | `(ram, 0x3ac810, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3ac730` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x3ac734` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 36 | `0x3ac740` | **COPY** | `(unique, 0x10002720, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 37 | `0x3ac740` | **COPY** | `(unique, 0x10002768, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 38 | `0x3ac740` | **COPY** | `(unique, 0x10002990, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 39 | `0x3ac744` | **PTRADD** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3ac744` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 41 | `0x3ac744` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10002720, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3ac744` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10002768, 8), (unique, 0x10002770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3ac744` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3ac744` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10002990, 8), (unique, 0x10002998, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3ac748` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1, 8)` | Integer subtraction |
| 46 | `0x3ac74c` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x3ac750` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x100, 4), (register, 0x4020, 4)` | Integer subtraction |
| 48 | `0x3ac754` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10002d43, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 49 | `0x3ac754` | **CAST** | `(unique, 0x10002d43, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 50 | `0x3ac758` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3ac758` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 52 | `0x3ac758` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x3ac75c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3ac75c` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x3ac75c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100026b8, 4), (unique, 0x100026bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3ac75c` | **COPY** | `(unique, 0x100026b8, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 57 | `0x3ac75c` | **COPY** | `(unique, 0x100026bc, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 58 | `0x3ac760` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (register, 0x4020, 8)` | Integer addition |
| 59 | `0x3ac764` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x3ac764` | **CBRANCH** | `` | `(ram, 0x3ac744, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3ac764` | **COPY** | `(unique, 0x10002770, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 62 | `0x3ac764` | **COPY** | `(unique, 0x10002998, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 63 | `0x3ac768` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3ac76c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3ac774` | **INT_LESS** | `(unique, 0x10001d3d, 1)` | `(unique, 0x10001d15, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 66 | `0x3ac778` | **CBRANCH** | `` | `(ram, 0x3ac824, 1), (unique, 0x10001d3d, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3ac778` | **MULTIEQUAL** | `(unique, 0x10001d15, 8)` | `(unique, 0x10002b14, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3ac778` | **MULTIEQUAL** | `(unique, 0x10001d1d, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3ac778` | **MULTIEQUAL** | `(unique, 0x10001d25, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3ac778` | **MULTIEQUAL** | `(unique, 0x10001d2d, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3ac778` | **MULTIEQUAL** | `(unique, 0x10001d35, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3ac778` | **COPY** | `(unique, 0x10002a98, 8)` | `(unique, 0x10001d35, 8)` | Direct copy/assignment of a value |
| 73 | `0x3ac778` | **COPY** | `(unique, 0x10002b14, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 74 | `0x3ac780` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 75 | `0x3ac784` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xfffffffffffffeff, 8)` | Direct copy/assignment of a value |
| 76 | `0x3ac788` | **CBRANCH** | `` | `(ram, 0x3ace4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3ac78c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000b5e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x3ac78c` | **CBRANCH** | `` | `(ram, 0x3ace4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3ac78c` | **INT_RIGHT** | `(unique, 0x10000b5d, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x3ac78c` | **INT_AND** | `(unique, 0x10000b5e, 1)` | `(unique, 0x10000b5d, 1), (const, 0x1, 1)` | Bitwise AND |
| 81 | `0x3ac790` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 82 | `0x3ac794` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x3ac794` | **CBRANCH** | `` | `(ram, 0x3ace4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3ac798` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer inequality comparison (!=) |
| 85 | `0x3ac7a0` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 86 | `0x3ac7a4` | **CBRANCH** | `` | `(ram, 0x3ace20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x3ac7a4` | **COPY** | `(unique, 0x10002948, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 88 | `0x3ac7a8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 89 | `0x3ac7ac` | **INT_AND** | `(register, 0x4070, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 90 | `0x3ac7b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x3ac7b0` | **CBRANCH** | `` | `(ram, 0x3ace1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3ac7b4` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x3ac7b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3ac7bc` | **PTRADD** | `(register, 0x4088, 8)` | `(unique, 0x100012a6, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3ac7c4` | **COPY** | `(unique, 0x100026d0, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 96 | `0x3ac7c4` | **COPY** | `(unique, 0x10002ad8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 97 | `0x3ac7c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100012a6, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3ac7c8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 99 | `0x3ac7c8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100026d0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3ac7c8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3ac7c8` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3ac7c8` | **MULTIEQUAL** | `(unique, 0x100012a6, 8)` | `(unique, 0x10002ad8, 8), (unique, 0x10002ae0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3ac7cc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 104 | `0x3ac7d0` | **INT_SUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer subtraction |
| 105 | `0x3ac7d4` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x3ac7d8` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0x3ac7dc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x100, 4), (register, 0x4010, 4)` | Integer subtraction |
| 108 | `0x3ac7e0` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10002b60, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 109 | `0x3ac7e0` | **CAST** | `(unique, 0x10002b60, 1)` | `(unique, 0x4d400, 1)` | Type cast without changing bit representation |
| 110 | `0x3ac7e4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x100, 4), (register, 0x4018, 4)` | Integer subtraction |
| 111 | `0x3ac7e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3ac7e8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 113 | `0x3ac7e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002680, 4), (unique, 0x10002684, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3ac7e8` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 115 | `0x3ac7e8` | **COPY** | `(unique, 0x10002680, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 116 | `0x3ac7e8` | **COPY** | `(unique, 0x10002684, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 117 | `0x3ac7ec` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10002b61, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 118 | `0x3ac7ec` | **CAST** | `(unique, 0x10002b61, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 119 | `0x3ac7f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 120 | `0x3ac7f0` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 121 | `0x3ac7f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002678, 4), (unique, 0x1000267c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3ac7f0` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x3ac7f0` | **COPY** | `(unique, 0x10002678, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 124 | `0x3ac7f0` | **COPY** | `(unique, 0x1000267c, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 125 | `0x3ac7f4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer addition |
| 126 | `0x3ac7f8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (register, 0x4018, 8)` | Integer addition |
| 127 | `0x3ac7fc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 128 | `0x3ac7fc` | **CBRANCH** | `` | `(ram, 0x3ac7c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3ac7fc` | **COPY** | `(unique, 0x10002ae0, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 130 | `0x3ac800` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4070, 8)` | Integer equality comparison (==) |
| 131 | `0x3ac804` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Integer addition |
| 132 | `0x3ac808` | **CBRANCH** | `` | `(ram, 0x3ace20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x3ac808` | **COPY** | `(unique, 0x10002950, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 134 | `0x3ac810` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 135 | `0x3ac814` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 136 | `0x3ac81c` | **INT_NOTEQUAL** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x3ac820` | **CBRANCH** | `` | `(ram, 0x3ac86c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3ac820` | **COPY** | `(unique, 0x10002aa0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 139 | `0x3ac828` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 140 | `0x3ac828` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10001d25, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3ac828` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10001d2d, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3ac828` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10001d1d, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3ac828` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10001d15, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3ac828` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10002a98, 8), (unique, 0x10002aa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3ac82c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 146 | `0x3ac830` | **INT_SUB** | `(unique, 0x79a00, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer subtraction |
| 147 | `0x3ac834` | **INT_ZEXT** | `(unique, 0x24300, 4)` | `(unique, 0x10002d44, 1)` | Zero-extend integer to a larger bit-width |
| 148 | `0x3ac834` | **CAST** | `(unique, 0x10002d44, 1)` | `(unique, 0x79a00, 1)` | Type cast without changing bit representation |
| 149 | `0x3ac838` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x100, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 150 | `0x3ac83c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 151 | `0x3ac840` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 152 | `0x3ac840` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 153 | `0x3ac840` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100026b0, 4), (unique, 0x100026b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3ac840` | **COPY** | `(unique, 0x100026b0, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 155 | `0x3ac840` | **COPY** | `(unique, 0x100026b4, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 156 | `0x3ac844` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (register, 0x4018, 8)` | Integer addition |
| 157 | `0x3ac84c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x79a00, 1)` | Store value to memory address |
| 158 | `0x3ac850` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4058, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 159 | `0x3ac850` | **CBRANCH** | `` | `(ram, 0x3ac86c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x3ac854` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 161 | `0x3ac858` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x3ac85c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x3ac864` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x3ac86c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4070, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 165 | `0x3ac86c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x24100, 8), (unique, 0x10001d25, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3ac870` | **CBRANCH** | `` | `(ram, 0x3ac88c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 167 | `0x3ac870` | **COPY** | `(unique, 0x10002840, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 168 | `0x3ac874` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x3ac874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3ac878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x3ac878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3ac87c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 173 | `0x3ac87c` | **CBRANCH** | `` | `(ram, 0x3ac888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 174 | `0x3ac87c` | **COPY** | `(unique, 0x10002848, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 175 | `0x3ac880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 176 | `0x3ac880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3ac884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 178 | `0x3ac884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3ac88c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 180 | `0x3ac88c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3ac88c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10002838, 8), (unique, 0x10002840, 8), (unique, 0x10002848...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3ac890` | **CBRANCH** | `` | `(ram, 0x3acfc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x3ac894` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x3ac894` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x3ac894` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3ac894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3ac89c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (const, 0x2, 1)` | Store value to memory address |
| 188 | `0x3ac8a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 189 | `0x3ac8a0` | **CBRANCH** | `` | `(ram, 0x3ac998, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 190 | `0x3ac8a4` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x3ac8a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3ac8a8` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x3ac8a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3ac8ac` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 195 | `0x3ac8b0` | **CBRANCH** | `` | `(ram, 0x3ac8bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 196 | `0x3ac8b0` | **COPY** | `(unique, 0x10002b40, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 197 | `0x3ac8b0` | **COPY** | `(unique, 0x10002b48, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 198 | `0x3ac8b0` | **COPY** | `(unique, 0x10002b50, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 199 | `0x3ac8b4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 200 | `0x3ac8b8` | **BRANCH** | `` | `(ram, 0x3ac970, 1)` | Unconditional jump to target address |
| 201 | `0x3ac8b8` | **COPY** | `(unique, 0x100027e0, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 202 | `0x3ac8bc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 203 | `0x3ac8c0` | **INT_AND** | `(register, 0x4088, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe0, 8)` | Bitwise AND |
| 204 | `0x3ac8c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x3ac8c4` | **CBRANCH** | `` | `(ram, 0x3ac970, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 206 | `0x3ac8c4` | **COPY** | `(unique, 0x100027e8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 207 | `0x3ac8c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 208 | `0x3ac8cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3ac8d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x3ac8d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x3ac8d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x3ac8dc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 213 | `0x3ac8e0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x3ac8e8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 215 | `0x3ac8f0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 216 | `0x3ac8f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x3ac8fc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 218 | `0x3ac908` | **CBRANCH** | `` | `(ram, 0x3ac970, 1), (unique, 0x10001afc, 1)` | Conditional branch based on boolean condition |
| 219 | `0x3ac908` | **BOOL_OR** | `(unique, 0x10001afc, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean OR |
| 220 | `0x3ac908` | **COPY** | `(unique, 0x100027f0, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 221 | `0x3ac910` | **CBRANCH** | `` | `(ram, 0x3ac970, 1), (unique, 0x10001aff, 1)` | Conditional branch based on boolean condition |
| 222 | `0x3ac910` | **BOOL_OR** | `(unique, 0x10001aff, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean OR |
| 223 | `0x3ac910` | **COPY** | `(unique, 0x100027f8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 224 | `0x3ac918` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (register, 0x4088, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x3ac91c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4088, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x3ac920` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (register, 0x4088, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x3ac924` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x3ac928` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x3ac92c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x3ac930` | **COPY** | `(unique, 0x10002740, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 231 | `0x3ac934` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x3ac934` | **LOAD** | `(unique, 0x1000045e, 8)` | `(const, 0x1b1, 4), (unique, 0x10002d45, 8)` | Load value from memory address |
| 233 | `0x3ac934` | **LOAD** | `(unique, 0x10000416, 8)` | `(const, 0x1b1, 4), (unique, 0x10002d85, 8)` | Load value from memory address |
| 234 | `0x3ac934` | **PTRADD** | `(unique, 0x1000001b, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x3ac934` | **LOAD** | `(unique, 0x100007b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10002dc5, 8)` | Load value from memory address |
| 236 | `0x3ac934` | **LOAD** | `(unique, 0x10000768, 8)` | `(const, 0x1b1, 4), (unique, 0x10002e05, 8)` | Load value from memory address |
| 237 | `0x3ac934` | **PTRADD** | `(unique, 0x10000083, 8)` | `(register, 0x4080, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x3ac934` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10002740, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3ac934` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3ac934` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3ac934` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3ac934` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x10000416, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x3ac934` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10001de5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 244 | `0x3ac934` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10001ded, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 245 | `0x3ac934` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10001df5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x3ac934` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x10001dfd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 247 | `0x3ac934` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x10001e05, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 248 | `0x3ac934` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x10001e0d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x3ac934` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x10001e15, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 250 | `0x3ac934` | **SUBPIECE** | `(register, 0x5008, 1)` | `(unique, 0x1000045e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x3ac934` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x10001e1d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 252 | `0x3ac934` | **SUBPIECE** | `(register, 0x500a, 1)` | `(unique, 0x10001e25, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 253 | `0x3ac934` | **SUBPIECE** | `(register, 0x500b, 1)` | `(unique, 0x10001e2d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x3ac934` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x10001e35, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x3ac934` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x10001e3d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x3ac934` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x10001e45, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x3ac934` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x10001e4d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x3ac934` | **SUBPIECE** | `(register, 0x5020, 1)` | `(unique, 0x10000768, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 259 | `0x3ac934` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x10001e55, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 260 | `0x3ac934` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x10001e5d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 261 | `0x3ac934` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x10001e65, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 262 | `0x3ac934` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x10001e6d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 263 | `0x3ac934` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x10001e75, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 264 | `0x3ac934` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x10001e7d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 265 | `0x3ac934` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x10001e85, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x3ac934` | **SUBPIECE** | `(register, 0x5028, 1)` | `(unique, 0x100007b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 267 | `0x3ac934` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x10001e8d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x3ac934` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x10001e95, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 269 | `0x3ac934` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x10001e9d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 270 | `0x3ac934` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x10001ea5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 271 | `0x3ac934` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x10001ead, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 272 | `0x3ac934` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x10001eb5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 273 | `0x3ac934` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x10001ebd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001de5, 8)` | `(unique, 0x10002d8d, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 275 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001ded, 8)` | `(unique, 0x10002d95, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 276 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001df5, 8)` | `(unique, 0x10002d9d, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 277 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001dfd, 8)` | `(unique, 0x10002da5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 278 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001e05, 8)` | `(unique, 0x10002dad, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 279 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001e0d, 8)` | `(unique, 0x10002db5, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 280 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001e15, 8)` | `(unique, 0x10002dbd, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 281 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001e1d, 8)` | `(unique, 0x10002d4d, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 282 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001e25, 8)` | `(unique, 0x10002d55, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 283 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001e2d, 8)` | `(unique, 0x10002d5d, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 284 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001e35, 8)` | `(unique, 0x10002d65, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 285 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001e3d, 8)` | `(unique, 0x10002d6d, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 286 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001e45, 8)` | `(unique, 0x10002d75, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 287 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001e4d, 8)` | `(unique, 0x10002d7d, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 288 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001e55, 8)` | `(unique, 0x10002e0d, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 289 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001e5d, 8)` | `(unique, 0x10002e15, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 290 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001e65, 8)` | `(unique, 0x10002e1d, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 291 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001e6d, 8)` | `(unique, 0x10002e25, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 292 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001e75, 8)` | `(unique, 0x10002e2d, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 293 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001e7d, 8)` | `(unique, 0x10002e35, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 294 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001e85, 8)` | `(unique, 0x10002e3d, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 295 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001e8d, 8)` | `(unique, 0x10002dcd, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 296 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001e95, 8)` | `(unique, 0x10002dd5, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 297 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001e9d, 8)` | `(unique, 0x10002ddd, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 298 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001ea5, 8)` | `(unique, 0x10002de5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 299 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001ead, 8)` | `(unique, 0x10002ded, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 300 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001eb5, 8)` | `(unique, 0x10002df5, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 301 | `0x3ac934` | **INT_RIGHT** | `(unique, 0x10001ebd, 8)` | `(unique, 0x10002dfd, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 302 | `0x3ac934` | **CAST** | `(unique, 0x10002d45, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 303 | `0x3ac934` | **CAST** | `(unique, 0x10002d4d, 8)` | `(unique, 0x1000045e, 8)` | Type cast without changing bit representation |
| 304 | `0x3ac934` | **CAST** | `(unique, 0x10002d55, 8)` | `(unique, 0x1000045e, 8)` | Type cast without changing bit representation |
| 305 | `0x3ac934` | **CAST** | `(unique, 0x10002d5d, 8)` | `(unique, 0x1000045e, 8)` | Type cast without changing bit representation |
| 306 | `0x3ac934` | **CAST** | `(unique, 0x10002d65, 8)` | `(unique, 0x1000045e, 8)` | Type cast without changing bit representation |
| 307 | `0x3ac934` | **CAST** | `(unique, 0x10002d6d, 8)` | `(unique, 0x1000045e, 8)` | Type cast without changing bit representation |
| 308 | `0x3ac934` | **CAST** | `(unique, 0x10002d75, 8)` | `(unique, 0x1000045e, 8)` | Type cast without changing bit representation |
| 309 | `0x3ac934` | **CAST** | `(unique, 0x10002d7d, 8)` | `(unique, 0x1000045e, 8)` | Type cast without changing bit representation |
| 310 | `0x3ac934` | **CAST** | `(unique, 0x10002d85, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 311 | `0x3ac934` | **CAST** | `(unique, 0x10002d8d, 8)` | `(unique, 0x10000416, 8)` | Type cast without changing bit representation |
| 312 | `0x3ac934` | **CAST** | `(unique, 0x10002d95, 8)` | `(unique, 0x10000416, 8)` | Type cast without changing bit representation |
| 313 | `0x3ac934` | **CAST** | `(unique, 0x10002d9d, 8)` | `(unique, 0x10000416, 8)` | Type cast without changing bit representation |
| 314 | `0x3ac934` | **CAST** | `(unique, 0x10002da5, 8)` | `(unique, 0x10000416, 8)` | Type cast without changing bit representation |
| 315 | `0x3ac934` | **CAST** | `(unique, 0x10002dad, 8)` | `(unique, 0x10000416, 8)` | Type cast without changing bit representation |
| 316 | `0x3ac934` | **CAST** | `(unique, 0x10002db5, 8)` | `(unique, 0x10000416, 8)` | Type cast without changing bit representation |
| 317 | `0x3ac934` | **CAST** | `(unique, 0x10002dbd, 8)` | `(unique, 0x10000416, 8)` | Type cast without changing bit representation |
| 318 | `0x3ac934` | **CAST** | `(unique, 0x10002dc5, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 319 | `0x3ac934` | **CAST** | `(unique, 0x10002dcd, 8)` | `(unique, 0x100007b0, 8)` | Type cast without changing bit representation |
| 320 | `0x3ac934` | **CAST** | `(unique, 0x10002dd5, 8)` | `(unique, 0x100007b0, 8)` | Type cast without changing bit representation |
| 321 | `0x3ac934` | **CAST** | `(unique, 0x10002ddd, 8)` | `(unique, 0x100007b0, 8)` | Type cast without changing bit representation |
| 322 | `0x3ac934` | **CAST** | `(unique, 0x10002de5, 8)` | `(unique, 0x100007b0, 8)` | Type cast without changing bit representation |
| 323 | `0x3ac934` | **CAST** | `(unique, 0x10002ded, 8)` | `(unique, 0x100007b0, 8)` | Type cast without changing bit representation |
| 324 | `0x3ac934` | **CAST** | `(unique, 0x10002df5, 8)` | `(unique, 0x100007b0, 8)` | Type cast without changing bit representation |
| 325 | `0x3ac934` | **CAST** | `(unique, 0x10002dfd, 8)` | `(unique, 0x100007b0, 8)` | Type cast without changing bit representation |
| 326 | `0x3ac934` | **CAST** | `(unique, 0x10002e05, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 327 | `0x3ac934` | **CAST** | `(unique, 0x10002e0d, 8)` | `(unique, 0x10000768, 8)` | Type cast without changing bit representation |
| 328 | `0x3ac934` | **CAST** | `(unique, 0x10002e15, 8)` | `(unique, 0x10000768, 8)` | Type cast without changing bit representation |
| 329 | `0x3ac934` | **CAST** | `(unique, 0x10002e1d, 8)` | `(unique, 0x10000768, 8)` | Type cast without changing bit representation |
| 330 | `0x3ac934` | **CAST** | `(unique, 0x10002e25, 8)` | `(unique, 0x10000768, 8)` | Type cast without changing bit representation |
| 331 | `0x3ac934` | **CAST** | `(unique, 0x10002e2d, 8)` | `(unique, 0x10000768, 8)` | Type cast without changing bit representation |
| 332 | `0x3ac934` | **CAST** | `(unique, 0x10002e35, 8)` | `(unique, 0x10000768, 8)` | Type cast without changing bit representation |
| 333 | `0x3ac934` | **CAST** | `(unique, 0x10002e3d, 8)` | `(unique, 0x10000768, 8)` | Type cast without changing bit representation |
| 334 | `0x3ac938` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x3ac938` | **LOAD** | `(unique, 0x10000a17, 8)` | `(const, 0x1b1, 4), (unique, 0x10002e45, 8)` | Load value from memory address |
| 336 | `0x3ac938` | **LOAD** | `(unique, 0x100009d7, 8)` | `(const, 0x1b1, 4), (unique, 0x10002e85, 8)` | Load value from memory address |
| 337 | `0x3ac938` | **PTRADD** | `(unique, 0x100000db, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x3ac938` | **SUBPIECE** | `(register, 0x5040, 1)` | `(unique, 0x100009d7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 339 | `0x3ac938` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x10001ec5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 340 | `0x3ac938` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x10001ecd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 341 | `0x3ac938` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x10001ed5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 342 | `0x3ac938` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x10001edd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 343 | `0x3ac938` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x10001ee5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 344 | `0x3ac938` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x10001eed, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x3ac938` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x10001ef5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 346 | `0x3ac938` | **SUBPIECE** | `(register, 0x5048, 1)` | `(unique, 0x10000a17, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 347 | `0x3ac938` | **SUBPIECE** | `(register, 0x5049, 1)` | `(unique, 0x10001efd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 348 | `0x3ac938` | **SUBPIECE** | `(register, 0x504a, 1)` | `(unique, 0x10001f05, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 349 | `0x3ac938` | **SUBPIECE** | `(register, 0x504b, 1)` | `(unique, 0x10001f0d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 350 | `0x3ac938` | **SUBPIECE** | `(register, 0x504c, 1)` | `(unique, 0x10001f15, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 351 | `0x3ac938` | **SUBPIECE** | `(register, 0x504d, 1)` | `(unique, 0x10001f1d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 352 | `0x3ac938` | **SUBPIECE** | `(register, 0x504e, 1)` | `(unique, 0x10001f25, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 353 | `0x3ac938` | **SUBPIECE** | `(register, 0x504f, 1)` | `(unique, 0x10001f2d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 354 | `0x3ac938` | **LOAD** | `(unique, 0x100017d3, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 355 | `0x3ac938` | **LOAD** | `(unique, 0x100017d4, 1)` | `(const, 0x1b1, 4), (unique, 0x100017d5, 8)` | Load value from memory address |
| 356 | `0x3ac938` | **PTRADD** | `(unique, 0x100017d5, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x3ac938` | **LOAD** | `(unique, 0x100017dd, 1)` | `(const, 0x1b1, 4), (unique, 0x100017de, 8)` | Load value from memory address |
| 358 | `0x3ac938` | **PTRADD** | `(unique, 0x100017de, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x3ac938` | **LOAD** | `(unique, 0x100017e6, 1)` | `(const, 0x1b1, 4), (unique, 0x100017e7, 8)` | Load value from memory address |
| 360 | `0x3ac938` | **PTRADD** | `(unique, 0x100017e7, 8)` | `(register, 0x4078, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x3ac938` | **LOAD** | `(unique, 0x100017ef, 1)` | `(const, 0x1b1, 4), (unique, 0x100017f0, 8)` | Load value from memory address |
| 362 | `0x3ac938` | **PTRADD** | `(unique, 0x100017f0, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x3ac938` | **LOAD** | `(unique, 0x100017f8, 1)` | `(const, 0x1b1, 4), (unique, 0x100017f9, 8)` | Load value from memory address |
| 364 | `0x3ac938` | **PTRADD** | `(unique, 0x100017f9, 8)` | `(register, 0x4078, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x3ac938` | **LOAD** | `(unique, 0x10001801, 1)` | `(const, 0x1b1, 4), (unique, 0x10001802, 8)` | Load value from memory address |
| 366 | `0x3ac938` | **PTRADD** | `(unique, 0x10001802, 8)` | `(register, 0x4078, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x3ac938` | **LOAD** | `(unique, 0x1000180a, 1)` | `(const, 0x1b1, 4), (unique, 0x1000180b, 8)` | Load value from memory address |
| 368 | `0x3ac938` | **PTRADD** | `(unique, 0x1000180b, 8)` | `(register, 0x4078, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x3ac938` | **LOAD** | `(unique, 0x10001813, 1)` | `(const, 0x1b1, 4), (unique, 0x10001814, 8)` | Load value from memory address |
| 370 | `0x3ac938` | **PTRADD** | `(unique, 0x10001814, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x3ac938` | **LOAD** | `(unique, 0x1000181c, 1)` | `(const, 0x1b1, 4), (unique, 0x1000181d, 8)` | Load value from memory address |
| 372 | `0x3ac938` | **PTRADD** | `(unique, 0x1000181d, 8)` | `(register, 0x4078, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x3ac938` | **LOAD** | `(unique, 0x10001825, 1)` | `(const, 0x1b1, 4), (unique, 0x10001826, 8)` | Load value from memory address |
| 374 | `0x3ac938` | **PTRADD** | `(unique, 0x10001826, 8)` | `(register, 0x4078, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x3ac938` | **LOAD** | `(unique, 0x1000182e, 1)` | `(const, 0x1b1, 4), (unique, 0x1000182f, 8)` | Load value from memory address |
| 376 | `0x3ac938` | **PTRADD** | `(unique, 0x1000182f, 8)` | `(register, 0x4078, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x3ac938` | **LOAD** | `(unique, 0x10001837, 1)` | `(const, 0x1b1, 4), (unique, 0x10001838, 8)` | Load value from memory address |
| 378 | `0x3ac938` | **PTRADD** | `(unique, 0x10001838, 8)` | `(register, 0x4078, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x3ac938` | **LOAD** | `(unique, 0x10001840, 1)` | `(const, 0x1b1, 4), (unique, 0x10001841, 8)` | Load value from memory address |
| 380 | `0x3ac938` | **PTRADD** | `(unique, 0x10001841, 8)` | `(register, 0x4078, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x3ac938` | **LOAD** | `(unique, 0x10001849, 1)` | `(const, 0x1b1, 4), (unique, 0x1000184a, 8)` | Load value from memory address |
| 382 | `0x3ac938` | **PTRADD** | `(unique, 0x1000184a, 8)` | `(register, 0x4078, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x3ac938` | **LOAD** | `(unique, 0x10001852, 1)` | `(const, 0x1b1, 4), (unique, 0x10001853, 8)` | Load value from memory address |
| 384 | `0x3ac938` | **PTRADD** | `(unique, 0x10001853, 8)` | `(register, 0x4078, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x3ac938` | **INT_RIGHT** | `(unique, 0x10001ec5, 8)` | `(unique, 0x10002e8d, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 386 | `0x3ac938` | **INT_RIGHT** | `(unique, 0x10001ecd, 8)` | `(unique, 0x10002e95, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 387 | `0x3ac938` | **INT_RIGHT** | `(unique, 0x10001ed5, 8)` | `(unique, 0x10002e9d, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 388 | `0x3ac938` | **INT_RIGHT** | `(unique, 0x10001edd, 8)` | `(unique, 0x10002ea5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 389 | `0x3ac938` | **INT_RIGHT** | `(unique, 0x10001ee5, 8)` | `(unique, 0x10002ead, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 390 | `0x3ac938` | **INT_RIGHT** | `(unique, 0x10001eed, 8)` | `(unique, 0x10002eb5, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 391 | `0x3ac938` | **INT_RIGHT** | `(unique, 0x10001ef5, 8)` | `(unique, 0x10002ebd, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 392 | `0x3ac938` | **INT_RIGHT** | `(unique, 0x10001efd, 8)` | `(unique, 0x10002e4d, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 393 | `0x3ac938` | **INT_RIGHT** | `(unique, 0x10001f05, 8)` | `(unique, 0x10002e55, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 394 | `0x3ac938` | **INT_RIGHT** | `(unique, 0x10001f0d, 8)` | `(unique, 0x10002e5d, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 395 | `0x3ac938` | **INT_RIGHT** | `(unique, 0x10001f15, 8)` | `(unique, 0x10002e65, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 396 | `0x3ac938` | **INT_RIGHT** | `(unique, 0x10001f1d, 8)` | `(unique, 0x10002e6d, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 397 | `0x3ac938` | **INT_RIGHT** | `(unique, 0x10001f25, 8)` | `(unique, 0x10002e75, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 398 | `0x3ac938` | **INT_RIGHT** | `(unique, 0x10001f2d, 8)` | `(unique, 0x10002e7d, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 399 | `0x3ac938` | **CAST** | `(unique, 0x10002e45, 8)` | `(unique, 0x100000db, 8)` | Type cast without changing bit representation |
| 400 | `0x3ac938` | **CAST** | `(unique, 0x10002e4d, 8)` | `(unique, 0x10000a17, 8)` | Type cast without changing bit representation |
| 401 | `0x3ac938` | **CAST** | `(unique, 0x10002e55, 8)` | `(unique, 0x10000a17, 8)` | Type cast without changing bit representation |
| 402 | `0x3ac938` | **CAST** | `(unique, 0x10002e5d, 8)` | `(unique, 0x10000a17, 8)` | Type cast without changing bit representation |
| 403 | `0x3ac938` | **CAST** | `(unique, 0x10002e65, 8)` | `(unique, 0x10000a17, 8)` | Type cast without changing bit representation |
| 404 | `0x3ac938` | **CAST** | `(unique, 0x10002e6d, 8)` | `(unique, 0x10000a17, 8)` | Type cast without changing bit representation |
| 405 | `0x3ac938` | **CAST** | `(unique, 0x10002e75, 8)` | `(unique, 0x10000a17, 8)` | Type cast without changing bit representation |
| 406 | `0x3ac938` | **CAST** | `(unique, 0x10002e7d, 8)` | `(unique, 0x10000a17, 8)` | Type cast without changing bit representation |
| 407 | `0x3ac938` | **CAST** | `(unique, 0x10002e85, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 408 | `0x3ac938` | **CAST** | `(unique, 0x10002e8d, 8)` | `(unique, 0x100009d7, 8)` | Type cast without changing bit representation |
| 409 | `0x3ac938` | **CAST** | `(unique, 0x10002e95, 8)` | `(unique, 0x100009d7, 8)` | Type cast without changing bit representation |
| 410 | `0x3ac938` | **CAST** | `(unique, 0x10002e9d, 8)` | `(unique, 0x100009d7, 8)` | Type cast without changing bit representation |
| 411 | `0x3ac938` | **CAST** | `(unique, 0x10002ea5, 8)` | `(unique, 0x100009d7, 8)` | Type cast without changing bit representation |
| 412 | `0x3ac938` | **CAST** | `(unique, 0x10002ead, 8)` | `(unique, 0x100009d7, 8)` | Type cast without changing bit representation |
| 413 | `0x3ac938` | **CAST** | `(unique, 0x10002eb5, 8)` | `(unique, 0x100009d7, 8)` | Type cast without changing bit representation |
| 414 | `0x3ac938` | **CAST** | `(unique, 0x10002ebd, 8)` | `(unique, 0x100009d7, 8)` | Type cast without changing bit representation |
| 415 | `0x3ac93c` | **INT_SUB** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Integer subtraction |
| 416 | `0x3ac940` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x3ac944` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x3ac948` | **INT_SUB** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (register, 0x5040, 1)` | Integer subtraction |
| 419 | `0x3ac948` | **INT_SUB** | `(register, 0x5001, 1)` | `(register, 0x5001, 1), (register, 0x5041, 1)` | Integer subtraction |
| 420 | `0x3ac948` | **INT_SUB** | `(register, 0x5002, 1)` | `(register, 0x5002, 1), (register, 0x5042, 1)` | Integer subtraction |
| 421 | `0x3ac948` | **INT_SUB** | `(register, 0x5003, 1)` | `(register, 0x5003, 1), (register, 0x5043, 1)` | Integer subtraction |
| 422 | `0x3ac948` | **INT_SUB** | `(register, 0x5004, 1)` | `(register, 0x5004, 1), (register, 0x5044, 1)` | Integer subtraction |
| 423 | `0x3ac948` | **INT_SUB** | `(register, 0x5005, 1)` | `(register, 0x5005, 1), (register, 0x5045, 1)` | Integer subtraction |
| 424 | `0x3ac948` | **INT_SUB** | `(register, 0x5006, 1)` | `(register, 0x5006, 1), (register, 0x5046, 1)` | Integer subtraction |
| 425 | `0x3ac948` | **INT_SUB** | `(register, 0x5007, 1)` | `(register, 0x5007, 1), (register, 0x5047, 1)` | Integer subtraction |
| 426 | `0x3ac948` | **INT_SUB** | `(register, 0x5008, 1)` | `(register, 0x5008, 1), (register, 0x5048, 1)` | Integer subtraction |
| 427 | `0x3ac948` | **INT_SUB** | `(register, 0x5009, 1)` | `(register, 0x5009, 1), (register, 0x5049, 1)` | Integer subtraction |
| 428 | `0x3ac948` | **INT_SUB** | `(register, 0x500a, 1)` | `(register, 0x500a, 1), (register, 0x504a, 1)` | Integer subtraction |
| 429 | `0x3ac948` | **INT_SUB** | `(register, 0x500b, 1)` | `(register, 0x500b, 1), (register, 0x504b, 1)` | Integer subtraction |
| 430 | `0x3ac948` | **INT_SUB** | `(register, 0x500c, 1)` | `(register, 0x500c, 1), (register, 0x504c, 1)` | Integer subtraction |
| 431 | `0x3ac948` | **INT_SUB** | `(register, 0x500d, 1)` | `(register, 0x500d, 1), (register, 0x504d, 1)` | Integer subtraction |
| 432 | `0x3ac948` | **INT_SUB** | `(register, 0x500e, 1)` | `(register, 0x500e, 1), (register, 0x504e, 1)` | Integer subtraction |
| 433 | `0x3ac948` | **INT_SUB** | `(register, 0x500f, 1)` | `(register, 0x500f, 1), (register, 0x504f, 1)` | Integer subtraction |
| 434 | `0x3ac94c` | **INT_SUB** | `(register, 0x5020, 1)` | `(register, 0x5020, 1), (unique, 0x100017d3, 1)` | Integer subtraction |
| 435 | `0x3ac94c` | **INT_SUB** | `(register, 0x5021, 1)` | `(register, 0x5021, 1), (unique, 0x100017d4, 1)` | Integer subtraction |
| 436 | `0x3ac94c` | **INT_SUB** | `(register, 0x5022, 1)` | `(register, 0x5022, 1), (unique, 0x100017dd, 1)` | Integer subtraction |
| 437 | `0x3ac94c` | **INT_SUB** | `(register, 0x5023, 1)` | `(register, 0x5023, 1), (unique, 0x100017e6, 1)` | Integer subtraction |
| 438 | `0x3ac94c` | **INT_SUB** | `(register, 0x5024, 1)` | `(register, 0x5024, 1), (unique, 0x100017ef, 1)` | Integer subtraction |
| 439 | `0x3ac94c` | **INT_SUB** | `(register, 0x5025, 1)` | `(register, 0x5025, 1), (unique, 0x100017f8, 1)` | Integer subtraction |
| 440 | `0x3ac94c` | **INT_SUB** | `(register, 0x5026, 1)` | `(register, 0x5026, 1), (unique, 0x10001801, 1)` | Integer subtraction |
| 441 | `0x3ac94c` | **INT_SUB** | `(register, 0x5027, 1)` | `(register, 0x5027, 1), (unique, 0x1000180a, 1)` | Integer subtraction |
| 442 | `0x3ac94c` | **INT_SUB** | `(register, 0x5028, 1)` | `(register, 0x5028, 1), (unique, 0x10001813, 1)` | Integer subtraction |
| 443 | `0x3ac94c` | **INT_SUB** | `(register, 0x5029, 1)` | `(register, 0x5029, 1), (unique, 0x1000181c, 1)` | Integer subtraction |
| 444 | `0x3ac94c` | **INT_SUB** | `(register, 0x502a, 1)` | `(register, 0x502a, 1), (unique, 0x10001825, 1)` | Integer subtraction |
| 445 | `0x3ac94c` | **INT_SUB** | `(register, 0x502b, 1)` | `(register, 0x502b, 1), (unique, 0x1000182e, 1)` | Integer subtraction |
| 446 | `0x3ac94c` | **INT_SUB** | `(register, 0x502c, 1)` | `(register, 0x502c, 1), (unique, 0x10001837, 1)` | Integer subtraction |
| 447 | `0x3ac94c` | **INT_SUB** | `(register, 0x502d, 1)` | `(register, 0x502d, 1), (unique, 0x10001840, 1)` | Integer subtraction |
| 448 | `0x3ac94c` | **INT_SUB** | `(register, 0x502e, 1)` | `(register, 0x502e, 1), (unique, 0x10001849, 1)` | Integer subtraction |
| 449 | `0x3ac94c` | **INT_SUB** | `(register, 0x502f, 1)` | `(register, 0x502f, 1), (unique, 0x10001852, 1)` | Integer subtraction |
| 450 | `0x3ac950` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x3ac950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002ec5, 8), (unique, 0x100003a3, 8)` | Store value to memory address |
| 452 | `0x3ac950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002ecd, 8), (unique, 0x100001fc, 8)` | Store value to memory address |
| 453 | `0x3ac950` | **PTRADD** | `(unique, 0x1000006b, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x3ac950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002ed5, 8), (unique, 0x100006f5, 8)` | Store value to memory address |
| 455 | `0x3ac950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002edd, 8), (unique, 0x1000050d, 8)` | Store value to memory address |
| 456 | `0x3ac950` | **PTRADD** | `(unique, 0x100000c3, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x3ac950` | **PIECE** | `(unique, 0x10000204, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 458 | `0x3ac950` | **PIECE** | `(unique, 0x10000206, 3)` | `(register, 0x5002, 1), (unique, 0x10000204, 2)` | Concatenate two values into a larger one |
| 459 | `0x3ac950` | **PIECE** | `(unique, 0x10000209, 4)` | `(register, 0x5003, 1), (unique, 0x10000206, 3)` | Concatenate two values into a larger one |
| 460 | `0x3ac950` | **PIECE** | `(unique, 0x1000020d, 5)` | `(register, 0x5004, 1), (unique, 0x10000209, 4)` | Concatenate two values into a larger one |
| 461 | `0x3ac950` | **PIECE** | `(unique, 0x10000212, 6)` | `(register, 0x5005, 1), (unique, 0x1000020d, 5)` | Concatenate two values into a larger one |
| 462 | `0x3ac950` | **PIECE** | `(unique, 0x10000218, 7)` | `(register, 0x5006, 1), (unique, 0x10000212, 6)` | Concatenate two values into a larger one |
| 463 | `0x3ac950` | **PIECE** | `(unique, 0x100001fc, 8)` | `(register, 0x5007, 1), (unique, 0x10000218, 7)` | Concatenate two values into a larger one |
| 464 | `0x3ac950` | **PIECE** | `(unique, 0x100003ab, 2)` | `(register, 0x5009, 1), (register, 0x5008, 1)` | Concatenate two values into a larger one |
| 465 | `0x3ac950` | **PIECE** | `(unique, 0x100003ad, 3)` | `(register, 0x500a, 1), (unique, 0x100003ab, 2)` | Concatenate two values into a larger one |
| 466 | `0x3ac950` | **PIECE** | `(unique, 0x100003b0, 4)` | `(register, 0x500b, 1), (unique, 0x100003ad, 3)` | Concatenate two values into a larger one |
| 467 | `0x3ac950` | **PIECE** | `(unique, 0x100003b4, 5)` | `(register, 0x500c, 1), (unique, 0x100003b0, 4)` | Concatenate two values into a larger one |
| 468 | `0x3ac950` | **PIECE** | `(unique, 0x100003b9, 6)` | `(register, 0x500d, 1), (unique, 0x100003b4, 5)` | Concatenate two values into a larger one |
| 469 | `0x3ac950` | **PIECE** | `(unique, 0x100003bf, 7)` | `(register, 0x500e, 1), (unique, 0x100003b9, 6)` | Concatenate two values into a larger one |
| 470 | `0x3ac950` | **PIECE** | `(unique, 0x100003a3, 8)` | `(register, 0x500f, 1), (unique, 0x100003bf, 7)` | Concatenate two values into a larger one |
| 471 | `0x3ac950` | **PIECE** | `(unique, 0x10000515, 2)` | `(register, 0x5021, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 472 | `0x3ac950` | **PIECE** | `(unique, 0x10000517, 3)` | `(register, 0x5022, 1), (unique, 0x10000515, 2)` | Concatenate two values into a larger one |
| 473 | `0x3ac950` | **PIECE** | `(unique, 0x1000051a, 4)` | `(register, 0x5023, 1), (unique, 0x10000517, 3)` | Concatenate two values into a larger one |
| 474 | `0x3ac950` | **PIECE** | `(unique, 0x1000051e, 5)` | `(register, 0x5024, 1), (unique, 0x1000051a, 4)` | Concatenate two values into a larger one |
| 475 | `0x3ac950` | **PIECE** | `(unique, 0x10000523, 6)` | `(register, 0x5025, 1), (unique, 0x1000051e, 5)` | Concatenate two values into a larger one |
| 476 | `0x3ac950` | **PIECE** | `(unique, 0x10000529, 7)` | `(register, 0x5026, 1), (unique, 0x10000523, 6)` | Concatenate two values into a larger one |
| 477 | `0x3ac950` | **PIECE** | `(unique, 0x1000050d, 8)` | `(register, 0x5027, 1), (unique, 0x10000529, 7)` | Concatenate two values into a larger one |
| 478 | `0x3ac950` | **PIECE** | `(unique, 0x100006fd, 2)` | `(register, 0x5029, 1), (register, 0x5028, 1)` | Concatenate two values into a larger one |
| 479 | `0x3ac950` | **PIECE** | `(unique, 0x100006ff, 3)` | `(register, 0x502a, 1), (unique, 0x100006fd, 2)` | Concatenate two values into a larger one |
| 480 | `0x3ac950` | **PIECE** | `(unique, 0x10000702, 4)` | `(register, 0x502b, 1), (unique, 0x100006ff, 3)` | Concatenate two values into a larger one |
| 481 | `0x3ac950` | **PIECE** | `(unique, 0x10000706, 5)` | `(register, 0x502c, 1), (unique, 0x10000702, 4)` | Concatenate two values into a larger one |
| 482 | `0x3ac950` | **PIECE** | `(unique, 0x1000070b, 6)` | `(register, 0x502d, 1), (unique, 0x10000706, 5)` | Concatenate two values into a larger one |
| 483 | `0x3ac950` | **PIECE** | `(unique, 0x10000711, 7)` | `(register, 0x502e, 1), (unique, 0x1000070b, 6)` | Concatenate two values into a larger one |
| 484 | `0x3ac950` | **PIECE** | `(unique, 0x100006f5, 8)` | `(register, 0x502f, 1), (unique, 0x10000711, 7)` | Concatenate two values into a larger one |
| 485 | `0x3ac950` | **CAST** | `(unique, 0x10002ec5, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 486 | `0x3ac950` | **CAST** | `(unique, 0x10002ecd, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 487 | `0x3ac950` | **CAST** | `(unique, 0x10002ed5, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 488 | `0x3ac950` | **CAST** | `(unique, 0x10002edd, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 489 | `0x3ac954` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x3ac958` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 491 | `0x3ac958` | **CBRANCH** | `` | `(ram, 0x3ac934, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 492 | `0x3ac95c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4088, 8)` | Integer equality comparison (==) |
| 493 | `0x3ac96c` | **CBRANCH** | `` | `(ram, 0x3ac998, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 494 | `0x3ac96c` | **COPY** | `(unique, 0x10002800, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 495 | `0x3ac970` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x3ac970` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100027e0, 8), (unique, 0x100027e8, 8), (unique, 0x100027f0...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x3ac970` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10002b40, 8), (unique, 0x10002b40, 8), (unique, 0x10002b40...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x3ac970` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10002b48, 8), (unique, 0x10002b48, 8), (unique, 0x10002b48...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x3ac970` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10002b50, 8), (unique, 0x10002b50, 8), (unique, 0x10002b50...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x3ac974` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x3ac978` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x3ac97c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer subtraction |
| 503 | `0x3ac980` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 504 | `0x3ac980` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x3ac980` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x3ac980` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x3ac980` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x3ac984` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 509 | `0x3ac988` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 510 | `0x3ac98c` | **INT_SUB** | `(unique, 0x74800, 1)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1)` | Integer subtraction |
| 511 | `0x3ac990` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 512 | `0x3ac994` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 513 | `0x3ac994` | **CBRANCH** | `` | `(ram, 0x3ac980, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 514 | `0x3ac998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 515 | `0x3ac998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x3ac99c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| 517 | `0x3ac9a0` | **CBRANCH** | `` | `(ram, 0x3ad04c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 518 | `0x3ac9a4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4068, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 519 | `0x3ac9a4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 520 | `0x3ac9a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 521 | `0x3ac9a4` | **CBRANCH** | `` | `(ram, 0x3acab8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 522 | `0x3ac9a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x3ac9a4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x3ac9a4` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x3ac9a4` | **COPY** | `(unique, 0x10002af4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 526 | `0x3ac9a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 527 | `0x3ac9a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x3ac9b4` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x3ac9b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3, 1)` | Store value to memory address |
| 530 | `0x3ac9b8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 531 | `0x3ac9b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x3ac9bc` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 533 | `0x3ac9bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x3ac9c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x3ac9c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x3ac9c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 537 | `0x3ac9c8` | **CBRANCH** | `` | `(ram, 0x3aca2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 538 | `0x3ac9cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer subtraction |
| 539 | `0x3ac9cc` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 540 | `0x3ac9d0` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 541 | `0x3ac9d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x2, 8)` | Integer addition |
| 542 | `0x3ac9dc` | **COPY** | `(unique, 0x100027d0, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 543 | `0x3ac9dc` | **COPY** | `(unique, 0x10002980, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 544 | `0x3ac9dc` | **COPY** | `(unique, 0x10002a08, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 545 | `0x3ac9dc` | **COPY** | `(unique, 0x10002a70, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 546 | `0x3ac9e0` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x3ac9e0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 548 | `0x3ac9e0` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x100027d0, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x3ac9e0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x3ac9e0` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10002980, 8), (unique, 0x10002988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x3ac9e0` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10002a08, 8), (unique, 0x10002a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x3ac9e0` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10002a70, 8), (unique, 0x10002a78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x3ac9e4` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x3ac9e4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 555 | `0x3ac9e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4028, 4), (const, 0x1, 4)` | Integer subtraction |
| 556 | `0x3ac9e8` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 557 | `0x3ac9e8` | **SUBPIECE** | `(register, 0x4028, 4)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 558 | `0x3ac9ec` | **INT_RIGHT** | `(unique, 0x100012b4, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 559 | `0x3ac9ec` | **INT_SUB** | `(unique, 0x79a00, 1)` | `(unique, 0x49f00, 1), (unique, 0x100012b4, 1)` | Integer subtraction |
| 560 | `0x3ac9f0` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x3ac9f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x79a00, 1)` | Store value to memory address |
| 562 | `0x3ac9f4` | **INT_ZEXT** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 1)` | Zero-extend integer to a larger bit-width |
| 563 | `0x3ac9f8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x100, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 564 | `0x3ac9fc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 565 | `0x3aca00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 566 | `0x3aca00` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 567 | `0x3aca00` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100026a8, 4), (unique, 0x100026ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x3aca00` | **COPY** | `(unique, 0x100026a8, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 569 | `0x3aca00` | **COPY** | `(unique, 0x100026ac, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 570 | `0x3aca04` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (register, 0x4030, 8)` | Integer addition |
| 571 | `0x3aca08` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 572 | `0x3aca08` | **CBRANCH** | `` | `(ram, 0x3ac9e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 573 | `0x3aca08` | **COPY** | `(unique, 0x10002988, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 574 | `0x3aca08` | **COPY** | `(unique, 0x10002a10, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 575 | `0x3aca08` | **COPY** | `(unique, 0x10002a78, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 576 | `0x3aca0c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4090, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x3aca10` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 578 | `0x3aca10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x3aca14` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x3aca18` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x3aca24` | **INT_LESS** | `(unique, 0x10001d6a, 1)` | `(unique, 0x10001da8, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 582 | `0x3aca24` | **CBRANCH** | `` | `(ram, 0x3aca3c, 1), (unique, 0x10001d6a, 1)` | Conditional branch based on boolean condition |
| 583 | `0x3aca24` | **MULTIEQUAL** | `(unique, 0x10001d3e, 4)` | `(unique, 0x10002b1c, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x3aca24` | **MULTIEQUAL** | `(unique, 0x10001d42, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x3aca24` | **MULTIEQUAL** | `(unique, 0x10001d4a, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x3aca24` | **MULTIEQUAL** | `(unique, 0x10001d52, 8)` | `(register, 0x4090, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x3aca24` | **MULTIEQUAL** | `(unique, 0x10001d5a, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x3aca24` | **MULTIEQUAL** | `(unique, 0x10001d62, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x3aca24` | **MULTIEQUAL** | `(unique, 0x10001da8, 8)` | `(unique, 0x10002b38, 8), (unique, 0xab00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x3aca24` | **COPY** | `(unique, 0x10002b1c, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 591 | `0x3aca24` | **COPY** | `(unique, 0x10002b38, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 592 | `0x3aca2c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 593 | `0x3aca30` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 594 | `0x3aca38` | **INT_NOTEQUAL** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 595 | `0x3aca38` | **CBRANCH** | `` | `(ram, 0x3aca98, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 596 | `0x3aca3c` | **PTRADD** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x3aca40` | **INT_ADD** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 598 | `0x3aca48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 599 | `0x3aca48` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10001d42, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x3aca48` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10001d62, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x3aca48` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10001d4a, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x3aca48` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10001d5a, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x3aca48` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10001d52, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x3aca48` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10001d3e, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x3aca4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 606 | `0x3aca50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 607 | `0x3aca54` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (register, 0x4018, 4)` | Integer addition |
| 608 | `0x3aca54` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 609 | `0x3aca54` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 610 | `0x3aca58` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 611 | `0x3aca58` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4028, 4), (unique, 0x7f00, 4)` | Integer subtraction |
| 612 | `0x3aca58` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 613 | `0x3aca5c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xff, 4)` | Bitwise AND |
| 614 | `0x3aca60` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x100, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 615 | `0x3aca64` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 616 | `0x3aca68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 617 | `0x3aca68` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 618 | `0x3aca68` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100026a0, 4), (unique, 0x100026a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x3aca68` | **COPY** | `(unique, 0x100026a0, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 620 | `0x3aca68` | **COPY** | `(unique, 0x100026a4, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 621 | `0x3aca6c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (register, 0x4020, 8)` | Integer addition |
| 622 | `0x3aca74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 623 | `0x3aca74` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 624 | `0x3aca78` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4058, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 625 | `0x3aca78` | **CBRANCH** | `` | `(ram, 0x3aca98, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 626 | `0x3aca7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x3aca80` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 628 | `0x3aca84` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x3aca88` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 630 | `0x3aca98` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4070, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 631 | `0x3aca98` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x24100, 8), (unique, 0x10001d42, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x3aca9c` | **CBRANCH** | `` | `(ram, 0x3acab8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 633 | `0x3aca9c` | **COPY** | `(unique, 0x10002afc, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 634 | `0x3acaa0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 635 | `0x3acaa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x3acaa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 637 | `0x3acaa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x3acaa8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 639 | `0x3acaa8` | **CBRANCH** | `` | `(ram, 0x3acab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 640 | `0x3acaa8` | **COPY** | `(unique, 0x10002b04, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 641 | `0x3acaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 642 | `0x3acaac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x3acab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 644 | `0x3acab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x3acac0` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 646 | `0x3acac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x3acacc` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x3acacc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4088, 8), (const, 0x4, 1)` | Store value to memory address |
| 649 | `0x3acad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 650 | `0x3acad0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x3acad4` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 652 | `0x3acad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x3acad8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x3acadc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 655 | `0x3acae0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 656 | `0x3acae0` | **CBRANCH** | `` | `(ram, 0x3acbcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 657 | `0x3acae4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 658 | `0x3acae8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 659 | `0x3acaec` | **CBRANCH** | `` | `(ram, 0x3acb94, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 660 | `0x3acaec` | **COPY** | `(unique, 0x10002b58, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 661 | `0x3acaf0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 662 | `0x3acaf0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1f, 4)` | Bitwise AND |
| 663 | `0x3acaf0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 664 | `0x3acaf4` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer subtraction |
| 665 | `0x3acaf8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 666 | `0x3acaf8` | **CBRANCH** | `` | `(ram, 0x3acb94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 667 | `0x3acafc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 668 | `0x3acb00` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x3acb04` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x3acb08` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4058, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 671 | `0x3acb0c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x3acb14` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 673 | `0x3acb1c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4058, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 674 | `0x3acb24` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 675 | `0x3acb28` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 676 | `0x3acb2c` | **BOOL_AND** | `(unique, 0x100012b7, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean AND |
| 677 | `0x3acb34` | **CBRANCH** | `` | `(ram, 0x3acb98, 1), (unique, 0x100012b7, 1)` | Conditional branch based on boolean condition |
| 678 | `0x3acb38` | **BOOL_AND** | `(unique, 0x100012ba, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean AND |
| 679 | `0x3acb40` | **CBRANCH** | `` | `(ram, 0x3acb9c, 1), (unique, 0x100012ba, 1)` | Conditional branch based on boolean condition |
| 680 | `0x3acb40` | **COPY** | `(unique, 0x10002870, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 681 | `0x3acb48` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x3acb4c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 683 | `0x3acb50` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x3acb54` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x3acb58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x3acb5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 687 | `0x3acb60` | **COPY** | `(unique, 0x100027b0, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 688 | `0x3acb64` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4018, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x3acb64` | **LOAD** | `(unique, 0x10000466, 8)` | `(const, 0x1b1, 4), (unique, 0x10003246, 8)` | Load value from memory address |
| 690 | `0x3acb64` | **LOAD** | `(unique, 0x1000041e, 8)` | `(const, 0x1b1, 4), (unique, 0x10003286, 8)` | Load value from memory address |
| 691 | `0x3acb64` | **PTRADD** | `(unique, 0x10000023, 8)` | `(register, 0x4018, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x3acb64` | **LOAD** | `(unique, 0x100007b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100032c6, 8)` | Load value from memory address |
| 693 | `0x3acb64` | **LOAD** | `(unique, 0x10000770, 8)` | `(const, 0x1b1, 4), (unique, 0x10003306, 8)` | Load value from memory address |
| 694 | `0x3acb64` | **PTRADD** | `(unique, 0x1000008b, 8)` | `(register, 0x4018, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x3acb64` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x3acb64` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x3acb64` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x3acb64` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x100027b0, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x3acb64` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x1000041e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 700 | `0x3acb64` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10001f35, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 701 | `0x3acb64` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10001f3d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 702 | `0x3acb64` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10001f45, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 703 | `0x3acb64` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x10001f4d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 704 | `0x3acb64` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x10001f55, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 705 | `0x3acb64` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x10001f5d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 706 | `0x3acb64` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x10001f65, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 707 | `0x3acb64` | **SUBPIECE** | `(register, 0x5008, 1)` | `(unique, 0x10000466, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 708 | `0x3acb64` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x10001f6d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 709 | `0x3acb64` | **SUBPIECE** | `(register, 0x500a, 1)` | `(unique, 0x10001f75, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 710 | `0x3acb64` | **SUBPIECE** | `(register, 0x500b, 1)` | `(unique, 0x10001f7d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 711 | `0x3acb64` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x10001f85, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 712 | `0x3acb64` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x10001f8d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 713 | `0x3acb64` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x10001f95, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 714 | `0x3acb64` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x10001f9d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 715 | `0x3acb64` | **SUBPIECE** | `(register, 0x5020, 1)` | `(unique, 0x10000770, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 716 | `0x3acb64` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x10001fa5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 717 | `0x3acb64` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x10001fad, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 718 | `0x3acb64` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x10001fb5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 719 | `0x3acb64` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x10001fbd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 720 | `0x3acb64` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x10001fc5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 721 | `0x3acb64` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x10001fcd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 722 | `0x3acb64` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x10001fd5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 723 | `0x3acb64` | **SUBPIECE** | `(register, 0x5028, 1)` | `(unique, 0x100007b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 724 | `0x3acb64` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x10001fdd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 725 | `0x3acb64` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x10001fe5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 726 | `0x3acb64` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x10001fed, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 727 | `0x3acb64` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x10001ff5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 728 | `0x3acb64` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x10001ffd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 729 | `0x3acb64` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x10002005, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 730 | `0x3acb64` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x1000200d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 731 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001f35, 8)` | `(unique, 0x1000328e, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 732 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001f3d, 8)` | `(unique, 0x10003296, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 733 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001f45, 8)` | `(unique, 0x1000329e, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 734 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001f4d, 8)` | `(unique, 0x100032a6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 735 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001f55, 8)` | `(unique, 0x100032ae, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 736 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001f5d, 8)` | `(unique, 0x100032b6, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 737 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001f65, 8)` | `(unique, 0x100032be, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 738 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001f6d, 8)` | `(unique, 0x1000324e, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 739 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001f75, 8)` | `(unique, 0x10003256, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 740 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001f7d, 8)` | `(unique, 0x1000325e, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 741 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001f85, 8)` | `(unique, 0x10003266, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 742 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001f8d, 8)` | `(unique, 0x1000326e, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 743 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001f95, 8)` | `(unique, 0x10003276, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 744 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001f9d, 8)` | `(unique, 0x1000327e, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 745 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001fa5, 8)` | `(unique, 0x1000330e, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 746 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001fad, 8)` | `(unique, 0x10003316, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 747 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001fb5, 8)` | `(unique, 0x1000331e, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 748 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001fbd, 8)` | `(unique, 0x10003326, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 749 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001fc5, 8)` | `(unique, 0x1000332e, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 750 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001fcd, 8)` | `(unique, 0x10003336, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 751 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001fd5, 8)` | `(unique, 0x1000333e, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 752 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001fdd, 8)` | `(unique, 0x100032ce, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 753 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001fe5, 8)` | `(unique, 0x100032d6, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 754 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001fed, 8)` | `(unique, 0x100032de, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 755 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001ff5, 8)` | `(unique, 0x100032e6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 756 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10001ffd, 8)` | `(unique, 0x100032ee, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 757 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x10002005, 8)` | `(unique, 0x100032f6, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 758 | `0x3acb64` | **INT_RIGHT** | `(unique, 0x1000200d, 8)` | `(unique, 0x100032fe, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 759 | `0x3acb64` | **CAST** | `(unique, 0x10003246, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 760 | `0x3acb64` | **CAST** | `(unique, 0x1000324e, 8)` | `(unique, 0x10000466, 8)` | Type cast without changing bit representation |
| 761 | `0x3acb64` | **CAST** | `(unique, 0x10003256, 8)` | `(unique, 0x10000466, 8)` | Type cast without changing bit representation |
| 762 | `0x3acb64` | **CAST** | `(unique, 0x1000325e, 8)` | `(unique, 0x10000466, 8)` | Type cast without changing bit representation |
| 763 | `0x3acb64` | **CAST** | `(unique, 0x10003266, 8)` | `(unique, 0x10000466, 8)` | Type cast without changing bit representation |
| 764 | `0x3acb64` | **CAST** | `(unique, 0x1000326e, 8)` | `(unique, 0x10000466, 8)` | Type cast without changing bit representation |
| 765 | `0x3acb64` | **CAST** | `(unique, 0x10003276, 8)` | `(unique, 0x10000466, 8)` | Type cast without changing bit representation |
| 766 | `0x3acb64` | **CAST** | `(unique, 0x1000327e, 8)` | `(unique, 0x10000466, 8)` | Type cast without changing bit representation |
| 767 | `0x3acb64` | **CAST** | `(unique, 0x10003286, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 768 | `0x3acb64` | **CAST** | `(unique, 0x1000328e, 8)` | `(unique, 0x1000041e, 8)` | Type cast without changing bit representation |
| 769 | `0x3acb64` | **CAST** | `(unique, 0x10003296, 8)` | `(unique, 0x1000041e, 8)` | Type cast without changing bit representation |
| 770 | `0x3acb64` | **CAST** | `(unique, 0x1000329e, 8)` | `(unique, 0x1000041e, 8)` | Type cast without changing bit representation |
| 771 | `0x3acb64` | **CAST** | `(unique, 0x100032a6, 8)` | `(unique, 0x1000041e, 8)` | Type cast without changing bit representation |
| 772 | `0x3acb64` | **CAST** | `(unique, 0x100032ae, 8)` | `(unique, 0x1000041e, 8)` | Type cast without changing bit representation |
| 773 | `0x3acb64` | **CAST** | `(unique, 0x100032b6, 8)` | `(unique, 0x1000041e, 8)` | Type cast without changing bit representation |
| 774 | `0x3acb64` | **CAST** | `(unique, 0x100032be, 8)` | `(unique, 0x1000041e, 8)` | Type cast without changing bit representation |
| 775 | `0x3acb64` | **CAST** | `(unique, 0x100032c6, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 776 | `0x3acb64` | **CAST** | `(unique, 0x100032ce, 8)` | `(unique, 0x100007b8, 8)` | Type cast without changing bit representation |
| 777 | `0x3acb64` | **CAST** | `(unique, 0x100032d6, 8)` | `(unique, 0x100007b8, 8)` | Type cast without changing bit representation |
| 778 | `0x3acb64` | **CAST** | `(unique, 0x100032de, 8)` | `(unique, 0x100007b8, 8)` | Type cast without changing bit representation |
| 779 | `0x3acb64` | **CAST** | `(unique, 0x100032e6, 8)` | `(unique, 0x100007b8, 8)` | Type cast without changing bit representation |
| 780 | `0x3acb64` | **CAST** | `(unique, 0x100032ee, 8)` | `(unique, 0x100007b8, 8)` | Type cast without changing bit representation |
| 781 | `0x3acb64` | **CAST** | `(unique, 0x100032f6, 8)` | `(unique, 0x100007b8, 8)` | Type cast without changing bit representation |
| 782 | `0x3acb64` | **CAST** | `(unique, 0x100032fe, 8)` | `(unique, 0x100007b8, 8)` | Type cast without changing bit representation |
| 783 | `0x3acb64` | **CAST** | `(unique, 0x10003306, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 784 | `0x3acb64` | **CAST** | `(unique, 0x1000330e, 8)` | `(unique, 0x10000770, 8)` | Type cast without changing bit representation |
| 785 | `0x3acb64` | **CAST** | `(unique, 0x10003316, 8)` | `(unique, 0x10000770, 8)` | Type cast without changing bit representation |
| 786 | `0x3acb64` | **CAST** | `(unique, 0x1000331e, 8)` | `(unique, 0x10000770, 8)` | Type cast without changing bit representation |
| 787 | `0x3acb64` | **CAST** | `(unique, 0x10003326, 8)` | `(unique, 0x10000770, 8)` | Type cast without changing bit representation |
| 788 | `0x3acb64` | **CAST** | `(unique, 0x1000332e, 8)` | `(unique, 0x10000770, 8)` | Type cast without changing bit representation |
| 789 | `0x3acb64` | **CAST** | `(unique, 0x10003336, 8)` | `(unique, 0x10000770, 8)` | Type cast without changing bit representation |
| 790 | `0x3acb64` | **CAST** | `(unique, 0x1000333e, 8)` | `(unique, 0x10000770, 8)` | Type cast without changing bit representation |
| 791 | `0x3acb68` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 792 | `0x3acb68` | **LOAD** | `(unique, 0x10000a1f, 8)` | `(const, 0x1b1, 4), (unique, 0x10003346, 8)` | Load value from memory address |
| 793 | `0x3acb68` | **LOAD** | `(unique, 0x100009df, 8)` | `(const, 0x1b1, 4), (unique, 0x10003386, 8)` | Load value from memory address |
| 794 | `0x3acb68` | **PTRADD** | `(unique, 0x100000e3, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 795 | `0x3acb68` | **SUBPIECE** | `(register, 0x5040, 1)` | `(unique, 0x100009df, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 796 | `0x3acb68` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x10002015, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 797 | `0x3acb68` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x1000201d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 798 | `0x3acb68` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x10002025, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 799 | `0x3acb68` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x1000202d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 800 | `0x3acb68` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x10002035, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 801 | `0x3acb68` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x1000203d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 802 | `0x3acb68` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x10002045, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 803 | `0x3acb68` | **SUBPIECE** | `(register, 0x5048, 1)` | `(unique, 0x10000a1f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 804 | `0x3acb68` | **SUBPIECE** | `(register, 0x5049, 1)` | `(unique, 0x1000204d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 805 | `0x3acb68` | **SUBPIECE** | `(register, 0x504a, 1)` | `(unique, 0x10002055, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 806 | `0x3acb68` | **SUBPIECE** | `(register, 0x504b, 1)` | `(unique, 0x1000205d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 807 | `0x3acb68` | **SUBPIECE** | `(register, 0x504c, 1)` | `(unique, 0x10002065, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 808 | `0x3acb68` | **SUBPIECE** | `(register, 0x504d, 1)` | `(unique, 0x1000206d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 809 | `0x3acb68` | **SUBPIECE** | `(register, 0x504e, 1)` | `(unique, 0x10002075, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 810 | `0x3acb68` | **SUBPIECE** | `(register, 0x504f, 1)` | `(unique, 0x1000207d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 811 | `0x3acb68` | **LOAD** | `(unique, 0x1000185b, 1)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 812 | `0x3acb68` | **LOAD** | `(unique, 0x1000185c, 1)` | `(const, 0x1b1, 4), (unique, 0x1000185d, 8)` | Load value from memory address |
| 813 | `0x3acb68` | **PTRADD** | `(unique, 0x1000185d, 8)` | `(register, 0x4020, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 814 | `0x3acb68` | **LOAD** | `(unique, 0x10001865, 1)` | `(const, 0x1b1, 4), (unique, 0x10001866, 8)` | Load value from memory address |
| 815 | `0x3acb68` | **PTRADD** | `(unique, 0x10001866, 8)` | `(register, 0x4020, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 816 | `0x3acb68` | **LOAD** | `(unique, 0x1000186e, 1)` | `(const, 0x1b1, 4), (unique, 0x1000186f, 8)` | Load value from memory address |
| 817 | `0x3acb68` | **PTRADD** | `(unique, 0x1000186f, 8)` | `(register, 0x4020, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 818 | `0x3acb68` | **LOAD** | `(unique, 0x10001877, 1)` | `(const, 0x1b1, 4), (unique, 0x10001878, 8)` | Load value from memory address |
| 819 | `0x3acb68` | **PTRADD** | `(unique, 0x10001878, 8)` | `(register, 0x4020, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 820 | `0x3acb68` | **LOAD** | `(unique, 0x10001880, 1)` | `(const, 0x1b1, 4), (unique, 0x10001881, 8)` | Load value from memory address |
| 821 | `0x3acb68` | **PTRADD** | `(unique, 0x10001881, 8)` | `(register, 0x4020, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 822 | `0x3acb68` | **LOAD** | `(unique, 0x10001889, 1)` | `(const, 0x1b1, 4), (unique, 0x1000188a, 8)` | Load value from memory address |
| 823 | `0x3acb68` | **PTRADD** | `(unique, 0x1000188a, 8)` | `(register, 0x4020, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 824 | `0x3acb68` | **LOAD** | `(unique, 0x10001892, 1)` | `(const, 0x1b1, 4), (unique, 0x10001893, 8)` | Load value from memory address |
| 825 | `0x3acb68` | **PTRADD** | `(unique, 0x10001893, 8)` | `(register, 0x4020, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 826 | `0x3acb68` | **LOAD** | `(unique, 0x1000189b, 1)` | `(const, 0x1b1, 4), (unique, 0x1000189c, 8)` | Load value from memory address |
| 827 | `0x3acb68` | **PTRADD** | `(unique, 0x1000189c, 8)` | `(register, 0x4020, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 828 | `0x3acb68` | **LOAD** | `(unique, 0x100018a4, 1)` | `(const, 0x1b1, 4), (unique, 0x100018a5, 8)` | Load value from memory address |
| 829 | `0x3acb68` | **PTRADD** | `(unique, 0x100018a5, 8)` | `(register, 0x4020, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 830 | `0x3acb68` | **LOAD** | `(unique, 0x100018ad, 1)` | `(const, 0x1b1, 4), (unique, 0x100018ae, 8)` | Load value from memory address |
| 831 | `0x3acb68` | **PTRADD** | `(unique, 0x100018ae, 8)` | `(register, 0x4020, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 832 | `0x3acb68` | **LOAD** | `(unique, 0x100018b6, 1)` | `(const, 0x1b1, 4), (unique, 0x100018b7, 8)` | Load value from memory address |
| 833 | `0x3acb68` | **PTRADD** | `(unique, 0x100018b7, 8)` | `(register, 0x4020, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 834 | `0x3acb68` | **LOAD** | `(unique, 0x100018bf, 1)` | `(const, 0x1b1, 4), (unique, 0x100018c0, 8)` | Load value from memory address |
| 835 | `0x3acb68` | **PTRADD** | `(unique, 0x100018c0, 8)` | `(register, 0x4020, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 836 | `0x3acb68` | **LOAD** | `(unique, 0x100018c8, 1)` | `(const, 0x1b1, 4), (unique, 0x100018c9, 8)` | Load value from memory address |
| 837 | `0x3acb68` | **PTRADD** | `(unique, 0x100018c9, 8)` | `(register, 0x4020, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 838 | `0x3acb68` | **LOAD** | `(unique, 0x100018d1, 1)` | `(const, 0x1b1, 4), (unique, 0x100018d2, 8)` | Load value from memory address |
| 839 | `0x3acb68` | **PTRADD** | `(unique, 0x100018d2, 8)` | `(register, 0x4020, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 840 | `0x3acb68` | **LOAD** | `(unique, 0x100018da, 1)` | `(const, 0x1b1, 4), (unique, 0x100018db, 8)` | Load value from memory address |
| 841 | `0x3acb68` | **PTRADD** | `(unique, 0x100018db, 8)` | `(register, 0x4020, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 842 | `0x3acb68` | **INT_RIGHT** | `(unique, 0x10002015, 8)` | `(unique, 0x1000338e, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 843 | `0x3acb68` | **INT_RIGHT** | `(unique, 0x1000201d, 8)` | `(unique, 0x10003396, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 844 | `0x3acb68` | **INT_RIGHT** | `(unique, 0x10002025, 8)` | `(unique, 0x1000339e, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 845 | `0x3acb68` | **INT_RIGHT** | `(unique, 0x1000202d, 8)` | `(unique, 0x100033a6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 846 | `0x3acb68` | **INT_RIGHT** | `(unique, 0x10002035, 8)` | `(unique, 0x100033ae, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 847 | `0x3acb68` | **INT_RIGHT** | `(unique, 0x1000203d, 8)` | `(unique, 0x100033b6, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 848 | `0x3acb68` | **INT_RIGHT** | `(unique, 0x10002045, 8)` | `(unique, 0x100033be, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 849 | `0x3acb68` | **INT_RIGHT** | `(unique, 0x1000204d, 8)` | `(unique, 0x1000334e, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 850 | `0x3acb68` | **INT_RIGHT** | `(unique, 0x10002055, 8)` | `(unique, 0x10003356, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 851 | `0x3acb68` | **INT_RIGHT** | `(unique, 0x1000205d, 8)` | `(unique, 0x1000335e, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 852 | `0x3acb68` | **INT_RIGHT** | `(unique, 0x10002065, 8)` | `(unique, 0x10003366, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 853 | `0x3acb68` | **INT_RIGHT** | `(unique, 0x1000206d, 8)` | `(unique, 0x1000336e, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 854 | `0x3acb68` | **INT_RIGHT** | `(unique, 0x10002075, 8)` | `(unique, 0x10003376, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 855 | `0x3acb68` | **INT_RIGHT** | `(unique, 0x1000207d, 8)` | `(unique, 0x1000337e, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 856 | `0x3acb68` | **CAST** | `(unique, 0x10003346, 8)` | `(unique, 0x100000e3, 8)` | Type cast without changing bit representation |
| 857 | `0x3acb68` | **CAST** | `(unique, 0x1000334e, 8)` | `(unique, 0x10000a1f, 8)` | Type cast without changing bit representation |
| 858 | `0x3acb68` | **CAST** | `(unique, 0x10003356, 8)` | `(unique, 0x10000a1f, 8)` | Type cast without changing bit representation |
| 859 | `0x3acb68` | **CAST** | `(unique, 0x1000335e, 8)` | `(unique, 0x10000a1f, 8)` | Type cast without changing bit representation |
| 860 | `0x3acb68` | **CAST** | `(unique, 0x10003366, 8)` | `(unique, 0x10000a1f, 8)` | Type cast without changing bit representation |
| 861 | `0x3acb68` | **CAST** | `(unique, 0x1000336e, 8)` | `(unique, 0x10000a1f, 8)` | Type cast without changing bit representation |
| 862 | `0x3acb68` | **CAST** | `(unique, 0x10003376, 8)` | `(unique, 0x10000a1f, 8)` | Type cast without changing bit representation |
| 863 | `0x3acb68` | **CAST** | `(unique, 0x1000337e, 8)` | `(unique, 0x10000a1f, 8)` | Type cast without changing bit representation |
| 864 | `0x3acb68` | **CAST** | `(unique, 0x10003386, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 865 | `0x3acb68` | **CAST** | `(unique, 0x1000338e, 8)` | `(unique, 0x100009df, 8)` | Type cast without changing bit representation |
| 866 | `0x3acb68` | **CAST** | `(unique, 0x10003396, 8)` | `(unique, 0x100009df, 8)` | Type cast without changing bit representation |
| 867 | `0x3acb68` | **CAST** | `(unique, 0x1000339e, 8)` | `(unique, 0x100009df, 8)` | Type cast without changing bit representation |
| 868 | `0x3acb68` | **CAST** | `(unique, 0x100033a6, 8)` | `(unique, 0x100009df, 8)` | Type cast without changing bit representation |
| 869 | `0x3acb68` | **CAST** | `(unique, 0x100033ae, 8)` | `(unique, 0x100009df, 8)` | Type cast without changing bit representation |
| 870 | `0x3acb68` | **CAST** | `(unique, 0x100033b6, 8)` | `(unique, 0x100009df, 8)` | Type cast without changing bit representation |
| 871 | `0x3acb68` | **CAST** | `(unique, 0x100033be, 8)` | `(unique, 0x100009df, 8)` | Type cast without changing bit representation |
| 872 | `0x3acb6c` | **INT_ADD** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 873 | `0x3acb70` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 874 | `0x3acb74` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 875 | `0x3acb78` | **INT_SUB** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (register, 0x5040, 1)` | Integer subtraction |
| 876 | `0x3acb78` | **INT_SUB** | `(register, 0x5001, 1)` | `(register, 0x5001, 1), (register, 0x5041, 1)` | Integer subtraction |
| 877 | `0x3acb78` | **INT_SUB** | `(register, 0x5002, 1)` | `(register, 0x5002, 1), (register, 0x5042, 1)` | Integer subtraction |
| 878 | `0x3acb78` | **INT_SUB** | `(register, 0x5003, 1)` | `(register, 0x5003, 1), (register, 0x5043, 1)` | Integer subtraction |
| 879 | `0x3acb78` | **INT_SUB** | `(register, 0x5004, 1)` | `(register, 0x5004, 1), (register, 0x5044, 1)` | Integer subtraction |
| 880 | `0x3acb78` | **INT_SUB** | `(register, 0x5005, 1)` | `(register, 0x5005, 1), (register, 0x5045, 1)` | Integer subtraction |
| 881 | `0x3acb78` | **INT_SUB** | `(register, 0x5006, 1)` | `(register, 0x5006, 1), (register, 0x5046, 1)` | Integer subtraction |
| 882 | `0x3acb78` | **INT_SUB** | `(register, 0x5007, 1)` | `(register, 0x5007, 1), (register, 0x5047, 1)` | Integer subtraction |
| 883 | `0x3acb78` | **INT_SUB** | `(register, 0x5008, 1)` | `(register, 0x5008, 1), (register, 0x5048, 1)` | Integer subtraction |
| 884 | `0x3acb78` | **INT_SUB** | `(register, 0x5009, 1)` | `(register, 0x5009, 1), (register, 0x5049, 1)` | Integer subtraction |
| 885 | `0x3acb78` | **INT_SUB** | `(register, 0x500a, 1)` | `(register, 0x500a, 1), (register, 0x504a, 1)` | Integer subtraction |
| 886 | `0x3acb78` | **INT_SUB** | `(register, 0x500b, 1)` | `(register, 0x500b, 1), (register, 0x504b, 1)` | Integer subtraction |
| 887 | `0x3acb78` | **INT_SUB** | `(register, 0x500c, 1)` | `(register, 0x500c, 1), (register, 0x504c, 1)` | Integer subtraction |
| 888 | `0x3acb78` | **INT_SUB** | `(register, 0x500d, 1)` | `(register, 0x500d, 1), (register, 0x504d, 1)` | Integer subtraction |
| 889 | `0x3acb78` | **INT_SUB** | `(register, 0x500e, 1)` | `(register, 0x500e, 1), (register, 0x504e, 1)` | Integer subtraction |
| 890 | `0x3acb78` | **INT_SUB** | `(register, 0x500f, 1)` | `(register, 0x500f, 1), (register, 0x504f, 1)` | Integer subtraction |
| 891 | `0x3acb7c` | **INT_SUB** | `(register, 0x5020, 1)` | `(register, 0x5020, 1), (unique, 0x1000185b, 1)` | Integer subtraction |
| 892 | `0x3acb7c` | **INT_SUB** | `(register, 0x5021, 1)` | `(register, 0x5021, 1), (unique, 0x1000185c, 1)` | Integer subtraction |
| 893 | `0x3acb7c` | **INT_SUB** | `(register, 0x5022, 1)` | `(register, 0x5022, 1), (unique, 0x10001865, 1)` | Integer subtraction |
| 894 | `0x3acb7c` | **INT_SUB** | `(register, 0x5023, 1)` | `(register, 0x5023, 1), (unique, 0x1000186e, 1)` | Integer subtraction |
| 895 | `0x3acb7c` | **INT_SUB** | `(register, 0x5024, 1)` | `(register, 0x5024, 1), (unique, 0x10001877, 1)` | Integer subtraction |
| 896 | `0x3acb7c` | **INT_SUB** | `(register, 0x5025, 1)` | `(register, 0x5025, 1), (unique, 0x10001880, 1)` | Integer subtraction |
| 897 | `0x3acb7c` | **INT_SUB** | `(register, 0x5026, 1)` | `(register, 0x5026, 1), (unique, 0x10001889, 1)` | Integer subtraction |
| 898 | `0x3acb7c` | **INT_SUB** | `(register, 0x5027, 1)` | `(register, 0x5027, 1), (unique, 0x10001892, 1)` | Integer subtraction |
| 899 | `0x3acb7c` | **INT_SUB** | `(register, 0x5028, 1)` | `(register, 0x5028, 1), (unique, 0x1000189b, 1)` | Integer subtraction |
| 900 | `0x3acb7c` | **INT_SUB** | `(register, 0x5029, 1)` | `(register, 0x5029, 1), (unique, 0x100018a4, 1)` | Integer subtraction |
| 901 | `0x3acb7c` | **INT_SUB** | `(register, 0x502a, 1)` | `(register, 0x502a, 1), (unique, 0x100018ad, 1)` | Integer subtraction |
| 902 | `0x3acb7c` | **INT_SUB** | `(register, 0x502b, 1)` | `(register, 0x502b, 1), (unique, 0x100018b6, 1)` | Integer subtraction |
| 903 | `0x3acb7c` | **INT_SUB** | `(register, 0x502c, 1)` | `(register, 0x502c, 1), (unique, 0x100018bf, 1)` | Integer subtraction |
| 904 | `0x3acb7c` | **INT_SUB** | `(register, 0x502d, 1)` | `(register, 0x502d, 1), (unique, 0x100018c8, 1)` | Integer subtraction |
| 905 | `0x3acb7c` | **INT_SUB** | `(register, 0x502e, 1)` | `(register, 0x502e, 1), (unique, 0x100018d1, 1)` | Integer subtraction |
| 906 | `0x3acb7c` | **INT_SUB** | `(register, 0x502f, 1)` | `(register, 0x502f, 1), (unique, 0x100018da, 1)` | Integer subtraction |
| 907 | `0x3acb80` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 908 | `0x3acb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100033c6, 8), (unique, 0x1000033a, 8)` | Store value to memory address |
| 909 | `0x3acb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100033ce, 8), (unique, 0x10000193, 8)` | Store value to memory address |
| 910 | `0x3acb80` | **PTRADD** | `(unique, 0x10000053, 8)` | `(register, 0x4010, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 911 | `0x3acb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100033d6, 8), (unique, 0x100006d2, 8)` | Store value to memory address |
| 912 | `0x3acb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100033de, 8), (unique, 0x100004ea, 8)` | Store value to memory address |
| 913 | `0x3acb80` | **PTRADD** | `(unique, 0x100000bb, 8)` | `(register, 0x4010, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 914 | `0x3acb80` | **PIECE** | `(unique, 0x1000019b, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 915 | `0x3acb80` | **PIECE** | `(unique, 0x1000019d, 3)` | `(register, 0x5002, 1), (unique, 0x1000019b, 2)` | Concatenate two values into a larger one |
| 916 | `0x3acb80` | **PIECE** | `(unique, 0x100001a0, 4)` | `(register, 0x5003, 1), (unique, 0x1000019d, 3)` | Concatenate two values into a larger one |
| 917 | `0x3acb80` | **PIECE** | `(unique, 0x100001a4, 5)` | `(register, 0x5004, 1), (unique, 0x100001a0, 4)` | Concatenate two values into a larger one |
| 918 | `0x3acb80` | **PIECE** | `(unique, 0x100001a9, 6)` | `(register, 0x5005, 1), (unique, 0x100001a4, 5)` | Concatenate two values into a larger one |
| 919 | `0x3acb80` | **PIECE** | `(unique, 0x100001af, 7)` | `(register, 0x5006, 1), (unique, 0x100001a9, 6)` | Concatenate two values into a larger one |
| 920 | `0x3acb80` | **PIECE** | `(unique, 0x10000193, 8)` | `(register, 0x5007, 1), (unique, 0x100001af, 7)` | Concatenate two values into a larger one |
| 921 | `0x3acb80` | **PIECE** | `(unique, 0x10000342, 2)` | `(register, 0x5009, 1), (register, 0x5008, 1)` | Concatenate two values into a larger one |
| 922 | `0x3acb80` | **PIECE** | `(unique, 0x10000344, 3)` | `(register, 0x500a, 1), (unique, 0x10000342, 2)` | Concatenate two values into a larger one |
| 923 | `0x3acb80` | **PIECE** | `(unique, 0x10000347, 4)` | `(register, 0x500b, 1), (unique, 0x10000344, 3)` | Concatenate two values into a larger one |
| 924 | `0x3acb80` | **PIECE** | `(unique, 0x1000034b, 5)` | `(register, 0x500c, 1), (unique, 0x10000347, 4)` | Concatenate two values into a larger one |
| 925 | `0x3acb80` | **PIECE** | `(unique, 0x10000350, 6)` | `(register, 0x500d, 1), (unique, 0x1000034b, 5)` | Concatenate two values into a larger one |
| 926 | `0x3acb80` | **PIECE** | `(unique, 0x10000356, 7)` | `(register, 0x500e, 1), (unique, 0x10000350, 6)` | Concatenate two values into a larger one |
| 927 | `0x3acb80` | **PIECE** | `(unique, 0x1000033a, 8)` | `(register, 0x500f, 1), (unique, 0x10000356, 7)` | Concatenate two values into a larger one |
| 928 | `0x3acb80` | **PIECE** | `(unique, 0x100004f2, 2)` | `(register, 0x5021, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 929 | `0x3acb80` | **PIECE** | `(unique, 0x100004f4, 3)` | `(register, 0x5022, 1), (unique, 0x100004f2, 2)` | Concatenate two values into a larger one |
| 930 | `0x3acb80` | **PIECE** | `(unique, 0x100004f7, 4)` | `(register, 0x5023, 1), (unique, 0x100004f4, 3)` | Concatenate two values into a larger one |
| 931 | `0x3acb80` | **PIECE** | `(unique, 0x100004fb, 5)` | `(register, 0x5024, 1), (unique, 0x100004f7, 4)` | Concatenate two values into a larger one |
| 932 | `0x3acb80` | **PIECE** | `(unique, 0x10000500, 6)` | `(register, 0x5025, 1), (unique, 0x100004fb, 5)` | Concatenate two values into a larger one |
| 933 | `0x3acb80` | **PIECE** | `(unique, 0x10000506, 7)` | `(register, 0x5026, 1), (unique, 0x10000500, 6)` | Concatenate two values into a larger one |
| 934 | `0x3acb80` | **PIECE** | `(unique, 0x100004ea, 8)` | `(register, 0x5027, 1), (unique, 0x10000506, 7)` | Concatenate two values into a larger one |
| 935 | `0x3acb80` | **PIECE** | `(unique, 0x100006da, 2)` | `(register, 0x5029, 1), (register, 0x5028, 1)` | Concatenate two values into a larger one |
| 936 | `0x3acb80` | **PIECE** | `(unique, 0x100006dc, 3)` | `(register, 0x502a, 1), (unique, 0x100006da, 2)` | Concatenate two values into a larger one |
| 937 | `0x3acb80` | **PIECE** | `(unique, 0x100006df, 4)` | `(register, 0x502b, 1), (unique, 0x100006dc, 3)` | Concatenate two values into a larger one |
| 938 | `0x3acb80` | **PIECE** | `(unique, 0x100006e3, 5)` | `(register, 0x502c, 1), (unique, 0x100006df, 4)` | Concatenate two values into a larger one |
| 939 | `0x3acb80` | **PIECE** | `(unique, 0x100006e8, 6)` | `(register, 0x502d, 1), (unique, 0x100006e3, 5)` | Concatenate two values into a larger one |
| 940 | `0x3acb80` | **PIECE** | `(unique, 0x100006ee, 7)` | `(register, 0x502e, 1), (unique, 0x100006e8, 6)` | Concatenate two values into a larger one |
| 941 | `0x3acb80` | **PIECE** | `(unique, 0x100006d2, 8)` | `(register, 0x502f, 1), (unique, 0x100006ee, 7)` | Concatenate two values into a larger one |
| 942 | `0x3acb80` | **CAST** | `(unique, 0x100033c6, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 943 | `0x3acb80` | **CAST** | `(unique, 0x100033ce, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 944 | `0x3acb80` | **CAST** | `(unique, 0x100033d6, 8)` | `(unique, 0x100000bb, 8)` | Type cast without changing bit representation |
| 945 | `0x3acb80` | **CAST** | `(unique, 0x100033de, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 946 | `0x3acb84` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 947 | `0x3acb88` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 948 | `0x3acb88` | **CBRANCH** | `` | `(ram, 0x3acb64, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 949 | `0x3acb8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 950 | `0x3acb8c` | **CBRANCH** | `` | `(ram, 0x3acb9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 951 | `0x3acb8c` | **COPY** | `(unique, 0x10002878, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 952 | `0x3acb8c` | **COPY** | `(unique, 0x100029e8, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 953 | `0x3acb98` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 954 | `0x3acb9c` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8)` | Integer subtraction |
| 955 | `0x3acb9c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x24100, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x3acb9c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10002870, 8), (unique, 0x10002878, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x3acb9c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x3acb9c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10002b58, 8), (unique, 0x100029e8, 8), (unique, 0x10002b58...` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x3acb9c` | **COPY** | `(unique, 0x10002858, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 960 | `0x3acb9c` | **COPY** | `(unique, 0x100028a0, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 961 | `0x3acb9c` | **COPY** | `(unique, 0x100029f8, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 962 | `0x3acba0` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 963 | `0x3acba0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 964 | `0x3acba0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10002858, 8), (unique, 0x10002860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x3acba0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x3acba0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100028a0, 8), (unique, 0x100028a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x3acba0` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100029f8, 8), (unique, 0x10002a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x3acba4` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 969 | `0x3acba4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 970 | `0x3acba8` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 971 | `0x3acbac` | **INT_SUB** | `(unique, 0x74800, 1)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1)` | Integer subtraction |
| 972 | `0x3acbb0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 973 | `0x3acbb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 974 | `0x3acbb4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 975 | `0x3acbb4` | **CBRANCH** | `` | `(ram, 0x3acba0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 976 | `0x3acbb4` | **COPY** | `(unique, 0x10002860, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 977 | `0x3acbb4` | **COPY** | `(unique, 0x100028a8, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 978 | `0x3acbb4` | **COPY** | `(unique, 0x10002a00, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 979 | `0x3acbb8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 980 | `0x3acbbc` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 981 | `0x3acbbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x3acbc0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 983 | `0x3acbc4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 984 | `0x3acbc8` | **BRANCH** | `` | `(ram, 0x3acbd4, 1)` | Unconditional jump to target address |
| 985 | `0x3acbc8` | **COPY** | `(unique, 0x10002a20, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 986 | `0x3acbcc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 987 | `0x3acbd0` | **COPY** | `(unique, 0x10002a28, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 988 | `0x3acbd4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 989 | `0x3acbd4` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer subtraction |
| 990 | `0x3acbd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 991 | `0x3acbd4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x3acbd4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x3acbd4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x3acbd4` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x3acbd4` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10002a20, 8), (unique, 0x10002a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x3acbdc` | **CBRANCH** | `` | `(ram, 0x3ace14, 1), (unique, 0x10001b09, 1)` | Conditional branch based on boolean condition |
| 997 | `0x3acbdc` | **BOOL_AND** | `(unique, 0x10001b09, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 998 | `0x3acbe0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 8), (unique, 0x7ba00, 8)` | Unsigned integer less-than (<) |
| 999 | `0x3acbe4` | **CBRANCH** | `` | `(ram, 0x3acdac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1000 | `0x3acbe8` | **INT_AND** | `(register, 0x4018, 8)` | `(unique, 0x7ba00, 8), (const, 0xfffffffffffffff0, 8)` | Bitwise AND |
| 1001 | `0x3acbec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1002 | `0x3acbec` | **CBRANCH** | `` | `(ram, 0x3acdac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1003 | `0x3acbf0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1004 | `0x3acbf4` | **INT_SUB** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer subtraction |
| 1005 | `0x3acbf8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1006 | `0x3acbfc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (unique, 0x7ba00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1007 | `0x3acc00` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | Unsigned integer less-than-or-equal (<=) |
| 1008 | `0x3acc04` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (unique, 0x7ba00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1009 | `0x3acc08` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1010 | `0x3acc10` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 1011 | `0x3acc18` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | Unsigned integer less-than-or-equal (<=) |
| 1012 | `0x3acc1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (unique, 0x7ba00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1013 | `0x3acc28` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4080, 8)` | Unsigned integer less-than-or-equal (<=) |
| 1014 | `0x3acc30` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | Unsigned integer less-than-or-equal (<=) |
| 1015 | `0x3acc38` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4068, 8)` | Unsigned integer less-than-or-equal (<=) |
| 1016 | `0x3acc3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1017 | `0x3acc44` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | Unsigned integer less-than-or-equal (<=) |
| 1018 | `0x3acc4c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 1019 | `0x3acc54` | **CBRANCH** | `` | `(ram, 0x3acdac, 1), (unique, 0x10001db2, 1)` | Conditional branch based on boolean condition |
| 1020 | `0x3acc54` | **BOOL_OR** | `(unique, 0x10001db2, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean OR |
| 1021 | `0x3acc5c` | **CBRANCH** | `` | `(ram, 0x3acdac, 1), (unique, 0x10001db5, 1)` | Conditional branch based on boolean condition |
| 1022 | `0x3acc5c` | **BOOL_OR** | `(unique, 0x10001db5, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean OR |
| 1023 | `0x3acc64` | **CBRANCH** | `` | `(ram, 0x3acdac, 1), (unique, 0x10001db8, 1)` | Conditional branch based on boolean condition |
| 1024 | `0x3acc64` | **BOOL_OR** | `(unique, 0x10001db8, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean OR |
| 1025 | `0x3acc6c` | **CBRANCH** | `` | `(ram, 0x3acdac, 1), (unique, 0x10001dbb, 1)` | Conditional branch based on boolean condition |
| 1026 | `0x3acc6c` | **BOOL_OR** | `(unique, 0x10001dbb, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean OR |
| 1027 | `0x3acc70` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1028 | `0x3acc74` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1029 | `0x3acc78` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1030 | `0x3acc7c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1031 | `0x3acc80` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1032 | `0x3acc84` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4018, 8)` | Integer addition |
| 1033 | `0x3acc88` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1034 | `0x3acc8c` | **COPY** | `(unique, 0x10002778, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 1035 | `0x3acc8c` | **COPY** | `(unique, 0x10002808, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1036 | `0x3acc8c` | **COPY** | `(unique, 0x10002890, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 1037 | `0x3acc8c` | **COPY** | `(unique, 0x100028b0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1038 | `0x3acc8c` | **COPY** | `(unique, 0x10002908, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1039 | `0x3acc8c` | **COPY** | `(unique, 0x100029a0, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 1040 | `0x3acc90` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1041 | `0x3acc90` | **LOAD** | `(unique, 0x1000046e, 8)` | `(const, 0x1b1, 4), (unique, 0x100033e6, 8)` | Load value from memory address |
| 1042 | `0x3acc90` | **LOAD** | `(unique, 0x10000426, 8)` | `(const, 0x1b1, 4), (unique, 0x10003426, 8)` | Load value from memory address |
| 1043 | `0x3acc90` | **PTRADD** | `(unique, 0x1000002b, 8)` | `(register, 0x4080, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1044 | `0x3acc90` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x10002778, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x3acc90` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10002808, 8), (unique, 0x10002810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x3acc90` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10002890, 8), (unique, 0x10002898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x3acc90` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100028b0, 8), (unique, 0x100028b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x3acc90` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10002908, 8), (unique, 0x10002910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x3acc90` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100029a0, 8), (unique, 0x100029a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x3acc90` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x10002085, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1051 | `0x3acc90` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x1000208d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1052 | `0x3acc90` | **SUBPIECE** | `(register, 0x500a, 1)` | `(unique, 0x10002095, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1053 | `0x3acc90` | **SUBPIECE** | `(register, 0x500b, 1)` | `(unique, 0x1000209d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1054 | `0x3acc90` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x100020a5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1055 | `0x3acc90` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x100020ad, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1056 | `0x3acc90` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x100020b5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1057 | `0x3acc90` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x100020bd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1058 | `0x3acc90` | **LOAD** | `(unique, 0x1000178a, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 1059 | `0x3acc90` | **LOAD** | `(unique, 0x1000178b, 1)` | `(const, 0x1b1, 4), (unique, 0x1000178c, 8)` | Load value from memory address |
| 1060 | `0x3acc90` | **PTRADD** | `(unique, 0x1000178c, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1061 | `0x3acc90` | **LOAD** | `(unique, 0x10001794, 1)` | `(const, 0x1b1, 4), (unique, 0x10001795, 8)` | Load value from memory address |
| 1062 | `0x3acc90` | **PTRADD** | `(unique, 0x10001795, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1063 | `0x3acc90` | **LOAD** | `(unique, 0x1000179d, 1)` | `(const, 0x1b1, 4), (unique, 0x1000179e, 8)` | Load value from memory address |
| 1064 | `0x3acc90` | **PTRADD** | `(unique, 0x1000179e, 8)` | `(register, 0x4080, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1065 | `0x3acc90` | **LOAD** | `(unique, 0x100017a6, 1)` | `(const, 0x1b1, 4), (unique, 0x100017a7, 8)` | Load value from memory address |
| 1066 | `0x3acc90` | **PTRADD** | `(unique, 0x100017a7, 8)` | `(register, 0x4080, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1067 | `0x3acc90` | **LOAD** | `(unique, 0x100017af, 1)` | `(const, 0x1b1, 4), (unique, 0x100017b0, 8)` | Load value from memory address |
| 1068 | `0x3acc90` | **PTRADD** | `(unique, 0x100017b0, 8)` | `(register, 0x4080, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1069 | `0x3acc90` | **LOAD** | `(unique, 0x100017b8, 1)` | `(const, 0x1b1, 4), (unique, 0x100017b9, 8)` | Load value from memory address |
| 1070 | `0x3acc90` | **PTRADD** | `(unique, 0x100017b9, 8)` | `(register, 0x4080, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1071 | `0x3acc90` | **LOAD** | `(unique, 0x100017c1, 1)` | `(const, 0x1b1, 4), (unique, 0x100017c2, 8)` | Load value from memory address |
| 1072 | `0x3acc90` | **PTRADD** | `(unique, 0x100017c2, 8)` | `(register, 0x4080, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1073 | `0x3acc90` | **LOAD** | `(unique, 0x100017ca, 1)` | `(const, 0x1b1, 4), (unique, 0x100017cb, 8)` | Load value from memory address |
| 1074 | `0x3acc90` | **PTRADD** | `(unique, 0x100017cb, 8)` | `(register, 0x4080, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1075 | `0x3acc90` | **INT_RIGHT** | `(unique, 0x10002085, 8)` | `(unique, 0x1000342e, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1076 | `0x3acc90` | **INT_RIGHT** | `(unique, 0x1000208d, 8)` | `(unique, 0x100033ee, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1077 | `0x3acc90` | **INT_RIGHT** | `(unique, 0x10002095, 8)` | `(unique, 0x100033f6, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1078 | `0x3acc90` | **INT_RIGHT** | `(unique, 0x1000209d, 8)` | `(unique, 0x100033fe, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1079 | `0x3acc90` | **INT_RIGHT** | `(unique, 0x100020a5, 8)` | `(unique, 0x10003406, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1080 | `0x3acc90` | **INT_RIGHT** | `(unique, 0x100020ad, 8)` | `(unique, 0x1000340e, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1081 | `0x3acc90` | **INT_RIGHT** | `(unique, 0x100020b5, 8)` | `(unique, 0x10003416, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1082 | `0x3acc90` | **INT_RIGHT** | `(unique, 0x100020bd, 8)` | `(unique, 0x1000341e, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1083 | `0x3acc90` | **CAST** | `(unique, 0x100033e6, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 1084 | `0x3acc90` | **CAST** | `(unique, 0x100033ee, 8)` | `(unique, 0x1000046e, 8)` | Type cast without changing bit representation |
| 1085 | `0x3acc90` | **CAST** | `(unique, 0x100033f6, 8)` | `(unique, 0x1000046e, 8)` | Type cast without changing bit representation |
| 1086 | `0x3acc90` | **CAST** | `(unique, 0x100033fe, 8)` | `(unique, 0x1000046e, 8)` | Type cast without changing bit representation |
| 1087 | `0x3acc90` | **CAST** | `(unique, 0x10003406, 8)` | `(unique, 0x1000046e, 8)` | Type cast without changing bit representation |
| 1088 | `0x3acc90` | **CAST** | `(unique, 0x1000340e, 8)` | `(unique, 0x1000046e, 8)` | Type cast without changing bit representation |
| 1089 | `0x3acc90` | **CAST** | `(unique, 0x10003416, 8)` | `(unique, 0x1000046e, 8)` | Type cast without changing bit representation |
| 1090 | `0x3acc90` | **CAST** | `(unique, 0x1000341e, 8)` | `(unique, 0x1000046e, 8)` | Type cast without changing bit representation |
| 1091 | `0x3acc90` | **CAST** | `(unique, 0x10003426, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 1092 | `0x3acc90` | **CAST** | `(unique, 0x1000342e, 8)` | `(unique, 0x10000426, 8)` | Type cast without changing bit representation |
| 1093 | `0x3acc94` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1094 | `0x3acc94` | **LOAD** | `(unique, 0x100007c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10003436, 8)` | Load value from memory address |
| 1095 | `0x3acc94` | **LOAD** | `(unique, 0x10000778, 8)` | `(const, 0x1b1, 4), (unique, 0x10003476, 8)` | Load value from memory address |
| 1096 | `0x3acc94` | **PTRADD** | `(unique, 0x10000093, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1097 | `0x3acc94` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x100020c5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1098 | `0x3acc94` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x100020cd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1099 | `0x3acc94` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x100020d5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1100 | `0x3acc94` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x100020dd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1101 | `0x3acc94` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x100020e5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1102 | `0x3acc94` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x100020ed, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1103 | `0x3acc94` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x100020f5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1104 | `0x3acc94` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x100020fd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1105 | `0x3acc94` | **LOAD** | `(unique, 0x1000162f, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 1106 | `0x3acc94` | **LOAD** | `(unique, 0x10001630, 1)` | `(const, 0x1b1, 4), (unique, 0x10001631, 8)` | Load value from memory address |
| 1107 | `0x3acc94` | **PTRADD** | `(unique, 0x10001631, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1108 | `0x3acc94` | **LOAD** | `(unique, 0x10001639, 1)` | `(const, 0x1b1, 4), (unique, 0x1000163a, 8)` | Load value from memory address |
| 1109 | `0x3acc94` | **PTRADD** | `(unique, 0x1000163a, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1110 | `0x3acc94` | **LOAD** | `(unique, 0x10001642, 1)` | `(const, 0x1b1, 4), (unique, 0x10001643, 8)` | Load value from memory address |
| 1111 | `0x3acc94` | **PTRADD** | `(unique, 0x10001643, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1112 | `0x3acc94` | **LOAD** | `(unique, 0x1000164b, 1)` | `(const, 0x1b1, 4), (unique, 0x1000164c, 8)` | Load value from memory address |
| 1113 | `0x3acc94` | **PTRADD** | `(unique, 0x1000164c, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1114 | `0x3acc94` | **LOAD** | `(unique, 0x10001654, 1)` | `(const, 0x1b1, 4), (unique, 0x10001655, 8)` | Load value from memory address |
| 1115 | `0x3acc94` | **PTRADD** | `(unique, 0x10001655, 8)` | `(register, 0x4070, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1116 | `0x3acc94` | **LOAD** | `(unique, 0x1000165d, 1)` | `(const, 0x1b1, 4), (unique, 0x1000165e, 8)` | Load value from memory address |
| 1117 | `0x3acc94` | **PTRADD** | `(unique, 0x1000165e, 8)` | `(register, 0x4070, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1118 | `0x3acc94` | **LOAD** | `(unique, 0x10001666, 1)` | `(const, 0x1b1, 4), (unique, 0x10001667, 8)` | Load value from memory address |
| 1119 | `0x3acc94` | **PTRADD** | `(unique, 0x10001667, 8)` | `(register, 0x4070, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1120 | `0x3acc94` | **LOAD** | `(unique, 0x1000166f, 1)` | `(const, 0x1b1, 4), (unique, 0x10001670, 8)` | Load value from memory address |
| 1121 | `0x3acc94` | **PTRADD** | `(unique, 0x10001670, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1122 | `0x3acc94` | **LOAD** | `(unique, 0x100016f6, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 1123 | `0x3acc94` | **LOAD** | `(unique, 0x100016f7, 1)` | `(const, 0x1b1, 4), (unique, 0x100016f8, 8)` | Load value from memory address |
| 1124 | `0x3acc94` | **PTRADD** | `(unique, 0x100016f8, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1125 | `0x3acc94` | **LOAD** | `(unique, 0x10001700, 1)` | `(const, 0x1b1, 4), (unique, 0x10001701, 8)` | Load value from memory address |
| 1126 | `0x3acc94` | **PTRADD** | `(unique, 0x10001701, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1127 | `0x3acc94` | **LOAD** | `(unique, 0x10001709, 1)` | `(const, 0x1b1, 4), (unique, 0x1000170a, 8)` | Load value from memory address |
| 1128 | `0x3acc94` | **PTRADD** | `(unique, 0x1000170a, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1129 | `0x3acc94` | **LOAD** | `(unique, 0x10001712, 1)` | `(const, 0x1b1, 4), (unique, 0x10001713, 8)` | Load value from memory address |
| 1130 | `0x3acc94` | **PTRADD** | `(unique, 0x10001713, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1131 | `0x3acc94` | **LOAD** | `(unique, 0x1000171b, 1)` | `(const, 0x1b1, 4), (unique, 0x1000171c, 8)` | Load value from memory address |
| 1132 | `0x3acc94` | **PTRADD** | `(unique, 0x1000171c, 8)` | `(register, 0x4070, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1133 | `0x3acc94` | **LOAD** | `(unique, 0x10001724, 1)` | `(const, 0x1b1, 4), (unique, 0x10001725, 8)` | Load value from memory address |
| 1134 | `0x3acc94` | **PTRADD** | `(unique, 0x10001725, 8)` | `(register, 0x4070, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1135 | `0x3acc94` | **LOAD** | `(unique, 0x1000172d, 1)` | `(const, 0x1b1, 4), (unique, 0x1000172e, 8)` | Load value from memory address |
| 1136 | `0x3acc94` | **PTRADD** | `(unique, 0x1000172e, 8)` | `(register, 0x4070, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1137 | `0x3acc94` | **LOAD** | `(unique, 0x10001736, 1)` | `(const, 0x1b1, 4), (unique, 0x10001737, 8)` | Load value from memory address |
| 1138 | `0x3acc94` | **PTRADD** | `(unique, 0x10001737, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1139 | `0x3acc94` | **INT_RIGHT** | `(unique, 0x100020c5, 8)` | `(unique, 0x1000347e, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1140 | `0x3acc94` | **INT_RIGHT** | `(unique, 0x100020cd, 8)` | `(unique, 0x1000343e, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1141 | `0x3acc94` | **INT_RIGHT** | `(unique, 0x100020d5, 8)` | `(unique, 0x10003446, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1142 | `0x3acc94` | **INT_RIGHT** | `(unique, 0x100020dd, 8)` | `(unique, 0x1000344e, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1143 | `0x3acc94` | **INT_RIGHT** | `(unique, 0x100020e5, 8)` | `(unique, 0x10003456, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1144 | `0x3acc94` | **INT_RIGHT** | `(unique, 0x100020ed, 8)` | `(unique, 0x1000345e, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1145 | `0x3acc94` | **INT_RIGHT** | `(unique, 0x100020f5, 8)` | `(unique, 0x10003466, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1146 | `0x3acc94` | **INT_RIGHT** | `(unique, 0x100020fd, 8)` | `(unique, 0x1000346e, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1147 | `0x3acc94` | **CAST** | `(unique, 0x10003436, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 1148 | `0x3acc94` | **CAST** | `(unique, 0x1000343e, 8)` | `(unique, 0x100007c0, 8)` | Type cast without changing bit representation |
| 1149 | `0x3acc94` | **CAST** | `(unique, 0x10003446, 8)` | `(unique, 0x100007c0, 8)` | Type cast without changing bit representation |
| 1150 | `0x3acc94` | **CAST** | `(unique, 0x1000344e, 8)` | `(unique, 0x100007c0, 8)` | Type cast without changing bit representation |
| 1151 | `0x3acc94` | **CAST** | `(unique, 0x10003456, 8)` | `(unique, 0x100007c0, 8)` | Type cast without changing bit representation |
| 1152 | `0x3acc94` | **CAST** | `(unique, 0x1000345e, 8)` | `(unique, 0x100007c0, 8)` | Type cast without changing bit representation |
| 1153 | `0x3acc94` | **CAST** | `(unique, 0x10003466, 8)` | `(unique, 0x100007c0, 8)` | Type cast without changing bit representation |
| 1154 | `0x3acc94` | **CAST** | `(unique, 0x1000346e, 8)` | `(unique, 0x100007c0, 8)` | Type cast without changing bit representation |
| 1155 | `0x3acc94` | **CAST** | `(unique, 0x10003476, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 1156 | `0x3acc94` | **CAST** | `(unique, 0x1000347e, 8)` | `(unique, 0x10000778, 8)` | Type cast without changing bit representation |
| 1157 | `0x3acc98` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1158 | `0x3acc98` | **LOAD** | `(unique, 0x10000a27, 8)` | `(const, 0x1b1, 4), (unique, 0x10003486, 8)` | Load value from memory address |
| 1159 | `0x3acc98` | **LOAD** | `(unique, 0x100009e7, 8)` | `(const, 0x1b1, 4), (unique, 0x100034c6, 8)` | Load value from memory address |
| 1160 | `0x3acc98` | **PTRADD** | `(unique, 0x100000eb, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1161 | `0x3acc98` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x10002105, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1162 | `0x3acc98` | **SUBPIECE** | `(register, 0x5049, 1)` | `(unique, 0x1000210d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1163 | `0x3acc98` | **SUBPIECE** | `(register, 0x504a, 1)` | `(unique, 0x10002115, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1164 | `0x3acc98` | **SUBPIECE** | `(register, 0x504b, 1)` | `(unique, 0x1000211d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1165 | `0x3acc98` | **SUBPIECE** | `(register, 0x504c, 1)` | `(unique, 0x10002125, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1166 | `0x3acc98` | **SUBPIECE** | `(register, 0x504d, 1)` | `(unique, 0x1000212d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1167 | `0x3acc98` | **SUBPIECE** | `(register, 0x504e, 1)` | `(unique, 0x10002135, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1168 | `0x3acc98` | **SUBPIECE** | `(register, 0x504f, 1)` | `(unique, 0x1000213d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1169 | `0x3acc98` | **LOAD** | `(unique, 0x100014e7, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 1170 | `0x3acc98` | **LOAD** | `(unique, 0x100014e8, 1)` | `(const, 0x1b1, 4), (unique, 0x100014e9, 8)` | Load value from memory address |
| 1171 | `0x3acc98` | **PTRADD** | `(unique, 0x100014e9, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1172 | `0x3acc98` | **LOAD** | `(unique, 0x100014f1, 1)` | `(const, 0x1b1, 4), (unique, 0x100014f2, 8)` | Load value from memory address |
| 1173 | `0x3acc98` | **PTRADD** | `(unique, 0x100014f2, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1174 | `0x3acc98` | **LOAD** | `(unique, 0x100014fa, 1)` | `(const, 0x1b1, 4), (unique, 0x100014fb, 8)` | Load value from memory address |
| 1175 | `0x3acc98` | **PTRADD** | `(unique, 0x100014fb, 8)` | `(register, 0x4078, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1176 | `0x3acc98` | **LOAD** | `(unique, 0x10001503, 1)` | `(const, 0x1b1, 4), (unique, 0x10001504, 8)` | Load value from memory address |
| 1177 | `0x3acc98` | **PTRADD** | `(unique, 0x10001504, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1178 | `0x3acc98` | **LOAD** | `(unique, 0x1000150c, 1)` | `(const, 0x1b1, 4), (unique, 0x1000150d, 8)` | Load value from memory address |
| 1179 | `0x3acc98` | **PTRADD** | `(unique, 0x1000150d, 8)` | `(register, 0x4078, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1180 | `0x3acc98` | **LOAD** | `(unique, 0x10001515, 1)` | `(const, 0x1b1, 4), (unique, 0x10001516, 8)` | Load value from memory address |
| 1181 | `0x3acc98` | **PTRADD** | `(unique, 0x10001516, 8)` | `(register, 0x4078, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1182 | `0x3acc98` | **LOAD** | `(unique, 0x1000151e, 1)` | `(const, 0x1b1, 4), (unique, 0x1000151f, 8)` | Load value from memory address |
| 1183 | `0x3acc98` | **PTRADD** | `(unique, 0x1000151f, 8)` | `(register, 0x4078, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1184 | `0x3acc98` | **LOAD** | `(unique, 0x10001527, 1)` | `(const, 0x1b1, 4), (unique, 0x10001528, 8)` | Load value from memory address |
| 1185 | `0x3acc98` | **PTRADD** | `(unique, 0x10001528, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1186 | `0x3acc98` | **LOAD** | `(unique, 0x1000158b, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 1187 | `0x3acc98` | **LOAD** | `(unique, 0x1000158c, 1)` | `(const, 0x1b1, 4), (unique, 0x1000158d, 8)` | Load value from memory address |
| 1188 | `0x3acc98` | **PTRADD** | `(unique, 0x1000158d, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1189 | `0x3acc98` | **LOAD** | `(unique, 0x10001595, 1)` | `(const, 0x1b1, 4), (unique, 0x10001596, 8)` | Load value from memory address |
| 1190 | `0x3acc98` | **PTRADD** | `(unique, 0x10001596, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1191 | `0x3acc98` | **LOAD** | `(unique, 0x1000159e, 1)` | `(const, 0x1b1, 4), (unique, 0x1000159f, 8)` | Load value from memory address |
| 1192 | `0x3acc98` | **PTRADD** | `(unique, 0x1000159f, 8)` | `(register, 0x4078, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1193 | `0x3acc98` | **LOAD** | `(unique, 0x100015a7, 1)` | `(const, 0x1b1, 4), (unique, 0x100015a8, 8)` | Load value from memory address |
| 1194 | `0x3acc98` | **PTRADD** | `(unique, 0x100015a8, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1195 | `0x3acc98` | **LOAD** | `(unique, 0x100015b0, 1)` | `(const, 0x1b1, 4), (unique, 0x100015b1, 8)` | Load value from memory address |
| 1196 | `0x3acc98` | **PTRADD** | `(unique, 0x100015b1, 8)` | `(register, 0x4078, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1197 | `0x3acc98` | **LOAD** | `(unique, 0x100015b9, 1)` | `(const, 0x1b1, 4), (unique, 0x100015ba, 8)` | Load value from memory address |
| 1198 | `0x3acc98` | **PTRADD** | `(unique, 0x100015ba, 8)` | `(register, 0x4078, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1199 | `0x3acc98` | **LOAD** | `(unique, 0x100015c2, 1)` | `(const, 0x1b1, 4), (unique, 0x100015c3, 8)` | Load value from memory address |
| 1200 | `0x3acc98` | **PTRADD** | `(unique, 0x100015c3, 8)` | `(register, 0x4078, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1201 | `0x3acc98` | **LOAD** | `(unique, 0x100015cb, 1)` | `(const, 0x1b1, 4), (unique, 0x100015cc, 8)` | Load value from memory address |
| 1202 | `0x3acc98` | **PTRADD** | `(unique, 0x100015cc, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1203 | `0x3acc98` | **INT_RIGHT** | `(unique, 0x10002105, 8)` | `(unique, 0x100034ce, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1204 | `0x3acc98` | **INT_RIGHT** | `(unique, 0x1000210d, 8)` | `(unique, 0x1000348e, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1205 | `0x3acc98` | **INT_RIGHT** | `(unique, 0x10002115, 8)` | `(unique, 0x10003496, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1206 | `0x3acc98` | **INT_RIGHT** | `(unique, 0x1000211d, 8)` | `(unique, 0x1000349e, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1207 | `0x3acc98` | **INT_RIGHT** | `(unique, 0x10002125, 8)` | `(unique, 0x100034a6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1208 | `0x3acc98` | **INT_RIGHT** | `(unique, 0x1000212d, 8)` | `(unique, 0x100034ae, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1209 | `0x3acc98` | **INT_RIGHT** | `(unique, 0x10002135, 8)` | `(unique, 0x100034b6, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1210 | `0x3acc98` | **INT_RIGHT** | `(unique, 0x1000213d, 8)` | `(unique, 0x100034be, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1211 | `0x3acc98` | **CAST** | `(unique, 0x10003486, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 1212 | `0x3acc98` | **CAST** | `(unique, 0x1000348e, 8)` | `(unique, 0x10000a27, 8)` | Type cast without changing bit representation |
| 1213 | `0x3acc98` | **CAST** | `(unique, 0x10003496, 8)` | `(unique, 0x10000a27, 8)` | Type cast without changing bit representation |
| 1214 | `0x3acc98` | **CAST** | `(unique, 0x1000349e, 8)` | `(unique, 0x10000a27, 8)` | Type cast without changing bit representation |
| 1215 | `0x3acc98` | **CAST** | `(unique, 0x100034a6, 8)` | `(unique, 0x10000a27, 8)` | Type cast without changing bit representation |
| 1216 | `0x3acc98` | **CAST** | `(unique, 0x100034ae, 8)` | `(unique, 0x10000a27, 8)` | Type cast without changing bit representation |
| 1217 | `0x3acc98` | **CAST** | `(unique, 0x100034b6, 8)` | `(unique, 0x10000a27, 8)` | Type cast without changing bit representation |
| 1218 | `0x3acc98` | **CAST** | `(unique, 0x100034be, 8)` | `(unique, 0x10000a27, 8)` | Type cast without changing bit representation |
| 1219 | `0x3acc98` | **CAST** | `(unique, 0x100034c6, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 1220 | `0x3acc98` | **CAST** | `(unique, 0x100034ce, 8)` | `(unique, 0x100009e7, 8)` | Type cast without changing bit representation |
| 1221 | `0x3acc9c` | **INT_SUB** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Integer subtraction |
| 1222 | `0x3acca0` | **INT_ZEXT** | `(register, 0x5060, 2)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 1223 | `0x3acca0` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x10000426, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1224 | `0x3acca0` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x10002145, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1225 | `0x3acca0` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x1000214d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1226 | `0x3acca0` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10002155, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1227 | `0x3acca0` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x1000215d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1228 | `0x3acca0` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10002165, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1229 | `0x3acca0` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x1000216d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1230 | `0x3acca0` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(unique, 0x10000c9f, 3)` | Zero-extend integer to a larger bit-width |
| 1231 | `0x3acca0` | **PIECE** | `(unique, 0x10000c9f, 3)` | `(register, 0x4801, 1), (register, 0x5060, 2)` | Concatenate two values into a larger one |
| 1232 | `0x3acca0` | **INT_RIGHT** | `(unique, 0x10002145, 8)` | `(unique, 0x100034d6, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1233 | `0x3acca0` | **INT_RIGHT** | `(unique, 0x1000214d, 8)` | `(unique, 0x100034de, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1234 | `0x3acca0` | **INT_RIGHT** | `(unique, 0x10002155, 8)` | `(unique, 0x100034e6, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1235 | `0x3acca0` | **INT_RIGHT** | `(unique, 0x1000215d, 8)` | `(unique, 0x100034ee, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1236 | `0x3acca0` | **INT_RIGHT** | `(unique, 0x10002165, 8)` | `(unique, 0x100034f6, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1237 | `0x3acca0` | **INT_RIGHT** | `(unique, 0x1000216d, 8)` | `(unique, 0x100034fe, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1238 | `0x3acca0` | **CAST** | `(unique, 0x100034d6, 8)` | `(unique, 0x10000426, 8)` | Type cast without changing bit representation |
| 1239 | `0x3acca0` | **CAST** | `(unique, 0x100034de, 8)` | `(unique, 0x10000426, 8)` | Type cast without changing bit representation |
| 1240 | `0x3acca0` | **CAST** | `(unique, 0x100034e6, 8)` | `(unique, 0x10000426, 8)` | Type cast without changing bit representation |
| 1241 | `0x3acca0` | **CAST** | `(unique, 0x100034ee, 8)` | `(unique, 0x10000426, 8)` | Type cast without changing bit representation |
| 1242 | `0x3acca0` | **CAST** | `(unique, 0x100034f6, 8)` | `(unique, 0x10000426, 8)` | Type cast without changing bit representation |
| 1243 | `0x3acca0` | **CAST** | `(unique, 0x100034fe, 8)` | `(unique, 0x10000426, 8)` | Type cast without changing bit representation |
| 1244 | `0x3acca4` | **INT_ZEXT** | `(register, 0x5080, 2)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 1245 | `0x3acca4` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x1000046e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1246 | `0x3acca4` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(unique, 0x10000cde, 3)` | Zero-extend integer to a larger bit-width |
| 1247 | `0x3acca4` | **PIECE** | `(unique, 0x10000cde, 3)` | `(register, 0x5009, 1), (register, 0x5080, 2)` | Concatenate two values into a larger one |
| 1248 | `0x3acca8` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x10000778, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1249 | `0x3acca8` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x10002175, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1250 | `0x3acca8` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x1000217d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1251 | `0x3acca8` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10002185, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1252 | `0x3acca8` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x1000218d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1253 | `0x3acca8` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10002195, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1254 | `0x3acca8` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x1000219d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1255 | `0x3acca8` | **INT_ZEXT** | `(register, 0x50a0, 2)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 1256 | `0x3acca8` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(unique, 0x10000d1d, 3)` | Zero-extend integer to a larger bit-width |
| 1257 | `0x3acca8` | **INT_ZEXT** | `(register, 0x50a8, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 1258 | `0x3acca8` | **INT_ZEXT** | `(register, 0x50a8, 4)` | `(unique, 0x10000d2c, 3)` | Zero-extend integer to a larger bit-width |
| 1259 | `0x3acca8` | **PIECE** | `(unique, 0x10000d1d, 3)` | `(register, 0x4801, 1), (register, 0x50a0, 2)` | Concatenate two values into a larger one |
| 1260 | `0x3acca8` | **PIECE** | `(unique, 0x10000d2c, 3)` | `(register, 0x4805, 1), (register, 0x50a8, 2)` | Concatenate two values into a larger one |
| 1261 | `0x3acca8` | **INT_RIGHT** | `(unique, 0x10002175, 8)` | `(unique, 0x10003506, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1262 | `0x3acca8` | **INT_RIGHT** | `(unique, 0x1000217d, 8)` | `(unique, 0x1000350e, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1263 | `0x3acca8` | **INT_RIGHT** | `(unique, 0x10002185, 8)` | `(unique, 0x10003516, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1264 | `0x3acca8` | **INT_RIGHT** | `(unique, 0x1000218d, 8)` | `(unique, 0x1000351e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1265 | `0x3acca8` | **INT_RIGHT** | `(unique, 0x10002195, 8)` | `(unique, 0x10003526, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1266 | `0x3acca8` | **INT_RIGHT** | `(unique, 0x1000219d, 8)` | `(unique, 0x1000352e, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1267 | `0x3acca8` | **CAST** | `(unique, 0x10003506, 8)` | `(unique, 0x10000778, 8)` | Type cast without changing bit representation |
| 1268 | `0x3acca8` | **CAST** | `(unique, 0x1000350e, 8)` | `(unique, 0x10000778, 8)` | Type cast without changing bit representation |
| 1269 | `0x3acca8` | **CAST** | `(unique, 0x10003516, 8)` | `(unique, 0x10000778, 8)` | Type cast without changing bit representation |
| 1270 | `0x3acca8` | **CAST** | `(unique, 0x1000351e, 8)` | `(unique, 0x10000778, 8)` | Type cast without changing bit representation |
| 1271 | `0x3acca8` | **CAST** | `(unique, 0x10003526, 8)` | `(unique, 0x10000778, 8)` | Type cast without changing bit representation |
| 1272 | `0x3acca8` | **CAST** | `(unique, 0x1000352e, 8)` | `(unique, 0x10000778, 8)` | Type cast without changing bit representation |
| 1273 | `0x3accac` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x100007c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1274 | `0x3accac` | **INT_ZEXT** | `(register, 0x50c0, 2)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 1275 | `0x3accac` | **INT_ZEXT** | `(register, 0x50c0, 4)` | `(unique, 0x10000d3b, 3)` | Zero-extend integer to a larger bit-width |
| 1276 | `0x3accac` | **INT_ZEXT** | `(register, 0x50c4, 2)` | `(register, 0x502a, 1)` | Zero-extend integer to a larger bit-width |
| 1277 | `0x3accac` | **INT_ZEXT** | `(register, 0x50c4, 4)` | `(unique, 0x10000d3e, 3)` | Zero-extend integer to a larger bit-width |
| 1278 | `0x3accac` | **INT_ZEXT** | `(register, 0x50c8, 2)` | `(register, 0x502c, 1)` | Zero-extend integer to a larger bit-width |
| 1279 | `0x3accac` | **INT_ZEXT** | `(register, 0x50c8, 4)` | `(unique, 0x10000d41, 3)` | Zero-extend integer to a larger bit-width |
| 1280 | `0x3accac` | **PIECE** | `(unique, 0x10000d3b, 3)` | `(register, 0x5029, 1), (register, 0x50c0, 2)` | Concatenate two values into a larger one |
| 1281 | `0x3accac` | **PIECE** | `(unique, 0x10000d3e, 3)` | `(register, 0x502b, 1), (register, 0x50c4, 2)` | Concatenate two values into a larger one |
| 1282 | `0x3accac` | **PIECE** | `(unique, 0x10000d41, 3)` | `(register, 0x502d, 1), (register, 0x50c8, 2)` | Concatenate two values into a larger one |
| 1283 | `0x3accb0` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x100009e7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1284 | `0x3accb0` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x100021a5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1285 | `0x3accb0` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x100021ad, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1286 | `0x3accb0` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x100021b5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1287 | `0x3accb0` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x100021bd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1288 | `0x3accb0` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x100021c5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1289 | `0x3accb0` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x100021cd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1290 | `0x3accb0` | **INT_ZEXT** | `(register, 0x50e0, 2)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 1291 | `0x3accb0` | **INT_ZEXT** | `(register, 0x50e0, 4)` | `(unique, 0x10000d50, 3)` | Zero-extend integer to a larger bit-width |
| 1292 | `0x3accb0` | **INT_ZEXT** | `(register, 0x50e4, 2)` | `(register, 0x4802, 1)` | Zero-extend integer to a larger bit-width |
| 1293 | `0x3accb0` | **INT_ZEXT** | `(register, 0x50e4, 4)` | `(unique, 0x10000d53, 3)` | Zero-extend integer to a larger bit-width |
| 1294 | `0x3accb0` | **PIECE** | `(unique, 0x10000d50, 3)` | `(register, 0x4801, 1), (register, 0x50e0, 2)` | Concatenate two values into a larger one |
| 1295 | `0x3accb0` | **PIECE** | `(unique, 0x10000d53, 3)` | `(register, 0x4803, 1), (register, 0x50e4, 2)` | Concatenate two values into a larger one |
| 1296 | `0x3accb0` | **INT_RIGHT** | `(unique, 0x100021a5, 8)` | `(unique, 0x10003536, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1297 | `0x3accb0` | **INT_RIGHT** | `(unique, 0x100021ad, 8)` | `(unique, 0x1000353e, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1298 | `0x3accb0` | **INT_RIGHT** | `(unique, 0x100021b5, 8)` | `(unique, 0x10003546, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1299 | `0x3accb0` | **INT_RIGHT** | `(unique, 0x100021bd, 8)` | `(unique, 0x1000354e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1300 | `0x3accb0` | **INT_RIGHT** | `(unique, 0x100021c5, 8)` | `(unique, 0x10003556, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1301 | `0x3accb0` | **INT_RIGHT** | `(unique, 0x100021cd, 8)` | `(unique, 0x1000355e, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1302 | `0x3accb0` | **CAST** | `(unique, 0x10003536, 8)` | `(unique, 0x100009e7, 8)` | Type cast without changing bit representation |
| 1303 | `0x3accb0` | **CAST** | `(unique, 0x1000353e, 8)` | `(unique, 0x100009e7, 8)` | Type cast without changing bit representation |
| 1304 | `0x3accb0` | **CAST** | `(unique, 0x10003546, 8)` | `(unique, 0x100009e7, 8)` | Type cast without changing bit representation |
| 1305 | `0x3accb0` | **CAST** | `(unique, 0x1000354e, 8)` | `(unique, 0x100009e7, 8)` | Type cast without changing bit representation |
| 1306 | `0x3accb0` | **CAST** | `(unique, 0x10003556, 8)` | `(unique, 0x100009e7, 8)` | Type cast without changing bit representation |
| 1307 | `0x3accb0` | **CAST** | `(unique, 0x1000355e, 8)` | `(unique, 0x100009e7, 8)` | Type cast without changing bit representation |
| 1308 | `0x3accb4` | **INT_ZEXT** | `(register, 0x5208, 2)` | `(register, 0x504c, 1)` | Zero-extend integer to a larger bit-width |
| 1309 | `0x3accb4` | **INT_ZEXT** | `(register, 0x520e, 2)` | `(register, 0x504f, 1)` | Zero-extend integer to a larger bit-width |
| 1310 | `0x3accb4` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x10000a27, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1311 | `0x3accb4` | **INT_ZEXT** | `(register, 0x5200, 2)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 1312 | `0x3accb4` | **INT_ZEXT** | `(register, 0x5200, 4)` | `(unique, 0x10000d56, 3)` | Zero-extend integer to a larger bit-width |
| 1313 | `0x3accb4` | **INT_ZEXT** | `(register, 0x5204, 2)` | `(register, 0x504a, 1)` | Zero-extend integer to a larger bit-width |
| 1314 | `0x3accb4` | **INT_ZEXT** | `(register, 0x5204, 4)` | `(unique, 0x10000d59, 3)` | Zero-extend integer to a larger bit-width |
| 1315 | `0x3accb4` | **PIECE** | `(unique, 0x10000d56, 3)` | `(register, 0x5049, 1), (register, 0x5200, 2)` | Concatenate two values into a larger one |
| 1316 | `0x3accb4` | **PIECE** | `(unique, 0x10000d59, 3)` | `(register, 0x504b, 1), (register, 0x5204, 2)` | Concatenate two values into a larger one |
| 1317 | `0x3accb8` | **INT_ZEXT** | `(register, 0x4804, 4)` | `(register, 0x5082, 2)` | Zero-extend integer to a larger bit-width |
| 1318 | `0x3accb8` | **INT_ZEXT** | `(register, 0x4808, 4)` | `(register, 0x5084, 2)` | Zero-extend integer to a larger bit-width |
| 1319 | `0x3accb8` | **INT_ZEXT** | `(register, 0x480c, 4)` | `(register, 0x5086, 2)` | Zero-extend integer to a larger bit-width |
| 1320 | `0x3accb8` | **INT_AND** | `(register, 0x4820, 4)` | `(register, 0x50c0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1321 | `0x3accb8` | **INT_AND** | `(register, 0x4828, 4)` | `(register, 0x50c4, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1322 | `0x3accb8` | **INT_SUB** | `(register, 0x5240, 4)` | `(register, 0x4800, 4), (register, 0x4820, 4)` | Integer subtraction |
| 1323 | `0x3accb8` | **INT_SUB** | `(register, 0x5244, 4)` | `(register, 0x4804, 4), (unique, 0x10000d5c, 4)` | Integer subtraction |
| 1324 | `0x3accb8` | **INT_SUB** | `(register, 0x5248, 4)` | `(register, 0x4808, 4), (register, 0x4828, 4)` | Integer subtraction |
| 1325 | `0x3accb8` | **INT_SUB** | `(register, 0x524c, 4)` | `(register, 0x480c, 4), (unique, 0x10000d60, 4)` | Integer subtraction |
| 1326 | `0x3accb8` | **INT_AND** | `(register, 0x4800, 4)` | `(register, 0x5080, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1327 | `0x3accb8` | **INT_ZEXT** | `(register, 0x5082, 2)` | `(register, 0x5009, 1)` | Zero-extend integer to a larger bit-width |
| 1328 | `0x3accb8` | **INT_ZEXT** | `(register, 0x5084, 2)` | `(register, 0x500a, 1)` | Zero-extend integer to a larger bit-width |
| 1329 | `0x3accb8` | **INT_ZEXT** | `(register, 0x5086, 2)` | `(register, 0x500b, 1)` | Zero-extend integer to a larger bit-width |
| 1330 | `0x3accb8` | **INT_ZEXT** | `(unique, 0x10000d5c, 4)` | `(register, 0x5029, 1)` | Zero-extend integer to a larger bit-width |
| 1331 | `0x3accb8` | **INT_ZEXT** | `(unique, 0x10000d60, 4)` | `(register, 0x502b, 1)` | Zero-extend integer to a larger bit-width |
| 1332 | `0x3accbc` | **INT_ZEXT** | `(register, 0x4804, 4)` | `(register, 0x5062, 2)` | Zero-extend integer to a larger bit-width |
| 1333 | `0x3accbc` | **INT_ZEXT** | `(register, 0x4808, 4)` | `(register, 0x5064, 2)` | Zero-extend integer to a larger bit-width |
| 1334 | `0x3accbc` | **INT_ZEXT** | `(register, 0x480c, 4)` | `(register, 0x5066, 2)` | Zero-extend integer to a larger bit-width |
| 1335 | `0x3accbc` | **INT_AND** | `(register, 0x4820, 4)` | `(register, 0x50a0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1336 | `0x3accbc` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x50a2, 2)` | Zero-extend integer to a larger bit-width |
| 1337 | `0x3accbc` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x50a4, 2)` | Zero-extend integer to a larger bit-width |
| 1338 | `0x3accbc` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x50a6, 2)` | Zero-extend integer to a larger bit-width |
| 1339 | `0x3accbc` | **INT_SUB** | `(register, 0x5280, 4)` | `(register, 0x4800, 4), (register, 0x4820, 4)` | Integer subtraction |
| 1340 | `0x3accbc` | **INT_SUB** | `(register, 0x5284, 4)` | `(register, 0x4804, 4), (register, 0x4824, 4)` | Integer subtraction |
| 1341 | `0x3accbc` | **INT_SUB** | `(register, 0x5288, 4)` | `(register, 0x4808, 4), (register, 0x4828, 4)` | Integer subtraction |
| 1342 | `0x3accbc` | **INT_SUB** | `(register, 0x528c, 4)` | `(register, 0x480c, 4), (register, 0x482c, 4)` | Integer subtraction |
| 1343 | `0x3accbc` | **INT_AND** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1344 | `0x3accbc` | **INT_ZEXT** | `(register, 0x5062, 2)` | `(register, 0x4801, 1)` | Zero-extend integer to a larger bit-width |
| 1345 | `0x3accbc` | **INT_ZEXT** | `(register, 0x5064, 2)` | `(register, 0x4802, 1)` | Zero-extend integer to a larger bit-width |
| 1346 | `0x3accbc` | **INT_ZEXT** | `(register, 0x5066, 2)` | `(register, 0x4803, 1)` | Zero-extend integer to a larger bit-width |
| 1347 | `0x3accbc` | **INT_ZEXT** | `(register, 0x50a2, 2)` | `(register, 0x4801, 1)` | Zero-extend integer to a larger bit-width |
| 1348 | `0x3accbc` | **INT_ZEXT** | `(register, 0x50a4, 2)` | `(register, 0x4802, 1)` | Zero-extend integer to a larger bit-width |
| 1349 | `0x3accbc` | **INT_ZEXT** | `(register, 0x50a6, 2)` | `(register, 0x4803, 1)` | Zero-extend integer to a larger bit-width |
| 1350 | `0x3accc0` | **INT_AND** | `(register, 0x4800, 4)` | `(register, 0x5200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1351 | `0x3accc0` | **INT_AND** | `(register, 0x4808, 4)` | `(register, 0x5204, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1352 | `0x3accc0` | **INT_AND** | `(register, 0x4820, 4)` | `(register, 0x50c0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1353 | `0x3accc0` | **INT_AND** | `(register, 0x4828, 4)` | `(register, 0x50c4, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1354 | `0x3accc0` | **INT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x4800, 4), (register, 0x4820, 4)` | Integer subtraction |
| 1355 | `0x3accc0` | **INT_SUB** | `(register, 0x52c4, 4)` | `(unique, 0x10000d8b, 4), (unique, 0x10000d93, 4)` | Integer subtraction |
| 1356 | `0x3accc0` | **INT_SUB** | `(register, 0x52c8, 4)` | `(register, 0x4808, 4), (register, 0x4828, 4)` | Integer subtraction |
| 1357 | `0x3accc0` | **INT_SUB** | `(register, 0x52cc, 4)` | `(unique, 0x10000d8f, 4), (unique, 0x10000d97, 4)` | Integer subtraction |
| 1358 | `0x3accc0` | **INT_ZEXT** | `(unique, 0x10000d93, 4)` | `(register, 0x5029, 1)` | Zero-extend integer to a larger bit-width |
| 1359 | `0x3accc0` | **INT_ZEXT** | `(unique, 0x10000d97, 4)` | `(register, 0x502b, 1)` | Zero-extend integer to a larger bit-width |
| 1360 | `0x3accc0` | **INT_ZEXT** | `(unique, 0x10000d8b, 4)` | `(register, 0x5049, 1)` | Zero-extend integer to a larger bit-width |
| 1361 | `0x3accc0` | **INT_ZEXT** | `(unique, 0x10000d8f, 4)` | `(register, 0x504b, 1)` | Zero-extend integer to a larger bit-width |
| 1362 | `0x3accc4` | **INT_AND** | `(register, 0x4800, 4)` | `(register, 0x50e0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1363 | `0x3accc4` | **INT_AND** | `(register, 0x4808, 4)` | `(register, 0x50e4, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1364 | `0x3accc4` | **INT_AND** | `(register, 0x4820, 4)` | `(register, 0x50a0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1365 | `0x3accc4` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x50a2, 2)` | Zero-extend integer to a larger bit-width |
| 1366 | `0x3accc4` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x50a4, 2)` | Zero-extend integer to a larger bit-width |
| 1367 | `0x3accc4` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x50a6, 2)` | Zero-extend integer to a larger bit-width |
| 1368 | `0x3accc4` | **INT_SUB** | `(register, 0x5300, 4)` | `(register, 0x4800, 4), (register, 0x4820, 4)` | Integer subtraction |
| 1369 | `0x3accc4` | **INT_SUB** | `(register, 0x5304, 4)` | `(unique, 0x10000db7, 4), (register, 0x4824, 4)` | Integer subtraction |
| 1370 | `0x3accc4` | **INT_SUB** | `(register, 0x5308, 4)` | `(register, 0x4808, 4), (register, 0x4828, 4)` | Integer subtraction |
| 1371 | `0x3accc4` | **INT_SUB** | `(register, 0x530c, 4)` | `(unique, 0x10000dbb, 4), (register, 0x482c, 4)` | Integer subtraction |
| 1372 | `0x3accc4` | **INT_ZEXT** | `(unique, 0x10000db7, 4)` | `(register, 0x4801, 1)` | Zero-extend integer to a larger bit-width |
| 1373 | `0x3accc4` | **INT_ZEXT** | `(unique, 0x10000dbb, 4)` | `(register, 0x4803, 1)` | Zero-extend integer to a larger bit-width |
| 1374 | `0x3accc8` | **INT_ZEXT** | `(register, 0x4820, 4)` | `(register, 0x4800, 2)` | Zero-extend integer to a larger bit-width |
| 1375 | `0x3accc8` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 1376 | `0x3accc8` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 1377 | `0x3accc8` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x500f, 1)` | Zero-extend integer to a larger bit-width |
| 1378 | `0x3accc8` | **INT_AND** | `(register, 0x4860, 4)` | `(register, 0x50c8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1379 | `0x3accc8` | **INT_ZEXT** | `(register, 0x4864, 4)` | `(register, 0x4842, 2)` | Zero-extend integer to a larger bit-width |
| 1380 | `0x3accc8` | **INT_ZEXT** | `(register, 0x4868, 4)` | `(register, 0x4844, 2)` | Zero-extend integer to a larger bit-width |
| 1381 | `0x3accc8` | **INT_ZEXT** | `(register, 0x486c, 4)` | `(register, 0x502f, 1)` | Zero-extend integer to a larger bit-width |
| 1382 | `0x3accc8` | **INT_SUB** | `(register, 0x5220, 4)` | `(register, 0x4820, 4), (register, 0x4860, 4)` | Integer subtraction |
| 1383 | `0x3accc8` | **INT_SUB** | `(register, 0x5224, 4)` | `(register, 0x4824, 4), (register, 0x4864, 4)` | Integer subtraction |
| 1384 | `0x3accc8` | **INT_SUB** | `(register, 0x5228, 4)` | `(register, 0x4828, 4), (register, 0x4868, 4)` | Integer subtraction |
| 1385 | `0x3accc8` | **INT_SUB** | `(register, 0x522c, 4)` | `(register, 0x482c, 4), (register, 0x486c, 4)` | Integer subtraction |
| 1386 | `0x3accc8` | **INT_ZEXT** | `(register, 0x4800, 2)` | `(register, 0x500c, 1)` | Zero-extend integer to a larger bit-width |
| 1387 | `0x3accc8` | **INT_ZEXT** | `(register, 0x4802, 2)` | `(register, 0x500d, 1)` | Zero-extend integer to a larger bit-width |
| 1388 | `0x3accc8` | **INT_ZEXT** | `(register, 0x4804, 2)` | `(register, 0x500e, 1)` | Zero-extend integer to a larger bit-width |
| 1389 | `0x3accc8` | **INT_ZEXT** | `(register, 0x4842, 2)` | `(register, 0x502d, 1)` | Zero-extend integer to a larger bit-width |
| 1390 | `0x3accc8` | **INT_ZEXT** | `(register, 0x4844, 2)` | `(register, 0x502e, 1)` | Zero-extend integer to a larger bit-width |
| 1391 | `0x3acccc` | **INT_ZEXT** | `(register, 0x4820, 4)` | `(register, 0x4800, 2)` | Zero-extend integer to a larger bit-width |
| 1392 | `0x3acccc` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 1393 | `0x3acccc` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 1394 | `0x3acccc` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x5007, 1)` | Zero-extend integer to a larger bit-width |
| 1395 | `0x3acccc` | **INT_AND** | `(register, 0x4860, 4)` | `(register, 0x50a8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1396 | `0x3acccc` | **INT_ZEXT** | `(register, 0x4864, 4)` | `(register, 0x4842, 2)` | Zero-extend integer to a larger bit-width |
| 1397 | `0x3acccc` | **INT_ZEXT** | `(register, 0x4868, 4)` | `(register, 0x4844, 2)` | Zero-extend integer to a larger bit-width |
| 1398 | `0x3acccc` | **INT_ZEXT** | `(register, 0x486c, 4)` | `(register, 0x5027, 1)` | Zero-extend integer to a larger bit-width |
| 1399 | `0x3acccc` | **INT_SUB** | `(register, 0x5260, 4)` | `(register, 0x4820, 4), (register, 0x4860, 4)` | Integer subtraction |
| 1400 | `0x3acccc` | **INT_SUB** | `(register, 0x5264, 4)` | `(register, 0x4824, 4), (register, 0x4864, 4)` | Integer subtraction |
| 1401 | `0x3acccc` | **INT_SUB** | `(register, 0x5268, 4)` | `(register, 0x4828, 4), (register, 0x4868, 4)` | Integer subtraction |
| 1402 | `0x3acccc` | **INT_SUB** | `(register, 0x526c, 4)` | `(register, 0x482c, 4), (register, 0x486c, 4)` | Integer subtraction |
| 1403 | `0x3acccc` | **INT_ZEXT** | `(register, 0x4800, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 1404 | `0x3acccc` | **INT_ZEXT** | `(register, 0x4802, 2)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 1405 | `0x3acccc` | **INT_ZEXT** | `(register, 0x4804, 2)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 1406 | `0x3acccc` | **INT_ZEXT** | `(register, 0x4842, 2)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 1407 | `0x3acccc` | **INT_ZEXT** | `(register, 0x4844, 2)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 1408 | `0x3accd0` | **INT_AND** | `(register, 0x4820, 4)` | `(unique, 0x10000b11, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1409 | `0x3accd0` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x504e, 1)` | Zero-extend integer to a larger bit-width |
| 1410 | `0x3accd0` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x520e, 2)` | Zero-extend integer to a larger bit-width |
| 1411 | `0x3accd0` | **INT_AND** | `(register, 0x4860, 4)` | `(register, 0x50c8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1412 | `0x3accd0` | **INT_ZEXT** | `(register, 0x4864, 4)` | `(register, 0x4842, 2)` | Zero-extend integer to a larger bit-width |
| 1413 | `0x3accd0` | **INT_ZEXT** | `(register, 0x4868, 4)` | `(register, 0x4844, 2)` | Zero-extend integer to a larger bit-width |
| 1414 | `0x3accd0` | **INT_ZEXT** | `(register, 0x486c, 4)` | `(register, 0x502f, 1)` | Zero-extend integer to a larger bit-width |
| 1415 | `0x3accd0` | **INT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x4820, 4), (register, 0x4860, 4)` | Integer subtraction |
| 1416 | `0x3accd0` | **INT_SUB** | `(register, 0x52a4, 4)` | `(unique, 0x10001361, 4), (register, 0x4864, 4)` | Integer subtraction |
| 1417 | `0x3accd0` | **INT_SUB** | `(register, 0x52a8, 4)` | `(register, 0x4828, 4), (register, 0x4868, 4)` | Integer subtraction |
| 1418 | `0x3accd0` | **INT_SUB** | `(register, 0x52ac, 4)` | `(register, 0x482c, 4), (register, 0x486c, 4)` | Integer subtraction |
| 1419 | `0x3accd0` | **INT_ZEXT** | `(unique, 0x10001361, 4)` | `(register, 0x504d, 1)` | Zero-extend integer to a larger bit-width |
| 1420 | `0x3accd0` | **INT_ZEXT** | `(unique, 0x10000b11, 4)` | `(unique, 0x10000e16, 3)` | Zero-extend integer to a larger bit-width |
| 1421 | `0x3accd0` | **PIECE** | `(unique, 0x10000e16, 3)` | `(register, 0x504d, 1), (register, 0x5208, 2)` | Concatenate two values into a larger one |
| 1422 | `0x3accd4` | **INT_AND** | `(register, 0x4820, 4)` | `(unique, 0x10000a85, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1423 | `0x3accd4` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 1424 | `0x3accd4` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x5047, 1)` | Zero-extend integer to a larger bit-width |
| 1425 | `0x3accd4` | **INT_AND** | `(register, 0x4860, 4)` | `(register, 0x50a8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1426 | `0x3accd4` | **INT_ZEXT** | `(register, 0x4864, 4)` | `(register, 0x4842, 2)` | Zero-extend integer to a larger bit-width |
| 1427 | `0x3accd4` | **INT_ZEXT** | `(register, 0x4868, 4)` | `(register, 0x4844, 2)` | Zero-extend integer to a larger bit-width |
| 1428 | `0x3accd4` | **INT_ZEXT** | `(register, 0x486c, 4)` | `(register, 0x5027, 1)` | Zero-extend integer to a larger bit-width |
| 1429 | `0x3accd4` | **INT_SUB** | `(register, 0x52e0, 4)` | `(register, 0x4820, 4), (register, 0x4860, 4)` | Integer subtraction |
| 1430 | `0x3accd4` | **INT_SUB** | `(register, 0x52e4, 4)` | `(unique, 0x100013b6, 4), (register, 0x4864, 4)` | Integer subtraction |
| 1431 | `0x3accd4` | **INT_SUB** | `(register, 0x52e8, 4)` | `(register, 0x4828, 4), (register, 0x4868, 4)` | Integer subtraction |
| 1432 | `0x3accd4` | **INT_SUB** | `(register, 0x52ec, 4)` | `(register, 0x482c, 4), (register, 0x486c, 4)` | Integer subtraction |
| 1433 | `0x3accd4` | **INT_ZEXT** | `(unique, 0x100013b6, 4)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 1434 | `0x3accd4` | **INT_ZEXT** | `(unique, 0x10000a80, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 1435 | `0x3accd4` | **PIECE** | `(unique, 0x10000a82, 3)` | `(register, 0x4805, 1), (unique, 0x10000a80, 2)` | Concatenate two values into a larger one |
| 1436 | `0x3accd4` | **INT_ZEXT** | `(unique, 0x10000a85, 4)` | `(unique, 0x10000a82, 3)` | Zero-extend integer to a larger bit-width |
| 1437 | `0x3accd8` | **INT_ZEXT** | `(register, 0x4820, 4)` | `(register, 0x4800, 2)` | Zero-extend integer to a larger bit-width |
| 1438 | `0x3accd8` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 1439 | `0x3accd8` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 1440 | `0x3accd8` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x500f, 1)` | Zero-extend integer to a larger bit-width |
| 1441 | `0x3accd8` | **INT_AND** | `(register, 0x4860, 4)` | `(register, 0x50c8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1442 | `0x3accd8` | **INT_ZEXT** | `(register, 0x4864, 4)` | `(register, 0x4842, 2)` | Zero-extend integer to a larger bit-width |
| 1443 | `0x3accd8` | **INT_ZEXT** | `(register, 0x4868, 4)` | `(register, 0x4844, 2)` | Zero-extend integer to a larger bit-width |
| 1444 | `0x3accd8` | **INT_ZEXT** | `(register, 0x486c, 4)` | `(register, 0x502f, 1)` | Zero-extend integer to a larger bit-width |
| 1445 | `0x3accd8` | **INT_SUB** | `(register, 0x4880, 4)` | `(register, 0x4820, 4), (register, 0x4860, 4)` | Integer subtraction |
| 1446 | `0x3accd8` | **INT_SUB** | `(register, 0x4884, 4)` | `(register, 0x4824, 4), (register, 0x4864, 4)` | Integer subtraction |
| 1447 | `0x3accd8` | **INT_SUB** | `(register, 0x4888, 4)` | `(register, 0x4828, 4), (register, 0x4868, 4)` | Integer subtraction |
| 1448 | `0x3accd8` | **INT_SUB** | `(register, 0x488c, 4)` | `(register, 0x482c, 4), (register, 0x486c, 4)` | Integer subtraction |
| 1449 | `0x3accd8` | **CALLOTHER** | `(register, 0x5320, 4)` | `(const, 0x0, 4), (register, 0x4880, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1450 | `0x3accd8` | **CALLOTHER** | `(register, 0x5324, 4)` | `(const, 0x0, 4), (register, 0x4884, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1451 | `0x3accd8` | **CALLOTHER** | `(register, 0x5328, 4)` | `(const, 0x0, 4), (register, 0x4888, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1452 | `0x3accd8` | **CALLOTHER** | `(register, 0x532c, 4)` | `(const, 0x0, 4), (register, 0x488c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1453 | `0x3accdc` | **INT_ZEXT** | `(register, 0x4804, 4)` | `(register, 0x5082, 2)` | Zero-extend integer to a larger bit-width |
| 1454 | `0x3accdc` | **INT_ZEXT** | `(register, 0x4808, 4)` | `(register, 0x5084, 2)` | Zero-extend integer to a larger bit-width |
| 1455 | `0x3accdc` | **INT_ZEXT** | `(register, 0x480c, 4)` | `(register, 0x5086, 2)` | Zero-extend integer to a larger bit-width |
| 1456 | `0x3accdc` | **INT_AND** | `(register, 0x4820, 4)` | `(register, 0x50c0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1457 | `0x3accdc` | **INT_AND** | `(register, 0x4828, 4)` | `(register, 0x50c4, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1458 | `0x3accdc` | **INT_SUB** | `(register, 0x4840, 4)` | `(register, 0x4800, 4), (register, 0x4820, 4)` | Integer subtraction |
| 1459 | `0x3accdc` | **INT_SUB** | `(register, 0x4844, 4)` | `(register, 0x4804, 4), (unique, 0x10000e48, 4)` | Integer subtraction |
| 1460 | `0x3accdc` | **INT_SUB** | `(register, 0x4848, 4)` | `(register, 0x4808, 4), (register, 0x4828, 4)` | Integer subtraction |
| 1461 | `0x3accdc` | **INT_SUB** | `(register, 0x484c, 4)` | `(register, 0x480c, 4), (unique, 0x10000e4c, 4)` | Integer subtraction |
| 1462 | `0x3accdc` | **CALLOTHER** | `(register, 0x5080, 4)` | `(const, 0x0, 4), (register, 0x4840, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1463 | `0x3accdc` | **CALLOTHER** | `(register, 0x5084, 4)` | `(const, 0x0, 4), (register, 0x4844, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1464 | `0x3accdc` | **CALLOTHER** | `(register, 0x5088, 4)` | `(const, 0x0, 4), (register, 0x4848, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1465 | `0x3accdc` | **CALLOTHER** | `(register, 0x508c, 4)` | `(const, 0x0, 4), (register, 0x484c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1466 | `0x3accdc` | **INT_AND** | `(register, 0x4800, 4)` | `(register, 0x5080, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1467 | `0x3accdc` | **INT_ZEXT** | `(unique, 0x10000e48, 4)` | `(register, 0x5029, 1)` | Zero-extend integer to a larger bit-width |
| 1468 | `0x3accdc` | **INT_ZEXT** | `(unique, 0x10000e4c, 4)` | `(register, 0x502b, 1)` | Zero-extend integer to a larger bit-width |
| 1469 | `0x3acce0` | **INT_ZEXT** | `(register, 0x4820, 4)` | `(register, 0x4800, 2)` | Zero-extend integer to a larger bit-width |
| 1470 | `0x3acce0` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 1471 | `0x3acce0` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 1472 | `0x3acce0` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x5007, 1)` | Zero-extend integer to a larger bit-width |
| 1473 | `0x3acce0` | **INT_AND** | `(register, 0x4860, 4)` | `(register, 0x50a8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1474 | `0x3acce0` | **INT_ZEXT** | `(register, 0x4864, 4)` | `(register, 0x4842, 2)` | Zero-extend integer to a larger bit-width |
| 1475 | `0x3acce0` | **INT_ZEXT** | `(register, 0x4868, 4)` | `(register, 0x4844, 2)` | Zero-extend integer to a larger bit-width |
| 1476 | `0x3acce0` | **INT_ZEXT** | `(register, 0x486c, 4)` | `(register, 0x5027, 1)` | Zero-extend integer to a larger bit-width |
| 1477 | `0x3acce0` | **INT_SUB** | `(register, 0x4880, 4)` | `(register, 0x4820, 4), (register, 0x4860, 4)` | Integer subtraction |
| 1478 | `0x3acce0` | **INT_SUB** | `(register, 0x4884, 4)` | `(register, 0x4824, 4), (register, 0x4864, 4)` | Integer subtraction |
| 1479 | `0x3acce0` | **INT_SUB** | `(register, 0x4888, 4)` | `(register, 0x4828, 4), (register, 0x4868, 4)` | Integer subtraction |
| 1480 | `0x3acce0` | **INT_SUB** | `(register, 0x488c, 4)` | `(register, 0x482c, 4), (register, 0x486c, 4)` | Integer subtraction |
| 1481 | `0x3acce0` | **CALLOTHER** | `(register, 0x5340, 4)` | `(const, 0x0, 4), (register, 0x4880, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1482 | `0x3acce0` | **CALLOTHER** | `(register, 0x5344, 4)` | `(const, 0x0, 4), (register, 0x4884, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1483 | `0x3acce0` | **CALLOTHER** | `(register, 0x5348, 4)` | `(const, 0x0, 4), (register, 0x4888, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1484 | `0x3acce0` | **CALLOTHER** | `(register, 0x534c, 4)` | `(const, 0x0, 4), (register, 0x488c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1485 | `0x3acce4` | **INT_ZEXT** | `(register, 0x4804, 4)` | `(register, 0x5062, 2)` | Zero-extend integer to a larger bit-width |
| 1486 | `0x3acce4` | **INT_ZEXT** | `(register, 0x4808, 4)` | `(register, 0x5064, 2)` | Zero-extend integer to a larger bit-width |
| 1487 | `0x3acce4` | **INT_ZEXT** | `(register, 0x480c, 4)` | `(register, 0x5066, 2)` | Zero-extend integer to a larger bit-width |
| 1488 | `0x3acce4` | **INT_AND** | `(register, 0x4820, 4)` | `(register, 0x50a0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1489 | `0x3acce4` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x50a2, 2)` | Zero-extend integer to a larger bit-width |
| 1490 | `0x3acce4` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x50a4, 2)` | Zero-extend integer to a larger bit-width |
| 1491 | `0x3acce4` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x50a6, 2)` | Zero-extend integer to a larger bit-width |
| 1492 | `0x3acce4` | **INT_SUB** | `(register, 0x4840, 4)` | `(register, 0x4800, 4), (register, 0x4820, 4)` | Integer subtraction |
| 1493 | `0x3acce4` | **INT_SUB** | `(register, 0x4844, 4)` | `(register, 0x4804, 4), (register, 0x4824, 4)` | Integer subtraction |
| 1494 | `0x3acce4` | **INT_SUB** | `(register, 0x4848, 4)` | `(register, 0x4808, 4), (register, 0x4828, 4)` | Integer subtraction |
| 1495 | `0x3acce4` | **INT_SUB** | `(register, 0x484c, 4)` | `(register, 0x480c, 4), (register, 0x482c, 4)` | Integer subtraction |
| 1496 | `0x3acce4` | **CALLOTHER** | `(register, 0x5060, 4)` | `(const, 0x0, 4), (register, 0x4840, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1497 | `0x3acce4` | **CALLOTHER** | `(register, 0x5064, 4)` | `(const, 0x0, 4), (register, 0x4844, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1498 | `0x3acce4` | **CALLOTHER** | `(register, 0x5068, 4)` | `(const, 0x0, 4), (register, 0x4848, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1499 | `0x3acce4` | **CALLOTHER** | `(register, 0x506c, 4)` | `(const, 0x0, 4), (register, 0x484c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1500 | `0x3acce4` | **INT_AND** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1501 | `0x3acce8` | **INT_AND** | `(register, 0x4820, 4)` | `(unique, 0x10000b23, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1502 | `0x3acce8` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x504e, 1)` | Zero-extend integer to a larger bit-width |
| 1503 | `0x3acce8` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x520e, 2)` | Zero-extend integer to a larger bit-width |
| 1504 | `0x3acce8` | **INT_AND** | `(register, 0x4860, 4)` | `(register, 0x50c8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1505 | `0x3acce8` | **INT_ZEXT** | `(register, 0x4864, 4)` | `(register, 0x4842, 2)` | Zero-extend integer to a larger bit-width |
| 1506 | `0x3acce8` | **INT_ZEXT** | `(register, 0x4868, 4)` | `(register, 0x4844, 2)` | Zero-extend integer to a larger bit-width |
| 1507 | `0x3acce8` | **INT_ZEXT** | `(register, 0x486c, 4)` | `(register, 0x502f, 1)` | Zero-extend integer to a larger bit-width |
| 1508 | `0x3acce8` | **INT_SUB** | `(register, 0x4880, 4)` | `(register, 0x4820, 4), (register, 0x4860, 4)` | Integer subtraction |
| 1509 | `0x3acce8` | **INT_SUB** | `(register, 0x4884, 4)` | `(unique, 0x10001369, 4), (register, 0x4864, 4)` | Integer subtraction |
| 1510 | `0x3acce8` | **INT_SUB** | `(register, 0x4888, 4)` | `(register, 0x4828, 4), (register, 0x4868, 4)` | Integer subtraction |
| 1511 | `0x3acce8` | **INT_SUB** | `(register, 0x488c, 4)` | `(register, 0x482c, 4), (register, 0x486c, 4)` | Integer subtraction |
| 1512 | `0x3acce8` | **CALLOTHER** | `(register, 0x5360, 4)` | `(const, 0x0, 4), (register, 0x4880, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1513 | `0x3acce8` | **CALLOTHER** | `(register, 0x5364, 4)` | `(const, 0x0, 4), (register, 0x4884, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1514 | `0x3acce8` | **CALLOTHER** | `(register, 0x5368, 4)` | `(const, 0x0, 4), (register, 0x4888, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1515 | `0x3acce8` | **CALLOTHER** | `(register, 0x536c, 4)` | `(const, 0x0, 4), (register, 0x488c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1516 | `0x3acce8` | **INT_ZEXT** | `(unique, 0x10001369, 4)` | `(register, 0x504d, 1)` | Zero-extend integer to a larger bit-width |
| 1517 | `0x3acce8` | **INT_ZEXT** | `(unique, 0x10000b23, 4)` | `(unique, 0x10000f1d, 3)` | Zero-extend integer to a larger bit-width |
| 1518 | `0x3acce8` | **PIECE** | `(unique, 0x10000f1d, 3)` | `(register, 0x504d, 1), (register, 0x5208, 2)` | Concatenate two values into a larger one |
| 1519 | `0x3accec` | **INT_AND** | `(register, 0x4800, 4)` | `(register, 0x5200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1520 | `0x3accec` | **INT_AND** | `(register, 0x4808, 4)` | `(register, 0x5204, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1521 | `0x3accec` | **INT_AND** | `(register, 0x4820, 4)` | `(register, 0x50c0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1522 | `0x3accec` | **INT_AND** | `(register, 0x4828, 4)` | `(register, 0x50c4, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1523 | `0x3accec` | **INT_SUB** | `(register, 0x4840, 4)` | `(register, 0x4800, 4), (register, 0x4820, 4)` | Integer subtraction |
| 1524 | `0x3accec` | **INT_SUB** | `(register, 0x4844, 4)` | `(unique, 0x10000f2c, 4), (unique, 0x10000f34, 4)` | Integer subtraction |
| 1525 | `0x3accec` | **INT_SUB** | `(register, 0x4848, 4)` | `(register, 0x4808, 4), (register, 0x4828, 4)` | Integer subtraction |
| 1526 | `0x3accec` | **INT_SUB** | `(register, 0x484c, 4)` | `(unique, 0x10000f30, 4), (unique, 0x10000f38, 4)` | Integer subtraction |
| 1527 | `0x3accec` | **CALLOTHER** | `(register, 0x50c0, 4)` | `(const, 0x0, 4), (register, 0x4840, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1528 | `0x3accec` | **CALLOTHER** | `(register, 0x50c4, 4)` | `(const, 0x0, 4), (register, 0x4844, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1529 | `0x3accec` | **CALLOTHER** | `(register, 0x50c8, 4)` | `(const, 0x0, 4), (register, 0x4848, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1530 | `0x3accec` | **CALLOTHER** | `(register, 0x50cc, 4)` | `(const, 0x0, 4), (register, 0x484c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1531 | `0x3accec` | **INT_ZEXT** | `(unique, 0x10000f34, 4)` | `(register, 0x5029, 1)` | Zero-extend integer to a larger bit-width |
| 1532 | `0x3accec` | **INT_ZEXT** | `(unique, 0x10000f38, 4)` | `(register, 0x502b, 1)` | Zero-extend integer to a larger bit-width |
| 1533 | `0x3accec` | **INT_ZEXT** | `(unique, 0x10000f2c, 4)` | `(register, 0x5049, 1)` | Zero-extend integer to a larger bit-width |
| 1534 | `0x3accec` | **INT_ZEXT** | `(unique, 0x10000f30, 4)` | `(register, 0x504b, 1)` | Zero-extend integer to a larger bit-width |
| 1535 | `0x3accf0` | **INT_AND** | `(register, 0x4820, 4)` | `(unique, 0x10000aa8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1536 | `0x3accf0` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 1537 | `0x3accf0` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x5047, 1)` | Zero-extend integer to a larger bit-width |
| 1538 | `0x3accf0` | **INT_AND** | `(register, 0x4860, 4)` | `(register, 0x50a8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1539 | `0x3accf0` | **INT_ZEXT** | `(register, 0x4864, 4)` | `(register, 0x4842, 2)` | Zero-extend integer to a larger bit-width |
| 1540 | `0x3accf0` | **INT_ZEXT** | `(register, 0x4868, 4)` | `(register, 0x4844, 2)` | Zero-extend integer to a larger bit-width |
| 1541 | `0x3accf0` | **INT_ZEXT** | `(register, 0x486c, 4)` | `(register, 0x5027, 1)` | Zero-extend integer to a larger bit-width |
| 1542 | `0x3accf0` | **INT_SUB** | `(register, 0x4880, 4)` | `(register, 0x4820, 4), (register, 0x4860, 4)` | Integer subtraction |
| 1543 | `0x3accf0` | **INT_SUB** | `(register, 0x4884, 4)` | `(unique, 0x100013bd, 4), (register, 0x4864, 4)` | Integer subtraction |
| 1544 | `0x3accf0` | **INT_SUB** | `(register, 0x4888, 4)` | `(register, 0x4828, 4), (register, 0x4868, 4)` | Integer subtraction |
| 1545 | `0x3accf0` | **INT_SUB** | `(register, 0x488c, 4)` | `(register, 0x482c, 4), (register, 0x486c, 4)` | Integer subtraction |
| 1546 | `0x3accf0` | **CALLOTHER** | `(register, 0x5200, 4)` | `(const, 0x0, 4), (register, 0x4880, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1547 | `0x3accf0` | **CALLOTHER** | `(register, 0x5204, 4)` | `(const, 0x0, 4), (register, 0x4884, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1548 | `0x3accf0` | **CALLOTHER** | `(unique, 0x10000b35, 4)` | `(const, 0x0, 4), (register, 0x4888, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1549 | `0x3accf0` | **CALLOTHER** | `(unique, 0x10000b3d, 4)` | `(const, 0x0, 4), (register, 0x488c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1550 | `0x3accf0` | **INT_ZEXT** | `(unique, 0x100013bd, 4)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 1551 | `0x3accf0` | **INT_ZEXT** | `(unique, 0x10000aa3, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 1552 | `0x3accf0` | **PIECE** | `(unique, 0x10000aa5, 3)` | `(register, 0x4805, 1), (unique, 0x10000aa3, 2)` | Concatenate two values into a larger one |
| 1553 | `0x3accf0` | **INT_ZEXT** | `(unique, 0x10000aa8, 4)` | `(unique, 0x10000aa5, 3)` | Zero-extend integer to a larger bit-width |
| 1554 | `0x3accf4` | **INT_AND** | `(register, 0x4800, 4)` | `(register, 0x50e0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1555 | `0x3accf4` | **INT_AND** | `(register, 0x4808, 4)` | `(register, 0x50e4, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1556 | `0x3accf4` | **INT_AND** | `(register, 0x4820, 4)` | `(register, 0x50a0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1557 | `0x3accf4` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x50a2, 2)` | Zero-extend integer to a larger bit-width |
| 1558 | `0x3accf4` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x50a4, 2)` | Zero-extend integer to a larger bit-width |
| 1559 | `0x3accf4` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x50a6, 2)` | Zero-extend integer to a larger bit-width |
| 1560 | `0x3accf4` | **INT_SUB** | `(register, 0x4840, 4)` | `(register, 0x4800, 4), (register, 0x4820, 4)` | Integer subtraction |
| 1561 | `0x3accf4` | **INT_SUB** | `(register, 0x4844, 4)` | `(unique, 0x10000f69, 4), (register, 0x4824, 4)` | Integer subtraction |
| 1562 | `0x3accf4` | **INT_SUB** | `(register, 0x4848, 4)` | `(register, 0x4808, 4), (register, 0x4828, 4)` | Integer subtraction |
| 1563 | `0x3accf4` | **INT_SUB** | `(register, 0x484c, 4)` | `(unique, 0x10000f6d, 4), (register, 0x482c, 4)` | Integer subtraction |
| 1564 | `0x3accf4` | **CALLOTHER** | `(register, 0x50a0, 4)` | `(const, 0x0, 4), (register, 0x4840, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1565 | `0x3accf4` | **CALLOTHER** | `(register, 0x50a4, 4)` | `(const, 0x0, 4), (register, 0x4844, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1566 | `0x3accf4` | **CALLOTHER** | `(register, 0x50a8, 4)` | `(const, 0x0, 4), (register, 0x4848, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1567 | `0x3accf4` | **CALLOTHER** | `(register, 0x50ac, 4)` | `(const, 0x0, 4), (register, 0x484c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1568 | `0x3accf4` | **INT_ZEXT** | `(unique, 0x10000f69, 4)` | `(register, 0x4801, 1)` | Zero-extend integer to a larger bit-width |
| 1569 | `0x3accf4` | **INT_ZEXT** | `(unique, 0x10000f6d, 4)` | `(register, 0x4803, 1)` | Zero-extend integer to a larger bit-width |
| 1570 | `0x3accf8` | **INT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5300, 4), (register, 0x5280, 4)` | Integer addition |
| 1571 | `0x3accf8` | **INT_ADD** | `(register, 0x50e4, 4)` | `(register, 0x5304, 4), (register, 0x5284, 4)` | Integer addition |
| 1572 | `0x3accf8` | **INT_ADD** | `(unique, 0x10000ae5, 4)` | `(register, 0x5308, 4), (register, 0x5288, 4)` | Integer addition |
| 1573 | `0x3accf8` | **INT_ADD** | `(unique, 0x10000af5, 4)` | `(register, 0x530c, 4), (register, 0x528c, 4)` | Integer addition |
| 1574 | `0x3accfc` | **INT_ADD** | `(register, 0x5240, 4)` | `(register, 0x52c0, 4), (register, 0x5240, 4)` | Integer addition |
| 1575 | `0x3accfc` | **INT_ADD** | `(register, 0x5244, 4)` | `(register, 0x52c4, 4), (register, 0x5244, 4)` | Integer addition |
| 1576 | `0x3accfc` | **INT_ADD** | `(register, 0x5248, 4)` | `(register, 0x52c8, 4), (register, 0x5248, 4)` | Integer addition |
| 1577 | `0x3accfc` | **INT_ADD** | `(register, 0x524c, 4)` | `(register, 0x52cc, 4), (register, 0x524c, 4)` | Integer addition |
| 1578 | `0x3acd00` | **INT_ADD** | `(register, 0x5260, 4)` | `(register, 0x52e0, 4), (register, 0x5260, 4)` | Integer addition |
| 1579 | `0x3acd00` | **INT_ADD** | `(register, 0x5264, 4)` | `(register, 0x52e4, 4), (register, 0x5264, 4)` | Integer addition |
| 1580 | `0x3acd00` | **INT_ADD** | `(register, 0x5268, 4)` | `(register, 0x52e8, 4), (register, 0x5268, 4)` | Integer addition |
| 1581 | `0x3acd00` | **INT_ADD** | `(register, 0x526c, 4)` | `(register, 0x52ec, 4), (register, 0x526c, 4)` | Integer addition |
| 1582 | `0x3acd04` | **INT_ADD** | `(register, 0x5220, 4)` | `(register, 0x52a0, 4), (register, 0x5220, 4)` | Integer addition |
| 1583 | `0x3acd04` | **INT_ADD** | `(register, 0x5224, 4)` | `(register, 0x52a4, 4), (register, 0x5224, 4)` | Integer addition |
| 1584 | `0x3acd04` | **INT_ADD** | `(register, 0x5228, 4)` | `(register, 0x52a8, 4), (register, 0x5228, 4)` | Integer addition |
| 1585 | `0x3acd04` | **INT_ADD** | `(register, 0x522c, 4)` | `(register, 0x52ac, 4), (register, 0x522c, 4)` | Integer addition |
| 1586 | `0x3acd08` | **CALLOTHER** | `(register, 0x5240, 4)` | `(const, 0x0, 4), (register, 0x5240, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1587 | `0x3acd08` | **CALLOTHER** | `(register, 0x5244, 4)` | `(const, 0x0, 4), (register, 0x5244, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1588 | `0x3acd08` | **CALLOTHER** | `(register, 0x5248, 4)` | `(const, 0x0, 4), (register, 0x5248, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1589 | `0x3acd08` | **CALLOTHER** | `(register, 0x524c, 4)` | `(const, 0x0, 4), (register, 0x524c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1590 | `0x3acd0c` | **CALLOTHER** | `(register, 0x50e0, 4)` | `(const, 0x0, 4), (register, 0x50e0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1591 | `0x3acd0c` | **CALLOTHER** | `(register, 0x50e4, 4)` | `(const, 0x0, 4), (register, 0x50e4, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1592 | `0x3acd0c` | **CALLOTHER** | `(unique, 0x10000ae9, 4)` | `(const, 0x0, 4), (unique, 0x10000ae5, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1593 | `0x3acd0c` | **CALLOTHER** | `(unique, 0x10000af9, 4)` | `(const, 0x0, 4), (unique, 0x10000af5, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1594 | `0x3acd10` | **INT_SLESS** | `(unique, 0xe3200, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Signed integer less-than (<) |
| 1595 | `0x3acd10` | **INT_2COMP** | `(register, 0x5280, 1)` | `(unique, 0xe3200, 1)` | Two's complement negation (unary minus) |
| 1596 | `0x3acd10` | **INT_SLESS** | `(unique, 0xe3500, 1)` | `(register, 0x50a4, 4), (register, 0x5064, 4)` | Signed integer less-than (<) |
| 1597 | `0x3acd10` | **INT_2COMP** | `(register, 0x5284, 1)` | `(unique, 0xe3500, 1)` | Two's complement negation (unary minus) |
| 1598 | `0x3acd10` | **INT_SLESS** | `(unique, 0xe3800, 1)` | `(register, 0x50a8, 4), (register, 0x5068, 4)` | Signed integer less-than (<) |
| 1599 | `0x3acd10` | **INT_2COMP** | `(register, 0x5288, 1)` | `(unique, 0xe3800, 1)` | Two's complement negation (unary minus) |
| 1600 | `0x3acd10` | **INT_SLESS** | `(unique, 0xe3b00, 1)` | `(register, 0x50ac, 4), (register, 0x506c, 4)` | Signed integer less-than (<) |
| 1601 | `0x3acd10` | **INT_2COMP** | `(register, 0x528c, 1)` | `(unique, 0xe3b00, 1)` | Two's complement negation (unary minus) |
| 1602 | `0x3acd14` | **INT_SLESS** | `(unique, 0xe3200, 1)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Signed integer less-than (<) |
| 1603 | `0x3acd14` | **INT_2COMP** | `(register, 0x52c0, 1)` | `(unique, 0xe3200, 1)` | Two's complement negation (unary minus) |
| 1604 | `0x3acd14` | **INT_SLESS** | `(unique, 0xe3500, 1)` | `(register, 0x50c4, 4), (register, 0x5084, 4)` | Signed integer less-than (<) |
| 1605 | `0x3acd14` | **INT_2COMP** | `(register, 0x52c4, 1)` | `(unique, 0xe3500, 1)` | Two's complement negation (unary minus) |
| 1606 | `0x3acd14` | **INT_SLESS** | `(unique, 0xe3800, 1)` | `(register, 0x50c8, 4), (register, 0x5088, 4)` | Signed integer less-than (<) |
| 1607 | `0x3acd14` | **INT_2COMP** | `(register, 0x52c8, 1)` | `(unique, 0xe3800, 1)` | Two's complement negation (unary minus) |
| 1608 | `0x3acd14` | **INT_SLESS** | `(unique, 0xe3b00, 1)` | `(register, 0x50cc, 4), (register, 0x508c, 4)` | Signed integer less-than (<) |
| 1609 | `0x3acd14` | **INT_2COMP** | `(register, 0x52cc, 1)` | `(unique, 0xe3b00, 1)` | Two's complement negation (unary minus) |
| 1610 | `0x3acd18` | **CALLOTHER** | `(register, 0x5220, 4)` | `(const, 0x0, 4), (register, 0x5220, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1611 | `0x3acd18` | **CALLOTHER** | `(register, 0x5224, 4)` | `(const, 0x0, 4), (register, 0x5224, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1612 | `0x3acd18` | **CALLOTHER** | `(register, 0x5228, 4)` | `(const, 0x0, 4), (register, 0x5228, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1613 | `0x3acd18` | **CALLOTHER** | `(register, 0x522c, 4)` | `(const, 0x0, 4), (register, 0x522c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1614 | `0x3acd1c` | **CALLOTHER** | `(register, 0x5260, 4)` | `(const, 0x0, 4), (register, 0x5260, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1615 | `0x3acd1c` | **CALLOTHER** | `(register, 0x5264, 4)` | `(const, 0x0, 4), (register, 0x5264, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1616 | `0x3acd1c` | **CALLOTHER** | `(register, 0x5268, 4)` | `(const, 0x0, 4), (register, 0x5268, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1617 | `0x3acd1c` | **CALLOTHER** | `(register, 0x526c, 4)` | `(const, 0x0, 4), (register, 0x526c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1618 | `0x3acd20` | **INT_SLESS** | `(unique, 0xe3200, 1)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Signed integer less-than (<) |
| 1619 | `0x3acd20` | **INT_2COMP** | `(register, 0x5060, 1)` | `(unique, 0xe3200, 1)` | Two's complement negation (unary minus) |
| 1620 | `0x3acd20` | **INT_SLESS** | `(unique, 0xe3500, 1)` | `(register, 0x50e4, 4), (register, 0x5064, 4)` | Signed integer less-than (<) |
| 1621 | `0x3acd20` | **INT_2COMP** | `(register, 0x5064, 1)` | `(unique, 0xe3500, 1)` | Two's complement negation (unary minus) |
| 1622 | `0x3acd20` | **INT_SLESS** | `(unique, 0xe3800, 1)` | `(unique, 0x10000ae9, 4), (register, 0x5068, 4)` | Signed integer less-than (<) |
| 1623 | `0x3acd20` | **INT_2COMP** | `(register, 0x5068, 1)` | `(unique, 0xe3800, 1)` | Two's complement negation (unary minus) |
| 1624 | `0x3acd20` | **INT_SLESS** | `(unique, 0xe3b00, 1)` | `(unique, 0x10000af9, 4), (register, 0x506c, 4)` | Signed integer less-than (<) |
| 1625 | `0x3acd20` | **INT_2COMP** | `(register, 0x506c, 1)` | `(unique, 0xe3b00, 1)` | Two's complement negation (unary minus) |
| 1626 | `0x3acd24` | **INT_SLESS** | `(unique, 0xe3200, 1)` | `(register, 0x5240, 4), (register, 0x5080, 4)` | Signed integer less-than (<) |
| 1627 | `0x3acd24` | **INT_2COMP** | `(register, 0x5080, 1)` | `(unique, 0xe3200, 1)` | Two's complement negation (unary minus) |
| 1628 | `0x3acd24` | **INT_SLESS** | `(unique, 0xe3500, 1)` | `(register, 0x5244, 4), (register, 0x5084, 4)` | Signed integer less-than (<) |
| 1629 | `0x3acd24` | **INT_2COMP** | `(register, 0x5084, 1)` | `(unique, 0xe3500, 1)` | Two's complement negation (unary minus) |
| 1630 | `0x3acd24` | **INT_SLESS** | `(unique, 0xe3800, 1)` | `(register, 0x5248, 4), (register, 0x5088, 4)` | Signed integer less-than (<) |
| 1631 | `0x3acd24` | **INT_2COMP** | `(register, 0x5088, 1)` | `(unique, 0xe3800, 1)` | Two's complement negation (unary minus) |
| 1632 | `0x3acd24` | **INT_SLESS** | `(unique, 0xe3b00, 1)` | `(register, 0x524c, 4), (register, 0x508c, 4)` | Signed integer less-than (<) |
| 1633 | `0x3acd24` | **INT_2COMP** | `(register, 0x508c, 1)` | `(unique, 0xe3b00, 1)` | Two's complement negation (unary minus) |
| 1634 | `0x3acd28` | **INT_SLESS** | `(unique, 0xe3200, 1)` | `(register, 0x5200, 4), (register, 0x5340, 4)` | Signed integer less-than (<) |
| 1635 | `0x3acd28` | **INT_2COMP** | `(register, 0x52a0, 1)` | `(unique, 0xe3200, 1)` | Two's complement negation (unary minus) |
| 1636 | `0x3acd28` | **INT_SLESS** | `(unique, 0xe3500, 1)` | `(register, 0x5204, 4), (register, 0x5344, 4)` | Signed integer less-than (<) |
| 1637 | `0x3acd28` | **INT_2COMP** | `(register, 0x52a4, 1)` | `(unique, 0xe3500, 1)` | Two's complement negation (unary minus) |
| 1638 | `0x3acd28` | **INT_SLESS** | `(unique, 0xe3800, 1)` | `(unique, 0x10000b35, 4), (register, 0x5348, 4)` | Signed integer less-than (<) |
| 1639 | `0x3acd28` | **INT_2COMP** | `(register, 0x52a8, 1)` | `(unique, 0xe3800, 1)` | Two's complement negation (unary minus) |
| 1640 | `0x3acd28` | **INT_SLESS** | `(unique, 0xe3b00, 1)` | `(unique, 0x10000b3d, 4), (register, 0x534c, 4)` | Signed integer less-than (<) |
| 1641 | `0x3acd28` | **INT_2COMP** | `(register, 0x52ac, 1)` | `(unique, 0xe3b00, 1)` | Two's complement negation (unary minus) |
| 1642 | `0x3acd2c` | **INT_SLESS** | `(unique, 0xe3200, 1)` | `(register, 0x5360, 4), (register, 0x5320, 4)` | Signed integer less-than (<) |
| 1643 | `0x3acd2c` | **INT_2COMP** | `(register, 0x52e0, 1)` | `(unique, 0xe3200, 1)` | Two's complement negation (unary minus) |
| 1644 | `0x3acd2c` | **INT_SLESS** | `(unique, 0xe3500, 1)` | `(register, 0x5364, 4), (register, 0x5324, 4)` | Signed integer less-than (<) |
| 1645 | `0x3acd2c` | **INT_2COMP** | `(register, 0x52e4, 1)` | `(unique, 0xe3500, 1)` | Two's complement negation (unary minus) |
| 1646 | `0x3acd2c` | **INT_SLESS** | `(unique, 0xe3800, 1)` | `(register, 0x5368, 4), (register, 0x5328, 4)` | Signed integer less-than (<) |
| 1647 | `0x3acd2c` | **INT_2COMP** | `(register, 0x52e8, 1)` | `(unique, 0xe3800, 1)` | Two's complement negation (unary minus) |
| 1648 | `0x3acd2c` | **INT_SLESS** | `(unique, 0xe3b00, 1)` | `(register, 0x536c, 4), (register, 0x532c, 4)` | Signed integer less-than (<) |
| 1649 | `0x3acd2c` | **INT_2COMP** | `(register, 0x52ec, 1)` | `(unique, 0xe3b00, 1)` | Two's complement negation (unary minus) |
| 1650 | `0x3acd30` | **INT_SLESS** | `(unique, 0xe3200, 1)` | `(register, 0x5260, 4), (register, 0x5340, 4)` | Signed integer less-than (<) |
| 1651 | `0x3acd30` | **INT_2COMP** | `(register, 0x5300, 1)` | `(unique, 0xe3200, 1)` | Two's complement negation (unary minus) |
| 1652 | `0x3acd30` | **INT_SLESS** | `(unique, 0xe3500, 1)` | `(register, 0x5264, 4), (register, 0x5344, 4)` | Signed integer less-than (<) |
| 1653 | `0x3acd30` | **INT_2COMP** | `(register, 0x5304, 1)` | `(unique, 0xe3500, 1)` | Two's complement negation (unary minus) |
| 1654 | `0x3acd30` | **INT_SLESS** | `(unique, 0xe3800, 1)` | `(register, 0x5268, 4), (register, 0x5348, 4)` | Signed integer less-than (<) |
| 1655 | `0x3acd30` | **INT_2COMP** | `(register, 0x5308, 1)` | `(unique, 0xe3800, 1)` | Two's complement negation (unary minus) |
| 1656 | `0x3acd30` | **INT_SLESS** | `(unique, 0xe3b00, 1)` | `(register, 0x526c, 4), (register, 0x534c, 4)` | Signed integer less-than (<) |
| 1657 | `0x3acd30` | **INT_2COMP** | `(register, 0x530c, 1)` | `(unique, 0xe3b00, 1)` | Two's complement negation (unary minus) |
| 1658 | `0x3acd34` | **INT_SLESS** | `(unique, 0xe3200, 1)` | `(register, 0x5220, 4), (register, 0x5320, 4)` | Signed integer less-than (<) |
| 1659 | `0x3acd34` | **INT_2COMP** | `(register, 0x5320, 1)` | `(unique, 0xe3200, 1)` | Two's complement negation (unary minus) |
| 1660 | `0x3acd34` | **INT_SLESS** | `(unique, 0xe3500, 1)` | `(register, 0x5224, 4), (register, 0x5324, 4)` | Signed integer less-than (<) |
| 1661 | `0x3acd34` | **INT_2COMP** | `(register, 0x5324, 1)` | `(unique, 0xe3500, 1)` | Two's complement negation (unary minus) |
| 1662 | `0x3acd34` | **INT_SLESS** | `(unique, 0xe3800, 1)` | `(register, 0x5228, 4), (register, 0x5328, 4)` | Signed integer less-than (<) |
| 1663 | `0x3acd34` | **INT_2COMP** | `(register, 0x5328, 1)` | `(unique, 0xe3800, 1)` | Two's complement negation (unary minus) |
| 1664 | `0x3acd34` | **INT_SLESS** | `(unique, 0xe3b00, 1)` | `(register, 0x522c, 4), (register, 0x532c, 4)` | Signed integer less-than (<) |
| 1665 | `0x3acd34` | **INT_2COMP** | `(register, 0x532c, 1)` | `(unique, 0xe3b00, 1)` | Two's complement negation (unary minus) |
| 1666 | `0x3acd38` | **INT_OR** | `(register, 0x5080, 1)` | `(register, 0x52c0, 1), (register, 0x5080, 1)` | Bitwise OR |
| 1667 | `0x3acd38` | **INT_OR** | `(register, 0x5084, 1)` | `(register, 0x52c4, 1), (register, 0x5084, 1)` | Bitwise OR |
| 1668 | `0x3acd38` | **INT_OR** | `(register, 0x5088, 1)` | `(register, 0x52c8, 1), (register, 0x5088, 1)` | Bitwise OR |
| 1669 | `0x3acd38` | **INT_OR** | `(register, 0x508c, 1)` | `(register, 0x52cc, 1), (register, 0x508c, 1)` | Bitwise OR |
| 1670 | `0x3acd3c` | **INT_OR** | `(register, 0x5060, 1)` | `(register, 0x5280, 1), (register, 0x5060, 1)` | Bitwise OR |
| 1671 | `0x3acd3c` | **INT_OR** | `(register, 0x5064, 1)` | `(register, 0x5284, 1), (register, 0x5064, 1)` | Bitwise OR |
| 1672 | `0x3acd3c` | **INT_OR** | `(register, 0x5068, 1)` | `(register, 0x5288, 1), (register, 0x5068, 1)` | Bitwise OR |
| 1673 | `0x3acd3c` | **INT_OR** | `(register, 0x506c, 1)` | `(register, 0x528c, 1), (register, 0x506c, 1)` | Bitwise OR |
| 1674 | `0x3acd40` | **INT_SLESSEQUAL** | `(unique, 0xd2900, 1)` | `(register, 0x50c0, 4), (register, 0x5240, 4)` | Signed integer less-than-or-equal (<=) |
| 1675 | `0x3acd40` | **INT_2COMP** | `(register, 0x50c0, 1)` | `(unique, 0xd2900, 1)` | Two's complement negation (unary minus) |
| 1676 | `0x3acd40` | **INT_SLESSEQUAL** | `(unique, 0xd2c00, 1)` | `(register, 0x50c4, 4), (register, 0x5244, 4)` | Signed integer less-than-or-equal (<=) |
| 1677 | `0x3acd40` | **INT_2COMP** | `(register, 0x50c2, 1)` | `(unique, 0xd2c00, 1)` | Two's complement negation (unary minus) |
| 1678 | `0x3acd40` | **INT_SLESSEQUAL** | `(unique, 0xd2f00, 1)` | `(register, 0x50c8, 4), (register, 0x5248, 4)` | Signed integer less-than-or-equal (<=) |
| 1679 | `0x3acd40` | **INT_2COMP** | `(register, 0x50c4, 1)` | `(unique, 0xd2f00, 1)` | Two's complement negation (unary minus) |
| 1680 | `0x3acd40` | **INT_SLESSEQUAL** | `(unique, 0xd3200, 1)` | `(register, 0x50cc, 4), (register, 0x524c, 4)` | Signed integer less-than-or-equal (<=) |
| 1681 | `0x3acd40` | **INT_2COMP** | `(register, 0x50c6, 1)` | `(unique, 0xd3200, 1)` | Two's complement negation (unary minus) |
| 1682 | `0x3acd44` | **INT_SLESSEQUAL** | `(unique, 0xd2900, 1)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Signed integer less-than-or-equal (<=) |
| 1683 | `0x3acd44` | **INT_SLESSEQUAL** | `(unique, 0xd2c00, 1)` | `(register, 0x50a4, 4), (register, 0x50e4, 4)` | Signed integer less-than-or-equal (<=) |
| 1684 | `0x3acd44` | **INT_SLESSEQUAL** | `(unique, 0xd2f00, 1)` | `(register, 0x50a8, 4), (unique, 0x10000ae9, 4)` | Signed integer less-than-or-equal (<=) |
| 1685 | `0x3acd44` | **INT_2COMP** | `(register, 0x50a4, 1)` | `(unique, 0xd2f00, 1)` | Two's complement negation (unary minus) |
| 1686 | `0x3acd44` | **INT_SLESSEQUAL** | `(unique, 0xd3200, 1)` | `(register, 0x50ac, 4), (unique, 0x10000af9, 4)` | Signed integer less-than-or-equal (<=) |
| 1687 | `0x3acd44` | **INT_2COMP** | `(register, 0x50a6, 1)` | `(unique, 0xd3200, 1)` | Two's complement negation (unary minus) |
| 1688 | `0x3acd44` | **INT_2COMP** | `(register, 0x50a4, 1)` | `(unique, 0xd2c00, 1)` | Two's complement negation (unary minus) |
| 1689 | `0x3acd44` | **INT_2COMP** | `(unique, 0x10000fa3, 1)` | `(unique, 0xd2900, 1)` | Two's complement negation (unary minus) |
| 1690 | `0x3acd48` | **INT_OR** | `(register, 0x50e0, 1)` | `(register, 0x52e0, 1), (register, 0x5320, 1)` | Bitwise OR |
| 1691 | `0x3acd48` | **INT_OR** | `(register, 0x50e4, 1)` | `(register, 0x52e4, 1), (register, 0x5324, 1)` | Bitwise OR |
| 1692 | `0x3acd48` | **INT_OR** | `(register, 0x50e8, 1)` | `(register, 0x52e8, 1), (register, 0x5328, 1)` | Bitwise OR |
| 1693 | `0x3acd48` | **INT_OR** | `(register, 0x50ec, 1)` | `(register, 0x52ec, 1), (register, 0x532c, 1)` | Bitwise OR |
| 1694 | `0x3acd4c` | **INT_OR** | `(register, 0x5240, 1)` | `(register, 0x52a0, 1), (register, 0x5300, 1)` | Bitwise OR |
| 1695 | `0x3acd4c` | **INT_OR** | `(register, 0x5244, 1)` | `(register, 0x52a4, 1), (register, 0x5304, 1)` | Bitwise OR |
| 1696 | `0x3acd4c` | **INT_OR** | `(register, 0x5248, 1)` | `(register, 0x52a8, 1), (register, 0x5308, 1)` | Bitwise OR |
| 1697 | `0x3acd4c` | **INT_OR** | `(register, 0x524c, 1)` | `(register, 0x52ac, 1), (register, 0x530c, 1)` | Bitwise OR |
| 1698 | `0x3acd60` | **INT_SLESSEQUAL** | `(unique, 0xd2900, 1)` | `(register, 0x5360, 4), (register, 0x5220, 4)` | Signed integer less-than-or-equal (<=) |
| 1699 | `0x3acd60` | **INT_2COMP** | `(register, 0x50c8, 1)` | `(unique, 0xd2900, 1)` | Two's complement negation (unary minus) |
| 1700 | `0x3acd60` | **INT_SLESSEQUAL** | `(unique, 0xd2c00, 1)` | `(register, 0x5364, 4), (register, 0x5224, 4)` | Signed integer less-than-or-equal (<=) |
| 1701 | `0x3acd60` | **INT_2COMP** | `(register, 0x50ca, 1)` | `(unique, 0xd2c00, 1)` | Two's complement negation (unary minus) |
| 1702 | `0x3acd60` | **INT_SLESSEQUAL** | `(unique, 0xd2f00, 1)` | `(register, 0x5368, 4), (register, 0x5228, 4)` | Signed integer less-than-or-equal (<=) |
| 1703 | `0x3acd60` | **INT_2COMP** | `(register, 0x50cc, 1)` | `(unique, 0xd2f00, 1)` | Two's complement negation (unary minus) |
| 1704 | `0x3acd60` | **INT_SLESSEQUAL** | `(unique, 0xd3200, 1)` | `(register, 0x536c, 4), (register, 0x522c, 4)` | Signed integer less-than-or-equal (<=) |
| 1705 | `0x3acd60` | **INT_2COMP** | `(register, 0x50ce, 1)` | `(unique, 0xd3200, 1)` | Two's complement negation (unary minus) |
| 1706 | `0x3acd64` | **INT_SLESSEQUAL** | `(unique, 0xd2900, 1)` | `(register, 0x5200, 4), (register, 0x5260, 4)` | Signed integer less-than-or-equal (<=) |
| 1707 | `0x3acd64` | **INT_2COMP** | `(register, 0x50a8, 1)` | `(unique, 0xd2900, 1)` | Two's complement negation (unary minus) |
| 1708 | `0x3acd64` | **INT_SLESSEQUAL** | `(unique, 0xd2c00, 1)` | `(register, 0x5204, 4), (register, 0x5264, 4)` | Signed integer less-than-or-equal (<=) |
| 1709 | `0x3acd64` | **INT_2COMP** | `(register, 0x50aa, 1)` | `(unique, 0xd2c00, 1)` | Two's complement negation (unary minus) |
| 1710 | `0x3acd64` | **INT_SLESSEQUAL** | `(unique, 0xd2f00, 1)` | `(unique, 0x10000b35, 4), (register, 0x5268, 4)` | Signed integer less-than-or-equal (<=) |
| 1711 | `0x3acd64` | **INT_2COMP** | `(register, 0x50ac, 1)` | `(unique, 0xd2f00, 1)` | Two's complement negation (unary minus) |
| 1712 | `0x3acd64` | **INT_SLESSEQUAL** | `(unique, 0xd3200, 1)` | `(unique, 0x10000b3d, 4), (register, 0x526c, 4)` | Signed integer less-than-or-equal (<=) |
| 1713 | `0x3acd64` | **INT_2COMP** | `(register, 0x50ae, 1)` | `(unique, 0xd3200, 1)` | Two's complement negation (unary minus) |
| 1714 | `0x3acd88` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1715 | `0x3acd88` | **LOAD** | `(register, 0x50a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10003566, 8)` | Load value from memory address |
| 1716 | `0x3acd88` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000356e, 8)` | Load value from memory address |
| 1717 | `0x3acd88` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1718 | `0x3acd88` | **CAST** | `(unique, 0x10003566, 8)` | `(unique, 0x1000013b, 8)` | Type cast without changing bit representation |
| 1719 | `0x3acd88` | **CAST** | `(unique, 0x1000356e, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 1720 | `0x3acd8c` | **INT_XOR** | `(unique, 0x1000144c, 1)` | `(unique, 0x100016f6, 1), (unique, 0x1000178a, 1)` | Bitwise exclusive OR |
| 1721 | `0x3acd8c` | **INT_XOR** | `(unique, 0x1000144d, 1)` | `(unique, 0x100016f7, 1), (unique, 0x1000178b, 1)` | Bitwise exclusive OR |
| 1722 | `0x3acd8c` | **INT_XOR** | `(unique, 0x1000144e, 1)` | `(unique, 0x10001700, 1), (unique, 0x10001794, 1)` | Bitwise exclusive OR |
| 1723 | `0x3acd8c` | **INT_XOR** | `(unique, 0x1000144f, 1)` | `(unique, 0x10001709, 1), (unique, 0x1000179d, 1)` | Bitwise exclusive OR |
| 1724 | `0x3acd8c` | **INT_XOR** | `(unique, 0x10001450, 1)` | `(unique, 0x10001712, 1), (unique, 0x100017a6, 1)` | Bitwise exclusive OR |
| 1725 | `0x3acd8c` | **INT_XOR** | `(unique, 0x10001451, 1)` | `(unique, 0x1000171b, 1), (unique, 0x100017af, 1)` | Bitwise exclusive OR |
| 1726 | `0x3acd8c` | **INT_XOR** | `(unique, 0x10001452, 1)` | `(unique, 0x10001724, 1), (unique, 0x100017b8, 1)` | Bitwise exclusive OR |
| 1727 | `0x3acd8c` | **INT_XOR** | `(unique, 0x10001453, 1)` | `(unique, 0x1000172d, 1), (unique, 0x100017c1, 1)` | Bitwise exclusive OR |
| 1728 | `0x3acd8c` | **INT_XOR** | `(unique, 0x10001454, 1)` | `(unique, 0x10001736, 1), (unique, 0x100017ca, 1)` | Bitwise exclusive OR |
| 1729 | `0x3acd8c` | **INT_XOR** | `(unique, 0x10001455, 1)` | `(register, 0x5029, 1), (register, 0x5009, 1)` | Bitwise exclusive OR |
| 1730 | `0x3acd8c` | **INT_XOR** | `(unique, 0x10001456, 1)` | `(register, 0x502a, 1), (register, 0x500a, 1)` | Bitwise exclusive OR |
| 1731 | `0x3acd8c` | **INT_XOR** | `(unique, 0x10001457, 1)` | `(register, 0x502b, 1), (register, 0x500b, 1)` | Bitwise exclusive OR |
| 1732 | `0x3acd8c` | **INT_XOR** | `(unique, 0x10001458, 1)` | `(register, 0x502c, 1), (register, 0x500c, 1)` | Bitwise exclusive OR |
| 1733 | `0x3acd8c` | **INT_XOR** | `(unique, 0x10001459, 1)` | `(register, 0x502d, 1), (register, 0x500d, 1)` | Bitwise exclusive OR |
| 1734 | `0x3acd8c` | **INT_XOR** | `(unique, 0x1000145a, 1)` | `(register, 0x502e, 1), (register, 0x500e, 1)` | Bitwise exclusive OR |
| 1735 | `0x3acd8c` | **INT_XOR** | `(unique, 0x1000145b, 1)` | `(register, 0x502f, 1), (register, 0x500f, 1)` | Bitwise exclusive OR |
| 1736 | `0x3acd8c` | **INT_AND** | `(unique, 0x1000145c, 1)` | `(unique, 0x1000144c, 1), (unique, 0x10000fa3, 1)` | Bitwise AND |
| 1737 | `0x3acd8c` | **INT_AND** | `(unique, 0x1000145d, 1)` | `(unique, 0x1000144d, 1), (register, 0x50a4, 1)` | Bitwise AND |
| 1738 | `0x3acd8c` | **INT_AND** | `(unique, 0x1000145e, 1)` | `(unique, 0x1000144e, 1), (register, 0x50a4, 1)` | Bitwise AND |
| 1739 | `0x3acd8c` | **INT_AND** | `(unique, 0x1000145f, 1)` | `(unique, 0x1000144f, 1), (register, 0x50a6, 1)` | Bitwise AND |
| 1740 | `0x3acd8c` | **INT_AND** | `(unique, 0x10001460, 1)` | `(unique, 0x10001450, 1), (register, 0x50a8, 1)` | Bitwise AND |
| 1741 | `0x3acd8c` | **INT_AND** | `(unique, 0x10001461, 1)` | `(unique, 0x10001451, 1), (register, 0x50aa, 1)` | Bitwise AND |
| 1742 | `0x3acd8c` | **INT_AND** | `(unique, 0x10001462, 1)` | `(unique, 0x10001452, 1), (register, 0x50ac, 1)` | Bitwise AND |
| 1743 | `0x3acd8c` | **INT_AND** | `(unique, 0x10001463, 1)` | `(unique, 0x10001453, 1), (register, 0x50ae, 1)` | Bitwise AND |
| 1744 | `0x3acd8c` | **INT_AND** | `(unique, 0x10001464, 1)` | `(unique, 0x10001454, 1), (register, 0x50c0, 1)` | Bitwise AND |
| 1745 | `0x3acd8c` | **INT_AND** | `(unique, 0x10001465, 1)` | `(unique, 0x10001455, 1), (register, 0x50c2, 1)` | Bitwise AND |
| 1746 | `0x3acd8c` | **INT_AND** | `(unique, 0x10001466, 1)` | `(unique, 0x10001456, 1), (register, 0x50c4, 1)` | Bitwise AND |
| 1747 | `0x3acd8c` | **INT_AND** | `(unique, 0x10001467, 1)` | `(unique, 0x10001457, 1), (register, 0x50c6, 1)` | Bitwise AND |
| 1748 | `0x3acd8c` | **INT_AND** | `(unique, 0x10001468, 1)` | `(unique, 0x10001458, 1), (register, 0x50c8, 1)` | Bitwise AND |
| 1749 | `0x3acd8c` | **INT_AND** | `(unique, 0x10001469, 1)` | `(unique, 0x10001459, 1), (register, 0x50ca, 1)` | Bitwise AND |
| 1750 | `0x3acd8c` | **INT_AND** | `(unique, 0x1000146a, 1)` | `(unique, 0x1000145a, 1), (register, 0x50cc, 1)` | Bitwise AND |
| 1751 | `0x3acd8c` | **INT_AND** | `(unique, 0x1000146b, 1)` | `(unique, 0x1000145b, 1), (register, 0x50ce, 1)` | Bitwise AND |
| 1752 | `0x3acd8c` | **INT_XOR** | `(register, 0x5080, 1)` | `(unique, 0x1000162f, 1), (unique, 0x1000145c, 1)` | Bitwise exclusive OR |
| 1753 | `0x3acd8c` | **INT_XOR** | `(register, 0x5081, 1)` | `(unique, 0x10001630, 1), (unique, 0x1000145d, 1)` | Bitwise exclusive OR |
| 1754 | `0x3acd8c` | **INT_XOR** | `(register, 0x5082, 1)` | `(unique, 0x10001639, 1), (unique, 0x1000145e, 1)` | Bitwise exclusive OR |
| 1755 | `0x3acd8c` | **INT_XOR** | `(register, 0x5083, 1)` | `(unique, 0x10001642, 1), (unique, 0x1000145f, 1)` | Bitwise exclusive OR |
| 1756 | `0x3acd8c` | **INT_XOR** | `(register, 0x5084, 1)` | `(unique, 0x1000164b, 1), (unique, 0x10001460, 1)` | Bitwise exclusive OR |
| 1757 | `0x3acd8c` | **INT_XOR** | `(register, 0x5085, 1)` | `(unique, 0x10001654, 1), (unique, 0x10001461, 1)` | Bitwise exclusive OR |
| 1758 | `0x3acd8c` | **INT_XOR** | `(register, 0x5086, 1)` | `(unique, 0x1000165d, 1), (unique, 0x10001462, 1)` | Bitwise exclusive OR |
| 1759 | `0x3acd8c` | **INT_XOR** | `(register, 0x5087, 1)` | `(unique, 0x10001666, 1), (unique, 0x10001463, 1)` | Bitwise exclusive OR |
| 1760 | `0x3acd8c` | **INT_XOR** | `(register, 0x5088, 1)` | `(unique, 0x1000166f, 1), (unique, 0x10001464, 1)` | Bitwise exclusive OR |
| 1761 | `0x3acd8c` | **INT_XOR** | `(register, 0x5089, 1)` | `(register, 0x5029, 1), (unique, 0x10001465, 1)` | Bitwise exclusive OR |
| 1762 | `0x3acd8c` | **INT_XOR** | `(register, 0x508a, 1)` | `(register, 0x502a, 1), (unique, 0x10001466, 1)` | Bitwise exclusive OR |
| 1763 | `0x3acd8c` | **INT_XOR** | `(register, 0x508b, 1)` | `(register, 0x502b, 1), (unique, 0x10001467, 1)` | Bitwise exclusive OR |
| 1764 | `0x3acd8c` | **INT_XOR** | `(register, 0x508c, 1)` | `(register, 0x502c, 1), (unique, 0x10001468, 1)` | Bitwise exclusive OR |
| 1765 | `0x3acd8c` | **INT_XOR** | `(register, 0x508d, 1)` | `(register, 0x502d, 1), (unique, 0x10001469, 1)` | Bitwise exclusive OR |
| 1766 | `0x3acd8c` | **INT_XOR** | `(register, 0x508e, 1)` | `(register, 0x502e, 1), (unique, 0x1000146a, 1)` | Bitwise exclusive OR |
| 1767 | `0x3acd8c` | **INT_XOR** | `(register, 0x508f, 1)` | `(register, 0x502f, 1), (unique, 0x1000146b, 1)` | Bitwise exclusive OR |
| 1768 | `0x3acd90` | **INT_XOR** | `(unique, 0x1000146c, 1)` | `(unique, 0x1000158b, 1), (register, 0x5080, 1)` | Bitwise exclusive OR |
| 1769 | `0x3acd90` | **INT_XOR** | `(unique, 0x1000146d, 1)` | `(unique, 0x1000158c, 1), (register, 0x5081, 1)` | Bitwise exclusive OR |
| 1770 | `0x3acd90` | **INT_XOR** | `(unique, 0x1000146e, 1)` | `(unique, 0x10001595, 1), (register, 0x5082, 1)` | Bitwise exclusive OR |
| 1771 | `0x3acd90` | **INT_XOR** | `(unique, 0x1000146f, 1)` | `(unique, 0x1000159e, 1), (register, 0x5083, 1)` | Bitwise exclusive OR |
| 1772 | `0x3acd90` | **INT_XOR** | `(unique, 0x10001470, 1)` | `(unique, 0x100015a7, 1), (register, 0x5084, 1)` | Bitwise exclusive OR |
| 1773 | `0x3acd90` | **INT_XOR** | `(unique, 0x10001471, 1)` | `(unique, 0x100015b0, 1), (register, 0x5085, 1)` | Bitwise exclusive OR |
| 1774 | `0x3acd90` | **INT_XOR** | `(unique, 0x10001472, 1)` | `(unique, 0x100015b9, 1), (register, 0x5086, 1)` | Bitwise exclusive OR |
| 1775 | `0x3acd90` | **INT_XOR** | `(unique, 0x10001473, 1)` | `(unique, 0x100015c2, 1), (register, 0x5087, 1)` | Bitwise exclusive OR |
| 1776 | `0x3acd90` | **INT_XOR** | `(unique, 0x10001474, 1)` | `(unique, 0x100015cb, 1), (register, 0x5088, 1)` | Bitwise exclusive OR |
| 1777 | `0x3acd90` | **INT_XOR** | `(unique, 0x10001475, 1)` | `(register, 0x5049, 1), (register, 0x5089, 1)` | Bitwise exclusive OR |
| 1778 | `0x3acd90` | **INT_XOR** | `(unique, 0x10001476, 1)` | `(register, 0x504a, 1), (register, 0x508a, 1)` | Bitwise exclusive OR |
| 1779 | `0x3acd90` | **INT_XOR** | `(unique, 0x10001477, 1)` | `(register, 0x504b, 1), (register, 0x508b, 1)` | Bitwise exclusive OR |
| 1780 | `0x3acd90` | **INT_XOR** | `(unique, 0x10001478, 1)` | `(register, 0x504c, 1), (register, 0x508c, 1)` | Bitwise exclusive OR |
| 1781 | `0x3acd90` | **INT_XOR** | `(unique, 0x10001479, 1)` | `(register, 0x504d, 1), (register, 0x508d, 1)` | Bitwise exclusive OR |
| 1782 | `0x3acd90` | **INT_XOR** | `(unique, 0x1000147a, 1)` | `(register, 0x504e, 1), (register, 0x508e, 1)` | Bitwise exclusive OR |
| 1783 | `0x3acd90` | **INT_XOR** | `(unique, 0x1000147b, 1)` | `(register, 0x504f, 1), (register, 0x508f, 1)` | Bitwise exclusive OR |
| 1784 | `0x3acd90` | **INT_AND** | `(unique, 0x1000147c, 1)` | `(unique, 0x1000146c, 1), (register, 0x5060, 1)` | Bitwise AND |
| 1785 | `0x3acd90` | **INT_AND** | `(unique, 0x1000147d, 1)` | `(unique, 0x1000146d, 1), (register, 0x5064, 1)` | Bitwise AND |
| 1786 | `0x3acd90` | **INT_AND** | `(unique, 0x1000147e, 1)` | `(unique, 0x1000146e, 1), (register, 0x5068, 1)` | Bitwise AND |
| 1787 | `0x3acd90` | **INT_AND** | `(unique, 0x1000147f, 1)` | `(unique, 0x1000146f, 1), (register, 0x506c, 1)` | Bitwise AND |
| 1788 | `0x3acd90` | **INT_AND** | `(unique, 0x10001480, 1)` | `(unique, 0x10001470, 1), (register, 0x5240, 1)` | Bitwise AND |
| 1789 | `0x3acd90` | **INT_AND** | `(unique, 0x10001481, 1)` | `(unique, 0x10001471, 1), (register, 0x5244, 1)` | Bitwise AND |
| 1790 | `0x3acd90` | **INT_AND** | `(unique, 0x10001482, 1)` | `(unique, 0x10001472, 1), (register, 0x5248, 1)` | Bitwise AND |
| 1791 | `0x3acd90` | **INT_AND** | `(unique, 0x10001483, 1)` | `(unique, 0x10001473, 1), (register, 0x524c, 1)` | Bitwise AND |
| 1792 | `0x3acd90` | **INT_AND** | `(unique, 0x10001484, 1)` | `(unique, 0x10001474, 1), (register, 0x5080, 1)` | Bitwise AND |
| 1793 | `0x3acd90` | **INT_AND** | `(unique, 0x10001485, 1)` | `(unique, 0x10001475, 1), (register, 0x5084, 1)` | Bitwise AND |
| 1794 | `0x3acd90` | **INT_AND** | `(unique, 0x10001486, 1)` | `(unique, 0x10001476, 1), (register, 0x5088, 1)` | Bitwise AND |
| 1795 | `0x3acd90` | **INT_AND** | `(unique, 0x10001487, 1)` | `(unique, 0x10001477, 1), (register, 0x508c, 1)` | Bitwise AND |
| 1796 | `0x3acd90` | **INT_AND** | `(unique, 0x10001488, 1)` | `(unique, 0x10001478, 1), (register, 0x50e0, 1)` | Bitwise AND |
| 1797 | `0x3acd90` | **INT_AND** | `(unique, 0x10001489, 1)` | `(unique, 0x10001479, 1), (register, 0x50e4, 1)` | Bitwise AND |
| 1798 | `0x3acd90` | **INT_AND** | `(unique, 0x1000148a, 1)` | `(unique, 0x1000147a, 1), (register, 0x50e8, 1)` | Bitwise AND |
| 1799 | `0x3acd90` | **INT_AND** | `(unique, 0x1000148b, 1)` | `(unique, 0x1000147b, 1), (register, 0x50ec, 1)` | Bitwise AND |
| 1800 | `0x3acd90` | **INT_XOR** | `(register, 0x5060, 1)` | `(unique, 0x100014e7, 1), (unique, 0x1000147c, 1)` | Bitwise exclusive OR |
| 1801 | `0x3acd90` | **INT_XOR** | `(register, 0x5061, 1)` | `(unique, 0x100014e8, 1), (unique, 0x1000147d, 1)` | Bitwise exclusive OR |
| 1802 | `0x3acd90` | **INT_XOR** | `(register, 0x5062, 1)` | `(unique, 0x100014f1, 1), (unique, 0x1000147e, 1)` | Bitwise exclusive OR |
| 1803 | `0x3acd90` | **INT_XOR** | `(register, 0x5063, 1)` | `(unique, 0x100014fa, 1), (unique, 0x1000147f, 1)` | Bitwise exclusive OR |
| 1804 | `0x3acd90` | **INT_XOR** | `(register, 0x5064, 1)` | `(unique, 0x10001503, 1), (unique, 0x10001480, 1)` | Bitwise exclusive OR |
| 1805 | `0x3acd90` | **INT_XOR** | `(register, 0x5065, 1)` | `(unique, 0x1000150c, 1), (unique, 0x10001481, 1)` | Bitwise exclusive OR |
| 1806 | `0x3acd90` | **INT_XOR** | `(register, 0x5066, 1)` | `(unique, 0x10001515, 1), (unique, 0x10001482, 1)` | Bitwise exclusive OR |
| 1807 | `0x3acd90` | **INT_XOR** | `(register, 0x5067, 1)` | `(unique, 0x1000151e, 1), (unique, 0x10001483, 1)` | Bitwise exclusive OR |
| 1808 | `0x3acd90` | **INT_XOR** | `(register, 0x5068, 1)` | `(unique, 0x10001527, 1), (unique, 0x10001484, 1)` | Bitwise exclusive OR |
| 1809 | `0x3acd90` | **INT_XOR** | `(register, 0x5069, 1)` | `(register, 0x5049, 1), (unique, 0x10001485, 1)` | Bitwise exclusive OR |
| 1810 | `0x3acd90` | **INT_XOR** | `(register, 0x506a, 1)` | `(register, 0x504a, 1), (unique, 0x10001486, 1)` | Bitwise exclusive OR |
| 1811 | `0x3acd90` | **INT_XOR** | `(register, 0x506b, 1)` | `(register, 0x504b, 1), (unique, 0x10001487, 1)` | Bitwise exclusive OR |
| 1812 | `0x3acd90` | **INT_XOR** | `(register, 0x506c, 1)` | `(register, 0x504c, 1), (unique, 0x10001488, 1)` | Bitwise exclusive OR |
| 1813 | `0x3acd90` | **INT_XOR** | `(register, 0x506d, 1)` | `(register, 0x504d, 1), (unique, 0x10001489, 1)` | Bitwise exclusive OR |
| 1814 | `0x3acd90` | **INT_XOR** | `(register, 0x506e, 1)` | `(register, 0x504e, 1), (unique, 0x1000148a, 1)` | Bitwise exclusive OR |
| 1815 | `0x3acd90` | **INT_XOR** | `(register, 0x506f, 1)` | `(register, 0x504f, 1), (unique, 0x1000148b, 1)` | Bitwise exclusive OR |
| 1816 | `0x3acd94` | **INT_SUB** | `(register, 0x5000, 1)` | `(register, 0x50a0, 1), (register, 0x5060, 1)` | Integer subtraction |
| 1817 | `0x3acd94` | **INT_SUB** | `(register, 0x5001, 1)` | `(register, 0x50a1, 1), (register, 0x5061, 1)` | Integer subtraction |
| 1818 | `0x3acd94` | **INT_SUB** | `(register, 0x5002, 1)` | `(register, 0x50a2, 1), (register, 0x5062, 1)` | Integer subtraction |
| 1819 | `0x3acd94` | **INT_SUB** | `(register, 0x5003, 1)` | `(register, 0x50a3, 1), (register, 0x5063, 1)` | Integer subtraction |
| 1820 | `0x3acd94` | **INT_SUB** | `(register, 0x5004, 1)` | `(register, 0x50a4, 1), (register, 0x5064, 1)` | Integer subtraction |
| 1821 | `0x3acd94` | **INT_SUB** | `(register, 0x5005, 1)` | `(register, 0x50a5, 1), (register, 0x5065, 1)` | Integer subtraction |
| 1822 | `0x3acd94` | **INT_SUB** | `(register, 0x5006, 1)` | `(register, 0x50a6, 1), (register, 0x5066, 1)` | Integer subtraction |
| 1823 | `0x3acd94` | **INT_SUB** | `(register, 0x5007, 1)` | `(register, 0x50a7, 1), (register, 0x5067, 1)` | Integer subtraction |
| 1824 | `0x3acd94` | **INT_SUB** | `(register, 0x5008, 1)` | `(register, 0x50a8, 1), (register, 0x5068, 1)` | Integer subtraction |
| 1825 | `0x3acd94` | **INT_SUB** | `(register, 0x5009, 1)` | `(register, 0x50a9, 1), (register, 0x5069, 1)` | Integer subtraction |
| 1826 | `0x3acd94` | **INT_SUB** | `(register, 0x500a, 1)` | `(register, 0x50aa, 1), (register, 0x506a, 1)` | Integer subtraction |
| 1827 | `0x3acd94` | **INT_SUB** | `(register, 0x500b, 1)` | `(register, 0x50ab, 1), (register, 0x506b, 1)` | Integer subtraction |
| 1828 | `0x3acd94` | **INT_SUB** | `(register, 0x500c, 1)` | `(register, 0x50ac, 1), (register, 0x506c, 1)` | Integer subtraction |
| 1829 | `0x3acd94` | **INT_SUB** | `(register, 0x500d, 1)` | `(register, 0x50ad, 1), (register, 0x506d, 1)` | Integer subtraction |
| 1830 | `0x3acd94` | **INT_SUB** | `(register, 0x500e, 1)` | `(register, 0x50ae, 1), (register, 0x506e, 1)` | Integer subtraction |
| 1831 | `0x3acd94` | **INT_SUB** | `(register, 0x500f, 1)` | `(register, 0x50af, 1), (register, 0x506f, 1)` | Integer subtraction |
| 1832 | `0x3acd94` | **SUBPIECE** | `(register, 0x50a0, 1)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1833 | `0x3acd94` | **SUBPIECE** | `(register, 0x50a1, 1)` | `(unique, 0x100021d5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1834 | `0x3acd94` | **SUBPIECE** | `(register, 0x50a2, 1)` | `(unique, 0x100021dd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1835 | `0x3acd94` | **SUBPIECE** | `(register, 0x50a3, 1)` | `(unique, 0x100021e5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1836 | `0x3acd94` | **SUBPIECE** | `(register, 0x50a4, 1)` | `(unique, 0x100021ed, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1837 | `0x3acd94` | **SUBPIECE** | `(register, 0x50a5, 1)` | `(unique, 0x100021f5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1838 | `0x3acd94` | **SUBPIECE** | `(register, 0x50a6, 1)` | `(unique, 0x100021fd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1839 | `0x3acd94` | **SUBPIECE** | `(register, 0x50a7, 1)` | `(unique, 0x10002205, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1840 | `0x3acd94` | **SUBPIECE** | `(register, 0x50a8, 1)` | `(register, 0x50a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1841 | `0x3acd94` | **SUBPIECE** | `(register, 0x50a9, 1)` | `(unique, 0x1000220d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1842 | `0x3acd94` | **SUBPIECE** | `(register, 0x50aa, 1)` | `(unique, 0x10002215, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1843 | `0x3acd94` | **SUBPIECE** | `(register, 0x50ab, 1)` | `(unique, 0x1000221d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1844 | `0x3acd94` | **SUBPIECE** | `(register, 0x50ac, 1)` | `(unique, 0x10002225, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1845 | `0x3acd94` | **SUBPIECE** | `(register, 0x50ad, 1)` | `(unique, 0x1000222d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1846 | `0x3acd94` | **SUBPIECE** | `(register, 0x50ae, 1)` | `(unique, 0x10002235, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1847 | `0x3acd94` | **SUBPIECE** | `(register, 0x50af, 1)` | `(unique, 0x1000223d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1848 | `0x3acd94` | **INT_RIGHT** | `(unique, 0x100021d5, 8)` | `(unique, 0x10003576, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1849 | `0x3acd94` | **INT_RIGHT** | `(unique, 0x100021dd, 8)` | `(unique, 0x1000357e, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1850 | `0x3acd94` | **INT_RIGHT** | `(unique, 0x100021e5, 8)` | `(unique, 0x10003586, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1851 | `0x3acd94` | **INT_RIGHT** | `(unique, 0x100021ed, 8)` | `(unique, 0x1000358e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1852 | `0x3acd94` | **INT_RIGHT** | `(unique, 0x100021f5, 8)` | `(unique, 0x10003596, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1853 | `0x3acd94` | **INT_RIGHT** | `(unique, 0x100021fd, 8)` | `(unique, 0x1000359e, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1854 | `0x3acd94` | **INT_RIGHT** | `(unique, 0x10002205, 8)` | `(unique, 0x100035a6, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1855 | `0x3acd94` | **INT_RIGHT** | `(unique, 0x1000220d, 8)` | `(unique, 0x100035ae, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1856 | `0x3acd94` | **INT_RIGHT** | `(unique, 0x10002215, 8)` | `(unique, 0x100035b6, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1857 | `0x3acd94` | **INT_RIGHT** | `(unique, 0x1000221d, 8)` | `(unique, 0x100035be, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1858 | `0x3acd94` | **INT_RIGHT** | `(unique, 0x10002225, 8)` | `(unique, 0x100035c6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1859 | `0x3acd94` | **INT_RIGHT** | `(unique, 0x1000222d, 8)` | `(unique, 0x100035ce, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1860 | `0x3acd94` | **INT_RIGHT** | `(unique, 0x10002235, 8)` | `(unique, 0x100035d6, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1861 | `0x3acd94` | **INT_RIGHT** | `(unique, 0x1000223d, 8)` | `(unique, 0x100035de, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1862 | `0x3acd94` | **CAST** | `(unique, 0x10003576, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 1863 | `0x3acd94` | **CAST** | `(unique, 0x1000357e, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 1864 | `0x3acd94` | **CAST** | `(unique, 0x10003586, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 1865 | `0x3acd94` | **CAST** | `(unique, 0x1000358e, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 1866 | `0x3acd94` | **CAST** | `(unique, 0x10003596, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 1867 | `0x3acd94` | **CAST** | `(unique, 0x1000359e, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 1868 | `0x3acd94` | **CAST** | `(unique, 0x100035a6, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 1869 | `0x3acd94` | **CAST** | `(unique, 0x100035ae, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 1870 | `0x3acd94` | **CAST** | `(unique, 0x100035b6, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 1871 | `0x3acd94` | **CAST** | `(unique, 0x100035be, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 1872 | `0x3acd94` | **CAST** | `(unique, 0x100035c6, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 1873 | `0x3acd94` | **CAST** | `(unique, 0x100035ce, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 1874 | `0x3acd94` | **CAST** | `(unique, 0x100035d6, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 1875 | `0x3acd94` | **CAST** | `(unique, 0x100035de, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 1876 | `0x3acd98` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1877 | `0x3acd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100035e6, 8), (unique, 0x1000035d, 8)` | Store value to memory address |
| 1878 | `0x3acd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100035ee, 8), (unique, 0x100001b6, 8)` | Store value to memory address |
| 1879 | `0x3acd98` | **PTRADD** | `(unique, 0x1000005b, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1880 | `0x3acd98` | **PIECE** | `(unique, 0x100001be, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 1881 | `0x3acd98` | **PIECE** | `(unique, 0x100001c0, 3)` | `(register, 0x5002, 1), (unique, 0x100001be, 2)` | Concatenate two values into a larger one |
| 1882 | `0x3acd98` | **PIECE** | `(unique, 0x100001c3, 4)` | `(register, 0x5003, 1), (unique, 0x100001c0, 3)` | Concatenate two values into a larger one |
| 1883 | `0x3acd98` | **PIECE** | `(unique, 0x100001c7, 5)` | `(register, 0x5004, 1), (unique, 0x100001c3, 4)` | Concatenate two values into a larger one |
| 1884 | `0x3acd98` | **PIECE** | `(unique, 0x100001cc, 6)` | `(register, 0x5005, 1), (unique, 0x100001c7, 5)` | Concatenate two values into a larger one |
| 1885 | `0x3acd98` | **PIECE** | `(unique, 0x100001d2, 7)` | `(register, 0x5006, 1), (unique, 0x100001cc, 6)` | Concatenate two values into a larger one |
| 1886 | `0x3acd98` | **PIECE** | `(unique, 0x100001b6, 8)` | `(register, 0x5007, 1), (unique, 0x100001d2, 7)` | Concatenate two values into a larger one |
| 1887 | `0x3acd98` | **PIECE** | `(unique, 0x10000365, 2)` | `(register, 0x5009, 1), (register, 0x5008, 1)` | Concatenate two values into a larger one |
| 1888 | `0x3acd98` | **PIECE** | `(unique, 0x10000367, 3)` | `(register, 0x500a, 1), (unique, 0x10000365, 2)` | Concatenate two values into a larger one |
| 1889 | `0x3acd98` | **PIECE** | `(unique, 0x1000036a, 4)` | `(register, 0x500b, 1), (unique, 0x10000367, 3)` | Concatenate two values into a larger one |
| 1890 | `0x3acd98` | **PIECE** | `(unique, 0x1000036e, 5)` | `(register, 0x500c, 1), (unique, 0x1000036a, 4)` | Concatenate two values into a larger one |
| 1891 | `0x3acd98` | **PIECE** | `(unique, 0x10000373, 6)` | `(register, 0x500d, 1), (unique, 0x1000036e, 5)` | Concatenate two values into a larger one |
| 1892 | `0x3acd98` | **PIECE** | `(unique, 0x10000379, 7)` | `(register, 0x500e, 1), (unique, 0x10000373, 6)` | Concatenate two values into a larger one |
| 1893 | `0x3acd98` | **PIECE** | `(unique, 0x1000035d, 8)` | `(register, 0x500f, 1), (unique, 0x10000379, 7)` | Concatenate two values into a larger one |
| 1894 | `0x3acd98` | **CAST** | `(unique, 0x100035e6, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 1895 | `0x3acd98` | **CAST** | `(unique, 0x100035ee, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1896 | `0x3acd9c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1897 | `0x3acd9c` | **CBRANCH** | `` | `(ram, 0x3acc90, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1898 | `0x3acd9c` | **COPY** | `(unique, 0x10002810, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1899 | `0x3acd9c` | **COPY** | `(unique, 0x10002898, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 1900 | `0x3acd9c` | **COPY** | `(unique, 0x100028b8, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1901 | `0x3acd9c` | **COPY** | `(unique, 0x10002910, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 1902 | `0x3acd9c` | **COPY** | `(unique, 0x100029a8, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 1903 | `0x3acda0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 1904 | `0x3acda4` | **CBRANCH** | `` | `(ram, 0x3acdbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1905 | `0x3acda4` | **COPY** | `(unique, 0x100026c8, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1906 | `0x3acda4` | **COPY** | `(unique, 0x10002868, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1907 | `0x3acda4` | **COPY** | `(unique, 0x10002a40, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1908 | `0x3acda4` | **COPY** | `(unique, 0x10002a88, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1909 | `0x3acdbc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1910 | `0x3acdbc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100026c8, 8), (register, 0x4078, 8), (register, 0x4078, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x3acdbc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8), (register, 0x4040, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 1912 | `0x3acdbc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8), (register, 0x4050, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x3acdbc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10002868, 8), (register, 0x4068, 8), (register, 0x4068, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x3acdbc` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10002a40, 8), (register, 0x4058, 8), (register, 0x4058, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x3acdbc` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10002a88, 8), (register, 0x4080, 8), (register, 0x4080, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x3acdc0` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x1000130d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1917 | `0x3acdc4` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer subtraction |
| 1918 | `0x3acdc4` | **COPY** | `(unique, 0x10002880, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1919 | `0x3acdc4` | **COPY** | `(unique, 0x10002a30, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 1920 | `0x3acdc4` | **COPY** | `(unique, 0x10002aa8, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 1921 | `0x3acdc8` | **PTRADD** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1922 | `0x3acdc8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 1923 | `0x3acdc8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1924 | `0x3acdc8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10002880, 8), (unique, 0x10002888, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x3acdc8` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10002a30, 8), (unique, 0x10002a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1926 | `0x3acdc8` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10002aa8, 8), (unique, 0x10002ab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x3acdc8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x3acdc8` | **MULTIEQUAL** | `(unique, 0x1000130d, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x3acdcc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1930 | `0x3acdd0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 1931 | `0x3acdd4` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1932 | `0x3acdd4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 1933 | `0x3acdd8` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1934 | `0x3acddc` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4050, 4), (register, 0x4068, 4)` | Integer subtraction |
| 1935 | `0x3acddc` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 1936 | `0x3acddc` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 1937 | `0x3acddc` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 1938 | `0x3acde0` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 1939 | `0x3acde0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1940 | `0x3acde0` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10002660, 4), (unique, 0x10002664, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x3acde0` | **COPY** | `(unique, 0x10002660, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 1942 | `0x3acde0` | **COPY** | `(unique, 0x10002664, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 1943 | `0x3acde4` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4070, 4), (register, 0x4068, 4)` | Integer subtraction |
| 1944 | `0x3acde4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 1945 | `0x3acde4` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 1946 | `0x3acde8` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 1947 | `0x3acde8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1948 | `0x3acde8` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10002650, 4), (unique, 0x10002654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x3acde8` | **COPY** | `(unique, 0x10002650, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 1950 | `0x3acde8` | **COPY** | `(unique, 0x10002654, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 1951 | `0x3acdec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7b600, 4), (unique, 0x7b600, 4)` | Integer addition |
| 1952 | `0x3acdec` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 1953 | `0x3acdf0` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x23d00, 4)` | Two's complement negation (unary minus) |
| 1954 | `0x3acdf0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1955 | `0x3acdf0` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10002640, 4), (unique, 0x10002644, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x3acdf0` | **COPY** | `(unique, 0x10002640, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 1957 | `0x3acdf0` | **COPY** | `(unique, 0x10002644, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 1958 | `0x3acdf8` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(unique, 0x39c00, 4), (unique, 0x39c00, 4)` | Signed integer less-than (<) |
| 1959 | `0x3acdf8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 1960 | `0x3acdf8` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10002aea, 1), (unique, 0x10002aeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x3acdf8` | **COPY** | `(unique, 0x10002aea, 1)` | `(unique, 0x49f00, 1)` | Direct copy/assignment of a value |
| 1962 | `0x3acdf8` | **COPY** | `(unique, 0x10002aeb, 1)` | `(unique, 0x49f00, 1)` | Direct copy/assignment of a value |
| 1963 | `0x3ace04` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10001b12, 1)` | Conditional branch based on boolean condition |
| 1964 | `0x3ace04` | **INT_SLESSEQUAL** | `(unique, 0x10001390, 1)` | `(unique, 0x39c00, 4), (unique, 0x39c00, 4)` | Signed integer less-than-or-equal (<=) |
| 1965 | `0x3ace04` | **INT_SLESSEQUAL** | `(unique, 0x10001394, 1)` | `(unique, 0x39c00, 4), (unique, 0x39c00, 4)` | Signed integer less-than-or-equal (<=) |
| 1966 | `0x3ace04` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10002ae8, 1), (unique, 0x10002ae9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x3ace04` | **BOOL_AND** | `(unique, 0x10001b12, 1)` | `(unique, 0x10001390, 1), (unique, 0x10001394, 1)` | Boolean AND |
| 1968 | `0x3ace04` | **COPY** | `(unique, 0x10002ae8, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 1969 | `0x3ace04` | **COPY** | `(unique, 0x10002ae9, 1)` | `(unique, 0x49f00, 1)` | Direct copy/assignment of a value |
| 1970 | `0x3ace08` | **INT_SUB** | `(unique, 0x74800, 1)` | `(unique, 0x49f00, 1), (unique, 0x3b200, 1)` | Integer subtraction |
| 1971 | `0x3ace0c` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1972 | `0x3ace0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4088, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 1973 | `0x3ace10` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1974 | `0x3ace10` | **CBRANCH** | `` | `(ram, 0x3acdc8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1975 | `0x3ace10` | **COPY** | `(unique, 0x10002888, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1976 | `0x3ace10` | **COPY** | `(unique, 0x10002a38, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 1977 | `0x3ace10` | **COPY** | `(unique, 0x10002ab0, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 1978 | `0x3ace14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1979 | `0x3ace14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x3ace18` | **BRANCH** | `` | `(ram, 0x3ad428, 1)` | Unconditional jump to target address |
| 1981 | `0x3ace20` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1982 | `0x3ace20` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x24100, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x3ace20` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x3ace20` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10002948, 8), (unique, 0x10002950, 8), (unique, 0x10002948...` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x3ace24` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4048, 8), (register, 0x4070, 8)` | Integer subtraction |
| 1986 | `0x3ace2c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 1987 | `0x3ace2c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x3ace2c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x3ace2c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x3ace30` | **INT_ADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1991 | `0x3ace34` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 1992 | `0x3ace38` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x100, 4), (register, 0x4088, 4)` | Integer subtraction |
| 1993 | `0x3ace3c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10002b62, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 1994 | `0x3ace3c` | **CAST** | `(unique, 0x10002b62, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 1995 | `0x3ace40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1996 | `0x3ace40` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 1997 | `0x3ace40` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002688, 4), (unique, 0x1000268c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x3ace40` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 1999 | `0x3ace40` | **COPY** | `(unique, 0x10002688, 4)` | `(register, 0x4088, 4)` | Direct copy/assignment of a value |
| 2000 | `0x3ace40` | **COPY** | `(unique, 0x1000268c, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 2001 | `0x3ace44` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4088, 8)` | Integer addition |
| 2002 | `0x3ace48` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2003 | `0x3ace48` | **CBRANCH** | `` | `(ram, 0x3ace2c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2004 | `0x3ace4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 2005 | `0x3ace4c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x3ace50` | **CBRANCH** | `` | `(ram, 0x3ac714, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2007 | `0x3ace54` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2008 | `0x3ace54` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x3ace54` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x24900, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x3ace54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 2011 | `0x3ace60` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2012 | `0x3ace60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (const, 0x1, 1)` | Store value to memory address |
| 2013 | `0x3ace64` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2014 | `0x3ace68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2015 | `0x3ace68` | **CBRANCH** | `` | `(ram, 0x3acfac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2016 | `0x3ace6c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 2017 | `0x3ace70` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 2018 | `0x3ace74` | **CBRANCH** | `` | `(ram, 0x3acea0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2019 | `0x3ace78` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2020 | `0x3ace78` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1f, 4)` | Bitwise AND |
| 2021 | `0x3ace78` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 2022 | `0x3ace7c` | **INT_SUB** | `(register, 0x4090, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer subtraction |
| 2023 | `0x3ace80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2024 | `0x3ace80` | **CBRANCH** | `` | `(ram, 0x3acea4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2025 | `0x3ace84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 2026 | `0x3ace88` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2027 | `0x3ace8c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4070, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 2028 | `0x3ace90` | **CBRANCH** | `` | `(ram, 0x3ad49c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2029 | `0x3ace94` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2030 | `0x3ace98` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 2031 | `0x3ace9c` | **CBRANCH** | `` | `(ram, 0x3ad49c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2032 | `0x3acea0` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2033 | `0x3acea4` | **INT_SUB** | `(register, 0x4090, 8)` | `(register, 0x4050, 8), (register, 0x4090, 8)` | Integer subtraction |
| 2034 | `0x3acea4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x3acea4` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x3acea4` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4090, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x3acea4` | **COPY** | `(unique, 0x100028f0, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 2038 | `0x3acea4` | **COPY** | `(unique, 0x10002970, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 2039 | `0x3acea8` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2040 | `0x3acea8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 2041 | `0x3acea8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100028f0, 8), (unique, 0x100028f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x3acea8` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10002970, 8), (unique, 0x10002978, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x3acea8` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x3aceac` | **INT_ADD** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2045 | `0x3aceb0` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2046 | `0x3aceb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 2047 | `0x3aceb4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2048 | `0x3aceb4` | **CBRANCH** | `` | `(ram, 0x3acea8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2049 | `0x3aceb4` | **COPY** | `(unique, 0x100028f8, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 2050 | `0x3aceb4` | **COPY** | `(unique, 0x10002978, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 2051 | `0x3aceb8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2052 | `0x3acebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2053 | `0x3acebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 2054 | `0x3acec0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2055 | `0x3acec8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 2056 | `0x3acec8` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer subtraction |
| 2057 | `0x3acec8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2058 | `0x3acecc` | **CBRANCH** | `` | `(ram, 0x3acfb8, 1), (unique, 0x10001b19, 1)` | Conditional branch based on boolean condition |
| 2059 | `0x3acecc` | **BOOL_AND** | `(unique, 0x10001b19, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 2060 | `0x3acecc` | **COPY** | `(unique, 0x10002728, 8)` | `(unique, 0x7ba00, 8)` | Direct copy/assignment of a value |
| 2061 | `0x3acecc` | **COPY** | `(unique, 0x10002a18, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 2062 | `0x3aced0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f, 8), (register, 0x4010, 8)` | Unsigned integer less-than (<) |
| 2063 | `0x3aced0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10002728, 8), (unique, 0x10002730, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x3aced0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x3aced0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x24100, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x3aced0` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x3aced0` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10002a18, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x3aced4` | **CBRANCH** | `` | `(ram, 0x3acf7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2069 | `0x3aced8` | **INT_AND** | `(register, 0x4018, 8)` | `(register, 0x4010, 8), (const, 0xffffffffffffffe0, 8)` | Bitwise AND |
| 2070 | `0x3acedc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2071 | `0x3acedc` | **CBRANCH** | `` | `(ram, 0x3acf7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2072 | `0x3acee0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 2073 | `0x3acee4` | **INT_SUB** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (register, 0x4080, 8)` | Integer subtraction |
| 2074 | `0x3acee8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2075 | `0x3aceec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2076 | `0x3acef0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2077 | `0x3acef4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4070, 8)` | Unsigned integer less-than-or-equal (<=) |
| 2078 | `0x3acef8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2079 | `0x3acf00` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 2080 | `0x3acf08` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4070, 8)` | Unsigned integer less-than-or-equal (<=) |
| 2081 | `0x3acf14` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4078, 8)` | Unsigned integer less-than-or-equal (<=) |
| 2082 | `0x3acf1c` | **CBRANCH** | `` | `(ram, 0x3acf7c, 1), (unique, 0x10001dc1, 1)` | Conditional branch based on boolean condition |
| 2083 | `0x3acf1c` | **BOOL_OR** | `(unique, 0x10001dc1, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean OR |
| 2084 | `0x3acf24` | **CBRANCH** | `` | `(ram, 0x3acf7c, 1), (unique, 0x10001dc4, 1)` | Conditional branch based on boolean condition |
| 2085 | `0x3acf24` | **BOOL_OR** | `(unique, 0x10001dc4, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean OR |
| 2086 | `0x3acf28` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2087 | `0x3acf2c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (register, 0x4018, 8)` | Integer addition |
| 2088 | `0x3acf30` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2089 | `0x3acf34` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2090 | `0x3acf38` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2091 | `0x3acf3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2092 | `0x3acf40` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2093 | `0x3acf44` | **COPY** | `(unique, 0x10002780, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 2094 | `0x3acf48` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2095 | `0x3acf48` | **LOAD** | `(unique, 0x10000476, 8)` | `(const, 0x1b1, 4), (unique, 0x10002ba3, 8)` | Load value from memory address |
| 2096 | `0x3acf48` | **LOAD** | `(unique, 0x1000042e, 8)` | `(const, 0x1b1, 4), (unique, 0x10002be3, 8)` | Load value from memory address |
| 2097 | `0x3acf48` | **PTRADD** | `(unique, 0x10000033, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2098 | `0x3acf48` | **LOAD** | `(unique, 0x100007c8, 8)` | `(const, 0x1b1, 4), (unique, 0x10002c23, 8)` | Load value from memory address |
| 2099 | `0x3acf48` | **LOAD** | `(unique, 0x10000780, 8)` | `(const, 0x1b1, 4), (unique, 0x10002c63, 8)` | Load value from memory address |
| 2100 | `0x3acf48` | **PTRADD** | `(unique, 0x1000009b, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2101 | `0x3acf48` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x10002780, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x3acf48` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x3acf48` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x3acf48` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x3acf48` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x1000042e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2106 | `0x3acf48` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10002245, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2107 | `0x3acf48` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x1000224d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2108 | `0x3acf48` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10002255, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2109 | `0x3acf48` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x1000225d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2110 | `0x3acf48` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x10002265, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2111 | `0x3acf48` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x1000226d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2112 | `0x3acf48` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x10002275, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2113 | `0x3acf48` | **SUBPIECE** | `(register, 0x5008, 1)` | `(unique, 0x10000476, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2114 | `0x3acf48` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x1000227d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2115 | `0x3acf48` | **SUBPIECE** | `(register, 0x500a, 1)` | `(unique, 0x10002285, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2116 | `0x3acf48` | **SUBPIECE** | `(register, 0x500b, 1)` | `(unique, 0x1000228d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2117 | `0x3acf48` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x10002295, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2118 | `0x3acf48` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x1000229d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2119 | `0x3acf48` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x100022a5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2120 | `0x3acf48` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x100022ad, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2121 | `0x3acf48` | **SUBPIECE** | `(register, 0x5020, 1)` | `(unique, 0x10000780, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2122 | `0x3acf48` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x100022b5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2123 | `0x3acf48` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x100022bd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2124 | `0x3acf48` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x100022c5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2125 | `0x3acf48` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x100022cd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2126 | `0x3acf48` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x100022d5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2127 | `0x3acf48` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x100022dd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2128 | `0x3acf48` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x100022e5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2129 | `0x3acf48` | **SUBPIECE** | `(register, 0x5028, 1)` | `(unique, 0x100007c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2130 | `0x3acf48` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x100022ed, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2131 | `0x3acf48` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x100022f5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2132 | `0x3acf48` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x100022fd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2133 | `0x3acf48` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x10002305, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2134 | `0x3acf48` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x1000230d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2135 | `0x3acf48` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x10002315, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2136 | `0x3acf48` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x1000231d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2137 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x10002245, 8)` | `(unique, 0x10002beb, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2138 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x1000224d, 8)` | `(unique, 0x10002bf3, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2139 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x10002255, 8)` | `(unique, 0x10002bfb, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2140 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x1000225d, 8)` | `(unique, 0x10002c03, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2141 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x10002265, 8)` | `(unique, 0x10002c0b, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 2142 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x1000226d, 8)` | `(unique, 0x10002c13, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2143 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x10002275, 8)` | `(unique, 0x10002c1b, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 2144 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x1000227d, 8)` | `(unique, 0x10002bab, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2145 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x10002285, 8)` | `(unique, 0x10002bb3, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2146 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x1000228d, 8)` | `(unique, 0x10002bbb, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2147 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x10002295, 8)` | `(unique, 0x10002bc3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2148 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x1000229d, 8)` | `(unique, 0x10002bcb, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 2149 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x100022a5, 8)` | `(unique, 0x10002bd3, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2150 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x100022ad, 8)` | `(unique, 0x10002bdb, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 2151 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x100022b5, 8)` | `(unique, 0x10002c6b, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2152 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x100022bd, 8)` | `(unique, 0x10002c73, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2153 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x100022c5, 8)` | `(unique, 0x10002c7b, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2154 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x100022cd, 8)` | `(unique, 0x10002c83, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2155 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x100022d5, 8)` | `(unique, 0x10002c8b, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 2156 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x100022dd, 8)` | `(unique, 0x10002c93, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2157 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x100022e5, 8)` | `(unique, 0x10002c9b, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 2158 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x100022ed, 8)` | `(unique, 0x10002c2b, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2159 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x100022f5, 8)` | `(unique, 0x10002c33, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2160 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x100022fd, 8)` | `(unique, 0x10002c3b, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2161 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x10002305, 8)` | `(unique, 0x10002c43, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2162 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x1000230d, 8)` | `(unique, 0x10002c4b, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 2163 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x10002315, 8)` | `(unique, 0x10002c53, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2164 | `0x3acf48` | **INT_RIGHT** | `(unique, 0x1000231d, 8)` | `(unique, 0x10002c5b, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 2165 | `0x3acf48` | **CAST** | `(unique, 0x10002ba3, 8)` | `(unique, 0x10000033, 8)` | Type cast without changing bit representation |
| 2166 | `0x3acf48` | **CAST** | `(unique, 0x10002bab, 8)` | `(unique, 0x10000476, 8)` | Type cast without changing bit representation |
| 2167 | `0x3acf48` | **CAST** | `(unique, 0x10002bb3, 8)` | `(unique, 0x10000476, 8)` | Type cast without changing bit representation |
| 2168 | `0x3acf48` | **CAST** | `(unique, 0x10002bbb, 8)` | `(unique, 0x10000476, 8)` | Type cast without changing bit representation |
| 2169 | `0x3acf48` | **CAST** | `(unique, 0x10002bc3, 8)` | `(unique, 0x10000476, 8)` | Type cast without changing bit representation |
| 2170 | `0x3acf48` | **CAST** | `(unique, 0x10002bcb, 8)` | `(unique, 0x10000476, 8)` | Type cast without changing bit representation |
| 2171 | `0x3acf48` | **CAST** | `(unique, 0x10002bd3, 8)` | `(unique, 0x10000476, 8)` | Type cast without changing bit representation |
| 2172 | `0x3acf48` | **CAST** | `(unique, 0x10002bdb, 8)` | `(unique, 0x10000476, 8)` | Type cast without changing bit representation |
| 2173 | `0x3acf48` | **CAST** | `(unique, 0x10002be3, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2174 | `0x3acf48` | **CAST** | `(unique, 0x10002beb, 8)` | `(unique, 0x1000042e, 8)` | Type cast without changing bit representation |
| 2175 | `0x3acf48` | **CAST** | `(unique, 0x10002bf3, 8)` | `(unique, 0x1000042e, 8)` | Type cast without changing bit representation |
| 2176 | `0x3acf48` | **CAST** | `(unique, 0x10002bfb, 8)` | `(unique, 0x1000042e, 8)` | Type cast without changing bit representation |
| 2177 | `0x3acf48` | **CAST** | `(unique, 0x10002c03, 8)` | `(unique, 0x1000042e, 8)` | Type cast without changing bit representation |
| 2178 | `0x3acf48` | **CAST** | `(unique, 0x10002c0b, 8)` | `(unique, 0x1000042e, 8)` | Type cast without changing bit representation |
| 2179 | `0x3acf48` | **CAST** | `(unique, 0x10002c13, 8)` | `(unique, 0x1000042e, 8)` | Type cast without changing bit representation |
| 2180 | `0x3acf48` | **CAST** | `(unique, 0x10002c1b, 8)` | `(unique, 0x1000042e, 8)` | Type cast without changing bit representation |
| 2181 | `0x3acf48` | **CAST** | `(unique, 0x10002c23, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 2182 | `0x3acf48` | **CAST** | `(unique, 0x10002c2b, 8)` | `(unique, 0x100007c8, 8)` | Type cast without changing bit representation |
| 2183 | `0x3acf48` | **CAST** | `(unique, 0x10002c33, 8)` | `(unique, 0x100007c8, 8)` | Type cast without changing bit representation |
| 2184 | `0x3acf48` | **CAST** | `(unique, 0x10002c3b, 8)` | `(unique, 0x100007c8, 8)` | Type cast without changing bit representation |
| 2185 | `0x3acf48` | **CAST** | `(unique, 0x10002c43, 8)` | `(unique, 0x100007c8, 8)` | Type cast without changing bit representation |
| 2186 | `0x3acf48` | **CAST** | `(unique, 0x10002c4b, 8)` | `(unique, 0x100007c8, 8)` | Type cast without changing bit representation |
| 2187 | `0x3acf48` | **CAST** | `(unique, 0x10002c53, 8)` | `(unique, 0x100007c8, 8)` | Type cast without changing bit representation |
| 2188 | `0x3acf48` | **CAST** | `(unique, 0x10002c5b, 8)` | `(unique, 0x100007c8, 8)` | Type cast without changing bit representation |
| 2189 | `0x3acf48` | **CAST** | `(unique, 0x10002c63, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 2190 | `0x3acf48` | **CAST** | `(unique, 0x10002c6b, 8)` | `(unique, 0x10000780, 8)` | Type cast without changing bit representation |
| 2191 | `0x3acf48` | **CAST** | `(unique, 0x10002c73, 8)` | `(unique, 0x10000780, 8)` | Type cast without changing bit representation |
| 2192 | `0x3acf48` | **CAST** | `(unique, 0x10002c7b, 8)` | `(unique, 0x10000780, 8)` | Type cast without changing bit representation |
| 2193 | `0x3acf48` | **CAST** | `(unique, 0x10002c83, 8)` | `(unique, 0x10000780, 8)` | Type cast without changing bit representation |
| 2194 | `0x3acf48` | **CAST** | `(unique, 0x10002c8b, 8)` | `(unique, 0x10000780, 8)` | Type cast without changing bit representation |
| 2195 | `0x3acf48` | **CAST** | `(unique, 0x10002c93, 8)` | `(unique, 0x10000780, 8)` | Type cast without changing bit representation |
| 2196 | `0x3acf48` | **CAST** | `(unique, 0x10002c9b, 8)` | `(unique, 0x10000780, 8)` | Type cast without changing bit representation |
| 2197 | `0x3acf4c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2198 | `0x3acf4c` | **LOAD** | `(unique, 0x10000a2f, 8)` | `(const, 0x1b1, 4), (unique, 0x10002ca3, 8)` | Load value from memory address |
| 2199 | `0x3acf4c` | **LOAD** | `(unique, 0x100009ef, 8)` | `(const, 0x1b1, 4), (unique, 0x10002ce3, 8)` | Load value from memory address |
| 2200 | `0x3acf4c` | **PTRADD** | `(unique, 0x100000f3, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2201 | `0x3acf4c` | **SUBPIECE** | `(register, 0x5040, 1)` | `(unique, 0x100009ef, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2202 | `0x3acf4c` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x10002325, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2203 | `0x3acf4c` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x1000232d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2204 | `0x3acf4c` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x10002335, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2205 | `0x3acf4c` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x1000233d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2206 | `0x3acf4c` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x10002345, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2207 | `0x3acf4c` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x1000234d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2208 | `0x3acf4c` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x10002355, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2209 | `0x3acf4c` | **SUBPIECE** | `(register, 0x5048, 1)` | `(unique, 0x10000a2f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2210 | `0x3acf4c` | **SUBPIECE** | `(register, 0x5049, 1)` | `(unique, 0x1000235d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2211 | `0x3acf4c` | **SUBPIECE** | `(register, 0x504a, 1)` | `(unique, 0x10002365, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2212 | `0x3acf4c` | **SUBPIECE** | `(register, 0x504b, 1)` | `(unique, 0x1000236d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2213 | `0x3acf4c` | **SUBPIECE** | `(register, 0x504c, 1)` | `(unique, 0x10002375, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2214 | `0x3acf4c` | **SUBPIECE** | `(register, 0x504d, 1)` | `(unique, 0x1000237d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2215 | `0x3acf4c` | **SUBPIECE** | `(register, 0x504e, 1)` | `(unique, 0x10002385, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2216 | `0x3acf4c` | **SUBPIECE** | `(register, 0x504f, 1)` | `(unique, 0x1000238d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2217 | `0x3acf4c` | **LOAD** | `(unique, 0x100018e3, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 2218 | `0x3acf4c` | **LOAD** | `(unique, 0x100018e4, 1)` | `(const, 0x1b1, 4), (unique, 0x100018e5, 8)` | Load value from memory address |
| 2219 | `0x3acf4c` | **PTRADD** | `(unique, 0x100018e5, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2220 | `0x3acf4c` | **LOAD** | `(unique, 0x100018ed, 1)` | `(const, 0x1b1, 4), (unique, 0x100018ee, 8)` | Load value from memory address |
| 2221 | `0x3acf4c` | **PTRADD** | `(unique, 0x100018ee, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2222 | `0x3acf4c` | **LOAD** | `(unique, 0x100018f6, 1)` | `(const, 0x1b1, 4), (unique, 0x100018f7, 8)` | Load value from memory address |
| 2223 | `0x3acf4c` | **PTRADD** | `(unique, 0x100018f7, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2224 | `0x3acf4c` | **LOAD** | `(unique, 0x100018ff, 1)` | `(const, 0x1b1, 4), (unique, 0x10001900, 8)` | Load value from memory address |
| 2225 | `0x3acf4c` | **PTRADD** | `(unique, 0x10001900, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2226 | `0x3acf4c` | **LOAD** | `(unique, 0x10001908, 1)` | `(const, 0x1b1, 4), (unique, 0x10001909, 8)` | Load value from memory address |
| 2227 | `0x3acf4c` | **PTRADD** | `(unique, 0x10001909, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2228 | `0x3acf4c` | **LOAD** | `(unique, 0x10001911, 1)` | `(const, 0x1b1, 4), (unique, 0x10001912, 8)` | Load value from memory address |
| 2229 | `0x3acf4c` | **PTRADD** | `(unique, 0x10001912, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2230 | `0x3acf4c` | **LOAD** | `(unique, 0x1000191a, 1)` | `(const, 0x1b1, 4), (unique, 0x1000191b, 8)` | Load value from memory address |
| 2231 | `0x3acf4c` | **PTRADD** | `(unique, 0x1000191b, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2232 | `0x3acf4c` | **LOAD** | `(unique, 0x10001923, 1)` | `(const, 0x1b1, 4), (unique, 0x10001924, 8)` | Load value from memory address |
| 2233 | `0x3acf4c` | **PTRADD** | `(unique, 0x10001924, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2234 | `0x3acf4c` | **LOAD** | `(unique, 0x1000192c, 1)` | `(const, 0x1b1, 4), (unique, 0x1000192d, 8)` | Load value from memory address |
| 2235 | `0x3acf4c` | **PTRADD** | `(unique, 0x1000192d, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2236 | `0x3acf4c` | **LOAD** | `(unique, 0x10001935, 1)` | `(const, 0x1b1, 4), (unique, 0x10001936, 8)` | Load value from memory address |
| 2237 | `0x3acf4c` | **PTRADD** | `(unique, 0x10001936, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2238 | `0x3acf4c` | **LOAD** | `(unique, 0x1000193e, 1)` | `(const, 0x1b1, 4), (unique, 0x1000193f, 8)` | Load value from memory address |
| 2239 | `0x3acf4c` | **PTRADD** | `(unique, 0x1000193f, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2240 | `0x3acf4c` | **LOAD** | `(unique, 0x10001947, 1)` | `(const, 0x1b1, 4), (unique, 0x10001948, 8)` | Load value from memory address |
| 2241 | `0x3acf4c` | **PTRADD** | `(unique, 0x10001948, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2242 | `0x3acf4c` | **LOAD** | `(unique, 0x10001950, 1)` | `(const, 0x1b1, 4), (unique, 0x10001951, 8)` | Load value from memory address |
| 2243 | `0x3acf4c` | **PTRADD** | `(unique, 0x10001951, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2244 | `0x3acf4c` | **LOAD** | `(unique, 0x10001959, 1)` | `(const, 0x1b1, 4), (unique, 0x1000195a, 8)` | Load value from memory address |
| 2245 | `0x3acf4c` | **PTRADD** | `(unique, 0x1000195a, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2246 | `0x3acf4c` | **LOAD** | `(unique, 0x10001962, 1)` | `(const, 0x1b1, 4), (unique, 0x10001963, 8)` | Load value from memory address |
| 2247 | `0x3acf4c` | **PTRADD** | `(unique, 0x10001963, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2248 | `0x3acf4c` | **INT_RIGHT** | `(unique, 0x10002325, 8)` | `(unique, 0x10002ceb, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2249 | `0x3acf4c` | **INT_RIGHT** | `(unique, 0x1000232d, 8)` | `(unique, 0x10002cf3, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2250 | `0x3acf4c` | **INT_RIGHT** | `(unique, 0x10002335, 8)` | `(unique, 0x10002cfb, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2251 | `0x3acf4c` | **INT_RIGHT** | `(unique, 0x1000233d, 8)` | `(unique, 0x10002d03, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2252 | `0x3acf4c` | **INT_RIGHT** | `(unique, 0x10002345, 8)` | `(unique, 0x10002d0b, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 2253 | `0x3acf4c` | **INT_RIGHT** | `(unique, 0x1000234d, 8)` | `(unique, 0x10002d13, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2254 | `0x3acf4c` | **INT_RIGHT** | `(unique, 0x10002355, 8)` | `(unique, 0x10002d1b, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 2255 | `0x3acf4c` | **INT_RIGHT** | `(unique, 0x1000235d, 8)` | `(unique, 0x10002cab, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2256 | `0x3acf4c` | **INT_RIGHT** | `(unique, 0x10002365, 8)` | `(unique, 0x10002cb3, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2257 | `0x3acf4c` | **INT_RIGHT** | `(unique, 0x1000236d, 8)` | `(unique, 0x10002cbb, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2258 | `0x3acf4c` | **INT_RIGHT** | `(unique, 0x10002375, 8)` | `(unique, 0x10002cc3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2259 | `0x3acf4c` | **INT_RIGHT** | `(unique, 0x1000237d, 8)` | `(unique, 0x10002ccb, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 2260 | `0x3acf4c` | **INT_RIGHT** | `(unique, 0x10002385, 8)` | `(unique, 0x10002cd3, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2261 | `0x3acf4c` | **INT_RIGHT** | `(unique, 0x1000238d, 8)` | `(unique, 0x10002cdb, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 2262 | `0x3acf4c` | **CAST** | `(unique, 0x10002ca3, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 2263 | `0x3acf4c` | **CAST** | `(unique, 0x10002cab, 8)` | `(unique, 0x10000a2f, 8)` | Type cast without changing bit representation |
| 2264 | `0x3acf4c` | **CAST** | `(unique, 0x10002cb3, 8)` | `(unique, 0x10000a2f, 8)` | Type cast without changing bit representation |
| 2265 | `0x3acf4c` | **CAST** | `(unique, 0x10002cbb, 8)` | `(unique, 0x10000a2f, 8)` | Type cast without changing bit representation |
| 2266 | `0x3acf4c` | **CAST** | `(unique, 0x10002cc3, 8)` | `(unique, 0x10000a2f, 8)` | Type cast without changing bit representation |
| 2267 | `0x3acf4c` | **CAST** | `(unique, 0x10002ccb, 8)` | `(unique, 0x10000a2f, 8)` | Type cast without changing bit representation |
| 2268 | `0x3acf4c` | **CAST** | `(unique, 0x10002cd3, 8)` | `(unique, 0x10000a2f, 8)` | Type cast without changing bit representation |
| 2269 | `0x3acf4c` | **CAST** | `(unique, 0x10002cdb, 8)` | `(unique, 0x10000a2f, 8)` | Type cast without changing bit representation |
| 2270 | `0x3acf4c` | **CAST** | `(unique, 0x10002ce3, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2271 | `0x3acf4c` | **CAST** | `(unique, 0x10002ceb, 8)` | `(unique, 0x100009ef, 8)` | Type cast without changing bit representation |
| 2272 | `0x3acf4c` | **CAST** | `(unique, 0x10002cf3, 8)` | `(unique, 0x100009ef, 8)` | Type cast without changing bit representation |
| 2273 | `0x3acf4c` | **CAST** | `(unique, 0x10002cfb, 8)` | `(unique, 0x100009ef, 8)` | Type cast without changing bit representation |
| 2274 | `0x3acf4c` | **CAST** | `(unique, 0x10002d03, 8)` | `(unique, 0x100009ef, 8)` | Type cast without changing bit representation |
| 2275 | `0x3acf4c` | **CAST** | `(unique, 0x10002d0b, 8)` | `(unique, 0x100009ef, 8)` | Type cast without changing bit representation |
| 2276 | `0x3acf4c` | **CAST** | `(unique, 0x10002d13, 8)` | `(unique, 0x100009ef, 8)` | Type cast without changing bit representation |
| 2277 | `0x3acf4c` | **CAST** | `(unique, 0x10002d1b, 8)` | `(unique, 0x100009ef, 8)` | Type cast without changing bit representation |
| 2278 | `0x3acf50` | **INT_SUB** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x20, 8)` | Integer subtraction |
| 2279 | `0x3acf54` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2280 | `0x3acf58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2281 | `0x3acf5c` | **INT_SUB** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (register, 0x5040, 1)` | Integer subtraction |
| 2282 | `0x3acf5c` | **INT_SUB** | `(register, 0x5001, 1)` | `(register, 0x5001, 1), (register, 0x5041, 1)` | Integer subtraction |
| 2283 | `0x3acf5c` | **INT_SUB** | `(register, 0x5002, 1)` | `(register, 0x5002, 1), (register, 0x5042, 1)` | Integer subtraction |
| 2284 | `0x3acf5c` | **INT_SUB** | `(register, 0x5003, 1)` | `(register, 0x5003, 1), (register, 0x5043, 1)` | Integer subtraction |
| 2285 | `0x3acf5c` | **INT_SUB** | `(register, 0x5004, 1)` | `(register, 0x5004, 1), (register, 0x5044, 1)` | Integer subtraction |
| 2286 | `0x3acf5c` | **INT_SUB** | `(register, 0x5005, 1)` | `(register, 0x5005, 1), (register, 0x5045, 1)` | Integer subtraction |
| 2287 | `0x3acf5c` | **INT_SUB** | `(register, 0x5006, 1)` | `(register, 0x5006, 1), (register, 0x5046, 1)` | Integer subtraction |
| 2288 | `0x3acf5c` | **INT_SUB** | `(register, 0x5007, 1)` | `(register, 0x5007, 1), (register, 0x5047, 1)` | Integer subtraction |
| 2289 | `0x3acf5c` | **INT_SUB** | `(register, 0x5008, 1)` | `(register, 0x5008, 1), (register, 0x5048, 1)` | Integer subtraction |
| 2290 | `0x3acf5c` | **INT_SUB** | `(register, 0x5009, 1)` | `(register, 0x5009, 1), (register, 0x5049, 1)` | Integer subtraction |
| 2291 | `0x3acf5c` | **INT_SUB** | `(register, 0x500a, 1)` | `(register, 0x500a, 1), (register, 0x504a, 1)` | Integer subtraction |
| 2292 | `0x3acf5c` | **INT_SUB** | `(register, 0x500b, 1)` | `(register, 0x500b, 1), (register, 0x504b, 1)` | Integer subtraction |
| 2293 | `0x3acf5c` | **INT_SUB** | `(register, 0x500c, 1)` | `(register, 0x500c, 1), (register, 0x504c, 1)` | Integer subtraction |
| 2294 | `0x3acf5c` | **INT_SUB** | `(register, 0x500d, 1)` | `(register, 0x500d, 1), (register, 0x504d, 1)` | Integer subtraction |
| 2295 | `0x3acf5c` | **INT_SUB** | `(register, 0x500e, 1)` | `(register, 0x500e, 1), (register, 0x504e, 1)` | Integer subtraction |
| 2296 | `0x3acf5c` | **INT_SUB** | `(register, 0x500f, 1)` | `(register, 0x500f, 1), (register, 0x504f, 1)` | Integer subtraction |
| 2297 | `0x3acf60` | **INT_SUB** | `(register, 0x5020, 1)` | `(register, 0x5020, 1), (unique, 0x100018e3, 1)` | Integer subtraction |
| 2298 | `0x3acf60` | **INT_SUB** | `(register, 0x5021, 1)` | `(register, 0x5021, 1), (unique, 0x100018e4, 1)` | Integer subtraction |
| 2299 | `0x3acf60` | **INT_SUB** | `(register, 0x5022, 1)` | `(register, 0x5022, 1), (unique, 0x100018ed, 1)` | Integer subtraction |
| 2300 | `0x3acf60` | **INT_SUB** | `(register, 0x5023, 1)` | `(register, 0x5023, 1), (unique, 0x100018f6, 1)` | Integer subtraction |
| 2301 | `0x3acf60` | **INT_SUB** | `(register, 0x5024, 1)` | `(register, 0x5024, 1), (unique, 0x100018ff, 1)` | Integer subtraction |
| 2302 | `0x3acf60` | **INT_SUB** | `(register, 0x5025, 1)` | `(register, 0x5025, 1), (unique, 0x10001908, 1)` | Integer subtraction |
| 2303 | `0x3acf60` | **INT_SUB** | `(register, 0x5026, 1)` | `(register, 0x5026, 1), (unique, 0x10001911, 1)` | Integer subtraction |
| 2304 | `0x3acf60` | **INT_SUB** | `(register, 0x5027, 1)` | `(register, 0x5027, 1), (unique, 0x1000191a, 1)` | Integer subtraction |
| 2305 | `0x3acf60` | **INT_SUB** | `(register, 0x5028, 1)` | `(register, 0x5028, 1), (unique, 0x10001923, 1)` | Integer subtraction |
| 2306 | `0x3acf60` | **INT_SUB** | `(register, 0x5029, 1)` | `(register, 0x5029, 1), (unique, 0x1000192c, 1)` | Integer subtraction |
| 2307 | `0x3acf60` | **INT_SUB** | `(register, 0x502a, 1)` | `(register, 0x502a, 1), (unique, 0x10001935, 1)` | Integer subtraction |
| 2308 | `0x3acf60` | **INT_SUB** | `(register, 0x502b, 1)` | `(register, 0x502b, 1), (unique, 0x1000193e, 1)` | Integer subtraction |
| 2309 | `0x3acf60` | **INT_SUB** | `(register, 0x502c, 1)` | `(register, 0x502c, 1), (unique, 0x10001947, 1)` | Integer subtraction |
| 2310 | `0x3acf60` | **INT_SUB** | `(register, 0x502d, 1)` | `(register, 0x502d, 1), (unique, 0x10001950, 1)` | Integer subtraction |
| 2311 | `0x3acf60` | **INT_SUB** | `(register, 0x502e, 1)` | `(register, 0x502e, 1), (unique, 0x10001959, 1)` | Integer subtraction |
| 2312 | `0x3acf60` | **INT_SUB** | `(register, 0x502f, 1)` | `(register, 0x502f, 1), (unique, 0x10001962, 1)` | Integer subtraction |
| 2313 | `0x3acf64` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2314 | `0x3acf64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d23, 8), (unique, 0x100003c6, 8)` | Store value to memory address |
| 2315 | `0x3acf64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d2b, 8), (unique, 0x1000021f, 8)` | Store value to memory address |
| 2316 | `0x3acf64` | **PTRADD** | `(unique, 0x10000073, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2317 | `0x3acf64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d33, 8), (unique, 0x10000718, 8)` | Store value to memory address |
| 2318 | `0x3acf64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d3b, 8), (unique, 0x10000530, 8)` | Store value to memory address |
| 2319 | `0x3acf64` | **PTRADD** | `(unique, 0x100000cb, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2320 | `0x3acf64` | **PIECE** | `(unique, 0x10000227, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 2321 | `0x3acf64` | **PIECE** | `(unique, 0x10000229, 3)` | `(register, 0x5002, 1), (unique, 0x10000227, 2)` | Concatenate two values into a larger one |
| 2322 | `0x3acf64` | **PIECE** | `(unique, 0x1000022c, 4)` | `(register, 0x5003, 1), (unique, 0x10000229, 3)` | Concatenate two values into a larger one |
| 2323 | `0x3acf64` | **PIECE** | `(unique, 0x10000230, 5)` | `(register, 0x5004, 1), (unique, 0x1000022c, 4)` | Concatenate two values into a larger one |
| 2324 | `0x3acf64` | **PIECE** | `(unique, 0x10000235, 6)` | `(register, 0x5005, 1), (unique, 0x10000230, 5)` | Concatenate two values into a larger one |
| 2325 | `0x3acf64` | **PIECE** | `(unique, 0x1000023b, 7)` | `(register, 0x5006, 1), (unique, 0x10000235, 6)` | Concatenate two values into a larger one |
| 2326 | `0x3acf64` | **PIECE** | `(unique, 0x1000021f, 8)` | `(register, 0x5007, 1), (unique, 0x1000023b, 7)` | Concatenate two values into a larger one |
| 2327 | `0x3acf64` | **PIECE** | `(unique, 0x100003ce, 2)` | `(register, 0x5009, 1), (register, 0x5008, 1)` | Concatenate two values into a larger one |
| 2328 | `0x3acf64` | **PIECE** | `(unique, 0x100003d0, 3)` | `(register, 0x500a, 1), (unique, 0x100003ce, 2)` | Concatenate two values into a larger one |
| 2329 | `0x3acf64` | **PIECE** | `(unique, 0x100003d3, 4)` | `(register, 0x500b, 1), (unique, 0x100003d0, 3)` | Concatenate two values into a larger one |
| 2330 | `0x3acf64` | **PIECE** | `(unique, 0x100003d7, 5)` | `(register, 0x500c, 1), (unique, 0x100003d3, 4)` | Concatenate two values into a larger one |
| 2331 | `0x3acf64` | **PIECE** | `(unique, 0x100003dc, 6)` | `(register, 0x500d, 1), (unique, 0x100003d7, 5)` | Concatenate two values into a larger one |
| 2332 | `0x3acf64` | **PIECE** | `(unique, 0x100003e2, 7)` | `(register, 0x500e, 1), (unique, 0x100003dc, 6)` | Concatenate two values into a larger one |
| 2333 | `0x3acf64` | **PIECE** | `(unique, 0x100003c6, 8)` | `(register, 0x500f, 1), (unique, 0x100003e2, 7)` | Concatenate two values into a larger one |
| 2334 | `0x3acf64` | **PIECE** | `(unique, 0x10000538, 2)` | `(register, 0x5021, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 2335 | `0x3acf64` | **PIECE** | `(unique, 0x1000053a, 3)` | `(register, 0x5022, 1), (unique, 0x10000538, 2)` | Concatenate two values into a larger one |
| 2336 | `0x3acf64` | **PIECE** | `(unique, 0x1000053d, 4)` | `(register, 0x5023, 1), (unique, 0x1000053a, 3)` | Concatenate two values into a larger one |
| 2337 | `0x3acf64` | **PIECE** | `(unique, 0x10000541, 5)` | `(register, 0x5024, 1), (unique, 0x1000053d, 4)` | Concatenate two values into a larger one |
| 2338 | `0x3acf64` | **PIECE** | `(unique, 0x10000546, 6)` | `(register, 0x5025, 1), (unique, 0x10000541, 5)` | Concatenate two values into a larger one |
| 2339 | `0x3acf64` | **PIECE** | `(unique, 0x1000054c, 7)` | `(register, 0x5026, 1), (unique, 0x10000546, 6)` | Concatenate two values into a larger one |
| 2340 | `0x3acf64` | **PIECE** | `(unique, 0x10000530, 8)` | `(register, 0x5027, 1), (unique, 0x1000054c, 7)` | Concatenate two values into a larger one |
| 2341 | `0x3acf64` | **PIECE** | `(unique, 0x10000720, 2)` | `(register, 0x5029, 1), (register, 0x5028, 1)` | Concatenate two values into a larger one |
| 2342 | `0x3acf64` | **PIECE** | `(unique, 0x10000722, 3)` | `(register, 0x502a, 1), (unique, 0x10000720, 2)` | Concatenate two values into a larger one |
| 2343 | `0x3acf64` | **PIECE** | `(unique, 0x10000725, 4)` | `(register, 0x502b, 1), (unique, 0x10000722, 3)` | Concatenate two values into a larger one |
| 2344 | `0x3acf64` | **PIECE** | `(unique, 0x10000729, 5)` | `(register, 0x502c, 1), (unique, 0x10000725, 4)` | Concatenate two values into a larger one |
| 2345 | `0x3acf64` | **PIECE** | `(unique, 0x1000072e, 6)` | `(register, 0x502d, 1), (unique, 0x10000729, 5)` | Concatenate two values into a larger one |
| 2346 | `0x3acf64` | **PIECE** | `(unique, 0x10000734, 7)` | `(register, 0x502e, 1), (unique, 0x1000072e, 6)` | Concatenate two values into a larger one |
| 2347 | `0x3acf64` | **PIECE** | `(unique, 0x10000718, 8)` | `(register, 0x502f, 1), (unique, 0x10000734, 7)` | Concatenate two values into a larger one |
| 2348 | `0x3acf64` | **CAST** | `(unique, 0x10002d23, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 2349 | `0x3acf64` | **CAST** | `(unique, 0x10002d2b, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2350 | `0x3acf64` | **CAST** | `(unique, 0x10002d33, 8)` | `(unique, 0x100000cb, 8)` | Type cast without changing bit representation |
| 2351 | `0x3acf64` | **CAST** | `(unique, 0x10002d3b, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 2352 | `0x3acf68` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2353 | `0x3acf6c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2354 | `0x3acf6c` | **CBRANCH** | `` | `(ram, 0x3acf48, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2355 | `0x3acf70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 2356 | `0x3acf74` | **CBRANCH** | `` | `(ram, 0x3acf88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2357 | `0x3acf74` | **COPY** | `(unique, 0x100026d8, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2358 | `0x3acf74` | **COPY** | `(unique, 0x10002a58, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2359 | `0x3acf74` | **COPY** | `(unique, 0x10002a90, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2360 | `0x3acf88` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10001326, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2361 | `0x3acf88` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100026d8, 8), (register, 0x4040, 8), (register, 0x4040, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x3acf88` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x24100, 8), (register, 0x4080, 8), (register, 0x4080, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 2363 | `0x3acf88` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10002a58, 8), (register, 0x4070, 8), (register, 0x4070, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x3acf88` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10002a90, 8), (register, 0x4078, 8), (register, 0x4078, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x3acf8c` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4048, 8), (register, 0x4080, 8)` | Integer subtraction |
| 2366 | `0x3acf8c` | **COPY** | `(unique, 0x10002a60, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 2367 | `0x3acf8c` | **COPY** | `(unique, 0x10002ac8, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 2368 | `0x3acf90` | **PTRADD** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2369 | `0x3acf90` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 2370 | `0x3acf90` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x3acf90` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10002a60, 8), (unique, 0x10002a68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x3acf90` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10002ac8, 8), (unique, 0x10002ad0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2373 | `0x3acf90` | **MULTIEQUAL** | `(unique, 0x10001326, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x3acf94` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 2375 | `0x3acf98` | **INT_ADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2376 | `0x3acf9c` | **INT_SUB** | `(unique, 0x74800, 1)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1)` | Integer subtraction |
| 2377 | `0x3acfa0` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2378 | `0x3acfa0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4088, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 2379 | `0x3acfa4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2380 | `0x3acfa4` | **CBRANCH** | `` | `(ram, 0x3acf90, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2381 | `0x3acfa4` | **COPY** | `(unique, 0x10002a68, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 2382 | `0x3acfa4` | **COPY** | `(unique, 0x10002ad0, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 2383 | `0x3acfac` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2384 | `0x3acfb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2385 | `0x3acfb4` | **CBRANCH** | `` | `(ram, 0x3aced0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2386 | `0x3acfb4` | **COPY** | `(unique, 0x10002730, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2387 | `0x3acfb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2388 | `0x3acfb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 2389 | `0x3acfbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 2390 | `0x3acfc0` | **CBRANCH** | `` | `(ram, 0x3ac894, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2391 | `0x3acfc4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4068, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2392 | `0x3acfc4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2393 | `0x3acfc4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2394 | `0x3acfc4` | **CBRANCH** | `` | `(ram, 0x3ad044, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2395 | `0x3acfc4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2396 | `0x3acfc4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2397 | `0x3acfc4` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x3acfc4` | **COPY** | `(unique, 0x10002818, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 2399 | `0x3acfc8` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2400 | `0x3acfc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 2401 | `0x3acfd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (const, 0x2, 1)` | Store value to memory address |
| 2402 | `0x3acfd4` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2403 | `0x3acfd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2404 | `0x3acfd8` | **CBRANCH** | `` | `(ram, 0x3ad024, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2405 | `0x3acfdc` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2406 | `0x3acfdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 2407 | `0x3acfe0` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2408 | `0x3acfe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 2409 | `0x3acfe4` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 2410 | `0x3acfec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4088, 8), (register, 0x4090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2411 | `0x3acfec` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2412 | `0x3acfec` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x3acfec` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x3acff0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4080, 8), (register, 0x4090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2415 | `0x3acff0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2416 | `0x3acff4` | **INT_SUB** | `(unique, 0x79a00, 1)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | Integer subtraction |
| 2417 | `0x3acff8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (register, 0x4090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2418 | `0x3acff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x79a00, 1)` | Store value to memory address |
| 2419 | `0x3acffc` | **INT_ZEXT** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 1)` | Zero-extend integer to a larger bit-width |
| 2420 | `0x3ad000` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x100, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 2421 | `0x3ad004` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 2422 | `0x3ad008` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2423 | `0x3ad008` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 2424 | `0x3ad008` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002698, 4), (unique, 0x1000269c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x3ad008` | **COPY** | `(unique, 0x10002698, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 2426 | `0x3ad008` | **COPY** | `(unique, 0x1000269c, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 2427 | `0x3ad00c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4090, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 2428 | `0x3ad010` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (register, 0x4010, 8)` | Integer addition |
| 2429 | `0x3ad014` | **CBRANCH** | `` | `(ram, 0x3ad024, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2430 | `0x3ad01c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x1, 8)` | Integer addition |
| 2431 | `0x3ad020` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | Unsigned integer less-than-or-equal (<=) |
| 2432 | `0x3ad020` | **CBRANCH** | `` | `(ram, 0x3acfec, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2433 | `0x3ad024` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4070, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 2434 | `0x3ad024` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x3ad028` | **CBRANCH** | `` | `(ram, 0x3ad044, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2436 | `0x3ad028` | **COPY** | `(unique, 0x10002820, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 2437 | `0x3ad02c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2438 | `0x3ad02c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 2439 | `0x3ad030` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2440 | `0x3ad030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 2441 | `0x3ad034` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2442 | `0x3ad034` | **CBRANCH** | `` | `(ram, 0x3ad040, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2443 | `0x3ad034` | **COPY** | `(unique, 0x10002828, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 2444 | `0x3ad038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 2445 | `0x3ad038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 2446 | `0x3ad03c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 2447 | `0x3ad03c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 2448 | `0x3ad044` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (const, 0x40, 4)` | Integer equality comparison (==) |
| 2449 | `0x3ad044` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x3ad044` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10002818, 8), (unique, 0x10002820, 8), (unique, 0x10002828...` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x3ad048` | **CBRANCH** | `` | `(ram, 0x3ac9a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2452 | `0x3ad04c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2453 | `0x3ad04c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x3ad04c` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x3ad04c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 2456 | `0x3ad058` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2457 | `0x3ad058` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (const, 0x3, 1)` | Store value to memory address |
| 2458 | `0x3ad05c` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2459 | `0x3ad05c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 2460 | `0x3ad060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2461 | `0x3ad060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 2462 | `0x3ad064` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2463 | `0x3ad068` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2464 | `0x3ad06c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2465 | `0x3ad06c` | **CBRANCH** | `` | `(ram, 0x3ad2d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2466 | `0x3ad070` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer subtraction |
| 2467 | `0x3ad070` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 2468 | `0x3ad074` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x1, 8)` | Integer addition |
| 2469 | `0x3ad078` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Unsigned integer less-than (<) |
| 2470 | `0x3ad07c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x2, 8)` | Integer addition |
| 2471 | `0x3ad080` | **CBRANCH** | `` | `(ram, 0x3ad108, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2472 | `0x3ad084` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2473 | `0x3ad084` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 2474 | `0x3ad084` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 2475 | `0x3ad088` | **INT_SUB** | `(register, 0x4038, 8)` | `(unique, 0x23700, 8), (register, 0x4030, 8)` | Integer subtraction |
| 2476 | `0x3ad08c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2477 | `0x3ad08c` | **CBRANCH** | `` | `(ram, 0x3ad108, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2478 | `0x3ad090` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x2, 8)` | Integer addition |
| 2479 | `0x3ad094` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2480 | `0x3ad098` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2481 | `0x3ad09c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4078, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 2482 | `0x3ad0a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4090, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2483 | `0x3ad0a8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 2484 | `0x3ad0b0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4078, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 2485 | `0x3ad0b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 2486 | `0x3ad0c0` | **BOOL_AND** | `(unique, 0x10001330, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean AND |
| 2487 | `0x3ad0c8` | **CBRANCH** | `` | `(ram, 0x3ad10c, 1), (unique, 0x10001330, 1)` | Conditional branch based on boolean condition |
| 2488 | `0x3ad0cc` | **BOOL_AND** | `(unique, 0x10001333, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean AND |
| 2489 | `0x3ad0d0` | **CBRANCH** | `` | `(ram, 0x3ad10c, 1), (unique, 0x10001333, 1)` | Conditional branch based on boolean condition |
| 2490 | `0x3ad0d4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4038, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2491 | `0x3ad0d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4038, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2492 | `0x3ad0dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4038, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2493 | `0x3ad0e0` | **SUBPIECE** | `(register, 0x4038, 4)` | `(register, 0x4038, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2494 | `0x3ad0e0` | **COPY** | `(unique, 0x10002938, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 2495 | `0x3ad0e0` | **COPY** | `(unique, 0x100029d0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2496 | `0x3ad0e0` | **COPY** | `(unique, 0x10002a48, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2497 | `0x3ad0e4` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2498 | `0x3ad0e4` | **LOAD** | `(unique, 0x1000047e, 8)` | `(const, 0x1b1, 4), (unique, 0x10002ee5, 8)` | Load value from memory address |
| 2499 | `0x3ad0e4` | **LOAD** | `(unique, 0x10000436, 8)` | `(const, 0x1b1, 4), (unique, 0x10002f25, 8)` | Load value from memory address |
| 2500 | `0x3ad0e4` | **PTRADD** | `(unique, 0x1000003b, 8)` | `(register, 0x4080, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2501 | `0x3ad0e4` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x3ad0e4` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10002938, 8), (unique, 0x10002940, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2503 | `0x3ad0e4` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100029d0, 8), (unique, 0x100029d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x3ad0e4` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10002a48, 8), (unique, 0x10002a50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2505 | `0x3ad0e4` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x10000436, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2506 | `0x3ad0e4` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10002395, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2507 | `0x3ad0e4` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x1000239d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2508 | `0x3ad0e4` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x100023a5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2509 | `0x3ad0e4` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x100023ad, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2510 | `0x3ad0e4` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x100023b5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2511 | `0x3ad0e4` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x100023bd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2512 | `0x3ad0e4` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x100023c5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2513 | `0x3ad0e4` | **SUBPIECE** | `(register, 0x5008, 1)` | `(unique, 0x1000047e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2514 | `0x3ad0e4` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x100023cd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2515 | `0x3ad0e4` | **SUBPIECE** | `(register, 0x500a, 1)` | `(unique, 0x100023d5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2516 | `0x3ad0e4` | **SUBPIECE** | `(register, 0x500b, 1)` | `(unique, 0x100023dd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2517 | `0x3ad0e4` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x100023e5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2518 | `0x3ad0e4` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x100023ed, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2519 | `0x3ad0e4` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x100023f5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2520 | `0x3ad0e4` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x100023fd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2521 | `0x3ad0e4` | **INT_RIGHT** | `(unique, 0x10002395, 8)` | `(unique, 0x10002f2d, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2522 | `0x3ad0e4` | **INT_RIGHT** | `(unique, 0x1000239d, 8)` | `(unique, 0x10002f35, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2523 | `0x3ad0e4` | **INT_RIGHT** | `(unique, 0x100023a5, 8)` | `(unique, 0x10002f3d, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2524 | `0x3ad0e4` | **INT_RIGHT** | `(unique, 0x100023ad, 8)` | `(unique, 0x10002f45, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2525 | `0x3ad0e4` | **INT_RIGHT** | `(unique, 0x100023b5, 8)` | `(unique, 0x10002f4d, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 2526 | `0x3ad0e4` | **INT_RIGHT** | `(unique, 0x100023bd, 8)` | `(unique, 0x10002f55, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2527 | `0x3ad0e4` | **INT_RIGHT** | `(unique, 0x100023c5, 8)` | `(unique, 0x10002f5d, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 2528 | `0x3ad0e4` | **INT_RIGHT** | `(unique, 0x100023cd, 8)` | `(unique, 0x10002eed, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2529 | `0x3ad0e4` | **INT_RIGHT** | `(unique, 0x100023d5, 8)` | `(unique, 0x10002ef5, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2530 | `0x3ad0e4` | **INT_RIGHT** | `(unique, 0x100023dd, 8)` | `(unique, 0x10002efd, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2531 | `0x3ad0e4` | **INT_RIGHT** | `(unique, 0x100023e5, 8)` | `(unique, 0x10002f05, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2532 | `0x3ad0e4` | **INT_RIGHT** | `(unique, 0x100023ed, 8)` | `(unique, 0x10002f0d, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 2533 | `0x3ad0e4` | **INT_RIGHT** | `(unique, 0x100023f5, 8)` | `(unique, 0x10002f15, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2534 | `0x3ad0e4` | **INT_RIGHT** | `(unique, 0x100023fd, 8)` | `(unique, 0x10002f1d, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 2535 | `0x3ad0e4` | **CAST** | `(unique, 0x10002ee5, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 2536 | `0x3ad0e4` | **CAST** | `(unique, 0x10002eed, 8)` | `(unique, 0x1000047e, 8)` | Type cast without changing bit representation |
| 2537 | `0x3ad0e4` | **CAST** | `(unique, 0x10002ef5, 8)` | `(unique, 0x1000047e, 8)` | Type cast without changing bit representation |
| 2538 | `0x3ad0e4` | **CAST** | `(unique, 0x10002efd, 8)` | `(unique, 0x1000047e, 8)` | Type cast without changing bit representation |
| 2539 | `0x3ad0e4` | **CAST** | `(unique, 0x10002f05, 8)` | `(unique, 0x1000047e, 8)` | Type cast without changing bit representation |
| 2540 | `0x3ad0e4` | **CAST** | `(unique, 0x10002f0d, 8)` | `(unique, 0x1000047e, 8)` | Type cast without changing bit representation |
| 2541 | `0x3ad0e4` | **CAST** | `(unique, 0x10002f15, 8)` | `(unique, 0x1000047e, 8)` | Type cast without changing bit representation |
| 2542 | `0x3ad0e4` | **CAST** | `(unique, 0x10002f1d, 8)` | `(unique, 0x1000047e, 8)` | Type cast without changing bit representation |
| 2543 | `0x3ad0e4` | **CAST** | `(unique, 0x10002f25, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 2544 | `0x3ad0e4` | **CAST** | `(unique, 0x10002f2d, 8)` | `(unique, 0x10000436, 8)` | Type cast without changing bit representation |
| 2545 | `0x3ad0e4` | **CAST** | `(unique, 0x10002f35, 8)` | `(unique, 0x10000436, 8)` | Type cast without changing bit representation |
| 2546 | `0x3ad0e4` | **CAST** | `(unique, 0x10002f3d, 8)` | `(unique, 0x10000436, 8)` | Type cast without changing bit representation |
| 2547 | `0x3ad0e4` | **CAST** | `(unique, 0x10002f45, 8)` | `(unique, 0x10000436, 8)` | Type cast without changing bit representation |
| 2548 | `0x3ad0e4` | **CAST** | `(unique, 0x10002f4d, 8)` | `(unique, 0x10000436, 8)` | Type cast without changing bit representation |
| 2549 | `0x3ad0e4` | **CAST** | `(unique, 0x10002f55, 8)` | `(unique, 0x10000436, 8)` | Type cast without changing bit representation |
| 2550 | `0x3ad0e4` | **CAST** | `(unique, 0x10002f5d, 8)` | `(unique, 0x10000436, 8)` | Type cast without changing bit representation |
| 2551 | `0x3ad0e8` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2552 | `0x3ad0e8` | **LOAD** | `(unique, 0x100007d0, 8)` | `(const, 0x1b1, 4), (unique, 0x10002f65, 8)` | Load value from memory address |
| 2553 | `0x3ad0e8` | **LOAD** | `(unique, 0x10000788, 8)` | `(const, 0x1b1, 4), (unique, 0x10002f9d, 8)` | Load value from memory address |
| 2554 | `0x3ad0e8` | **PTRADD** | `(unique, 0x100000a3, 8)` | `(register, 0x4088, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2555 | `0x3ad0e8` | **SUBPIECE** | `(register, 0x5020, 1)` | `(unique, 0x10000788, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2556 | `0x3ad0e8` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x10002405, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2557 | `0x3ad0e8` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x1000240d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2558 | `0x3ad0e8` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x10002415, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2559 | `0x3ad0e8` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x1000241d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2560 | `0x3ad0e8` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x10002425, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2561 | `0x3ad0e8` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x1000242d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2562 | `0x3ad0e8` | **SUBPIECE** | `(register, 0x5028, 1)` | `(unique, 0x100007d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2563 | `0x3ad0e8` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x1000243d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2564 | `0x3ad0e8` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x10002445, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2565 | `0x3ad0e8` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x1000244d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2566 | `0x3ad0e8` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x10002455, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2567 | `0x3ad0e8` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x1000245d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2568 | `0x3ad0e8` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x10002465, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2569 | `0x3ad0e8` | **INT_RIGHT** | `(unique, 0x10002405, 8)` | `(unique, 0x10002fa5, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2570 | `0x3ad0e8` | **INT_RIGHT** | `(unique, 0x1000240d, 8)` | `(unique, 0x10002fad, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2571 | `0x3ad0e8` | **INT_RIGHT** | `(unique, 0x10002415, 8)` | `(unique, 0x10002fb5, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2572 | `0x3ad0e8` | **INT_RIGHT** | `(unique, 0x1000241d, 8)` | `(unique, 0x10002fbd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2573 | `0x3ad0e8` | **INT_RIGHT** | `(unique, 0x10002425, 8)` | `(unique, 0x10002fc5, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 2574 | `0x3ad0e8` | **INT_RIGHT** | `(unique, 0x1000242d, 8)` | `(unique, 0x10002fcd, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2575 | `0x3ad0e8` | **INT_RIGHT** | `(unique, 0x1000243d, 8)` | `(unique, 0x10002f6d, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2576 | `0x3ad0e8` | **INT_RIGHT** | `(unique, 0x10002445, 8)` | `(unique, 0x10002f75, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2577 | `0x3ad0e8` | **INT_RIGHT** | `(unique, 0x1000244d, 8)` | `(unique, 0x10002f7d, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2578 | `0x3ad0e8` | **INT_RIGHT** | `(unique, 0x10002455, 8)` | `(unique, 0x10002f85, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2579 | `0x3ad0e8` | **INT_RIGHT** | `(unique, 0x1000245d, 8)` | `(unique, 0x10002f8d, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 2580 | `0x3ad0e8` | **INT_RIGHT** | `(unique, 0x10002465, 8)` | `(unique, 0x10002f95, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2581 | `0x3ad0e8` | **CAST** | `(unique, 0x10002f65, 8)` | `(unique, 0x100000a3, 8)` | Type cast without changing bit representation |
| 2582 | `0x3ad0e8` | **CAST** | `(unique, 0x10002f6d, 8)` | `(unique, 0x100007d0, 8)` | Type cast without changing bit representation |
| 2583 | `0x3ad0e8` | **CAST** | `(unique, 0x10002f75, 8)` | `(unique, 0x100007d0, 8)` | Type cast without changing bit representation |
| 2584 | `0x3ad0e8` | **CAST** | `(unique, 0x10002f7d, 8)` | `(unique, 0x100007d0, 8)` | Type cast without changing bit representation |
| 2585 | `0x3ad0e8` | **CAST** | `(unique, 0x10002f85, 8)` | `(unique, 0x100007d0, 8)` | Type cast without changing bit representation |
| 2586 | `0x3ad0e8` | **CAST** | `(unique, 0x10002f8d, 8)` | `(unique, 0x100007d0, 8)` | Type cast without changing bit representation |
| 2587 | `0x3ad0e8` | **CAST** | `(unique, 0x10002f95, 8)` | `(unique, 0x100007d0, 8)` | Type cast without changing bit representation |
| 2588 | `0x3ad0e8` | **CAST** | `(unique, 0x10002f9d, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 2589 | `0x3ad0e8` | **CAST** | `(unique, 0x10002fa5, 8)` | `(unique, 0x10000788, 8)` | Type cast without changing bit representation |
| 2590 | `0x3ad0e8` | **CAST** | `(unique, 0x10002fad, 8)` | `(unique, 0x10000788, 8)` | Type cast without changing bit representation |
| 2591 | `0x3ad0e8` | **CAST** | `(unique, 0x10002fb5, 8)` | `(unique, 0x10000788, 8)` | Type cast without changing bit representation |
| 2592 | `0x3ad0e8` | **CAST** | `(unique, 0x10002fbd, 8)` | `(unique, 0x10000788, 8)` | Type cast without changing bit representation |
| 2593 | `0x3ad0e8` | **CAST** | `(unique, 0x10002fc5, 8)` | `(unique, 0x10000788, 8)` | Type cast without changing bit representation |
| 2594 | `0x3ad0e8` | **CAST** | `(unique, 0x10002fcd, 8)` | `(unique, 0x10000788, 8)` | Type cast without changing bit representation |
| 2595 | `0x3ad0ec` | **INT_ADD** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 2596 | `0x3ad0f0` | **INT_RIGHT** | `(register, 0x5020, 1)` | `(register, 0x5020, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2597 | `0x3ad0f0` | **INT_RIGHT** | `(register, 0x5021, 1)` | `(register, 0x5021, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2598 | `0x3ad0f0` | **INT_RIGHT** | `(register, 0x5022, 1)` | `(register, 0x5022, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2599 | `0x3ad0f0` | **INT_RIGHT** | `(register, 0x5023, 1)` | `(register, 0x5023, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2600 | `0x3ad0f0` | **INT_RIGHT** | `(register, 0x5024, 1)` | `(register, 0x5024, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2601 | `0x3ad0f0` | **INT_RIGHT** | `(register, 0x5025, 1)` | `(register, 0x5025, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2602 | `0x3ad0f0` | **INT_RIGHT** | `(register, 0x5026, 1)` | `(register, 0x5026, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2603 | `0x3ad0f0` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x10002435, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2604 | `0x3ad0f0` | **INT_RIGHT** | `(register, 0x5028, 1)` | `(register, 0x5028, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2605 | `0x3ad0f0` | **INT_RIGHT** | `(register, 0x5029, 1)` | `(register, 0x5029, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2606 | `0x3ad0f0` | **INT_RIGHT** | `(register, 0x502a, 1)` | `(register, 0x502a, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2607 | `0x3ad0f0` | **INT_RIGHT** | `(register, 0x502b, 1)` | `(register, 0x502b, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2608 | `0x3ad0f0` | **INT_RIGHT** | `(register, 0x502c, 1)` | `(register, 0x502c, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2609 | `0x3ad0f0` | **INT_RIGHT** | `(register, 0x502d, 1)` | `(register, 0x502d, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2610 | `0x3ad0f0` | **INT_RIGHT** | `(register, 0x502e, 1)` | `(register, 0x502e, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 2611 | `0x3ad0f0` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x1000246d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2612 | `0x3ad0f0` | **INT_RIGHT** | `(unique, 0x10002435, 8)` | `(unique, 0x10002fd5, 8), (const, 0x39, 4)` | Unsigned (logical) right bit shift |
| 2613 | `0x3ad0f0` | **INT_RIGHT** | `(unique, 0x1000246d, 8)` | `(unique, 0x10002fdd, 8), (const, 0x39, 4)` | Unsigned (logical) right bit shift |
| 2614 | `0x3ad0f0` | **CAST** | `(unique, 0x10002fd5, 8)` | `(unique, 0x10000788, 8)` | Type cast without changing bit representation |
| 2615 | `0x3ad0f0` | **CAST** | `(unique, 0x10002fdd, 8)` | `(unique, 0x100007d0, 8)` | Type cast without changing bit representation |
| 2616 | `0x3ad0f4` | **INT_SUB** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (register, 0x5020, 1)` | Integer subtraction |
| 2617 | `0x3ad0f4` | **INT_SUB** | `(register, 0x5001, 1)` | `(register, 0x5001, 1), (register, 0x5021, 1)` | Integer subtraction |
| 2618 | `0x3ad0f4` | **INT_SUB** | `(register, 0x5002, 1)` | `(register, 0x5002, 1), (register, 0x5022, 1)` | Integer subtraction |
| 2619 | `0x3ad0f4` | **INT_SUB** | `(register, 0x5003, 1)` | `(register, 0x5003, 1), (register, 0x5023, 1)` | Integer subtraction |
| 2620 | `0x3ad0f4` | **INT_SUB** | `(register, 0x5004, 1)` | `(register, 0x5004, 1), (register, 0x5024, 1)` | Integer subtraction |
| 2621 | `0x3ad0f4` | **INT_SUB** | `(register, 0x5005, 1)` | `(register, 0x5005, 1), (register, 0x5025, 1)` | Integer subtraction |
| 2622 | `0x3ad0f4` | **INT_SUB** | `(register, 0x5006, 1)` | `(register, 0x5006, 1), (register, 0x5026, 1)` | Integer subtraction |
| 2623 | `0x3ad0f4` | **INT_SUB** | `(register, 0x5007, 1)` | `(register, 0x5007, 1), (register, 0x5027, 1)` | Integer subtraction |
| 2624 | `0x3ad0f4` | **INT_SUB** | `(register, 0x5008, 1)` | `(register, 0x5008, 1), (register, 0x5028, 1)` | Integer subtraction |
| 2625 | `0x3ad0f4` | **INT_SUB** | `(register, 0x5009, 1)` | `(register, 0x5009, 1), (register, 0x5029, 1)` | Integer subtraction |
| 2626 | `0x3ad0f4` | **INT_SUB** | `(register, 0x500a, 1)` | `(register, 0x500a, 1), (register, 0x502a, 1)` | Integer subtraction |
| 2627 | `0x3ad0f4` | **INT_SUB** | `(register, 0x500b, 1)` | `(register, 0x500b, 1), (register, 0x502b, 1)` | Integer subtraction |
| 2628 | `0x3ad0f4` | **INT_SUB** | `(register, 0x500c, 1)` | `(register, 0x500c, 1), (register, 0x502c, 1)` | Integer subtraction |
| 2629 | `0x3ad0f4` | **INT_SUB** | `(register, 0x500d, 1)` | `(register, 0x500d, 1), (register, 0x502d, 1)` | Integer subtraction |
| 2630 | `0x3ad0f4` | **INT_SUB** | `(register, 0x500e, 1)` | `(register, 0x500e, 1), (register, 0x502e, 1)` | Integer subtraction |
| 2631 | `0x3ad0f4` | **INT_SUB** | `(register, 0x500f, 1)` | `(register, 0x500f, 1), (register, 0x502f, 1)` | Integer subtraction |
| 2632 | `0x3ad0f8` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2633 | `0x3ad0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002fe5, 8), (unique, 0x10000380, 8)` | Store value to memory address |
| 2634 | `0x3ad0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002fed, 8), (unique, 0x100001d9, 8)` | Store value to memory address |
| 2635 | `0x3ad0f8` | **PTRADD** | `(unique, 0x10000063, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2636 | `0x3ad0f8` | **PIECE** | `(unique, 0x100001e1, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 2637 | `0x3ad0f8` | **PIECE** | `(unique, 0x100001e3, 3)` | `(register, 0x5002, 1), (unique, 0x100001e1, 2)` | Concatenate two values into a larger one |
| 2638 | `0x3ad0f8` | **PIECE** | `(unique, 0x100001e6, 4)` | `(register, 0x5003, 1), (unique, 0x100001e3, 3)` | Concatenate two values into a larger one |
| 2639 | `0x3ad0f8` | **PIECE** | `(unique, 0x100001ea, 5)` | `(register, 0x5004, 1), (unique, 0x100001e6, 4)` | Concatenate two values into a larger one |
| 2640 | `0x3ad0f8` | **PIECE** | `(unique, 0x100001ef, 6)` | `(register, 0x5005, 1), (unique, 0x100001ea, 5)` | Concatenate two values into a larger one |
| 2641 | `0x3ad0f8` | **PIECE** | `(unique, 0x100001f5, 7)` | `(register, 0x5006, 1), (unique, 0x100001ef, 6)` | Concatenate two values into a larger one |
| 2642 | `0x3ad0f8` | **PIECE** | `(unique, 0x100001d9, 8)` | `(register, 0x5007, 1), (unique, 0x100001f5, 7)` | Concatenate two values into a larger one |
| 2643 | `0x3ad0f8` | **PIECE** | `(unique, 0x10000388, 2)` | `(register, 0x5009, 1), (register, 0x5008, 1)` | Concatenate two values into a larger one |
| 2644 | `0x3ad0f8` | **PIECE** | `(unique, 0x1000038a, 3)` | `(register, 0x500a, 1), (unique, 0x10000388, 2)` | Concatenate two values into a larger one |
| 2645 | `0x3ad0f8` | **PIECE** | `(unique, 0x1000038d, 4)` | `(register, 0x500b, 1), (unique, 0x1000038a, 3)` | Concatenate two values into a larger one |
| 2646 | `0x3ad0f8` | **PIECE** | `(unique, 0x10000391, 5)` | `(register, 0x500c, 1), (unique, 0x1000038d, 4)` | Concatenate two values into a larger one |
| 2647 | `0x3ad0f8` | **PIECE** | `(unique, 0x10000396, 6)` | `(register, 0x500d, 1), (unique, 0x10000391, 5)` | Concatenate two values into a larger one |
| 2648 | `0x3ad0f8` | **PIECE** | `(unique, 0x1000039c, 7)` | `(register, 0x500e, 1), (unique, 0x10000396, 6)` | Concatenate two values into a larger one |
| 2649 | `0x3ad0f8` | **PIECE** | `(unique, 0x10000380, 8)` | `(register, 0x500f, 1), (unique, 0x1000039c, 7)` | Concatenate two values into a larger one |
| 2650 | `0x3ad0f8` | **CAST** | `(unique, 0x10002fe5, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 2651 | `0x3ad0f8` | **CAST** | `(unique, 0x10002fed, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 2652 | `0x3ad0fc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2653 | `0x3ad0fc` | **CBRANCH** | `` | `(ram, 0x3ad0e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2654 | `0x3ad0fc` | **COPY** | `(unique, 0x10002940, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 2655 | `0x3ad0fc` | **COPY** | `(unique, 0x100029d8, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 2656 | `0x3ad0fc` | **COPY** | `(unique, 0x10002a50, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 2657 | `0x3ad100` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2658 | `0x3ad100` | **CBRANCH** | `` | `(ram, 0x3ad118, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2659 | `0x3ad100` | **COPY** | `(unique, 0x100026f8, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2660 | `0x3ad100` | **COPY** | `(unique, 0x10002748, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2661 | `0x3ad100` | **COPY** | `(unique, 0x100027b8, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2662 | `0x3ad10c` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2663 | `0x3ad118` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x50c00, 4), (register, 0x4020, 4)` | Integer subtraction |
| 2664 | `0x3ad118` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x100026f8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2665 | `0x3ad118` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10002748, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2666 | `0x3ad118` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x100027b8, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2667 | `0x3ad118` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4038, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2668 | `0x3ad118` | **COPY** | `(unique, 0x10002710, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 2669 | `0x3ad118` | **COPY** | `(unique, 0x10002758, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 2670 | `0x3ad118` | **COPY** | `(unique, 0x100027c0, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 2671 | `0x3ad11c` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2672 | `0x3ad11c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 2673 | `0x3ad11c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10002710, 8), (unique, 0x10002718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2674 | `0x3ad11c` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10002758, 8), (unique, 0x10002760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2675 | `0x3ad11c` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x100027c0, 8), (unique, 0x100027c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2676 | `0x3ad11c` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2677 | `0x3ad120` | **PTRADD** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2678 | `0x3ad120` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 2679 | `0x3ad124` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2680 | `0x3ad128` | **INT_SUB** | `(unique, 0x74800, 1)` | `(unique, 0x49f00, 1), (unique, 0x10001334, 1)` | Integer subtraction |
| 2681 | `0x3ad128` | **INT_RIGHT** | `(unique, 0x10001334, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 2682 | `0x3ad12c` | **PTRADD** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2683 | `0x3ad12c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 2684 | `0x3ad130` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2685 | `0x3ad130` | **CBRANCH** | `` | `(ram, 0x3ad11c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2686 | `0x3ad130` | **COPY** | `(unique, 0x10002718, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 2687 | `0x3ad130` | **COPY** | `(unique, 0x10002760, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 2688 | `0x3ad130` | **COPY** | `(unique, 0x100027c8, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 2689 | `0x3ad134` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2690 | `0x3ad138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2691 | `0x3ad138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 2692 | `0x3ad13c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4090, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2693 | `0x3ad140` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2694 | `0x3ad148` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 2695 | `0x3ad148` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer subtraction |
| 2696 | `0x3ad148` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2697 | `0x3ad14c` | **CBRANCH** | `` | `(ram, 0x3ad2dc, 1), (unique, 0x10001b25, 1)` | Conditional branch based on boolean condition |
| 2698 | `0x3ad14c` | **BOOL_AND** | `(unique, 0x10001b25, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 2699 | `0x3ad14c` | **COPY** | `(unique, 0x100027a0, 8)` | `(unique, 0x7ba00, 8)` | Direct copy/assignment of a value |
| 2700 | `0x3ad14c` | **COPY** | `(unique, 0x10002900, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 2701 | `0x3ad150` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f, 8), (register, 0x4020, 8)` | Unsigned integer less-than (<) |
| 2702 | `0x3ad150` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x100027a0, 8), (unique, 0x100027a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2703 | `0x3ad150` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2704 | `0x3ad150` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10002900, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2705 | `0x3ad150` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x24100, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2706 | `0x3ad150` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2707 | `0x3ad150` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2708 | `0x3ad154` | **CBRANCH** | `` | `(ram, 0x3ad290, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2709 | `0x3ad158` | **INT_AND** | `(register, 0x4028, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffe0, 8)` | Bitwise AND |
| 2710 | `0x3ad15c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2711 | `0x3ad15c` | **CBRANCH** | `` | `(ram, 0x3ad290, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2712 | `0x3ad160` | **INT_SUB** | `(register, 0x4090, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 2713 | `0x3ad164` | **INT_SUB** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4070, 8)` | Integer subtraction |
| 2714 | `0x3ad168` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (register, 0x4090, 4)` | Integer addition |
| 2715 | `0x3ad168` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2716 | `0x3ad168` | **SUBPIECE** | `(register, 0x4090, 4)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2717 | `0x3ad16c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 2718 | `0x3ad174` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4070, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2719 | `0x3ad174` | **CBRANCH** | `` | `(ram, 0x3ad290, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2720 | `0x3ad178` | **INT_RIGHT** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x20, 8)` | Unsigned (logical) right bit shift |
| 2721 | `0x3ad17c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2722 | `0x3ad17c` | **CBRANCH** | `` | `(ram, 0x3ad290, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2723 | `0x3ad180` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 2724 | `0x3ad184` | **INT_SUB** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | Integer subtraction |
| 2725 | `0x3ad188` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2726 | `0x3ad18c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4020, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2727 | `0x3ad190` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2728 | `0x3ad194` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4078, 8)` | Unsigned integer less-than-or-equal (<=) |
| 2729 | `0x3ad198` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (register, 0x4020, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2730 | `0x3ad1a0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 2731 | `0x3ad1a8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4078, 8)` | Unsigned integer less-than-or-equal (<=) |
| 2732 | `0x3ad1ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (register, 0x4020, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2733 | `0x3ad1b8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4080, 8)` | Unsigned integer less-than-or-equal (<=) |
| 2734 | `0x3ad1c0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4078, 8)` | Unsigned integer less-than-or-equal (<=) |
| 2735 | `0x3ad1c8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4088, 8)` | Unsigned integer less-than-or-equal (<=) |
| 2736 | `0x3ad1d0` | **CBRANCH** | `` | `(ram, 0x3ad290, 1), (unique, 0x10001dcd, 1)` | Conditional branch based on boolean condition |
| 2737 | `0x3ad1d0` | **BOOL_OR** | `(unique, 0x10001dcd, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean OR |
| 2738 | `0x3ad1d8` | **CBRANCH** | `` | `(ram, 0x3ad290, 1), (unique, 0x10001dd0, 1)` | Conditional branch based on boolean condition |
| 2739 | `0x3ad1d8` | **BOOL_OR** | `(unique, 0x10001dd0, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean OR |
| 2740 | `0x3ad1e0` | **CBRANCH** | `` | `(ram, 0x3ad290, 1), (unique, 0x10001dd3, 1)` | Conditional branch based on boolean condition |
| 2741 | `0x3ad1e0` | **BOOL_OR** | `(unique, 0x10001dd3, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean OR |
| 2742 | `0x3ad1e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4028, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2743 | `0x3ad1e8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (register, 0x4028, 4)` | Integer addition |
| 2744 | `0x3ad1e8` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 2745 | `0x3ad1e8` | **SUBPIECE** | `(register, 0x4028, 4)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2746 | `0x3ad1ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (register, 0x4028, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2747 | `0x3ad1f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4028, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2748 | `0x3ad1f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (register, 0x4028, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2749 | `0x3ad1f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2750 | `0x3ad1fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2751 | `0x3ad200` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2752 | `0x3ad204` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2753 | `0x3ad208` | **COPY** | `(unique, 0x100027d8, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 2754 | `0x3ad20c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2755 | `0x3ad20c` | **LOAD** | `(unique, 0x10000a37, 8)` | `(const, 0x1b1, 4), (unique, 0x10002ff5, 8)` | Load value from memory address |
| 2756 | `0x3ad20c` | **LOAD** | `(unique, 0x100009f7, 8)` | `(const, 0x1b1, 4), (unique, 0x10003005, 8)` | Load value from memory address |
| 2757 | `0x3ad20c` | **PTRADD** | `(unique, 0x100000fb, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2758 | `0x3ad20c` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(unique, 0x100027d8, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2759 | `0x3ad20c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2760 | `0x3ad20c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2761 | `0x3ad20c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2762 | `0x3ad20c` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2763 | `0x3ad20c` | **SUBPIECE** | `(register, 0x5040, 1)` | `(unique, 0x100009f7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2764 | `0x3ad20c` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x10002475, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2765 | `0x3ad20c` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x1000247d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2766 | `0x3ad20c` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x10002485, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2767 | `0x3ad20c` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x1000248d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2768 | `0x3ad20c` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x10002495, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2769 | `0x3ad20c` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x1000249d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2770 | `0x3ad20c` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x100024a5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2771 | `0x3ad20c` | **SUBPIECE** | `(register, 0x504f, 1)` | `(unique, 0x100024ad, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2772 | `0x3ad20c` | **LOAD** | `(unique, 0x1000196b, 1)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 2773 | `0x3ad20c` | **LOAD** | `(unique, 0x1000196c, 1)` | `(const, 0x1b1, 4), (unique, 0x1000196d, 8)` | Load value from memory address |
| 2774 | `0x3ad20c` | **PTRADD** | `(unique, 0x1000196d, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2775 | `0x3ad20c` | **LOAD** | `(unique, 0x10001975, 1)` | `(const, 0x1b1, 4), (unique, 0x10001976, 8)` | Load value from memory address |
| 2776 | `0x3ad20c` | **PTRADD** | `(unique, 0x10001976, 8)` | `(register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2777 | `0x3ad20c` | **LOAD** | `(unique, 0x1000197e, 1)` | `(const, 0x1b1, 4), (unique, 0x1000197f, 8)` | Load value from memory address |
| 2778 | `0x3ad20c` | **PTRADD** | `(unique, 0x1000197f, 8)` | `(register, 0x4088, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2779 | `0x3ad20c` | **LOAD** | `(unique, 0x10001987, 1)` | `(const, 0x1b1, 4), (unique, 0x10001988, 8)` | Load value from memory address |
| 2780 | `0x3ad20c` | **PTRADD** | `(unique, 0x10001988, 8)` | `(register, 0x4088, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2781 | `0x3ad20c` | **LOAD** | `(unique, 0x10001990, 1)` | `(const, 0x1b1, 4), (unique, 0x10001991, 8)` | Load value from memory address |
| 2782 | `0x3ad20c` | **PTRADD** | `(unique, 0x10001991, 8)` | `(register, 0x4088, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2783 | `0x3ad20c` | **LOAD** | `(unique, 0x10001999, 1)` | `(const, 0x1b1, 4), (unique, 0x1000199a, 8)` | Load value from memory address |
| 2784 | `0x3ad20c` | **PTRADD** | `(unique, 0x1000199a, 8)` | `(register, 0x4088, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2785 | `0x3ad20c` | **LOAD** | `(unique, 0x100019a2, 1)` | `(const, 0x1b1, 4), (unique, 0x100019a3, 8)` | Load value from memory address |
| 2786 | `0x3ad20c` | **PTRADD** | `(unique, 0x100019a3, 8)` | `(register, 0x4088, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2787 | `0x3ad20c` | **LOAD** | `(unique, 0x100019ab, 1)` | `(const, 0x1b1, 4), (unique, 0x100019ac, 8)` | Load value from memory address |
| 2788 | `0x3ad20c` | **PTRADD** | `(unique, 0x100019ac, 8)` | `(register, 0x4088, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2789 | `0x3ad20c` | **LOAD** | `(unique, 0x100019b4, 1)` | `(const, 0x1b1, 4), (unique, 0x100019b5, 8)` | Load value from memory address |
| 2790 | `0x3ad20c` | **PTRADD** | `(unique, 0x100019b5, 8)` | `(register, 0x4088, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2791 | `0x3ad20c` | **LOAD** | `(unique, 0x100019bd, 1)` | `(const, 0x1b1, 4), (unique, 0x100019be, 8)` | Load value from memory address |
| 2792 | `0x3ad20c` | **PTRADD** | `(unique, 0x100019be, 8)` | `(register, 0x4088, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2793 | `0x3ad20c` | **LOAD** | `(unique, 0x100019c6, 1)` | `(const, 0x1b1, 4), (unique, 0x100019c7, 8)` | Load value from memory address |
| 2794 | `0x3ad20c` | **PTRADD** | `(unique, 0x100019c7, 8)` | `(register, 0x4088, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2795 | `0x3ad20c` | **LOAD** | `(unique, 0x100019cf, 1)` | `(const, 0x1b1, 4), (unique, 0x100019d0, 8)` | Load value from memory address |
| 2796 | `0x3ad20c` | **PTRADD** | `(unique, 0x100019d0, 8)` | `(register, 0x4088, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2797 | `0x3ad20c` | **LOAD** | `(unique, 0x100019d8, 1)` | `(const, 0x1b1, 4), (unique, 0x100019d9, 8)` | Load value from memory address |
| 2798 | `0x3ad20c` | **PTRADD** | `(unique, 0x100019d9, 8)` | `(register, 0x4088, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2799 | `0x3ad20c` | **LOAD** | `(unique, 0x100019e1, 1)` | `(const, 0x1b1, 4), (unique, 0x100019e2, 8)` | Load value from memory address |
| 2800 | `0x3ad20c` | **PTRADD** | `(unique, 0x100019e2, 8)` | `(register, 0x4088, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2801 | `0x3ad20c` | **LOAD** | `(unique, 0x100019ea, 1)` | `(const, 0x1b1, 4), (unique, 0x100019eb, 8)` | Load value from memory address |
| 2802 | `0x3ad20c` | **PTRADD** | `(unique, 0x100019eb, 8)` | `(register, 0x4088, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2803 | `0x3ad20c` | **INT_RIGHT** | `(unique, 0x10002475, 8)` | `(unique, 0x1000300d, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2804 | `0x3ad20c` | **INT_RIGHT** | `(unique, 0x1000247d, 8)` | `(unique, 0x10003015, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2805 | `0x3ad20c` | **INT_RIGHT** | `(unique, 0x10002485, 8)` | `(unique, 0x1000301d, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2806 | `0x3ad20c` | **INT_RIGHT** | `(unique, 0x1000248d, 8)` | `(unique, 0x10003025, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2807 | `0x3ad20c` | **INT_RIGHT** | `(unique, 0x10002495, 8)` | `(unique, 0x1000302d, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 2808 | `0x3ad20c` | **INT_RIGHT** | `(unique, 0x1000249d, 8)` | `(unique, 0x10003035, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2809 | `0x3ad20c` | **INT_RIGHT** | `(unique, 0x100024a5, 8)` | `(unique, 0x1000303d, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 2810 | `0x3ad20c` | **INT_RIGHT** | `(unique, 0x100024ad, 8)` | `(unique, 0x10002ffd, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 2811 | `0x3ad20c` | **CAST** | `(unique, 0x10002ff5, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 2812 | `0x3ad20c` | **CAST** | `(unique, 0x10002ffd, 8)` | `(unique, 0x10000a37, 8)` | Type cast without changing bit representation |
| 2813 | `0x3ad20c` | **CAST** | `(unique, 0x10003005, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2814 | `0x3ad20c` | **CAST** | `(unique, 0x1000300d, 8)` | `(unique, 0x100009f7, 8)` | Type cast without changing bit representation |
| 2815 | `0x3ad20c` | **CAST** | `(unique, 0x10003015, 8)` | `(unique, 0x100009f7, 8)` | Type cast without changing bit representation |
| 2816 | `0x3ad20c` | **CAST** | `(unique, 0x1000301d, 8)` | `(unique, 0x100009f7, 8)` | Type cast without changing bit representation |
| 2817 | `0x3ad20c` | **CAST** | `(unique, 0x10003025, 8)` | `(unique, 0x100009f7, 8)` | Type cast without changing bit representation |
| 2818 | `0x3ad20c` | **CAST** | `(unique, 0x1000302d, 8)` | `(unique, 0x100009f7, 8)` | Type cast without changing bit representation |
| 2819 | `0x3ad20c` | **CAST** | `(unique, 0x10003035, 8)` | `(unique, 0x100009f7, 8)` | Type cast without changing bit representation |
| 2820 | `0x3ad20c` | **CAST** | `(unique, 0x1000303d, 8)` | `(unique, 0x100009f7, 8)` | Type cast without changing bit representation |
| 2821 | `0x3ad210` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2822 | `0x3ad210` | **LOAD** | `(register, 0x50a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10003045, 8)` | Load value from memory address |
| 2823 | `0x3ad210` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000304d, 8)` | Load value from memory address |
| 2824 | `0x3ad210` | **PTRADD** | `(unique, 0x10000143, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2825 | `0x3ad210` | **LOAD** | `(unique, 0x100019f3, 1)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2826 | `0x3ad210` | **LOAD** | `(unique, 0x100019f4, 1)` | `(const, 0x1b1, 4), (unique, 0x100019f5, 8)` | Load value from memory address |
| 2827 | `0x3ad210` | **PTRADD** | `(unique, 0x100019f5, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2828 | `0x3ad210` | **LOAD** | `(unique, 0x100019fd, 1)` | `(const, 0x1b1, 4), (unique, 0x100019fe, 8)` | Load value from memory address |
| 2829 | `0x3ad210` | **PTRADD** | `(unique, 0x100019fe, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2830 | `0x3ad210` | **LOAD** | `(unique, 0x10001a06, 1)` | `(const, 0x1b1, 4), (unique, 0x10001a07, 8)` | Load value from memory address |
| 2831 | `0x3ad210` | **PTRADD** | `(unique, 0x10001a07, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2832 | `0x3ad210` | **LOAD** | `(unique, 0x10001a0f, 1)` | `(const, 0x1b1, 4), (unique, 0x10001a10, 8)` | Load value from memory address |
| 2833 | `0x3ad210` | **PTRADD** | `(unique, 0x10001a10, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2834 | `0x3ad210` | **LOAD** | `(unique, 0x10001a18, 1)` | `(const, 0x1b1, 4), (unique, 0x10001a19, 8)` | Load value from memory address |
| 2835 | `0x3ad210` | **PTRADD** | `(unique, 0x10001a19, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2836 | `0x3ad210` | **LOAD** | `(unique, 0x10001a21, 1)` | `(const, 0x1b1, 4), (unique, 0x10001a22, 8)` | Load value from memory address |
| 2837 | `0x3ad210` | **PTRADD** | `(unique, 0x10001a22, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2838 | `0x3ad210` | **LOAD** | `(unique, 0x10001a2a, 1)` | `(const, 0x1b1, 4), (unique, 0x10001a2b, 8)` | Load value from memory address |
| 2839 | `0x3ad210` | **PTRADD** | `(unique, 0x10001a2b, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2840 | `0x3ad210` | **LOAD** | `(unique, 0x10001a33, 1)` | `(const, 0x1b1, 4), (unique, 0x10001a34, 8)` | Load value from memory address |
| 2841 | `0x3ad210` | **PTRADD** | `(unique, 0x10001a34, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2842 | `0x3ad210` | **LOAD** | `(unique, 0x10001a3c, 1)` | `(const, 0x1b1, 4), (unique, 0x10001a3d, 8)` | Load value from memory address |
| 2843 | `0x3ad210` | **PTRADD** | `(unique, 0x10001a3d, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2844 | `0x3ad210` | **LOAD** | `(unique, 0x10001a45, 1)` | `(const, 0x1b1, 4), (unique, 0x10001a46, 8)` | Load value from memory address |
| 2845 | `0x3ad210` | **PTRADD** | `(unique, 0x10001a46, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2846 | `0x3ad210` | **LOAD** | `(unique, 0x10001a4e, 1)` | `(const, 0x1b1, 4), (unique, 0x10001a4f, 8)` | Load value from memory address |
| 2847 | `0x3ad210` | **PTRADD** | `(unique, 0x10001a4f, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2848 | `0x3ad210` | **LOAD** | `(unique, 0x10001a57, 1)` | `(const, 0x1b1, 4), (unique, 0x10001a58, 8)` | Load value from memory address |
| 2849 | `0x3ad210` | **PTRADD** | `(unique, 0x10001a58, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2850 | `0x3ad210` | **LOAD** | `(unique, 0x10001a60, 1)` | `(const, 0x1b1, 4), (unique, 0x10001a61, 8)` | Load value from memory address |
| 2851 | `0x3ad210` | **PTRADD** | `(unique, 0x10001a61, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2852 | `0x3ad210` | **LOAD** | `(unique, 0x10001a69, 1)` | `(const, 0x1b1, 4), (unique, 0x10001a6a, 8)` | Load value from memory address |
| 2853 | `0x3ad210` | **PTRADD** | `(unique, 0x10001a6a, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2854 | `0x3ad210` | **LOAD** | `(unique, 0x10001a72, 1)` | `(const, 0x1b1, 4), (unique, 0x10001a73, 8)` | Load value from memory address |
| 2855 | `0x3ad210` | **PTRADD** | `(unique, 0x10001a73, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2856 | `0x3ad210` | **CAST** | `(unique, 0x10003045, 8)` | `(unique, 0x10000143, 8)` | Type cast without changing bit representation |
| 2857 | `0x3ad210` | **CAST** | `(unique, 0x1000304d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2858 | `0x3ad214` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2859 | `0x3ad214` | **LOAD** | `(unique, 0x10000486, 8)` | `(const, 0x1b1, 4), (unique, 0x10003055, 8)` | Load value from memory address |
| 2860 | `0x3ad214` | **LOAD** | `(unique, 0x1000043e, 8)` | `(const, 0x1b1, 4), (unique, 0x10003065, 8)` | Load value from memory address |
| 2861 | `0x3ad214` | **PTRADD** | `(unique, 0x10000043, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2862 | `0x3ad214` | **LOAD** | `(unique, 0x100007d8, 8)` | `(const, 0x1b1, 4), (unique, 0x10003075, 8)` | Load value from memory address |
| 2863 | `0x3ad214` | **LOAD** | `(unique, 0x10000790, 8)` | `(const, 0x1b1, 4), (unique, 0x10003085, 8)` | Load value from memory address |
| 2864 | `0x3ad214` | **PTRADD** | `(unique, 0x100000ab, 8)` | `(register, 0x4080, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2865 | `0x3ad214` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x100024b5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2866 | `0x3ad214` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x100024bd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2867 | `0x3ad214` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x100024c5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2868 | `0x3ad214` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x100024cd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2869 | `0x3ad214` | **INT_RIGHT** | `(unique, 0x100024b5, 8)` | `(unique, 0x1000306d, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 2870 | `0x3ad214` | **INT_RIGHT** | `(unique, 0x100024bd, 8)` | `(unique, 0x1000305d, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 2871 | `0x3ad214` | **INT_RIGHT** | `(unique, 0x100024c5, 8)` | `(unique, 0x1000308d, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 2872 | `0x3ad214` | **INT_RIGHT** | `(unique, 0x100024cd, 8)` | `(unique, 0x1000307d, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 2873 | `0x3ad214` | **CAST** | `(unique, 0x10003055, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 2874 | `0x3ad214` | **CAST** | `(unique, 0x1000305d, 8)` | `(unique, 0x10000486, 8)` | Type cast without changing bit representation |
| 2875 | `0x3ad214` | **CAST** | `(unique, 0x10003065, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2876 | `0x3ad214` | **CAST** | `(unique, 0x1000306d, 8)` | `(unique, 0x1000043e, 8)` | Type cast without changing bit representation |
| 2877 | `0x3ad214` | **CAST** | `(unique, 0x10003075, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 2878 | `0x3ad214` | **CAST** | `(unique, 0x1000307d, 8)` | `(unique, 0x100007d8, 8)` | Type cast without changing bit representation |
| 2879 | `0x3ad214` | **CAST** | `(unique, 0x10003085, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 2880 | `0x3ad214` | **CAST** | `(unique, 0x1000308d, 8)` | `(unique, 0x10000790, 8)` | Type cast without changing bit representation |
| 2881 | `0x3ad218` | **INT_SUB** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x20, 8)` | Integer subtraction |
| 2882 | `0x3ad21c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2883 | `0x3ad220` | **INT_ZEXT** | `(register, 0x4822, 2)` | `(unique, 0x10001a3c, 1)` | Zero-extend integer to a larger bit-width |
| 2884 | `0x3ad220` | **INT_ZEXT** | `(register, 0x4826, 2)` | `(unique, 0x10001a4e, 1)` | Zero-extend integer to a larger bit-width |
| 2885 | `0x3ad220` | **INT_ZEXT** | `(register, 0x482a, 2)` | `(unique, 0x10001a60, 1)` | Zero-extend integer to a larger bit-width |
| 2886 | `0x3ad220` | **INT_ZEXT** | `(register, 0x482e, 2)` | `(unique, 0x10001a72, 1)` | Zero-extend integer to a larger bit-width |
| 2887 | `0x3ad220` | **INT_ZEXT** | `(register, 0x4862, 2)` | `(register, 0x4841, 1)` | Zero-extend integer to a larger bit-width |
| 2888 | `0x3ad220` | **INT_ZEXT** | `(register, 0x4866, 2)` | `(register, 0x4843, 1)` | Zero-extend integer to a larger bit-width |
| 2889 | `0x3ad220` | **INT_ZEXT** | `(register, 0x486a, 2)` | `(register, 0x4845, 1)` | Zero-extend integer to a larger bit-width |
| 2890 | `0x3ad220` | **INT_ZEXT** | `(register, 0x486e, 2)` | `(register, 0x504f, 1)` | Zero-extend integer to a larger bit-width |
| 2891 | `0x3ad220` | **INT_ADD** | `(register, 0x5200, 2)` | `(register, 0x4820, 2), (register, 0x4860, 2)` | Integer addition |
| 2892 | `0x3ad220` | **INT_ADD** | `(register, 0x5202, 2)` | `(register, 0x4822, 2), (register, 0x4862, 2)` | Integer addition |
| 2893 | `0x3ad220` | **INT_ADD** | `(register, 0x5204, 2)` | `(register, 0x4824, 2), (register, 0x4864, 2)` | Integer addition |
| 2894 | `0x3ad220` | **INT_ADD** | `(register, 0x5206, 2)` | `(register, 0x4826, 2), (register, 0x4866, 2)` | Integer addition |
| 2895 | `0x3ad220` | **INT_ADD** | `(register, 0x5208, 2)` | `(register, 0x4828, 2), (register, 0x4868, 2)` | Integer addition |
| 2896 | `0x3ad220` | **INT_ADD** | `(register, 0x520a, 2)` | `(register, 0x482a, 2), (register, 0x486a, 2)` | Integer addition |
| 2897 | `0x3ad220` | **INT_ADD** | `(register, 0x520c, 2)` | `(register, 0x482c, 2), (register, 0x486c, 2)` | Integer addition |
| 2898 | `0x3ad220` | **INT_ADD** | `(register, 0x520e, 2)` | `(register, 0x482e, 2), (register, 0x486e, 2)` | Integer addition |
| 2899 | `0x3ad220` | **INT_ZEXT** | `(register, 0x4820, 2)` | `(unique, 0x10001a33, 1)` | Zero-extend integer to a larger bit-width |
| 2900 | `0x3ad220` | **INT_ZEXT** | `(register, 0x4824, 2)` | `(unique, 0x10001a45, 1)` | Zero-extend integer to a larger bit-width |
| 2901 | `0x3ad220` | **INT_ZEXT** | `(register, 0x4828, 2)` | `(unique, 0x10001a57, 1)` | Zero-extend integer to a larger bit-width |
| 2902 | `0x3ad220` | **INT_ZEXT** | `(register, 0x482c, 2)` | `(unique, 0x10001a69, 1)` | Zero-extend integer to a larger bit-width |
| 2903 | `0x3ad220` | **SUBPIECE** | `(register, 0x4840, 1)` | `(unique, 0x10000a37, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2904 | `0x3ad220` | **SUBPIECE** | `(register, 0x4841, 1)` | `(unique, 0x100024d5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2905 | `0x3ad220` | **SUBPIECE** | `(register, 0x4842, 1)` | `(unique, 0x100024dd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2906 | `0x3ad220` | **SUBPIECE** | `(register, 0x4843, 1)` | `(unique, 0x100024e5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2907 | `0x3ad220` | **SUBPIECE** | `(register, 0x4844, 1)` | `(unique, 0x100024ed, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2908 | `0x3ad220` | **SUBPIECE** | `(register, 0x4845, 1)` | `(unique, 0x100024f5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2909 | `0x3ad220` | **SUBPIECE** | `(register, 0x4846, 1)` | `(unique, 0x100024fd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2910 | `0x3ad220` | **INT_ZEXT** | `(register, 0x4860, 2)` | `(register, 0x4840, 1)` | Zero-extend integer to a larger bit-width |
| 2911 | `0x3ad220` | **INT_ZEXT** | `(register, 0x4864, 2)` | `(register, 0x4842, 1)` | Zero-extend integer to a larger bit-width |
| 2912 | `0x3ad220` | **INT_ZEXT** | `(register, 0x4868, 2)` | `(register, 0x4844, 1)` | Zero-extend integer to a larger bit-width |
| 2913 | `0x3ad220` | **INT_ZEXT** | `(register, 0x486c, 2)` | `(register, 0x4846, 1)` | Zero-extend integer to a larger bit-width |
| 2914 | `0x3ad220` | **INT_RIGHT** | `(unique, 0x100024d5, 8)` | `(unique, 0x10003095, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2915 | `0x3ad220` | **INT_RIGHT** | `(unique, 0x100024dd, 8)` | `(unique, 0x1000309d, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2916 | `0x3ad220` | **INT_RIGHT** | `(unique, 0x100024e5, 8)` | `(unique, 0x100030a5, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2917 | `0x3ad220` | **INT_RIGHT** | `(unique, 0x100024ed, 8)` | `(unique, 0x100030ad, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2918 | `0x3ad220` | **INT_RIGHT** | `(unique, 0x100024f5, 8)` | `(unique, 0x100030b5, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 2919 | `0x3ad220` | **INT_RIGHT** | `(unique, 0x100024fd, 8)` | `(unique, 0x100030bd, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2920 | `0x3ad220` | **CAST** | `(unique, 0x10003095, 8)` | `(unique, 0x10000a37, 8)` | Type cast without changing bit representation |
| 2921 | `0x3ad220` | **CAST** | `(unique, 0x1000309d, 8)` | `(unique, 0x10000a37, 8)` | Type cast without changing bit representation |
| 2922 | `0x3ad220` | **CAST** | `(unique, 0x100030a5, 8)` | `(unique, 0x10000a37, 8)` | Type cast without changing bit representation |
| 2923 | `0x3ad220` | **CAST** | `(unique, 0x100030ad, 8)` | `(unique, 0x10000a37, 8)` | Type cast without changing bit representation |
| 2924 | `0x3ad220` | **CAST** | `(unique, 0x100030b5, 8)` | `(unique, 0x10000a37, 8)` | Type cast without changing bit representation |
| 2925 | `0x3ad220` | **CAST** | `(unique, 0x100030bd, 8)` | `(unique, 0x10000a37, 8)` | Type cast without changing bit representation |
| 2926 | `0x3ad224` | **INT_ZEXT** | `(register, 0x4806, 2)` | `(unique, 0x10001a06, 1)` | Zero-extend integer to a larger bit-width |
| 2927 | `0x3ad224` | **INT_ZEXT** | `(register, 0x480a, 2)` | `(unique, 0x10001a18, 1)` | Zero-extend integer to a larger bit-width |
| 2928 | `0x3ad224` | **INT_ZEXT** | `(register, 0x480e, 2)` | `(unique, 0x10001a2a, 1)` | Zero-extend integer to a larger bit-width |
| 2929 | `0x3ad224` | **INT_ZEXT** | `(register, 0x4822, 2)` | `(register, 0x5041, 1)` | Zero-extend integer to a larger bit-width |
| 2930 | `0x3ad224` | **INT_ZEXT** | `(register, 0x4826, 2)` | `(register, 0x5043, 1)` | Zero-extend integer to a larger bit-width |
| 2931 | `0x3ad224` | **INT_ZEXT** | `(register, 0x482a, 2)` | `(register, 0x5045, 1)` | Zero-extend integer to a larger bit-width |
| 2932 | `0x3ad224` | **INT_ZEXT** | `(register, 0x482e, 2)` | `(register, 0x5047, 1)` | Zero-extend integer to a larger bit-width |
| 2933 | `0x3ad224` | **INT_ADD** | `(unique, 0x100009d1, 2)` | `(register, 0x4800, 2), (register, 0x4820, 2)` | Integer addition |
| 2934 | `0x3ad224` | **INT_ADD** | `(unique, 0x100009ff, 2)` | `(register, 0x4802, 2), (register, 0x4822, 2)` | Integer addition |
| 2935 | `0x3ad224` | **INT_ADD** | `(unique, 0x10000a05, 2)` | `(register, 0x4804, 2), (register, 0x4824, 2)` | Integer addition |
| 2936 | `0x3ad224` | **INT_ADD** | `(unique, 0x10000a0b, 2)` | `(register, 0x4806, 2), (register, 0x4826, 2)` | Integer addition |
| 2937 | `0x3ad224` | **INT_ADD** | `(unique, 0x10000a11, 2)` | `(register, 0x4808, 2), (register, 0x4828, 2)` | Integer addition |
| 2938 | `0x3ad224` | **INT_ADD** | `(unique, 0x10000a47, 2)` | `(register, 0x480a, 2), (register, 0x482a, 2)` | Integer addition |
| 2939 | `0x3ad224` | **INT_ADD** | `(unique, 0x10000a4d, 2)` | `(register, 0x480c, 2), (register, 0x482c, 2)` | Integer addition |
| 2940 | `0x3ad224` | **INT_ADD** | `(unique, 0x10000a53, 2)` | `(register, 0x480e, 2), (register, 0x482e, 2)` | Integer addition |
| 2941 | `0x3ad224` | **INT_ZEXT** | `(register, 0x4802, 2)` | `(unique, 0x100019f4, 1)` | Zero-extend integer to a larger bit-width |
| 2942 | `0x3ad224` | **INT_ZEXT** | `(register, 0x4804, 2)` | `(unique, 0x100019fd, 1)` | Zero-extend integer to a larger bit-width |
| 2943 | `0x3ad224` | **INT_ZEXT** | `(register, 0x4800, 2)` | `(unique, 0x100019f3, 1)` | Zero-extend integer to a larger bit-width |
| 2944 | `0x3ad224` | **INT_ZEXT** | `(register, 0x4808, 2)` | `(unique, 0x10001a0f, 1)` | Zero-extend integer to a larger bit-width |
| 2945 | `0x3ad224` | **INT_ZEXT** | `(register, 0x480c, 2)` | `(unique, 0x10001a21, 1)` | Zero-extend integer to a larger bit-width |
| 2946 | `0x3ad224` | **INT_ZEXT** | `(register, 0x4820, 2)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 2947 | `0x3ad224` | **INT_ZEXT** | `(register, 0x4824, 2)` | `(register, 0x5042, 1)` | Zero-extend integer to a larger bit-width |
| 2948 | `0x3ad224` | **INT_ZEXT** | `(register, 0x4828, 2)` | `(register, 0x5044, 1)` | Zero-extend integer to a larger bit-width |
| 2949 | `0x3ad224` | **INT_ZEXT** | `(register, 0x482c, 2)` | `(register, 0x5046, 1)` | Zero-extend integer to a larger bit-width |
| 2950 | `0x3ad228` | **INT_ZEXT** | `(register, 0x4822, 2)` | `(register, 0x4801, 1)` | Zero-extend integer to a larger bit-width |
| 2951 | `0x3ad228` | **INT_ZEXT** | `(register, 0x4826, 2)` | `(register, 0x4803, 1)` | Zero-extend integer to a larger bit-width |
| 2952 | `0x3ad228` | **INT_ZEXT** | `(register, 0x482a, 2)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 2953 | `0x3ad228` | **INT_ZEXT** | `(register, 0x482e, 2)` | `(register, 0x4807, 1)` | Zero-extend integer to a larger bit-width |
| 2954 | `0x3ad228` | **INT_ZEXT** | `(register, 0x4862, 2)` | `(unique, 0x100019b4, 1)` | Zero-extend integer to a larger bit-width |
| 2955 | `0x3ad228` | **INT_ZEXT** | `(register, 0x4866, 2)` | `(unique, 0x100019c6, 1)` | Zero-extend integer to a larger bit-width |
| 2956 | `0x3ad228` | **INT_ZEXT** | `(register, 0x486a, 2)` | `(unique, 0x100019d8, 1)` | Zero-extend integer to a larger bit-width |
| 2957 | `0x3ad228` | **INT_ZEXT** | `(register, 0x486e, 2)` | `(unique, 0x100019ea, 1)` | Zero-extend integer to a larger bit-width |
| 2958 | `0x3ad228` | **INT_ADD** | `(register, 0x5080, 2)` | `(register, 0x4820, 2), (register, 0x4860, 2)` | Integer addition |
| 2959 | `0x3ad228` | **INT_ADD** | `(register, 0x5082, 2)` | `(register, 0x4822, 2), (register, 0x4862, 2)` | Integer addition |
| 2960 | `0x3ad228` | **INT_ADD** | `(register, 0x5084, 2)` | `(register, 0x4824, 2), (register, 0x4864, 2)` | Integer addition |
| 2961 | `0x3ad228` | **INT_ADD** | `(register, 0x5086, 2)` | `(register, 0x4826, 2), (register, 0x4866, 2)` | Integer addition |
| 2962 | `0x3ad228` | **INT_ADD** | `(register, 0x5088, 2)` | `(register, 0x4828, 2), (register, 0x4868, 2)` | Integer addition |
| 2963 | `0x3ad228` | **INT_ADD** | `(register, 0x508a, 2)` | `(register, 0x482a, 2), (register, 0x486a, 2)` | Integer addition |
| 2964 | `0x3ad228` | **INT_ADD** | `(register, 0x508c, 2)` | `(register, 0x482c, 2), (register, 0x486c, 2)` | Integer addition |
| 2965 | `0x3ad228` | **INT_ADD** | `(register, 0x508e, 2)` | `(register, 0x482e, 2), (register, 0x486e, 2)` | Integer addition |
| 2966 | `0x3ad228` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x50a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2967 | `0x3ad228` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x10002505, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2968 | `0x3ad228` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x1000250d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2969 | `0x3ad228` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10002515, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2970 | `0x3ad228` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x1000251d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2971 | `0x3ad228` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10002525, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2972 | `0x3ad228` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x1000252d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2973 | `0x3ad228` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x10002535, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2974 | `0x3ad228` | **INT_ZEXT** | `(register, 0x4820, 2)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 2975 | `0x3ad228` | **INT_ZEXT** | `(register, 0x4824, 2)` | `(register, 0x4802, 1)` | Zero-extend integer to a larger bit-width |
| 2976 | `0x3ad228` | **INT_ZEXT** | `(register, 0x4828, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 2977 | `0x3ad228` | **INT_ZEXT** | `(register, 0x482c, 2)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 2978 | `0x3ad228` | **INT_ZEXT** | `(register, 0x4860, 2)` | `(unique, 0x100019ab, 1)` | Zero-extend integer to a larger bit-width |
| 2979 | `0x3ad228` | **INT_ZEXT** | `(register, 0x4864, 2)` | `(unique, 0x100019bd, 1)` | Zero-extend integer to a larger bit-width |
| 2980 | `0x3ad228` | **INT_ZEXT** | `(register, 0x4868, 2)` | `(unique, 0x100019cf, 1)` | Zero-extend integer to a larger bit-width |
| 2981 | `0x3ad228` | **INT_ZEXT** | `(register, 0x486c, 2)` | `(unique, 0x100019e1, 1)` | Zero-extend integer to a larger bit-width |
| 2982 | `0x3ad228` | **INT_RIGHT** | `(unique, 0x10002505, 8)` | `(unique, 0x100030c5, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2983 | `0x3ad228` | **INT_RIGHT** | `(unique, 0x1000250d, 8)` | `(unique, 0x100030cd, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2984 | `0x3ad228` | **INT_RIGHT** | `(unique, 0x10002515, 8)` | `(unique, 0x100030d5, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2985 | `0x3ad228` | **INT_RIGHT** | `(unique, 0x1000251d, 8)` | `(unique, 0x100030dd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2986 | `0x3ad228` | **INT_RIGHT** | `(unique, 0x10002525, 8)` | `(unique, 0x100030e5, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 2987 | `0x3ad228` | **INT_RIGHT** | `(unique, 0x1000252d, 8)` | `(unique, 0x100030ed, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2988 | `0x3ad228` | **INT_RIGHT** | `(unique, 0x10002535, 8)` | `(unique, 0x100030f5, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 2989 | `0x3ad228` | **CAST** | `(unique, 0x100030c5, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 2990 | `0x3ad228` | **CAST** | `(unique, 0x100030cd, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 2991 | `0x3ad228` | **CAST** | `(unique, 0x100030d5, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 2992 | `0x3ad228` | **CAST** | `(unique, 0x100030dd, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 2993 | `0x3ad228` | **CAST** | `(unique, 0x100030e5, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 2994 | `0x3ad228` | **CAST** | `(unique, 0x100030ed, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 2995 | `0x3ad228` | **CAST** | `(unique, 0x100030f5, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 2996 | `0x3ad22c` | **INT_ZEXT** | `(register, 0x4806, 2)` | `(register, 0x50a3, 1)` | Zero-extend integer to a larger bit-width |
| 2997 | `0x3ad22c` | **INT_ZEXT** | `(register, 0x480a, 2)` | `(register, 0x50a5, 1)` | Zero-extend integer to a larger bit-width |
| 2998 | `0x3ad22c` | **INT_ZEXT** | `(register, 0x480e, 2)` | `(register, 0x50a7, 1)` | Zero-extend integer to a larger bit-width |
| 2999 | `0x3ad22c` | **INT_ZEXT** | `(register, 0x4822, 2)` | `(unique, 0x1000196c, 1)` | Zero-extend integer to a larger bit-width |
| 3000 | `0x3ad22c` | **INT_ZEXT** | `(register, 0x4826, 2)` | `(unique, 0x1000197e, 1)` | Zero-extend integer to a larger bit-width |
| 3001 | `0x3ad22c` | **INT_ZEXT** | `(register, 0x482a, 2)` | `(unique, 0x10001990, 1)` | Zero-extend integer to a larger bit-width |
| 3002 | `0x3ad22c` | **INT_ZEXT** | `(register, 0x482e, 2)` | `(unique, 0x100019a2, 1)` | Zero-extend integer to a larger bit-width |
| 3003 | `0x3ad22c` | **INT_ADD** | `(register, 0x5060, 2)` | `(register, 0x4800, 2), (register, 0x4820, 2)` | Integer addition |
| 3004 | `0x3ad22c` | **INT_ADD** | `(register, 0x5062, 2)` | `(register, 0x4802, 2), (register, 0x4822, 2)` | Integer addition |
| 3005 | `0x3ad22c` | **INT_ADD** | `(register, 0x5064, 2)` | `(register, 0x4804, 2), (register, 0x4824, 2)` | Integer addition |
| 3006 | `0x3ad22c` | **INT_ADD** | `(register, 0x5066, 2)` | `(register, 0x4806, 2), (register, 0x4826, 2)` | Integer addition |
| 3007 | `0x3ad22c` | **INT_ADD** | `(register, 0x5068, 2)` | `(register, 0x4808, 2), (register, 0x4828, 2)` | Integer addition |
| 3008 | `0x3ad22c` | **INT_ADD** | `(register, 0x506a, 2)` | `(register, 0x480a, 2), (register, 0x482a, 2)` | Integer addition |
| 3009 | `0x3ad22c` | **INT_ADD** | `(register, 0x506c, 2)` | `(register, 0x480c, 2), (register, 0x482c, 2)` | Integer addition |
| 3010 | `0x3ad22c` | **INT_ADD** | `(register, 0x506e, 2)` | `(register, 0x480e, 2), (register, 0x482e, 2)` | Integer addition |
| 3011 | `0x3ad22c` | **SUBPIECE** | `(register, 0x4800, 2)` | `(unique, 0x1000117e, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3012 | `0x3ad22c` | **INT_ZEXT** | `(register, 0x4802, 2)` | `(unique, 0x100013a6, 1)` | Zero-extend integer to a larger bit-width |
| 3013 | `0x3ad22c` | **INT_ZEXT** | `(register, 0x4804, 2)` | `(register, 0x50a2, 1)` | Zero-extend integer to a larger bit-width |
| 3014 | `0x3ad22c` | **INT_ZEXT** | `(register, 0x4808, 2)` | `(register, 0x50a4, 1)` | Zero-extend integer to a larger bit-width |
| 3015 | `0x3ad22c` | **INT_ZEXT** | `(register, 0x480c, 2)` | `(register, 0x50a6, 1)` | Zero-extend integer to a larger bit-width |
| 3016 | `0x3ad22c` | **INT_ZEXT** | `(register, 0x4820, 2)` | `(unique, 0x1000196b, 1)` | Zero-extend integer to a larger bit-width |
| 3017 | `0x3ad22c` | **INT_ZEXT** | `(register, 0x4824, 2)` | `(unique, 0x10001975, 1)` | Zero-extend integer to a larger bit-width |
| 3018 | `0x3ad22c` | **INT_ZEXT** | `(register, 0x4828, 2)` | `(unique, 0x10001987, 1)` | Zero-extend integer to a larger bit-width |
| 3019 | `0x3ad22c` | **INT_ZEXT** | `(register, 0x482c, 2)` | `(unique, 0x10001999, 1)` | Zero-extend integer to a larger bit-width |
| 3020 | `0x3ad22c` | **SUBPIECE** | `(register, 0x50a1, 1)` | `(unique, 0x1000253d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3021 | `0x3ad22c` | **SUBPIECE** | `(register, 0x50a2, 1)` | `(unique, 0x10002545, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3022 | `0x3ad22c` | **SUBPIECE** | `(register, 0x50a3, 1)` | `(unique, 0x1000254d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3023 | `0x3ad22c` | **SUBPIECE** | `(register, 0x50a4, 1)` | `(unique, 0x10002555, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3024 | `0x3ad22c` | **SUBPIECE** | `(register, 0x50a5, 1)` | `(unique, 0x1000255d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3025 | `0x3ad22c` | **SUBPIECE** | `(register, 0x50a6, 1)` | `(unique, 0x10002565, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3026 | `0x3ad22c` | **SUBPIECE** | `(register, 0x50a7, 1)` | `(unique, 0x1000256d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3027 | `0x3ad22c` | **SUBPIECE** | `(unique, 0x1000117a, 2)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3028 | `0x3ad22c` | **INT_AND** | `(unique, 0x1000117e, 3)` | `(unique, 0x10001340, 3), (const, 0xff00ff, 3)` | Bitwise AND |
| 3029 | `0x3ad22c` | **PIECE** | `(unique, 0x10001340, 3)` | `(register, 0x50a1, 1), (unique, 0x1000117a, 2)` | Concatenate two values into a larger one |
| 3030 | `0x3ad22c` | **SUBPIECE** | `(unique, 0x100013a6, 1)` | `(unique, 0x10002575, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3031 | `0x3ad22c` | **INT_RIGHT** | `(unique, 0x1000253d, 8)` | `(unique, 0x100030fd, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3032 | `0x3ad22c` | **INT_RIGHT** | `(unique, 0x10002545, 8)` | `(unique, 0x10003105, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3033 | `0x3ad22c` | **INT_RIGHT** | `(unique, 0x1000254d, 8)` | `(unique, 0x1000310d, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3034 | `0x3ad22c` | **INT_RIGHT** | `(unique, 0x10002555, 8)` | `(unique, 0x10003115, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3035 | `0x3ad22c` | **INT_RIGHT** | `(unique, 0x1000255d, 8)` | `(unique, 0x1000311d, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 3036 | `0x3ad22c` | **INT_RIGHT** | `(unique, 0x10002565, 8)` | `(unique, 0x10003125, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 3037 | `0x3ad22c` | **INT_RIGHT** | `(unique, 0x1000256d, 8)` | `(unique, 0x1000312d, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 3038 | `0x3ad22c` | **INT_RIGHT** | `(unique, 0x10002575, 3)` | `(unique, 0x1000117e, 3), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3039 | `0x3ad22c` | **CAST** | `(unique, 0x100030fd, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 3040 | `0x3ad22c` | **CAST** | `(unique, 0x10003105, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 3041 | `0x3ad22c` | **CAST** | `(unique, 0x1000310d, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 3042 | `0x3ad22c` | **CAST** | `(unique, 0x10003115, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 3043 | `0x3ad22c` | **CAST** | `(unique, 0x1000311d, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 3044 | `0x3ad22c` | **CAST** | `(unique, 0x10003125, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 3045 | `0x3ad22c` | **CAST** | `(unique, 0x1000312d, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 3046 | `0x3ad230` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x1000043e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3047 | `0x3ad230` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x10002578, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3048 | `0x3ad230` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10002580, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3049 | `0x3ad230` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10002588, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3050 | `0x3ad230` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x10002590, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3051 | `0x3ad230` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10002598, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3052 | `0x3ad230` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x100025a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3053 | `0x3ad230` | **INT_RIGHT** | `(unique, 0x10002578, 8)` | `(unique, 0x10003135, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3054 | `0x3ad230` | **INT_RIGHT** | `(unique, 0x10002580, 8)` | `(unique, 0x1000313d, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3055 | `0x3ad230` | **INT_RIGHT** | `(unique, 0x10002588, 8)` | `(unique, 0x10003145, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3056 | `0x3ad230` | **INT_RIGHT** | `(unique, 0x10002590, 8)` | `(unique, 0x1000314d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3057 | `0x3ad230` | **INT_RIGHT** | `(unique, 0x10002598, 8)` | `(unique, 0x10003155, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 3058 | `0x3ad230` | **INT_RIGHT** | `(unique, 0x100025a0, 8)` | `(unique, 0x1000315d, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 3059 | `0x3ad230` | **CAST** | `(unique, 0x10003135, 8)` | `(unique, 0x1000043e, 8)` | Type cast without changing bit representation |
| 3060 | `0x3ad230` | **CAST** | `(unique, 0x1000313d, 8)` | `(unique, 0x1000043e, 8)` | Type cast without changing bit representation |
| 3061 | `0x3ad230` | **CAST** | `(unique, 0x10003145, 8)` | `(unique, 0x1000043e, 8)` | Type cast without changing bit representation |
| 3062 | `0x3ad230` | **CAST** | `(unique, 0x1000314d, 8)` | `(unique, 0x1000043e, 8)` | Type cast without changing bit representation |
| 3063 | `0x3ad230` | **CAST** | `(unique, 0x10003155, 8)` | `(unique, 0x1000043e, 8)` | Type cast without changing bit representation |
| 3064 | `0x3ad230` | **CAST** | `(unique, 0x1000315d, 8)` | `(unique, 0x1000043e, 8)` | Type cast without changing bit representation |
| 3065 | `0x3ad234` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x10000790, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3066 | `0x3ad234` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x100025a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3067 | `0x3ad234` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x100025b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3068 | `0x3ad234` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x100025b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3069 | `0x3ad234` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x100025c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3070 | `0x3ad234` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x100025c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3071 | `0x3ad234` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x100025d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3072 | `0x3ad234` | **INT_RIGHT** | `(unique, 0x100025a8, 8)` | `(unique, 0x10003165, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3073 | `0x3ad234` | **INT_RIGHT** | `(unique, 0x100025b0, 8)` | `(unique, 0x1000316d, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3074 | `0x3ad234` | **INT_RIGHT** | `(unique, 0x100025b8, 8)` | `(unique, 0x10003175, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3075 | `0x3ad234` | **INT_RIGHT** | `(unique, 0x100025c0, 8)` | `(unique, 0x1000317d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3076 | `0x3ad234` | **INT_RIGHT** | `(unique, 0x100025c8, 8)` | `(unique, 0x10003185, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 3077 | `0x3ad234` | **INT_RIGHT** | `(unique, 0x100025d0, 8)` | `(unique, 0x1000318d, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 3078 | `0x3ad234` | **CAST** | `(unique, 0x10003165, 8)` | `(unique, 0x10000790, 8)` | Type cast without changing bit representation |
| 3079 | `0x3ad234` | **CAST** | `(unique, 0x1000316d, 8)` | `(unique, 0x10000790, 8)` | Type cast without changing bit representation |
| 3080 | `0x3ad234` | **CAST** | `(unique, 0x10003175, 8)` | `(unique, 0x10000790, 8)` | Type cast without changing bit representation |
| 3081 | `0x3ad234` | **CAST** | `(unique, 0x1000317d, 8)` | `(unique, 0x10000790, 8)` | Type cast without changing bit representation |
| 3082 | `0x3ad234` | **CAST** | `(unique, 0x10003185, 8)` | `(unique, 0x10000790, 8)` | Type cast without changing bit representation |
| 3083 | `0x3ad234` | **CAST** | `(unique, 0x1000318d, 8)` | `(unique, 0x10000790, 8)` | Type cast without changing bit representation |
| 3084 | `0x3ad238` | **INT_RIGHT** | `(unique, 0x100009d3, 2)` | `(unique, 0x10003195, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3085 | `0x3ad238` | **INT_RIGHT** | `(unique, 0x10000a01, 2)` | `(unique, 0x10003197, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3086 | `0x3ad238` | **INT_RIGHT** | `(unique, 0x10000a07, 2)` | `(unique, 0x10003199, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3087 | `0x3ad238` | **INT_RIGHT** | `(unique, 0x10000a0d, 2)` | `(unique, 0x1000319b, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3088 | `0x3ad238` | **INT_RIGHT** | `(unique, 0x10000a13, 2)` | `(unique, 0x1000319d, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3089 | `0x3ad238` | **INT_RIGHT** | `(unique, 0x10000a49, 2)` | `(unique, 0x1000319f, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3090 | `0x3ad238` | **INT_RIGHT** | `(unique, 0x10000a4f, 2)` | `(unique, 0x100031a1, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3091 | `0x3ad238` | **INT_RIGHT** | `(unique, 0x10000a55, 2)` | `(unique, 0x100031a3, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3092 | `0x3ad238` | **CAST** | `(unique, 0x10003195, 2)` | `(unique, 0x100009d1, 2)` | Type cast without changing bit representation |
| 3093 | `0x3ad238` | **CAST** | `(unique, 0x10003197, 2)` | `(unique, 0x100009ff, 2)` | Type cast without changing bit representation |
| 3094 | `0x3ad238` | **CAST** | `(unique, 0x10003199, 2)` | `(unique, 0x10000a05, 2)` | Type cast without changing bit representation |
| 3095 | `0x3ad238` | **CAST** | `(unique, 0x1000319b, 2)` | `(unique, 0x10000a0b, 2)` | Type cast without changing bit representation |
| 3096 | `0x3ad238` | **CAST** | `(unique, 0x1000319d, 2)` | `(unique, 0x10000a11, 2)` | Type cast without changing bit representation |
| 3097 | `0x3ad238` | **CAST** | `(unique, 0x1000319f, 2)` | `(unique, 0x10000a47, 2)` | Type cast without changing bit representation |
| 3098 | `0x3ad238` | **CAST** | `(unique, 0x100031a1, 2)` | `(unique, 0x10000a4d, 2)` | Type cast without changing bit representation |
| 3099 | `0x3ad238` | **CAST** | `(unique, 0x100031a3, 2)` | `(unique, 0x10000a53, 2)` | Type cast without changing bit representation |
| 3100 | `0x3ad23c` | **INT_RIGHT** | `(register, 0x5060, 2)` | `(unique, 0x100031a5, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3101 | `0x3ad23c` | **INT_RIGHT** | `(register, 0x5062, 2)` | `(unique, 0x100031a7, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3102 | `0x3ad23c` | **INT_RIGHT** | `(register, 0x5064, 2)` | `(unique, 0x100031a9, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3103 | `0x3ad23c` | **INT_RIGHT** | `(register, 0x5066, 2)` | `(unique, 0x100031ab, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3104 | `0x3ad23c` | **INT_RIGHT** | `(register, 0x5068, 2)` | `(unique, 0x100031ad, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3105 | `0x3ad23c` | **INT_RIGHT** | `(register, 0x506a, 2)` | `(unique, 0x100031af, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3106 | `0x3ad23c` | **INT_RIGHT** | `(register, 0x506c, 2)` | `(unique, 0x100031b1, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3107 | `0x3ad23c` | **INT_RIGHT** | `(register, 0x506e, 2)` | `(unique, 0x100031b3, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3108 | `0x3ad23c` | **CAST** | `(unique, 0x100031a5, 2)` | `(register, 0x5060, 2)` | Type cast without changing bit representation |
| 3109 | `0x3ad23c` | **CAST** | `(unique, 0x100031a7, 2)` | `(register, 0x5062, 2)` | Type cast without changing bit representation |
| 3110 | `0x3ad23c` | **CAST** | `(unique, 0x100031a9, 2)` | `(register, 0x5064, 2)` | Type cast without changing bit representation |
| 3111 | `0x3ad23c` | **CAST** | `(unique, 0x100031ab, 2)` | `(register, 0x5066, 2)` | Type cast without changing bit representation |
| 3112 | `0x3ad23c` | **CAST** | `(unique, 0x100031ad, 2)` | `(register, 0x5068, 2)` | Type cast without changing bit representation |
| 3113 | `0x3ad23c` | **CAST** | `(unique, 0x100031af, 2)` | `(register, 0x506a, 2)` | Type cast without changing bit representation |
| 3114 | `0x3ad23c` | **CAST** | `(unique, 0x100031b1, 2)` | `(register, 0x506c, 2)` | Type cast without changing bit representation |
| 3115 | `0x3ad23c` | **CAST** | `(unique, 0x100031b3, 2)` | `(register, 0x506e, 2)` | Type cast without changing bit representation |
| 3116 | `0x3ad240` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x10000486, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3117 | `0x3ad240` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x100025d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3118 | `0x3ad240` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x100025e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3119 | `0x3ad240` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x100025e8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3120 | `0x3ad240` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x100025f0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3121 | `0x3ad240` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x100025f8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3122 | `0x3ad240` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x10002600, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3123 | `0x3ad240` | **INT_RIGHT** | `(unique, 0x100025d8, 8)` | `(unique, 0x100031b5, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3124 | `0x3ad240` | **INT_RIGHT** | `(unique, 0x100025e0, 8)` | `(unique, 0x100031bd, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3125 | `0x3ad240` | **INT_RIGHT** | `(unique, 0x100025e8, 8)` | `(unique, 0x100031c5, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3126 | `0x3ad240` | **INT_RIGHT** | `(unique, 0x100025f0, 8)` | `(unique, 0x100031cd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3127 | `0x3ad240` | **INT_RIGHT** | `(unique, 0x100025f8, 8)` | `(unique, 0x100031d5, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 3128 | `0x3ad240` | **INT_RIGHT** | `(unique, 0x10002600, 8)` | `(unique, 0x100031dd, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 3129 | `0x3ad240` | **CAST** | `(unique, 0x100031b5, 8)` | `(unique, 0x10000486, 8)` | Type cast without changing bit representation |
| 3130 | `0x3ad240` | **CAST** | `(unique, 0x100031bd, 8)` | `(unique, 0x10000486, 8)` | Type cast without changing bit representation |
| 3131 | `0x3ad240` | **CAST** | `(unique, 0x100031c5, 8)` | `(unique, 0x10000486, 8)` | Type cast without changing bit representation |
| 3132 | `0x3ad240` | **CAST** | `(unique, 0x100031cd, 8)` | `(unique, 0x10000486, 8)` | Type cast without changing bit representation |
| 3133 | `0x3ad240` | **CAST** | `(unique, 0x100031d5, 8)` | `(unique, 0x10000486, 8)` | Type cast without changing bit representation |
| 3134 | `0x3ad240` | **CAST** | `(unique, 0x100031dd, 8)` | `(unique, 0x10000486, 8)` | Type cast without changing bit representation |
| 3135 | `0x3ad244` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x100007d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3136 | `0x3ad244` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x10002608, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3137 | `0x3ad244` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10002610, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3138 | `0x3ad244` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10002618, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3139 | `0x3ad244` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x10002620, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3140 | `0x3ad244` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10002628, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3141 | `0x3ad244` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x10002630, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3142 | `0x3ad244` | **INT_RIGHT** | `(unique, 0x10002608, 8)` | `(unique, 0x100031e5, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3143 | `0x3ad244` | **INT_RIGHT** | `(unique, 0x10002610, 8)` | `(unique, 0x100031ed, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3144 | `0x3ad244` | **INT_RIGHT** | `(unique, 0x10002618, 8)` | `(unique, 0x100031f5, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3145 | `0x3ad244` | **INT_RIGHT** | `(unique, 0x10002620, 8)` | `(unique, 0x100031fd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3146 | `0x3ad244` | **INT_RIGHT** | `(unique, 0x10002628, 8)` | `(unique, 0x10003205, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 3147 | `0x3ad244` | **INT_RIGHT** | `(unique, 0x10002630, 8)` | `(unique, 0x1000320d, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 3148 | `0x3ad244` | **CAST** | `(unique, 0x100031e5, 8)` | `(unique, 0x100007d8, 8)` | Type cast without changing bit representation |
| 3149 | `0x3ad244` | **CAST** | `(unique, 0x100031ed, 8)` | `(unique, 0x100007d8, 8)` | Type cast without changing bit representation |
| 3150 | `0x3ad244` | **CAST** | `(unique, 0x100031f5, 8)` | `(unique, 0x100007d8, 8)` | Type cast without changing bit representation |
| 3151 | `0x3ad244` | **CAST** | `(unique, 0x100031fd, 8)` | `(unique, 0x100007d8, 8)` | Type cast without changing bit representation |
| 3152 | `0x3ad244` | **CAST** | `(unique, 0x10003205, 8)` | `(unique, 0x100007d8, 8)` | Type cast without changing bit representation |
| 3153 | `0x3ad244` | **CAST** | `(unique, 0x1000320d, 8)` | `(unique, 0x100007d8, 8)` | Type cast without changing bit representation |
| 3154 | `0x3ad248` | **INT_RIGHT** | `(register, 0x50a0, 2)` | `(unique, 0x10003215, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3155 | `0x3ad248` | **INT_RIGHT** | `(register, 0x50a2, 2)` | `(unique, 0x10003217, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3156 | `0x3ad248` | **INT_RIGHT** | `(register, 0x50a4, 2)` | `(unique, 0x10003219, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3157 | `0x3ad248` | **INT_RIGHT** | `(register, 0x50a6, 2)` | `(unique, 0x1000321b, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3158 | `0x3ad248` | **INT_RIGHT** | `(register, 0x50a8, 2)` | `(unique, 0x1000321d, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3159 | `0x3ad248` | **INT_RIGHT** | `(register, 0x50aa, 2)` | `(unique, 0x1000321f, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3160 | `0x3ad248` | **INT_RIGHT** | `(register, 0x50ac, 2)` | `(unique, 0x10003221, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3161 | `0x3ad248` | **INT_RIGHT** | `(register, 0x50ae, 2)` | `(unique, 0x10003223, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3162 | `0x3ad248` | **CAST** | `(unique, 0x10003215, 2)` | `(register, 0x5200, 2)` | Type cast without changing bit representation |
| 3163 | `0x3ad248` | **CAST** | `(unique, 0x10003217, 2)` | `(register, 0x5202, 2)` | Type cast without changing bit representation |
| 3164 | `0x3ad248` | **CAST** | `(unique, 0x10003219, 2)` | `(register, 0x5204, 2)` | Type cast without changing bit representation |
| 3165 | `0x3ad248` | **CAST** | `(unique, 0x1000321b, 2)` | `(register, 0x5206, 2)` | Type cast without changing bit representation |
| 3166 | `0x3ad248` | **CAST** | `(unique, 0x1000321d, 2)` | `(register, 0x5208, 2)` | Type cast without changing bit representation |
| 3167 | `0x3ad248` | **CAST** | `(unique, 0x1000321f, 2)` | `(register, 0x520a, 2)` | Type cast without changing bit representation |
| 3168 | `0x3ad248` | **CAST** | `(unique, 0x10003221, 2)` | `(register, 0x520c, 2)` | Type cast without changing bit representation |
| 3169 | `0x3ad248` | **CAST** | `(unique, 0x10003223, 2)` | `(register, 0x520e, 2)` | Type cast without changing bit representation |
| 3170 | `0x3ad24c` | **INT_RIGHT** | `(register, 0x5080, 2)` | `(unique, 0x10003225, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3171 | `0x3ad24c` | **INT_RIGHT** | `(register, 0x5082, 2)` | `(unique, 0x10003227, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3172 | `0x3ad24c` | **INT_RIGHT** | `(register, 0x5084, 2)` | `(unique, 0x10003229, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3173 | `0x3ad24c` | **INT_RIGHT** | `(register, 0x5086, 2)` | `(unique, 0x1000322b, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3174 | `0x3ad24c` | **INT_RIGHT** | `(register, 0x5088, 2)` | `(unique, 0x1000322d, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3175 | `0x3ad24c` | **INT_RIGHT** | `(register, 0x508a, 2)` | `(unique, 0x1000322f, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3176 | `0x3ad24c` | **INT_RIGHT** | `(register, 0x508c, 2)` | `(unique, 0x10003231, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3177 | `0x3ad24c` | **INT_RIGHT** | `(register, 0x508e, 2)` | `(unique, 0x10003233, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 3178 | `0x3ad24c` | **CAST** | `(unique, 0x10003225, 2)` | `(register, 0x5080, 2)` | Type cast without changing bit representation |
| 3179 | `0x3ad24c` | **CAST** | `(unique, 0x10003227, 2)` | `(register, 0x5082, 2)` | Type cast without changing bit representation |
| 3180 | `0x3ad24c` | **CAST** | `(unique, 0x10003229, 2)` | `(register, 0x5084, 2)` | Type cast without changing bit representation |
| 3181 | `0x3ad24c` | **CAST** | `(unique, 0x1000322b, 2)` | `(register, 0x5086, 2)` | Type cast without changing bit representation |
| 3182 | `0x3ad24c` | **CAST** | `(unique, 0x1000322d, 2)` | `(register, 0x5088, 2)` | Type cast without changing bit representation |
| 3183 | `0x3ad24c` | **CAST** | `(unique, 0x1000322f, 2)` | `(register, 0x508a, 2)` | Type cast without changing bit representation |
| 3184 | `0x3ad24c` | **CAST** | `(unique, 0x10003231, 2)` | `(register, 0x508c, 2)` | Type cast without changing bit representation |
| 3185 | `0x3ad24c` | **CAST** | `(unique, 0x10003233, 2)` | `(register, 0x508e, 2)` | Type cast without changing bit representation |
| 3186 | `0x3ad250` | **INT_SUB** | `(register, 0x5040, 1)` | `(register, 0x4800, 1), (unique, 0x100011c4, 1)` | Integer subtraction |
| 3187 | `0x3ad250` | **INT_SUB** | `(register, 0x5042, 1)` | `(register, 0x4801, 1), (unique, 0x100011c6, 1)` | Integer subtraction |
| 3188 | `0x3ad250` | **INT_SUB** | `(register, 0x5044, 1)` | `(register, 0x4802, 1), (unique, 0x100011c8, 1)` | Integer subtraction |
| 3189 | `0x3ad250` | **INT_SUB** | `(register, 0x5046, 1)` | `(register, 0x4803, 1), (unique, 0x100011ca, 1)` | Integer subtraction |
| 3190 | `0x3ad250` | **INT_SUB** | `(register, 0x5048, 1)` | `(register, 0x4804, 1), (unique, 0x100011cc, 1)` | Integer subtraction |
| 3191 | `0x3ad250` | **INT_SUB** | `(register, 0x504a, 1)` | `(register, 0x4805, 1), (unique, 0x100011ce, 1)` | Integer subtraction |
| 3192 | `0x3ad250` | **INT_SUB** | `(register, 0x504c, 1)` | `(register, 0x4806, 1), (unique, 0x100011d0, 1)` | Integer subtraction |
| 3193 | `0x3ad250` | **INT_SUB** | `(register, 0x504e, 1)` | `(register, 0x5007, 1), (unique, 0x100011d2, 1)` | Integer subtraction |
| 3194 | `0x3ad250` | **SUBPIECE** | `(unique, 0x100011c4, 1)` | `(unique, 0x100009d3, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3195 | `0x3ad250` | **SUBPIECE** | `(unique, 0x100011c6, 1)` | `(unique, 0x10000a01, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3196 | `0x3ad250` | **SUBPIECE** | `(unique, 0x100011c8, 1)` | `(unique, 0x10000a07, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3197 | `0x3ad250` | **SUBPIECE** | `(unique, 0x100011ca, 1)` | `(unique, 0x10000a0d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3198 | `0x3ad250` | **SUBPIECE** | `(unique, 0x100011cc, 1)` | `(unique, 0x10000a13, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3199 | `0x3ad250` | **SUBPIECE** | `(unique, 0x100011ce, 1)` | `(unique, 0x10000a49, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3200 | `0x3ad250` | **SUBPIECE** | `(unique, 0x100011d0, 1)` | `(unique, 0x10000a4f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3201 | `0x3ad250` | **SUBPIECE** | `(unique, 0x100011d2, 1)` | `(unique, 0x10000a55, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3202 | `0x3ad254` | **INT_SUB** | `(register, 0x5060, 1)` | `(register, 0x4800, 1), (unique, 0x10001420, 1)` | Integer subtraction |
| 3203 | `0x3ad254` | **INT_SUB** | `(register, 0x5062, 1)` | `(register, 0x4801, 1), (unique, 0x10001422, 1)` | Integer subtraction |
| 3204 | `0x3ad254` | **INT_SUB** | `(register, 0x5064, 1)` | `(register, 0x4802, 1), (unique, 0x10001412, 1)` | Integer subtraction |
| 3205 | `0x3ad254` | **INT_SUB** | `(register, 0x5066, 1)` | `(register, 0x4803, 1), (unique, 0x10001406, 1)` | Integer subtraction |
| 3206 | `0x3ad254` | **INT_SUB** | `(register, 0x5068, 1)` | `(register, 0x4804, 1), (unique, 0x100013fe, 1)` | Integer subtraction |
| 3207 | `0x3ad254` | **INT_SUB** | `(register, 0x506a, 1)` | `(register, 0x4805, 1), (unique, 0x100013f0, 1)` | Integer subtraction |
| 3208 | `0x3ad254` | **INT_SUB** | `(register, 0x506c, 1)` | `(register, 0x4806, 1), (unique, 0x100013e0, 1)` | Integer subtraction |
| 3209 | `0x3ad254` | **INT_SUB** | `(register, 0x506e, 1)` | `(register, 0x5027, 1), (unique, 0x100013d0, 1)` | Integer subtraction |
| 3210 | `0x3ad258` | **INT_SUB** | `(register, 0x5000, 1)` | `(register, 0x4800, 1), (unique, 0x10001206, 1)` | Integer subtraction |
| 3211 | `0x3ad258` | **INT_SUB** | `(register, 0x5002, 1)` | `(register, 0x4801, 1), (unique, 0x10001208, 1)` | Integer subtraction |
| 3212 | `0x3ad258` | **INT_SUB** | `(register, 0x5004, 1)` | `(register, 0x4802, 1), (unique, 0x1000120a, 1)` | Integer subtraction |
| 3213 | `0x3ad258` | **INT_SUB** | `(register, 0x5006, 1)` | `(register, 0x4803, 1), (unique, 0x1000120c, 1)` | Integer subtraction |
| 3214 | `0x3ad258` | **INT_SUB** | `(register, 0x5008, 1)` | `(register, 0x4804, 1), (unique, 0x1000120e, 1)` | Integer subtraction |
| 3215 | `0x3ad258` | **INT_SUB** | `(register, 0x500a, 1)` | `(register, 0x4805, 1), (unique, 0x10001210, 1)` | Integer subtraction |
| 3216 | `0x3ad258` | **INT_SUB** | `(register, 0x500c, 1)` | `(register, 0x4806, 1), (unique, 0x10001212, 1)` | Integer subtraction |
| 3217 | `0x3ad258` | **INT_SUB** | `(register, 0x500e, 1)` | `(register, 0x500f, 1), (unique, 0x10001214, 1)` | Integer subtraction |
| 3218 | `0x3ad258` | **SUBPIECE** | `(unique, 0x10001206, 1)` | `(register, 0x50a0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3219 | `0x3ad258` | **SUBPIECE** | `(unique, 0x10001208, 1)` | `(register, 0x50a2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3220 | `0x3ad258` | **SUBPIECE** | `(unique, 0x1000120a, 1)` | `(register, 0x50a4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3221 | `0x3ad258` | **SUBPIECE** | `(unique, 0x1000120c, 1)` | `(register, 0x50a6, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3222 | `0x3ad258` | **SUBPIECE** | `(unique, 0x1000120e, 1)` | `(register, 0x50a8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3223 | `0x3ad258` | **SUBPIECE** | `(unique, 0x10001210, 1)` | `(register, 0x50aa, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3224 | `0x3ad258` | **SUBPIECE** | `(unique, 0x10001212, 1)` | `(register, 0x50ac, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3225 | `0x3ad258` | **SUBPIECE** | `(unique, 0x10001214, 1)` | `(register, 0x50ae, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3226 | `0x3ad25c` | **INT_SUB** | `(register, 0x5020, 1)` | `(register, 0x4800, 1), (unique, 0x10001236, 1)` | Integer subtraction |
| 3227 | `0x3ad25c` | **INT_SUB** | `(register, 0x5022, 1)` | `(register, 0x4801, 1), (unique, 0x10001238, 1)` | Integer subtraction |
| 3228 | `0x3ad25c` | **INT_SUB** | `(register, 0x5024, 1)` | `(register, 0x4802, 1), (unique, 0x1000123a, 1)` | Integer subtraction |
| 3229 | `0x3ad25c` | **INT_SUB** | `(register, 0x5026, 1)` | `(register, 0x4803, 1), (unique, 0x1000123c, 1)` | Integer subtraction |
| 3230 | `0x3ad25c` | **INT_SUB** | `(register, 0x5028, 1)` | `(register, 0x4804, 1), (unique, 0x1000123e, 1)` | Integer subtraction |
| 3231 | `0x3ad25c` | **INT_SUB** | `(register, 0x502a, 1)` | `(register, 0x4805, 1), (unique, 0x10001240, 1)` | Integer subtraction |
| 3232 | `0x3ad25c` | **INT_SUB** | `(register, 0x502c, 1)` | `(register, 0x4806, 1), (unique, 0x10001242, 1)` | Integer subtraction |
| 3233 | `0x3ad25c` | **INT_SUB** | `(register, 0x502e, 1)` | `(register, 0x502f, 1), (unique, 0x10001244, 1)` | Integer subtraction |
| 3234 | `0x3ad25c` | **SUBPIECE** | `(unique, 0x10001236, 1)` | `(register, 0x5080, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3235 | `0x3ad25c` | **SUBPIECE** | `(unique, 0x10001238, 1)` | `(register, 0x5082, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3236 | `0x3ad25c` | **SUBPIECE** | `(unique, 0x1000123a, 1)` | `(register, 0x5084, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3237 | `0x3ad25c` | **SUBPIECE** | `(unique, 0x1000123c, 1)` | `(register, 0x5086, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3238 | `0x3ad25c` | **SUBPIECE** | `(unique, 0x1000123e, 1)` | `(register, 0x5088, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3239 | `0x3ad25c` | **SUBPIECE** | `(unique, 0x10001240, 1)` | `(register, 0x508a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3240 | `0x3ad25c` | **SUBPIECE** | `(unique, 0x10001242, 1)` | `(register, 0x508c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3241 | `0x3ad25c` | **SUBPIECE** | `(unique, 0x10001244, 1)` | `(register, 0x508e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3242 | `0x3ad260` | **PIECE** | `(register, 0x4800, 2)` | `(register, 0x5042, 1), (register, 0x5040, 1)` | Concatenate two values into a larger one |
| 3243 | `0x3ad264` | **SUBPIECE** | `(unique, 0x100013d0, 1)` | `(register, 0x506e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3244 | `0x3ad264` | **SUBPIECE** | `(unique, 0x100013e0, 1)` | `(register, 0x506c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3245 | `0x3ad264` | **SUBPIECE** | `(unique, 0x100013f0, 1)` | `(register, 0x506a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3246 | `0x3ad264` | **SUBPIECE** | `(unique, 0x100013fe, 1)` | `(register, 0x5068, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3247 | `0x3ad264` | **SUBPIECE** | `(unique, 0x10001406, 1)` | `(register, 0x5066, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3248 | `0x3ad264` | **SUBPIECE** | `(unique, 0x10001412, 1)` | `(register, 0x5064, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3249 | `0x3ad264` | **SUBPIECE** | `(unique, 0x10001420, 1)` | `(register, 0x5060, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3250 | `0x3ad264` | **SUBPIECE** | `(unique, 0x10001422, 1)` | `(register, 0x5062, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3251 | `0x3ad268` | **PIECE** | `(register, 0x4800, 2)` | `(register, 0x5002, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 3252 | `0x3ad270` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3253 | `0x3ad274` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3254 | `0x3ad274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003235, 8), (unique, 0x100009a2, 8)` | Store value to memory address |
| 3255 | `0x3ad274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000323d, 8), (unique, 0x1000081b, 8)` | Store value to memory address |
| 3256 | `0x3ad274` | **PTRADD** | `(unique, 0x10000103, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3257 | `0x3ad274` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3258 | `0x3ad274` | **PIECE** | `(unique, 0x10000825, 3)` | `(register, 0x5044, 1), (register, 0x4800, 2)` | Concatenate two values into a larger one |
| 3259 | `0x3ad274` | **PIECE** | `(unique, 0x10000828, 4)` | `(register, 0x5046, 1), (unique, 0x10000825, 3)` | Concatenate two values into a larger one |
| 3260 | `0x3ad274` | **PIECE** | `(unique, 0x1000082c, 5)` | `(register, 0x5048, 1), (unique, 0x10000828, 4)` | Concatenate two values into a larger one |
| 3261 | `0x3ad274` | **PIECE** | `(unique, 0x10000831, 6)` | `(register, 0x504a, 1), (unique, 0x1000082c, 5)` | Concatenate two values into a larger one |
| 3262 | `0x3ad274` | **PIECE** | `(unique, 0x10000837, 7)` | `(register, 0x504c, 1), (unique, 0x10000831, 6)` | Concatenate two values into a larger one |
| 3263 | `0x3ad274` | **PIECE** | `(unique, 0x1000081b, 8)` | `(register, 0x504e, 1), (unique, 0x10000837, 7)` | Concatenate two values into a larger one |
| 3264 | `0x3ad274` | **PIECE** | `(unique, 0x100009ac, 3)` | `(register, 0x5004, 1), (register, 0x4800, 2)` | Concatenate two values into a larger one |
| 3265 | `0x3ad274` | **PIECE** | `(unique, 0x100009af, 4)` | `(register, 0x5006, 1), (unique, 0x100009ac, 3)` | Concatenate two values into a larger one |
| 3266 | `0x3ad274` | **PIECE** | `(unique, 0x100009b3, 5)` | `(register, 0x5008, 1), (unique, 0x100009af, 4)` | Concatenate two values into a larger one |
| 3267 | `0x3ad274` | **PIECE** | `(unique, 0x100009b8, 6)` | `(register, 0x500a, 1), (unique, 0x100009b3, 5)` | Concatenate two values into a larger one |
| 3268 | `0x3ad274` | **PIECE** | `(unique, 0x100009be, 7)` | `(register, 0x500c, 1), (unique, 0x100009b8, 6)` | Concatenate two values into a larger one |
| 3269 | `0x3ad274` | **PIECE** | `(unique, 0x100009a2, 8)` | `(register, 0x500e, 1), (unique, 0x100009be, 7)` | Concatenate two values into a larger one |
| 3270 | `0x3ad274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (register, 0x5020, 1)` | Store value to memory address |
| 3271 | `0x3ad274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a7b, 8), (register, 0x5022, 1)` | Store value to memory address |
| 3272 | `0x3ad274` | **PTRADD** | `(unique, 0x10001a7b, 8)` | `(register, 0x4078, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3273 | `0x3ad274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a83, 8), (register, 0x5024, 1)` | Store value to memory address |
| 3274 | `0x3ad274` | **PTRADD** | `(unique, 0x10001a83, 8)` | `(register, 0x4078, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3275 | `0x3ad274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a8b, 8), (register, 0x5026, 1)` | Store value to memory address |
| 3276 | `0x3ad274` | **PTRADD** | `(unique, 0x10001a8b, 8)` | `(register, 0x4078, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3277 | `0x3ad274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a93, 8), (register, 0x5028, 1)` | Store value to memory address |
| 3278 | `0x3ad274` | **PTRADD** | `(unique, 0x10001a93, 8)` | `(register, 0x4078, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3279 | `0x3ad274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a9b, 8), (register, 0x502a, 1)` | Store value to memory address |
| 3280 | `0x3ad274` | **PTRADD** | `(unique, 0x10001a9b, 8)` | `(register, 0x4078, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3281 | `0x3ad274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aa3, 8), (register, 0x502c, 1)` | Store value to memory address |
| 3282 | `0x3ad274` | **PTRADD** | `(unique, 0x10001aa3, 8)` | `(register, 0x4078, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3283 | `0x3ad274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aab, 8), (register, 0x502e, 1)` | Store value to memory address |
| 3284 | `0x3ad274` | **PTRADD** | `(unique, 0x10001aab, 8)` | `(register, 0x4078, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3285 | `0x3ad274` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (register, 0x5060, 1)` | Store value to memory address |
| 3286 | `0x3ad274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ab3, 8), (register, 0x5062, 1)` | Store value to memory address |
| 3287 | `0x3ad274` | **PTRADD** | `(unique, 0x10001ab3, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3288 | `0x3ad274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001abb, 8), (register, 0x5064, 1)` | Store value to memory address |
| 3289 | `0x3ad274` | **PTRADD** | `(unique, 0x10001abb, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3290 | `0x3ad274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ac3, 8), (register, 0x5066, 1)` | Store value to memory address |
| 3291 | `0x3ad274` | **PTRADD** | `(unique, 0x10001ac3, 8)` | `(register, 0x4078, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3292 | `0x3ad274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001acb, 8), (register, 0x5068, 1)` | Store value to memory address |
| 3293 | `0x3ad274` | **PTRADD** | `(unique, 0x10001acb, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3294 | `0x3ad274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ad3, 8), (register, 0x506a, 1)` | Store value to memory address |
| 3295 | `0x3ad274` | **PTRADD** | `(unique, 0x10001ad3, 8)` | `(register, 0x4078, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3296 | `0x3ad274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001adb, 8), (register, 0x506c, 1)` | Store value to memory address |
| 3297 | `0x3ad274` | **PTRADD** | `(unique, 0x10001adb, 8)` | `(register, 0x4078, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3298 | `0x3ad274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ae3, 8), (register, 0x506e, 1)` | Store value to memory address |
| 3299 | `0x3ad274` | **PTRADD** | `(unique, 0x10001ae3, 8)` | `(register, 0x4078, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3300 | `0x3ad274` | **CAST** | `(unique, 0x10003235, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 3301 | `0x3ad274` | **CAST** | `(unique, 0x1000323d, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 3302 | `0x3ad278` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3303 | `0x3ad27c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3304 | `0x3ad280` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3305 | `0x3ad280` | **CBRANCH** | `` | `(ram, 0x3ad20c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3306 | `0x3ad284` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 8), (register, 0x4028, 8)` | Integer equality comparison (==) |
| 3307 | `0x3ad288` | **CBRANCH** | `` | `(ram, 0x3ad2a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3308 | `0x3ad288` | **COPY** | `(unique, 0x100026c0, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 3309 | `0x3ad288` | **COPY** | `(unique, 0x100026f0, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 3310 | `0x3ad288` | **COPY** | `(unique, 0x10002738, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 3311 | `0x3ad288` | **COPY** | `(unique, 0x10002a80, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 3312 | `0x3ad2a0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10001343, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3313 | `0x3ad2a0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100026c0, 8), (register, 0x4078, 8), (register, 0x4078, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 3314 | `0x3ad2a0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x100026f0, 8), (register, 0x4080, 8), (register, 0x4080, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 3315 | `0x3ad2a0` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10002738, 8), (register, 0x4040, 8), (register, 0x4040, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 3316 | `0x3ad2a0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3317 | `0x3ad2a0` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10002a80, 8), (register, 0x4088, 8), (register, 0x4088, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 3318 | `0x3ad2a4` | **INT_ADD** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 3319 | `0x3ad2a4` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3320 | `0x3ad2a4` | **COPY** | `(unique, 0x100026e0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3321 | `0x3ad2a4` | **COPY** | `(unique, 0x10002700, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 3322 | `0x3ad2a4` | **COPY** | `(unique, 0x10002ab8, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 3323 | `0x3ad2a8` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3324 | `0x3ad2a8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 3325 | `0x3ad2a8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100026e0, 8), (unique, 0x100026e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3326 | `0x3ad2a8` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10002700, 8), (unique, 0x10002708, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x3ad2a8` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10002ab8, 8), (unique, 0x10002ac0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3328 | `0x3ad2a8` | **MULTIEQUAL** | `(unique, 0x10001343, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3329 | `0x3ad2a8` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3330 | `0x3ad2ac` | **PTRADD** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3331 | `0x3ad2ac` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 3332 | `0x3ad2b0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 3333 | `0x3ad2b4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4070, 4)` | Zero-extend integer to a larger bit-width |
| 3334 | `0x3ad2bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4088, 4), (register, 0x4080, 4)` | Integer addition |
| 3335 | `0x3ad2bc` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 3336 | `0x3ad2bc` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 3337 | `0x3ad2c0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 3338 | `0x3ad2c0` | **INT_SUB** | `(unique, 0x74800, 1)` | `(unique, 0x49f00, 1), (unique, 0x100013a9, 1)` | Integer subtraction |
| 3339 | `0x3ad2c4` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3340 | `0x3ad2c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 3341 | `0x3ad2c4` | **SUBPIECE** | `(unique, 0x100013a9, 1)` | `(unique, 0x7f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3342 | `0x3ad2c8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0xab00, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 3343 | `0x3ad2c8` | **CBRANCH** | `` | `(ram, 0x3ad2a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3344 | `0x3ad2c8` | **COPY** | `(unique, 0x100026e8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3345 | `0x3ad2c8` | **COPY** | `(unique, 0x10002708, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 3346 | `0x3ad2c8` | **COPY** | `(unique, 0x10002ac0, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 3347 | `0x3ad2d0` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3348 | `0x3ad2d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3349 | `0x3ad2d8` | **CBRANCH** | `` | `(ram, 0x3ad150, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3350 | `0x3ad2d8` | **COPY** | `(unique, 0x100027a8, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 3351 | `0x3ad2dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3352 | `0x3ad2dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 3353 | `0x3ad2e0` | **INT_NOTEQUAL** | `(unique, 0x10001b41, 1)` | `(unique, 0x10001b4a, 4), (const, 0x80, 4)` | Integer inequality comparison (!=) |
| 3354 | `0x3ad2e4` | **CBRANCH** | `` | `(ram, 0x3acac0, 1), (unique, 0x10001b41, 1)` | Conditional branch based on boolean condition |
| 3355 | `0x3ad2e4` | **MULTIEQUAL** | `(unique, 0x10001b39, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3356 | `0x3ad2e4` | **MULTIEQUAL** | `(unique, 0x10001b42, 8)` | `(unique, 0x10002aec, 8), (unique, 0x10002af4, 8), (unique, 0x10002afc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3357 | `0x3ad2e4` | **MULTIEQUAL** | `(unique, 0x10001b4a, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4), (register, 0x4068, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3358 | `0x3ad2e4` | **COPY** | `(unique, 0x10002aec, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 3359 | `0x3ad2e8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10001b4a, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 3360 | `0x3ad2e8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3361 | `0x3ad2e8` | **CBRANCH** | `` | `(ram, 0x3ad2f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3362 | `0x3ad2f4` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3363 | `0x3ad2f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 3364 | `0x3ad300` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3365 | `0x3ad300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4090, 8), (const, 0x4, 1)` | Store value to memory address |
| 3366 | `0x3ad304` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3367 | `0x3ad304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 3368 | `0x3ad308` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3369 | `0x3ad308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 3370 | `0x3ad30c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3371 | `0x3ad310` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3372 | `0x3ad314` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3373 | `0x3ad314` | **CBRANCH** | `` | `(ram, 0x3ad36c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3374 | `0x3ad318` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3375 | `0x3ad31c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 3376 | `0x3ad328` | **COPY** | `(unique, 0x10002750, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 3377 | `0x3ad328` | **COPY** | `(unique, 0x10002790, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3378 | `0x3ad328` | **COPY** | `(unique, 0x100028e0, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 3379 | `0x3ad328` | **COPY** | `(unique, 0x10002960, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3380 | `0x3ad32c` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3381 | `0x3ad32c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 3382 | `0x3ad32c` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10002750, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3383 | `0x3ad32c` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x10002790, 8), (unique, 0x10002798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3384 | `0x3ad32c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3385 | `0x3ad32c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100028e0, 8), (unique, 0x100028e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3386 | `0x3ad32c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10002960, 8), (unique, 0x10002968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3387 | `0x3ad330` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3388 | `0x3ad330` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 3389 | `0x3ad334` | **INT_SUB** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1, 8)` | Integer subtraction |
| 3390 | `0x3ad338` | **INT_SUB** | `(unique, 0x79a00, 1)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1)` | Integer subtraction |
| 3391 | `0x3ad33c` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3392 | `0x3ad33c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x79a00, 1)` | Store value to memory address |
| 3393 | `0x3ad340` | **INT_ZEXT** | `(unique, 0x24300, 4)` | `(unique, 0x10003245, 1)` | Zero-extend integer to a larger bit-width |
| 3394 | `0x3ad340` | **CAST** | `(unique, 0x10003245, 1)` | `(unique, 0x79a00, 1)` | Type cast without changing bit representation |
| 3395 | `0x3ad344` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x100, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 3396 | `0x3ad348` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 3397 | `0x3ad34c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3398 | `0x3ad34c` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 3399 | `0x3ad34c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002690, 4), (unique, 0x10002694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3400 | `0x3ad34c` | **COPY** | `(unique, 0x10002690, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3401 | `0x3ad34c` | **COPY** | `(unique, 0x10002694, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 3402 | `0x3ad350` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4028, 8)` | Integer addition |
| 3403 | `0x3ad354` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3404 | `0x3ad354` | **CBRANCH** | `` | `(ram, 0x3ad32c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3405 | `0x3ad354` | **COPY** | `(unique, 0x10002798, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 3406 | `0x3ad354` | **COPY** | `(unique, 0x100028e8, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 3407 | `0x3ad354` | **COPY** | `(unique, 0x10002968, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 3408 | `0x3ad358` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3409 | `0x3ad35c` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3410 | `0x3ad35c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 3411 | `0x3ad360` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3412 | `0x3ad364` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4090, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3413 | `0x3ad368` | **BRANCH** | `` | `(ram, 0x3ad378, 1)` | Unconditional jump to target address |
| 3414 | `0x3ad368` | **COPY** | `(unique, 0x10002b28, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 3415 | `0x3ad36c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3416 | `0x3ad370` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3417 | `0x3ad374` | **COPY** | `(unique, 0x10002b30, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3418 | `0x3ad378` | **INT_LESS** | `(unique, 0x10001d73, 1)` | `(unique, 0x10001d74, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 3419 | `0x3ad380` | **CBRANCH** | `` | `(ram, 0x3ad40c, 1), (unique, 0x10001d73, 1)` | Conditional branch based on boolean condition |
| 3420 | `0x3ad380` | **MULTIEQUAL** | `(unique, 0x10001d6b, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3421 | `0x3ad380` | **MULTIEQUAL** | `(unique, 0x10001d74, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3422 | `0x3ad380` | **MULTIEQUAL** | `(unique, 0x10001d7c, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3423 | `0x3ad380` | **MULTIEQUAL** | `(unique, 0x10001d84, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3424 | `0x3ad380` | **MULTIEQUAL** | `(unique, 0x10001d8c, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3425 | `0x3ad380` | **MULTIEQUAL** | `(unique, 0x10001d94, 8)` | `(unique, 0x10002b20, 8), (unique, 0x10002b28, 8), (unique, 0x10002b30...` | SSA phi-node: merge values from multiple control-flow paths |
| 3426 | `0x3ad380` | **MULTIEQUAL** | `(unique, 0x10001d9c, 8)` | `(register, 0x4088, 8), (register, 0x4088, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3427 | `0x3ad384` | **PTRADD** | `(register, 0x4088, 8)` | `(unique, 0x10001d9c, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3428 | `0x3ad38c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001d94, 8)` | Load value from memory address |
| 3429 | `0x3ad390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001d6b, 8)` | Load value from memory address |
| 3430 | `0x3ad394` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 3431 | `0x3ad398` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4000, 4), (register, 0x4010, 4)` | Integer subtraction |
| 3432 | `0x3ad398` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 3433 | `0x3ad398` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3434 | `0x3ad398` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3435 | `0x3ad39c` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 3436 | `0x3ad39c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 3437 | `0x3ad39c` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10002658, 4), (unique, 0x1000265c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3438 | `0x3ad39c` | **COPY** | `(unique, 0x10002658, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 3439 | `0x3ad39c` | **COPY** | `(unique, 0x1000265c, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 3440 | `0x3ad3a0` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Integer subtraction |
| 3441 | `0x3ad3a0` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 3442 | `0x3ad3a0` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3443 | `0x3ad3a4` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 3444 | `0x3ad3a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 3445 | `0x3ad3a4` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10002648, 4), (unique, 0x1000264c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3446 | `0x3ad3a4` | **COPY** | `(unique, 0x10002648, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 3447 | `0x3ad3a4` | **COPY** | `(unique, 0x1000264c, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 3448 | `0x3ad3a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7b600, 4), (unique, 0x7b600, 4)` | Integer addition |
| 3449 | `0x3ad3a8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 3450 | `0x3ad3ac` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x23d00, 4)` | Two's complement negation (unary minus) |
| 3451 | `0x3ad3ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 3452 | `0x3ad3ac` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10002638, 4), (unique, 0x1000263c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3453 | `0x3ad3ac` | **COPY** | `(unique, 0x10002638, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 3454 | `0x3ad3ac` | **COPY** | `(unique, 0x1000263c, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 3455 | `0x3ad3b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001d8c, 8)` | Load value from memory address |
| 3456 | `0x3ad3b8` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(unique, 0x39c00, 4), (unique, 0x39c00, 4)` | Signed integer less-than (<) |
| 3457 | `0x3ad3b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 3458 | `0x3ad3b8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4000, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3459 | `0x3ad3b8` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3460 | `0x3ad3c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10001b31, 1)` | Conditional branch based on boolean condition |
| 3461 | `0x3ad3c4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002670, 4), (unique, 0x10002674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3462 | `0x3ad3c4` | **INT_SLESSEQUAL** | `(unique, 0x100013ab, 1)` | `(unique, 0x39c00, 4), (unique, 0x39c00, 4)` | Signed integer less-than-or-equal (<=) |
| 3463 | `0x3ad3c4` | **INT_SLESSEQUAL** | `(unique, 0x100013af, 1)` | `(unique, 0x39c00, 4), (unique, 0x39c00, 4)` | Signed integer less-than-or-equal (<=) |
| 3464 | `0x3ad3c4` | **BOOL_AND** | `(unique, 0x10001b31, 1)` | `(unique, 0x100013ab, 1), (unique, 0x100013af, 1)` | Boolean AND |
| 3465 | `0x3ad3c4` | **COPY** | `(unique, 0x10002670, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 3466 | `0x3ad3c4` | **COPY** | `(unique, 0x10002674, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 3467 | `0x3ad3c8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4030, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 3468 | `0x3ad3c8` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3469 | `0x3ad3cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xff, 4)` | Bitwise AND |
| 3470 | `0x3ad3d0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x100, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 3471 | `0x3ad3d4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 3472 | `0x3ad3d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3473 | `0x3ad3d8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 3474 | `0x3ad3d8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002668, 4), (unique, 0x1000266c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3475 | `0x3ad3d8` | **COPY** | `(unique, 0x10002668, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3476 | `0x3ad3d8` | **COPY** | `(unique, 0x1000266c, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 3477 | `0x3ad3dc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10001d7c, 8), (register, 0x4010, 8)` | Integer addition |
| 3478 | `0x3ad3e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d84, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3479 | `0x3ad3e4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3480 | `0x3ad3e8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10001b42, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 3481 | `0x3ad3e8` | **CBRANCH** | `` | `(ram, 0x3ad40c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3482 | `0x3ad3ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001d74, 8), (const, 0x1, 8)` | Integer addition |
| 3483 | `0x3ad3f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001d84, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3484 | `0x3ad3f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001d8c, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3485 | `0x3ad3f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001d94, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3486 | `0x3ad3fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001d6b, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3487 | `0x3ad408` | **COPY** | `(unique, 0x10002b20, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3488 | `0x3ad40c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4068, 8), (unique, 0x10001b42, 8)` | Unsigned integer less-than (<) |
| 3489 | `0x3ad40c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10001d7c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3490 | `0x3ad410` | **CBRANCH** | `` | `(ram, 0x3ad428, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3491 | `0x3ad414` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3492 | `0x3ad414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 3493 | `0x3ad418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3494 | `0x3ad418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 3495 | `0x3ad41c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3496 | `0x3ad41c` | **CBRANCH** | `` | `(ram, 0x3ad428, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3497 | `0x3ad420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 3498 | `0x3ad420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 3499 | `0x3ad424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 3500 | `0x3ad424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 3501 | `0x3ad428` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3502 | `0x3ad428` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10001b39, 8), (register, 0x4040, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 3503 | `0x3ad428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3504 | `0x3ad428` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 3505 | `0x3ad438` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 3506 | `0x3ad43c` | **CALL** | `` | `(ram, 0x3a91ac, 8), (register, 0x4000, 8), (register, 0x4040, 8), (un...` | Direct function call |
| 3507 | `0x3ad440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 3508 | `0x3ad444` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3509 | `0x3ad444` | **CBRANCH** | `` | `(ram, 0x3ad454, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3510 | `0x3ad448` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3511 | `0x3ad448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 3512 | `0x3ad44c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4048, 8)` | Store value to memory address |
| 3513 | `0x3ad450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 3514 | `0x3ad450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 3515 | `0x3ad458` | **CALL** | `` | `(ram, 0x3ac2d4, 8), (register, 0x4000, 8)` | Direct function call |
| 3516 | `0x3ad45c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3517 | `0x3ad45c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2d4, 8)` | Pointer subtraction or struct field offset access |
| 3518 | `0x3ad460` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3519 | `0x3ad460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 3520 | `0x3ad464` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 3521 | `0x3ad468` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 3522 | `0x3ad46c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3523 | `0x3ad470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3524 | `0x3ad470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2d4, 8)` | Pointer subtraction or struct field offset access |
| 3525 | `0x3ad474` | **CBRANCH** | `` | `(ram, 0x3ad48c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3526 | `0x3ad488` | **CALL** | `` | `(ram, 0x3249d0, 8), (register, 0x4000, 8)` | Direct function call |
| 3527 | `0x3ad488` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3528 | `0x3ad498` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3529 | `0x3ad49c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3530 | `0x3ad4a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (register, 0x4090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3531 | `0x3ad4a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3532 | `0x3ad4a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3533 | `0x3ad4ac` | **COPY** | `(unique, 0x10002788, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 3534 | `0x3ad4b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4018, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3535 | `0x3ad4b0` | **LOAD** | `(unique, 0x1000048e, 8)` | `(const, 0x1b1, 4), (unique, 0x10002b63, 8)` | Load value from memory address |
| 3536 | `0x3ad4b0` | **LOAD** | `(unique, 0x10000446, 8)` | `(const, 0x1b1, 4), (unique, 0x10002b6b, 8)` | Load value from memory address |
| 3537 | `0x3ad4b0` | **PTRADD** | `(unique, 0x1000004b, 8)` | `(register, 0x4018, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3538 | `0x3ad4b0` | **LOAD** | `(unique, 0x100007e0, 8)` | `(const, 0x1b1, 4), (unique, 0x10002b73, 8)` | Load value from memory address |
| 3539 | `0x3ad4b0` | **LOAD** | `(unique, 0x10000798, 8)` | `(const, 0x1b1, 4), (unique, 0x10002b7b, 8)` | Load value from memory address |
| 3540 | `0x3ad4b0` | **PTRADD** | `(unique, 0x100000b3, 8)` | `(register, 0x4018, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3541 | `0x3ad4b0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3542 | `0x3ad4b0` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3543 | `0x3ad4b0` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x10002788, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3544 | `0x3ad4b0` | **CAST** | `(unique, 0x10002b63, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 3545 | `0x3ad4b0` | **CAST** | `(unique, 0x10002b6b, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 3546 | `0x3ad4b0` | **CAST** | `(unique, 0x10002b73, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 3547 | `0x3ad4b0` | **CAST** | `(unique, 0x10002b7b, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 3548 | `0x3ad4b4` | **INT_ADD** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 3549 | `0x3ad4b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3550 | `0x3ad4bc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3551 | `0x3ad4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b83, 8), (unique, 0x1000048e, 8)` | Store value to memory address |
| 3552 | `0x3ad4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b8b, 8), (unique, 0x10000446, 8)` | Store value to memory address |
| 3553 | `0x3ad4bc` | **PTRADD** | `(unique, 0x1000007b, 8)` | `(register, 0x4010, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3554 | `0x3ad4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b93, 8), (unique, 0x100007e0, 8)` | Store value to memory address |
| 3555 | `0x3ad4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b9b, 8), (unique, 0x10000798, 8)` | Store value to memory address |
| 3556 | `0x3ad4bc` | **PTRADD** | `(unique, 0x100000d3, 8)` | `(register, 0x4010, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3557 | `0x3ad4bc` | **CAST** | `(unique, 0x10002b83, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 3558 | `0x3ad4bc` | **CAST** | `(unique, 0x10002b8b, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 3559 | `0x3ad4bc` | **CAST** | `(unique, 0x10002b93, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 3560 | `0x3ad4bc` | **CAST** | `(unique, 0x10002b9b, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 3561 | `0x3ad4c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3562 | `0x3ad4c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3563 | `0x3ad4c4` | **CBRANCH** | `` | `(ram, 0x3ad4b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3564 | `0x3ad4c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3565 | `0x3ad4c8` | **CBRANCH** | `` | `(ram, 0x3acea4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CBRANCH | Conditional branch based on boolean condition |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_OR | Boolean OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| BOOL_AND | Boolean AND |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_OR | Bitwise OR |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_XOR | Bitwise exclusive OR |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar114 | (register, 0x4842, 2) | ? | — | 1152 | 9173 | 8021 |
| uVar115 | (register, 0x4844, 2) | ? | — | 1137 | 9184 | 8047 |
| bVar112 | (register, 0x4806, 1) | ? | — | 1180 | 8520 | 7340 |
| uVar113 | (register, 0x4842, 2) | ? | — | 1136 | 9172 | 8036 |
| bVar110 | (register, 0x4805, 1) | ? | — | 8498 | 14372 | 5874 |
| bVar111 | (register, 0x4805, 1) | ? | — | 8415 | 13259 | 4844 |
| bVar108 | (register, 0x4804, 1) | ? | — | 8454 | 13258 | 4804 |
| uVar109 | (register, 0x4804, 2) | ? | — | 1148 | 8471 | 7323 |
| bVar122 | (register, 0x500d, 1) | ? | — | 8412 | 15385 | 6973 |
| bVar123 | (register, 0x500e, 1) | ? | — | 8470 | 15386 | 6916 |
| bVar120 | (register, 0x500b, 1) | ? | — | 9606 | 15383 | 5777 |
| bVar121 | (register, 0x500c, 1) | ? | — | 8346 | 15384 | 7038 |
| bVar118 | (register, 0x5009, 1) | ? | — | 9604 | 15381 | 5777 |
| bVar119 | (register, 0x500a, 1) | ? | — | 9605 | 15382 | 5777 |
| uVar116 | (register, 0x4844, 2) | ? | — | 1153 | 9185 | 8032 |
| bVar117 | (register, 0x5007, 1) | ? | — | 1149 | 9538 | 8389 |
| pbVar98 | (unique, 0x10001a3d, 8) | ? | — | 16403 | 16404 | 1 |
| pbVar98 | (unique, 0x100029a0, 8) | ? | — | 8137 | 17242 | 9105 |
| pbVar98 | (unique, 0x100029a8, 8) | ? | — | 8137 | 17243 | 9106 |
| pbVar98 | (register, 0x4080, 8) | ? | — | 992 | 17612 | 16620 |
| ppVar99 | (unique, 0x23700, 8) | ? | — | 3768 | 8010 | 4242 |
| ppVar99 | (unique, 0x23700, 8) | ? | — | 3861 | 8010 | 4149 |
| ppVar99 | (register, 0x4000, 8) | ? | — | 286 | 391 | 105 |
| ppVar99 | (register, 0x4040, 8) | ? | — | 1868 | 1876 | 8 |
| ppVar99 | (register, 0x4070, 8) | ? | — | 3854 | 17418 | 13564 |
| ppVar99 | (register, 0x4070, 8) | ? | — | 204 | 17298 | 17094 |
| ppVar99 | (register, 0x4070, 8) | ? | — | 2622 | 2874 | 252 |
| ppVar99 | (register, 0x4078, 8) | ? | — | 3886 | 3918 | 32 |
| ppVar99 | (register, 0x4080, 8) | ? | — | 4111 | 4552 | 441 |
| ppVar99 | (register, 0x4080, 8) | ? | — | 2129 | 2214 | 85 |
| ppVar99 | (register, 0x4088, 8) | ? | — | 78 | 146 | 68 |
| ppVar99 | (register, 0x4088, 8) | ? | — | 443 | 734 | 291 |
| ppVar96 | (unique, 0x23700, 8) | ? | — | 3782 | 8149 | 4367 |
| ppVar96 | (unique, 0x23700, 8) | ? | — | 3814 | 8149 | 4335 |
| ppVar96 | (register, 0x4080, 8) | ? | — | 3787 | 17391 | 13604 |
| ppVar96 | (register, 0x4080, 8) | ? | — | 214 | 17300 | 17086 |
| ppVar96 | (register, 0x4088, 8) | ? | — | 3897 | 3903 | 6 |
| ppVar97 | (unique, 0x24100, 8) | ? | — | 3747 | 8145 | 4398 |
| ppVar97 | (unique, 0x10002b50, 8) | ? | — | 8145 | 17300 | 9155 |
| ppVar97 | (register, 0x4080, 8) | ? | — | 231 | 15011 | 14780 |
| ppVar97 | (register, 0x4080, 8) | ? | — | 8145 | 15011 | 6866 |
| ppVar97 | (register, 0x4080, 8) | ? | — | 231 | 15011 | 14780 |
| pbVar94 | (unique, 0x23700, 8) | ? | — | 4559 | 7468 | 2909 |
| pbVar94 | (unique, 0x23700, 8) | ? | — | 4576 | 7468 | 2892 |
| pbVar94 | (unique, 0x23700, 8) | ? | — | 4382 | 8071 | 3689 |
| pbVar94 | (unique, 0x23700, 8) | ? | — | 4421 | 8071 | 3650 |
| pbVar94 | (unique, 0x23700, 8) | ? | — | 4068 | 16774 | 12706 |
| pbVar94 | (unique, 0x23700, 8) | ? | — | 2559 | 16781 | 14222 |
| pbVar94 | (unique, 0x23700, 8) | ? | — | 2436 | 16783 | 14347 |
| pbVar94 | (unique, 0x23700, 8) | ? | — | 2135 | 17296 | 15161 |
| pbVar94 | (unique, 0x24100, 8) | ? | — | 153 | 16774 | 16621 |
| pbVar94 | (unique, 0x24100, 8) | ? | — | 391 | 16781 | 16390 |
| pbVar94 | (unique, 0x24100, 8) | ? | — | 944 | 7786 | 6842 |
| pbVar94 | (unique, 0x10001343, 8) | ? | — | 3526 | 15132 | 11606 |
| pbVar94 | (unique, 0x10001d35, 8) | ? | — | 16774 | 17273 | 499 |
| pbVar94 | (unique, 0x10001d62, 8) | ? | — | 8080 | 16781 | 8701 |
| pbVar94 | (unique, 0x10001d6b, 8) | ? | — | 2255 | 16783 | 14528 |
| pbVar94 | (unique, 0x10002738, 8) | ? | — | 7456 | 17165 | 9709 |
| pbVar94 | (unique, 0x10002768, 8) | ? | — | 7490 | 17171 | 9681 |
| pbVar94 | (unique, 0x10002770, 8) | ? | — | 7490 | 17172 | 9682 |
| pbVar94 | (unique, 0x10002980, 8) | ? | — | 8094 | 17238 | 9144 |
| pbVar94 | (unique, 0x10002988, 8) | ? | — | 8094 | 17239 | 9145 |
| pbVar94 | (unique, 0x10002a98, 8) | ? | — | 8284 | 17273 | 8989 |
| pbVar94 | (unique, 0x10002aa0, 8) | ? | — | 8284 | 17274 | 8990 |
| pbVar94 | (register, 0x4018, 8) | ? | — | 4564 | 17308 | 12744 |
| pbVar94 | (register, 0x4018, 8) | ? | — | 106 | 7490 | 7384 |
| pbVar94 | (register, 0x4018, 8) | ? | — | 7456 | 15132 | 7676 |
| pbVar94 | (register, 0x4040, 8) | ? | — | 2950 | 7800 | 4850 |
| pbVar94 | (register, 0x4040, 8) | ? | — | 2863 | 7800 | 4937 |
| pbVar94 | (register, 0x4040, 8) | ? | — | 2634 | 7800 | 5166 |
| pbVar94 | (register, 0x4040, 8) | ? | — | 3526 | 15132 | 11606 |
| pbVar94 | (register, 0x4040, 8) | ? | — | 1945 | 15072 | 13127 |
| pbVar94 | (register, 0x4040, 8) | ? | — | 7786 | 15072 | 7286 |
| pbVar94 | (register, 0x4040, 8) | ? | — | 451 | 7786 | 7335 |
| pbVar94 | (register, 0x4040, 8) | ? | — | 1945 | 15072 | 13127 |
| pbVar94 | (register, 0x4078, 8) | ? | — | 4401 | 17337 | 12936 |
| pbVar94 | (register, 0x4078, 8) | ? | — | 342 | 8094 | 7752 |
| pbVar94 | (register, 0x4078, 8) | ? | — | 2552 | 8080 | 5528 |
| pbVar94 | (register, 0x4078, 8) | ? | — | 293 | 17238 | 16945 |
| pbVar94 | (register, 0x4090, 8) | ? | — | 4010 | 8284 | 4274 |
| pbVar95 | (unique, 0x10001a34, 8) | ? | — | 16401 | 16402 | 1 |
| pbVar95 | (unique, 0x10002908, 8) | ? | — | 8063 | 17223 | 9160 |
| pbVar95 | (unique, 0x10002910, 8) | ? | — | 8063 | 17224 | 9161 |
| pbVar95 | (register, 0x4078, 8) | ? | — | 1002 | 17632 | 16630 |
| ppVar92 | (unique, 0x23700, 8) | ? | — | 4552 | 7377 | 2825 |
| ppVar92 | (unique, 0x23700, 8) | ? | — | 4587 | 7377 | 2790 |
| ppVar92 | (unique, 0x23700, 8) | ? | — | 3775 | 8074 | 4299 |
| ppVar92 | (unique, 0x23700, 8) | ? | — | 3807 | 8074 | 4267 |
| ppVar92 | (unique, 0x23700, 8) | ? | — | 613 | 7374 | 6761 |
| ppVar92 | (unique, 0x23700, 8) | ? | — | 706 | 7374 | 6668 |
| ppVar92 | (register, 0x4010, 8) | ? | — | 4580 | 17312 | 12732 |
| ppVar92 | (register, 0x4010, 8) | ? | — | 296 | 384 | 88 |
| ppVar92 | (register, 0x4010, 8) | ? | — | 699 | 17603 | 16904 |
| ppVar92 | (register, 0x4078, 8) | ? | — | 3795 | 16292 | 12497 |
| ppVar92 | (register, 0x4078, 8) | ? | — | 212 | 17299 | 17087 |
| ppVar92 | (register, 0x4080, 8) | ? | — | 3895 | 3909 | 14 |
| ppVar92 | (register, 0x4090, 8) | ? | — | 2632 | 2867 | 235 |
| ppVar92 | (register, 0x4090, 8) | ? | — | 2121 | 2221 | 100 |
| ppVar93 | (unique, 0x24100, 8) | ? | — | 3754 | 8067 | 4313 |
| ppVar93 | (unique, 0x10002b48, 8) | ? | — | 8067 | 17299 | 9232 |
| ppVar93 | (register, 0x4078, 8) | ? | — | 238 | 15010 | 14772 |
| ppVar93 | (register, 0x4078, 8) | ? | — | 8067 | 15010 | 6943 |
| ppVar93 | (register, 0x4078, 8) | ? | — | 238 | 15010 | 14772 |
| uVar106 | (register, 0x4802, 2) | ? | — | 1147 | 8413 | 7266 |
| bVar107 | (register, 0x4803, 1) | ? | — | 8434 | 14381 | 5947 |
| bVar104 | (register, 0x4801, 1) | ? | — | 8374 | 14369 | 5995 |
| bVar105 | (register, 0x4801, 1) | ? | — | 8376 | 14380 | 6004 |
| uVar102 | (register, 0x4800, 2) | ? | — | 1146 | 8347 | 7201 |
| bVar103 | (register, 0x4801, 1) | ? | — | 8372 | 14355 | 5983 |
| pbVar100 | (unique, 0x23700, 8) | ? | — | 4389 | 7787 | 3398 |
| pbVar100 | (unique, 0x23700, 8) | ? | — | 4428 | 7787 | 3359 |
| pbVar100 | (unique, 0x23700, 8) | ? | — | 3107 | 8134 | 5027 |
| pbVar100 | (unique, 0x23700, 8) | ? | — | 3161 | 8134 | 4973 |
| pbVar100 | (unique, 0x24100, 8) | ? | — | 2781 | 17157 | 14376 |
| pbVar100 | (unique, 0x24100, 8) | ? | — | 2957 | 3039 | 82 |
| pbVar100 | (unique, 0x1000004b, 8) | ? | — | 4831 | 17305 | 12474 |
| pbVar100 | (unique, 0x1000130d, 8) | ? | — | 1952 | 15073 | 13121 |
| pbVar100 | (unique, 0x10001d52, 8) | ? | — | 15154 | 16779 | 1625 |
| pbVar100 | (unique, 0x10001d9c, 8) | ? | — | 2246 | 16790 | 14544 |
| pbVar100 | (unique, 0x100026c8, 8) | ? | — | 7281 | 17151 | 9870 |
| pbVar100 | (register, 0x4000, 8) | ? | — | 7281 | 15073 | 7792 |
| pbVar100 | (register, 0x4040, 8) | ? | — | 4409 | 16354 | 11945 |
| pbVar100 | (register, 0x4058, 8) | ? | — | 1952 | 15073 | 13121 |
| pbVar100 | (register, 0x4078, 8) | ? | — | 816 | 8101 | 7285 |
| pbVar100 | (register, 0x4078, 8) | ? | — | 723 | 8101 | 7378 |
| pbVar100 | (register, 0x4078, 8) | ? | — | 453 | 8101 | 7648 |
| pbVar100 | (register, 0x4080, 8) | ? | — | 3149 | 17471 | 14322 |
| pbVar100 | (register, 0x4088, 8) | ? | — | 2246 | 16790 | 14544 |
| pbVar100 | (register, 0x4088, 8) | ? | — | 2210 | 16790 | 14580 |
| pbVar100 | (register, 0x4088, 8) | ? | — | 2131 | 16790 | 14659 |
| pbVar100 | (register, 0x4090, 8) | ? | — | 2484 | 15154 | 12670 |
| pbVar100 | (register, 0x4090, 8) | ? | — | 298 | 15154 | 14856 |
| pbVar100 | (register, 0x4090, 8) | ? | — | 380 | 16779 | 16399 |
| pbVar100 | (register, 0x4090, 8) | ? | — | 2484 | 16779 | 14295 |
| uVar101 | (unique, 0x10002780, 8) | ? | — | 7550 | 17174 | 9624 |
| uVar101 | (unique, 0x100027d8, 8) | ? | — | 7689 | 17185 | 9496 |
| uVar101 | (register, 0x4020, 8) | ? | — | 4417 | 7550 | 3133 |
| uVar101 | (register, 0x4020, 8) | ? | — | 4417 | 7550 | 3133 |
| uVar101 | (register, 0x4030, 8) | ? | — | 3157 | 7689 | 4532 |
| uVar101 | (register, 0x4030, 8) | ? | — | 3157 | 7689 | 4532 |
| uVar101 | (register, 0x4090, 8) | ? | — | 2909 | 8251 | 5342 |
| uVar82 | (register, 0x4048, 8) | ? | — | 27 | 17179 | 17152 |
| uVar83 | (unique, 0x23700, 8) | ? | — | 2408 | 16785 | 14377 |
| uVar83 | (unique, 0x24100, 8) | ? | — | 979 | 7848 | 6869 |
| uVar83 | (unique, 0x10001d74, 8) | ? | — | 2226 | 16785 | 14559 |
| uVar83 | (register, 0x4050, 8) | ? | — | 1956 | 7848 | 5892 |
| uVar83 | (register, 0x4050, 8) | ? | — | 740 | 7851 | 7111 |
| uVar83 | (register, 0x4050, 8) | ? | — | 52 | 17297 | 17245 |
| uVar83 | (register, 0x4050, 8) | ? | — | 2105 | 7851 | 5746 |
| uVar83 | (register, 0x4050, 8) | ? | — | 2478 | 16785 | 14307 |
| pbVar80 | (unique, 0x23700, 8) | ? | — | 2638 | 17263 | 14625 |
| pbVar80 | (unique, 0x23700, 8) | ? | — | 457 | 17301 | 16844 |
| pbVar80 | (unique, 0x24100, 8) | ? | — | 2867 | 8234 | 5367 |
| pbVar80 | (unique, 0x10001326, 8) | ? | — | 4509 | 15102 | 10593 |
| pbVar80 | (unique, 0x10001b39, 8) | ? | — | 7792 | 16703 | 8911 |
| pbVar80 | (unique, 0x100026d8, 8) | ? | — | 7287 | 17153 | 9866 |
| pbVar80 | (unique, 0x10002748, 8) | ? | — | 7472 | 17167 | 9695 |
| pbVar80 | (unique, 0x10002758, 8) | ? | — | 7479 | 17169 | 9690 |
| pbVar80 | (unique, 0x10002760, 8) | ? | — | 7479 | 17170 | 9691 |
| pbVar80 | (unique, 0x100028b0, 8) | ? | — | 8000 | 17212 | 9212 |
| pbVar80 | (unique, 0x100028b8, 8) | ? | — | 8000 | 17213 | 9213 |
| pbVar80 | (unique, 0x10002a48, 8) | ? | — | 8207 | 17263 | 9056 |
| pbVar80 | (unique, 0x10002a50, 8) | ? | — | 8207 | 17264 | 9057 |
| pbVar80 | (unique, 0x10002a80, 8) | ? | — | 8268 | 17270 | 9002 |
| pbVar80 | (unique, 0x10002ab8, 8) | ? | — | 8291 | 17277 | 8986 |
| pbVar80 | (unique, 0x10002ac0, 8) | ? | — | 8291 | 17278 | 8987 |
| pbVar80 | (register, 0x4000, 8) | ? | — | 7287 | 15102 | 7815 |
| pbVar80 | (register, 0x4018, 8) | ? | — | 3597 | 7479 | 3882 |
| pbVar80 | (register, 0x4018, 8) | ? | — | 7472 | 17169 | 9697 |
| pbVar80 | (register, 0x4040, 8) | ? | — | 1866 | 7792 | 5926 |
| pbVar80 | (register, 0x4040, 8) | ? | — | 1850 | 7792 | 5942 |
| pbVar80 | (register, 0x4040, 8) | ? | — | 2471 | 7792 | 5321 |
| pbVar80 | (register, 0x4040, 8) | ? | — | 3511 | 16703 | 13192 |
| pbVar80 | (register, 0x4040, 8) | ? | — | 7807 | 16703 | 8896 |
| pbVar80 | (register, 0x4040, 8) | ? | — | 268 | 7807 | 7539 |
| pbVar80 | (register, 0x4040, 8) | ? | — | 7795 | 7807 | 12 |
| pbVar80 | (register, 0x4040, 8) | ? | — | 7795 | 7802 | 7 |
| pbVar80 | (register, 0x4040, 8) | ? | — | 3988 | 7795 | 3807 |
| pbVar80 | (register, 0x4040, 8) | ? | — | 4268 | 7801 | 3533 |
| pbVar80 | (register, 0x4040, 8) | ? | — | 4219 | 7801 | 3582 |
| pbVar80 | (register, 0x4040, 8) | ? | — | 7799 | 7802 | 3 |
| pbVar80 | (register, 0x4040, 8) | ? | — | 32 | 17281 | 17249 |
| pbVar80 | (register, 0x4040, 8) | ? | — | 183 | 7799 | 7616 |
| pbVar80 | (register, 0x4040, 8) | ? | — | 4494 | 7802 | 3308 |
| pbVar80 | (register, 0x4040, 8) | ? | — | 4509 | 15102 | 10593 |
| pbVar80 | (register, 0x4040, 8) | ? | — | 422 | 16703 | 16281 |
| pbVar80 | (register, 0x4070, 8) | ? | — | 997 | 17622 | 16625 |
| pbVar80 | (register, 0x4088, 8) | ? | — | 2806 | 17442 | 14636 |
| pbVar80 | (register, 0x4088, 8) | ? | — | 3009 | 8268 | 5259 |
| pbVar80 | (register, 0x4090, 8) | ? | — | 3542 | 8291 | 4749 |
| pbVar80 | (register, 0x4090, 8) | ? | — | 8268 | 17277 | 9009 |
| lVar81 | (unique, 0x23700, 8) | ? | — | 3639 | 3683 | 44 |
| lVar81 | (unique, 0x23700, 8) | ? | — | 2673 | 2874 | 201 |
| lVar81 | (unique, 0x23700, 8) | ? | — | 321 | 391 | 70 |
| lVar81 | (unique, 0x23700, 8) | ? | — | 2152 | 2221 | 69 |
| lVar81 | (unique, 0x23700, 8) | ? | — | 483 | 734 | 251 |
| lVar81 | (unique, 0x24100, 8) | ? | — | 4724 | 8140 | 3416 |
| lVar81 | (register, 0x4040, 8) | ? | — | 258 | 7798 | 7540 |
| lVar81 | (register, 0x4040, 8) | ? | — | 249 | 7798 | 7549 |
| lVar81 | (register, 0x4040, 8) | ? | — | 258 | 7798 | 7540 |
| lVar81 | (register, 0x4048, 8) | ? | — | 1973 | 7817 | 5844 |
| lVar81 | (register, 0x4048, 8) | ? | — | 1956 | 7817 | 5861 |
| lVar81 | (register, 0x4048, 8) | ? | — | 1973 | 7817 | 5844 |
| lVar81 | (register, 0x4060, 8) | ? | — | 782 | 816 | 34 |
| lVar81 | (register, 0x4070, 8) | ? | — | 4774 | 8013 | 3239 |
| lVar81 | (register, 0x4070, 8) | ? | — | 4768 | 8013 | 3245 |
| lVar81 | (register, 0x4070, 8) | ? | — | 4774 | 8013 | 3239 |
| lVar81 | (register, 0x4070, 8) | ? | — | 4522 | 8031 | 3509 |
| lVar81 | (register, 0x4070, 8) | ? | — | 4513 | 8031 | 3518 |
| lVar81 | (register, 0x4070, 8) | ? | — | 4522 | 8031 | 3509 |
| lVar81 | (register, 0x4080, 8) | ? | — | 4724 | 8140 | 3416 |
| lVar81 | (register, 0x4080, 8) | ? | — | 4649 | 8140 | 3491 |
| lVar81 | (register, 0x4090, 8) | ? | — | 4204 | 8295 | 4091 |
| lVar81 | (register, 0x4090, 8) | ? | — | 4199 | 8295 | 4096 |
| lVar81 | (register, 0x4090, 8) | ? | — | 4204 | 8295 | 4091 |
| lVar81 | (register, 0x4090, 8) | ? | — | 4199 | 8301 | 4102 |
| lVar81 | (register, 0x4090, 8) | ? | — | 4154 | 17175 | 13021 |
| lVar81 | (register, 0x4090, 8) | ? | — | 4198 | 8301 | 4103 |
| uVar78 | (register, 0x4018, 8) | ? | — | 4254 | 17174 | 12920 |
| uVar78 | (register, 0x4028, 8) | ? | — | 2905 | 17185 | 14280 |
| iVar79 | (unique, 0x39c00, 4) | ? | — | 6060 | 15216 | 9156 |
| iVar79 | (unique, 0x39c00, 4) | ? | — | 6061 | 15184 | 9123 |
| iVar79 | (unique, 0x78c00, 4) | ? | — | 3600 | 14751 | 11151 |
| iVar79 | (unique, 0x79a00, 4) | ? | — | 3590 | 14751 | 11161 |
| iVar79 | (unique, 0x10000ae9, 4) | ? | — | 1377 | 1571 | 194 |
| iVar79 | (unique, 0x10002658, 4) | ? | — | 6060 | 17124 | 11064 |
| iVar79 | (unique, 0x1000265c, 4) | ? | — | 6060 | 17125 | 11065 |
| iVar79 | (unique, 0x10002660, 4) | ? | — | 6061 | 17126 | 11065 |
| iVar79 | (unique, 0x10002664, 4) | ? | — | 6061 | 17127 | 11066 |
| iVar79 | (register, 0x4020, 4) | ? | — | 3590 | 14727 | 11137 |
| iVar79 | (register, 0x4020, 4) | ? | — | 14726 | 14727 | 1 |
| iVar79 | (register, 0x4038, 4) | ? | — | 7733 | 14727 | 6994 |
| iVar79 | (register, 0x4078, 4) | ? | — | 3600 | 14751 | 11151 |
| pbVar76 | (unique, 0x23700, 8) | ? | — | 3121 | 8060 | 4939 |
| pbVar76 | (unique, 0x23700, 8) | ? | — | 3485 | 8060 | 4575 |
| pbVar76 | (unique, 0x23700, 8) | ? | — | 627 | 7553 | 6926 |
| pbVar76 | (unique, 0x23700, 8) | ? | — | 659 | 7553 | 6894 |
| pbVar76 | (unique, 0x24100, 8) | ? | — | 2795 | 17181 | 14386 |
| pbVar76 | (unique, 0x24100, 8) | ? | — | 793 | 904 | 111 |
| pbVar76 | (unique, 0x10002808, 8) | ? | — | 7856 | 17191 | 9335 |
| pbVar76 | (unique, 0x10002810, 8) | ? | — | 7856 | 17192 | 9336 |
| pbVar76 | (register, 0x4020, 8) | ? | — | 640 | 16323 | 15683 |
| pbVar76 | (register, 0x4058, 8) | ? | — | 1833 | 17669 | 15836 |
| pbVar76 | (register, 0x4078, 8) | ? | — | 3478 | 16562 | 13084 |
| lVar77 | (unique, 0x23700, 8) | ? | — | 2693 | 2723 | 30 |
| lVar77 | (unique, 0x23700, 8) | ? | — | 503 | 533 | 30 |
| lVar77 | (unique, 0x100027b0, 8) | ? | — | 7626 | 17180 | 9554 |
| lVar77 | (register, 0x4028, 8) | ? | — | 648 | 7626 | 6978 |
| lVar77 | (register, 0x4028, 8) | ? | — | 648 | 7626 | 6978 |
| pbVar90 | (unique, 0x23700, 8) | ? | — | 4121 | 8100 | 3979 |
| pbVar90 | (unique, 0x23700, 8) | ? | — | 83 | 17274 | 17191 |
| pbVar90 | (unique, 0x23700, 8) | ? | — | 4091 | 16771 | 12680 |
| pbVar90 | (unique, 0x23700, 8) | ? | — | 2645 | 17248 | 14603 |
| pbVar90 | (unique, 0x23700, 8) | ? | — | 302 | 17268 | 16966 |
| pbVar90 | (unique, 0x23700, 8) | ? | — | 2566 | 16780 | 14214 |
| pbVar90 | (unique, 0x23700, 8) | ? | — | 2415 | 16787 | 14372 |
| pbVar90 | (unique, 0x23700, 8) | ? | — | 464 | 7963 | 7499 |
| pbVar90 | (unique, 0x24100, 8) | ? | — | 4214 | 8100 | 3886 |
| pbVar90 | (unique, 0x24100, 8) | ? | — | 4538 | 8085 | 3547 |
| pbVar90 | (unique, 0x24100, 8) | ? | — | 2858 | 8170 | 5312 |
| pbVar90 | (unique, 0x24100, 8) | ? | — | 384 | 16780 | 16396 |
| pbVar90 | (unique, 0x24100, 8) | ? | — | 2221 | 16787 | 14566 |
| pbVar90 | (unique, 0x24100, 8) | ? | — | 718 | 7963 | 7245 |
| pbVar90 | (unique, 0x24100, 8) | ? | — | 592 | 7956 | 7364 |
| pbVar90 | (unique, 0x100012a6, 8) | ? | — | 4660 | 14998 | 10338 |
| pbVar90 | (unique, 0x10001d1d, 8) | ? | — | 8159 | 16771 | 8612 |
| pbVar90 | (unique, 0x10001d5a, 8) | ? | — | 8218 | 16780 | 8562 |
| pbVar90 | (unique, 0x10001d84, 8) | ? | — | 2401 | 16787 | 14386 |
| pbVar90 | (unique, 0x100026f0, 8) | ? | — | 7370 | 17156 | 9786 |
| pbVar90 | (unique, 0x100026f8, 8) | ? | — | 7381 | 17157 | 9776 |
| pbVar90 | (unique, 0x10002700, 8) | ? | — | 7393 | 17158 | 9765 |
| pbVar90 | (unique, 0x10002708, 8) | ? | — | 7393 | 17159 | 9766 |
| pbVar90 | (unique, 0x10002710, 8) | ? | — | 7394 | 17160 | 9766 |
| pbVar90 | (unique, 0x10002718, 8) | ? | — | 7394 | 17161 | 9767 |
| pbVar90 | (unique, 0x10002868, 8) | ? | — | 7902 | 17203 | 9301 |
| pbVar90 | (unique, 0x10002880, 8) | ? | — | 7906 | 17206 | 9300 |
| pbVar90 | (unique, 0x10002888, 8) | ? | — | 7906 | 17207 | 9301 |
| pbVar90 | (unique, 0x100028a0, 8) | ? | — | 7962 | 17210 | 9248 |
| pbVar90 | (unique, 0x100028a8, 8) | ? | — | 7962 | 17211 | 9249 |
| pbVar90 | (unique, 0x100028e0, 8) | ? | — | 8029 | 17218 | 9189 |
| pbVar90 | (unique, 0x100028e8, 8) | ? | — | 8029 | 17219 | 9190 |
| pbVar90 | (unique, 0x10002948, 8) | ? | — | 8078 | 17231 | 9153 |
| pbVar90 | (unique, 0x10002950, 8) | ? | — | 8078 | 17232 | 9154 |
| pbVar90 | (unique, 0x10002970, 8) | ? | — | 8093 | 17236 | 9143 |
| pbVar90 | (unique, 0x10002978, 8) | ? | — | 8093 | 17237 | 9144 |
| pbVar90 | (unique, 0x100029d0, 8) | ? | — | 8146 | 17248 | 9102 |
| pbVar90 | (unique, 0x100029d8, 8) | ? | — | 8146 | 17249 | 9103 |
| pbVar90 | (unique, 0x10002a70, 8) | ? | — | 8229 | 17268 | 9039 |
| pbVar90 | (unique, 0x10002a78, 8) | ? | — | 8229 | 17269 | 9040 |
| pbVar90 | (unique, 0x10002a90, 8) | ? | — | 8275 | 17272 | 8997 |
| pbVar90 | (unique, 0x10002ac8, 8) | ? | — | 8292 | 17279 | 8987 |
| pbVar90 | (unique, 0x10002ad0, 8) | ? | — | 8292 | 17280 | 8988 |
| pbVar90 | (unique, 0x10002ad8, 8) | ? | — | 14998 | 17281 | 2283 |
| pbVar90 | (unique, 0x10002ae0, 8) | ? | — | 14998 | 17282 | 2284 |
| pbVar90 | (register, 0x4010, 8) | ? | — | 3538 | 7393 | 3855 |
| pbVar90 | (register, 0x4010, 8) | ? | — | 3593 | 7394 | 3801 |
| pbVar90 | (register, 0x4010, 8) | ? | — | 7370 | 17158 | 9788 |
| pbVar90 | (register, 0x4010, 8) | ? | — | 7381 | 17160 | 9779 |
| pbVar90 | (register, 0x4060, 8) | ? | — | 1970 | 7906 | 5936 |
| pbVar90 | (register, 0x4060, 8) | ? | — | 7902 | 17206 | 9304 |
| pbVar90 | (register, 0x4068, 8) | ? | — | 2087 | 7962 | 5875 |
| pbVar90 | (register, 0x4068, 8) | ? | — | 845 | 17208 | 16363 |
| pbVar90 | (register, 0x4068, 8) | ? | — | 7956 | 17210 | 9254 |
| pbVar90 | (register, 0x4070, 8) | ? | — | 2172 | 8029 | 5857 |
| pbVar90 | (register, 0x4070, 8) | ? | — | 2126 | 17218 | 15092 |
| pbVar90 | (register, 0x4078, 8) | ? | — | 4764 | 15091 | 10327 |
| pbVar90 | (register, 0x4078, 8) | ? | — | 8078 | 15091 | 7013 |
| pbVar90 | (register, 0x4078, 8) | ? | — | 4764 | 15091 | 10327 |
| pbVar90 | (register, 0x4078, 8) | ? | — | 4201 | 8093 | 3892 |
| pbVar90 | (register, 0x4078, 8) | ? | — | 4298 | 8275 | 3977 |
| pbVar90 | (register, 0x4078, 8) | ? | — | 8085 | 17236 | 9151 |
| pbVar90 | (register, 0x4080, 8) | ? | — | 4013 | 8159 | 4146 |
| pbVar90 | (register, 0x4080, 8) | ? | — | 2801 | 17427 | 14626 |
| pbVar90 | (register, 0x4080, 8) | ? | — | 2980 | 8170 | 5190 |
| pbVar90 | (register, 0x4088, 8) | ? | — | 332 | 8229 | 7897 |
| pbVar90 | (register, 0x4088, 8) | ? | — | 2497 | 8218 | 5721 |
| pbVar90 | (register, 0x4090, 8) | ? | — | 4515 | 8292 | 3777 |
| pbVar90 | (register, 0x4090, 8) | ? | — | 8275 | 17279 | 9004 |
| pbVar91 | (unique, 0x23700, 8) | ? | — | 4075 | 16773 | 12698 |
| pbVar91 | (unique, 0x23700, 8) | ? | — | 309 | 17255 | 16946 |
| pbVar91 | (unique, 0x23700, 8) | ? | — | 2573 | 16778 | 14205 |
| pbVar91 | (unique, 0x23700, 8) | ? | — | 2422 | 16788 | 14366 |
| pbVar91 | (unique, 0x23700, 8) | ? | — | 2142 | 17234 | 15092 |
| pbVar91 | (unique, 0x24100, 8) | ? | — | 4223 | 8038 | 3815 |
| pbVar91 | (unique, 0x24100, 8) | ? | — | 4545 | 8014 | 3469 |
| pbVar91 | (unique, 0x24100, 8) | ? | — | 146 | 16773 | 16627 |
| pbVar91 | (unique, 0x24100, 8) | ? | — | 2874 | 8099 | 5225 |
| pbVar91 | (unique, 0x24100, 8) | ? | — | 375 | 16778 | 16403 |
| pbVar91 | (unique, 0x24100, 8) | ? | — | 2205 | 16788 | 14583 |
| pbVar91 | (unique, 0x24100, 8) | ? | — | 734 | 7871 | 7137 |
| pbVar91 | (unique, 0x24100, 8) | ? | — | 606 | 7863 | 7257 |
| pbVar91 | (unique, 0x10001d2d, 8) | ? | — | 8083 | 16773 | 8690 |
| pbVar91 | (unique, 0x10001d4a, 8) | ? | — | 8156 | 16778 | 8622 |
| pbVar91 | (unique, 0x10001d8c, 8) | ? | — | 2306 | 16788 | 14482 |
| pbVar91 | (unique, 0x100026c0, 8) | ? | — | 7279 | 17150 | 9871 |
| pbVar91 | (unique, 0x100026e0, 8) | ? | — | 7297 | 17154 | 9857 |
| pbVar91 | (unique, 0x100026e8, 8) | ? | — | 7297 | 17155 | 9858 |
| pbVar91 | (unique, 0x100027b8, 8) | ? | — | 7634 | 17181 | 9547 |
| pbVar91 | (unique, 0x100027c0, 8) | ? | — | 7642 | 17182 | 9540 |
| pbVar91 | (unique, 0x100027c8, 8) | ? | — | 7642 | 17183 | 9541 |
| pbVar91 | (unique, 0x10002858, 8) | ? | — | 7869 | 17201 | 9332 |
| pbVar91 | (unique, 0x10002860, 8) | ? | — | 7869 | 17202 | 9333 |
| pbVar91 | (unique, 0x100028f0, 8) | ? | — | 8032 | 17220 | 9188 |
| pbVar91 | (unique, 0x100028f8, 8) | ? | — | 8032 | 17221 | 9189 |
| pbVar91 | (unique, 0x10002938, 8) | ? | — | 8068 | 17229 | 9161 |
| pbVar91 | (unique, 0x10002940, 8) | ? | — | 8068 | 17230 | 9162 |
| pbVar91 | (unique, 0x10002960, 8) | ? | — | 8089 | 17234 | 9145 |
| pbVar91 | (unique, 0x10002968, 8) | ? | — | 8089 | 17235 | 9146 |
| pbVar91 | (unique, 0x10002990, 8) | ? | — | 8096 | 17240 | 9144 |
| pbVar91 | (unique, 0x10002998, 8) | ? | — | 8096 | 17241 | 9145 |
| pbVar91 | (unique, 0x10002a08, 8) | ? | — | 8166 | 17255 | 9089 |
| pbVar91 | (unique, 0x10002a10, 8) | ? | — | 8166 | 17256 | 9090 |
| pbVar91 | (unique, 0x10002a30, 8) | ? | — | 8202 | 17260 | 9058 |
| pbVar91 | (unique, 0x10002a38, 8) | ? | — | 8202 | 17261 | 9059 |
| pbVar91 | (unique, 0x10002a40, 8) | ? | — | 8206 | 17262 | 9056 |
| pbVar91 | (unique, 0x10002a58, 8) | ? | — | 8216 | 17265 | 9049 |
| pbVar91 | (unique, 0x10002a60, 8) | ? | — | 8228 | 17266 | 9038 |
| pbVar91 | (unique, 0x10002a68, 8) | ? | — | 8228 | 17267 | 9039 |
| pbVar91 | (register, 0x4000, 8) | ? | — | 3580 | 7297 | 3717 |
| pbVar91 | (register, 0x4000, 8) | ? | — | 7279 | 17154 | 9875 |
| pbVar91 | (register, 0x4028, 8) | ? | — | 3607 | 7642 | 4035 |
| pbVar91 | (register, 0x4028, 8) | ? | — | 7634 | 17182 | 9548 |
| pbVar91 | (register, 0x4058, 8) | ? | — | 2099 | 7869 | 5770 |
| pbVar91 | (register, 0x4058, 8) | ? | — | 793 | 17191 | 16398 |
| pbVar91 | (register, 0x4058, 8) | ? | — | 7863 | 17201 | 9338 |
| pbVar91 | (register, 0x4058, 8) | ? | — | 448 | 7871 | 7423 |
| pbVar91 | (register, 0x4070, 8) | ? | — | 4207 | 8032 | 3825 |
| pbVar91 | (register, 0x4070, 8) | ? | — | 4275 | 8216 | 3941 |
| pbVar91 | (register, 0x4070, 8) | ? | — | 8014 | 17220 | 9206 |
| pbVar91 | (register, 0x4070, 8) | ? | — | 4116 | 8038 | 3922 |
| pbVar91 | (register, 0x4078, 8) | ? | — | 127 | 8096 | 7969 |
| pbVar91 | (register, 0x4078, 8) | ? | — | 4054 | 8083 | 4029 |
| pbVar91 | (register, 0x4078, 8) | ? | — | 90 | 17240 | 17150 |
| pbVar91 | (register, 0x4078, 8) | ? | — | 2848 | 17452 | 14604 |
| pbVar91 | (register, 0x4078, 8) | ? | — | 2957 | 8099 | 5142 |
| pbVar91 | (register, 0x4078, 8) | ? | — | 2629 | 17229 | 14600 |
| pbVar91 | (register, 0x4078, 8) | ? | — | 2160 | 8089 | 5929 |
| pbVar91 | (register, 0x4080, 8) | ? | — | 328 | 8166 | 7838 |
| pbVar91 | (register, 0x4080, 8) | ? | — | 2503 | 8156 | 5653 |
| pbVar91 | (register, 0x4088, 8) | ? | — | 4527 | 8228 | 3701 |
| pbVar91 | (register, 0x4088, 8) | ? | — | 8216 | 17266 | 9050 |
| pbVar91 | (register, 0x4088, 8) | ? | — | 2077 | 8202 | 6125 |
| pbVar91 | (register, 0x4088, 8) | ? | — | 8206 | 17260 | 9054 |
| uVar88 | (unique, 0xab00, 8) | ? | — | 2577 | 16795 | 14218 |
| uVar88 | (unique, 0x23700, 8) | ? | — | 3968 | 8273 | 4305 |
| uVar88 | (unique, 0x24100, 8) | ? | — | 4039 | 16772 | 12733 |
| uVar88 | (unique, 0x24100, 8) | ? | — | 137 | 16772 | 16635 |
| uVar88 | (unique, 0x10001d25, 8) | ? | — | 8023 | 16772 | 8749 |
| uVar88 | (unique, 0x10001da8, 8) | ? | — | 406 | 16795 | 16389 |
| uVar88 | (unique, 0x100026d0, 8) | ? | — | 7284 | 17152 | 9868 |
| uVar88 | (unique, 0x10002728, 8) | ? | — | 7405 | 17163 | 9758 |
| uVar88 | (unique, 0x10002730, 8) | ? | — | 7405 | 17164 | 9759 |
| uVar88 | (unique, 0x10002750, 8) | ? | — | 7478 | 17168 | 9690 |
| uVar88 | (unique, 0x10002778, 8) | ? | — | 7545 | 17173 | 9628 |
| uVar88 | (unique, 0x100027d0, 8) | ? | — | 7648 | 17184 | 9536 |
| uVar88 | (unique, 0x10002900, 8) | ? | — | 8037 | 17222 | 9185 |
| uVar88 | (unique, 0x10002b38, 8) | ? | — | 16795 | 17297 | 502 |
| uVar88 | (register, 0x4000, 8) | ? | — | 4673 | 7284 | 2611 |
| uVar88 | (register, 0x4000, 8) | ? | — | 4673 | 7284 | 2611 |
| uVar88 | (register, 0x4010, 8) | ? | — | 4243 | 7405 | 3162 |
| uVar88 | (register, 0x4018, 8) | ? | — | 2167 | 7478 | 5311 |
| uVar88 | (register, 0x4018, 8) | ? | — | 2167 | 7478 | 5311 |
| uVar88 | (register, 0x4020, 8) | ? | — | 1006 | 7545 | 6539 |
| uVar88 | (register, 0x4020, 8) | ? | — | 1006 | 7545 | 6539 |
| uVar88 | (register, 0x4028, 8) | ? | — | 7597 | 7648 | 51 |
| uVar88 | (register, 0x4028, 8) | ? | — | 336 | 7648 | 7312 |
| uVar88 | (register, 0x4070, 8) | ? | — | 4039 | 8024 | 3985 |
| uVar88 | (register, 0x4070, 8) | ? | — | 170 | 17199 | 17029 |
| uVar88 | (register, 0x4070, 8) | ? | — | 4098 | 8024 | 3926 |
| uVar88 | (register, 0x4070, 8) | ? | — | 137 | 8026 | 7889 |
| uVar88 | (register, 0x4070, 8) | ? | — | 94 | 8026 | 7932 |
| uVar88 | (register, 0x4070, 8) | ? | — | 7989 | 8004 | 15 |
| uVar88 | (register, 0x4070, 8) | ? | — | 3082 | 8004 | 4922 |
| uVar88 | (register, 0x4070, 8) | ? | — | 2909 | 8037 | 5128 |
| uVar88 | (register, 0x4070, 8) | ? | — | 3617 | 8037 | 4420 |
| uVar88 | (register, 0x4088, 8) | ? | — | 3633 | 17190 | 13557 |
| uVar88 | (register, 0x4090, 8) | ? | — | 3903 | 8273 | 4370 |
| uVar88 | (register, 0x4090, 8) | ? | — | 3898 | 8273 | 4375 |
| ppVar89 | (unique, 0x24100, 8) | ? | — | 3761 | 8006 | 4245 |
| ppVar89 | (unique, 0x10002b40, 8) | ? | — | 8006 | 17298 | 9292 |
| ppVar89 | (register, 0x4070, 8) | ? | — | 245 | 15009 | 14764 |
| ppVar89 | (register, 0x4070, 8) | ? | — | 8006 | 15009 | 7003 |
| ppVar89 | (register, 0x4070, 8) | ? | — | 245 | 15009 | 14764 |
| uVar86 | (unique, 0x24300, 4) | ? | — | 2364 | 17128 | 14764 |
| uVar86 | (unique, 0x24900, 4) | ? | — | 57 | 14194 | 14137 |
| uVar86 | (unique, 0x3b200, 4) | ? | — | 2382 | 6063 | 3681 |
| uVar86 | (unique, 0x10001b4a, 4) | ? | — | 2107 | 16706 | 14599 |
| uVar86 | (unique, 0x10002668, 4) | ? | — | 6063 | 17128 | 11065 |
| uVar86 | (unique, 0x1000266c, 4) | ? | — | 6063 | 17129 | 11066 |
| uVar86 | (register, 0x4068, 4) | ? | — | 14198 | 16706 | 2508 |
| uVar86 | (register, 0x4068, 4) | ? | — | 280 | 16706 | 16426 |
| uVar86 | (register, 0x4068, 4) | ? | — | 274 | 14198 | 13924 |
| uVar86 | (register, 0x4068, 4) | ? | — | 3880 | 14198 | 10318 |
| uVar86 | (register, 0x4068, 4) | ? | — | 4500 | 14196 | 9696 |
| uVar86 | (register, 0x4068, 4) | ? | — | 72 | 14196 | 14124 |
| uVar86 | (register, 0x4068, 4) | ? | — | 30 | 14194 | 14164 |
| uVar86 | (register, 0x5080, 4) | ? | — | 8834 | 12526 | 3692 |
| pbVar87 | (unique, 0x23700, 8) | ? | — | 3128 | 8203 | 5075 |
| pbVar87 | (unique, 0x23700, 8) | ? | — | 3492 | 8203 | 4711 |
| pbVar87 | (unique, 0x10002890, 8) | ? | — | 7953 | 17208 | 9255 |
| pbVar87 | (unique, 0x10002898, 8) | ? | — | 7953 | 17209 | 9256 |
| pbVar87 | (register, 0x4068, 8) | ? | — | 1804 | 17653 | 15849 |
| pbVar87 | (register, 0x4088, 8) | ? | — | 3133 | 16385 | 13252 |
| uVar84 | (unique, 0x24100, 8) | ? | — | 4742 | 7860 | 3118 |
| uVar84 | (unique, 0x24100, 8) | ? | — | 4798 | 7862 | 3064 |
| uVar84 | (unique, 0x24100, 8) | ? | — | 4717 | 7861 | 3144 |
| uVar84 | (unique, 0x7ba00, 8) | ? | — | 742 | 1841 | 1099 |
| uVar84 | (unique, 0x10001b42, 8) | ? | — | 2403 | 16705 | 14302 |
| uVar84 | (unique, 0x10002818, 8) | ? | — | 7865 | 17193 | 9328 |
| uVar84 | (unique, 0x10002820, 8) | ? | — | 7865 | 17194 | 9329 |
| uVar84 | (unique, 0x10002828, 8) | ? | — | 7865 | 17195 | 9330 |
| uVar84 | (unique, 0x10002838, 8) | ? | — | 7868 | 17197 | 9329 |
| uVar84 | (unique, 0x10002840, 8) | ? | — | 7868 | 17198 | 9330 |
| uVar84 | (unique, 0x10002848, 8) | ? | — | 7868 | 17199 | 9331 |
| uVar84 | (unique, 0x10002aec, 8) | ? | — | 16705 | 17287 | 582 |
| uVar84 | (unique, 0x10002af4, 8) | ? | — | 16705 | 17288 | 583 |
| uVar84 | (unique, 0x10002afc, 8) | ? | — | 16705 | 17289 | 584 |
| uVar84 | (unique, 0x10002b04, 8) | ? | — | 16705 | 17290 | 585 |
| uVar84 | (register, 0x4058, 8) | ? | — | 170 | 17198 | 17028 |
| uVar84 | (register, 0x4058, 8) | ? | — | 409 | 17289 | 16880 |
| uVar84 | (register, 0x4058, 8) | ? | — | 7876 | 17287 | 9411 |
| uVar84 | (register, 0x4058, 8) | ? | — | 7873 | 7877 | 4 |
| uVar84 | (register, 0x4058, 8) | ? | — | 3973 | 17194 | 13221 |
| uVar84 | (register, 0x4058, 8) | ? | — | 7868 | 7873 | 5 |
| uVar84 | (register, 0x4058, 8) | ? | — | 7872 | 7878 | 6 |
| uVar84 | (register, 0x4058, 8) | ? | — | 7865 | 7877 | 12 |
| uVar84 | (register, 0x4058, 8) | ? | — | 60 | 7879 | 7819 |
| uVar84 | (register, 0x4058, 8) | ? | — | 4798 | 7862 | 3064 |
| uVar84 | (register, 0x4058, 8) | ? | — | 4717 | 7861 | 3144 |
| uVar84 | (register, 0x4058, 8) | ? | — | 7860 | 7879 | 19 |
| uVar84 | (register, 0x4058, 8) | ? | — | 4622 | 7860 | 3238 |
| uVar84 | (register, 0x4058, 8) | ? | — | 7859 | 7862 | 3 |
| uVar84 | (register, 0x4058, 8) | ? | — | 4629 | 7860 | 3231 |
| uVar84 | (register, 0x4058, 8) | ? | — | 4645 | 7861 | 3216 |
| lVar85 | (unique, 0x10002870, 8) | ? | — | 7904 | 17204 | 9300 |
| lVar85 | (unique, 0x10002878, 8) | ? | — | 7904 | 17205 | 9301 |
| lVar85 | (register, 0x4060, 8) | ? | — | 2094 | 7908 | 5814 |
| lVar85 | (register, 0x4060, 8) | ? | — | 2085 | 7908 | 5823 |
| lVar85 | (register, 0x4060, 8) | ? | — | 2094 | 7908 | 5814 |
| lVar85 | (register, 0x4060, 8) | ? | — | 2085 | 7904 | 5819 |
| lVar85 | (register, 0x4060, 8) | ? | — | 7904 | 7909 | 5 |
| pbVar66 | (unique, 0x10001a4f, 8) | ? | — | 16407 | 16408 | 1 |
| pbVar67 | (unique, 0x10001a58, 8) | ? | — | 16409 | 16410 | 1 |
| pVar64 | (unique, 0x10001852, 1) | ? | — | 3851 | 16291 | 12440 |
| pbVar65 | (unique, 0x10001a46, 8) | ? | — | 16405 | 16406 | 1 |
| pVar62 | (unique, 0x10001840, 1) | ? | — | 3849 | 16287 | 12438 |
| pVar63 | (unique, 0x10001849, 1) | ? | — | 3850 | 16289 | 12439 |
| pVar60 | (unique, 0x1000182e, 1) | ? | — | 3847 | 16283 | 12436 |
| pVar61 | (unique, 0x10001837, 1) | ? | — | 3848 | 16285 | 12437 |
| lVar74 | (unique, 0x10002788, 8) | ? | — | 7559 | 17175 | 9616 |
| lVar74 | (register, 0x4010, 8) | ? | — | 497 | 17205 | 16708 |
| lVar74 | (register, 0x4020, 8) | ? | — | 4572 | 7559 | 2987 |
| lVar74 | (register, 0x4020, 8) | ? | — | 4572 | 7559 | 2987 |
| lVar74 | (register, 0x4038, 8) | ? | — | 2810 | 7741 | 4931 |
| lVar74 | (register, 0x4038, 8) | ? | — | 2687 | 7741 | 5054 |
| lVar74 | (register, 0x4038, 8) | ? | — | 2810 | 7741 | 4931 |
| pbVar75 | (unique, 0x23700, 8) | ? | — | 4396 | 8007 | 3611 |
| pbVar75 | (unique, 0x23700, 8) | ? | — | 4475 | 8007 | 3532 |
| pbVar75 | (unique, 0x23700, 8) | ? | — | 3114 | 7782 | 4668 |
| pbVar75 | (unique, 0x23700, 8) | ? | — | 3474 | 7782 | 4308 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| row_info | typedef png_row_infop png_row_info * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar98 | (register, 0x4080, 8) | 0x3acc90 | PTRADD@0x3acc90, PTRADD@0x3acc90, CAST@0x3acc90, LOAD@0x3acc90, PTRADD@0x3acc90, PTRADD... |
| ppVar99 | (register, 0x4070, 8) | 0x3ac934 | PTRADD@0x3ac950, PTRADD@0x3ac950, PTRADD@0x3ac950, CAST@0x3ac950, PTRADD@0x3ac954 |
| ppVar96 | (register, 0x4080, 8) | 0x3ac934 | PTRADD@0x3ac934, PTRADD@0x3ac934, PTRADD@0x3ac934, CAST@0x3ac934, PTRADD@0x3ac944 |
| ppVar97 | (register, 0x4080, 8) | 0x3ac980 | PTRADD@0x3ac970 |
| ppVar97 | (register, 0x4080, 8) | 0x3ac970 | MULTIEQUAL@0x3ac980 |
| pbVar94 | (unique, 0x10001343, 8) | 0x3ad2a8 | PTRADD@0x3ad2a0 |
| pbVar94 | (unique, 0x10001d35, 8) | 0x3ac778 | COPY@0x3ac778 |
| pbVar94 | (unique, 0x10001d62, 8) | 0x3aca24 | MULTIEQUAL@0x3aca48 |
| pbVar94 | (unique, 0x10001d6b, 8) | 0x3ad380 | LOAD@0x3ad390, PTRADD@0x3ad3fc |
| pbVar94 | (register, 0x4018, 8) | 0x3ad4b0 | PTRADD@0x3ad4b0, PTRADD@0x3ad4b0, PTRADD@0x3ad4b0, CAST@0x3ad4b0, PTRADD@0x3ad4b8 |
| pbVar94 | (register, 0x4018, 8) | 0x3ac744 | PTRADD@0x3ac744, LOAD@0x3ac744 |
| pbVar94 | (register, 0x4018, 8) | 0x3ad2a0 | MULTIEQUAL@0x3ad2a8 |
| pbVar94 | (register, 0x4040, 8) | 0x3ad150 | PTRADD@0x3ad188, PTRADD@0x3ad190, PTRADD@0x3ad1e4, PTRADD@0x3ad1fc, MULTIEQUAL@0x3ad2a0... |
| pbVar94 | (register, 0x4040, 8) | 0x3acdc8 | PTRADD@0x3acdbc |
| pbVar94 | (register, 0x4040, 8) | 0x3acdbc | MULTIEQUAL@0x3acdc8 |
| pbVar94 | (register, 0x4078, 8) | 0x3acf48 | PTRADD@0x3acf48, PTRADD@0x3acf48, PTRADD@0x3acf48, CAST@0x3acf48, PTRADD@0x3acf54 |
| pbVar94 | (register, 0x4078, 8) | 0x3ac9e0 | PTRADD@0x3ac9f0, STORE@0x3ac9f0 |
| pbVar94 | (register, 0x4078, 8) | 0x3aca48 | STORE@0x3aca74, PTRADD@0x3aca7c |
| pbVar94 | (register, 0x4090, 8) | 0x3ac828 | LOAD@0x3ac828, PTRADD@0x3ac858 |
| pbVar95 | (register, 0x4078, 8) | 0x3acc90 | PTRADD@0x3acc98, PTRADD@0x3acc98, CAST@0x3acc98, LOAD@0x3acc98, PTRADD@0x3acc98, PTRADD... |
| ppVar92 | (register, 0x4010, 8) | 0x3ad4b0 | PTRADD@0x3ad4bc, PTRADD@0x3ad4bc, PTRADD@0x3ad4bc, CAST@0x3ad4bc, PTRADD@0x3ad4c0 |
| ppVar92 | (register, 0x4010, 8) | 0x3acb64 | PTRADD@0x3acb80, PTRADD@0x3acb80, PTRADD@0x3acb80, CAST@0x3acb80, PTRADD@0x3acb84 |
| ppVar92 | (register, 0x4078, 8) | 0x3ac934 | PTRADD@0x3ac938, PTRADD@0x3ac938, LOAD@0x3ac938, PTRADD@0x3ac938, PTRADD@0x3ac938, PTRA... |
| ppVar93 | (register, 0x4078, 8) | 0x3ac980 | PTRADD@0x3ac974 |
| ppVar93 | (register, 0x4078, 8) | 0x3ac970 | MULTIEQUAL@0x3ac980 |
| pbVar100 | (unique, 0x1000130d, 8) | 0x3acdc8 | PTRADD@0x3acdc0 |
| pbVar100 | (unique, 0x10001d52, 8) | 0x3aca24 | MULTIEQUAL@0x3aca48 |
| pbVar100 | (unique, 0x10001d9c, 8) | 0x3ad380 | PTRADD@0x3ad384 |
| pbVar100 | (register, 0x4000, 8) | 0x3acdbc | MULTIEQUAL@0x3acdc8 |
| pbVar100 | (register, 0x4040, 8) | 0x3acf48 | PTRADD@0x3acf4c, PTRADD@0x3acf4c, LOAD@0x3acf4c, PTRADD@0x3acf4c, PTRADD@0x3acf4c, PTRA... |
| pbVar100 | (register, 0x4078, 8) | 0x3acbd4 | PTRADD@0x3acc08, PTRADD@0x3acc3c, PTRADD@0x3acc74, PTRADD@0x3acc88, MULTIEQUAL@0x3acdbc... |
| pbVar100 | (register, 0x4080, 8) | 0x3ad20c | PTRADD@0x3ad214, PTRADD@0x3ad214, PTRADD@0x3ad214, CAST@0x3ad214, PTRADD@0x3ad21c |
| pbVar100 | (register, 0x4090, 8) | 0x3aca48 | PTRADD@0x3aca3c |
| uVar101 | (register, 0x4020, 8) | 0x3acf48 | INT_SUB@0x3acf50 |
| uVar101 | (register, 0x4030, 8) | 0x3ad20c | INT_SUB@0x3ad218 |
| uVar83 | (unique, 0x10001d74, 8) | 0x3ad380 | INT_LESS@0x3ad378, INT_ADD@0x3ad3ec |
| uVar83 | (register, 0x4050, 8) | 0x3acdbc | INT_SUB@0x3acdc4 |
| uVar83 | (register, 0x4050, 8) | 0x3acbd4 | INT_LESSEQUAL@0x3acbd4, INT_SUB@0x3acbd4, INT_SUB@0x3acbf4, INT_ADD@0x3acc84, MULTIEQUA... |
| pbVar80 | (unique, 0x10001326, 8) | 0x3acf90 | PTRADD@0x3acf88 |
| pbVar80 | (unique, 0x10001b39, 8) | 0x3ad2e4 | MULTIEQUAL@0x3ad428, MULTIEQUAL@0x3ad428 |
| pbVar80 | (register, 0x4000, 8) | 0x3acf88 | MULTIEQUAL@0x3acf90 |
| pbVar80 | (register, 0x4018, 8) | 0x3ad11c | PTRADD@0x3ad120, LOAD@0x3ad120 |
| pbVar80 | (register, 0x4018, 8) | 0x3ad118 | COPY@0x3ad118 |
| pbVar80 | (register, 0x4040, 8) | 0x3ad428 | CALL@0x3ad43c |
| pbVar80 | (register, 0x4040, 8) | 0x3ac9a4 | MULTIEQUAL@0x3ad2e4, MULTIEQUAL@0x3ad2e4 |
| pbVar80 | (register, 0x4040, 8) | 0x3ad044 | MULTIEQUAL@0x3ac9a4 |
| pbVar80 | (register, 0x4040, 8) | 0x3acfc4 | MULTIEQUAL@0x3ad044, MULTIEQUAL@0x3ad044 |
| pbVar80 | (register, 0x4040, 8) | 0x3aced0 | PTRADD@0x3acee8, PTRADD@0x3acef0, PTRADD@0x3acf28, PTRADD@0x3acf3c, MULTIEQUAL@0x3acf88... |
| pbVar80 | (register, 0x4040, 8) | 0x3ac88c | MULTIEQUAL@0x3acfc4 |
| pbVar80 | (register, 0x4070, 8) | 0x3acc90 | PTRADD@0x3acc94, PTRADD@0x3acc94, CAST@0x3acc94, LOAD@0x3acc94, PTRADD@0x3acc94, PTRADD... |
| pbVar80 | (register, 0x4088, 8) | 0x3ad0e4 | PTRADD@0x3ad0e8, PTRADD@0x3ad0e8, CAST@0x3ad0e8 |
| pbVar80 | (register, 0x4088, 8) | 0x3ad150 | PTRADD@0x3ad1ac, INT_LESSEQUAL@0x3ad1c8, PTRADD@0x3ad1ec, PTRADD@0x3ad204, MULTIEQUAL@0... |
| pbVar80 | (register, 0x4090, 8) | 0x3ad2a8 | PTRADD@0x3ad2ac, LOAD@0x3ad2ac |
| pbVar80 | (register, 0x4090, 8) | 0x3ad2a0 | COPY@0x3ad2a4 |
| lVar81 | (register, 0x4040, 8) | 0x3ac980 | INT_ADD@0x3ac988 |
| lVar81 | (register, 0x4048, 8) | 0x3acdc8 | INT_ADD@0x3acdd8 |
| lVar81 | (register, 0x4070, 8) | 0x3ace2c | INT_ADD@0x3ace30 |
| lVar81 | (register, 0x4070, 8) | 0x3acf90 | INT_ADD@0x3acf98 |
| lVar81 | (register, 0x4080, 8) | 0x3ac7c8 | INT_ADD@0x3ac7f8 |
| lVar81 | (register, 0x4090, 8) | 0x3acea8 | INT_ADD@0x3aceac |
| lVar81 | (register, 0x4090, 8) | 0x3acea4 | INT_SUB@0x3acea4 |
| iVar79 | (unique, 0x39c00, 4) | 0x3ad39c | INT_SLESSEQUAL@0x3ad3c4, INT_SLESSEQUAL@0x3ad3c4 |
| iVar79 | (unique, 0x39c00, 4) | 0x3acde0 | INT_SLESSEQUAL@0x3ace04, INT_SLESSEQUAL@0x3ace04 |
| iVar79 | (register, 0x4020, 4) | 0x3ad118 | INT_SUB@0x3ad118 |
| iVar79 | (register, 0x4078, 4) | 0x3ad11c | INT_ADD@0x3ad124 |
| pbVar76 | (register, 0x4020, 8) | 0x3acb64 | PTRADD@0x3acb68, PTRADD@0x3acb68, LOAD@0x3acb68, PTRADD@0x3acb68, PTRADD@0x3acb68, PTRA... |
| pbVar76 | (register, 0x4058, 8) | 0x3acc90 | PTRADD@0x3acd98, PTRADD@0x3acd98, CAST@0x3acd98 |
| pbVar76 | (register, 0x4078, 8) | 0x3ad20c | PTRADD@0x3ad274, PTRADD@0x3ad274, PTRADD@0x3ad274, PTRADD@0x3ad274, PTRADD@0x3ad274, PT... |
| lVar77 | (register, 0x4028, 8) | 0x3acb64 | INT_ADD@0x3acb6c |
| pbVar90 | (unique, 0x100012a6, 8) | 0x3ac7c8 | PTRADD@0x3ac7bc, PTRADD@0x3ac7c8 |
| pbVar90 | (unique, 0x10001d1d, 8) | 0x3ac778 | MULTIEQUAL@0x3ac828 |
| pbVar90 | (unique, 0x10001d5a, 8) | 0x3aca24 | MULTIEQUAL@0x3aca48 |
| pbVar90 | (unique, 0x10001d84, 8) | 0x3ad380 | STORE@0x3ad3e4, PTRADD@0x3ad3f0 |
| pbVar90 | (register, 0x4010, 8) | 0x3ad2a8 | PTRADD@0x3ad2a8, LOAD@0x3ad2a8 |
| pbVar90 | (register, 0x4010, 8) | 0x3ad11c | PTRADD@0x3ad11c, LOAD@0x3ad11c |
| pbVar90 | (register, 0x4010, 8) | 0x3ad2a0 | COPY@0x3ad2a4 |
| pbVar90 | (register, 0x4010, 8) | 0x3ad118 | COPY@0x3ad118 |
| pbVar90 | (register, 0x4060, 8) | 0x3acdc8 | PTRADD@0x3acdd4, LOAD@0x3acdd4 |
| pbVar90 | (register, 0x4060, 8) | 0x3acdbc | COPY@0x3acdc4 |
| pbVar90 | (register, 0x4068, 8) | 0x3acba0 | PTRADD@0x3acba0, LOAD@0x3acba0 |
| pbVar90 | (register, 0x4068, 8) | 0x3acbd4 | PTRADD@0x3acc1c, INT_LESSEQUAL@0x3acc38, PTRADD@0x3acc78, COPY@0x3acc8c, MULTIEQUAL@0x3... |
| pbVar90 | (register, 0x4068, 8) | 0x3acb9c | COPY@0x3acb9c |
| pbVar90 | (register, 0x4070, 8) | 0x3ad32c | PTRADD@0x3ad33c, STORE@0x3ad33c |
| pbVar90 | (register, 0x4078, 8) | 0x3ace2c | PTRADD@0x3ace20 |
| pbVar90 | (register, 0x4078, 8) | 0x3ace20 | MULTIEQUAL@0x3ace2c |
| pbVar90 | (register, 0x4078, 8) | 0x3acea8 | PTRADD@0x3acea8, LOAD@0x3acea8 |
| pbVar90 | (register, 0x4078, 8) | 0x3aced0 | PTRADD@0x3acef8, INT_LESSEQUAL@0x3acf14, PTRADD@0x3acf34, PTRADD@0x3acf38, MULTIEQUAL@0... |
| pbVar90 | (register, 0x4078, 8) | 0x3acea4 | COPY@0x3acea4 |
| pbVar90 | (register, 0x4080, 8) | 0x3ac828 | LOAD@0x3ac82c, PTRADD@0x3ac864 |
| pbVar90 | (register, 0x4080, 8) | 0x3ad0e4 | PTRADD@0x3ad0e4, PTRADD@0x3ad0e4, CAST@0x3ad0e4 |
| pbVar90 | (register, 0x4080, 8) | 0x3ad150 | PTRADD@0x3ad198, INT_LESSEQUAL@0x3ad1b8, PTRADD@0x3ad1f4, PTRADD@0x3ad1f8, MULTIEQUAL@0... |
| pbVar90 | (register, 0x4088, 8) | 0x3ac9e0 | PTRADD@0x3ac9e4, LOAD@0x3ac9e4 |
| pbVar90 | (register, 0x4088, 8) | 0x3aca48 | LOAD@0x3aca48, PTRADD@0x3aca80 |
| pbVar90 | (register, 0x4090, 8) | 0x3acf90 | PTRADD@0x3acf90, LOAD@0x3acf90 |
| pbVar90 | (register, 0x4090, 8) | 0x3acf88 | COPY@0x3acf8c |
| pbVar91 | (unique, 0x10001d2d, 8) | 0x3ac778 | MULTIEQUAL@0x3ac828 |
| pbVar91 | (unique, 0x10001d4a, 8) | 0x3aca24 | MULTIEQUAL@0x3aca48 |
| pbVar91 | (unique, 0x10001d8c, 8) | 0x3ad380 | LOAD@0x3ad3b0, PTRADD@0x3ad3f4 |
| pbVar91 | (register, 0x4000, 8) | 0x3ad2a8 | PTRADD@0x3ad2c4, STORE@0x3ad2c4 |
| pbVar91 | (register, 0x4000, 8) | 0x3ad2a0 | COPY@0x3ad2a4 |
| pbVar91 | (register, 0x4028, 8) | 0x3ad11c | PTRADD@0x3ad12c, STORE@0x3ad12c |
| pbVar91 | (register, 0x4028, 8) | 0x3ad118 | COPY@0x3ad118 |
| pbVar91 | (register, 0x4058, 8) | 0x3acba0 | PTRADD@0x3acbb0, STORE@0x3acbb0 |
| pbVar91 | (register, 0x4058, 8) | 0x3acbd4 | PTRADD@0x3acbfc, INT_LESSEQUAL@0x3acc00, INT_LESSEQUAL@0x3acc18, INT_LESSEQUAL@0x3acc30... |
| pbVar91 | (register, 0x4058, 8) | 0x3acb9c | COPY@0x3acb9c |
| pbVar91 | (register, 0x4070, 8) | 0x3acea8 | PTRADD@0x3aceb0, STORE@0x3aceb0 |
| pbVar91 | (register, 0x4070, 8) | 0x3aced0 | PTRADD@0x3aceec, INT_LESSEQUAL@0x3acef4, INT_LESSEQUAL@0x3acf08, PTRADD@0x3acf30, PTRAD... |
| pbVar91 | (register, 0x4070, 8) | 0x3acea4 | COPY@0x3acea4 |
| pbVar91 | (register, 0x4078, 8) | 0x3ac744 | PTRADD@0x3ac758, STORE@0x3ac758 |
| pbVar91 | (register, 0x4078, 8) | 0x3ac828 | STORE@0x3ac84c, PTRADD@0x3ac85c |
| pbVar91 | (register, 0x4078, 8) | 0x3ad0e4 | PTRADD@0x3ad0f8, PTRADD@0x3ad0f8, CAST@0x3ad0f8 |
| pbVar91 | (register, 0x4078, 8) | 0x3ad150 | PTRADD@0x3ad18c, INT_LESSEQUAL@0x3ad194, INT_LESSEQUAL@0x3ad1a8, INT_LESSEQUAL@0x3ad1c0... |
| pbVar91 | (register, 0x4078, 8) | 0x3ad32c | PTRADD@0x3ad32c, LOAD@0x3ad32c |
| pbVar91 | (register, 0x4080, 8) | 0x3ac9e0 | PTRADD@0x3ac9e0, LOAD@0x3ac9e0 |
| pbVar91 | (register, 0x4080, 8) | 0x3aca48 | LOAD@0x3aca50, PTRADD@0x3aca84 |
| pbVar91 | (register, 0x4088, 8) | 0x3acf90 | PTRADD@0x3acfa0, STORE@0x3acfa0 |
| pbVar91 | (register, 0x4088, 8) | 0x3acf88 | COPY@0x3acf8c |
| pbVar91 | (register, 0x4088, 8) | 0x3acdc8 | PTRADD@0x3ace0c, STORE@0x3ace0c |
| pbVar91 | (register, 0x4088, 8) | 0x3acdbc | COPY@0x3acdc4 |
| uVar88 | (unique, 0x10001d25, 8) | 0x3ac778 | MULTIEQUAL@0x3ac828, MULTIEQUAL@0x3ac86c |
| uVar88 | (unique, 0x10001da8, 8) | 0x3aca24 | INT_LESS@0x3aca24 |
| uVar88 | (register, 0x4000, 8) | 0x3ac7c8 | INT_SUB@0x3ac7d0 |
| uVar88 | (register, 0x4010, 8) | 0x3aced0 | INT_LESS@0x3aced0, INT_AND@0x3aced8, PTRADD@0x3aceec, PTRADD@0x3acef8, INT_EQUAL@0x3acf70 |
| uVar88 | (register, 0x4018, 8) | 0x3ad32c | INT_SUB@0x3ad334 |
| uVar88 | (register, 0x4020, 8) | 0x3acc90 | INT_SUB@0x3acc9c |
| uVar88 | (register, 0x4028, 8) | 0x3ac9e0 | SUBPIECE@0x3ac9e8 |
| uVar88 | (register, 0x4070, 8) | 0x3ac828 | INT_ADD@0x3ac844 |
| uVar88 | (register, 0x4070, 8) | 0x3ac86c | INT_LESS@0x3ac86c, COPY@0x3ac87c |
| uVar88 | (register, 0x4070, 8) | 0x3ac744 | INT_ADD@0x3ac760 |
| uVar88 | (register, 0x4070, 8) | 0x3ad2a0 | SUBPIECE@0x3ad2a4 |
| uVar88 | (register, 0x4070, 8) | 0x3ad150 | INT_SUB@0x3ad164, SUBPIECE@0x3ad168, INT_SUB@0x3ad184, MULTIEQUAL@0x3ad2a0, MULTIEQUAL@... |
| uVar88 | (register, 0x4090, 8) | 0x3acfec | PTRADD@0x3acfec, PTRADD@0x3acff0, PTRADD@0x3acff8, INT_LESS@0x3ad00c, INT_ADD@0x3ad01c |
| ppVar89 | (register, 0x4070, 8) | 0x3ac980 | PTRADD@0x3ac978 |
| ppVar89 | (register, 0x4070, 8) | 0x3ac970 | MULTIEQUAL@0x3ac980 |
| uVar86 | (unique, 0x3b200, 4) | 0x3ad3d8 | INT_ZEXT@0x3ad3d8 |
| uVar86 | (unique, 0x10001b4a, 4) | 0x3ad2e4 | INT_NOTEQUAL@0x3ad2e0, INT_RIGHT@0x3ad2e8 |
| uVar86 | (register, 0x4068, 4) | 0x3ad04c | MULTIEQUAL@0x3ad2e4 |
| uVar86 | (register, 0x4068, 4) | 0x3ac9a4 | INT_RIGHT@0x3ac9a4, MULTIEQUAL@0x3ad2e4, MULTIEQUAL@0x3ad2e4, MULTIEQUAL@0x3ad2e4, MULT... |
| uVar86 | (register, 0x4068, 4) | 0x3ac894 | INT_NOTEQUAL@0x3ac99c, MULTIEQUAL@0x3ad04c, MULTIEQUAL@0x3ac9a4 |
| uVar86 | (register, 0x4068, 4) | 0x3acfc4 | INT_RIGHT@0x3acfc4, INT_EQUAL@0x3ad044, MULTIEQUAL@0x3ad04c, MULTIEQUAL@0x3ac9a4 |
| uVar86 | (register, 0x4068, 4) | 0x3ace54 | INT_NOTEQUAL@0x3acfbc, MULTIEQUAL@0x3acfc4, MULTIEQUAL@0x3ac894 |
| uVar86 | (register, 0x4068, 4) | 0x3ac714 | INT_RIGHT@0x3ac714, INT_EQUAL@0x3ac88c, MULTIEQUAL@0x3acfc4, MULTIEQUAL@0x3ac894 |
| pbVar87 | (register, 0x4068, 8) | 0x3acc90 | PTRADD@0x3acd88, PTRADD@0x3acd88, CAST@0x3acd88 |
| pbVar87 | (register, 0x4088, 8) | 0x3ad20c | PTRADD@0x3ad20c, PTRADD@0x3ad20c, LOAD@0x3ad20c, PTRADD@0x3ad20c, PTRADD@0x3ad20c, PTRA... |
| uVar84 | (unique, 0x10001b42, 8) | 0x3ad2e4 | INT_LESS@0x3ad3e8, INT_LESS@0x3ad40c |
| uVar84 | (register, 0x4058, 8) | 0x3ac714 | COPY@0x3ac714, INT_LESS@0x3ac850, INT_LESS@0x3ac86c, COPY@0x3ac870 |
| uVar84 | (register, 0x4058, 8) | 0x3ac9a4 | COPY@0x3ac9a4, INT_LESS@0x3aca78, INT_LESS@0x3aca98, COPY@0x3aca9c |
| uVar84 | (register, 0x4058, 8) | 0x3ad04c | COPY@0x3ad2e4 |
| uVar84 | (register, 0x4058, 8) | 0x3ac894 | MULTIEQUAL@0x3ad04c, MULTIEQUAL@0x3ac9a4 |
| uVar84 | (register, 0x4058, 8) | 0x3acfc4 | COPY@0x3acfc4, INT_LESSEQUAL@0x3ad020, INT_LESS@0x3ad024, COPY@0x3ad028 |
| uVar84 | (register, 0x4058, 8) | 0x3ac88c | MULTIEQUAL@0x3acfc4, MULTIEQUAL@0x3ac894 |
| uVar84 | (register, 0x4058, 8) | 0x3ace54 | MULTIEQUAL@0x3acfc4, MULTIEQUAL@0x3ac894 |
| uVar84 | (register, 0x4058, 8) | 0x3ad044 | MULTIEQUAL@0x3ad04c, MULTIEQUAL@0x3ac9a4 |
| uVar84 | (register, 0x4058, 8) | 0x3ace2c | INT_ADD@0x3ace44 |
| uVar84 | (register, 0x4058, 8) | 0x3ac7c8 | INT_ADD@0x3ac7f4 |
| uVar84 | (register, 0x4058, 8) | 0x3ace4c | MULTIEQUAL@0x3ace54, MULTIEQUAL@0x3ac714 |
| uVar84 | (register, 0x4058, 8) | 0x3ace20 | MULTIEQUAL@0x3ace2c |
| lVar85 | (register, 0x4060, 8) | 0x3acba0 | INT_ADD@0x3acba8 |
| lVar85 | (register, 0x4060, 8) | 0x3acb9c | INT_SUB@0x3acb9c |
| lVar74 | (register, 0x4020, 8) | 0x3ad4b0 | INT_ADD@0x3ad4b4 |
| lVar74 | (register, 0x4038, 8) | 0x3ad0e4 | INT_ADD@0x3ad0ec |
| pbVar75 | (unique, 0x10001d94, 8) | 0x3ad380 | LOAD@0x3ad38c, PTRADD@0x3ad3f8 |
| pbVar75 | (register, 0x4018, 8) | 0x3acb64 | PTRADD@0x3acb64, PTRADD@0x3acb64, PTRADD@0x3acb64, CAST@0x3acb64, PTRADD@0x3acb70 |
| pbVar75 | (register, 0x4020, 8) | 0x3ad32c | PTRADD@0x3ad330, LOAD@0x3ad330 |
| pbVar75 | (register, 0x4040, 8) | 0x3ad20c | PTRADD@0x3ad210, PTRADD@0x3ad210, PTRADD@0x3ad210, PTRADD@0x3ad210, PTRADD@0x3ad210, PT... |
| pbVar75 | (register, 0x4070, 8) | 0x3acf48 | PTRADD@0x3acf64, PTRADD@0x3acf64, PTRADD@0x3acf64, CAST@0x3acf64, PTRADD@0x3acf68 |
| pbVar75 | (register, 0x4080, 8) | 0x3acbd4 | PTRADD@0x3acc04, INT_LESSEQUAL@0x3acc28, PTRADD@0x3acc80, COPY@0x3acc8c, MULTIEQUAL@0x3... |
| pbVar75 | (register, 0x4080, 8) | 0x3acba0 | PTRADD@0x3acba4, LOAD@0x3acba4 |
| pbVar75 | (register, 0x4080, 8) | 0x3acb9c | COPY@0x3acb9c |
| pbVar75 | (register, 0x4090, 8) | 0x3acdc8 | PTRADD@0x3acdc8, LOAD@0x3acdc8 |
| pbVar75 | (register, 0x4090, 8) | 0x3acdbc | COPY@0x3acdc4 |
| uVar72 | (unique, 0x3b200, 4) | 0x3ad34c | INT_ZEXT@0x3ad34c |
| uVar72 | (unique, 0x3b200, 4) | 0x3ad3c4 | INT_SUB@0x3ad3c8 |
| uVar72 | (unique, 0x3b200, 4) | 0x3ad3b8 | COPY@0x3ad3c4 |
| uVar73 | (unique, 0x10001d15, 8) | 0x3ac778 | INT_LESS@0x3ac774, MULTIEQUAL@0x3ac828 |
| uVar73 | (unique, 0x10001d42, 8) | 0x3aca24 | MULTIEQUAL@0x3aca48, MULTIEQUAL@0x3aca98 |
| uVar73 | (unique, 0x10001d7c, 8) | 0x3ad380 | INT_ADD@0x3ad3dc, MULTIEQUAL@0x3ad40c |
| uVar73 | (register, 0x4010, 8) | 0x3ac744 | INT_SUB@0x3ac748 |
| uVar73 | (register, 0x4018, 8) | 0x3ac934 | INT_SUB@0x3ac93c |
| uVar73 | (register, 0x4020, 8) | 0x3ad150 | INT_LESS@0x3ad150, INT_AND@0x3ad158, PTRADD@0x3ad18c, PTRADD@0x3ad198, PTRADD@0x3ad1ac,... |
| uVar73 | (register, 0x4040, 8) | 0x3ac970 | INT_SUB@0x3ac97c |
| uVar73 | (register, 0x4068, 8) | 0x3ad40c | INT_LESS@0x3ad40c |
| uVar73 | (register, 0x4068, 8) | 0x3ad32c | INT_ADD@0x3ad350 |
| uVar73 | (register, 0x4070, 8) | 0x3ace20 | INT_SUB@0x3ace24 |
| uVar73 | (register, 0x4070, 8) | 0x3acfec | INT_ADD@0x3ad010 |
| uVar73 | (register, 0x4070, 8) | 0x3ad024 | INT_LESS@0x3ad024, COPY@0x3ad034 |
| uVar73 | (register, 0x4070, 8) | 0x3aca48 | INT_ADD@0x3aca6c |
| uVar73 | (register, 0x4070, 8) | 0x3aca98 | INT_LESS@0x3aca98, COPY@0x3acaa8 |
| uVar73 | (register, 0x4070, 8) | 0x3ac9e0 | INT_ADD@0x3aca04 |
| uVar73 | (register, 0x4080, 8) | 0x3acf88 | INT_SUB@0x3acf8c |
| uVar73 | (register, 0x4080, 8) | 0x3aced0 | INT_SUB@0x3acee4, INT_ADD@0x3acf2c, MULTIEQUAL@0x3acf88, MULTIEQUAL@0x3acf88, MULTIEQUA... |
| uVar73 | (register, 0x4088, 8) | 0x3ac828 | INT_ADD@0x3ac854 |
| uVar71 | (unique, 0x3b200, 4) | 0x3ac7e8 | INT_ZEXT@0x3ac7e8 |
| uVar71 | (unique, 0x3b200, 4) | 0x3ace40 | INT_ZEXT@0x3ace40 |

---

[Next part →](png_write_find_filter_0x3ac6c8_2.md)