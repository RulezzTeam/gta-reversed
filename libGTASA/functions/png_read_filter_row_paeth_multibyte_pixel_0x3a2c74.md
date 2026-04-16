# Function: `png_read_filter_row_paeth_multibyte_pixel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a2c74` |
| **Signature** | `void png_read_filter_row_paeth_multibyte_pixel(png_row_infop row_info, png_bytep row, png_const_bytep prev_row)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 182 |
| **Body Range** | `0x3a2c74` .. `0x3a2f4b` |

## Function Metadata

**Comment:**

pngrutil.c:4023
DWARF DIE: 1815b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a2c74
 * Signature: void png_read_filter_row_paeth_multibyte_pixel(png_row_infop row_info, png_bytep row, png_const_bytep prev_row)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x0, 4) | (global)
 * CALLEE: ? @ (const, 0xe7, 4) | (global)
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: byte * | byte
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: uint | uint
 * TYPE: typedef png_row_infop png_row_info * | typedef png_row_infop png_row_info
 */

/* pngrutil.c:4023
   DWARF DIE: 1815b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_read_filter_row_paeth_multibyte_pixel
               (png_row_infop row_info,png_bytep row,png_const_bytep prev_row)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  png_byte pVar26;
  png_byte pVar27;
  png_byte pVar28;
  png_byte pVar29;
  png_byte pVar30;
  png_byte pVar31;
  png_byte pVar32;
  png_byte pVar33;
  png_byte pVar34;
  png_byte pVar35;
  png_byte pVar36;
  png_byte pVar37;
  png_byte pVar38;
  png_byte pVar39;
  png_byte pVar40;
  png_byte pVar41;
  byte *pbVar42;
  byte *pbVar43;
  byte *pbVar44;
  byte *pbVar45;
  ulong uVar46;
  long lVar47;
  ulong uVar48;
  ulong uVar49;
  png_bytep ppVar50;
  png_const_bytep ppVar51;
  png_size_t pVar52;
  png_bytep ppVar53;
  long lVar54;
  png_bytep ppVar55;
  ulong uVar56;
  byte bVar58;
  byte bVar59;
  ushort uVar57;
  ushort uVar60;
  byte bVar62;
  ushort uVar61;
  byte bVar63;
  ushort uVar64;
  ushort uVar65;
  ushort uVar66;
  ushort uVar67;
  ushort uVar68;
  ushort uVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  uint uVar93;
  ushort uVar96;
  ushort uVar97;
  ushort uVar98;
  undefined1[16] auVar94 [16];
  undefined1[16] auVar95 [16];
  uint uVar99;
  ushort uVar102;
  ushort uVar103;
  ushort uVar104;
  undefined1[16] auVar100 [16];
  undefined1[16] auVar101 [16];
  uint uVar105;
  int iVar106;
  int iVar107;
  int iVar108;
  int iVar109;
  uint uVar110;
  ushort uVar113;
  ushort uVar114;
  undefined1[16] auVar111 [16];
  undefined1[16] auVar112 [16];
  uint uVar115;
  int iVar116;
  int iVar118;
  byte bVar119;
  byte bVar120;
  byte bVar121;
  int iVar122;
  undefined1[16] auVar117 [16];
  int iVar123;
  ushort uVar124;
  ushort uVar125;
  ushort uVar126;
  ushort uVar127;
  ushort uVar128;
  int iVar129;
  int iVar130;
  int iVar131;
  int iVar132;
  undefined1[16] auVar133 [16];
  int iVar134;
  int iVar135;
  int iVar136;
  int iVar137;
  int iVar138;
  int iVar139;
  int iVar140;
  int iVar141;
  int iVar142;
  int iVar143;
  int iVar144;
  int iVar145;
  
                    /* Unresolved local var: png_bytep rp_end@[???]
                       Unresolved local var: uint bpp@[???] */
  uVar49 = (ulong)row_info->pixel_depth + 7 >> 3;
  pbVar42 = prev_row;
  pbVar44 = row;
  if (uVar49 != 0) {
    pbVar1 = row + uVar49;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int a@[???] */
    pbVar44 = pbVar1;
    if (pbVar1 <= row + 1) {
      pbVar44 = row + 1;
    }
    uVar46 = (long)pbVar44 - (long)row;
    pbVar43 = row;
    if ((0x1f < uVar46) && (uVar48 = uVar46 & 0xffffffffffffffe0, uVar48 != 0)) {
      pbVar44 = pbVar1;
      if (pbVar1 <= row + 1) {
        pbVar44 = row + 1;
      }
      if ((prev_row + ((long)pbVar44 - (long)row) <= row) || (pbVar44 <= prev_row)) {
        pbVar44 = row + uVar48;
        pbVar42 = prev_row + uVar48;
        ppVar51 = prev_row + 0x10;
        ppVar53 = row + 0x10;
        uVar56 = uVar48;
        do {
          uVar6 = *(undefined8 *)(ppVar53 + -8);
          uVar5 = *(undefined8 *)(ppVar53 + -0x10);
          uVar8 = *(undefined8 *)(ppVar53 + 8);
          uVar7 = *(undefined8 *)ppVar53;
          uVar10 = *(undefined8 *)(ppVar51 + -8);
          uVar9 = *(undefined8 *)(ppVar51 + -0x10);
          pVar26 = *ppVar51;
          pVar27 = ppVar51[1];
          pVar28 = ppVar51[2];
          pVar29 = ppVar51[3];
          pVar30 = ppVar51[4];
          pVar31 = ppVar51[5];
          pVar32 = ppVar51[6];
          pVar33 = ppVar51[7];
          pVar34 = ppVar51[8];
          pVar35 = ppVar51[9];
          pVar36 = ppVar51[10];
          pVar37 = ppVar51[0xb];
          pVar38 = ppVar51[0xc];
          pVar39 = ppVar51[0xd];
          pVar40 = ppVar51[0xe];
          pVar41 = ppVar51[0xf];
          ppVar51 = ppVar51 + 0x20;
          uVar56 = uVar56 - 0x20;
          *(ulong *)(ppVar53 + -8) =
               CONCAT17((char)((ulong)uVar10 >> 0x38) + (char)((ulong)uVar6 >> 0x38),
                        CONCAT16((char)((ulong)uVar10 >> 0x30) + (char)((ulong)uVar6 >> 0x30),
                                 CONCAT15((char)((ulong)uVar10 >> 0x28) +
                                          (char)((ulong)uVar6 >> 0x28),
                                          CONCAT14((char)((ulong)uVar10 >> 0x20) +
                                                   (char)((ulong)uVar6 >> 0x20),
                                                   CONCAT13((char)((ulong)uVar10 >> 0x18) +
                                                            (char)((ulong)uVar6 >> 0x18),
                                                            CONCAT12((char)((ulong)uVar10 >> 0x10) +
                                                                     (char)((ulong)uVar6 >> 0x10),
                                                                     CONCAT11((char)((ulong)uVar10
                                                                                    >> 8) +
                                                                              (char)((ulong)uVar6 >>
                                                                                    8),(char)uVar10
                                                                                       + (char)uVar6
                                                                             )))))));
          *(ulong *)(ppVar53 + -0x10) =
               CONCAT17((char)((ulong)uVar9 >> 0x38) + (char)((ulong)uVar5 >> 0x38),
                        CONCAT16((char)((ulong)uVar9 >> 0x30) + (char)((ulong)uVar5 >> 0x30),
                                 CONCAT15((char)((ulong)uVar9 >> 0x28) +
                                          (char)((ulong)uVar5 >> 0x28),
                                          CONCAT14((char)((ulong)uVar9 >> 0x20) +
                                                   (char)((ulong)uVar5 >> 0x20),
                                                   CONCAT13((char)((ulong)uVar9 >> 0x18) +
                                                            (char)((ulong)uVar5 >> 0x18),
                                                            CONCAT12((char)((ulong)uVar9 >> 0x10) +
                                                                     (char)((ulong)uVar5 >> 0x10),
                                                                     CONCAT11((char)((ulong)uVar9 >>
                                                                                    8) +
                                                                              (char)((ulong)uVar5 >>
                                                                                    8),(char)uVar9 +
                                                                                       (char)uVar5))
                                                           )))));
          *(ulong *)(ppVar53 + 8) =
               CONCAT17(pVar41 + (char)((ulong)uVar8 >> 0x38),
                        CONCAT16(pVar40 + (char)((ulong)uVar8 >> 0x30),
                                 CONCAT15(pVar39 + (char)((ulong)uVar8 >> 0x28),
                                          CONCAT14(pVar38 + (char)((ulong)uVar8 >> 0x20),
                                                   CONCAT13(pVar37 + (char)((ulong)uVar8 >> 0x18),
                                                            CONCAT12(pVar36 + (char)((ulong)uVar8 >>
                                                                                    0x10),
                                                                     CONCAT11(pVar35 + (char)((ulong
                                                  )uVar8 >> 8),pVar34 + (char)uVar8)))))));
          *(ulong *)ppVar53 =
               CONCAT17(pVar33 + (char)((ulong)uVar7 >> 0x38),
                        CONCAT16(pVar32 + (char)((ulong)uVar7 >> 0x30),
                                 CONCAT15(pVar31 + (char)((ulong)uVar7 >> 0x28),
                                          CONCAT14(pVar30 + (char)((ulong)uVar7 >> 0x20),
                                                   CONCAT13(pVar29 + (char)((ulong)uVar7 >> 0x18),
                                                            CONCAT12(pVar28 + (char)((ulong)uVar7 >>
                                                                                    0x10),
                                                                     CONCAT11(pVar27 + (char)((ulong
                                                  )uVar7 >> 8),pVar26 + (char)uVar7)))))));
          ppVar53 = ppVar53 + 0x20;
        } while (uVar56 != 0);
        prev_row = pbVar42;
        pbVar43 = pbVar44;
        if (uVar46 == uVar48) goto LAB_003a2cf8;
      }
    }
    do {
      pbVar42 = prev_row + 1;
      pbVar44 = pbVar43 + 1;
      *pbVar43 = *prev_row + *pbVar43;
      prev_row = pbVar42;
      pbVar43 = pbVar44;
    } while (pbVar44 < pbVar1);
  }
LAB_003a2cf8:
  pVar52 = row_info->rowbytes;
  pbVar1 = row + pVar52;
  if (pbVar44 < pbVar1) {
    lVar54 = pVar52 - (long)pbVar44;
    ppVar53 = row + lVar54;
    lVar47 = -uVar49;
    if ((&DAT_00000010 <= ppVar53) &&
       (ppVar50 = (png_bytep)((ulong)ppVar53 & 0xfffffffffffffff0), ppVar50 != (png_bytep)0x0)) {
      if ((pbVar42 + (long)(row + (lVar54 - uVar49)) <= pbVar44 || pbVar1 <= pbVar42 + lVar47) &&
         ((row + (pVar52 - uVar49) <= pbVar44 || pbVar1 <= pbVar44 + lVar47 &&
          (pbVar42 + (long)(row + lVar54) <= pbVar44 || pbVar1 <= pbVar42)))) {
        pbVar43 = pbVar42;
        pbVar45 = pbVar44;
        ppVar55 = ppVar50;
        do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int c@[???]
                       Unresolved local var: int a@[???]
                       Unresolved local var: int b@[???]
                       Unresolved local var: int p@[???]
                       Unresolved local var: int pa@[???]
                       Unresolved local var: int pc@[???]
                       Unresolved local var: int pb@[???] */
          pbVar3 = pbVar43 + lVar47;
          uVar6 = *(undefined8 *)(pbVar3 + 8);
          bVar71 = (byte)((ulong)uVar6 >> 8);
          bVar72 = (byte)((ulong)uVar6 >> 0x10);
          bVar73 = (byte)((ulong)uVar6 >> 0x18);
          bVar74 = (byte)((ulong)uVar6 >> 0x20);
          bVar75 = (byte)((ulong)uVar6 >> 0x28);
          bVar76 = (byte)((ulong)uVar6 >> 0x30);
          bVar77 = (byte)((ulong)uVar6 >> 0x38);
          uVar5 = *(undefined8 *)pbVar3;
          bVar2 = *pbVar3;
          bVar19 = pbVar3[1];
          bVar20 = pbVar3[2];
          bVar21 = pbVar3[3];
          bVar22 = pbVar3[4];
          bVar23 = pbVar3[5];
          bVar24 = pbVar3[6];
          bVar25 = pbVar3[7];
          bVar70 = (byte)((ulong)uVar5 >> 0x38);
          pbVar4 = pbVar45 + lVar47;
          uVar8 = *(undefined8 *)(pbVar4 + 8);
          bVar79 = (byte)((ulong)uVar8 >> 8);
          bVar80 = (byte)((ulong)uVar8 >> 0x10);
          bVar81 = (byte)((ulong)uVar8 >> 0x18);
          bVar82 = (byte)((ulong)uVar8 >> 0x20);
          bVar83 = (byte)((ulong)uVar8 >> 0x28);
          bVar84 = (byte)((ulong)uVar8 >> 0x30);
          bVar85 = (byte)((ulong)uVar8 >> 0x38);
          uVar7 = *(undefined8 *)pbVar4;
          bVar78 = (byte)((ulong)uVar7 >> 0x38);
          uVar10 = *(undefined8 *)(pbVar43 + 8);
          bVar86 = (byte)((ulong)uVar10 >> 8);
          bVar87 = (byte)((ulong)uVar10 >> 0x10);
          bVar88 = (byte)((ulong)uVar10 >> 0x18);
          bVar89 = (byte)((ulong)uVar10 >> 0x20);
          bVar90 = (byte)((ulong)uVar10 >> 0x28);
          bVar91 = (byte)((ulong)uVar10 >> 0x30);
          bVar92 = (byte)((ulong)uVar10 >> 0x38);
          uVar9 = *(undefined8 *)pbVar43;
          ppVar55 = ppVar55 + -0x10;
          uVar93 = (uint)CONCAT12(bVar71,(ushort)(byte)uVar6);
          bVar58 = (byte)((ulong)uVar5 >> 8);
          uVar99 = (uint)CONCAT12(bVar58,(ushort)(byte)uVar5);
          uVar105 = (uint)CONCAT12(bVar79,(ushort)(byte)uVar8);
          bVar59 = (byte)((ulong)uVar7 >> 8);
          uVar110 = (uint)CONCAT12(bVar59,(ushort)(byte)uVar7);
          uVar115 = (uint)CONCAT12(bVar86,(ushort)(byte)uVar10);
          uVar124 = (ushort)(byte)((ulong)uVar9 >> 8);
          uVar125 = (ushort)(byte)((ulong)uVar9 >> 0x10);
          uVar126 = (ushort)(byte)((ulong)uVar9 >> 0x18);
          uVar127 = (ushort)(byte)((ulong)uVar9 >> 0x20);
          bVar62 = (byte)((ulong)uVar9 >> 0x28);
          bVar63 = (byte)((ulong)uVar9 >> 0x30);
          uVar128 = (ushort)(byte)((ulong)uVar9 >> 0x38);
          uVar102 = (ushort)bVar58;
          uVar103 = (ushort)(byte)((ulong)uVar5 >> 0x10);
          uVar104 = (ushort)(byte)((ulong)uVar5 >> 0x18);
          uVar64 = (ushort)(byte)((ulong)uVar5 >> 0x20);
          uVar66 = (ushort)(byte)((ulong)uVar5 >> 0x28);
          uVar68 = (ushort)(byte)((ulong)uVar5 >> 0x30);
          uVar96 = (ushort)bVar71;
          uVar97 = (ushort)bVar72;
          uVar98 = (ushort)bVar73;
          uVar65 = (ushort)bVar74;
          uVar67 = (ushort)bVar75;
          uVar69 = (ushort)bVar76;
          uVar113 = (ushort)(byte)((ulong)uVar7 >> 0x10);
          uVar114 = (ushort)(byte)((ulong)uVar7 >> 0x18);
          uVar57 = (ushort)(byte)((ulong)uVar7 >> 0x20);
          uVar60 = (ushort)(byte)((ulong)uVar7 >> 0x28);
          uVar61 = (ushort)(byte)((ulong)uVar7 >> 0x30);
          iVar134 = MP_INT_ABS((uint)(ushort)(byte)uVar9 - (uVar99 & 0xffff));
          iVar135 = MP_INT_ABS((uint)uVar124 - (uint)uVar102);
          iVar136 = MP_INT_ABS((uint)uVar125 - (uint)uVar103);
          iVar137 = MP_INT_ABS((uint)uVar126 - (uint)uVar104);
          iVar11 = MP_INT_ABS((CONCAT12(bVar62,uVar127) & 0xffff) - (uint)uVar64);
          iVar13 = MP_INT_ABS((uint)bVar62 - (uint)uVar66);
          iVar15 = MP_INT_ABS((uint)bVar63 - (uint)uVar68);
          iVar17 = MP_INT_ABS((uint)uVar128 - (uint)bVar70);
          iVar138 = MP_INT_ABS((uVar115 & 0xffff) - (uVar93 & 0xffff));
          iVar139 = MP_INT_ABS((uint)(ushort)bVar86 - (uint)uVar96);
          iVar140 = MP_INT_ABS((uint)(ushort)bVar87 - (uint)uVar97);
          iVar141 = MP_INT_ABS((uint)(ushort)bVar88 - (uint)uVar98);
          iVar142 = MP_INT_ABS((uVar110 & 0xffff) - (uVar99 & 0xffff));
          iVar143 = MP_INT_ABS((uint)(ushort)bVar59 - (uint)uVar102);
          iVar144 = MP_INT_ABS((uint)uVar113 - (uint)uVar103);
          iVar145 = MP_INT_ABS((uint)uVar114 - (uint)uVar104);
          auVar100._0_4_ = MP_INT_ABS((uint)uVar57 - (uint)uVar64);
          auVar100._4_4_ = MP_INT_ABS((uint)uVar60 - (uint)uVar66);
          auVar100._8_4_ = MP_INT_ABS((uint)uVar61 - (uint)uVar68);
          auVar100._12_4_ = MP_INT_ABS((uint)bVar78 - (uint)bVar70);
          auVar111._0_4_ = MP_INT_ABS((uVar105 & 0xffff) - (uVar93 & 0xffff));
          auVar111._4_4_ = MP_INT_ABS((uint)bVar79 - (uint)uVar96);
          auVar111._8_4_ = MP_INT_ABS((CONCAT12(bVar81,(ushort)bVar80) & 0xffff) - (uint)uVar97);
          auVar111._12_4_ = MP_INT_ABS((uint)bVar81 - (uint)uVar98);
          auVar117._0_4_ = MP_INT_ABS((uint)(ushort)bVar89 - (uint)uVar65);
          auVar117._4_4_ = MP_INT_ABS((uint)(ushort)bVar90 - (uint)uVar67);
          auVar117._8_4_ = MP_INT_ABS((uint)(ushort)bVar91 - (uint)uVar69);
          auVar117._12_4_ = MP_INT_ABS((uint)bVar92 - (uint)bVar77);
          auVar94._0_4_ = MP_INT_ABS((CONCAT12(bVar83,(ushort)bVar82) & 0xffff) - (uint)uVar65);
          auVar94._4_4_ = MP_INT_ABS((uint)(ushort)bVar83 - (uint)uVar67);
          auVar94._8_4_ = MP_INT_ABS((uint)(ushort)bVar84 - (uint)uVar69);
          auVar94._12_4_ = MP_INT_ABS((uint)bVar85 - (uint)bVar77);
          auVar101._4_4_ = iVar135;
          auVar101._0_4_ = iVar134;
          auVar101._8_4_ = iVar136;
          auVar101._12_4_ = iVar137;
          auVar133._4_4_ = iVar143;
          auVar133._0_4_ = iVar142;
          auVar133._8_4_ = iVar144;
          auVar133._12_4_ = iVar145;
          auVar133 = NEON_smin(auVar133,auVar101,4);
          auVar95._4_2_ = (short)iVar13;
          auVar95._0_4_ = iVar11;
          auVar95._6_2_ = (short)((uint)iVar13 >> 0x10);
          auVar95._8_2_ = (short)iVar15;
          auVar95._10_2_ = (short)((uint)iVar15 >> 0x10);
          auVar95._12_2_ = (short)iVar17;
          auVar95._14_2_ = (short)((uint)iVar17 >> 0x10);
          auVar101 = NEON_smin(auVar100,auVar95,4);
          auVar112._4_4_ = iVar139;
          auVar112._0_4_ = iVar138;
          auVar112._8_4_ = iVar140;
          auVar112._12_4_ = iVar141;
          auVar112 = NEON_smin(auVar111,auVar112,4);
          auVar95 = NEON_smin(auVar94,auVar117,4);
          iVar116 = MP_INT_ABS(((uint)(ushort)(byte)uVar9 - (uVar99 & 0xffff)) +
                               ((uVar110 & 0xffff) - (uVar99 & 0xffff)));
          iVar118 = MP_INT_ABS(((uint)uVar124 - (uint)uVar102) +
                               ((uint)(ushort)bVar59 - (uint)uVar102));
          iVar122 = MP_INT_ABS(((uint)uVar125 - (uint)uVar103) + ((uint)uVar113 - (uint)uVar103));
          iVar123 = MP_INT_ABS(((uint)uVar126 - (uint)uVar104) + ((uint)uVar114 - (uint)uVar104));
          iVar12 = MP_INT_ABS(((CONCAT12(bVar62,uVar127) & 0xffff) - (uint)uVar64) +
                              ((uint)uVar57 - (uint)uVar64));
          iVar14 = MP_INT_ABS(((uint)bVar62 - (uint)uVar66) + ((uint)uVar60 - (uint)uVar66));
          iVar16 = MP_INT_ABS(((uint)bVar63 - (uint)uVar68) + ((uint)uVar61 - (uint)uVar68));
          iVar18 = MP_INT_ABS(((uint)uVar128 - (uint)bVar70) + ((uint)bVar78 - (uint)bVar70));
          iVar129 = MP_INT_ABS(((uVar115 & 0xffff) - (uVar93 & 0xffff)) +
                               ((uVar105 & 0xffff) - (uVar93 & 0xffff)));
          iVar130 = MP_INT_ABS(((uint)(ushort)bVar86 - (uint)uVar96) + ((uint)bVar79 - (uint)uVar96)
                              );
          iVar131 = MP_INT_ABS(((uint)(ushort)bVar87 - (uint)uVar97) +
                               ((CONCAT12(bVar81,(ushort)bVar80) & 0xffff) - (uint)uVar97));
          iVar132 = MP_INT_ABS(((uint)(ushort)bVar88 - (uint)uVar98) + ((uint)bVar81 - (uint)uVar98)
                              );
          iVar106 = MP_INT_ABS(((uint)(ushort)bVar89 - (uint)uVar65) +
                               ((CONCAT12(bVar83,(ushort)bVar82) & 0xffff) - (uint)uVar65));
          iVar107 = MP_INT_ABS(((uint)(ushort)bVar90 - (uint)uVar67) +
                               ((uint)(ushort)bVar83 - (uint)uVar67));
          iVar108 = MP_INT_ABS(((uint)(ushort)bVar91 - (uint)uVar69) +
                               ((uint)(ushort)bVar84 - (uint)uVar69));
          iVar109 = MP_INT_ABS(((uint)bVar92 - (uint)bVar77) + ((uint)bVar85 - (uint)bVar77));
          bVar58 = *pbVar4 ^ (*pbVar4 ^ *pbVar43) & -(iVar142 < iVar134);
          bVar59 = pbVar4[1] ^ (pbVar4[1] ^ pbVar43[1]) & -(iVar143 < iVar135);
          bVar62 = pbVar4[2] ^ (pbVar4[2] ^ pbVar43[2]) & -(iVar144 < iVar136);
          bVar63 = pbVar4[3] ^ (pbVar4[3] ^ pbVar43[3]) & -(iVar145 < iVar137);
          bVar70 = pbVar4[4] ^ (pbVar4[4] ^ pbVar43[4]) & -(auVar100._0_4_ < iVar11);
          bVar78 = pbVar4[5] ^ (pbVar4[5] ^ pbVar43[5]) & -(auVar100._4_4_ < iVar13);
          bVar119 = pbVar4[6] ^ (pbVar4[6] ^ pbVar43[6]) & -(auVar100._8_4_ < iVar15);
          bVar120 = pbVar4[7] ^ (pbVar4[7] ^ pbVar43[7]) & -(auVar100._12_4_ < iVar17);
          bVar121 = pbVar4[8] ^ (pbVar4[8] ^ pbVar43[8]) & -(auVar111._0_4_ < iVar138);
          bVar79 = bVar79 ^ (bVar79 ^ bVar86) & -(auVar111._4_4_ < iVar139);
          bVar80 = bVar80 ^ (bVar80 ^ bVar87) & -(auVar111._8_4_ < iVar140);
          bVar81 = bVar81 ^ (bVar81 ^ bVar88) & -(auVar111._12_4_ < iVar141);
          bVar82 = bVar82 ^ (bVar82 ^ bVar89) & -(auVar94._0_4_ < auVar117._0_4_);
          bVar83 = bVar83 ^ (bVar83 ^ bVar90) & -(auVar94._4_4_ < auVar117._4_4_);
          bVar84 = bVar84 ^ (bVar84 ^ bVar91) & -(auVar94._8_4_ < auVar117._8_4_);
          bVar85 = bVar85 ^ (bVar85 ^ bVar92) & -(auVar94._12_4_ < auVar117._12_4_);
          *(ulong *)(pbVar45 + 8) =
               CONCAT17((bVar85 ^ (bVar85 ^ bVar77) & -(iVar109 < auVar95._12_4_)) + pbVar45[0xf],
                        CONCAT16((bVar84 ^ (bVar84 ^ bVar76) & -(iVar108 < auVar95._8_4_)) +
                                 pbVar45[0xe],
                                 CONCAT15((bVar83 ^ (bVar83 ^ bVar75) & -(iVar107 < auVar95._4_4_))
                                          + pbVar45[0xd],
                                          CONCAT14((bVar82 ^ (bVar82 ^ bVar74) &
                                                             -(iVar106 < auVar95._0_4_)) +
                                                   pbVar45[0xc],
                                                   CONCAT13((bVar81 ^ (bVar81 ^ bVar73) &
                                                                      -(iVar132 < auVar112._12_4_))
                                                            + pbVar45[0xb],
                                                            CONCAT12((bVar80 ^ (bVar80 ^ bVar72) &
                                                                               -(iVar131 <
                                                                                auVar112._8_4_)) +
                                                                     pbVar45[10],
                                                                     CONCAT11((bVar79 ^ (bVar79 ^ 
                                                  bVar71) & -(iVar130 < auVar112._4_4_)) +
                                                  pbVar45[9],
                                                  (bVar121 ^
                                                  (bVar121 ^ pbVar3[8]) &
                                                  -(iVar129 < auVar112._0_4_)) + pbVar45[8])))))));
          *(ulong *)pbVar45 =
               CONCAT17((bVar120 ^ (bVar120 ^ bVar25) & -(iVar18 < auVar101._12_4_)) + pbVar45[7],
                        CONCAT16((bVar119 ^ (bVar119 ^ bVar24) & -(iVar16 < auVar101._8_4_)) +
                                 pbVar45[6],
                                 CONCAT15((bVar78 ^ (bVar78 ^ bVar23) & -(iVar14 < auVar101._4_4_))
                                          + pbVar45[5],
                                          CONCAT14((bVar70 ^ (bVar70 ^ bVar22) &
                                                             -(iVar12 < auVar101._0_4_)) +
                                                   pbVar45[4],
                                                   CONCAT13((bVar63 ^ (bVar63 ^ bVar21) &
                                                                      -(iVar123 < auVar133._12_4_))
                                                            + pbVar45[3],
                                                            CONCAT12((bVar62 ^ (bVar62 ^ bVar20) &
                                                                               -(iVar122 <
                                                                                auVar133._8_4_)) +
                                                                     pbVar45[2],
                                                                     CONCAT11((bVar59 ^ (bVar59 ^ 
                                                  bVar19) & -(iVar118 < auVar133._4_4_)) +
                                                  pbVar45[1],
                                                  (bVar58 ^ (bVar58 ^ bVar2) &
                                                            -(iVar116 < auVar133._0_4_)) + *pbVar45)
                                                  ))))));
          pbVar43 = pbVar43 + 0x10;
          pbVar45 = pbVar45 + 0x10;
        } while (ppVar55 != (png_bytep)0x0);
        pbVar44 = pbVar44 + (long)ppVar50;
        pbVar42 = pbVar42 + (long)ppVar50;
        if (ppVar50 == ppVar53) {
          return;
        }
      }
    }
    do {
      bVar2 = pbVar42[lVar47];
      iVar11 = (uint)*pbVar42 - (uint)bVar2;
      iVar12 = -iVar11;
      if (-1 < iVar11) {
        iVar12 = iVar11;
      }
      iVar14 = (uint)pbVar44[lVar47] - (uint)bVar2;
      iVar13 = -iVar14;
      if (-1 < iVar14) {
        iVar13 = iVar14;
      }
      iVar11 = iVar11 + iVar14;
      iVar14 = -iVar11;
      if (-1 < iVar11) {
        iVar14 = iVar11;
      }
      bVar19 = *pbVar42;
      if (iVar12 <= iVar13) {
        iVar13 = iVar12;
        bVar19 = pbVar44[lVar47];
      }
      if (iVar13 <= iVar14) {
        bVar2 = bVar19;
      }
      pbVar43 = pbVar44 + 1;
      *pbVar44 = bVar2 + *pbVar44;
      pbVar44 = pbVar43;
      pbVar42 = pbVar42 + 1;
    } while (pbVar1 != pbVar43);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a2c74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x3a2c74` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x3a2c74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3a2c78` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Integer addition |
| 4 | `0x3a2c7c` | **INT_RIGHT** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 5 | `0x3a2c80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3a2c80` | **CBRANCH** | `` | `(ram, 0x3a2cf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3a2c80` | **COPY** | `(unique, 0x100011c3, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 8 | `0x3a2c80` | **COPY** | `(unique, 0x100011eb, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 9 | `0x3a2c84` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3a2c88` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x3a2c90` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 12 | `0x3a2c90` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3a2c90` | **PTRADD** | `(unique, 0x3c900, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3a2c90` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x100011ab, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3a2c90` | **COPY** | `(unique, 0x100011ab, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 16 | `0x3a2c94` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x1000124f, 8), (unique, 0x10001257, 8)` | Integer subtraction |
| 17 | `0x3a2c94` | **CAST** | `(unique, 0x1000124f, 8)` | `(unique, 0x3c900, 8)` | Type cast without changing bit representation |
| 18 | `0x3a2c94` | **CAST** | `(unique, 0x10001257, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x3a2c98` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 20 | `0x3a2c9c` | **CBRANCH** | `` | `(ram, 0x3a2ccc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3a2c9c` | **COPY** | `(unique, 0x10001203, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 22 | `0x3a2ca0` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffe0, 8)` | Bitwise AND |
| 23 | `0x3a2ca4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x3a2ca4` | **CBRANCH** | `` | `(ram, 0x3a2ccc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3a2ca4` | **COPY** | `(unique, 0x1000120b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 26 | `0x3a2ca8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3a2cb0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 28 | `0x3a2cb0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3a2cb0` | **PTRADD** | `(unique, 0x3c900, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3a2cb0` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x100011a3, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3a2cb0` | **COPY** | `(unique, 0x100011a3, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 32 | `0x3a2cb4` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000125f, 8), (unique, 0x10001267, 8)` | Integer subtraction |
| 33 | `0x3a2cb4` | **CAST** | `(unique, 0x1000125f, 8)` | `(unique, 0x3c900, 8)` | Type cast without changing bit representation |
| 34 | `0x3a2cb4` | **CAST** | `(unique, 0x10001267, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 35 | `0x3a2cb8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3a2cc0` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x24100, 8), (register, 0x4008, 8)` | Unsigned integer less-than-or-equal (<=) |
| 37 | `0x3a2cc0` | **CBRANCH** | `` | `(ram, 0x3a2f08, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3a2cc8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x3c900, 8), (register, 0x4010, 8)` | Unsigned integer less-than-or-equal (<=) |
| 39 | `0x3a2cc8` | **CBRANCH** | `` | `(ram, 0x3a2f08, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3a2cc8` | **COPY** | `(unique, 0x10001213, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 41 | `0x3a2cd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 42 | `0x3a2cd4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100011cb, 8), (unique, 0x100011d3, 8), (register, 0x4010, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3a2cd4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100011f3, 8), (unique, 0x100011fb, 8), (unique, 0x10001203...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3a2cd8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3a2cd8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 46 | `0x3a2cdc` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x49f00, 1), (unique, 0x4a100, 1)` | Integer addition |
| 47 | `0x3a2ce0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3a2ce0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x23d00, 1)` | Store value to memory address |
| 49 | `0x3a2ce4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 50 | `0x3a2ce8` | **CBRANCH** | `` | `(ram, 0x3a2cd4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3a2ce8` | **COPY** | `(unique, 0x100011cb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 52 | `0x3a2ce8` | **COPY** | `(unique, 0x100011f3, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 53 | `0x3a2cf8` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x3a2cf8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100011c3, 8), (unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3a2cf8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100011eb, 8), (unique, 0x24100, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3a2cf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3a2cfc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3a2d00` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 59 | `0x3a2d04` | **CBRANCH** | `` | `(ram, 0x3a2f04, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3a2d08` | **INT_SUB** | `(register, 0x4080, 8)` | `(register, 0x4078, 8), (unique, 0x1000140f, 8)` | Integer subtraction |
| 61 | `0x3a2d08` | **CAST** | `(unique, 0x1000140f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 62 | `0x3a2d0c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3a2d10` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10000eae, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 64 | `0x3a2d10` | **PTRSUB** | `(unique, 0x10000eae, 8)` | `(const, 0x0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3a2d14` | **INT_2COMP** | `(register, 0x4058, 8)` | `(register, 0x4068, 8)` | Two's complement negation (unary minus) |
| 66 | `0x3a2d18` | **CBRANCH** | `` | `(ram, 0x3a2ea8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3a2d1c` | **INT_AND** | `(unique, 0x1000141f, 8)` | `(unique, 0x10001417, 8), (const, 0xfffffffffffffff0, 8)` | Bitwise AND |
| 68 | `0x3a2d1c` | **CAST** | `(unique, 0x10001417, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 69 | `0x3a2d1c` | **CAST** | `(register, 0x4070, 8)` | `(unique, 0x1000141f, 8)` | Type cast without changing bit representation |
| 70 | `0x3a2d20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x3a2d20` | **CBRANCH** | `` | `(ram, 0x3a2ea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3a2d24` | **INT_SUB** | `(register, 0x4090, 8)` | `(register, 0x4080, 8), (register, 0x4068, 8)` | Integer subtraction |
| 73 | `0x3a2d28` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4078, 8), (register, 0x4068, 8)` | Integer subtraction |
| 74 | `0x3a2d2c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3a2d30` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x3a2d34` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x10001427, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x3a2d34` | **CAST** | `(unique, 0x10001427, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 78 | `0x3a2d38` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3a2d3c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 80 | `0x3a2d40` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3a2d48` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 82 | `0x3a2d4c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3a2d54` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 84 | `0x3a2d58` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x1000142f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3a2d58` | **CAST** | `(unique, 0x1000142f, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 86 | `0x3a2d60` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 87 | `0x3a2d6c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 88 | `0x3a2d74` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 89 | `0x3a2d7c` | **CBRANCH** | `` | `(ram, 0x3a2ea8, 1), (unique, 0x10000ece, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3a2d7c` | **BOOL_OR** | `(unique, 0x10000ece, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean OR |
| 91 | `0x3a2d84` | **CBRANCH** | `` | `(ram, 0x3a2ea8, 1), (unique, 0x10000ed1, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3a2d84` | **BOOL_OR** | `(unique, 0x10000ed1, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean OR |
| 93 | `0x3a2d8c` | **CBRANCH** | `` | `(ram, 0x3a2ea8, 1), (unique, 0x10000ed4, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3a2d8c` | **BOOL_OR** | `(unique, 0x10000ed4, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean OR |
| 95 | `0x3a2d90` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x10001437, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3a2d90` | **CAST** | `(unique, 0x10001437, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 97 | `0x3a2d94` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x1000143f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3a2d94` | **CAST** | `(unique, 0x1000143f, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 99 | `0x3a2d98` | **COPY** | `(unique, 0x100011b3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 100 | `0x3a2d98` | **COPY** | `(unique, 0x100011db, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 101 | `0x3a2d98` | **COPY** | `(unique, 0x1000123b, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 102 | `0x3a2d9c` | **PTRADD** | `(unique, 0x1a6f00, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x3a2d9c` | **LOAD** | `(unique, 0x100001c1, 8)` | `(const, 0x1b1, 4), (unique, 0x10001447, 8)` | Load value from memory address |
| 104 | `0x3a2d9c` | **LOAD** | `(unique, 0x100001b1, 8)` | `(const, 0x1b1, 4), (unique, 0x10001487, 8)` | Load value from memory address |
| 105 | `0x3a2d9c` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3a2d9c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100011b3, 8), (unique, 0x100011bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3a2d9c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100011db, 8), (unique, 0x100011e3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3a2d9c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1000123b, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3a2d9c` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x10000ed7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x3a2d9c` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x10000edf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x3a2d9c` | **SUBPIECE** | `(register, 0x500a, 1)` | `(unique, 0x10000ee7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x3a2d9c` | **SUBPIECE** | `(register, 0x500b, 1)` | `(unique, 0x10000eef, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x3a2d9c` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x10000ef7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x3a2d9c` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x10000eff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x3a2d9c` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x10000f07, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x3a2d9c` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x10000f0f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x3a2d9c` | **LOAD** | `(unique, 0x10000d3b, 1)` | `(const, 0x1b1, 4), (unique, 0x1a6f00, 8)` | Load value from memory address |
| 118 | `0x3a2d9c` | **LOAD** | `(unique, 0x10000d3c, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d3d, 8)` | Load value from memory address |
| 119 | `0x3a2d9c` | **PTRADD** | `(unique, 0x10000d3d, 8)` | `(unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3a2d9c` | **LOAD** | `(unique, 0x10000d45, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d46, 8)` | Load value from memory address |
| 121 | `0x3a2d9c` | **PTRADD** | `(unique, 0x10000d46, 8)` | `(unique, 0x1a6f00, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3a2d9c` | **LOAD** | `(unique, 0x10000d4e, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d4f, 8)` | Load value from memory address |
| 123 | `0x3a2d9c` | **PTRADD** | `(unique, 0x10000d4f, 8)` | `(unique, 0x1a6f00, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x3a2d9c` | **LOAD** | `(unique, 0x10000d57, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d58, 8)` | Load value from memory address |
| 125 | `0x3a2d9c` | **PTRADD** | `(unique, 0x10000d58, 8)` | `(unique, 0x1a6f00, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3a2d9c` | **LOAD** | `(unique, 0x10000d60, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d61, 8)` | Load value from memory address |
| 127 | `0x3a2d9c` | **PTRADD** | `(unique, 0x10000d61, 8)` | `(unique, 0x1a6f00, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3a2d9c` | **LOAD** | `(unique, 0x10000d69, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d6a, 8)` | Load value from memory address |
| 129 | `0x3a2d9c` | **PTRADD** | `(unique, 0x10000d6a, 8)` | `(unique, 0x1a6f00, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x3a2d9c` | **LOAD** | `(unique, 0x10000d72, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d73, 8)` | Load value from memory address |
| 131 | `0x3a2d9c` | **PTRADD** | `(unique, 0x10000d73, 8)` | `(unique, 0x1a6f00, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3a2d9c` | **LOAD** | `(unique, 0x10000d7b, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d7c, 8)` | Load value from memory address |
| 133 | `0x3a2d9c` | **PTRADD** | `(unique, 0x10000d7c, 8)` | `(unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3a2d9c` | **INT_RIGHT** | `(unique, 0x10000ed7, 8)` | `(unique, 0x1000148f, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 135 | `0x3a2d9c` | **INT_RIGHT** | `(unique, 0x10000edf, 8)` | `(unique, 0x1000144f, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 136 | `0x3a2d9c` | **INT_RIGHT** | `(unique, 0x10000ee7, 8)` | `(unique, 0x10001457, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 137 | `0x3a2d9c` | **INT_RIGHT** | `(unique, 0x10000eef, 8)` | `(unique, 0x1000145f, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 138 | `0x3a2d9c` | **INT_RIGHT** | `(unique, 0x10000ef7, 8)` | `(unique, 0x10001467, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 139 | `0x3a2d9c` | **INT_RIGHT** | `(unique, 0x10000eff, 8)` | `(unique, 0x1000146f, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 140 | `0x3a2d9c` | **INT_RIGHT** | `(unique, 0x10000f07, 8)` | `(unique, 0x10001477, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 141 | `0x3a2d9c` | **INT_RIGHT** | `(unique, 0x10000f0f, 8)` | `(unique, 0x1000147f, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 142 | `0x3a2d9c` | **CAST** | `(unique, 0x10001447, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 143 | `0x3a2d9c` | **CAST** | `(unique, 0x1000144f, 8)` | `(unique, 0x100001c1, 8)` | Type cast without changing bit representation |
| 144 | `0x3a2d9c` | **CAST** | `(unique, 0x10001457, 8)` | `(unique, 0x100001c1, 8)` | Type cast without changing bit representation |
| 145 | `0x3a2d9c` | **CAST** | `(unique, 0x1000145f, 8)` | `(unique, 0x100001c1, 8)` | Type cast without changing bit representation |
| 146 | `0x3a2d9c` | **CAST** | `(unique, 0x10001467, 8)` | `(unique, 0x100001c1, 8)` | Type cast without changing bit representation |
| 147 | `0x3a2d9c` | **CAST** | `(unique, 0x1000146f, 8)` | `(unique, 0x100001c1, 8)` | Type cast without changing bit representation |
| 148 | `0x3a2d9c` | **CAST** | `(unique, 0x10001477, 8)` | `(unique, 0x100001c1, 8)` | Type cast without changing bit representation |
| 149 | `0x3a2d9c` | **CAST** | `(unique, 0x1000147f, 8)` | `(unique, 0x100001c1, 8)` | Type cast without changing bit representation |
| 150 | `0x3a2d9c` | **CAST** | `(unique, 0x10001487, 8)` | `(unique, 0x1a6f00, 8)` | Type cast without changing bit representation |
| 151 | `0x3a2d9c` | **CAST** | `(unique, 0x1000148f, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 152 | `0x3a2da0` | **PTRADD** | `(unique, 0x1a6f00, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3a2da0` | **LOAD** | `(unique, 0x1000037b, 8)` | `(const, 0x1b1, 4), (unique, 0x10001497, 8)` | Load value from memory address |
| 154 | `0x3a2da0` | **LOAD** | `(unique, 0x1000036b, 8)` | `(const, 0x1b1, 4), (unique, 0x100014d7, 8)` | Load value from memory address |
| 155 | `0x3a2da0` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3a2da0` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x10000f17, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x3a2da0` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x10000f1f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x3a2da0` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x10000f27, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x3a2da0` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x10000f2f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x3a2da0` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x10000f37, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x3a2da0` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x10000f3f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x3a2da0` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x10000f47, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x3a2da0` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x10000f4f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x3a2da0` | **LOAD** | `(unique, 0x10000c03, 1)` | `(const, 0x1b1, 4), (unique, 0x1a6f00, 8)` | Load value from memory address |
| 165 | `0x3a2da0` | **LOAD** | `(unique, 0x10000c04, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c05, 8)` | Load value from memory address |
| 166 | `0x3a2da0` | **PTRADD** | `(unique, 0x10000c05, 8)` | `(unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x3a2da0` | **LOAD** | `(unique, 0x10000c0d, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c0e, 8)` | Load value from memory address |
| 168 | `0x3a2da0` | **PTRADD** | `(unique, 0x10000c0e, 8)` | `(unique, 0x1a6f00, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x3a2da0` | **LOAD** | `(unique, 0x10000c16, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c17, 8)` | Load value from memory address |
| 170 | `0x3a2da0` | **PTRADD** | `(unique, 0x10000c17, 8)` | `(unique, 0x1a6f00, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x3a2da0` | **LOAD** | `(unique, 0x10000c1f, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c20, 8)` | Load value from memory address |
| 172 | `0x3a2da0` | **PTRADD** | `(unique, 0x10000c20, 8)` | `(unique, 0x1a6f00, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x3a2da0` | **LOAD** | `(unique, 0x10000c28, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c29, 8)` | Load value from memory address |
| 174 | `0x3a2da0` | **PTRADD** | `(unique, 0x10000c29, 8)` | `(unique, 0x1a6f00, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x3a2da0` | **LOAD** | `(unique, 0x10000c31, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c32, 8)` | Load value from memory address |
| 176 | `0x3a2da0` | **PTRADD** | `(unique, 0x10000c32, 8)` | `(unique, 0x1a6f00, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3a2da0` | **LOAD** | `(unique, 0x10000c3a, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c3b, 8)` | Load value from memory address |
| 178 | `0x3a2da0` | **PTRADD** | `(unique, 0x10000c3b, 8)` | `(unique, 0x1a6f00, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x3a2da0` | **LOAD** | `(unique, 0x10000c43, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c44, 8)` | Load value from memory address |
| 180 | `0x3a2da0` | **PTRADD** | `(unique, 0x10000c44, 8)` | `(unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3a2da0` | **LOAD** | `(unique, 0x10000ca7, 1)` | `(const, 0x1b1, 4), (unique, 0x1a6f00, 8)` | Load value from memory address |
| 182 | `0x3a2da0` | **LOAD** | `(unique, 0x10000ca8, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ca9, 8)` | Load value from memory address |
| 183 | `0x3a2da0` | **PTRADD** | `(unique, 0x10000ca9, 8)` | `(unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x3a2da0` | **LOAD** | `(unique, 0x10000cb1, 1)` | `(const, 0x1b1, 4), (unique, 0x10000cb2, 8)` | Load value from memory address |
| 185 | `0x3a2da0` | **PTRADD** | `(unique, 0x10000cb2, 8)` | `(unique, 0x1a6f00, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3a2da0` | **LOAD** | `(unique, 0x10000cba, 1)` | `(const, 0x1b1, 4), (unique, 0x10000cbb, 8)` | Load value from memory address |
| 187 | `0x3a2da0` | **PTRADD** | `(unique, 0x10000cbb, 8)` | `(unique, 0x1a6f00, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3a2da0` | **LOAD** | `(unique, 0x10000cc3, 1)` | `(const, 0x1b1, 4), (unique, 0x10000cc4, 8)` | Load value from memory address |
| 189 | `0x3a2da0` | **PTRADD** | `(unique, 0x10000cc4, 8)` | `(unique, 0x1a6f00, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x3a2da0` | **LOAD** | `(unique, 0x10000ccc, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ccd, 8)` | Load value from memory address |
| 191 | `0x3a2da0` | **PTRADD** | `(unique, 0x10000ccd, 8)` | `(unique, 0x1a6f00, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x3a2da0` | **LOAD** | `(unique, 0x10000cd5, 1)` | `(const, 0x1b1, 4), (unique, 0x10000cd6, 8)` | Load value from memory address |
| 193 | `0x3a2da0` | **PTRADD** | `(unique, 0x10000cd6, 8)` | `(unique, 0x1a6f00, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x3a2da0` | **LOAD** | `(unique, 0x10000cde, 1)` | `(const, 0x1b1, 4), (unique, 0x10000cdf, 8)` | Load value from memory address |
| 195 | `0x3a2da0` | **PTRADD** | `(unique, 0x10000cdf, 8)` | `(unique, 0x1a6f00, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x3a2da0` | **LOAD** | `(unique, 0x10000ce7, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ce8, 8)` | Load value from memory address |
| 197 | `0x3a2da0` | **PTRADD** | `(unique, 0x10000ce8, 8)` | `(unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x3a2da0` | **INT_RIGHT** | `(unique, 0x10000f17, 8)` | `(unique, 0x100014df, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 199 | `0x3a2da0` | **INT_RIGHT** | `(unique, 0x10000f1f, 8)` | `(unique, 0x1000149f, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 200 | `0x3a2da0` | **INT_RIGHT** | `(unique, 0x10000f27, 8)` | `(unique, 0x100014a7, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 201 | `0x3a2da0` | **INT_RIGHT** | `(unique, 0x10000f2f, 8)` | `(unique, 0x100014af, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 202 | `0x3a2da0` | **INT_RIGHT** | `(unique, 0x10000f37, 8)` | `(unique, 0x100014b7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 203 | `0x3a2da0` | **INT_RIGHT** | `(unique, 0x10000f3f, 8)` | `(unique, 0x100014bf, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 204 | `0x3a2da0` | **INT_RIGHT** | `(unique, 0x10000f47, 8)` | `(unique, 0x100014c7, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 205 | `0x3a2da0` | **INT_RIGHT** | `(unique, 0x10000f4f, 8)` | `(unique, 0x100014cf, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 206 | `0x3a2da0` | **CAST** | `(unique, 0x10001497, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 207 | `0x3a2da0` | **CAST** | `(unique, 0x1000149f, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| 208 | `0x3a2da0` | **CAST** | `(unique, 0x100014a7, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| 209 | `0x3a2da0` | **CAST** | `(unique, 0x100014af, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| 210 | `0x3a2da0` | **CAST** | `(unique, 0x100014b7, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| 211 | `0x3a2da0` | **CAST** | `(unique, 0x100014bf, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| 212 | `0x3a2da0` | **CAST** | `(unique, 0x100014c7, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| 213 | `0x3a2da0` | **CAST** | `(unique, 0x100014cf, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| 214 | `0x3a2da0` | **CAST** | `(unique, 0x100014d7, 8)` | `(unique, 0x1a6f00, 8)` | Type cast without changing bit representation |
| 215 | `0x3a2da0` | **CAST** | `(unique, 0x100014df, 8)` | `(unique, 0x1000036b, 8)` | Type cast without changing bit representation |
| 216 | `0x3a2da4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x3a2da4` | **LOAD** | `(unique, 0x10000468, 8)` | `(const, 0x1b1, 4), (unique, 0x100014e7, 8)` | Load value from memory address |
| 218 | `0x3a2da4` | **LOAD** | `(unique, 0x10000458, 8)` | `(const, 0x1b1, 4), (unique, 0x10001527, 8)` | Load value from memory address |
| 219 | `0x3a2da4` | **PTRADD** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x3a2da4` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x10000f57, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x3a2da4` | **SUBPIECE** | `(register, 0x5049, 1)` | `(unique, 0x10000f5f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x3a2da4` | **SUBPIECE** | `(register, 0x504a, 1)` | `(unique, 0x10000f67, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x3a2da4` | **SUBPIECE** | `(register, 0x504b, 1)` | `(unique, 0x10000f6f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 224 | `0x3a2da4` | **SUBPIECE** | `(register, 0x504c, 1)` | `(unique, 0x10000f77, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 225 | `0x3a2da4` | **SUBPIECE** | `(register, 0x504d, 1)` | `(unique, 0x10000f7f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x3a2da4` | **SUBPIECE** | `(register, 0x504e, 1)` | `(unique, 0x10000f87, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 227 | `0x3a2da4` | **SUBPIECE** | `(register, 0x504f, 1)` | `(unique, 0x10000f8f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 228 | `0x3a2da4` | **LOAD** | `(unique, 0x10000b5f, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 229 | `0x3a2da4` | **LOAD** | `(unique, 0x10000b60, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b61, 8)` | Load value from memory address |
| 230 | `0x3a2da4` | **PTRADD** | `(unique, 0x10000b61, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x3a2da4` | **LOAD** | `(unique, 0x10000b69, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b6a, 8)` | Load value from memory address |
| 232 | `0x3a2da4` | **PTRADD** | `(unique, 0x10000b6a, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x3a2da4` | **LOAD** | `(unique, 0x10000b72, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b73, 8)` | Load value from memory address |
| 234 | `0x3a2da4` | **PTRADD** | `(unique, 0x10000b73, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x3a2da4` | **LOAD** | `(unique, 0x10000b7b, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b7c, 8)` | Load value from memory address |
| 236 | `0x3a2da4` | **PTRADD** | `(unique, 0x10000b7c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x3a2da4` | **LOAD** | `(unique, 0x10000b84, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b85, 8)` | Load value from memory address |
| 238 | `0x3a2da4` | **PTRADD** | `(unique, 0x10000b85, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x3a2da4` | **LOAD** | `(unique, 0x10000b8d, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b8e, 8)` | Load value from memory address |
| 240 | `0x3a2da4` | **PTRADD** | `(unique, 0x10000b8e, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x3a2da4` | **LOAD** | `(unique, 0x10000b96, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b97, 8)` | Load value from memory address |
| 242 | `0x3a2da4` | **PTRADD** | `(unique, 0x10000b97, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x3a2da4` | **LOAD** | `(unique, 0x10000b9f, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ba0, 8)` | Load value from memory address |
| 244 | `0x3a2da4` | **PTRADD** | `(unique, 0x10000ba0, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x3a2da4` | **INT_RIGHT** | `(unique, 0x10000f57, 8)` | `(unique, 0x1000152f, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 246 | `0x3a2da4` | **INT_RIGHT** | `(unique, 0x10000f5f, 8)` | `(unique, 0x100014ef, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 247 | `0x3a2da4` | **INT_RIGHT** | `(unique, 0x10000f67, 8)` | `(unique, 0x100014f7, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 248 | `0x3a2da4` | **INT_RIGHT** | `(unique, 0x10000f6f, 8)` | `(unique, 0x100014ff, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 249 | `0x3a2da4` | **INT_RIGHT** | `(unique, 0x10000f77, 8)` | `(unique, 0x10001507, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 250 | `0x3a2da4` | **INT_RIGHT** | `(unique, 0x10000f7f, 8)` | `(unique, 0x1000150f, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 251 | `0x3a2da4` | **INT_RIGHT** | `(unique, 0x10000f87, 8)` | `(unique, 0x10001517, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 252 | `0x3a2da4` | **INT_RIGHT** | `(unique, 0x10000f8f, 8)` | `(unique, 0x1000151f, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 253 | `0x3a2da4` | **CAST** | `(unique, 0x100014e7, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 254 | `0x3a2da4` | **CAST** | `(unique, 0x100014ef, 8)` | `(unique, 0x10000468, 8)` | Type cast without changing bit representation |
| 255 | `0x3a2da4` | **CAST** | `(unique, 0x100014f7, 8)` | `(unique, 0x10000468, 8)` | Type cast without changing bit representation |
| 256 | `0x3a2da4` | **CAST** | `(unique, 0x100014ff, 8)` | `(unique, 0x10000468, 8)` | Type cast without changing bit representation |
| 257 | `0x3a2da4` | **CAST** | `(unique, 0x10001507, 8)` | `(unique, 0x10000468, 8)` | Type cast without changing bit representation |
| 258 | `0x3a2da4` | **CAST** | `(unique, 0x1000150f, 8)` | `(unique, 0x10000468, 8)` | Type cast without changing bit representation |
| 259 | `0x3a2da4` | **CAST** | `(unique, 0x10001517, 8)` | `(unique, 0x10000468, 8)` | Type cast without changing bit representation |
| 260 | `0x3a2da4` | **CAST** | `(unique, 0x1000151f, 8)` | `(unique, 0x10000468, 8)` | Type cast without changing bit representation |
| 261 | `0x3a2da4` | **CAST** | `(unique, 0x10001527, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 262 | `0x3a2da4` | **CAST** | `(unique, 0x1000152f, 8)` | `(unique, 0x10000458, 8)` | Type cast without changing bit representation |
| 263 | `0x3a2da8` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x3a2dac` | **INT_ZEXT** | `(register, 0x5060, 2)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 265 | `0x3a2dac` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x100001c1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x3a2dac` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(unique, 0x100005de, 3)` | Zero-extend integer to a larger bit-width |
| 267 | `0x3a2dac` | **PIECE** | `(unique, 0x100005de, 3)` | `(register, 0x5009, 1), (register, 0x5060, 2)` | Concatenate two values into a larger one |
| 268 | `0x3a2db0` | **INT_ZEXT** | `(register, 0x5080, 2)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 269 | `0x3a2db0` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x100001b1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 270 | `0x3a2db0` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x10000f97, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 271 | `0x3a2db0` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10000f9f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 272 | `0x3a2db0` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10000fa7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 273 | `0x3a2db0` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x10000faf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x3a2db0` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10000fb7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 275 | `0x3a2db0` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x10000fbf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 276 | `0x3a2db0` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(unique, 0x1000061d, 3)` | Zero-extend integer to a larger bit-width |
| 277 | `0x3a2db0` | **PIECE** | `(unique, 0x1000061d, 3)` | `(register, 0x4801, 1), (register, 0x5080, 2)` | Concatenate two values into a larger one |
| 278 | `0x3a2db0` | **INT_RIGHT** | `(unique, 0x10000f97, 8)` | `(unique, 0x10001537, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 279 | `0x3a2db0` | **INT_RIGHT** | `(unique, 0x10000f9f, 8)` | `(unique, 0x1000153f, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 280 | `0x3a2db0` | **INT_RIGHT** | `(unique, 0x10000fa7, 8)` | `(unique, 0x10001547, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 281 | `0x3a2db0` | **INT_RIGHT** | `(unique, 0x10000faf, 8)` | `(unique, 0x1000154f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 282 | `0x3a2db0` | **INT_RIGHT** | `(unique, 0x10000fb7, 8)` | `(unique, 0x10001557, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 283 | `0x3a2db0` | **INT_RIGHT** | `(unique, 0x10000fbf, 8)` | `(unique, 0x1000155f, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 284 | `0x3a2db0` | **CAST** | `(unique, 0x10001537, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 285 | `0x3a2db0` | **CAST** | `(unique, 0x1000153f, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 286 | `0x3a2db0` | **CAST** | `(unique, 0x10001547, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 287 | `0x3a2db0` | **CAST** | `(unique, 0x1000154f, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 288 | `0x3a2db0` | **CAST** | `(unique, 0x10001557, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 289 | `0x3a2db0` | **CAST** | `(unique, 0x1000155f, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 290 | `0x3a2db4` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x1000037b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 291 | `0x3a2db4` | **INT_ZEXT** | `(register, 0x50a0, 2)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 292 | `0x3a2db4` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(unique, 0x1000065c, 3)` | Zero-extend integer to a larger bit-width |
| 293 | `0x3a2db4` | **INT_ZEXT** | `(register, 0x50a4, 2)` | `(register, 0x502a, 1)` | Zero-extend integer to a larger bit-width |
| 294 | `0x3a2db4` | **INT_ZEXT** | `(register, 0x50a4, 4)` | `(unique, 0x1000065f, 3)` | Zero-extend integer to a larger bit-width |
| 295 | `0x3a2db4` | **INT_ZEXT** | `(register, 0x50a8, 2)` | `(register, 0x502c, 1)` | Zero-extend integer to a larger bit-width |
| 296 | `0x3a2db4` | **INT_ZEXT** | `(register, 0x50a8, 4)` | `(unique, 0x10000662, 3)` | Zero-extend integer to a larger bit-width |
| 297 | `0x3a2db4` | **PIECE** | `(unique, 0x1000065c, 3)` | `(register, 0x5029, 1), (register, 0x50a0, 2)` | Concatenate two values into a larger one |
| 298 | `0x3a2db4` | **PIECE** | `(unique, 0x1000065f, 3)` | `(register, 0x502b, 1), (register, 0x50a4, 2)` | Concatenate two values into a larger one |
| 299 | `0x3a2db4` | **PIECE** | `(unique, 0x10000662, 3)` | `(register, 0x502d, 1), (register, 0x50a8, 2)` | Concatenate two values into a larger one |
| 300 | `0x3a2db8` | **INT_ZEXT** | `(register, 0x50c0, 2)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 301 | `0x3a2db8` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x1000036b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 302 | `0x3a2db8` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x10000fc7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 303 | `0x3a2db8` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10000fcf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 304 | `0x3a2db8` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10000fd7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 305 | `0x3a2db8` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x10000fdf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 306 | `0x3a2db8` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10000fe7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x3a2db8` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x10000fef, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 308 | `0x3a2db8` | **INT_ZEXT** | `(register, 0x50c0, 4)` | `(unique, 0x10000671, 3)` | Zero-extend integer to a larger bit-width |
| 309 | `0x3a2db8` | **PIECE** | `(unique, 0x10000671, 3)` | `(register, 0x4801, 1), (register, 0x50c0, 2)` | Concatenate two values into a larger one |
| 310 | `0x3a2db8` | **INT_RIGHT** | `(unique, 0x10000fc7, 8)` | `(unique, 0x10001567, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 311 | `0x3a2db8` | **INT_RIGHT** | `(unique, 0x10000fcf, 8)` | `(unique, 0x1000156f, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 312 | `0x3a2db8` | **INT_RIGHT** | `(unique, 0x10000fd7, 8)` | `(unique, 0x10001577, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 313 | `0x3a2db8` | **INT_RIGHT** | `(unique, 0x10000fdf, 8)` | `(unique, 0x1000157f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 314 | `0x3a2db8` | **INT_RIGHT** | `(unique, 0x10000fe7, 8)` | `(unique, 0x10001587, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 315 | `0x3a2db8` | **INT_RIGHT** | `(unique, 0x10000fef, 8)` | `(unique, 0x1000158f, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 316 | `0x3a2db8` | **CAST** | `(unique, 0x10001567, 8)` | `(unique, 0x1000036b, 8)` | Type cast without changing bit representation |
| 317 | `0x3a2db8` | **CAST** | `(unique, 0x1000156f, 8)` | `(unique, 0x1000036b, 8)` | Type cast without changing bit representation |
| 318 | `0x3a2db8` | **CAST** | `(unique, 0x10001577, 8)` | `(unique, 0x1000036b, 8)` | Type cast without changing bit representation |
| 319 | `0x3a2db8` | **CAST** | `(unique, 0x1000157f, 8)` | `(unique, 0x1000036b, 8)` | Type cast without changing bit representation |
| 320 | `0x3a2db8` | **CAST** | `(unique, 0x10001587, 8)` | `(unique, 0x1000036b, 8)` | Type cast without changing bit representation |
| 321 | `0x3a2db8` | **CAST** | `(unique, 0x1000158f, 8)` | `(unique, 0x1000036b, 8)` | Type cast without changing bit representation |
| 322 | `0x3a2dbc` | **INT_ZEXT** | `(register, 0x50e0, 2)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 323 | `0x3a2dbc` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x10000468, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 324 | `0x3a2dbc` | **INT_ZEXT** | `(register, 0x50e0, 4)` | `(unique, 0x100006b0, 3)` | Zero-extend integer to a larger bit-width |
| 325 | `0x3a2dbc` | **PIECE** | `(unique, 0x100006b0, 3)` | `(register, 0x5049, 1), (register, 0x50e0, 2)` | Concatenate two values into a larger one |
| 326 | `0x3a2dc0` | **INT_ZEXT** | `(register, 0x5200, 2)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 327 | `0x3a2dc0` | **INT_ZEXT** | `(register, 0x5202, 2)` | `(register, 0x4801, 1)` | Zero-extend integer to a larger bit-width |
| 328 | `0x3a2dc0` | **INT_ZEXT** | `(register, 0x5204, 2)` | `(register, 0x4802, 1)` | Zero-extend integer to a larger bit-width |
| 329 | `0x3a2dc0` | **INT_ZEXT** | `(register, 0x5206, 2)` | `(register, 0x4803, 1)` | Zero-extend integer to a larger bit-width |
| 330 | `0x3a2dc0` | **INT_ZEXT** | `(register, 0x5208, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 331 | `0x3a2dc0` | **INT_ZEXT** | `(register, 0x520e, 2)` | `(register, 0x5047, 1)` | Zero-extend integer to a larger bit-width |
| 332 | `0x3a2dc0` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x10000458, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 333 | `0x3a2dc0` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x10000ff7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 334 | `0x3a2dc0` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10000fff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 335 | `0x3a2dc0` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10001007, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 336 | `0x3a2dc0` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x1000100f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 337 | `0x3a2dc0` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10001017, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 338 | `0x3a2dc0` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x1000101f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 339 | `0x3a2dc0` | **INT_RIGHT** | `(unique, 0x10000ff7, 8)` | `(unique, 0x10001597, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 340 | `0x3a2dc0` | **INT_RIGHT** | `(unique, 0x10000fff, 8)` | `(unique, 0x1000159f, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 341 | `0x3a2dc0` | **INT_RIGHT** | `(unique, 0x10001007, 8)` | `(unique, 0x100015a7, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 342 | `0x3a2dc0` | **INT_RIGHT** | `(unique, 0x1000100f, 8)` | `(unique, 0x100015af, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 343 | `0x3a2dc0` | **INT_RIGHT** | `(unique, 0x10001017, 8)` | `(unique, 0x100015b7, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 344 | `0x3a2dc0` | **INT_RIGHT** | `(unique, 0x1000101f, 8)` | `(unique, 0x100015bf, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 345 | `0x3a2dc0` | **CAST** | `(unique, 0x10001597, 8)` | `(unique, 0x10000458, 8)` | Type cast without changing bit representation |
| 346 | `0x3a2dc0` | **CAST** | `(unique, 0x1000159f, 8)` | `(unique, 0x10000458, 8)` | Type cast without changing bit representation |
| 347 | `0x3a2dc0` | **CAST** | `(unique, 0x100015a7, 8)` | `(unique, 0x10000458, 8)` | Type cast without changing bit representation |
| 348 | `0x3a2dc0` | **CAST** | `(unique, 0x100015af, 8)` | `(unique, 0x10000458, 8)` | Type cast without changing bit representation |
| 349 | `0x3a2dc0` | **CAST** | `(unique, 0x100015b7, 8)` | `(unique, 0x10000458, 8)` | Type cast without changing bit representation |
| 350 | `0x3a2dc0` | **CAST** | `(unique, 0x100015bf, 8)` | `(unique, 0x10000458, 8)` | Type cast without changing bit representation |
| 351 | `0x3a2dc4` | **INT_ZEXT** | `(register, 0x4804, 4)` | `(register, 0x5202, 2)` | Zero-extend integer to a larger bit-width |
| 352 | `0x3a2dc4` | **INT_ZEXT** | `(register, 0x4808, 4)` | `(register, 0x5204, 2)` | Zero-extend integer to a larger bit-width |
| 353 | `0x3a2dc4` | **INT_ZEXT** | `(register, 0x480c, 4)` | `(register, 0x5206, 2)` | Zero-extend integer to a larger bit-width |
| 354 | `0x3a2dc4` | **INT_AND** | `(register, 0x4820, 4)` | `(register, 0x5080, 4), (const, 0xffff, 4)` | Bitwise AND |
| 355 | `0x3a2dc4` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x5082, 2)` | Zero-extend integer to a larger bit-width |
| 356 | `0x3a2dc4` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x5084, 2)` | Zero-extend integer to a larger bit-width |
| 357 | `0x3a2dc4` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x5086, 2)` | Zero-extend integer to a larger bit-width |
| 358 | `0x3a2dc4` | **INT_SUB** | `(register, 0x5220, 4)` | `(register, 0x4800, 4), (register, 0x4820, 4)` | Integer subtraction |
| 359 | `0x3a2dc4` | **INT_SUB** | `(register, 0x5224, 4)` | `(register, 0x4804, 4), (register, 0x4824, 4)` | Integer subtraction |
| 360 | `0x3a2dc4` | **INT_SUB** | `(register, 0x5228, 4)` | `(register, 0x4808, 4), (register, 0x4828, 4)` | Integer subtraction |
| 361 | `0x3a2dc4` | **INT_SUB** | `(register, 0x522c, 4)` | `(register, 0x480c, 4), (register, 0x482c, 4)` | Integer subtraction |
| 362 | `0x3a2dc4` | **INT_ZEXT** | `(register, 0x4800, 4)` | `(register, 0x5200, 2)` | Zero-extend integer to a larger bit-width |
| 363 | `0x3a2dc4` | **INT_ZEXT** | `(register, 0x5082, 2)` | `(register, 0x4801, 1)` | Zero-extend integer to a larger bit-width |
| 364 | `0x3a2dc4` | **INT_ZEXT** | `(register, 0x5084, 2)` | `(register, 0x4802, 1)` | Zero-extend integer to a larger bit-width |
| 365 | `0x3a2dc4` | **INT_ZEXT** | `(register, 0x5086, 2)` | `(register, 0x4803, 1)` | Zero-extend integer to a larger bit-width |
| 366 | `0x3a2dc8` | **INT_AND** | `(register, 0x4820, 4)` | `(unique, 0x100004de, 4), (const, 0xffff, 4)` | Bitwise AND |
| 367 | `0x3a2dc8` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 368 | `0x3a2dc8` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x520e, 2)` | Zero-extend integer to a larger bit-width |
| 369 | `0x3a2dc8` | **INT_ZEXT** | `(register, 0x4860, 4)` | `(register, 0x4840, 2)` | Zero-extend integer to a larger bit-width |
| 370 | `0x3a2dc8` | **INT_ZEXT** | `(register, 0x4864, 4)` | `(register, 0x4842, 2)` | Zero-extend integer to a larger bit-width |
| 371 | `0x3a2dc8` | **INT_ZEXT** | `(register, 0x4868, 4)` | `(register, 0x4844, 2)` | Zero-extend integer to a larger bit-width |
| 372 | `0x3a2dc8` | **INT_ZEXT** | `(register, 0x486c, 4)` | `(register, 0x5007, 1)` | Zero-extend integer to a larger bit-width |
| 373 | `0x3a2dc8` | **INT_SUB** | `(register, 0x5240, 4)` | `(register, 0x4820, 4), (register, 0x4860, 4)` | Integer subtraction |
| 374 | `0x3a2dc8` | **INT_SUB** | `(register, 0x5244, 4)` | `(unique, 0x10000a2f, 4), (register, 0x4864, 4)` | Integer subtraction |
| 375 | `0x3a2dc8` | **INT_SUB** | `(register, 0x5248, 4)` | `(register, 0x4828, 4), (register, 0x4868, 4)` | Integer subtraction |
| 376 | `0x3a2dc8` | **INT_SUB** | `(register, 0x524c, 4)` | `(register, 0x482c, 4), (register, 0x486c, 4)` | Integer subtraction |
| 377 | `0x3a2dc8` | **INT_ZEXT** | `(unique, 0x10000a2f, 4)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 378 | `0x3a2dc8` | **INT_ZEXT** | `(register, 0x4840, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 379 | `0x3a2dc8` | **INT_ZEXT** | `(register, 0x4842, 2)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 380 | `0x3a2dc8` | **INT_ZEXT** | `(register, 0x4844, 2)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 381 | `0x3a2dc8` | **INT_ZEXT** | `(unique, 0x100004de, 4)` | `(unique, 0x10000716, 3)` | Zero-extend integer to a larger bit-width |
| 382 | `0x3a2dc8` | **PIECE** | `(unique, 0x10000716, 3)` | `(register, 0x4805, 1), (register, 0x5208, 2)` | Concatenate two values into a larger one |
| 383 | `0x3a2dcc` | **INT_ZEXT** | `(register, 0x4804, 4)` | `(register, 0x50e2, 2)` | Zero-extend integer to a larger bit-width |
| 384 | `0x3a2dcc` | **INT_ZEXT** | `(register, 0x4808, 4)` | `(register, 0x50e4, 2)` | Zero-extend integer to a larger bit-width |
| 385 | `0x3a2dcc` | **INT_ZEXT** | `(register, 0x480c, 4)` | `(register, 0x50e6, 2)` | Zero-extend integer to a larger bit-width |
| 386 | `0x3a2dcc` | **INT_AND** | `(register, 0x4820, 4)` | `(register, 0x5060, 4), (const, 0xffff, 4)` | Bitwise AND |
| 387 | `0x3a2dcc` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x5062, 2)` | Zero-extend integer to a larger bit-width |
| 388 | `0x3a2dcc` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x5064, 2)` | Zero-extend integer to a larger bit-width |
| 389 | `0x3a2dcc` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x5066, 2)` | Zero-extend integer to a larger bit-width |
| 390 | `0x3a2dcc` | **INT_SUB** | `(register, 0x5260, 4)` | `(register, 0x4800, 4), (register, 0x4820, 4)` | Integer subtraction |
| 391 | `0x3a2dcc` | **INT_SUB** | `(register, 0x5264, 4)` | `(register, 0x4804, 4), (register, 0x4824, 4)` | Integer subtraction |
| 392 | `0x3a2dcc` | **INT_SUB** | `(register, 0x5268, 4)` | `(register, 0x4808, 4), (register, 0x4828, 4)` | Integer subtraction |
| 393 | `0x3a2dcc` | **INT_SUB** | `(register, 0x526c, 4)` | `(register, 0x480c, 4), (register, 0x482c, 4)` | Integer subtraction |
| 394 | `0x3a2dcc` | **INT_AND** | `(register, 0x4800, 4)` | `(register, 0x50e0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 395 | `0x3a2dcc` | **INT_ZEXT** | `(register, 0x5062, 2)` | `(register, 0x5009, 1)` | Zero-extend integer to a larger bit-width |
| 396 | `0x3a2dcc` | **INT_ZEXT** | `(register, 0x5064, 2)` | `(register, 0x500a, 1)` | Zero-extend integer to a larger bit-width |
| 397 | `0x3a2dcc` | **INT_ZEXT** | `(register, 0x5066, 2)` | `(register, 0x500b, 1)` | Zero-extend integer to a larger bit-width |
| 398 | `0x3a2dcc` | **INT_ZEXT** | `(register, 0x50e2, 2)` | `(register, 0x5049, 1)` | Zero-extend integer to a larger bit-width |
| 399 | `0x3a2dcc` | **INT_ZEXT** | `(register, 0x50e4, 2)` | `(register, 0x504a, 1)` | Zero-extend integer to a larger bit-width |
| 400 | `0x3a2dcc` | **INT_ZEXT** | `(register, 0x50e6, 2)` | `(register, 0x504b, 1)` | Zero-extend integer to a larger bit-width |
| 401 | `0x3a2dd0` | **INT_ZEXT** | `(register, 0x4820, 4)` | `(register, 0x4800, 2)` | Zero-extend integer to a larger bit-width |
| 402 | `0x3a2dd0` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 403 | `0x3a2dd0` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 404 | `0x3a2dd0` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x504f, 1)` | Zero-extend integer to a larger bit-width |
| 405 | `0x3a2dd0` | **INT_ZEXT** | `(register, 0x4860, 4)` | `(register, 0x4840, 2)` | Zero-extend integer to a larger bit-width |
| 406 | `0x3a2dd0` | **INT_ZEXT** | `(register, 0x4864, 4)` | `(register, 0x4842, 2)` | Zero-extend integer to a larger bit-width |
| 407 | `0x3a2dd0` | **INT_ZEXT** | `(register, 0x4868, 4)` | `(register, 0x4844, 2)` | Zero-extend integer to a larger bit-width |
| 408 | `0x3a2dd0` | **INT_ZEXT** | `(register, 0x486c, 4)` | `(register, 0x500f, 1)` | Zero-extend integer to a larger bit-width |
| 409 | `0x3a2dd0` | **INT_SUB** | `(register, 0x5280, 4)` | `(register, 0x4820, 4), (register, 0x4860, 4)` | Integer subtraction |
| 410 | `0x3a2dd0` | **INT_SUB** | `(register, 0x5284, 4)` | `(register, 0x4824, 4), (register, 0x4864, 4)` | Integer subtraction |
| 411 | `0x3a2dd0` | **INT_SUB** | `(register, 0x5288, 4)` | `(register, 0x4828, 4), (register, 0x4868, 4)` | Integer subtraction |
| 412 | `0x3a2dd0` | **INT_SUB** | `(register, 0x528c, 4)` | `(register, 0x482c, 4), (register, 0x486c, 4)` | Integer subtraction |
| 413 | `0x3a2dd0` | **INT_ZEXT** | `(register, 0x4800, 2)` | `(register, 0x504c, 1)` | Zero-extend integer to a larger bit-width |
| 414 | `0x3a2dd0` | **INT_ZEXT** | `(register, 0x4802, 2)` | `(register, 0x504d, 1)` | Zero-extend integer to a larger bit-width |
| 415 | `0x3a2dd0` | **INT_ZEXT** | `(register, 0x4804, 2)` | `(register, 0x504e, 1)` | Zero-extend integer to a larger bit-width |
| 416 | `0x3a2dd0` | **INT_ZEXT** | `(register, 0x4840, 2)` | `(register, 0x500c, 1)` | Zero-extend integer to a larger bit-width |
| 417 | `0x3a2dd0` | **INT_ZEXT** | `(register, 0x4842, 2)` | `(register, 0x500d, 1)` | Zero-extend integer to a larger bit-width |
| 418 | `0x3a2dd0` | **INT_ZEXT** | `(register, 0x4844, 2)` | `(register, 0x500e, 1)` | Zero-extend integer to a larger bit-width |
| 419 | `0x3a2dd4` | **INT_ZEXT** | `(register, 0x4804, 4)` | `(register, 0x50c2, 2)` | Zero-extend integer to a larger bit-width |
| 420 | `0x3a2dd4` | **INT_ZEXT** | `(register, 0x4808, 4)` | `(register, 0x50c4, 2)` | Zero-extend integer to a larger bit-width |
| 421 | `0x3a2dd4` | **INT_ZEXT** | `(register, 0x480c, 4)` | `(register, 0x50c6, 2)` | Zero-extend integer to a larger bit-width |
| 422 | `0x3a2dd4` | **INT_AND** | `(register, 0x4820, 4)` | `(register, 0x5080, 4), (const, 0xffff, 4)` | Bitwise AND |
| 423 | `0x3a2dd4` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x5082, 2)` | Zero-extend integer to a larger bit-width |
| 424 | `0x3a2dd4` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x5084, 2)` | Zero-extend integer to a larger bit-width |
| 425 | `0x3a2dd4` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x5086, 2)` | Zero-extend integer to a larger bit-width |
| 426 | `0x3a2dd4` | **INT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x4800, 4), (register, 0x4820, 4)` | Integer subtraction |
| 427 | `0x3a2dd4` | **INT_SUB** | `(register, 0x52a4, 4)` | `(register, 0x4804, 4), (register, 0x4824, 4)` | Integer subtraction |
| 428 | `0x3a2dd4` | **INT_SUB** | `(register, 0x52a8, 4)` | `(register, 0x4808, 4), (register, 0x4828, 4)` | Integer subtraction |
| 429 | `0x3a2dd4` | **INT_SUB** | `(register, 0x52ac, 4)` | `(register, 0x480c, 4), (register, 0x482c, 4)` | Integer subtraction |
| 430 | `0x3a2dd4` | **INT_AND** | `(register, 0x4800, 4)` | `(register, 0x50c0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 431 | `0x3a2dd4` | **INT_ZEXT** | `(register, 0x50c2, 2)` | `(register, 0x4801, 1)` | Zero-extend integer to a larger bit-width |
| 432 | `0x3a2dd4` | **INT_ZEXT** | `(register, 0x50c4, 2)` | `(register, 0x4802, 1)` | Zero-extend integer to a larger bit-width |
| 433 | `0x3a2dd4` | **INT_ZEXT** | `(register, 0x50c6, 2)` | `(register, 0x4803, 1)` | Zero-extend integer to a larger bit-width |
| 434 | `0x3a2dd8` | **INT_ZEXT** | `(register, 0x4820, 4)` | `(register, 0x4800, 2)` | Zero-extend integer to a larger bit-width |
| 435 | `0x3a2dd8` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 436 | `0x3a2dd8` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 437 | `0x3a2dd8` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x5027, 1)` | Zero-extend integer to a larger bit-width |
| 438 | `0x3a2dd8` | **INT_ZEXT** | `(register, 0x4860, 4)` | `(register, 0x4840, 2)` | Zero-extend integer to a larger bit-width |
| 439 | `0x3a2dd8` | **INT_ZEXT** | `(register, 0x4864, 4)` | `(register, 0x4842, 2)` | Zero-extend integer to a larger bit-width |
| 440 | `0x3a2dd8` | **INT_ZEXT** | `(register, 0x4868, 4)` | `(register, 0x4844, 2)` | Zero-extend integer to a larger bit-width |
| 441 | `0x3a2dd8` | **INT_ZEXT** | `(register, 0x486c, 4)` | `(register, 0x5007, 1)` | Zero-extend integer to a larger bit-width |
| 442 | `0x3a2dd8` | **INT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x4820, 4), (register, 0x4860, 4)` | Integer subtraction |
| 443 | `0x3a2dd8` | **INT_SUB** | `(register, 0x52c4, 4)` | `(register, 0x4824, 4), (register, 0x4864, 4)` | Integer subtraction |
| 444 | `0x3a2dd8` | **INT_SUB** | `(register, 0x52c8, 4)` | `(register, 0x4828, 4), (register, 0x4868, 4)` | Integer subtraction |
| 445 | `0x3a2dd8` | **INT_SUB** | `(register, 0x52cc, 4)` | `(register, 0x482c, 4), (register, 0x486c, 4)` | Integer subtraction |
| 446 | `0x3a2dd8` | **INT_ZEXT** | `(register, 0x4800, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 447 | `0x3a2dd8` | **INT_ZEXT** | `(register, 0x4802, 2)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 448 | `0x3a2dd8` | **INT_ZEXT** | `(register, 0x4804, 2)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 449 | `0x3a2ddc` | **INT_AND** | `(register, 0x4800, 4)` | `(register, 0x50a0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 450 | `0x3a2ddc` | **INT_AND** | `(register, 0x4808, 4)` | `(register, 0x50a4, 4), (const, 0xffff, 4)` | Bitwise AND |
| 451 | `0x3a2ddc` | **INT_AND** | `(register, 0x4820, 4)` | `(register, 0x5060, 4), (const, 0xffff, 4)` | Bitwise AND |
| 452 | `0x3a2ddc` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x5062, 2)` | Zero-extend integer to a larger bit-width |
| 453 | `0x3a2ddc` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x5064, 2)` | Zero-extend integer to a larger bit-width |
| 454 | `0x3a2ddc` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x5066, 2)` | Zero-extend integer to a larger bit-width |
| 455 | `0x3a2ddc` | **INT_SUB** | `(register, 0x52e0, 4)` | `(register, 0x4800, 4), (register, 0x4820, 4)` | Integer subtraction |
| 456 | `0x3a2ddc` | **INT_SUB** | `(register, 0x52e4, 4)` | `(unique, 0x1000077b, 4), (register, 0x4824, 4)` | Integer subtraction |
| 457 | `0x3a2ddc` | **INT_SUB** | `(register, 0x52e8, 4)` | `(register, 0x4808, 4), (register, 0x4828, 4)` | Integer subtraction |
| 458 | `0x3a2ddc` | **INT_SUB** | `(register, 0x52ec, 4)` | `(unique, 0x1000077f, 4), (register, 0x482c, 4)` | Integer subtraction |
| 459 | `0x3a2ddc` | **INT_ZEXT** | `(unique, 0x1000077b, 4)` | `(register, 0x5029, 1)` | Zero-extend integer to a larger bit-width |
| 460 | `0x3a2ddc` | **INT_ZEXT** | `(unique, 0x1000077f, 4)` | `(register, 0x502b, 1)` | Zero-extend integer to a larger bit-width |
| 461 | `0x3a2de0` | **INT_AND** | `(register, 0x4820, 4)` | `(register, 0x50a8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 462 | `0x3a2de0` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 463 | `0x3a2de0` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 464 | `0x3a2de0` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x502f, 1)` | Zero-extend integer to a larger bit-width |
| 465 | `0x3a2de0` | **INT_ZEXT** | `(register, 0x4860, 4)` | `(register, 0x4840, 2)` | Zero-extend integer to a larger bit-width |
| 466 | `0x3a2de0` | **INT_ZEXT** | `(register, 0x4864, 4)` | `(register, 0x4842, 2)` | Zero-extend integer to a larger bit-width |
| 467 | `0x3a2de0` | **INT_ZEXT** | `(register, 0x4868, 4)` | `(register, 0x4844, 2)` | Zero-extend integer to a larger bit-width |
| 468 | `0x3a2de0` | **INT_ZEXT** | `(register, 0x486c, 4)` | `(register, 0x500f, 1)` | Zero-extend integer to a larger bit-width |
| 469 | `0x3a2de0` | **INT_SUB** | `(register, 0x5300, 4)` | `(register, 0x4820, 4), (register, 0x4860, 4)` | Integer subtraction |
| 470 | `0x3a2de0` | **INT_SUB** | `(register, 0x5304, 4)` | `(register, 0x4824, 4), (register, 0x4864, 4)` | Integer subtraction |
| 471 | `0x3a2de0` | **INT_SUB** | `(register, 0x5308, 4)` | `(register, 0x4828, 4), (register, 0x4868, 4)` | Integer subtraction |
| 472 | `0x3a2de0` | **INT_SUB** | `(register, 0x530c, 4)` | `(register, 0x482c, 4), (register, 0x486c, 4)` | Integer subtraction |
| 473 | `0x3a2de0` | **INT_ZEXT** | `(register, 0x4802, 2)` | `(register, 0x502d, 1)` | Zero-extend integer to a larger bit-width |
| 474 | `0x3a2de0` | **INT_ZEXT** | `(register, 0x4804, 2)` | `(register, 0x502e, 1)` | Zero-extend integer to a larger bit-width |
| 475 | `0x3a2de4` | **INT_ZEXT** | `(register, 0x4804, 4)` | `(register, 0x5202, 2)` | Zero-extend integer to a larger bit-width |
| 476 | `0x3a2de4` | **INT_ZEXT** | `(register, 0x4808, 4)` | `(register, 0x5204, 2)` | Zero-extend integer to a larger bit-width |
| 477 | `0x3a2de4` | **INT_ZEXT** | `(register, 0x480c, 4)` | `(register, 0x5206, 2)` | Zero-extend integer to a larger bit-width |
| 478 | `0x3a2de4` | **INT_AND** | `(register, 0x4820, 4)` | `(register, 0x5080, 4), (const, 0xffff, 4)` | Bitwise AND |
| 479 | `0x3a2de4` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x5082, 2)` | Zero-extend integer to a larger bit-width |
| 480 | `0x3a2de4` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x5084, 2)` | Zero-extend integer to a larger bit-width |
| 481 | `0x3a2de4` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x5086, 2)` | Zero-extend integer to a larger bit-width |
| 482 | `0x3a2de4` | **INT_SUB** | `(register, 0x4840, 4)` | `(register, 0x4800, 4), (register, 0x4820, 4)` | Integer subtraction |
| 483 | `0x3a2de4` | **INT_SUB** | `(register, 0x4844, 4)` | `(register, 0x4804, 4), (register, 0x4824, 4)` | Integer subtraction |
| 484 | `0x3a2de4` | **INT_SUB** | `(register, 0x4848, 4)` | `(register, 0x4808, 4), (register, 0x4828, 4)` | Integer subtraction |
| 485 | `0x3a2de4` | **INT_SUB** | `(register, 0x484c, 4)` | `(register, 0x480c, 4), (register, 0x482c, 4)` | Integer subtraction |
| 486 | `0x3a2de4` | **CALLOTHER** | `(register, 0x5320, 4)` | `(const, 0x0, 4), (register, 0x4840, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 487 | `0x3a2de4` | **CALLOTHER** | `(register, 0x5324, 4)` | `(const, 0x0, 4), (register, 0x4844, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 488 | `0x3a2de4` | **CALLOTHER** | `(register, 0x5328, 4)` | `(const, 0x0, 4), (register, 0x4848, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 489 | `0x3a2de4` | **CALLOTHER** | `(register, 0x532c, 4)` | `(const, 0x0, 4), (register, 0x484c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 490 | `0x3a2de4` | **INT_ZEXT** | `(register, 0x4800, 4)` | `(register, 0x5200, 2)` | Zero-extend integer to a larger bit-width |
| 491 | `0x3a2de8` | **INT_AND** | `(register, 0x4820, 4)` | `(unique, 0x100004f0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 492 | `0x3a2de8` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 493 | `0x3a2de8` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x520e, 2)` | Zero-extend integer to a larger bit-width |
| 494 | `0x3a2de8` | **INT_ZEXT** | `(register, 0x4860, 4)` | `(register, 0x4840, 2)` | Zero-extend integer to a larger bit-width |
| 495 | `0x3a2de8` | **INT_ZEXT** | `(register, 0x4864, 4)` | `(register, 0x4842, 2)` | Zero-extend integer to a larger bit-width |
| 496 | `0x3a2de8` | **INT_ZEXT** | `(register, 0x4868, 4)` | `(register, 0x4844, 2)` | Zero-extend integer to a larger bit-width |
| 497 | `0x3a2de8` | **INT_ZEXT** | `(register, 0x486c, 4)` | `(register, 0x5007, 1)` | Zero-extend integer to a larger bit-width |
| 498 | `0x3a2de8` | **INT_SUB** | `(register, 0x4880, 4)` | `(register, 0x4820, 4), (register, 0x4860, 4)` | Integer subtraction |
| 499 | `0x3a2de8` | **INT_SUB** | `(register, 0x4884, 4)` | `(unique, 0x10000a37, 4), (register, 0x4864, 4)` | Integer subtraction |
| 500 | `0x3a2de8` | **INT_SUB** | `(register, 0x4888, 4)` | `(register, 0x4828, 4), (register, 0x4868, 4)` | Integer subtraction |
| 501 | `0x3a2de8` | **INT_SUB** | `(register, 0x488c, 4)` | `(register, 0x482c, 4), (register, 0x486c, 4)` | Integer subtraction |
| 502 | `0x3a2de8` | **CALLOTHER** | `(unique, 0x10000502, 4)` | `(const, 0x0, 4), (register, 0x4880, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 503 | `0x3a2de8` | **CALLOTHER** | `(unique, 0x1000050a, 4)` | `(const, 0x0, 4), (register, 0x4884, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 504 | `0x3a2de8` | **CALLOTHER** | `(unique, 0x10000512, 4)` | `(const, 0x0, 4), (register, 0x4888, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 505 | `0x3a2de8` | **CALLOTHER** | `(unique, 0x1000051a, 4)` | `(const, 0x0, 4), (register, 0x488c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 506 | `0x3a2de8` | **INT_ZEXT** | `(unique, 0x10000a37, 4)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 507 | `0x3a2de8` | **INT_ZEXT** | `(unique, 0x100004f0, 4)` | `(unique, 0x100007cc, 3)` | Zero-extend integer to a larger bit-width |
| 508 | `0x3a2de8` | **SUBPIECE** | `(register, 0x5204, 2)` | `(unique, 0x1000050a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 509 | `0x3a2de8` | **SUBPIECE** | `(register, 0x5206, 2)` | `(unique, 0x10001027, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 510 | `0x3a2de8` | **SUBPIECE** | `(register, 0x5208, 2)` | `(unique, 0x10000512, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 511 | `0x3a2de8` | **SUBPIECE** | `(register, 0x520a, 2)` | `(unique, 0x1000102b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 512 | `0x3a2de8` | **SUBPIECE** | `(register, 0x520c, 2)` | `(unique, 0x1000051a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 513 | `0x3a2de8` | **SUBPIECE** | `(register, 0x520e, 2)` | `(unique, 0x1000102f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 514 | `0x3a2de8` | **PIECE** | `(unique, 0x100007cc, 3)` | `(register, 0x4805, 1), (register, 0x5208, 2)` | Concatenate two values into a larger one |
| 515 | `0x3a2de8` | **INT_RIGHT** | `(unique, 0x10001027, 4)` | `(unique, 0x100015c7, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 516 | `0x3a2de8` | **INT_RIGHT** | `(unique, 0x1000102b, 4)` | `(unique, 0x100015cb, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 517 | `0x3a2de8` | **INT_RIGHT** | `(unique, 0x1000102f, 4)` | `(unique, 0x100015cf, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 518 | `0x3a2de8` | **CAST** | `(unique, 0x100015c7, 4)` | `(unique, 0x1000050a, 4)` | Type cast without changing bit representation |
| 519 | `0x3a2de8` | **CAST** | `(unique, 0x100015cb, 4)` | `(unique, 0x10000512, 4)` | Type cast without changing bit representation |
| 520 | `0x3a2de8` | **CAST** | `(unique, 0x100015cf, 4)` | `(unique, 0x1000051a, 4)` | Type cast without changing bit representation |
| 521 | `0x3a2dec` | **INT_ZEXT** | `(register, 0x4804, 4)` | `(register, 0x50e2, 2)` | Zero-extend integer to a larger bit-width |
| 522 | `0x3a2dec` | **INT_ZEXT** | `(register, 0x4808, 4)` | `(register, 0x50e4, 2)` | Zero-extend integer to a larger bit-width |
| 523 | `0x3a2dec` | **INT_ZEXT** | `(register, 0x480c, 4)` | `(register, 0x50e6, 2)` | Zero-extend integer to a larger bit-width |
| 524 | `0x3a2dec` | **INT_AND** | `(register, 0x4820, 4)` | `(register, 0x5060, 4), (const, 0xffff, 4)` | Bitwise AND |
| 525 | `0x3a2dec` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x5062, 2)` | Zero-extend integer to a larger bit-width |
| 526 | `0x3a2dec` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x5064, 2)` | Zero-extend integer to a larger bit-width |
| 527 | `0x3a2dec` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x5066, 2)` | Zero-extend integer to a larger bit-width |
| 528 | `0x3a2dec` | **INT_SUB** | `(register, 0x4840, 4)` | `(register, 0x4800, 4), (register, 0x4820, 4)` | Integer subtraction |
| 529 | `0x3a2dec` | **INT_SUB** | `(register, 0x4844, 4)` | `(register, 0x4804, 4), (register, 0x4824, 4)` | Integer subtraction |
| 530 | `0x3a2dec` | **INT_SUB** | `(register, 0x4848, 4)` | `(register, 0x4808, 4), (register, 0x4828, 4)` | Integer subtraction |
| 531 | `0x3a2dec` | **INT_SUB** | `(register, 0x484c, 4)` | `(register, 0x480c, 4), (register, 0x482c, 4)` | Integer subtraction |
| 532 | `0x3a2dec` | **CALLOTHER** | `(register, 0x5340, 4)` | `(const, 0x0, 4), (register, 0x4840, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 533 | `0x3a2dec` | **CALLOTHER** | `(register, 0x5344, 4)` | `(const, 0x0, 4), (register, 0x4844, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 534 | `0x3a2dec` | **CALLOTHER** | `(register, 0x5348, 4)` | `(const, 0x0, 4), (register, 0x4848, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 535 | `0x3a2dec` | **CALLOTHER** | `(register, 0x534c, 4)` | `(const, 0x0, 4), (register, 0x484c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 536 | `0x3a2dec` | **INT_AND** | `(register, 0x4800, 4)` | `(register, 0x50e0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 537 | `0x3a2df0` | **INT_ZEXT** | `(register, 0x4804, 4)` | `(register, 0x50c2, 2)` | Zero-extend integer to a larger bit-width |
| 538 | `0x3a2df0` | **INT_ZEXT** | `(register, 0x4808, 4)` | `(register, 0x50c4, 2)` | Zero-extend integer to a larger bit-width |
| 539 | `0x3a2df0` | **INT_ZEXT** | `(register, 0x480c, 4)` | `(register, 0x50c6, 2)` | Zero-extend integer to a larger bit-width |
| 540 | `0x3a2df0` | **INT_AND** | `(register, 0x4820, 4)` | `(register, 0x5080, 4), (const, 0xffff, 4)` | Bitwise AND |
| 541 | `0x3a2df0` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x5082, 2)` | Zero-extend integer to a larger bit-width |
| 542 | `0x3a2df0` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x5084, 2)` | Zero-extend integer to a larger bit-width |
| 543 | `0x3a2df0` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x5086, 2)` | Zero-extend integer to a larger bit-width |
| 544 | `0x3a2df0` | **INT_SUB** | `(register, 0x4840, 4)` | `(register, 0x4800, 4), (register, 0x4820, 4)` | Integer subtraction |
| 545 | `0x3a2df0` | **INT_SUB** | `(register, 0x4844, 4)` | `(register, 0x4804, 4), (register, 0x4824, 4)` | Integer subtraction |
| 546 | `0x3a2df0` | **INT_SUB** | `(register, 0x4848, 4)` | `(register, 0x4808, 4), (register, 0x4828, 4)` | Integer subtraction |
| 547 | `0x3a2df0` | **INT_SUB** | `(register, 0x484c, 4)` | `(register, 0x480c, 4), (register, 0x482c, 4)` | Integer subtraction |
| 548 | `0x3a2df0` | **CALLOTHER** | `(register, 0x5360, 4)` | `(const, 0x0, 4), (register, 0x4840, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 549 | `0x3a2df0` | **CALLOTHER** | `(register, 0x5364, 4)` | `(const, 0x0, 4), (register, 0x4844, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 550 | `0x3a2df0` | **CALLOTHER** | `(register, 0x5368, 4)` | `(const, 0x0, 4), (register, 0x4848, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 551 | `0x3a2df0` | **CALLOTHER** | `(register, 0x536c, 4)` | `(const, 0x0, 4), (register, 0x484c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 552 | `0x3a2df0` | **INT_AND** | `(register, 0x4800, 4)` | `(register, 0x50c0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 553 | `0x3a2df4` | **INT_ZEXT** | `(register, 0x4820, 4)` | `(register, 0x4800, 2)` | Zero-extend integer to a larger bit-width |
| 554 | `0x3a2df4` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 555 | `0x3a2df4` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 556 | `0x3a2df4` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x5027, 1)` | Zero-extend integer to a larger bit-width |
| 557 | `0x3a2df4` | **INT_ZEXT** | `(register, 0x4860, 4)` | `(register, 0x4840, 2)` | Zero-extend integer to a larger bit-width |
| 558 | `0x3a2df4` | **INT_ZEXT** | `(register, 0x4864, 4)` | `(register, 0x4842, 2)` | Zero-extend integer to a larger bit-width |
| 559 | `0x3a2df4` | **INT_ZEXT** | `(register, 0x4868, 4)` | `(register, 0x4844, 2)` | Zero-extend integer to a larger bit-width |
| 560 | `0x3a2df4` | **INT_ZEXT** | `(register, 0x486c, 4)` | `(register, 0x5007, 1)` | Zero-extend integer to a larger bit-width |
| 561 | `0x3a2df4` | **INT_SUB** | `(register, 0x4880, 4)` | `(register, 0x4820, 4), (register, 0x4860, 4)` | Integer subtraction |
| 562 | `0x3a2df4` | **INT_SUB** | `(register, 0x4884, 4)` | `(register, 0x4824, 4), (register, 0x4864, 4)` | Integer subtraction |
| 563 | `0x3a2df4` | **INT_SUB** | `(register, 0x4888, 4)` | `(register, 0x4828, 4), (register, 0x4868, 4)` | Integer subtraction |
| 564 | `0x3a2df4` | **INT_SUB** | `(register, 0x488c, 4)` | `(register, 0x482c, 4), (register, 0x486c, 4)` | Integer subtraction |
| 565 | `0x3a2df4` | **CALLOTHER** | `(register, 0x5080, 4)` | `(const, 0x0, 4), (register, 0x4880, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 566 | `0x3a2df4` | **CALLOTHER** | `(register, 0x5084, 4)` | `(const, 0x0, 4), (register, 0x4884, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 567 | `0x3a2df4` | **CALLOTHER** | `(register, 0x5088, 4)` | `(const, 0x0, 4), (register, 0x4888, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 568 | `0x3a2df4` | **CALLOTHER** | `(register, 0x508c, 4)` | `(const, 0x0, 4), (register, 0x488c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 569 | `0x3a2df4` | **PIECE** | `(register, 0x5080, 8)` | `(register, 0x5084, 4), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 570 | `0x3a2df4` | **PIECE** | `(register, 0x5080, 12)` | `(register, 0x5088, 4), (register, 0x5080, 8)` | Concatenate two values into a larger one |
| 571 | `0x3a2df4` | **PIECE** | `(register, 0x5080, 16)` | `(register, 0x508c, 4), (register, 0x5080, 12)` | Concatenate two values into a larger one |
| 572 | `0x3a2df8` | **INT_AND** | `(register, 0x4800, 4)` | `(register, 0x50a0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 573 | `0x3a2df8` | **INT_AND** | `(register, 0x4808, 4)` | `(register, 0x50a4, 4), (const, 0xffff, 4)` | Bitwise AND |
| 574 | `0x3a2df8` | **INT_AND** | `(register, 0x4820, 4)` | `(register, 0x5060, 4), (const, 0xffff, 4)` | Bitwise AND |
| 575 | `0x3a2df8` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x5062, 2)` | Zero-extend integer to a larger bit-width |
| 576 | `0x3a2df8` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x5064, 2)` | Zero-extend integer to a larger bit-width |
| 577 | `0x3a2df8` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x5066, 2)` | Zero-extend integer to a larger bit-width |
| 578 | `0x3a2df8` | **INT_SUB** | `(register, 0x4840, 4)` | `(register, 0x4800, 4), (register, 0x4820, 4)` | Integer subtraction |
| 579 | `0x3a2df8` | **INT_SUB** | `(register, 0x4844, 4)` | `(unique, 0x1000084f, 4), (register, 0x4824, 4)` | Integer subtraction |
| 580 | `0x3a2df8` | **INT_SUB** | `(register, 0x4848, 4)` | `(register, 0x4808, 4), (register, 0x4828, 4)` | Integer subtraction |
| 581 | `0x3a2df8` | **INT_SUB** | `(register, 0x484c, 4)` | `(unique, 0x10000853, 4), (register, 0x482c, 4)` | Integer subtraction |
| 582 | `0x3a2df8` | **CALLOTHER** | `(register, 0x50c0, 4)` | `(const, 0x0, 4), (register, 0x4840, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 583 | `0x3a2df8` | **CALLOTHER** | `(register, 0x50c4, 4)` | `(const, 0x0, 4), (register, 0x4844, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 584 | `0x3a2df8` | **CALLOTHER** | `(register, 0x50c8, 4)` | `(const, 0x0, 4), (register, 0x4848, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 585 | `0x3a2df8` | **CALLOTHER** | `(register, 0x50cc, 4)` | `(const, 0x0, 4), (register, 0x484c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 586 | `0x3a2df8` | **INT_ZEXT** | `(unique, 0x1000084f, 4)` | `(register, 0x5029, 1)` | Zero-extend integer to a larger bit-width |
| 587 | `0x3a2df8` | **INT_ZEXT** | `(unique, 0x10000853, 4)` | `(register, 0x502b, 1)` | Zero-extend integer to a larger bit-width |
| 588 | `0x3a2df8` | **PIECE** | `(register, 0x50c0, 8)` | `(register, 0x50c4, 4), (register, 0x50c0, 4)` | Concatenate two values into a larger one |
| 589 | `0x3a2df8` | **PIECE** | `(register, 0x50c0, 12)` | `(register, 0x50c8, 4), (register, 0x50c0, 8)` | Concatenate two values into a larger one |
| 590 | `0x3a2df8` | **PIECE** | `(register, 0x50c0, 16)` | `(register, 0x50cc, 4), (register, 0x50c0, 12)` | Concatenate two values into a larger one |
| 591 | `0x3a2dfc` | **INT_ZEXT** | `(register, 0x4820, 4)` | `(register, 0x4800, 2)` | Zero-extend integer to a larger bit-width |
| 592 | `0x3a2dfc` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 593 | `0x3a2dfc` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 594 | `0x3a2dfc` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x504f, 1)` | Zero-extend integer to a larger bit-width |
| 595 | `0x3a2dfc` | **INT_ZEXT** | `(register, 0x4860, 4)` | `(register, 0x4840, 2)` | Zero-extend integer to a larger bit-width |
| 596 | `0x3a2dfc` | **INT_ZEXT** | `(register, 0x4864, 4)` | `(register, 0x4842, 2)` | Zero-extend integer to a larger bit-width |
| 597 | `0x3a2dfc` | **INT_ZEXT** | `(register, 0x4868, 4)` | `(register, 0x4844, 2)` | Zero-extend integer to a larger bit-width |
| 598 | `0x3a2dfc` | **INT_ZEXT** | `(register, 0x486c, 4)` | `(register, 0x500f, 1)` | Zero-extend integer to a larger bit-width |
| 599 | `0x3a2dfc` | **INT_SUB** | `(register, 0x4880, 4)` | `(register, 0x4820, 4), (register, 0x4860, 4)` | Integer subtraction |
| 600 | `0x3a2dfc` | **INT_SUB** | `(register, 0x4884, 4)` | `(register, 0x4824, 4), (register, 0x4864, 4)` | Integer subtraction |
| 601 | `0x3a2dfc` | **INT_SUB** | `(register, 0x4888, 4)` | `(register, 0x4828, 4), (register, 0x4868, 4)` | Integer subtraction |
| 602 | `0x3a2dfc` | **INT_SUB** | `(register, 0x488c, 4)` | `(register, 0x482c, 4), (register, 0x486c, 4)` | Integer subtraction |
| 603 | `0x3a2dfc` | **CALLOTHER** | `(register, 0x50e0, 4)` | `(const, 0x0, 4), (register, 0x4880, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 604 | `0x3a2dfc` | **CALLOTHER** | `(register, 0x50e4, 4)` | `(const, 0x0, 4), (register, 0x4884, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 605 | `0x3a2dfc` | **CALLOTHER** | `(register, 0x50e8, 4)` | `(const, 0x0, 4), (register, 0x4888, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 606 | `0x3a2dfc` | **CALLOTHER** | `(register, 0x50ec, 4)` | `(const, 0x0, 4), (register, 0x488c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 607 | `0x3a2dfc` | **PIECE** | `(register, 0x50e0, 8)` | `(register, 0x50e4, 4), (register, 0x50e0, 4)` | Concatenate two values into a larger one |
| 608 | `0x3a2dfc` | **PIECE** | `(register, 0x50e0, 12)` | `(register, 0x50e8, 4), (register, 0x50e0, 8)` | Concatenate two values into a larger one |
| 609 | `0x3a2dfc` | **PIECE** | `(register, 0x50e0, 16)` | `(register, 0x50ec, 4), (register, 0x50e0, 12)` | Concatenate two values into a larger one |
| 610 | `0x3a2e00` | **INT_AND** | `(register, 0x4820, 4)` | `(register, 0x50a8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 611 | `0x3a2e00` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 612 | `0x3a2e00` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 613 | `0x3a2e00` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x502f, 1)` | Zero-extend integer to a larger bit-width |
| 614 | `0x3a2e00` | **INT_ZEXT** | `(register, 0x4860, 4)` | `(register, 0x4840, 2)` | Zero-extend integer to a larger bit-width |
| 615 | `0x3a2e00` | **INT_ZEXT** | `(register, 0x4864, 4)` | `(register, 0x4842, 2)` | Zero-extend integer to a larger bit-width |
| 616 | `0x3a2e00` | **INT_ZEXT** | `(register, 0x4868, 4)` | `(register, 0x4844, 2)` | Zero-extend integer to a larger bit-width |
| 617 | `0x3a2e00` | **INT_ZEXT** | `(register, 0x486c, 4)` | `(register, 0x500f, 1)` | Zero-extend integer to a larger bit-width |
| 618 | `0x3a2e00` | **INT_SUB** | `(register, 0x4880, 4)` | `(register, 0x4820, 4), (register, 0x4860, 4)` | Integer subtraction |
| 619 | `0x3a2e00` | **INT_SUB** | `(register, 0x4884, 4)` | `(register, 0x4824, 4), (register, 0x4864, 4)` | Integer subtraction |
| 620 | `0x3a2e00` | **INT_SUB** | `(register, 0x4888, 4)` | `(register, 0x4828, 4), (register, 0x4868, 4)` | Integer subtraction |
| 621 | `0x3a2e00` | **INT_SUB** | `(register, 0x488c, 4)` | `(register, 0x482c, 4), (register, 0x486c, 4)` | Integer subtraction |
| 622 | `0x3a2e00` | **CALLOTHER** | `(register, 0x5060, 4)` | `(const, 0x0, 4), (register, 0x4880, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 623 | `0x3a2e00` | **CALLOTHER** | `(register, 0x5064, 4)` | `(const, 0x0, 4), (register, 0x4884, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 624 | `0x3a2e00` | **CALLOTHER** | `(register, 0x5068, 4)` | `(const, 0x0, 4), (register, 0x4888, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 625 | `0x3a2e00` | **CALLOTHER** | `(register, 0x506c, 4)` | `(const, 0x0, 4), (register, 0x488c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 626 | `0x3a2e00` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 627 | `0x3a2e00` | **PIECE** | `(register, 0x5060, 12)` | `(register, 0x5068, 4), (register, 0x5060, 8)` | Concatenate two values into a larger one |
| 628 | `0x3a2e00` | **PIECE** | `(register, 0x5060, 16)` | `(register, 0x506c, 4), (register, 0x5060, 12)` | Concatenate two values into a larger one |
| 629 | `0x3a2e04` | **INT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5280, 4), (register, 0x5300, 4)` | Integer addition |
| 630 | `0x3a2e04` | **INT_ADD** | `(register, 0x50a4, 4)` | `(register, 0x5284, 4), (register, 0x5304, 4)` | Integer addition |
| 631 | `0x3a2e04` | **INT_ADD** | `(register, 0x50a8, 4)` | `(register, 0x5288, 4), (register, 0x5308, 4)` | Integer addition |
| 632 | `0x3a2e04` | **INT_ADD** | `(register, 0x50ac, 4)` | `(register, 0x528c, 4), (register, 0x530c, 4)` | Integer addition |
| 633 | `0x3a2e08` | **INT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x52e0, 4)` | Integer addition |
| 634 | `0x3a2e08` | **INT_ADD** | `(register, 0x5264, 4)` | `(register, 0x5264, 4), (register, 0x52e4, 4)` | Integer addition |
| 635 | `0x3a2e08` | **INT_ADD** | `(register, 0x5268, 4)` | `(register, 0x5268, 4), (register, 0x52e8, 4)` | Integer addition |
| 636 | `0x3a2e08` | **INT_ADD** | `(register, 0x526c, 4)` | `(register, 0x526c, 4), (register, 0x52ec, 4)` | Integer addition |
| 637 | `0x3a2e0c` | **INT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x52c0, 4)` | Integer addition |
| 638 | `0x3a2e0c` | **INT_ADD** | `(register, 0x5244, 4)` | `(register, 0x5244, 4), (register, 0x52c4, 4)` | Integer addition |
| 639 | `0x3a2e0c` | **INT_ADD** | `(register, 0x5248, 4)` | `(register, 0x5248, 4), (register, 0x52c8, 4)` | Integer addition |
| 640 | `0x3a2e0c` | **INT_ADD** | `(register, 0x524c, 4)` | `(register, 0x524c, 4), (register, 0x52cc, 4)` | Integer addition |
| 641 | `0x3a2e10` | **INT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x52a0, 4)` | Integer addition |
| 642 | `0x3a2e10` | **INT_ADD** | `(register, 0x5224, 4)` | `(register, 0x5224, 4), (register, 0x52a4, 4)` | Integer addition |
| 643 | `0x3a2e10` | **INT_ADD** | `(register, 0x5228, 4)` | `(register, 0x5228, 4), (register, 0x52a8, 4)` | Integer addition |
| 644 | `0x3a2e10` | **INT_ADD** | `(register, 0x522c, 4)` | `(register, 0x522c, 4), (register, 0x52ac, 4)` | Integer addition |
| 645 | `0x3a2e14` | **INT_SLESS** | `(unique, 0xe3200, 1)` | `(register, 0x50c0, 4), (register, 0x5340, 4)` | Signed integer less-than (<) |
| 646 | `0x3a2e14` | **INT_2COMP** | `(register, 0x5240, 1)` | `(unique, 0xe3200, 1)` | Two's complement negation (unary minus) |
| 647 | `0x3a2e14` | **INT_SLESS** | `(unique, 0xe3500, 1)` | `(register, 0x50c4, 4), (register, 0x5344, 4)` | Signed integer less-than (<) |
| 648 | `0x3a2e14` | **INT_2COMP** | `(register, 0x5242, 1)` | `(unique, 0xe3500, 1)` | Two's complement negation (unary minus) |
| 649 | `0x3a2e14` | **INT_SLESS** | `(unique, 0xe3800, 1)` | `(register, 0x50c8, 4), (register, 0x5348, 4)` | Signed integer less-than (<) |
| 650 | `0x3a2e14` | **INT_2COMP** | `(register, 0x5244, 1)` | `(unique, 0xe3800, 1)` | Two's complement negation (unary minus) |
| 651 | `0x3a2e14` | **INT_SLESS** | `(unique, 0xe3b00, 1)` | `(register, 0x50cc, 4), (register, 0x534c, 4)` | Signed integer less-than (<) |
| 652 | `0x3a2e14` | **INT_2COMP** | `(register, 0x5246, 1)` | `(unique, 0xe3b00, 1)` | Two's complement negation (unary minus) |
| 653 | `0x3a2e18` | **INT_SLESS** | `(unique, 0xe3200, 1)` | `(register, 0x5360, 4), (register, 0x5320, 4)` | Signed integer less-than (<) |
| 654 | `0x3a2e18` | **INT_2COMP** | `(register, 0x5260, 1)` | `(unique, 0xe3200, 1)` | Two's complement negation (unary minus) |
| 655 | `0x3a2e18` | **INT_SLESS** | `(unique, 0xe3500, 1)` | `(register, 0x5364, 4), (register, 0x5324, 4)` | Signed integer less-than (<) |
| 656 | `0x3a2e18` | **INT_2COMP** | `(register, 0x5262, 1)` | `(unique, 0xe3500, 1)` | Two's complement negation (unary minus) |
| 657 | `0x3a2e18` | **INT_SLESS** | `(unique, 0xe3800, 1)` | `(register, 0x5368, 4), (register, 0x5328, 4)` | Signed integer less-than (<) |
| 658 | `0x3a2e18` | **INT_2COMP** | `(register, 0x5264, 1)` | `(unique, 0xe3800, 1)` | Two's complement negation (unary minus) |
| 659 | `0x3a2e18` | **INT_SLESS** | `(unique, 0xe3b00, 1)` | `(register, 0x536c, 4), (register, 0x532c, 4)` | Signed integer less-than (<) |
| 660 | `0x3a2e18` | **INT_2COMP** | `(register, 0x5266, 1)` | `(unique, 0xe3b00, 1)` | Two's complement negation (unary minus) |
| 661 | `0x3a2e1c` | **INT_SLESS** | `(unique, 0xe3200, 1)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Signed integer less-than (<) |
| 662 | `0x3a2e1c` | **INT_2COMP** | `(register, 0x5248, 1)` | `(unique, 0xe3200, 1)` | Two's complement negation (unary minus) |
| 663 | `0x3a2e1c` | **INT_SLESS** | `(unique, 0xe3500, 1)` | `(register, 0x5064, 4), (register, 0x50e4, 4)` | Signed integer less-than (<) |
| 664 | `0x3a2e1c` | **INT_2COMP** | `(register, 0x524a, 1)` | `(unique, 0xe3500, 1)` | Two's complement negation (unary minus) |
| 665 | `0x3a2e1c` | **INT_SLESS** | `(unique, 0xe3800, 1)` | `(register, 0x5068, 4), (register, 0x50e8, 4)` | Signed integer less-than (<) |
| 666 | `0x3a2e1c` | **INT_2COMP** | `(register, 0x524c, 1)` | `(unique, 0xe3800, 1)` | Two's complement negation (unary minus) |
| 667 | `0x3a2e1c` | **INT_SLESS** | `(unique, 0xe3b00, 1)` | `(register, 0x506c, 4), (register, 0x50ec, 4)` | Signed integer less-than (<) |
| 668 | `0x3a2e1c` | **INT_2COMP** | `(register, 0x524e, 1)` | `(unique, 0xe3b00, 1)` | Two's complement negation (unary minus) |
| 669 | `0x3a2e20` | **INT_SLESS** | `(unique, 0xe3200, 1)` | `(register, 0x5080, 4), (unique, 0x10000502, 4)` | Signed integer less-than (<) |
| 670 | `0x3a2e20` | **INT_2COMP** | `(register, 0x5268, 1)` | `(unique, 0xe3200, 1)` | Two's complement negation (unary minus) |
| 671 | `0x3a2e20` | **INT_SLESS** | `(unique, 0xe3500, 1)` | `(register, 0x5084, 4), (unique, 0x1000050a, 4)` | Signed integer less-than (<) |
| 672 | `0x3a2e20` | **INT_2COMP** | `(register, 0x526a, 1)` | `(unique, 0xe3500, 1)` | Two's complement negation (unary minus) |
| 673 | `0x3a2e20` | **INT_SLESS** | `(unique, 0xe3800, 1)` | `(register, 0x5088, 4), (unique, 0x10000512, 4)` | Signed integer less-than (<) |
| 674 | `0x3a2e20` | **INT_2COMP** | `(register, 0x526c, 1)` | `(unique, 0xe3800, 1)` | Two's complement negation (unary minus) |
| 675 | `0x3a2e20` | **INT_SLESS** | `(unique, 0xe3b00, 1)` | `(register, 0x508c, 4), (unique, 0x1000051a, 4)` | Signed integer less-than (<) |
| 676 | `0x3a2e20` | **INT_2COMP** | `(register, 0x526e, 1)` | `(unique, 0xe3b00, 1)` | Two's complement negation (unary minus) |
| 677 | `0x3a2e24` | **CALLOTHER** | `(register, 0x5300, 16)` | `(const, 0xe7, 4), (unique, 0x1000056a, 16), (unique, 0x10000522, 16),...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 678 | `0x3a2e24` | **PIECE** | `(unique, 0x10000522, 8)` | `(unique, 0x10000526, 4), (unique, 0x10000522, 4)` | Concatenate two values into a larger one |
| 679 | `0x3a2e24` | **PIECE** | `(unique, 0x10000522, 12)` | `(unique, 0x1000052a, 4), (unique, 0x10000522, 8)` | Concatenate two values into a larger one |
| 680 | `0x3a2e24` | **PIECE** | `(unique, 0x10000522, 16)` | `(unique, 0x1000052e, 4), (unique, 0x10000522, 12)` | Concatenate two values into a larger one |
| 681 | `0x3a2e24` | **PIECE** | `(unique, 0x1000056a, 8)` | `(unique, 0x1000056e, 4), (unique, 0x1000056a, 4)` | Concatenate two values into a larger one |
| 682 | `0x3a2e24` | **PIECE** | `(unique, 0x1000056a, 12)` | `(unique, 0x10000572, 4), (unique, 0x1000056a, 8)` | Concatenate two values into a larger one |
| 683 | `0x3a2e24` | **PIECE** | `(unique, 0x1000056a, 16)` | `(unique, 0x10000576, 4), (unique, 0x1000056a, 12)` | Concatenate two values into a larger one |
| 684 | `0x3a2e24` | **COPY** | `(unique, 0x1000052e, 4)` | `(register, 0x532c, 4)` | Direct copy/assignment of a value |
| 685 | `0x3a2e24` | **COPY** | `(unique, 0x1000052a, 4)` | `(register, 0x5328, 4)` | Direct copy/assignment of a value |
| 686 | `0x3a2e24` | **COPY** | `(unique, 0x10000526, 4)` | `(register, 0x5324, 4)` | Direct copy/assignment of a value |
| 687 | `0x3a2e24` | **COPY** | `(unique, 0x10000522, 4)` | `(register, 0x5320, 4)` | Direct copy/assignment of a value |
| 688 | `0x3a2e24` | **COPY** | `(unique, 0x10000576, 4)` | `(register, 0x536c, 4)` | Direct copy/assignment of a value |
| 689 | `0x3a2e24` | **COPY** | `(unique, 0x10000572, 4)` | `(register, 0x5368, 4)` | Direct copy/assignment of a value |
| 690 | `0x3a2e24` | **COPY** | `(unique, 0x1000056e, 4)` | `(register, 0x5364, 4)` | Direct copy/assignment of a value |
| 691 | `0x3a2e24` | **COPY** | `(unique, 0x1000056a, 4)` | `(register, 0x5360, 4)` | Direct copy/assignment of a value |
| 692 | `0x3a2e28` | **CALLOTHER** | `(register, 0x5080, 16)` | `(const, 0xe7, 4), (register, 0x5080, 16), (unique, 0x10000480, 16), (...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 693 | `0x3a2e28` | **PIECE** | `(unique, 0x10000480, 6)` | `(unique, 0x10000484, 2), (unique, 0x10000480, 4)` | Concatenate two values into a larger one |
| 694 | `0x3a2e28` | **PIECE** | `(unique, 0x10000480, 8)` | `(unique, 0x10000486, 2), (unique, 0x10000480, 6)` | Concatenate two values into a larger one |
| 695 | `0x3a2e28` | **PIECE** | `(unique, 0x10000480, 10)` | `(unique, 0x10000488, 2), (unique, 0x10000480, 8)` | Concatenate two values into a larger one |
| 696 | `0x3a2e28` | **PIECE** | `(unique, 0x10000480, 12)` | `(unique, 0x1000048a, 2), (unique, 0x10000480, 10)` | Concatenate two values into a larger one |
| 697 | `0x3a2e28` | **PIECE** | `(unique, 0x10000480, 14)` | `(unique, 0x1000048c, 2), (unique, 0x10000480, 12)` | Concatenate two values into a larger one |
| 698 | `0x3a2e28` | **PIECE** | `(unique, 0x10000480, 16)` | `(unique, 0x1000048e, 2), (unique, 0x10000480, 14)` | Concatenate two values into a larger one |
| 699 | `0x3a2e28` | **COPY** | `(unique, 0x1000048e, 2)` | `(register, 0x520e, 2)` | Direct copy/assignment of a value |
| 700 | `0x3a2e28` | **COPY** | `(unique, 0x1000048c, 2)` | `(register, 0x520c, 2)` | Direct copy/assignment of a value |
| 701 | `0x3a2e28` | **COPY** | `(unique, 0x1000048a, 2)` | `(register, 0x520a, 2)` | Direct copy/assignment of a value |
| 702 | `0x3a2e28` | **COPY** | `(unique, 0x10000488, 2)` | `(register, 0x5208, 2)` | Direct copy/assignment of a value |
| 703 | `0x3a2e28` | **COPY** | `(unique, 0x10000486, 2)` | `(register, 0x5206, 2)` | Direct copy/assignment of a value |
| 704 | `0x3a2e28` | **COPY** | `(unique, 0x10000484, 2)` | `(register, 0x5204, 2)` | Direct copy/assignment of a value |
| 705 | `0x3a2e28` | **COPY** | `(unique, 0x10000480, 4)` | `(unique, 0x10000502, 4)` | Direct copy/assignment of a value |
| 706 | `0x3a2e2c` | **CALLOTHER** | `(register, 0x50c0, 16)` | `(const, 0xe7, 4), (register, 0x50c0, 16), (unique, 0x10000546, 16), (...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 707 | `0x3a2e2c` | **PIECE** | `(unique, 0x10000546, 8)` | `(unique, 0x1000054a, 4), (unique, 0x10000546, 4)` | Concatenate two values into a larger one |
| 708 | `0x3a2e2c` | **PIECE** | `(unique, 0x10000546, 12)` | `(unique, 0x1000054e, 4), (unique, 0x10000546, 8)` | Concatenate two values into a larger one |
| 709 | `0x3a2e2c` | **PIECE** | `(unique, 0x10000546, 16)` | `(unique, 0x10000552, 4), (unique, 0x10000546, 12)` | Concatenate two values into a larger one |
| 710 | `0x3a2e2c` | **COPY** | `(unique, 0x10000552, 4)` | `(register, 0x534c, 4)` | Direct copy/assignment of a value |
| 711 | `0x3a2e2c` | **COPY** | `(unique, 0x1000054e, 4)` | `(register, 0x5348, 4)` | Direct copy/assignment of a value |
| 712 | `0x3a2e2c` | **COPY** | `(unique, 0x1000054a, 4)` | `(register, 0x5344, 4)` | Direct copy/assignment of a value |
| 713 | `0x3a2e2c` | **COPY** | `(unique, 0x10000546, 4)` | `(register, 0x5340, 4)` | Direct copy/assignment of a value |
| 714 | `0x3a2e30` | **CALLOTHER** | `(register, 0x5060, 16)` | `(const, 0xe7, 4), (register, 0x5060, 16), (register, 0x50e0, 16), (co...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 715 | `0x3a2e34` | **CALLOTHER** | `(register, 0x50e0, 4)` | `(const, 0x0, 4), (register, 0x5220, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 716 | `0x3a2e34` | **CALLOTHER** | `(register, 0x50e4, 4)` | `(const, 0x0, 4), (register, 0x5224, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 717 | `0x3a2e34` | **CALLOTHER** | `(register, 0x50e8, 4)` | `(const, 0x0, 4), (register, 0x5228, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 718 | `0x3a2e34` | **CALLOTHER** | `(register, 0x50ec, 4)` | `(const, 0x0, 4), (register, 0x522c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 719 | `0x3a2e38` | **CALLOTHER** | `(unique, 0x10000506, 4)` | `(const, 0x0, 4), (register, 0x5240, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 720 | `0x3a2e38` | **CALLOTHER** | `(unique, 0x1000050e, 4)` | `(const, 0x0, 4), (register, 0x5244, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 721 | `0x3a2e38` | **CALLOTHER** | `(unique, 0x10000516, 4)` | `(const, 0x0, 4), (register, 0x5248, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 722 | `0x3a2e38` | **CALLOTHER** | `(unique, 0x1000051e, 4)` | `(const, 0x0, 4), (register, 0x524c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 723 | `0x3a2e3c` | **CALLOTHER** | `(register, 0x5220, 4)` | `(const, 0x0, 4), (register, 0x5260, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 724 | `0x3a2e3c` | **CALLOTHER** | `(register, 0x5224, 4)` | `(const, 0x0, 4), (register, 0x5264, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 725 | `0x3a2e3c` | **CALLOTHER** | `(register, 0x5228, 4)` | `(const, 0x0, 4), (register, 0x5268, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 726 | `0x3a2e3c` | **CALLOTHER** | `(register, 0x522c, 4)` | `(const, 0x0, 4), (register, 0x526c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 727 | `0x3a2e40` | **CALLOTHER** | `(register, 0x50a0, 4)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 728 | `0x3a2e40` | **CALLOTHER** | `(register, 0x50a4, 4)` | `(const, 0x0, 4), (register, 0x50a4, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 729 | `0x3a2e40` | **CALLOTHER** | `(register, 0x50a8, 4)` | `(const, 0x0, 4), (register, 0x50a8, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 730 | `0x3a2e40` | **CALLOTHER** | `(register, 0x50ac, 4)` | `(const, 0x0, 4), (register, 0x50ac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 731 | `0x3a2e54` | **INT_SLESS** | `(unique, 0xe3200, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Signed integer less-than (<) |
| 732 | `0x3a2e54` | **INT_2COMP** | `(register, 0x50a8, 1)` | `(unique, 0xe3200, 1)` | Two's complement negation (unary minus) |
| 733 | `0x3a2e54` | **INT_SLESS** | `(unique, 0xe3500, 1)` | `(register, 0x50a4, 4), (register, 0x5064, 4)` | Signed integer less-than (<) |
| 734 | `0x3a2e54` | **INT_2COMP** | `(register, 0x50aa, 1)` | `(unique, 0xe3500, 1)` | Two's complement negation (unary minus) |
| 735 | `0x3a2e54` | **INT_SLESS** | `(unique, 0xe3800, 1)` | `(register, 0x50a8, 4), (register, 0x5068, 4)` | Signed integer less-than (<) |
| 736 | `0x3a2e54` | **INT_2COMP** | `(register, 0x50ac, 1)` | `(unique, 0xe3800, 1)` | Two's complement negation (unary minus) |
| 737 | `0x3a2e54` | **INT_SLESS** | `(unique, 0xe3b00, 1)` | `(register, 0x50ac, 4), (register, 0x506c, 4)` | Signed integer less-than (<) |
| 738 | `0x3a2e54` | **INT_2COMP** | `(register, 0x50ae, 1)` | `(unique, 0xe3b00, 1)` | Two's complement negation (unary minus) |
| 739 | `0x3a2e54` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 740 | `0x3a2e54` | **SUBPIECE** | `(register, 0x5064, 4)` | `(register, 0x5060, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 741 | `0x3a2e54` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 742 | `0x3a2e54` | **SUBPIECE** | `(register, 0x506c, 4)` | `(register, 0x5060, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 743 | `0x3a2e58` | **INT_SLESS** | `(unique, 0xe3200, 1)` | `(register, 0x5220, 4), (register, 0x50c0, 4)` | Signed integer less-than (<) |
| 744 | `0x3a2e58` | **INT_2COMP** | `(register, 0x50a0, 1)` | `(unique, 0xe3200, 1)` | Two's complement negation (unary minus) |
| 745 | `0x3a2e58` | **INT_SLESS** | `(unique, 0xe3500, 1)` | `(register, 0x5224, 4), (register, 0x50c4, 4)` | Signed integer less-than (<) |
| 746 | `0x3a2e58` | **INT_2COMP** | `(register, 0x50a2, 1)` | `(unique, 0xe3500, 1)` | Two's complement negation (unary minus) |
| 747 | `0x3a2e58` | **INT_SLESS** | `(unique, 0xe3800, 1)` | `(register, 0x5228, 4), (register, 0x50c8, 4)` | Signed integer less-than (<) |
| 748 | `0x3a2e58` | **INT_2COMP** | `(register, 0x50a4, 1)` | `(unique, 0xe3800, 1)` | Two's complement negation (unary minus) |
| 749 | `0x3a2e58` | **INT_SLESS** | `(unique, 0xe3b00, 1)` | `(register, 0x522c, 4), (register, 0x50cc, 4)` | Signed integer less-than (<) |
| 750 | `0x3a2e58` | **INT_2COMP** | `(register, 0x50a6, 1)` | `(unique, 0xe3b00, 1)` | Two's complement negation (unary minus) |
| 751 | `0x3a2e58` | **SUBPIECE** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 752 | `0x3a2e58` | **SUBPIECE** | `(register, 0x50c4, 4)` | `(register, 0x50c0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 753 | `0x3a2e58` | **SUBPIECE** | `(register, 0x50c8, 4)` | `(register, 0x50c0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 754 | `0x3a2e58` | **SUBPIECE** | `(register, 0x50cc, 4)` | `(register, 0x50c0, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 755 | `0x3a2e5c` | **INT_SLESS** | `(unique, 0xe3200, 1)` | `(register, 0x50e0, 4), (register, 0x5300, 4)` | Signed integer less-than (<) |
| 756 | `0x3a2e5c` | **INT_2COMP** | `(register, 0x50c0, 1)` | `(unique, 0xe3200, 1)` | Two's complement negation (unary minus) |
| 757 | `0x3a2e5c` | **INT_SLESS** | `(unique, 0xe3500, 1)` | `(register, 0x50e4, 4), (register, 0x5304, 4)` | Signed integer less-than (<) |
| 758 | `0x3a2e5c` | **INT_2COMP** | `(register, 0x50c2, 1)` | `(unique, 0xe3500, 1)` | Two's complement negation (unary minus) |
| 759 | `0x3a2e5c` | **INT_SLESS** | `(unique, 0xe3800, 1)` | `(register, 0x50e8, 4), (register, 0x5308, 4)` | Signed integer less-than (<) |
| 760 | `0x3a2e5c` | **INT_2COMP** | `(register, 0x50c4, 1)` | `(unique, 0xe3800, 1)` | Two's complement negation (unary minus) |
| 761 | `0x3a2e5c` | **INT_SLESS** | `(unique, 0xe3b00, 1)` | `(register, 0x50ec, 4), (register, 0x530c, 4)` | Signed integer less-than (<) |
| 762 | `0x3a2e5c` | **INT_2COMP** | `(register, 0x50c6, 1)` | `(unique, 0xe3b00, 1)` | Two's complement negation (unary minus) |
| 763 | `0x3a2e5c` | **SUBPIECE** | `(register, 0x5300, 4)` | `(register, 0x5300, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 764 | `0x3a2e5c` | **SUBPIECE** | `(register, 0x5304, 4)` | `(register, 0x5300, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 765 | `0x3a2e5c` | **SUBPIECE** | `(register, 0x5308, 4)` | `(register, 0x5300, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 766 | `0x3a2e5c` | **SUBPIECE** | `(register, 0x530c, 4)` | `(register, 0x5300, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 767 | `0x3a2e60` | **INT_SLESS** | `(unique, 0xe3200, 1)` | `(unique, 0x10000506, 4), (register, 0x5080, 4)` | Signed integer less-than (<) |
| 768 | `0x3a2e60` | **INT_2COMP** | `(register, 0x50c8, 1)` | `(unique, 0xe3200, 1)` | Two's complement negation (unary minus) |
| 769 | `0x3a2e60` | **INT_SLESS** | `(unique, 0xe3500, 1)` | `(unique, 0x1000050e, 4), (register, 0x5084, 4)` | Signed integer less-than (<) |
| 770 | `0x3a2e60` | **INT_2COMP** | `(register, 0x50ca, 1)` | `(unique, 0xe3500, 1)` | Two's complement negation (unary minus) |
| 771 | `0x3a2e60` | **INT_SLESS** | `(unique, 0xe3800, 1)` | `(unique, 0x10000516, 4), (register, 0x5088, 4)` | Signed integer less-than (<) |
| 772 | `0x3a2e60` | **INT_2COMP** | `(register, 0x50cc, 1)` | `(unique, 0xe3800, 1)` | Two's complement negation (unary minus) |
| 773 | `0x3a2e60` | **INT_SLESS** | `(unique, 0xe3b00, 1)` | `(unique, 0x1000051e, 4), (register, 0x508c, 4)` | Signed integer less-than (<) |
| 774 | `0x3a2e60` | **INT_2COMP** | `(register, 0x50ce, 1)` | `(unique, 0xe3b00, 1)` | Two's complement negation (unary minus) |
| 775 | `0x3a2e60` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 776 | `0x3a2e60` | **SUBPIECE** | `(register, 0x5084, 4)` | `(register, 0x5080, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 777 | `0x3a2e60` | **SUBPIECE** | `(register, 0x5088, 4)` | `(register, 0x5080, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 778 | `0x3a2e60` | **SUBPIECE** | `(register, 0x508c, 4)` | `(register, 0x5080, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 779 | `0x3a2e84` | **LOAD** | `(unique, 0x10000d84, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 780 | `0x3a2e84` | **LOAD** | `(unique, 0x10000d85, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d86, 8)` | Load value from memory address |
| 781 | `0x3a2e84` | **PTRADD** | `(unique, 0x10000d86, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 782 | `0x3a2e84` | **LOAD** | `(unique, 0x10000d8e, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d8f, 8)` | Load value from memory address |
| 783 | `0x3a2e84` | **PTRADD** | `(unique, 0x10000d8f, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 784 | `0x3a2e84` | **LOAD** | `(unique, 0x10000d97, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d98, 8)` | Load value from memory address |
| 785 | `0x3a2e84` | **PTRADD** | `(unique, 0x10000d98, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 786 | `0x3a2e84` | **LOAD** | `(unique, 0x10000da0, 1)` | `(const, 0x1b1, 4), (unique, 0x10000da1, 8)` | Load value from memory address |
| 787 | `0x3a2e84` | **PTRADD** | `(unique, 0x10000da1, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 788 | `0x3a2e84` | **LOAD** | `(unique, 0x10000da9, 1)` | `(const, 0x1b1, 4), (unique, 0x10000daa, 8)` | Load value from memory address |
| 789 | `0x3a2e84` | **PTRADD** | `(unique, 0x10000daa, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 790 | `0x3a2e84` | **LOAD** | `(unique, 0x10000db2, 1)` | `(const, 0x1b1, 4), (unique, 0x10000db3, 8)` | Load value from memory address |
| 791 | `0x3a2e84` | **PTRADD** | `(unique, 0x10000db3, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 792 | `0x3a2e84` | **LOAD** | `(unique, 0x10000dbb, 1)` | `(const, 0x1b1, 4), (unique, 0x10000dbc, 8)` | Load value from memory address |
| 793 | `0x3a2e84` | **PTRADD** | `(unique, 0x10000dbc, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 794 | `0x3a2e84` | **LOAD** | `(unique, 0x10000dc4, 1)` | `(const, 0x1b1, 4), (unique, 0x10000dc5, 8)` | Load value from memory address |
| 795 | `0x3a2e84` | **PTRADD** | `(unique, 0x10000dc5, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 796 | `0x3a2e84` | **LOAD** | `(unique, 0x10000dcd, 1)` | `(const, 0x1b1, 4), (unique, 0x10000dce, 8)` | Load value from memory address |
| 797 | `0x3a2e84` | **PTRADD** | `(unique, 0x10000dce, 8)` | `(register, 0x4048, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 798 | `0x3a2e84` | **LOAD** | `(unique, 0x10000dd6, 1)` | `(const, 0x1b1, 4), (unique, 0x10000dd7, 8)` | Load value from memory address |
| 799 | `0x3a2e84` | **PTRADD** | `(unique, 0x10000dd7, 8)` | `(register, 0x4048, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 800 | `0x3a2e84` | **LOAD** | `(unique, 0x10000ddf, 1)` | `(const, 0x1b1, 4), (unique, 0x10000de0, 8)` | Load value from memory address |
| 801 | `0x3a2e84` | **PTRADD** | `(unique, 0x10000de0, 8)` | `(register, 0x4048, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 802 | `0x3a2e84` | **LOAD** | `(unique, 0x10000de8, 1)` | `(const, 0x1b1, 4), (unique, 0x10000de9, 8)` | Load value from memory address |
| 803 | `0x3a2e84` | **PTRADD** | `(unique, 0x10000de9, 8)` | `(register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 804 | `0x3a2e84` | **LOAD** | `(unique, 0x10000df1, 1)` | `(const, 0x1b1, 4), (unique, 0x10000df2, 8)` | Load value from memory address |
| 805 | `0x3a2e84` | **PTRADD** | `(unique, 0x10000df2, 8)` | `(register, 0x4048, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x3a2e84` | **LOAD** | `(unique, 0x10000dfa, 1)` | `(const, 0x1b1, 4), (unique, 0x10000dfb, 8)` | Load value from memory address |
| 807 | `0x3a2e84` | **PTRADD** | `(unique, 0x10000dfb, 8)` | `(register, 0x4048, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 808 | `0x3a2e84` | **LOAD** | `(unique, 0x10000e03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e04, 8)` | Load value from memory address |
| 809 | `0x3a2e84` | **PTRADD** | `(unique, 0x10000e04, 8)` | `(register, 0x4048, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 810 | `0x3a2e88` | **INT_XOR** | `(register, 0x50e0, 1)` | `(unique, 0x10000ca7, 1), (unique, 0x10000ae4, 1)` | Bitwise exclusive OR |
| 811 | `0x3a2e88` | **INT_XOR** | `(register, 0x50e1, 1)` | `(unique, 0x10000ca8, 1), (unique, 0x10000ae5, 1)` | Bitwise exclusive OR |
| 812 | `0x3a2e88` | **INT_XOR** | `(register, 0x50e2, 1)` | `(unique, 0x10000cb1, 1), (unique, 0x10000ae6, 1)` | Bitwise exclusive OR |
| 813 | `0x3a2e88` | **INT_XOR** | `(register, 0x50e3, 1)` | `(unique, 0x10000cba, 1), (unique, 0x10000ae7, 1)` | Bitwise exclusive OR |
| 814 | `0x3a2e88` | **INT_XOR** | `(register, 0x50e4, 1)` | `(unique, 0x10000cc3, 1), (unique, 0x10000ae8, 1)` | Bitwise exclusive OR |
| 815 | `0x3a2e88` | **INT_XOR** | `(register, 0x50e5, 1)` | `(unique, 0x10000ccc, 1), (unique, 0x10000ae9, 1)` | Bitwise exclusive OR |
| 816 | `0x3a2e88` | **INT_XOR** | `(register, 0x50e6, 1)` | `(unique, 0x10000cd5, 1), (unique, 0x10000aea, 1)` | Bitwise exclusive OR |
| 817 | `0x3a2e88` | **INT_XOR** | `(register, 0x50e7, 1)` | `(unique, 0x10000cde, 1), (unique, 0x10000aeb, 1)` | Bitwise exclusive OR |
| 818 | `0x3a2e88` | **INT_XOR** | `(register, 0x50e8, 1)` | `(unique, 0x10000ce7, 1), (unique, 0x10000aec, 1)` | Bitwise exclusive OR |
| 819 | `0x3a2e88` | **INT_XOR** | `(register, 0x50e9, 1)` | `(register, 0x5029, 1), (unique, 0x10000aed, 1)` | Bitwise exclusive OR |
| 820 | `0x3a2e88` | **INT_XOR** | `(register, 0x50ea, 1)` | `(register, 0x502a, 1), (unique, 0x10000aee, 1)` | Bitwise exclusive OR |
| 821 | `0x3a2e88` | **INT_XOR** | `(register, 0x50eb, 1)` | `(register, 0x502b, 1), (unique, 0x10000aef, 1)` | Bitwise exclusive OR |
| 822 | `0x3a2e88` | **INT_XOR** | `(register, 0x50ec, 1)` | `(register, 0x502c, 1), (unique, 0x10000af0, 1)` | Bitwise exclusive OR |
| 823 | `0x3a2e88` | **INT_XOR** | `(register, 0x50ed, 1)` | `(register, 0x502d, 1), (unique, 0x10000af1, 1)` | Bitwise exclusive OR |
| 824 | `0x3a2e88` | **INT_XOR** | `(register, 0x50ee, 1)` | `(register, 0x502e, 1), (unique, 0x10000af2, 1)` | Bitwise exclusive OR |
| 825 | `0x3a2e88` | **INT_XOR** | `(register, 0x50ef, 1)` | `(register, 0x502f, 1), (unique, 0x10000af3, 1)` | Bitwise exclusive OR |
| 826 | `0x3a2e88` | **INT_AND** | `(unique, 0x10000ae4, 1)` | `(unique, 0x10000af4, 1), (register, 0x5260, 1)` | Bitwise AND |
| 827 | `0x3a2e88` | **INT_AND** | `(unique, 0x10000ae5, 1)` | `(unique, 0x10000af5, 1), (register, 0x5262, 1)` | Bitwise AND |
| 828 | `0x3a2e88` | **INT_AND** | `(unique, 0x10000ae6, 1)` | `(unique, 0x10000af6, 1), (register, 0x5264, 1)` | Bitwise AND |
| 829 | `0x3a2e88` | **INT_AND** | `(unique, 0x10000ae7, 1)` | `(unique, 0x10000af7, 1), (register, 0x5266, 1)` | Bitwise AND |
| 830 | `0x3a2e88` | **INT_AND** | `(unique, 0x10000ae8, 1)` | `(unique, 0x10000af8, 1), (register, 0x5268, 1)` | Bitwise AND |
| 831 | `0x3a2e88` | **INT_AND** | `(unique, 0x10000ae9, 1)` | `(unique, 0x10000af9, 1), (register, 0x526a, 1)` | Bitwise AND |
| 832 | `0x3a2e88` | **INT_AND** | `(unique, 0x10000aea, 1)` | `(unique, 0x10000afa, 1), (register, 0x526c, 1)` | Bitwise AND |
| 833 | `0x3a2e88` | **INT_AND** | `(unique, 0x10000aeb, 1)` | `(unique, 0x10000afb, 1), (register, 0x526e, 1)` | Bitwise AND |
| 834 | `0x3a2e88` | **INT_AND** | `(unique, 0x10000aec, 1)` | `(unique, 0x10000afc, 1), (register, 0x5240, 1)` | Bitwise AND |
| 835 | `0x3a2e88` | **INT_AND** | `(unique, 0x10000aed, 1)` | `(unique, 0x10000afd, 1), (register, 0x5242, 1)` | Bitwise AND |
| 836 | `0x3a2e88` | **INT_AND** | `(unique, 0x10000aee, 1)` | `(unique, 0x10000afe, 1), (register, 0x5244, 1)` | Bitwise AND |
| 837 | `0x3a2e88` | **INT_AND** | `(unique, 0x10000aef, 1)` | `(unique, 0x10000aff, 1), (register, 0x5246, 1)` | Bitwise AND |
| 838 | `0x3a2e88` | **INT_AND** | `(unique, 0x10000af0, 1)` | `(unique, 0x10000b00, 1), (register, 0x5248, 1)` | Bitwise AND |
| 839 | `0x3a2e88` | **INT_AND** | `(unique, 0x10000af1, 1)` | `(unique, 0x10000b01, 1), (register, 0x524a, 1)` | Bitwise AND |
| 840 | `0x3a2e88` | **INT_AND** | `(unique, 0x10000af2, 1)` | `(unique, 0x10000b02, 1), (register, 0x524c, 1)` | Bitwise AND |
| 841 | `0x3a2e88` | **INT_AND** | `(unique, 0x10000af3, 1)` | `(unique, 0x10000b03, 1), (register, 0x524e, 1)` | Bitwise AND |
| 842 | `0x3a2e88` | **INT_XOR** | `(unique, 0x10000af4, 1)` | `(unique, 0x10000c03, 1), (unique, 0x10000b5f, 1)` | Bitwise exclusive OR |
| 843 | `0x3a2e88` | **INT_XOR** | `(unique, 0x10000af5, 1)` | `(unique, 0x10000c04, 1), (unique, 0x10000b60, 1)` | Bitwise exclusive OR |
| 844 | `0x3a2e88` | **INT_XOR** | `(unique, 0x10000af6, 1)` | `(unique, 0x10000c0d, 1), (unique, 0x10000b69, 1)` | Bitwise exclusive OR |
| 845 | `0x3a2e88` | **INT_XOR** | `(unique, 0x10000af7, 1)` | `(unique, 0x10000c16, 1), (unique, 0x10000b72, 1)` | Bitwise exclusive OR |
| 846 | `0x3a2e88` | **INT_XOR** | `(unique, 0x10000af8, 1)` | `(unique, 0x10000c1f, 1), (unique, 0x10000b7b, 1)` | Bitwise exclusive OR |
| 847 | `0x3a2e88` | **INT_XOR** | `(unique, 0x10000af9, 1)` | `(unique, 0x10000c28, 1), (unique, 0x10000b84, 1)` | Bitwise exclusive OR |
| 848 | `0x3a2e88` | **INT_XOR** | `(unique, 0x10000afa, 1)` | `(unique, 0x10000c31, 1), (unique, 0x10000b8d, 1)` | Bitwise exclusive OR |
| 849 | `0x3a2e88` | **INT_XOR** | `(unique, 0x10000afb, 1)` | `(unique, 0x10000c3a, 1), (unique, 0x10000b96, 1)` | Bitwise exclusive OR |
| 850 | `0x3a2e88` | **INT_XOR** | `(unique, 0x10000afc, 1)` | `(unique, 0x10000c43, 1), (unique, 0x10000b9f, 1)` | Bitwise exclusive OR |
| 851 | `0x3a2e88` | **INT_XOR** | `(unique, 0x10000afd, 1)` | `(register, 0x5029, 1), (register, 0x5049, 1)` | Bitwise exclusive OR |
| 852 | `0x3a2e88` | **INT_XOR** | `(unique, 0x10000afe, 1)` | `(register, 0x502a, 1), (register, 0x504a, 1)` | Bitwise exclusive OR |
| 853 | `0x3a2e88` | **INT_XOR** | `(unique, 0x10000aff, 1)` | `(register, 0x502b, 1), (register, 0x504b, 1)` | Bitwise exclusive OR |
| 854 | `0x3a2e88` | **INT_XOR** | `(unique, 0x10000b00, 1)` | `(register, 0x502c, 1), (register, 0x504c, 1)` | Bitwise exclusive OR |
| 855 | `0x3a2e88` | **INT_XOR** | `(unique, 0x10000b01, 1)` | `(register, 0x502d, 1), (register, 0x504d, 1)` | Bitwise exclusive OR |
| 856 | `0x3a2e88` | **INT_XOR** | `(unique, 0x10000b02, 1)` | `(register, 0x502e, 1), (register, 0x504e, 1)` | Bitwise exclusive OR |
| 857 | `0x3a2e88` | **INT_XOR** | `(unique, 0x10000b03, 1)` | `(register, 0x502f, 1), (register, 0x504f, 1)` | Bitwise exclusive OR |
| 858 | `0x3a2e8c` | **INT_XOR** | `(unique, 0x10000ac4, 1)` | `(register, 0x50e0, 1), (unique, 0x10000d3b, 1)` | Bitwise exclusive OR |
| 859 | `0x3a2e8c` | **INT_XOR** | `(unique, 0x10000ac5, 1)` | `(register, 0x50e1, 1), (unique, 0x10000d3c, 1)` | Bitwise exclusive OR |
| 860 | `0x3a2e8c` | **INT_XOR** | `(unique, 0x10000ac6, 1)` | `(register, 0x50e2, 1), (unique, 0x10000d45, 1)` | Bitwise exclusive OR |
| 861 | `0x3a2e8c` | **INT_XOR** | `(unique, 0x10000ac7, 1)` | `(register, 0x50e3, 1), (unique, 0x10000d4e, 1)` | Bitwise exclusive OR |
| 862 | `0x3a2e8c` | **INT_XOR** | `(unique, 0x10000ac8, 1)` | `(register, 0x50e4, 1), (unique, 0x10000d57, 1)` | Bitwise exclusive OR |
| 863 | `0x3a2e8c` | **INT_XOR** | `(unique, 0x10000ac9, 1)` | `(register, 0x50e5, 1), (unique, 0x10000d60, 1)` | Bitwise exclusive OR |
| 864 | `0x3a2e8c` | **INT_XOR** | `(unique, 0x10000aca, 1)` | `(register, 0x50e6, 1), (unique, 0x10000d69, 1)` | Bitwise exclusive OR |
| 865 | `0x3a2e8c` | **INT_XOR** | `(unique, 0x10000acb, 1)` | `(register, 0x50e7, 1), (unique, 0x10000d72, 1)` | Bitwise exclusive OR |
| 866 | `0x3a2e8c` | **INT_XOR** | `(unique, 0x10000acc, 1)` | `(register, 0x50e8, 1), (unique, 0x10000d7b, 1)` | Bitwise exclusive OR |
| 867 | `0x3a2e8c` | **INT_XOR** | `(unique, 0x10000acd, 1)` | `(register, 0x50e9, 1), (register, 0x5009, 1)` | Bitwise exclusive OR |
| 868 | `0x3a2e8c` | **INT_XOR** | `(unique, 0x10000ace, 1)` | `(register, 0x50ea, 1), (register, 0x500a, 1)` | Bitwise exclusive OR |
| 869 | `0x3a2e8c` | **INT_XOR** | `(unique, 0x10000acf, 1)` | `(register, 0x50eb, 1), (register, 0x500b, 1)` | Bitwise exclusive OR |
| 870 | `0x3a2e8c` | **INT_XOR** | `(unique, 0x10000ad0, 1)` | `(register, 0x50ec, 1), (register, 0x500c, 1)` | Bitwise exclusive OR |
| 871 | `0x3a2e8c` | **INT_XOR** | `(unique, 0x10000ad1, 1)` | `(register, 0x50ed, 1), (register, 0x500d, 1)` | Bitwise exclusive OR |
| 872 | `0x3a2e8c` | **INT_XOR** | `(unique, 0x10000ad2, 1)` | `(register, 0x50ee, 1), (register, 0x500e, 1)` | Bitwise exclusive OR |
| 873 | `0x3a2e8c` | **INT_XOR** | `(unique, 0x10000ad3, 1)` | `(register, 0x50ef, 1), (register, 0x500f, 1)` | Bitwise exclusive OR |
| 874 | `0x3a2e8c` | **INT_AND** | `(unique, 0x10000ad4, 1)` | `(unique, 0x10000ac4, 1), (register, 0x50c0, 1)` | Bitwise AND |
| 875 | `0x3a2e8c` | **INT_AND** | `(unique, 0x10000ad5, 1)` | `(unique, 0x10000ac5, 1), (register, 0x50c2, 1)` | Bitwise AND |
| 876 | `0x3a2e8c` | **INT_AND** | `(unique, 0x10000ad6, 1)` | `(unique, 0x10000ac6, 1), (register, 0x50c4, 1)` | Bitwise AND |
| 877 | `0x3a2e8c` | **INT_AND** | `(unique, 0x10000ad7, 1)` | `(unique, 0x10000ac7, 1), (register, 0x50c6, 1)` | Bitwise AND |
| 878 | `0x3a2e8c` | **INT_AND** | `(unique, 0x10000ad8, 1)` | `(unique, 0x10000ac8, 1), (register, 0x50c8, 1)` | Bitwise AND |
| 879 | `0x3a2e8c` | **INT_AND** | `(unique, 0x10000ad9, 1)` | `(unique, 0x10000ac9, 1), (register, 0x50ca, 1)` | Bitwise AND |
| 880 | `0x3a2e8c` | **INT_AND** | `(unique, 0x10000ada, 1)` | `(unique, 0x10000aca, 1), (register, 0x50cc, 1)` | Bitwise AND |
| 881 | `0x3a2e8c` | **INT_AND** | `(unique, 0x10000adb, 1)` | `(unique, 0x10000acb, 1), (register, 0x50ce, 1)` | Bitwise AND |
| 882 | `0x3a2e8c` | **INT_AND** | `(unique, 0x10000adc, 1)` | `(unique, 0x10000acc, 1), (register, 0x50a0, 1)` | Bitwise AND |
| 883 | `0x3a2e8c` | **INT_AND** | `(unique, 0x10000add, 1)` | `(unique, 0x10000acd, 1), (register, 0x50a2, 1)` | Bitwise AND |
| 884 | `0x3a2e8c` | **INT_AND** | `(unique, 0x10000ade, 1)` | `(unique, 0x10000ace, 1), (register, 0x50a4, 1)` | Bitwise AND |
| 885 | `0x3a2e8c` | **INT_AND** | `(unique, 0x10000adf, 1)` | `(unique, 0x10000acf, 1), (register, 0x50a6, 1)` | Bitwise AND |
| 886 | `0x3a2e8c` | **INT_AND** | `(unique, 0x10000ae0, 1)` | `(unique, 0x10000ad0, 1), (register, 0x50a8, 1)` | Bitwise AND |
| 887 | `0x3a2e8c` | **INT_AND** | `(unique, 0x10000ae1, 1)` | `(unique, 0x10000ad1, 1), (register, 0x50aa, 1)` | Bitwise AND |
| 888 | `0x3a2e8c` | **INT_AND** | `(unique, 0x10000ae2, 1)` | `(unique, 0x10000ad2, 1), (register, 0x50ac, 1)` | Bitwise AND |
| 889 | `0x3a2e8c` | **INT_AND** | `(unique, 0x10000ae3, 1)` | `(unique, 0x10000ad3, 1), (register, 0x50ae, 1)` | Bitwise AND |
| 890 | `0x3a2e8c` | **INT_XOR** | `(register, 0x5060, 1)` | `(register, 0x50e0, 1), (unique, 0x10000ad4, 1)` | Bitwise exclusive OR |
| 891 | `0x3a2e8c` | **INT_XOR** | `(register, 0x5061, 1)` | `(register, 0x50e1, 1), (unique, 0x10000ad5, 1)` | Bitwise exclusive OR |
| 892 | `0x3a2e8c` | **INT_XOR** | `(register, 0x5062, 1)` | `(register, 0x50e2, 1), (unique, 0x10000ad6, 1)` | Bitwise exclusive OR |
| 893 | `0x3a2e8c` | **INT_XOR** | `(register, 0x5063, 1)` | `(register, 0x50e3, 1), (unique, 0x10000ad7, 1)` | Bitwise exclusive OR |
| 894 | `0x3a2e8c` | **INT_XOR** | `(register, 0x5064, 1)` | `(register, 0x50e4, 1), (unique, 0x10000ad8, 1)` | Bitwise exclusive OR |
| 895 | `0x3a2e8c` | **INT_XOR** | `(register, 0x5065, 1)` | `(register, 0x50e5, 1), (unique, 0x10000ad9, 1)` | Bitwise exclusive OR |
| 896 | `0x3a2e8c` | **INT_XOR** | `(register, 0x5066, 1)` | `(register, 0x50e6, 1), (unique, 0x10000ada, 1)` | Bitwise exclusive OR |
| 897 | `0x3a2e8c` | **INT_XOR** | `(register, 0x5067, 1)` | `(register, 0x50e7, 1), (unique, 0x10000adb, 1)` | Bitwise exclusive OR |
| 898 | `0x3a2e8c` | **INT_XOR** | `(register, 0x5068, 1)` | `(register, 0x50e8, 1), (unique, 0x10000adc, 1)` | Bitwise exclusive OR |
| 899 | `0x3a2e8c` | **INT_XOR** | `(register, 0x5069, 1)` | `(register, 0x50e9, 1), (unique, 0x10000add, 1)` | Bitwise exclusive OR |
| 900 | `0x3a2e8c` | **INT_XOR** | `(register, 0x506a, 1)` | `(register, 0x50ea, 1), (unique, 0x10000ade, 1)` | Bitwise exclusive OR |
| 901 | `0x3a2e8c` | **INT_XOR** | `(register, 0x506b, 1)` | `(register, 0x50eb, 1), (unique, 0x10000adf, 1)` | Bitwise exclusive OR |
| 902 | `0x3a2e8c` | **INT_XOR** | `(register, 0x506c, 1)` | `(register, 0x50ec, 1), (unique, 0x10000ae0, 1)` | Bitwise exclusive OR |
| 903 | `0x3a2e8c` | **INT_XOR** | `(register, 0x506d, 1)` | `(register, 0x50ed, 1), (unique, 0x10000ae1, 1)` | Bitwise exclusive OR |
| 904 | `0x3a2e8c` | **INT_XOR** | `(register, 0x506e, 1)` | `(register, 0x50ee, 1), (unique, 0x10000ae2, 1)` | Bitwise exclusive OR |
| 905 | `0x3a2e8c` | **INT_XOR** | `(register, 0x506f, 1)` | `(register, 0x50ef, 1), (unique, 0x10000ae3, 1)` | Bitwise exclusive OR |
| 906 | `0x3a2e90` | **INT_ADD** | `(register, 0x5000, 1)` | `(register, 0x5060, 1), (unique, 0x10000d84, 1)` | Integer addition |
| 907 | `0x3a2e90` | **INT_ADD** | `(register, 0x5001, 1)` | `(register, 0x5061, 1), (unique, 0x10000d85, 1)` | Integer addition |
| 908 | `0x3a2e90` | **INT_ADD** | `(register, 0x5002, 1)` | `(register, 0x5062, 1), (unique, 0x10000d8e, 1)` | Integer addition |
| 909 | `0x3a2e90` | **INT_ADD** | `(register, 0x5003, 1)` | `(register, 0x5063, 1), (unique, 0x10000d97, 1)` | Integer addition |
| 910 | `0x3a2e90` | **INT_ADD** | `(register, 0x5004, 1)` | `(register, 0x5064, 1), (unique, 0x10000da0, 1)` | Integer addition |
| 911 | `0x3a2e90` | **INT_ADD** | `(register, 0x5005, 1)` | `(register, 0x5065, 1), (unique, 0x10000da9, 1)` | Integer addition |
| 912 | `0x3a2e90` | **INT_ADD** | `(register, 0x5006, 1)` | `(register, 0x5066, 1), (unique, 0x10000db2, 1)` | Integer addition |
| 913 | `0x3a2e90` | **INT_ADD** | `(register, 0x5007, 1)` | `(register, 0x5067, 1), (unique, 0x10000dbb, 1)` | Integer addition |
| 914 | `0x3a2e90` | **INT_ADD** | `(register, 0x5008, 1)` | `(register, 0x5068, 1), (unique, 0x10000dc4, 1)` | Integer addition |
| 915 | `0x3a2e90` | **INT_ADD** | `(register, 0x5009, 1)` | `(register, 0x5069, 1), (unique, 0x10000dcd, 1)` | Integer addition |
| 916 | `0x3a2e90` | **INT_ADD** | `(register, 0x500a, 1)` | `(register, 0x506a, 1), (unique, 0x10000dd6, 1)` | Integer addition |
| 917 | `0x3a2e90` | **INT_ADD** | `(register, 0x500b, 1)` | `(register, 0x506b, 1), (unique, 0x10000ddf, 1)` | Integer addition |
| 918 | `0x3a2e90` | **INT_ADD** | `(register, 0x500c, 1)` | `(register, 0x506c, 1), (unique, 0x10000de8, 1)` | Integer addition |
| 919 | `0x3a2e90` | **INT_ADD** | `(register, 0x500d, 1)` | `(register, 0x506d, 1), (unique, 0x10000df1, 1)` | Integer addition |
| 920 | `0x3a2e90` | **INT_ADD** | `(register, 0x500e, 1)` | `(register, 0x506e, 1), (unique, 0x10000dfa, 1)` | Integer addition |
| 921 | `0x3a2e90` | **INT_ADD** | `(register, 0x500f, 1)` | `(register, 0x506f, 1), (unique, 0x10000e03, 1)` | Integer addition |
| 922 | `0x3a2e94` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 923 | `0x3a2e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015d3, 8), (unique, 0x1000016b, 8)` | Store value to memory address |
| 924 | `0x3a2e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015db, 8), (unique, 0x1000007b, 8)` | Store value to memory address |
| 925 | `0x3a2e94` | **PTRADD** | `(unique, 0x10000010, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 926 | `0x3a2e94` | **PIECE** | `(unique, 0x10000083, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 927 | `0x3a2e94` | **PIECE** | `(unique, 0x10000085, 3)` | `(register, 0x5002, 1), (unique, 0x10000083, 2)` | Concatenate two values into a larger one |
| 928 | `0x3a2e94` | **PIECE** | `(unique, 0x10000088, 4)` | `(register, 0x5003, 1), (unique, 0x10000085, 3)` | Concatenate two values into a larger one |
| 929 | `0x3a2e94` | **PIECE** | `(unique, 0x1000008c, 5)` | `(register, 0x5004, 1), (unique, 0x10000088, 4)` | Concatenate two values into a larger one |
| 930 | `0x3a2e94` | **PIECE** | `(unique, 0x10000091, 6)` | `(register, 0x5005, 1), (unique, 0x1000008c, 5)` | Concatenate two values into a larger one |
| 931 | `0x3a2e94` | **PIECE** | `(unique, 0x10000097, 7)` | `(register, 0x5006, 1), (unique, 0x10000091, 6)` | Concatenate two values into a larger one |
| 932 | `0x3a2e94` | **PIECE** | `(unique, 0x1000007b, 8)` | `(register, 0x5007, 1), (unique, 0x10000097, 7)` | Concatenate two values into a larger one |
| 933 | `0x3a2e94` | **PIECE** | `(unique, 0x10000173, 2)` | `(register, 0x5009, 1), (register, 0x5008, 1)` | Concatenate two values into a larger one |
| 934 | `0x3a2e94` | **PIECE** | `(unique, 0x10000175, 3)` | `(register, 0x500a, 1), (unique, 0x10000173, 2)` | Concatenate two values into a larger one |
| 935 | `0x3a2e94` | **PIECE** | `(unique, 0x10000178, 4)` | `(register, 0x500b, 1), (unique, 0x10000175, 3)` | Concatenate two values into a larger one |
| 936 | `0x3a2e94` | **PIECE** | `(unique, 0x1000017c, 5)` | `(register, 0x500c, 1), (unique, 0x10000178, 4)` | Concatenate two values into a larger one |
| 937 | `0x3a2e94` | **PIECE** | `(unique, 0x10000181, 6)` | `(register, 0x500d, 1), (unique, 0x1000017c, 5)` | Concatenate two values into a larger one |
| 938 | `0x3a2e94` | **PIECE** | `(unique, 0x10000187, 7)` | `(register, 0x500e, 1), (unique, 0x10000181, 6)` | Concatenate two values into a larger one |
| 939 | `0x3a2e94` | **PIECE** | `(unique, 0x1000016b, 8)` | `(register, 0x500f, 1), (unique, 0x10000187, 7)` | Concatenate two values into a larger one |
| 940 | `0x3a2e94` | **CAST** | `(unique, 0x100015d3, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 941 | `0x3a2e94` | **CAST** | `(unique, 0x100015db, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 942 | `0x3a2e98` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 943 | `0x3a2e98` | **CBRANCH** | `` | `(ram, 0x3a2d9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 944 | `0x3a2e98` | **COPY** | `(unique, 0x100011bb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 945 | `0x3a2e98` | **COPY** | `(unique, 0x100011e3, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 946 | `0x3a2e9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (unique, 0x24100, 8)` | Integer equality comparison (==) |
| 947 | `0x3a2ea0` | **CBRANCH** | `` | `(ram, 0x3a2eb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 948 | `0x3a2ea0` | **COPY** | `(unique, 0x1000121b, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 949 | `0x3a2ea0` | **COPY** | `(unique, 0x1000122b, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 950 | `0x3a2eb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 951 | `0x3a2eb0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 952 | `0x3a2eb0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1000121b, 8), (unique, 0x10001223, 8), (register, 0x4048, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x3a2eb0` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x1000122b, 8), (unique, 0x10001233, 8), (register, 0x4040, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x3a2eb4` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 955 | `0x3a2eb4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 956 | `0x3a2eb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 957 | `0x3a2eb8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 958 | `0x3a2ebc` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer subtraction |
| 959 | `0x3a2ebc` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 960 | `0x3a2ebc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 961 | `0x3a2ebc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 962 | `0x3a2ec0` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 963 | `0x3a2ec0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 964 | `0x3a2ec0` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10001193, 4), (unique, 0x10001197, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x3a2ec0` | **COPY** | `(unique, 0x10001193, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 966 | `0x3a2ec0` | **COPY** | `(unique, 0x10001197, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 967 | `0x3a2ec4` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4060, 4), (register, 0x4040, 4)` | Integer subtraction |
| 968 | `0x3a2ec4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 969 | `0x3a2ec4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 970 | `0x3a2ec8` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 971 | `0x3a2ec8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 972 | `0x3a2ec8` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x1000118b, 4), (unique, 0x1000118f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x3a2ec8` | **COPY** | `(unique, 0x1000118b, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 974 | `0x3a2ec8` | **COPY** | `(unique, 0x1000118f, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 975 | `0x3a2ecc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7b600, 4), (unique, 0x7b600, 4)` | Integer addition |
| 976 | `0x3a2ecc` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 977 | `0x3a2ed0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 978 | `0x3a2ed4` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x23d00, 4)` | Two's complement negation (unary minus) |
| 979 | `0x3a2ed4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 980 | `0x3a2ed4` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10001183, 4), (unique, 0x10001187, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x3a2ed4` | **COPY** | `(unique, 0x10001183, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 982 | `0x3a2ed4` | **COPY** | `(unique, 0x10001187, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 983 | `0x3a2edc` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x39c00, 4), (unique, 0x39c00, 4)` | Signed integer less-than-or-equal (<=) |
| 984 | `0x3a2edc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 985 | `0x3a2edc` | **COPY** | `(unique, 0x1000119b, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 986 | `0x3a2edc` | **COPY** | `(unique, 0x1000124d, 1)` | `(unique, 0x49f00, 1)` | Direct copy/assignment of a value |
| 987 | `0x3a2ee0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000119b, 4), (unique, 0x1000119f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x3a2ee0` | **MULTIEQUAL** | `(unique, 0x10000e94, 1)` | `(unique, 0x1000124d, 1), (unique, 0x1000124e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x3a2ee0` | **COPY** | `(unique, 0x1000119f, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 990 | `0x3a2ee0` | **COPY** | `(unique, 0x1000124e, 1)` | `(unique, 0x4a300, 1)` | Direct copy/assignment of a value |
| 991 | `0x3a2ee8` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (unique, 0x39c00, 4)` | Signed integer less-than-or-equal (<=) |
| 992 | `0x3a2ee8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 993 | `0x3a2ee8` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000124b, 1), (unique, 0x1000124c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x3a2ee8` | **COPY** | `(unique, 0x1000124b, 1)` | `(unique, 0x4a300, 1)` | Direct copy/assignment of a value |
| 995 | `0x3a2ee8` | **COPY** | `(unique, 0x1000124c, 1)` | `(unique, 0x10000e94, 1)` | Direct copy/assignment of a value |
| 996 | `0x3a2eec` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 1), (unique, 0x4a100, 1)` | Integer addition |
| 997 | `0x3a2ef0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 998 | `0x3a2ef4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 999 | `0x3a2ef8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1000 | `0x3a2f00` | **CBRANCH** | `` | `(ram, 0x3a2eb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1001 | `0x3a2f00` | **COPY** | `(unique, 0x10001223, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1002 | `0x3a2f00` | **COPY** | `(unique, 0x10001233, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 1003 | `0x3a2f04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1004 | `0x3a2f04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1005 | `0x3a2f08` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1006 | `0x3a2f0c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1007 | `0x3a2f10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1008 | `0x3a2f14` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1009 | `0x3a2f18` | **COPY** | `(unique, 0x10001243, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1010 | `0x3a2f1c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1011 | `0x3a2f1c` | **LOAD** | `(unique, 0x100001c9, 8)` | `(const, 0x1b1, 4), (unique, 0x1000126f, 8)` | Load value from memory address |
| 1012 | `0x3a2f1c` | **LOAD** | `(unique, 0x100001b9, 8)` | `(const, 0x1b1, 4), (unique, 0x100012af, 8)` | Load value from memory address |
| 1013 | `0x3a2f1c` | **PTRADD** | `(unique, 0x10000008, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1014 | `0x3a2f1c` | **LOAD** | `(unique, 0x10000383, 8)` | `(const, 0x1b1, 4), (unique, 0x100012ef, 8)` | Load value from memory address |
| 1015 | `0x3a2f1c` | **LOAD** | `(unique, 0x10000373, 8)` | `(const, 0x1b1, 4), (unique, 0x1000132f, 8)` | Load value from memory address |
| 1016 | `0x3a2f1c` | **PTRADD** | `(unique, 0x10000028, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1017 | `0x3a2f1c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x3a2f1c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x3a2f1c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10001243, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x100001b9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1021 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10001033, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1022 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x1000103b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1023 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10001043, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1024 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x1000104b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1025 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x10001053, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1026 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x1000105b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1027 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x10001063, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1028 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x5008, 1)` | `(unique, 0x100001c9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1029 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x1000106b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1030 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x500a, 1)` | `(unique, 0x10001073, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1031 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x500b, 1)` | `(unique, 0x1000107b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1032 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x10001083, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1033 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x1000108b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1034 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x10001093, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1035 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x1000109b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1036 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x5020, 1)` | `(unique, 0x10000373, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1037 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x100010a3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1038 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x100010ab, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1039 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x100010b3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1040 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x100010bb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1041 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x100010c3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1042 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x100010cb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1043 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x100010d3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1044 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x5028, 1)` | `(unique, 0x10000383, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1045 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x100010db, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1046 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x100010e3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1047 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x100010eb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1048 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x100010f3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1049 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x100010fb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1050 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x10001103, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1051 | `0x3a2f1c` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x1000110b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1052 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x10001033, 8)` | `(unique, 0x100012b7, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1053 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x1000103b, 8)` | `(unique, 0x100012bf, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1054 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x10001043, 8)` | `(unique, 0x100012c7, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1055 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x1000104b, 8)` | `(unique, 0x100012cf, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1056 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x10001053, 8)` | `(unique, 0x100012d7, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1057 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x1000105b, 8)` | `(unique, 0x100012df, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1058 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x10001063, 8)` | `(unique, 0x100012e7, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1059 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x1000106b, 8)` | `(unique, 0x10001277, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1060 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x10001073, 8)` | `(unique, 0x1000127f, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1061 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x1000107b, 8)` | `(unique, 0x10001287, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1062 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x10001083, 8)` | `(unique, 0x1000128f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1063 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x1000108b, 8)` | `(unique, 0x10001297, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1064 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x10001093, 8)` | `(unique, 0x1000129f, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1065 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x1000109b, 8)` | `(unique, 0x100012a7, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1066 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x100010a3, 8)` | `(unique, 0x10001337, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1067 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x100010ab, 8)` | `(unique, 0x1000133f, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1068 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x100010b3, 8)` | `(unique, 0x10001347, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1069 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x100010bb, 8)` | `(unique, 0x1000134f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1070 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x100010c3, 8)` | `(unique, 0x10001357, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1071 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x100010cb, 8)` | `(unique, 0x1000135f, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1072 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x100010d3, 8)` | `(unique, 0x10001367, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1073 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x100010db, 8)` | `(unique, 0x100012f7, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1074 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x100010e3, 8)` | `(unique, 0x100012ff, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1075 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x100010eb, 8)` | `(unique, 0x10001307, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1076 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x100010f3, 8)` | `(unique, 0x1000130f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1077 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x100010fb, 8)` | `(unique, 0x10001317, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1078 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x10001103, 8)` | `(unique, 0x1000131f, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1079 | `0x3a2f1c` | **INT_RIGHT** | `(unique, 0x1000110b, 8)` | `(unique, 0x10001327, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1080 | `0x3a2f1c` | **CAST** | `(unique, 0x1000126f, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 1081 | `0x3a2f1c` | **CAST** | `(unique, 0x10001277, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 1082 | `0x3a2f1c` | **CAST** | `(unique, 0x1000127f, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 1083 | `0x3a2f1c` | **CAST** | `(unique, 0x10001287, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 1084 | `0x3a2f1c` | **CAST** | `(unique, 0x1000128f, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 1085 | `0x3a2f1c` | **CAST** | `(unique, 0x10001297, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 1086 | `0x3a2f1c` | **CAST** | `(unique, 0x1000129f, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 1087 | `0x3a2f1c` | **CAST** | `(unique, 0x100012a7, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 1088 | `0x3a2f1c` | **CAST** | `(unique, 0x100012af, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1089 | `0x3a2f1c` | **CAST** | `(unique, 0x100012b7, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 1090 | `0x3a2f1c` | **CAST** | `(unique, 0x100012bf, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 1091 | `0x3a2f1c` | **CAST** | `(unique, 0x100012c7, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 1092 | `0x3a2f1c` | **CAST** | `(unique, 0x100012cf, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 1093 | `0x3a2f1c` | **CAST** | `(unique, 0x100012d7, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 1094 | `0x3a2f1c` | **CAST** | `(unique, 0x100012df, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 1095 | `0x3a2f1c` | **CAST** | `(unique, 0x100012e7, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 1096 | `0x3a2f1c` | **CAST** | `(unique, 0x100012ef, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 1097 | `0x3a2f1c` | **CAST** | `(unique, 0x100012f7, 8)` | `(unique, 0x10000383, 8)` | Type cast without changing bit representation |
| 1098 | `0x3a2f1c` | **CAST** | `(unique, 0x100012ff, 8)` | `(unique, 0x10000383, 8)` | Type cast without changing bit representation |
| 1099 | `0x3a2f1c` | **CAST** | `(unique, 0x10001307, 8)` | `(unique, 0x10000383, 8)` | Type cast without changing bit representation |
| 1100 | `0x3a2f1c` | **CAST** | `(unique, 0x1000130f, 8)` | `(unique, 0x10000383, 8)` | Type cast without changing bit representation |
| 1101 | `0x3a2f1c` | **CAST** | `(unique, 0x10001317, 8)` | `(unique, 0x10000383, 8)` | Type cast without changing bit representation |
| 1102 | `0x3a2f1c` | **CAST** | `(unique, 0x1000131f, 8)` | `(unique, 0x10000383, 8)` | Type cast without changing bit representation |
| 1103 | `0x3a2f1c` | **CAST** | `(unique, 0x10001327, 8)` | `(unique, 0x10000383, 8)` | Type cast without changing bit representation |
| 1104 | `0x3a2f1c` | **CAST** | `(unique, 0x1000132f, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 1105 | `0x3a2f1c` | **CAST** | `(unique, 0x10001337, 8)` | `(unique, 0x10000373, 8)` | Type cast without changing bit representation |
| 1106 | `0x3a2f1c` | **CAST** | `(unique, 0x1000133f, 8)` | `(unique, 0x10000373, 8)` | Type cast without changing bit representation |
| 1107 | `0x3a2f1c` | **CAST** | `(unique, 0x10001347, 8)` | `(unique, 0x10000373, 8)` | Type cast without changing bit representation |
| 1108 | `0x3a2f1c` | **CAST** | `(unique, 0x1000134f, 8)` | `(unique, 0x10000373, 8)` | Type cast without changing bit representation |
| 1109 | `0x3a2f1c` | **CAST** | `(unique, 0x10001357, 8)` | `(unique, 0x10000373, 8)` | Type cast without changing bit representation |
| 1110 | `0x3a2f1c` | **CAST** | `(unique, 0x1000135f, 8)` | `(unique, 0x10000373, 8)` | Type cast without changing bit representation |
| 1111 | `0x3a2f1c` | **CAST** | `(unique, 0x10001367, 8)` | `(unique, 0x10000373, 8)` | Type cast without changing bit representation |
| 1112 | `0x3a2f20` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1113 | `0x3a2f20` | **LOAD** | `(unique, 0x10000470, 8)` | `(const, 0x1b1, 4), (unique, 0x1000136f, 8)` | Load value from memory address |
| 1114 | `0x3a2f20` | **LOAD** | `(unique, 0x10000460, 8)` | `(const, 0x1b1, 4), (unique, 0x100013af, 8)` | Load value from memory address |
| 1115 | `0x3a2f20` | **PTRADD** | `(unique, 0x10000040, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1116 | `0x3a2f20` | **SUBPIECE** | `(register, 0x5040, 1)` | `(unique, 0x10000460, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1117 | `0x3a2f20` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x10001113, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1118 | `0x3a2f20` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x1000111b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1119 | `0x3a2f20` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x10001123, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1120 | `0x3a2f20` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x1000112b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1121 | `0x3a2f20` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x10001133, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1122 | `0x3a2f20` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x1000113b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1123 | `0x3a2f20` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x10001143, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1124 | `0x3a2f20` | **SUBPIECE** | `(register, 0x5048, 1)` | `(unique, 0x10000470, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1125 | `0x3a2f20` | **SUBPIECE** | `(register, 0x5049, 1)` | `(unique, 0x1000114b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1126 | `0x3a2f20` | **SUBPIECE** | `(register, 0x504a, 1)` | `(unique, 0x10001153, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1127 | `0x3a2f20` | **SUBPIECE** | `(register, 0x504b, 1)` | `(unique, 0x1000115b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1128 | `0x3a2f20` | **SUBPIECE** | `(register, 0x504c, 1)` | `(unique, 0x10001163, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1129 | `0x3a2f20` | **SUBPIECE** | `(register, 0x504d, 1)` | `(unique, 0x1000116b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1130 | `0x3a2f20` | **SUBPIECE** | `(register, 0x504e, 1)` | `(unique, 0x10001173, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1131 | `0x3a2f20` | **SUBPIECE** | `(register, 0x504f, 1)` | `(unique, 0x1000117b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1132 | `0x3a2f20` | **LOAD** | `(unique, 0x10000e0c, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 1133 | `0x3a2f20` | **LOAD** | `(unique, 0x10000e0d, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e0e, 8)` | Load value from memory address |
| 1134 | `0x3a2f20` | **PTRADD** | `(unique, 0x10000e0e, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1135 | `0x3a2f20` | **LOAD** | `(unique, 0x10000e16, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e17, 8)` | Load value from memory address |
| 1136 | `0x3a2f20` | **PTRADD** | `(unique, 0x10000e17, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1137 | `0x3a2f20` | **LOAD** | `(unique, 0x10000e1f, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e20, 8)` | Load value from memory address |
| 1138 | `0x3a2f20` | **PTRADD** | `(unique, 0x10000e20, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1139 | `0x3a2f20` | **LOAD** | `(unique, 0x10000e28, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e29, 8)` | Load value from memory address |
| 1140 | `0x3a2f20` | **PTRADD** | `(unique, 0x10000e29, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1141 | `0x3a2f20` | **LOAD** | `(unique, 0x10000e31, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e32, 8)` | Load value from memory address |
| 1142 | `0x3a2f20` | **PTRADD** | `(unique, 0x10000e32, 8)` | `(register, 0x4070, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1143 | `0x3a2f20` | **LOAD** | `(unique, 0x10000e3a, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e3b, 8)` | Load value from memory address |
| 1144 | `0x3a2f20` | **PTRADD** | `(unique, 0x10000e3b, 8)` | `(register, 0x4070, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1145 | `0x3a2f20` | **LOAD** | `(unique, 0x10000e43, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e44, 8)` | Load value from memory address |
| 1146 | `0x3a2f20` | **PTRADD** | `(unique, 0x10000e44, 8)` | `(register, 0x4070, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1147 | `0x3a2f20` | **LOAD** | `(unique, 0x10000e4c, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e4d, 8)` | Load value from memory address |
| 1148 | `0x3a2f20` | **PTRADD** | `(unique, 0x10000e4d, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1149 | `0x3a2f20` | **LOAD** | `(unique, 0x10000e55, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e56, 8)` | Load value from memory address |
| 1150 | `0x3a2f20` | **PTRADD** | `(unique, 0x10000e56, 8)` | `(register, 0x4070, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1151 | `0x3a2f20` | **LOAD** | `(unique, 0x10000e5e, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e5f, 8)` | Load value from memory address |
| 1152 | `0x3a2f20` | **PTRADD** | `(unique, 0x10000e5f, 8)` | `(register, 0x4070, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1153 | `0x3a2f20` | **LOAD** | `(unique, 0x10000e67, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e68, 8)` | Load value from memory address |
| 1154 | `0x3a2f20` | **PTRADD** | `(unique, 0x10000e68, 8)` | `(register, 0x4070, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1155 | `0x3a2f20` | **LOAD** | `(unique, 0x10000e70, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e71, 8)` | Load value from memory address |
| 1156 | `0x3a2f20` | **PTRADD** | `(unique, 0x10000e71, 8)` | `(register, 0x4070, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1157 | `0x3a2f20` | **LOAD** | `(unique, 0x10000e79, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e7a, 8)` | Load value from memory address |
| 1158 | `0x3a2f20` | **PTRADD** | `(unique, 0x10000e7a, 8)` | `(register, 0x4070, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1159 | `0x3a2f20` | **LOAD** | `(unique, 0x10000e82, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e83, 8)` | Load value from memory address |
| 1160 | `0x3a2f20` | **PTRADD** | `(unique, 0x10000e83, 8)` | `(register, 0x4070, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1161 | `0x3a2f20` | **LOAD** | `(unique, 0x10000e8b, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e8c, 8)` | Load value from memory address |
| 1162 | `0x3a2f20` | **PTRADD** | `(unique, 0x10000e8c, 8)` | `(register, 0x4070, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1163 | `0x3a2f20` | **INT_RIGHT** | `(unique, 0x10001113, 8)` | `(unique, 0x100013b7, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1164 | `0x3a2f20` | **INT_RIGHT** | `(unique, 0x1000111b, 8)` | `(unique, 0x100013bf, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1165 | `0x3a2f20` | **INT_RIGHT** | `(unique, 0x10001123, 8)` | `(unique, 0x100013c7, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1166 | `0x3a2f20` | **INT_RIGHT** | `(unique, 0x1000112b, 8)` | `(unique, 0x100013cf, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1167 | `0x3a2f20` | **INT_RIGHT** | `(unique, 0x10001133, 8)` | `(unique, 0x100013d7, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1168 | `0x3a2f20` | **INT_RIGHT** | `(unique, 0x1000113b, 8)` | `(unique, 0x100013df, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1169 | `0x3a2f20` | **INT_RIGHT** | `(unique, 0x10001143, 8)` | `(unique, 0x100013e7, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1170 | `0x3a2f20` | **INT_RIGHT** | `(unique, 0x1000114b, 8)` | `(unique, 0x10001377, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1171 | `0x3a2f20` | **INT_RIGHT** | `(unique, 0x10001153, 8)` | `(unique, 0x1000137f, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1172 | `0x3a2f20` | **INT_RIGHT** | `(unique, 0x1000115b, 8)` | `(unique, 0x10001387, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1173 | `0x3a2f20` | **INT_RIGHT** | `(unique, 0x10001163, 8)` | `(unique, 0x1000138f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1174 | `0x3a2f20` | **INT_RIGHT** | `(unique, 0x1000116b, 8)` | `(unique, 0x10001397, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1175 | `0x3a2f20` | **INT_RIGHT** | `(unique, 0x10001173, 8)` | `(unique, 0x1000139f, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1176 | `0x3a2f20` | **INT_RIGHT** | `(unique, 0x1000117b, 8)` | `(unique, 0x100013a7, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1177 | `0x3a2f20` | **CAST** | `(unique, 0x1000136f, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 1178 | `0x3a2f20` | **CAST** | `(unique, 0x10001377, 8)` | `(unique, 0x10000470, 8)` | Type cast without changing bit representation |
| 1179 | `0x3a2f20` | **CAST** | `(unique, 0x1000137f, 8)` | `(unique, 0x10000470, 8)` | Type cast without changing bit representation |
| 1180 | `0x3a2f20` | **CAST** | `(unique, 0x10001387, 8)` | `(unique, 0x10000470, 8)` | Type cast without changing bit representation |
| 1181 | `0x3a2f20` | **CAST** | `(unique, 0x1000138f, 8)` | `(unique, 0x10000470, 8)` | Type cast without changing bit representation |
| 1182 | `0x3a2f20` | **CAST** | `(unique, 0x10001397, 8)` | `(unique, 0x10000470, 8)` | Type cast without changing bit representation |
| 1183 | `0x3a2f20` | **CAST** | `(unique, 0x1000139f, 8)` | `(unique, 0x10000470, 8)` | Type cast without changing bit representation |
| 1184 | `0x3a2f20` | **CAST** | `(unique, 0x100013a7, 8)` | `(unique, 0x10000470, 8)` | Type cast without changing bit representation |
| 1185 | `0x3a2f20` | **CAST** | `(unique, 0x100013af, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1186 | `0x3a2f20` | **CAST** | `(unique, 0x100013b7, 8)` | `(unique, 0x10000460, 8)` | Type cast without changing bit representation |
| 1187 | `0x3a2f20` | **CAST** | `(unique, 0x100013bf, 8)` | `(unique, 0x10000460, 8)` | Type cast without changing bit representation |
| 1188 | `0x3a2f20` | **CAST** | `(unique, 0x100013c7, 8)` | `(unique, 0x10000460, 8)` | Type cast without changing bit representation |
| 1189 | `0x3a2f20` | **CAST** | `(unique, 0x100013cf, 8)` | `(unique, 0x10000460, 8)` | Type cast without changing bit representation |
| 1190 | `0x3a2f20` | **CAST** | `(unique, 0x100013d7, 8)` | `(unique, 0x10000460, 8)` | Type cast without changing bit representation |
| 1191 | `0x3a2f20` | **CAST** | `(unique, 0x100013df, 8)` | `(unique, 0x10000460, 8)` | Type cast without changing bit representation |
| 1192 | `0x3a2f20` | **CAST** | `(unique, 0x100013e7, 8)` | `(unique, 0x10000460, 8)` | Type cast without changing bit representation |
| 1193 | `0x3a2f24` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1194 | `0x3a2f28` | **INT_SUB** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x20, 8)` | Integer subtraction |
| 1195 | `0x3a2f2c` | **INT_ADD** | `(register, 0x5000, 1)` | `(register, 0x5040, 1), (register, 0x5000, 1)` | Integer addition |
| 1196 | `0x3a2f2c` | **INT_ADD** | `(register, 0x5001, 1)` | `(register, 0x5041, 1), (register, 0x5001, 1)` | Integer addition |
| 1197 | `0x3a2f2c` | **INT_ADD** | `(register, 0x5002, 1)` | `(register, 0x5042, 1), (register, 0x5002, 1)` | Integer addition |
| 1198 | `0x3a2f2c` | **INT_ADD** | `(register, 0x5003, 1)` | `(register, 0x5043, 1), (register, 0x5003, 1)` | Integer addition |
| 1199 | `0x3a2f2c` | **INT_ADD** | `(register, 0x5004, 1)` | `(register, 0x5044, 1), (register, 0x5004, 1)` | Integer addition |
| 1200 | `0x3a2f2c` | **INT_ADD** | `(register, 0x5005, 1)` | `(register, 0x5045, 1), (register, 0x5005, 1)` | Integer addition |
| 1201 | `0x3a2f2c` | **INT_ADD** | `(register, 0x5006, 1)` | `(register, 0x5046, 1), (register, 0x5006, 1)` | Integer addition |
| 1202 | `0x3a2f2c` | **INT_ADD** | `(register, 0x5007, 1)` | `(register, 0x5047, 1), (register, 0x5007, 1)` | Integer addition |
| 1203 | `0x3a2f2c` | **INT_ADD** | `(register, 0x5008, 1)` | `(register, 0x5048, 1), (register, 0x5008, 1)` | Integer addition |
| 1204 | `0x3a2f2c` | **INT_ADD** | `(register, 0x5009, 1)` | `(register, 0x5049, 1), (register, 0x5009, 1)` | Integer addition |
| 1205 | `0x3a2f2c` | **INT_ADD** | `(register, 0x500a, 1)` | `(register, 0x504a, 1), (register, 0x500a, 1)` | Integer addition |
| 1206 | `0x3a2f2c` | **INT_ADD** | `(register, 0x500b, 1)` | `(register, 0x504b, 1), (register, 0x500b, 1)` | Integer addition |
| 1207 | `0x3a2f2c` | **INT_ADD** | `(register, 0x500c, 1)` | `(register, 0x504c, 1), (register, 0x500c, 1)` | Integer addition |
| 1208 | `0x3a2f2c` | **INT_ADD** | `(register, 0x500d, 1)` | `(register, 0x504d, 1), (register, 0x500d, 1)` | Integer addition |
| 1209 | `0x3a2f2c` | **INT_ADD** | `(register, 0x500e, 1)` | `(register, 0x504e, 1), (register, 0x500e, 1)` | Integer addition |
| 1210 | `0x3a2f2c` | **INT_ADD** | `(register, 0x500f, 1)` | `(register, 0x504f, 1), (register, 0x500f, 1)` | Integer addition |
| 1211 | `0x3a2f30` | **INT_ADD** | `(register, 0x5020, 1)` | `(unique, 0x10000e0c, 1), (register, 0x5020, 1)` | Integer addition |
| 1212 | `0x3a2f30` | **INT_ADD** | `(register, 0x5021, 1)` | `(unique, 0x10000e0d, 1), (register, 0x5021, 1)` | Integer addition |
| 1213 | `0x3a2f30` | **INT_ADD** | `(register, 0x5022, 1)` | `(unique, 0x10000e16, 1), (register, 0x5022, 1)` | Integer addition |
| 1214 | `0x3a2f30` | **INT_ADD** | `(register, 0x5023, 1)` | `(unique, 0x10000e1f, 1), (register, 0x5023, 1)` | Integer addition |
| 1215 | `0x3a2f30` | **INT_ADD** | `(register, 0x5024, 1)` | `(unique, 0x10000e28, 1), (register, 0x5024, 1)` | Integer addition |
| 1216 | `0x3a2f30` | **INT_ADD** | `(register, 0x5025, 1)` | `(unique, 0x10000e31, 1), (register, 0x5025, 1)` | Integer addition |
| 1217 | `0x3a2f30` | **INT_ADD** | `(register, 0x5026, 1)` | `(unique, 0x10000e3a, 1), (register, 0x5026, 1)` | Integer addition |
| 1218 | `0x3a2f30` | **INT_ADD** | `(register, 0x5027, 1)` | `(unique, 0x10000e43, 1), (register, 0x5027, 1)` | Integer addition |
| 1219 | `0x3a2f30` | **INT_ADD** | `(register, 0x5028, 1)` | `(unique, 0x10000e4c, 1), (register, 0x5028, 1)` | Integer addition |
| 1220 | `0x3a2f30` | **INT_ADD** | `(register, 0x5029, 1)` | `(unique, 0x10000e55, 1), (register, 0x5029, 1)` | Integer addition |
| 1221 | `0x3a2f30` | **INT_ADD** | `(register, 0x502a, 1)` | `(unique, 0x10000e5e, 1), (register, 0x502a, 1)` | Integer addition |
| 1222 | `0x3a2f30` | **INT_ADD** | `(register, 0x502b, 1)` | `(unique, 0x10000e67, 1), (register, 0x502b, 1)` | Integer addition |
| 1223 | `0x3a2f30` | **INT_ADD** | `(register, 0x502c, 1)` | `(unique, 0x10000e70, 1), (register, 0x502c, 1)` | Integer addition |
| 1224 | `0x3a2f30` | **INT_ADD** | `(register, 0x502d, 1)` | `(unique, 0x10000e79, 1), (register, 0x502d, 1)` | Integer addition |
| 1225 | `0x3a2f30` | **INT_ADD** | `(register, 0x502e, 1)` | `(unique, 0x10000e82, 1), (register, 0x502e, 1)` | Integer addition |
| 1226 | `0x3a2f30` | **INT_ADD** | `(register, 0x502f, 1)` | `(unique, 0x10000e8b, 1), (register, 0x502f, 1)` | Integer addition |
| 1227 | `0x3a2f34` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1228 | `0x3a2f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013ef, 8), (unique, 0x1000018e, 8)` | Store value to memory address |
| 1229 | `0x3a2f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013f7, 8), (unique, 0x1000009e, 8)` | Store value to memory address |
| 1230 | `0x3a2f34` | **PTRADD** | `(unique, 0x10000018, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1231 | `0x3a2f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013ff, 8), (unique, 0x10000348, 8)` | Store value to memory address |
| 1232 | `0x3a2f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001407, 8), (unique, 0x100001f4, 8)` | Store value to memory address |
| 1233 | `0x3a2f34` | **PTRADD** | `(unique, 0x10000030, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1234 | `0x3a2f34` | **PIECE** | `(unique, 0x100000a6, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 1235 | `0x3a2f34` | **PIECE** | `(unique, 0x100000a8, 3)` | `(register, 0x5002, 1), (unique, 0x100000a6, 2)` | Concatenate two values into a larger one |
| 1236 | `0x3a2f34` | **PIECE** | `(unique, 0x100000ab, 4)` | `(register, 0x5003, 1), (unique, 0x100000a8, 3)` | Concatenate two values into a larger one |
| 1237 | `0x3a2f34` | **PIECE** | `(unique, 0x100000af, 5)` | `(register, 0x5004, 1), (unique, 0x100000ab, 4)` | Concatenate two values into a larger one |
| 1238 | `0x3a2f34` | **PIECE** | `(unique, 0x100000b4, 6)` | `(register, 0x5005, 1), (unique, 0x100000af, 5)` | Concatenate two values into a larger one |
| 1239 | `0x3a2f34` | **PIECE** | `(unique, 0x100000ba, 7)` | `(register, 0x5006, 1), (unique, 0x100000b4, 6)` | Concatenate two values into a larger one |
| 1240 | `0x3a2f34` | **PIECE** | `(unique, 0x1000009e, 8)` | `(register, 0x5007, 1), (unique, 0x100000ba, 7)` | Concatenate two values into a larger one |
| 1241 | `0x3a2f34` | **PIECE** | `(unique, 0x10000196, 2)` | `(register, 0x5009, 1), (register, 0x5008, 1)` | Concatenate two values into a larger one |
| 1242 | `0x3a2f34` | **PIECE** | `(unique, 0x10000198, 3)` | `(register, 0x500a, 1), (unique, 0x10000196, 2)` | Concatenate two values into a larger one |
| 1243 | `0x3a2f34` | **PIECE** | `(unique, 0x1000019b, 4)` | `(register, 0x500b, 1), (unique, 0x10000198, 3)` | Concatenate two values into a larger one |
| 1244 | `0x3a2f34` | **PIECE** | `(unique, 0x1000019f, 5)` | `(register, 0x500c, 1), (unique, 0x1000019b, 4)` | Concatenate two values into a larger one |
| 1245 | `0x3a2f34` | **PIECE** | `(unique, 0x100001a4, 6)` | `(register, 0x500d, 1), (unique, 0x1000019f, 5)` | Concatenate two values into a larger one |
| 1246 | `0x3a2f34` | **PIECE** | `(unique, 0x100001aa, 7)` | `(register, 0x500e, 1), (unique, 0x100001a4, 6)` | Concatenate two values into a larger one |
| 1247 | `0x3a2f34` | **PIECE** | `(unique, 0x1000018e, 8)` | `(register, 0x500f, 1), (unique, 0x100001aa, 7)` | Concatenate two values into a larger one |
| 1248 | `0x3a2f34` | **PIECE** | `(unique, 0x100001fc, 2)` | `(register, 0x5021, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 1249 | `0x3a2f34` | **PIECE** | `(unique, 0x100001fe, 3)` | `(register, 0x5022, 1), (unique, 0x100001fc, 2)` | Concatenate two values into a larger one |
| 1250 | `0x3a2f34` | **PIECE** | `(unique, 0x10000201, 4)` | `(register, 0x5023, 1), (unique, 0x100001fe, 3)` | Concatenate two values into a larger one |
| 1251 | `0x3a2f34` | **PIECE** | `(unique, 0x10000205, 5)` | `(register, 0x5024, 1), (unique, 0x10000201, 4)` | Concatenate two values into a larger one |
| 1252 | `0x3a2f34` | **PIECE** | `(unique, 0x1000020a, 6)` | `(register, 0x5025, 1), (unique, 0x10000205, 5)` | Concatenate two values into a larger one |
| 1253 | `0x3a2f34` | **PIECE** | `(unique, 0x10000210, 7)` | `(register, 0x5026, 1), (unique, 0x1000020a, 6)` | Concatenate two values into a larger one |
| 1254 | `0x3a2f34` | **PIECE** | `(unique, 0x100001f4, 8)` | `(register, 0x5027, 1), (unique, 0x10000210, 7)` | Concatenate two values into a larger one |
| 1255 | `0x3a2f34` | **PIECE** | `(unique, 0x10000350, 2)` | `(register, 0x5029, 1), (register, 0x5028, 1)` | Concatenate two values into a larger one |
| 1256 | `0x3a2f34` | **PIECE** | `(unique, 0x10000352, 3)` | `(register, 0x502a, 1), (unique, 0x10000350, 2)` | Concatenate two values into a larger one |
| 1257 | `0x3a2f34` | **PIECE** | `(unique, 0x10000355, 4)` | `(register, 0x502b, 1), (unique, 0x10000352, 3)` | Concatenate two values into a larger one |
| 1258 | `0x3a2f34` | **PIECE** | `(unique, 0x10000359, 5)` | `(register, 0x502c, 1), (unique, 0x10000355, 4)` | Concatenate two values into a larger one |
| 1259 | `0x3a2f34` | **PIECE** | `(unique, 0x1000035e, 6)` | `(register, 0x502d, 1), (unique, 0x10000359, 5)` | Concatenate two values into a larger one |
| 1260 | `0x3a2f34` | **PIECE** | `(unique, 0x10000364, 7)` | `(register, 0x502e, 1), (unique, 0x1000035e, 6)` | Concatenate two values into a larger one |
| 1261 | `0x3a2f34` | **PIECE** | `(unique, 0x10000348, 8)` | `(register, 0x502f, 1), (unique, 0x10000364, 7)` | Concatenate two values into a larger one |
| 1262 | `0x3a2f34` | **CAST** | `(unique, 0x100013ef, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 1263 | `0x3a2f34` | **CAST** | `(unique, 0x100013f7, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1264 | `0x3a2f34` | **CAST** | `(unique, 0x100013ff, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 1265 | `0x3a2f34` | **CAST** | `(unique, 0x10001407, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 1266 | `0x3a2f38` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1267 | `0x3a2f3c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1268 | `0x3a2f3c` | **CBRANCH** | `` | `(ram, 0x3a2f1c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1269 | `0x3a2f40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer equality comparison (==) |
| 1270 | `0x3a2f44` | **CBRANCH** | `` | `(ram, 0x3a2cd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1271 | `0x3a2f44` | **COPY** | `(unique, 0x100011d3, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1272 | `0x3a2f44` | **COPY** | `(unique, 0x100011fb, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_2COMP | Two's complement negation (unary minus) |
| BOOL_OR | Boolean OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SLESS | Signed integer less-than (<) |
| INT_XOR | Bitwise exclusive OR |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar130 | (register, 0x5224, 4) | ? | — | 795 | 867 | 72 |
| iVar131 | (register, 0x5228, 4) | ? | — | 796 | 870 | 74 |
| uVar128 | (register, 0x520e, 2) | ? | — | 419 | 564 | 145 |
| iVar129 | (register, 0x5220, 4) | ? | — | 794 | 864 | 70 |
| iVar135 | (register, 0x5324, 4) | ? | — | 555 | 5223 | 4668 |
| iVar136 | (register, 0x5328, 4) | ? | — | 556 | 5222 | 4666 |
| iVar132 | (register, 0x522c, 4) | ? | — | 797 | 873 | 76 |
| iVar134 | (register, 0x5320, 4) | ? | — | 554 | 5224 | 4670 |
| iVar139 | (register, 0x5344, 4) | ? | — | 593 | 5238 | 4645 |
| iVar140 | (register, 0x5348, 4) | ? | — | 594 | 5237 | 4643 |
| iVar137 | (register, 0x532c, 4) | ? | — | 557 | 5221 | 4664 |
| iVar138 | (register, 0x5340, 4) | ? | — | 592 | 5239 | 4647 |
| iVar143 | (register, 0x5364, 4) | ? | — | 611 | 5227 | 4616 |
| iVar144 | (register, 0x5368, 4) | ? | — | 612 | 5226 | 4614 |
| iVar141 | (register, 0x534c, 4) | ? | — | 595 | 5236 | 4641 |
| iVar142 | (register, 0x5360, 4) | ? | — | 610 | 5228 | 4618 |
| iVar145 | (register, 0x536c, 4) | ? | — | 613 | 5225 | 4612 |
| pVar31 | (unique, 0x10000e31, 1) | ? | — | 1275 | 5091 | 3816 |
| pVar32 | (unique, 0x10000e3a, 1) | ? | — | 1276 | 5093 | 3817 |
| pVar29 | (unique, 0x10000e1f, 1) | ? | — | 1273 | 5087 | 3814 |
| pVar30 | (unique, 0x10000e28, 1) | ? | — | 1274 | 5089 | 3815 |
| pVar35 | (unique, 0x10000e55, 1) | ? | — | 1279 | 5099 | 3820 |
| pVar36 | (unique, 0x10000e5e, 1) | ? | — | 1280 | 5101 | 3821 |
| pVar33 | (unique, 0x10000e43, 1) | ? | — | 1277 | 5095 | 3818 |
| pVar34 | (unique, 0x10000e4c, 1) | ? | — | 1278 | 5097 | 3819 |
| pVar39 | (unique, 0x10000e79, 1) | ? | — | 1283 | 5107 | 3824 |
| pVar40 | (unique, 0x10000e82, 1) | ? | — | 1284 | 5109 | 3825 |
| pVar37 | (unique, 0x10000e67, 1) | ? | — | 1281 | 5103 | 3822 |
| pVar38 | (unique, 0x10000e70, 1) | ? | — | 1282 | 5105 | 3823 |
| pbVar43 | (unique, 0x23700, 8) | ? | — | 1178 | 5306 | 4128 |
| pbVar43 | (unique, 0x100011b3, 8) | ? | — | 1619 | 5292 | 3673 |
| pbVar43 | (unique, 0x100011bb, 8) | ? | — | 1619 | 5293 | 3674 |
| pbVar43 | (unique, 0x100011f3, 8) | ? | — | 1632 | 5300 | 3668 |
| pbVar43 | (unique, 0x100011fb, 8) | ? | — | 1632 | 5301 | 3669 |
| pbVar43 | (unique, 0x10001203, 8) | ? | — | 1632 | 5302 | 3670 |
| pbVar43 | (unique, 0x1000120b, 8) | ? | — | 1632 | 5303 | 3671 |
| pbVar43 | (unique, 0x10001213, 8) | ? | — | 1632 | 5304 | 3672 |
| pbVar43 | (register, 0x4040, 8) | ? | — | 341 | 5406 | 5065 |
| pbVar43 | (register, 0x4048, 8) | ? | — | 115 | 1632 | 1517 |
| pbVar44 | (unique, 0x24100, 8) | ? | — | 1202 | 5301 | 4099 |
| pbVar44 | (unique, 0x3c900, 8) | ? | — | 1478 | 5315 | 3837 |
| pbVar44 | (unique, 0x3c900, 8) | ? | — | 40 | 1478 | 1438 |
| pbVar44 | (unique, 0x3c900, 8) | ? | — | 110 | 5317 | 5207 |
| pbVar44 | (unique, 0x3c900, 8) | ? | — | 78 | 1474 | 1396 |
| pbVar44 | (unique, 0x100011a3, 8) | ? | — | 1474 | 5290 | 3816 |
| pbVar44 | (unique, 0x100011ab, 8) | ? | — | 1478 | 5291 | 3813 |
| pbVar44 | (unique, 0x100011eb, 8) | ? | — | 1631 | 5299 | 3668 |
| pbVar44 | (unique, 0x1000121b, 8) | ? | — | 1659 | 5305 | 3646 |
| pbVar44 | (unique, 0x10001223, 8) | ? | — | 1659 | 5306 | 3647 |
| pbVar44 | (register, 0x4048, 8) | ? | — | 153 | 5371 | 5218 |
| pbVar44 | (register, 0x4048, 8) | ? | — | 130 | 5300 | 5170 |
| pbVar44 | (register, 0x4068, 8) | ? | — | 1084 | 1659 | 575 |
| pVar41 | (unique, 0x10000e8b, 1) | ? | — | 1285 | 5111 | 3826 |
| pbVar42 | (unique, 0x24100, 8) | ? | — | 1209 | 5296 | 4087 |
| pbVar42 | (unique, 0x100011c3, 8) | ? | — | 1620 | 5294 | 3674 |
| pbVar42 | (unique, 0x1000122b, 8) | ? | — | 1682 | 5307 | 3625 |
| pbVar42 | (unique, 0x10001233, 8) | ? | — | 1682 | 5308 | 3626 |
| pbVar42 | (register, 0x4040, 8) | ? | — | 206 | 5292 | 5086 |
| pbVar42 | (register, 0x4040, 8) | ? | — | 118 | 5295 | 5177 |
| pbVar42 | (register, 0x4078, 8) | ? | — | 1074 | 1682 | 608 |
| lVar47 | (register, 0x4058, 8) | ? | — | 181 | 1084 | 903 |
| uVar48 | (register, 0x4060, 8) | ? | — | 55 | 5310 | 5255 |
| pbVar45 | (unique, 0x100011db, 8) | ? | — | 1630 | 5297 | 3667 |
| pbVar45 | (unique, 0x100011e3, 8) | ? | — | 1630 | 5298 | 3668 |
| pbVar45 | (register, 0x4048, 8) | ? | — | 346 | 5430 | 5084 |
| uVar46 | (register, 0x4058, 8) | ? | — | 42 | 1305 | 1263 |
| ppVar51 | (unique, 0x23700, 8) | ? | — | 1216 | 1671 | 455 |
| ppVar51 | (unique, 0x23700, 8) | ? | — | 1247 | 1671 | 424 |
| ppVar51 | (register, 0x4070, 8) | ? | — | 1236 | 5112 | 3876 |
| pVar52 | (register, 0x4078, 8) | ? | — | 145 | 188 | 43 |
| uVar49 | (register, 0x4068, 8) | ? | — | 10 | 188 | 178 |
| ppVar50 | (register, 0x4070, 8) | ? | — | 185 | 5377 | 5192 |
| ppVar55 | (unique, 0x1000123b, 8) | ? | — | 1690 | 5309 | 3619 |
| ppVar55 | (register, 0x4080, 8) | ? | — | 355 | 1690 | 1335 |
| ppVar55 | (register, 0x4080, 8) | ? | — | 355 | 1690 | 1335 |
| uVar56 | (unique, 0x10001243, 8) | ? | — | 1693 | 5310 | 3617 |
| uVar56 | (register, 0x4080, 8) | ? | — | 1251 | 1693 | 442 |
| uVar56 | (register, 0x4080, 8) | ? | — | 1251 | 1693 | 442 |
| ppVar53 | (unique, 0x23700, 8) | ? | — | 1223 | 1678 | 455 |
| ppVar53 | (unique, 0x23700, 8) | ? | — | 1295 | 1678 | 383 |
| ppVar53 | (unique, 0x24100, 8) | ? | — | 167 | 5372 | 5205 |
| ppVar53 | (register, 0x4078, 8) | ? | — | 1228 | 5370 | 4142 |
| lVar54 | (register, 0x4080, 8) | ? | — | 163 | 192 | 29 |
| bVar59 | (register, 0x4801, 1) | ? | — | 1751 | 3871 | 2120 |
| bVar59 | (register, 0x50e1, 1) | ? | — | 4270 | 4453 | 183 |
| uVar60 | (register, 0x4802, 2) | ? | — | 498 | 1770 | 1272 |
| uVar57 | (register, 0x4800, 2) | ? | — | 497 | 1726 | 1229 |
| bVar58 | (register, 0x4801, 1) | ? | — | 1749 | 3859 | 2110 |
| bVar58 | (register, 0x50e0, 1) | ? | — | 4269 | 4452 | 183 |
| pbVar3 | (unique, 0x1a6f00, 8) | ? | — | 341 | 5386 | 5045 |
| pbVar4 | (unique, 0x1a6f00, 8) | ? | — | 346 | 5396 | 5050 |
| pbVar1 | (unique, 0x24100, 8) | ? | — | 16 | 5291 | 5275 |
| pbVar1 | (unique, 0x24100, 8) | ? | — | 149 | 1186 | 1037 |
| bVar2 | (unique, 0x3b200, 1) | ? | — | 1171 | 4164 | 2993 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 1075 | 5311 | 4236 |
| bVar2 | (unique, 0x10000d3b, 1) | ? | — | 4269 | 5034 | 765 |
| bVar2 | (unique, 0x1000124b, 1) | ? | — | 4164 | 5311 | 1147 |
| bVar2 | (unique, 0x1000124c, 1) | ? | — | 4164 | 5312 | 1148 |
| uVar7 | (unique, 0x1000036b, 8) | ? | — | 1328 | 5419 | 4091 |
| uVar7 | (unique, 0x10000373, 8) | ? | — | 1331 | 5350 | 4019 |
| uVar8 | (unique, 0x1000037b, 8) | ? | — | 1327 | 5395 | 4068 |
| uVar8 | (unique, 0x10000383, 8) | ? | — | 1330 | 5342 | 4012 |
| uVar5 | (unique, 0x100001b1, 8) | ? | — | 1316 | 5413 | 4097 |
| uVar5 | (unique, 0x100001b9, 8) | ? | — | 1319 | 5334 | 4015 |
| uVar6 | (unique, 0x100001c1, 8) | ? | — | 1315 | 5385 | 4070 |
| uVar6 | (unique, 0x100001c9, 8) | ? | — | 1318 | 5326 | 4008 |
| auVar95 | (unique, 0x10000480, 16) | ? | — | 779 | 3462 | 2683 |
| auVar95 | (register, 0x5060, 16) | ? | — | 781 | 2922 | 2141 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 1120 | 5283 | 4163 |
| iVar11 | (unique, 0x7b600, 4) | ? | — | 1090 | 5287 | 4197 |
| iVar11 | (unique, 0x10000502, 4) | ? | — | 574 | 5235 | 4661 |
| uVar9 | (unique, 0x10000458, 8) | ? | — | 1337 | 5425 | 4088 |
| uVar9 | (unique, 0x10000460, 8) | ? | — | 1340 | 5366 | 4026 |
| uVar10 | (unique, 0x10000468, 8) | ? | — | 1336 | 5405 | 4069 |
| uVar10 | (unique, 0x10000470, 8) | ? | — | 1339 | 5358 | 4019 |
| iVar14 | (unique, 0x39c00, 4) | ? | — | 1163 | 1464 | 301 |
| iVar14 | (unique, 0x7b600, 4) | ? | — | 1105 | 5285 | 4180 |
| iVar14 | (unique, 0x1000050e, 4) | ? | — | 789 | 897 | 108 |
| iVar14 | (unique, 0x10001183, 4) | ? | — | 1464 | 5282 | 3818 |
| iVar14 | (unique, 0x10001187, 4) | ? | — | 1464 | 5283 | 3819 |
| iVar15 | (unique, 0x10000512, 4) | ? | — | 576 | 5427 | 4851 |
| iVar12 | (unique, 0x39c00, 4) | ? | — | 1144 | 5289 | 4145 |
| iVar12 | (unique, 0x10000506, 4) | ? | — | 788 | 894 | 106 |
| iVar12 | (unique, 0x10001193, 4) | ? | — | 1468 | 5286 | 3818 |
| iVar12 | (unique, 0x10001197, 4) | ? | — | 1468 | 5287 | 3819 |
| iVar13 | (unique, 0x39c00, 4) | ? | — | 1144 | 5288 | 4144 |
| iVar13 | (unique, 0x3b200, 4) | ? | — | 1163 | 1472 | 309 |
| iVar13 | (unique, 0x1000050a, 4) | ? | — | 575 | 5426 | 4851 |
| iVar13 | (unique, 0x1000118b, 4) | ? | — | 1467 | 5284 | 3817 |
| iVar13 | (unique, 0x1000118f, 4) | ? | — | 1467 | 5285 | 3818 |
| iVar13 | (unique, 0x1000119b, 4) | ? | — | 1472 | 5288 | 3816 |
| iVar13 | (unique, 0x1000119f, 4) | ? | — | 1472 | 5289 | 3817 |
| iVar18 | (unique, 0x1000051e, 4) | ? | — | 791 | 903 | 112 |
| auVar101 | (unique, 0x10000522, 16) | ? | — | 778 | 3768 | 2990 |
| auVar101 | (register, 0x5080, 16) | ? | — | 779 | 3072 | 2293 |
| iVar16 | (unique, 0x10000516, 4) | ? | — | 790 | 900 | 110 |
| iVar17 | (unique, 0x1000051a, 4) | ? | — | 577 | 5428 | 4851 |
| bVar19 | (unique, 0x10000d3c, 1) | ? | — | 4270 | 5035 | 765 |
| bVar19 | (unique, 0x10000e94, 1) | ? | — | 5129 | 5312 | 183 |
| bVar19 | (unique, 0x1000124d, 1) | ? | — | 5129 | 5313 | 184 |
| bVar19 | (unique, 0x1000124e, 1) | ? | — | 5129 | 5314 | 185 |
| bVar20 | (unique, 0x10000d45, 1) | ? | — | 4271 | 5037 | 766 |
| auVar112 | (unique, 0x10000546, 16) | ? | — | 780 | 3789 | 3009 |
| auVar112 | (register, 0x50c0, 16) | ? | — | 780 | 3220 | 2440 |
| auVar133 | (unique, 0x1000056a, 16) | ? | — | 778 | 3810 | 3032 |
| auVar133 | (register, 0x5300, 16) | ? | — | 778 | 3744 | 2966 |
| bVar23 | (unique, 0x10000d60, 1) | ? | — | 4274 | 5043 | 769 |
| bVar24 | (unique, 0x10000d69, 1) | ? | — | 4275 | 5045 | 770 |
| bVar21 | (unique, 0x10000d4e, 1) | ? | — | 4272 | 5039 | 767 |
| bVar22 | (unique, 0x10000d57, 1) | ? | — | 4273 | 5041 | 768 |
| pVar27 | (unique, 0x10000e0d, 1) | ? | — | 1271 | 5083 | 3812 |
| pVar28 | (unique, 0x10000e16, 1) | ? | — | 1272 | 5085 | 3813 |
| bVar25 | (unique, 0x10000d72, 1) | ? | — | 4276 | 5047 | 771 |
| pVar26 | (unique, 0x10000e0c, 1) | ? | — | 1270 | 5082 | 3812 |
| uVar96 | (register, 0x5062, 2) | ? | — | 457 | 2801 | 2344 |
| uVar97 | (register, 0x5064, 2) | ? | — | 458 | 2809 | 2351 |
| uVar93 | (register, 0x5060, 4) | ? | — | 456 | 2872 | 2416 |
| auVar94 | (register, 0x5060, 16) | ? | — | 781 | 2955 | 2174 |
| auVar100 | (register, 0x5080, 16) | ? | — | 779 | 3087 | 2308 |
| uVar102 | (register, 0x5082, 2) | ? | — | 427 | 2998 | 2571 |
| uVar98 | (register, 0x5066, 2) | ? | — | 459 | 2820 | 2361 |
| uVar99 | (register, 0x5080, 4) | ? | — | 426 | 3046 | 2620 |
| uVar105 | (register, 0x50a0, 4) | ? | — | 512 | 3113 | 2601 |
| iVar106 | (register, 0x50a0, 4) | ? | — | 800 | 849 | 49 |
| uVar103 | (register, 0x5084, 2) | ? | — | 428 | 3004 | 2576 |
| uVar104 | (register, 0x5086, 2) | ? | — | 429 | 3013 | 2584 |
| iVar109 | (register, 0x50ac, 4) | ? | — | 803 | 858 | 55 |
| uVar110 | (register, 0x50c0, 4) | ? | — | 2046 | 3232 | 1186 |
| iVar107 | (register, 0x50a4, 4) | ? | — | 801 | 852 | 51 |
| iVar108 | (register, 0x50a8, 4) | ? | — | 802 | 855 | 53 |
| uVar114 | (register, 0x50c6, 2) | ? | — | 485 | 3208 | 2723 |
| uVar115 | (register, 0x50e0, 4) | ? | — | 2044 | 3349 | 1305 |
| auVar111 | (register, 0x50c0, 16) | ? | — | 780 | 3297 | 2517 |
| uVar113 | (register, 0x50c4, 2) | ? | — | 484 | 3202 | 2718 |
| iVar118 | (register, 0x50e4, 4) | ? | — | 783 | 882 | 99 |
| bVar119 | (register, 0x50e6, 1) | ? | — | 4275 | 4458 | 183 |
| auVar117 | (register, 0x50e0, 16) | ? | — | 781 | 3430 | 2649 |
| iVar116 | (register, 0x50e0, 4) | ? | — | 782 | 879 | 97 |
| iVar122 | (register, 0x50e8, 4) | ? | — | 784 | 885 | 101 |
| iVar123 | (register, 0x50ec, 4) | ? | — | 785 | 888 | 103 |
| bVar120 | (register, 0x50e7, 1) | ? | — | 4276 | 4459 | 183 |
| bVar121 | (register, 0x50e8, 1) | ? | — | 4277 | 4460 | 183 |
| uVar126 | (register, 0x5206, 2) | ? | — | 415 | 545 | 130 |
| uVar127 | (register, 0x5208, 2) | ? | — | 416 | 3942 | 3526 |
| uVar124 | (register, 0x5202, 2) | ? | — | 413 | 543 | 130 |
| uVar125 | (register, 0x5204, 2) | ? | — | 414 | 544 | 130 |
| bVar63 | (register, 0x4806, 1) | ? | — | 439 | 1843 | 1404 |
| bVar63 | (register, 0x50e3, 1) | ? | — | 4272 | 4455 | 183 |
| uVar64 | (register, 0x4840, 2) | ? | — | 442 | 2135 | 1693 |
| uVar61 | (register, 0x4804, 2) | ? | — | 499 | 1806 | 1307 |
| bVar62 | (register, 0x4805, 1) | ? | — | 1768 | 3942 | 2174 |
| bVar62 | (register, 0x50e2, 1) | ? | — | 4271 | 4454 | 183 |
| uVar67 | (register, 0x4842, 2) | ? | — | 473 | 2148 | 1675 |
| uVar68 | (register, 0x4844, 2) | ? | — | 444 | 2155 | 1711 |
| uVar65 | (register, 0x4840, 2) | ? | — | 472 | 2136 | 1664 |
| uVar66 | (register, 0x4842, 2) | ? | — | 443 | 2147 | 1704 |
| bVar71 | (register, 0x5009, 1) | ? | — | 2298 | 4278 | 1980 |
| bVar72 | (register, 0x500a, 1) | ? | — | 2299 | 4279 | 1980 |
| uVar69 | (register, 0x4844, 2) | ? | — | 474 | 2156 | 1682 |
| bVar70 | (register, 0x5007, 1) | ? | — | 445 | 2288 | 1843 |
| bVar70 | (register, 0x50e4, 1) | ? | — | 4273 | 4456 | 183 |
| bVar75 | (register, 0x500d, 1) | ? | — | 2148 | 4282 | 2134 |
| bVar76 | (register, 0x500e, 1) | ? | — | 2156 | 4283 | 2127 |
| bVar73 | (register, 0x500b, 1) | ? | — | 2300 | 4280 | 1980 |
| bVar74 | (register, 0x500c, 1) | ? | — | 2136 | 4281 | 2145 |
| bVar79 | (register, 0x5029, 1) | ? | — | 2496 | 4628 | 2132 |
| bVar79 | (register, 0x50e9, 1) | ? | — | 4278 | 4461 | 183 |
| bVar80 | (register, 0x502a, 1) | ? | — | 2497 | 4629 | 2132 |
| bVar80 | (register, 0x50ea, 1) | ? | — | 4279 | 4462 | 183 |
| bVar77 | (register, 0x500f, 1) | ? | — | 475 | 4284 | 3809 |
| bVar78 | (register, 0x5027, 1) | ? | — | 500 | 2486 | 1986 |
| bVar78 | (register, 0x50e5, 1) | ? | — | 4274 | 4457 | 183 |
| bVar83 | (register, 0x502d, 1) | ? | — | 1771 | 4632 | 2861 |
| bVar83 | (register, 0x50ed, 1) | ? | — | 4282 | 4465 | 183 |
| row_info | (register, 0x4000, 8) | ? | — | 5156 | 5157 | 1 |
| bVar84 | (register, 0x502e, 1) | ? | — | 1807 | 4633 | 2826 |
| bVar84 | (register, 0x50ee, 1) | ? | — | 4283 | 4466 | 183 |
| row | (register, 0x4008, 8) | ? | — | 16 | 5318 | 5302 |
| bVar81 | (register, 0x502b, 1) | ? | — | 2498 | 4630 | 2132 |
| bVar81 | (register, 0x50eb, 1) | ? | — | 4280 | 4463 | 183 |
| prev_row | (unique, 0x100011cb, 8) | ? | — | 1621 | 5295 | 3674 |
| prev_row | (unique, 0x100011d3, 8) | ? | — | 1621 | 5296 | 3675 |
| prev_row | (register, 0x4010, 8) | ? | — | 84 | 5294 | 5210 |
| prev_row | (register, 0x4040, 8) | ? | — | 118 | 1621 | 1503 |
| bVar82 | (register, 0x502c, 1) | ? | — | 2499 | 4631 | 2132 |
| bVar82 | (register, 0x50ec, 1) | ? | — | 4281 | 4464 | 183 |
| bVar87 | (register, 0x504a, 1) | ? | — | 2666 | 4629 | 1963 |
| bVar88 | (register, 0x504b, 1) | ? | — | 2667 | 4630 | 1963 |
| bVar85 | (register, 0x502f, 1) | ? | — | 530 | 4634 | 4104 |
| bVar85 | (register, 0x50ef, 1) | ? | — | 4284 | 4467 | 183 |
| bVar86 | (register, 0x5049, 1) | ? | — | 2665 | 4628 | 1963 |
| bVar91 | (register, 0x504e, 1) | ? | — | 1805 | 4633 | 2828 |
| bVar92 | (register, 0x504f, 1) | ? | — | 470 | 4634 | 4164 |
| bVar89 | (register, 0x504c, 1) | ? | — | 1725 | 4631 | 2906 |
| bVar90 | (register, 0x504d, 1) | ? | — | 1769 | 4632 | 2863 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| row_info | typedef png_row_infop png_row_info * | 1 |
| row | typedef png_bytep png_byte * | 1 |
| prev_row | typedef png_const_bytep png_byte * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar43 | (register, 0x4040, 8) | 0x3a2d9c | PTRADD@0x3a2d9c, PTRADD@0x3a2da4, PTRADD@0x3a2da4, CAST@0x3a2da4, LOAD@0x3a2da4, PTRADD... |
| pbVar43 | (register, 0x4048, 8) | 0x3a2cd4 | LOAD@0x3a2cd4, PTRADD@0x3a2ce0, STORE@0x3a2ce0 |
| pbVar44 | (unique, 0x3c900, 8) | 0x3a2c90 | CAST@0x3a2c94 |
| pbVar44 | (unique, 0x3c900, 8) | 0x3a2cb0 | CAST@0x3a2cb4, INT_LESSEQUAL@0x3a2cc8 |
| pbVar44 | (register, 0x4048, 8) | 0x3a2cf8 | INT_LESS@0x3a2d00, CAST@0x3a2d08, INT_LESSEQUAL@0x3a2d3c, PTRADD@0x3a2d4c, INT_LESSEQUA... |
| pbVar44 | (register, 0x4068, 8) | 0x3a2eb0 | PTRADD@0x3a2eb8, LOAD@0x3a2ed0, PTRADD@0x3a2ef0, STORE@0x3a2ef8 |
| pbVar42 | (register, 0x4040, 8) | 0x3a2cf8 | PTRADD@0x3a2d34, PTRADD@0x3a2d38, PTRADD@0x3a2d58, INT_LESSEQUAL@0x3a2d74, PTRADD@0x3a2... |
| pbVar42 | (register, 0x4078, 8) | 0x3a2eb0 | PTRADD@0x3a2eb0, PTRADD@0x3a2eb4, LOAD@0x3a2eb4 |
| pbVar45 | (register, 0x4048, 8) | 0x3a2d9c | PTRADD@0x3a2da0, LOAD@0x3a2e84, PTRADD@0x3a2e84, PTRADD@0x3a2e84, PTRADD@0x3a2e84, PTRA... |
| ppVar51 | (register, 0x4070, 8) | 0x3a2f1c | PTRADD@0x3a2f20, PTRADD@0x3a2f20, LOAD@0x3a2f20, PTRADD@0x3a2f20, PTRADD@0x3a2f20, PTRA... |
| ppVar55 | (register, 0x4080, 8) | 0x3a2d9c | PTRADD@0x3a2da8 |
| uVar56 | (register, 0x4080, 8) | 0x3a2f1c | INT_SUB@0x3a2f28 |
| ppVar53 | (register, 0x4078, 8) | 0x3a2f1c | PTRADD@0x3a2f1c, PTRADD@0x3a2f1c, PTRADD@0x3a2f1c, CAST@0x3a2f1c, PTRADD@0x3a2f34, PTRA... |
| bVar2 | (unique, 0x3b200, 1) | 0x3a2ee8 | INT_ADD@0x3a2eec |
| iVar14 | (unique, 0x39c00, 4) | 0x3a2ed4 | INT_SLESSEQUAL@0x3a2ee8 |
| iVar12 | (unique, 0x39c00, 4) | 0x3a2ec0 | INT_SLESSEQUAL@0x3a2edc, COPY@0x3a2ee0 |
| iVar13 | (unique, 0x39c00, 4) | 0x3a2ec8 | INT_SLESSEQUAL@0x3a2edc, COPY@0x3a2edc |
| iVar13 | (unique, 0x3b200, 4) | 0x3a2ee0 | INT_SLESSEQUAL@0x3a2ee8 |
| bVar19 | (unique, 0x10000e94, 1) | 0x3a2ee0 | COPY@0x3a2ee8 |
| prev_row | (register, 0x4040, 8) | 0x3a2cd4 | PTRADD@0x3a2cd8, LOAD@0x3a2cd8 |

### SSA Def-Use Graph

Nodes: 235 | Edges: 898

## Decompiler AST

Nodes: 2582 | Edges: 2581

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a2c74 | — |
| block_1 | BlockNode | B1 | 0x3a2c84 | — |
| block_2 | BlockNode | B2 | 0x3a2c90 | — |
| block_3 | BlockNode | B3 | 0x3a2c90 | — |
| block_4 | BlockNode | B4 | 0x3a2ca0 | — |
| block_5 | BlockNode | B5 | 0x3a2ca8 | — |
| block_6 | BlockNode | B6 | 0x3a2cb0 | — |
| block_7 | BlockNode | B7 | 0x3a2cb0 | — |
| block_8 | BlockNode | B8 | 0x3a2cc4 | — |
| block_9 | BlockNode | B9 | 0x3a2f08 | — |
| block_10 | BlockNode | B10 | 0x3a2f1c | — |
| block_11 | BlockNode | B11 | 0x3a2f40 | — |
| block_12 | BlockNode | B12 | 0x3a2cd4 | — |
| block_13 | BlockNode | B13 | 0x3a2cf8 | — |
| block_14 | BlockNode | B14 | 0x3a2d08 | — |
| block_15 | BlockNode | B15 | 0x3a2d1c | — |
| block_16 | BlockNode | B16 | 0x3a2d24 | — |
| block_17 | BlockNode | B17 | 0x3a2d80 | — |
| block_18 | BlockNode | B18 | 0x3a2d88 | — |
| block_19 | BlockNode | B19 | 0x3a2d90 | — |
| block_20 | BlockNode | B20 | 0x3a2d9c | — |
| block_21 | BlockNode | B21 | 0x3a2e9c | — |
| block_22 | BlockNode | B22 | 0x3a2f04 | — |
| block_23 | BlockNode | B23 | 0x3a2eb0 | — |
| block_24 | BlockNode | B24 | 0x3a2ec0 | — |
| block_25 | BlockNode | B25 | 0x3a2ec0 | — |
| block_26 | BlockNode | B26 | 0x3a2ec8 | — |
| block_27 | BlockNode | B27 | 0x3a2ec8 | — |
| block_28 | BlockNode | B28 | 0x3a2ed4 | — |
| block_29 | BlockNode | B29 | 0x3a2ed4 | — |
| block_30 | BlockNode | B30 | 0x3a2edc | — |
| block_31 | BlockNode | B31 | 0x3a2ee0 | — |
| block_32 | BlockNode | B32 | 0x3a2ee8 | — |
| block_33 | BlockNode | B33 | 0x3a2ee8 | — |
| block_34 | BlockNode | B34 | 0x3a2f04 | — |
| stmt_0 | StmtNode | load | 0x3a2c74 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a2c74 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a2c74 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a2c78 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a2c7c | 4 |
| expr_9 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (const, 0x3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a2c80 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3a2c80 | 6 |
| expr_13 | ExprNode | None (ram, 0x3a2cf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a2c80 | 7 |
| expr_15 | ExprNode | (unique, 0x100011c3, 8) (register, 0x4010, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a2c80 | 8 |
| expr_17 | ExprNode | (unique, 0x100011eb, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a2c84 | 9 |
| expr_19 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4068, 8), (const, 0x... | — | — |
| stmt_20 | StmtNode | assignment | 0x3a2c88 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a2c90 | 11 |
| expr_23 | ExprNode | (unique, 0x3600, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3a2c90 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a2c90 | 13 |
| expr_27 | ExprNode | (unique, 0x3c900, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a2c90 | 14 |
| expr_29 | ExprNode | (unique, 0x3c900, 8) (unique, 0x100011ab, 8), (unique, 0x3c900, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a2c90 | 15 |
| expr_31 | ExprNode | (unique, 0x100011ab, 8) (unique, 0x24100, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a2c94 | 16 |
| expr_33 | ExprNode | (register, 0x4058, 8) (unique, 0x1000124f, 8), (unique, 0x10001257, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a2c94 | 17 |
| expr_35 | ExprNode | (unique, 0x1000124f, 8) (unique, 0x3c900, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a2c94 | 18 |
| expr_37 | ExprNode | (unique, 0x10001257, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a2c98 | 19 |
| expr_39 | ExprNode | (register, 0x105, 1) (const, 0x1f, 8), (register, 0x4058, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3a2c9c | 20 |
| expr_41 | ExprNode | None (ram, 0x3a2ccc, 1), (register, 0x105, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a2c9c | 21 |
| expr_43 | ExprNode | (unique, 0x10001203, 8) (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a2ca0 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (register, 0x4058, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a2ca4 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3a2ca4 | 24 |
| expr_49 | ExprNode | None (ram, 0x3a2ccc, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a2ca4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000120b, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a2ca8 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a2cb0 | 27 |
| expr_55 | ExprNode | (unique, 0x3600, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3a2cb0 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a2cb0 | 29 |
| expr_59 | ExprNode | (unique, 0x3c900, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a2cb0 | 30 |
| expr_61 | ExprNode | (unique, 0x3c900, 8) (unique, 0x100011a3, 8), (unique, 0x3c900, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a2cb0 | 31 |
| expr_63 | ExprNode | (unique, 0x100011a3, 8) (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a2cb4 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (unique, 0x1000125f, 8), (unique, 0x10001267, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a2cb4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000125f, 8) (unique, 0x3c900, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a2cb4 | 34 |
| expr_69 | ExprNode | (unique, 0x10001267, 8) (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a2cb8 | 35 |
| expr_71 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_72 | StmtNode | assignment | 0x3a2cc0 | 36 |
| expr_73 | ExprNode | (unique, 0x2000, 1) (unique, 0x24100, 8), (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3a2cc0 | 37 |
| expr_75 | ExprNode | None (ram, 0x3a2f08, 1), (unique, 0x2000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a2cc8 | 38 |
| expr_77 | ExprNode | (unique, 0x2000, 1) (unique, 0x3c900, 8), (register, 0x4010, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x3a2cc8 | 39 |
| expr_79 | ExprNode | None (ram, 0x3a2f08, 1), (unique, 0x2000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a2cc8 | 40 |
| expr_81 | ExprNode | (unique, 0x10001213, 8) (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3a2cd4 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a2cd4 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x100011cb, 8), (unique, 0x100011d3, 8), (regi... | — | — |
| stmt_86 | StmtNode | assignment | 0x3a2cd4 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (unique, 0x100011f3, 8), (unique, 0x100011fb, 8), (uniq... | — | — |
| stmt_88 | StmtNode | assignment | 0x3a2cd8 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3a2cd8 | 45 |
| expr_91 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a2cdc | 46 |
| expr_93 | ExprNode | (unique, 0x23d00, 1) (unique, 0x49f00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a2ce0 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | store | 0x3a2ce0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x23d00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a2ce4 | 49 |
| expr_99 | ExprNode | (register, 0x105, 1) (register, 0x4048, 8), (unique, 0x24100, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x3a2ce8 | 50 |
| expr_101 | ExprNode | None (ram, 0x3a2cd4, 1), (register, 0x105, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a2ce8 | 51 |
| expr_103 | ExprNode | (unique, 0x100011cb, 8) (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a2ce8 | 52 |
| expr_105 | ExprNode | (unique, 0x100011f3, 8) (register, 0x4048, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3a2cf8 | 53 |
| expr_107 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a2cf8 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x100011c3, 8), (unique, 0x24100, 8), (registe... | — | — |
| stmt_110 | StmtNode | assignment | 0x3a2cf8 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (unique, 0x100011eb, 8), (unique, 0x24100, 8), (registe... | — | — |
| stmt_112 | StmtNode | assignment | 0x3a2cf8 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a2cfc | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4078, 8), (const, 0x... | — | — |
| stmt_116 | StmtNode | assignment | 0x3a2d00 | 58 |
| expr_117 | ExprNode | (register, 0x105, 1) (register, 0x4048, 8), (unique, 0x24100, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x3a2d04 | 59 |
| expr_119 | ExprNode | None (ram, 0x3a2f04, 1), (register, 0x105, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a2d08 | 60 |
| expr_121 | ExprNode | (register, 0x4080, 8) (register, 0x4078, 8), (unique, 0x1000140f, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a2d08 | 61 |
| expr_123 | ExprNode | (unique, 0x1000140f, 8) (register, 0x4048, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a2d0c | 62 |
| expr_125 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4080, 8), (const, 0x... | — | — |
| stmt_126 | StmtNode | assignment | 0x3a2d10 | 63 |
| expr_127 | ExprNode | (register, 0x105, 1) (unique, 0x10000eae, 8), (unique, 0x24100, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a2d10 | 64 |
| expr_129 | ExprNode | (unique, 0x10000eae, 8) (const, 0x0, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a2d14 | 65 |
| expr_131 | ExprNode | (register, 0x4058, 8) (register, 0x4068, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x3a2d18 | 66 |
| expr_133 | ExprNode | None (ram, 0x3a2ea8, 1), (register, 0x105, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a2d1c | 67 |
| expr_135 | ExprNode | (unique, 0x1000141f, 8) (unique, 0x10001417, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a2d1c | 68 |
| expr_137 | ExprNode | (unique, 0x10001417, 8) (unique, 0x24100, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a2d1c | 69 |
| expr_139 | ExprNode | (register, 0x4070, 8) (unique, 0x1000141f, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a2d20 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3a2d20 | 71 |
| expr_143 | ExprNode | None (ram, 0x3a2ea8, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a2d24 | 72 |
| expr_145 | ExprNode | (register, 0x4090, 8) (register, 0x4080, 8), (register, 0x4068, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a2d28 | 73 |
| expr_147 | ExprNode | (register, 0x4068, 8) (register, 0x4078, 8), (register, 0x4068, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a2d2c | 74 |
| expr_149 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4080, 8), (const, 0x... | — | — |
| stmt_150 | StmtNode | assignment | 0x3a2d30 | 75 |
| expr_151 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4090, 8), (const, 0x... | — | — |
| stmt_152 | StmtNode | assignment | 0x3a2d34 | 76 |
| expr_153 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x10001427, 8), (const, ... | — | — |
| stmt_154 | StmtNode | assignment | 0x3a2d34 | 77 |
| expr_155 | ExprNode | (unique, 0x10001427, 8) (unique, 0x24100, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a2d38 | 78 |
| expr_157 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_158 | StmtNode | assignment | 0x3a2d3c | 79 |
| expr_159 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (register, 0x4048, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a2d40 | 80 |
| expr_161 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4068, 8), (const, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x3a2d48 | 81 |
| expr_163 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a2d4c | 82 |
| expr_165 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_166 | StmtNode | assignment | 0x3a2d54 | 83 |
| expr_167 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (register, 0x4048, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a2d58 | 84 |
| expr_169 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x1000142f, 8), (const, ... | — | — |
| stmt_170 | StmtNode | assignment | 0x3a2d58 | 85 |
| expr_171 | ExprNode | (unique, 0x1000142f, 8) (unique, 0x24100, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a2d60 | 86 |
| expr_173 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a2d6c | 87 |
| expr_175 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (register, 0x4048, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a2d74 | 88 |
| expr_177 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x3a2d7c | 89 |
| expr_179 | ExprNode | None (ram, 0x3a2ea8, 1), (unique, 0x10000ece, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a2d7c | 90 |
| expr_181 | ExprNode | (unique, 0x10000ece, 1) (register, 0x105, 1), (register, 0x105, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x3a2d84 | 91 |
| expr_183 | ExprNode | None (ram, 0x3a2ea8, 1), (unique, 0x10000ed1, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a2d84 | 92 |
| expr_185 | ExprNode | (unique, 0x10000ed1, 1) (register, 0x105, 1), (register, 0x105, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x3a2d8c | 93 |
| expr_187 | ExprNode | None (ram, 0x3a2ea8, 1), (unique, 0x10000ed4, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a2d8c | 94 |
| expr_189 | ExprNode | (unique, 0x10000ed4, 1) (register, 0x105, 1), (register, 0x105, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a2d90 | 95 |
| expr_191 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x10001437, 8), (const, ... | — | — |
| stmt_192 | StmtNode | assignment | 0x3a2d90 | 96 |
| expr_193 | ExprNode | (unique, 0x10001437, 8) (register, 0x4070, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a2d94 | 97 |
| expr_195 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x1000143f, 8), (const, ... | — | — |
| stmt_196 | StmtNode | assignment | 0x3a2d94 | 98 |
| expr_197 | ExprNode | (unique, 0x1000143f, 8) (register, 0x4070, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a2d98 | 99 |
| expr_199 | ExprNode | (unique, 0x100011b3, 8) (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a2d98 | 100 |
| expr_201 | ExprNode | (unique, 0x100011db, 8) (register, 0x4048, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a2d98 | 101 |
| expr_203 | ExprNode | (unique, 0x1000123b, 8) (register, 0x4070, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a2d9c | 102 |
| expr_205 | ExprNode | (unique, 0x1a6f00, 8) (register, 0x4040, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_206 | StmtNode | load | 0x3a2d9c | 103 |
| expr_207 | ExprNode | (unique, 0x100001c1, 8) (const, 0x1b1, 4), (unique, 0x10001447, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3a2d9c | 104 |
| expr_209 | ExprNode | (unique, 0x100001b1, 8) (const, 0x1b1, 4), (unique, 0x10001487, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a2d9c | 105 |
| expr_211 | ExprNode | (unique, 0x10000000, 8) (unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a2d9c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (unique, 0x100011b3, 8), (unique, 0x100011bb, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a2d9c | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (unique, 0x100011db, 8), (unique, 0x100011e3, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a2d9c | 108 |
| expr_217 | ExprNode | (register, 0x4080, 8) (unique, 0x1000123b, 8), (register, 0x4080, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a2d9c | 109 |
| expr_219 | ExprNode | (register, 0x5007, 1) (unique, 0x10000ed7, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a2d9c | 110 |
| expr_221 | ExprNode | (register, 0x5009, 1) (unique, 0x10000edf, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a2d9c | 111 |
| expr_223 | ExprNode | (register, 0x500a, 1) (unique, 0x10000ee7, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a2d9c | 112 |
| expr_225 | ExprNode | (register, 0x500b, 1) (unique, 0x10000eef, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a2d9c | 113 |
| expr_227 | ExprNode | (register, 0x500c, 1) (unique, 0x10000ef7, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a2d9c | 114 |
| expr_229 | ExprNode | (register, 0x500d, 1) (unique, 0x10000eff, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a2d9c | 115 |
| expr_231 | ExprNode | (register, 0x500e, 1) (unique, 0x10000f07, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a2d9c | 116 |
| expr_233 | ExprNode | (register, 0x500f, 1) (unique, 0x10000f0f, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | load | 0x3a2d9c | 117 |
| expr_235 | ExprNode | (unique, 0x10000d3b, 1) (const, 0x1b1, 4), (unique, 0x1a6f00, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3a2d9c | 118 |
| expr_237 | ExprNode | (unique, 0x10000d3c, 1) (const, 0x1b1, 4), (unique, 0x10000d3d, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a2d9c | 119 |
| expr_239 | ExprNode | (unique, 0x10000d3d, 8) (unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | load | 0x3a2d9c | 120 |
| expr_241 | ExprNode | (unique, 0x10000d45, 1) (const, 0x1b1, 4), (unique, 0x10000d46, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a2d9c | 121 |
| expr_243 | ExprNode | (unique, 0x10000d46, 8) (unique, 0x1a6f00, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | load | 0x3a2d9c | 122 |
| expr_245 | ExprNode | (unique, 0x10000d4e, 1) (const, 0x1b1, 4), (unique, 0x10000d4f, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a2d9c | 123 |
| expr_247 | ExprNode | (unique, 0x10000d4f, 8) (unique, 0x1a6f00, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | load | 0x3a2d9c | 124 |
| expr_249 | ExprNode | (unique, 0x10000d57, 1) (const, 0x1b1, 4), (unique, 0x10000d58, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a2d9c | 125 |
| expr_251 | ExprNode | (unique, 0x10000d58, 8) (unique, 0x1a6f00, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | load | 0x3a2d9c | 126 |
| expr_253 | ExprNode | (unique, 0x10000d60, 1) (const, 0x1b1, 4), (unique, 0x10000d61, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a2d9c | 127 |
| expr_255 | ExprNode | (unique, 0x10000d61, 8) (unique, 0x1a6f00, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | load | 0x3a2d9c | 128 |
| expr_257 | ExprNode | (unique, 0x10000d69, 1) (const, 0x1b1, 4), (unique, 0x10000d6a, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a2d9c | 129 |
| expr_259 | ExprNode | (unique, 0x10000d6a, 8) (unique, 0x1a6f00, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | load | 0x3a2d9c | 130 |
| expr_261 | ExprNode | (unique, 0x10000d72, 1) (const, 0x1b1, 4), (unique, 0x10000d73, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a2d9c | 131 |
| expr_263 | ExprNode | (unique, 0x10000d73, 8) (unique, 0x1a6f00, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3a2d9c | 132 |
| expr_265 | ExprNode | (unique, 0x10000d7b, 1) (const, 0x1b1, 4), (unique, 0x10000d7c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a2d9c | 133 |
| expr_267 | ExprNode | (unique, 0x10000d7c, 8) (unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a2d9c | 134 |
| expr_269 | ExprNode | (unique, 0x10000ed7, 8) (unique, 0x1000148f, 8), (const, 0x38, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a2d9c | 135 |
| expr_271 | ExprNode | (unique, 0x10000edf, 8) (unique, 0x1000144f, 8), (const, 0x8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a2d9c | 136 |
| expr_273 | ExprNode | (unique, 0x10000ee7, 8) (unique, 0x10001457, 8), (const, 0x10, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a2d9c | 137 |
| expr_275 | ExprNode | (unique, 0x10000eef, 8) (unique, 0x1000145f, 8), (const, 0x18, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a2d9c | 138 |
| expr_277 | ExprNode | (unique, 0x10000ef7, 8) (unique, 0x10001467, 8), (const, 0x20, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a2d9c | 139 |
| expr_279 | ExprNode | (unique, 0x10000eff, 8) (unique, 0x1000146f, 8), (const, 0x28, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3a2d9c | 140 |
| expr_281 | ExprNode | (unique, 0x10000f07, 8) (unique, 0x10001477, 8), (const, 0x30, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a2d9c | 141 |
| expr_283 | ExprNode | (unique, 0x10000f0f, 8) (unique, 0x1000147f, 8), (const, 0x38, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3a2d9c | 142 |
| expr_285 | ExprNode | (unique, 0x10001447, 8) (unique, 0x10000000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a2d9c | 143 |
| expr_287 | ExprNode | (unique, 0x1000144f, 8) (unique, 0x100001c1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a2d9c | 144 |
| expr_289 | ExprNode | (unique, 0x10001457, 8) (unique, 0x100001c1, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a2d9c | 145 |
| expr_291 | ExprNode | (unique, 0x1000145f, 8) (unique, 0x100001c1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3a2d9c | 146 |
| expr_293 | ExprNode | (unique, 0x10001467, 8) (unique, 0x100001c1, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3a2d9c | 147 |
| expr_295 | ExprNode | (unique, 0x1000146f, 8) (unique, 0x100001c1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3a2d9c | 148 |
| expr_297 | ExprNode | (unique, 0x10001477, 8) (unique, 0x100001c1, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3a2d9c | 149 |
| expr_299 | ExprNode | (unique, 0x1000147f, 8) (unique, 0x100001c1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3a2d9c | 150 |
| expr_301 | ExprNode | (unique, 0x10001487, 8) (unique, 0x1a6f00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3a2d9c | 151 |
| expr_303 | ExprNode | (unique, 0x1000148f, 8) (unique, 0x100001b1, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3a2da0 | 152 |
| expr_305 | ExprNode | (unique, 0x1a6f00, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_306 | StmtNode | load | 0x3a2da0 | 153 |
| expr_307 | ExprNode | (unique, 0x1000037b, 8) (const, 0x1b1, 4), (unique, 0x10001497, 8) | — | — |
| stmt_308 | StmtNode | load | 0x3a2da0 | 154 |
| expr_309 | ExprNode | (unique, 0x1000036b, 8) (const, 0x1b1, 4), (unique, 0x100014d7, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3a2da0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000020, 8) (unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3a2da0 | 156 |
| expr_313 | ExprNode | (register, 0x5027, 1) (unique, 0x10000f17, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a2da0 | 157 |
| expr_315 | ExprNode | (register, 0x5029, 1) (unique, 0x10000f1f, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a2da0 | 158 |
| expr_317 | ExprNode | (register, 0x502a, 1) (unique, 0x10000f27, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3a2da0 | 159 |
| expr_319 | ExprNode | (register, 0x502b, 1) (unique, 0x10000f2f, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3a2da0 | 160 |
| expr_321 | ExprNode | (register, 0x502c, 1) (unique, 0x10000f37, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a2da0 | 161 |
| expr_323 | ExprNode | (register, 0x502d, 1) (unique, 0x10000f3f, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a2da0 | 162 |
| expr_325 | ExprNode | (register, 0x502e, 1) (unique, 0x10000f47, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a2da0 | 163 |
| expr_327 | ExprNode | (register, 0x502f, 1) (unique, 0x10000f4f, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | load | 0x3a2da0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000c03, 1) (const, 0x1b1, 4), (unique, 0x1a6f00, 8) | — | — |
| stmt_330 | StmtNode | load | 0x3a2da0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000c04, 1) (const, 0x1b1, 4), (unique, 0x10000c05, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3a2da0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000c05, 8) (unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | load | 0x3a2da0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000c0d, 1) (const, 0x1b1, 4), (unique, 0x10000c0e, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3a2da0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000c0e, 8) (unique, 0x1a6f00, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_338 | StmtNode | load | 0x3a2da0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000c16, 1) (const, 0x1b1, 4), (unique, 0x10000c17, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3a2da0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000c17, 8) (unique, 0x1a6f00, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_342 | StmtNode | load | 0x3a2da0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000c1f, 1) (const, 0x1b1, 4), (unique, 0x10000c20, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3a2da0 | 172 |
| expr_345 | ExprNode | (unique, 0x10000c20, 8) (unique, 0x1a6f00, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | load | 0x3a2da0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000c28, 1) (const, 0x1b1, 4), (unique, 0x10000c29, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3a2da0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000c29, 8) (unique, 0x1a6f00, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_350 | StmtNode | load | 0x3a2da0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000c31, 1) (const, 0x1b1, 4), (unique, 0x10000c32, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3a2da0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000c32, 8) (unique, 0x1a6f00, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_354 | StmtNode | load | 0x3a2da0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000c3a, 1) (const, 0x1b1, 4), (unique, 0x10000c3b, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3a2da0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000c3b, 8) (unique, 0x1a6f00, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_358 | StmtNode | load | 0x3a2da0 | 179 |
| expr_359 | ExprNode | (unique, 0x10000c43, 1) (const, 0x1b1, 4), (unique, 0x10000c44, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3a2da0 | 180 |
| expr_361 | ExprNode | (unique, 0x10000c44, 8) (unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_362 | StmtNode | load | 0x3a2da0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000ca7, 1) (const, 0x1b1, 4), (unique, 0x1a6f00, 8) | — | — |
| stmt_364 | StmtNode | load | 0x3a2da0 | 182 |
| expr_365 | ExprNode | (unique, 0x10000ca8, 1) (const, 0x1b1, 4), (unique, 0x10000ca9, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3a2da0 | 183 |
| expr_367 | ExprNode | (unique, 0x10000ca9, 8) (unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | load | 0x3a2da0 | 184 |
| expr_369 | ExprNode | (unique, 0x10000cb1, 1) (const, 0x1b1, 4), (unique, 0x10000cb2, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3a2da0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000cb2, 8) (unique, 0x1a6f00, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | load | 0x3a2da0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000cba, 1) (const, 0x1b1, 4), (unique, 0x10000cbb, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3a2da0 | 187 |
| expr_375 | ExprNode | (unique, 0x10000cbb, 8) (unique, 0x1a6f00, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_376 | StmtNode | load | 0x3a2da0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000cc3, 1) (const, 0x1b1, 4), (unique, 0x10000cc4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3a2da0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000cc4, 8) (unique, 0x1a6f00, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_380 | StmtNode | load | 0x3a2da0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000ccc, 1) (const, 0x1b1, 4), (unique, 0x10000ccd, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3a2da0 | 191 |
| expr_383 | ExprNode | (unique, 0x10000ccd, 8) (unique, 0x1a6f00, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_384 | StmtNode | load | 0x3a2da0 | 192 |
| expr_385 | ExprNode | (unique, 0x10000cd5, 1) (const, 0x1b1, 4), (unique, 0x10000cd6, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3a2da0 | 193 |
| expr_387 | ExprNode | (unique, 0x10000cd6, 8) (unique, 0x1a6f00, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | load | 0x3a2da0 | 194 |
| expr_389 | ExprNode | (unique, 0x10000cde, 1) (const, 0x1b1, 4), (unique, 0x10000cdf, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3a2da0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000cdf, 8) (unique, 0x1a6f00, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | load | 0x3a2da0 | 196 |
| expr_393 | ExprNode | (unique, 0x10000ce7, 1) (const, 0x1b1, 4), (unique, 0x10000ce8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3a2da0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000ce8, 8) (unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3a2da0 | 198 |
| expr_397 | ExprNode | (unique, 0x10000f17, 8) (unique, 0x100014df, 8), (const, 0x38, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3a2da0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000f1f, 8) (unique, 0x1000149f, 8), (const, 0x8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3a2da0 | 200 |
| expr_401 | ExprNode | (unique, 0x10000f27, 8) (unique, 0x100014a7, 8), (const, 0x10, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3a2da0 | 201 |
| expr_403 | ExprNode | (unique, 0x10000f2f, 8) (unique, 0x100014af, 8), (const, 0x18, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3a2da0 | 202 |
| expr_405 | ExprNode | (unique, 0x10000f37, 8) (unique, 0x100014b7, 8), (const, 0x20, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3a2da0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000f3f, 8) (unique, 0x100014bf, 8), (const, 0x28, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3a2da0 | 204 |
| expr_409 | ExprNode | (unique, 0x10000f47, 8) (unique, 0x100014c7, 8), (const, 0x30, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3a2da0 | 205 |
| expr_411 | ExprNode | (unique, 0x10000f4f, 8) (unique, 0x100014cf, 8), (const, 0x38, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3a2da0 | 206 |
| expr_413 | ExprNode | (unique, 0x10001497, 8) (unique, 0x10000020, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3a2da0 | 207 |
| expr_415 | ExprNode | (unique, 0x1000149f, 8) (unique, 0x1000037b, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3a2da0 | 208 |
| expr_417 | ExprNode | (unique, 0x100014a7, 8) (unique, 0x1000037b, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3a2da0 | 209 |
| expr_419 | ExprNode | (unique, 0x100014af, 8) (unique, 0x1000037b, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3a2da0 | 210 |
| expr_421 | ExprNode | (unique, 0x100014b7, 8) (unique, 0x1000037b, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3a2da0 | 211 |
| expr_423 | ExprNode | (unique, 0x100014bf, 8) (unique, 0x1000037b, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3a2da0 | 212 |
| expr_425 | ExprNode | (unique, 0x100014c7, 8) (unique, 0x1000037b, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3a2da0 | 213 |
| expr_427 | ExprNode | (unique, 0x100014cf, 8) (unique, 0x1000037b, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3a2da0 | 214 |
| expr_429 | ExprNode | (unique, 0x100014d7, 8) (unique, 0x1a6f00, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3a2da0 | 215 |
| expr_431 | ExprNode | (unique, 0x100014df, 8) (unique, 0x1000036b, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3a2da4 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_434 | StmtNode | load | 0x3a2da4 | 217 |
| expr_435 | ExprNode | (unique, 0x10000468, 8) (const, 0x1b1, 4), (unique, 0x100014e7, 8) | — | — |
| stmt_436 | StmtNode | load | 0x3a2da4 | 218 |
| expr_437 | ExprNode | (unique, 0x10000458, 8) (const, 0x1b1, 4), (unique, 0x10001527, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3a2da4 | 219 |
| expr_439 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3a2da4 | 220 |
| expr_441 | ExprNode | (register, 0x5047, 1) (unique, 0x10000f57, 8), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3a2da4 | 221 |
| expr_443 | ExprNode | (register, 0x5049, 1) (unique, 0x10000f5f, 8), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3a2da4 | 222 |
| expr_445 | ExprNode | (register, 0x504a, 1) (unique, 0x10000f67, 8), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3a2da4 | 223 |
| expr_447 | ExprNode | (register, 0x504b, 1) (unique, 0x10000f6f, 8), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3a2da4 | 224 |
| expr_449 | ExprNode | (register, 0x504c, 1) (unique, 0x10000f77, 8), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3a2da4 | 225 |
| expr_451 | ExprNode | (register, 0x504d, 1) (unique, 0x10000f7f, 8), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3a2da4 | 226 |
| expr_453 | ExprNode | (register, 0x504e, 1) (unique, 0x10000f87, 8), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3a2da4 | 227 |
| expr_455 | ExprNode | (register, 0x504f, 1) (unique, 0x10000f8f, 8), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | load | 0x3a2da4 | 228 |
| expr_457 | ExprNode | (unique, 0x10000b5f, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_458 | StmtNode | load | 0x3a2da4 | 229 |
| expr_459 | ExprNode | (unique, 0x10000b60, 1) (const, 0x1b1, 4), (unique, 0x10000b61, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3a2da4 | 230 |
| expr_461 | ExprNode | (unique, 0x10000b61, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_462 | StmtNode | load | 0x3a2da4 | 231 |
| expr_463 | ExprNode | (unique, 0x10000b69, 1) (const, 0x1b1, 4), (unique, 0x10000b6a, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a2c74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x3a2c74 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 2 | 0x3a2c74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 3 | 0x3a2c78 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x7, 8) | exact |
| 4 | 0x3a2c7c | (register, 0x4068, 8) = int_right((unique, 0x23700, 8), (const, 0x3, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (const, 0x3, 8) | inferred |
| 5 | 0x3a2c80 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3a2c80 | if ((unique, 0x31600, 1)) goto (ram, 0x3a2cf0, 1) |  | (ram, 0x3a2cf0, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3a2c80 | (unique, 0x100011c3, 8) = copy((register, 0x4010, 8)) | (unique, 0x100011c3, 8) | (register, 0x4010, 8) | inferred |
| 8 | 0x3a2c80 | (unique, 0x100011eb, 8) = copy((register, 0x4008, 8)) | (unique, 0x100011eb, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x3a2c84 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 10 | 0x3a2c88 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 11 | 0x3a2c90 | (unique, 0x3600, 1) = int_lessequal((unique, 0x24100, 8), (unique, 0x23700, 8)) | (unique, 0x3600, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x3a2c90 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 13 | 0x3a2c90 | (unique, 0x3c900, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x3c900, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 14 | 0x3a2c90 | (unique, 0x3c900, 8) = phi((unique, 0x100011ab, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x100011ab, 8), (unique, 0x3c900, 8) | inferred |
| 15 | 0x3a2c90 | (unique, 0x100011ab, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100011ab, 8) | (unique, 0x24100, 8) | inferred |
| 16 | 0x3a2c94 | (register, 0x4058, 8) = (unique, 0x1000124f, 8) - (unique, 0x10001257, 8) | (register, 0x4058, 8) | (unique, 0x1000124f, 8), (unique, 0x10001257, 8) | exact |
| 17 | 0x3a2c94 | (unique, 0x1000124f, 8) = cast((unique, 0x3c900, 8)) | (unique, 0x1000124f, 8) | (unique, 0x3c900, 8) | inferred |
| 18 | 0x3a2c94 | (unique, 0x10001257, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001257, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x3a2c98 | (register, 0x105, 1) = int_less((const, 0x1f, 8), (register, 0x4058, 8)) | (register, 0x105, 1) | (const, 0x1f, 8), (register, 0x4058, 8) | inferred |
| 20 | 0x3a2c9c | if ((register, 0x105, 1)) goto (ram, 0x3a2ccc, 1) |  | (ram, 0x3a2ccc, 1), (register, 0x105, 1) | inferred |
| 21 | 0x3a2c9c | (unique, 0x10001203, 8) = copy((register, 0x4008, 8)) | (unique, 0x10001203, 8) | (register, 0x4008, 8) | inferred |
| 22 | 0x3a2ca0 | (register, 0x4060, 8) = int_and((register, 0x4058, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x4060, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 23 | 0x3a2ca4 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3a2ca4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a2ccc, 1) |  | (ram, 0x3a2ccc, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x3a2ca4 | (unique, 0x1000120b, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000120b, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x3a2ca8 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 27 | 0x3a2cb0 | (unique, 0x3600, 1) = int_lessequal((unique, 0x24100, 8), (unique, 0x23700, 8)) | (unique, 0x3600, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x3a2cb0 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 29 | 0x3a2cb0 | (unique, 0x3c900, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x3c900, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 30 | 0x3a2cb0 | (unique, 0x3c900, 8) = phi((unique, 0x100011a3, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x100011a3, 8), (unique, 0x3c900, 8) | inferred |
| 31 | 0x3a2cb0 | (unique, 0x100011a3, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100011a3, 8) | (unique, 0x24100, 8) | inferred |
| 32 | 0x3a2cb4 | (register, 0x4048, 8) = (unique, 0x1000125f, 8) - (unique, 0x10001267, 8) | (register, 0x4048, 8) | (unique, 0x1000125f, 8), (unique, 0x10001267, 8) | exact |
| 33 | 0x3a2cb4 | (unique, 0x1000125f, 8) = cast((unique, 0x3c900, 8)) | (unique, 0x1000125f, 8) | (unique, 0x3c900, 8) | inferred |
| 34 | 0x3a2cb4 | (unique, 0x10001267, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001267, 8) | (register, 0x4008, 8) | inferred |
| 35 | 0x3a2cb8 | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 36 | 0x3a2cc0 | (unique, 0x2000, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4008, 8)) | (unique, 0x2000, 1) | (unique, 0x24100, 8), (register, 0x4008, 8) | inferred |
| 37 | 0x3a2cc0 | if ((unique, 0x2000, 1)) goto (ram, 0x3a2f08, 1) |  | (ram, 0x3a2f08, 1), (unique, 0x2000, 1) | inferred |
| 38 | 0x3a2cc8 | (unique, 0x2000, 1) = int_lessequal((unique, 0x3c900, 8), (register, 0x4010, 8)) | (unique, 0x2000, 1) | (unique, 0x3c900, 8), (register, 0x4010, 8) | inferred |
| 39 | 0x3a2cc8 | if ((unique, 0x2000, 1)) goto (ram, 0x3a2f08, 1) |  | (ram, 0x3a2f08, 1), (unique, 0x2000, 1) | inferred |
| 40 | 0x3a2cc8 | (unique, 0x10001213, 8) = copy((register, 0x4008, 8)) | (unique, 0x10001213, 8) | (register, 0x4008, 8) | inferred |
| 41 | 0x3a2cd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 42 | 0x3a2cd4 | (register, 0x4040, 8) = phi((unique, 0x100011cb, 8), (unique, 0x100011d3, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4040, 8) | (unique, 0x100011cb, 8), (unique, 0x100011d3, 8), (register, 0x4010... | inferred |
| 43 | 0x3a2cd4 | (register, 0x4048, 8) = phi((unique, 0x100011f3, 8), (unique, 0x100011fb, 8), (unique, 0x10001203, 8), (unique, 0x1000120b, 8), (unique, 0x10001213, 8)) | (register, 0x4048, 8) | (unique, 0x100011f3, 8), (unique, 0x100011fb, 8), (unique, 0x100012... | inferred |
| 44 | 0x3a2cd8 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 45 | 0x3a2cd8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 46 | 0x3a2cdc | (unique, 0x23d00, 1) = (unique, 0x49f00, 1) + (unique, 0x4a100, 1) | (unique, 0x23d00, 1) | (unique, 0x49f00, 1), (unique, 0x4a100, 1) | exact |
| 47 | 0x3a2ce0 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 48 | 0x3a2ce0 | *((register, 0x4048, 8)) = (unique, 0x23d00, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x23d00, 1) | exact |
| 49 | 0x3a2ce4 | (register, 0x105, 1) = int_less((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 50 | 0x3a2ce8 | if ((register, 0x105, 1)) goto (ram, 0x3a2cd4, 1) |  | (ram, 0x3a2cd4, 1), (register, 0x105, 1) | inferred |
| 51 | 0x3a2ce8 | (unique, 0x100011cb, 8) = copy((register, 0x4040, 8)) | (unique, 0x100011cb, 8) | (register, 0x4040, 8) | inferred |
| 52 | 0x3a2ce8 | (unique, 0x100011f3, 8) = copy((register, 0x4048, 8)) | (unique, 0x100011f3, 8) | (register, 0x4048, 8) | inferred |
| 53 | 0x3a2cf8 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x3a2cf8 | (register, 0x4040, 8) = phi((unique, 0x100011c3, 8), (unique, 0x24100, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x100011c3, 8), (unique, 0x24100, 8), (register, 0x4040, 8) | inferred |
| 55 | 0x3a2cf8 | (register, 0x4048, 8) = phi((unique, 0x100011eb, 8), (unique, 0x24100, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x100011eb, 8), (unique, 0x24100, 8), (register, 0x4048, 8) | inferred |
| 56 | 0x3a2cf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 57 | 0x3a2cfc | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 58 | 0x3a2d00 | (register, 0x105, 1) = int_less((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 59 | 0x3a2d04 | if ((register, 0x105, 1)) goto (ram, 0x3a2f04, 1) |  | (ram, 0x3a2f04, 1), (register, 0x105, 1) | inferred |
| 60 | 0x3a2d08 | (register, 0x4080, 8) = (register, 0x4078, 8) - (unique, 0x1000140f, 8) | (register, 0x4080, 8) | (register, 0x4078, 8), (unique, 0x1000140f, 8) | exact |
| 61 | 0x3a2d08 | (unique, 0x1000140f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000140f, 8) | (register, 0x4048, 8) | inferred |
| 62 | 0x3a2d0c | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 63 | 0x3a2d10 | (register, 0x105, 1) = int_lessequal((unique, 0x10000eae, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x10000eae, 8), (unique, 0x24100, 8) | inferred |
| 64 | 0x3a2d10 | (unique, 0x10000eae, 8) = ptrsub((const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x10000eae, 8) | (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 65 | 0x3a2d14 | (register, 0x4058, 8) = int_2comp((register, 0x4068, 8)) | (register, 0x4058, 8) | (register, 0x4068, 8) | inferred |
| 66 | 0x3a2d18 | if ((register, 0x105, 1)) goto (ram, 0x3a2ea8, 1) |  | (ram, 0x3a2ea8, 1), (register, 0x105, 1) | inferred |
| 67 | 0x3a2d1c | (unique, 0x1000141f, 8) = int_and((unique, 0x10001417, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x1000141f, 8) | (unique, 0x10001417, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 68 | 0x3a2d1c | (unique, 0x10001417, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10001417, 8) | (unique, 0x24100, 8) | inferred |
| 69 | 0x3a2d1c | (register, 0x4070, 8) = cast((unique, 0x1000141f, 8)) | (register, 0x4070, 8) | (unique, 0x1000141f, 8) | inferred |
| 70 | 0x3a2d20 | (unique, 0x31600, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3a2d20 | if ((unique, 0x31600, 1)) goto (ram, 0x3a2ea8, 1) |  | (ram, 0x3a2ea8, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x3a2d24 | (register, 0x4090, 8) = (register, 0x4080, 8) - (register, 0x4068, 8) | (register, 0x4090, 8) | (register, 0x4080, 8), (register, 0x4068, 8) | exact |
| 73 | 0x3a2d28 | (register, 0x4068, 8) = (register, 0x4078, 8) - (register, 0x4068, 8) | (register, 0x4068, 8) | (register, 0x4078, 8), (register, 0x4068, 8) | exact |
| 74 | 0x3a2d2c | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3a2d30 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4090, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4090, 8), (const, 0x1, 8) | inferred |
| 76 | 0x3a2d34 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x10001427, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x10001427, 8), (const, 0x1, 8) | inferred |
| 77 | 0x3a2d34 | (unique, 0x10001427, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10001427, 8) | (unique, 0x24100, 8) | inferred |
| 78 | 0x3a2d38 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 79 | 0x3a2d3c | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (register, 0x4048, 8) | inferred |
| 80 | 0x3a2d40 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 81 | 0x3a2d48 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 82 | 0x3a2d4c | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 83 | 0x3a2d54 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (register, 0x4048, 8) | inferred |
| 84 | 0x3a2d58 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000142f, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x1000142f, 8), (const, 0x1, 8) | inferred |
| 85 | 0x3a2d58 | (unique, 0x1000142f, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000142f, 8) | (unique, 0x24100, 8) | inferred |
| 86 | 0x3a2d60 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 87 | 0x3a2d6c | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (register, 0x4048, 8) | inferred |
| 88 | 0x3a2d74 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (register, 0x4040, 8) | inferred |
| 89 | 0x3a2d7c | if ((unique, 0x10000ece, 1)) goto (ram, 0x3a2ea8, 1) |  | (ram, 0x3a2ea8, 1), (unique, 0x10000ece, 1) | inferred |
| 90 | 0x3a2d7c | (unique, 0x10000ece, 1) = bool_or((register, 0x105, 1), (register, 0x105, 1)) | (unique, 0x10000ece, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 91 | 0x3a2d84 | if ((unique, 0x10000ed1, 1)) goto (ram, 0x3a2ea8, 1) |  | (ram, 0x3a2ea8, 1), (unique, 0x10000ed1, 1) | inferred |
| 92 | 0x3a2d84 | (unique, 0x10000ed1, 1) = bool_or((register, 0x105, 1), (register, 0x105, 1)) | (unique, 0x10000ed1, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 93 | 0x3a2d8c | if ((unique, 0x10000ed4, 1)) goto (ram, 0x3a2ea8, 1) |  | (ram, 0x3a2ea8, 1), (unique, 0x10000ed4, 1) | inferred |
| 94 | 0x3a2d8c | (unique, 0x10000ed4, 1) = bool_or((register, 0x105, 1), (register, 0x105, 1)) | (unique, 0x10000ed4, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 95 | 0x3a2d90 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (unique, 0x10001437, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x10001437, 8), (const, 0x1, 8) | inferred |
| 96 | 0x3a2d90 | (unique, 0x10001437, 8) = cast((register, 0x4070, 8)) | (unique, 0x10001437, 8) | (register, 0x4070, 8) | inferred |
| 97 | 0x3a2d94 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000143f, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x1000143f, 8), (const, 0x1, 8) | inferred |
| 98 | 0x3a2d94 | (unique, 0x1000143f, 8) = cast((register, 0x4070, 8)) | (unique, 0x1000143f, 8) | (register, 0x4070, 8) | inferred |
| 99 | 0x3a2d98 | (unique, 0x100011b3, 8) = copy((register, 0x4040, 8)) | (unique, 0x100011b3, 8) | (register, 0x4040, 8) | inferred |
| 100 | 0x3a2d98 | (unique, 0x100011db, 8) = copy((register, 0x4048, 8)) | (unique, 0x100011db, 8) | (register, 0x4048, 8) | inferred |
| 101 | 0x3a2d98 | (unique, 0x1000123b, 8) = copy((register, 0x4070, 8)) | (unique, 0x1000123b, 8) | (register, 0x4070, 8) | inferred |
| 102 | 0x3a2d9c | (unique, 0x1a6f00, 8) = ptradd((register, 0x4040, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x1a6f00, 8) | (register, 0x4040, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 103 | 0x3a2d9c | (unique, 0x100001c1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001c1, 8) | (const, 0x1b1, 4), (unique, 0x10001447, 8) | exact |
| 104 | 0x3a2d9c | (unique, 0x100001b1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001b1, 8) | (const, 0x1b1, 4), (unique, 0x10001487, 8) | exact |
| 105 | 0x3a2d9c | (unique, 0x10000000, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000000, 8) | (unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 106 | 0x3a2d9c | (register, 0x4040, 8) = phi((unique, 0x100011b3, 8), (unique, 0x100011bb, 8)) | (register, 0x4040, 8) | (unique, 0x100011b3, 8), (unique, 0x100011bb, 8) | inferred |
| 107 | 0x3a2d9c | (register, 0x4048, 8) = phi((unique, 0x100011db, 8), (unique, 0x100011e3, 8)) | (register, 0x4048, 8) | (unique, 0x100011db, 8), (unique, 0x100011e3, 8) | inferred |
| 108 | 0x3a2d9c | (register, 0x4080, 8) = phi((unique, 0x1000123b, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (unique, 0x1000123b, 8), (register, 0x4080, 8) | inferred |
| 109 | 0x3a2d9c | (register, 0x5007, 1) = subpiece((unique, 0x10000ed7, 8), (const, 0x0, 4)) | (register, 0x5007, 1) | (unique, 0x10000ed7, 8), (const, 0x0, 4) | inferred |
| 110 | 0x3a2d9c | (register, 0x5009, 1) = subpiece((unique, 0x10000edf, 8), (const, 0x0, 4)) | (register, 0x5009, 1) | (unique, 0x10000edf, 8), (const, 0x0, 4) | inferred |
| 111 | 0x3a2d9c | (register, 0x500a, 1) = subpiece((unique, 0x10000ee7, 8), (const, 0x0, 4)) | (register, 0x500a, 1) | (unique, 0x10000ee7, 8), (const, 0x0, 4) | inferred |
| 112 | 0x3a2d9c | (register, 0x500b, 1) = subpiece((unique, 0x10000eef, 8), (const, 0x0, 4)) | (register, 0x500b, 1) | (unique, 0x10000eef, 8), (const, 0x0, 4) | inferred |
| 113 | 0x3a2d9c | (register, 0x500c, 1) = subpiece((unique, 0x10000ef7, 8), (const, 0x0, 4)) | (register, 0x500c, 1) | (unique, 0x10000ef7, 8), (const, 0x0, 4) | inferred |
| 114 | 0x3a2d9c | (register, 0x500d, 1) = subpiece((unique, 0x10000eff, 8), (const, 0x0, 4)) | (register, 0x500d, 1) | (unique, 0x10000eff, 8), (const, 0x0, 4) | inferred |
| 115 | 0x3a2d9c | (register, 0x500e, 1) = subpiece((unique, 0x10000f07, 8), (const, 0x0, 4)) | (register, 0x500e, 1) | (unique, 0x10000f07, 8), (const, 0x0, 4) | inferred |
| 116 | 0x3a2d9c | (register, 0x500f, 1) = subpiece((unique, 0x10000f0f, 8), (const, 0x0, 4)) | (register, 0x500f, 1) | (unique, 0x10000f0f, 8), (const, 0x0, 4) | inferred |
| 117 | 0x3a2d9c | (unique, 0x10000d3b, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000d3b, 1) | (const, 0x1b1, 4), (unique, 0x1a6f00, 8) | exact |
| 118 | 0x3a2d9c | (unique, 0x10000d3c, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000d3c, 1) | (const, 0x1b1, 4), (unique, 0x10000d3d, 8) | exact |
| 119 | 0x3a2d9c | (unique, 0x10000d3d, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000d3d, 8) | (unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 120 | 0x3a2d9c | (unique, 0x10000d45, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000d45, 1) | (const, 0x1b1, 4), (unique, 0x10000d46, 8) | exact |
| 121 | 0x3a2d9c | (unique, 0x10000d46, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000d46, 8) | (unique, 0x1a6f00, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 122 | 0x3a2d9c | (unique, 0x10000d4e, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000d4e, 1) | (const, 0x1b1, 4), (unique, 0x10000d4f, 8) | exact |
| 123 | 0x3a2d9c | (unique, 0x10000d4f, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000d4f, 8) | (unique, 0x1a6f00, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 124 | 0x3a2d9c | (unique, 0x10000d57, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000d57, 1) | (const, 0x1b1, 4), (unique, 0x10000d58, 8) | exact |
| 125 | 0x3a2d9c | (unique, 0x10000d58, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000d58, 8) | (unique, 0x1a6f00, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 126 | 0x3a2d9c | (unique, 0x10000d60, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000d60, 1) | (const, 0x1b1, 4), (unique, 0x10000d61, 8) | exact |
| 127 | 0x3a2d9c | (unique, 0x10000d61, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000d61, 8) | (unique, 0x1a6f00, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 128 | 0x3a2d9c | (unique, 0x10000d69, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000d69, 1) | (const, 0x1b1, 4), (unique, 0x10000d6a, 8) | exact |
| 129 | 0x3a2d9c | (unique, 0x10000d6a, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000d6a, 8) | (unique, 0x1a6f00, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 130 | 0x3a2d9c | (unique, 0x10000d72, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000d72, 1) | (const, 0x1b1, 4), (unique, 0x10000d73, 8) | exact |
| 131 | 0x3a2d9c | (unique, 0x10000d73, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000d73, 8) | (unique, 0x1a6f00, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 132 | 0x3a2d9c | (unique, 0x10000d7b, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000d7b, 1) | (const, 0x1b1, 4), (unique, 0x10000d7c, 8) | exact |
| 133 | 0x3a2d9c | (unique, 0x10000d7c, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000d7c, 8) | (unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 134 | 0x3a2d9c | (unique, 0x10000ed7, 8) = int_right((unique, 0x1000148f, 8), (const, 0x38, 4)) | (unique, 0x10000ed7, 8) | (unique, 0x1000148f, 8), (const, 0x38, 4) | inferred |
| 135 | 0x3a2d9c | (unique, 0x10000edf, 8) = int_right((unique, 0x1000144f, 8), (const, 0x8, 4)) | (unique, 0x10000edf, 8) | (unique, 0x1000144f, 8), (const, 0x8, 4) | inferred |
| 136 | 0x3a2d9c | (unique, 0x10000ee7, 8) = int_right((unique, 0x10001457, 8), (const, 0x10, 4)) | (unique, 0x10000ee7, 8) | (unique, 0x10001457, 8), (const, 0x10, 4) | inferred |
| 137 | 0x3a2d9c | (unique, 0x10000eef, 8) = int_right((unique, 0x1000145f, 8), (const, 0x18, 4)) | (unique, 0x10000eef, 8) | (unique, 0x1000145f, 8), (const, 0x18, 4) | inferred |
| 138 | 0x3a2d9c | (unique, 0x10000ef7, 8) = int_right((unique, 0x10001467, 8), (const, 0x20, 4)) | (unique, 0x10000ef7, 8) | (unique, 0x10001467, 8), (const, 0x20, 4) | inferred |
| 139 | 0x3a2d9c | (unique, 0x10000eff, 8) = int_right((unique, 0x1000146f, 8), (const, 0x28, 4)) | (unique, 0x10000eff, 8) | (unique, 0x1000146f, 8), (const, 0x28, 4) | inferred |
| 140 | 0x3a2d9c | (unique, 0x10000f07, 8) = int_right((unique, 0x10001477, 8), (const, 0x30, 4)) | (unique, 0x10000f07, 8) | (unique, 0x10001477, 8), (const, 0x30, 4) | inferred |
| 141 | 0x3a2d9c | (unique, 0x10000f0f, 8) = int_right((unique, 0x1000147f, 8), (const, 0x38, 4)) | (unique, 0x10000f0f, 8) | (unique, 0x1000147f, 8), (const, 0x38, 4) | inferred |
| 142 | 0x3a2d9c | (unique, 0x10001447, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10001447, 8) | (unique, 0x10000000, 8) | inferred |
| 143 | 0x3a2d9c | (unique, 0x1000144f, 8) = cast((unique, 0x100001c1, 8)) | (unique, 0x1000144f, 8) | (unique, 0x100001c1, 8) | inferred |
| 144 | 0x3a2d9c | (unique, 0x10001457, 8) = cast((unique, 0x100001c1, 8)) | (unique, 0x10001457, 8) | (unique, 0x100001c1, 8) | inferred |
| 145 | 0x3a2d9c | (unique, 0x1000145f, 8) = cast((unique, 0x100001c1, 8)) | (unique, 0x1000145f, 8) | (unique, 0x100001c1, 8) | inferred |
| 146 | 0x3a2d9c | (unique, 0x10001467, 8) = cast((unique, 0x100001c1, 8)) | (unique, 0x10001467, 8) | (unique, 0x100001c1, 8) | inferred |
| 147 | 0x3a2d9c | (unique, 0x1000146f, 8) = cast((unique, 0x100001c1, 8)) | (unique, 0x1000146f, 8) | (unique, 0x100001c1, 8) | inferred |
| 148 | 0x3a2d9c | (unique, 0x10001477, 8) = cast((unique, 0x100001c1, 8)) | (unique, 0x10001477, 8) | (unique, 0x100001c1, 8) | inferred |
| 149 | 0x3a2d9c | (unique, 0x1000147f, 8) = cast((unique, 0x100001c1, 8)) | (unique, 0x1000147f, 8) | (unique, 0x100001c1, 8) | inferred |
| 150 | 0x3a2d9c | (unique, 0x10001487, 8) = cast((unique, 0x1a6f00, 8)) | (unique, 0x10001487, 8) | (unique, 0x1a6f00, 8) | inferred |
| 151 | 0x3a2d9c | (unique, 0x1000148f, 8) = cast((unique, 0x100001b1, 8)) | (unique, 0x1000148f, 8) | (unique, 0x100001b1, 8) | inferred |
| 152 | 0x3a2da0 | (unique, 0x1a6f00, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x1a6f00, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 153 | 0x3a2da0 | (unique, 0x1000037b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000037b, 8) | (const, 0x1b1, 4), (unique, 0x10001497, 8) | exact |
| 154 | 0x3a2da0 | (unique, 0x1000036b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000036b, 8) | (const, 0x1b1, 4), (unique, 0x100014d7, 8) | exact |
| 155 | 0x3a2da0 | (unique, 0x10000020, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000020, 8) | (unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 156 | 0x3a2da0 | (register, 0x5027, 1) = subpiece((unique, 0x10000f17, 8), (const, 0x0, 4)) | (register, 0x5027, 1) | (unique, 0x10000f17, 8), (const, 0x0, 4) | inferred |
| 157 | 0x3a2da0 | (register, 0x5029, 1) = subpiece((unique, 0x10000f1f, 8), (const, 0x0, 4)) | (register, 0x5029, 1) | (unique, 0x10000f1f, 8), (const, 0x0, 4) | inferred |
| 158 | 0x3a2da0 | (register, 0x502a, 1) = subpiece((unique, 0x10000f27, 8), (const, 0x0, 4)) | (register, 0x502a, 1) | (unique, 0x10000f27, 8), (const, 0x0, 4) | inferred |
| 159 | 0x3a2da0 | (register, 0x502b, 1) = subpiece((unique, 0x10000f2f, 8), (const, 0x0, 4)) | (register, 0x502b, 1) | (unique, 0x10000f2f, 8), (const, 0x0, 4) | inferred |
| 160 | 0x3a2da0 | (register, 0x502c, 1) = subpiece((unique, 0x10000f37, 8), (const, 0x0, 4)) | (register, 0x502c, 1) | (unique, 0x10000f37, 8), (const, 0x0, 4) | inferred |
| 161 | 0x3a2da0 | (register, 0x502d, 1) = subpiece((unique, 0x10000f3f, 8), (const, 0x0, 4)) | (register, 0x502d, 1) | (unique, 0x10000f3f, 8), (const, 0x0, 4) | inferred |
| 162 | 0x3a2da0 | (register, 0x502e, 1) = subpiece((unique, 0x10000f47, 8), (const, 0x0, 4)) | (register, 0x502e, 1) | (unique, 0x10000f47, 8), (const, 0x0, 4) | inferred |
| 163 | 0x3a2da0 | (register, 0x502f, 1) = subpiece((unique, 0x10000f4f, 8), (const, 0x0, 4)) | (register, 0x502f, 1) | (unique, 0x10000f4f, 8), (const, 0x0, 4) | inferred |
| 164 | 0x3a2da0 | (unique, 0x10000c03, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000c03, 1) | (const, 0x1b1, 4), (unique, 0x1a6f00, 8) | exact |
| 165 | 0x3a2da0 | (unique, 0x10000c04, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000c04, 1) | (const, 0x1b1, 4), (unique, 0x10000c05, 8) | exact |
| 166 | 0x3a2da0 | (unique, 0x10000c05, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000c05, 8) | (unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 167 | 0x3a2da0 | (unique, 0x10000c0d, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000c0d, 1) | (const, 0x1b1, 4), (unique, 0x10000c0e, 8) | exact |
| 168 | 0x3a2da0 | (unique, 0x10000c0e, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000c0e, 8) | (unique, 0x1a6f00, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 169 | 0x3a2da0 | (unique, 0x10000c16, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000c16, 1) | (const, 0x1b1, 4), (unique, 0x10000c17, 8) | exact |
| 170 | 0x3a2da0 | (unique, 0x10000c17, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000c17, 8) | (unique, 0x1a6f00, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 171 | 0x3a2da0 | (unique, 0x10000c1f, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000c1f, 1) | (const, 0x1b1, 4), (unique, 0x10000c20, 8) | exact |
| 172 | 0x3a2da0 | (unique, 0x10000c20, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000c20, 8) | (unique, 0x1a6f00, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 173 | 0x3a2da0 | (unique, 0x10000c28, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000c28, 1) | (const, 0x1b1, 4), (unique, 0x10000c29, 8) | exact |
| 174 | 0x3a2da0 | (unique, 0x10000c29, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000c29, 8) | (unique, 0x1a6f00, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 175 | 0x3a2da0 | (unique, 0x10000c31, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000c31, 1) | (const, 0x1b1, 4), (unique, 0x10000c32, 8) | exact |
| 176 | 0x3a2da0 | (unique, 0x10000c32, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000c32, 8) | (unique, 0x1a6f00, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 177 | 0x3a2da0 | (unique, 0x10000c3a, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000c3a, 1) | (const, 0x1b1, 4), (unique, 0x10000c3b, 8) | exact |
| 178 | 0x3a2da0 | (unique, 0x10000c3b, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000c3b, 8) | (unique, 0x1a6f00, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 179 | 0x3a2da0 | (unique, 0x10000c43, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000c43, 1) | (const, 0x1b1, 4), (unique, 0x10000c44, 8) | exact |
| 180 | 0x3a2da0 | (unique, 0x10000c44, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000c44, 8) | (unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 181 | 0x3a2da0 | (unique, 0x10000ca7, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000ca7, 1) | (const, 0x1b1, 4), (unique, 0x1a6f00, 8) | exact |
| 182 | 0x3a2da0 | (unique, 0x10000ca8, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000ca8, 1) | (const, 0x1b1, 4), (unique, 0x10000ca9, 8) | exact |
| 183 | 0x3a2da0 | (unique, 0x10000ca9, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000ca9, 8) | (unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 184 | 0x3a2da0 | (unique, 0x10000cb1, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000cb1, 1) | (const, 0x1b1, 4), (unique, 0x10000cb2, 8) | exact |
| 185 | 0x3a2da0 | (unique, 0x10000cb2, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000cb2, 8) | (unique, 0x1a6f00, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 186 | 0x3a2da0 | (unique, 0x10000cba, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000cba, 1) | (const, 0x1b1, 4), (unique, 0x10000cbb, 8) | exact |
| 187 | 0x3a2da0 | (unique, 0x10000cbb, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000cbb, 8) | (unique, 0x1a6f00, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 188 | 0x3a2da0 | (unique, 0x10000cc3, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000cc3, 1) | (const, 0x1b1, 4), (unique, 0x10000cc4, 8) | exact |
| 189 | 0x3a2da0 | (unique, 0x10000cc4, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000cc4, 8) | (unique, 0x1a6f00, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 190 | 0x3a2da0 | (unique, 0x10000ccc, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000ccc, 1) | (const, 0x1b1, 4), (unique, 0x10000ccd, 8) | exact |
| 191 | 0x3a2da0 | (unique, 0x10000ccd, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000ccd, 8) | (unique, 0x1a6f00, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 192 | 0x3a2da0 | (unique, 0x10000cd5, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000cd5, 1) | (const, 0x1b1, 4), (unique, 0x10000cd6, 8) | exact |
| 193 | 0x3a2da0 | (unique, 0x10000cd6, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000cd6, 8) | (unique, 0x1a6f00, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 194 | 0x3a2da0 | (unique, 0x10000cde, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000cde, 1) | (const, 0x1b1, 4), (unique, 0x10000cdf, 8) | exact |
| 195 | 0x3a2da0 | (unique, 0x10000cdf, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000cdf, 8) | (unique, 0x1a6f00, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 196 | 0x3a2da0 | (unique, 0x10000ce7, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000ce7, 1) | (const, 0x1b1, 4), (unique, 0x10000ce8, 8) | exact |
| 197 | 0x3a2da0 | (unique, 0x10000ce8, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000ce8, 8) | (unique, 0x1a6f00, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 198 | 0x3a2da0 | (unique, 0x10000f17, 8) = int_right((unique, 0x100014df, 8), (const, 0x38, 4)) | (unique, 0x10000f17, 8) | (unique, 0x100014df, 8), (const, 0x38, 4) | inferred |
| 199 | 0x3a2da0 | (unique, 0x10000f1f, 8) = int_right((unique, 0x1000149f, 8), (const, 0x8, 4)) | (unique, 0x10000f1f, 8) | (unique, 0x1000149f, 8), (const, 0x8, 4) | inferred |
| 200 | 0x3a2da0 | (unique, 0x10000f27, 8) = int_right((unique, 0x100014a7, 8), (const, 0x10, 4)) | (unique, 0x10000f27, 8) | (unique, 0x100014a7, 8), (const, 0x10, 4) | inferred |
| 201 | 0x3a2da0 | (unique, 0x10000f2f, 8) = int_right((unique, 0x100014af, 8), (const, 0x18, 4)) | (unique, 0x10000f2f, 8) | (unique, 0x100014af, 8), (const, 0x18, 4) | inferred |
| 202 | 0x3a2da0 | (unique, 0x10000f37, 8) = int_right((unique, 0x100014b7, 8), (const, 0x20, 4)) | (unique, 0x10000f37, 8) | (unique, 0x100014b7, 8), (const, 0x20, 4) | inferred |
| 203 | 0x3a2da0 | (unique, 0x10000f3f, 8) = int_right((unique, 0x100014bf, 8), (const, 0x28, 4)) | (unique, 0x10000f3f, 8) | (unique, 0x100014bf, 8), (const, 0x28, 4) | inferred |
| 204 | 0x3a2da0 | (unique, 0x10000f47, 8) = int_right((unique, 0x100014c7, 8), (const, 0x30, 4)) | (unique, 0x10000f47, 8) | (unique, 0x100014c7, 8), (const, 0x30, 4) | inferred |
| 205 | 0x3a2da0 | (unique, 0x10000f4f, 8) = int_right((unique, 0x100014cf, 8), (const, 0x38, 4)) | (unique, 0x10000f4f, 8) | (unique, 0x100014cf, 8), (const, 0x38, 4) | inferred |
| 206 | 0x3a2da0 | (unique, 0x10001497, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x10001497, 8) | (unique, 0x10000020, 8) | inferred |
| 207 | 0x3a2da0 | (unique, 0x1000149f, 8) = cast((unique, 0x1000037b, 8)) | (unique, 0x1000149f, 8) | (unique, 0x1000037b, 8) | inferred |
| 208 | 0x3a2da0 | (unique, 0x100014a7, 8) = cast((unique, 0x1000037b, 8)) | (unique, 0x100014a7, 8) | (unique, 0x1000037b, 8) | inferred |
| 209 | 0x3a2da0 | (unique, 0x100014af, 8) = cast((unique, 0x1000037b, 8)) | (unique, 0x100014af, 8) | (unique, 0x1000037b, 8) | inferred |
| 210 | 0x3a2da0 | (unique, 0x100014b7, 8) = cast((unique, 0x1000037b, 8)) | (unique, 0x100014b7, 8) | (unique, 0x1000037b, 8) | inferred |
| 211 | 0x3a2da0 | (unique, 0x100014bf, 8) = cast((unique, 0x1000037b, 8)) | (unique, 0x100014bf, 8) | (unique, 0x1000037b, 8) | inferred |
| 212 | 0x3a2da0 | (unique, 0x100014c7, 8) = cast((unique, 0x1000037b, 8)) | (unique, 0x100014c7, 8) | (unique, 0x1000037b, 8) | inferred |
| 213 | 0x3a2da0 | (unique, 0x100014cf, 8) = cast((unique, 0x1000037b, 8)) | (unique, 0x100014cf, 8) | (unique, 0x1000037b, 8) | inferred |
| 214 | 0x3a2da0 | (unique, 0x100014d7, 8) = cast((unique, 0x1a6f00, 8)) | (unique, 0x100014d7, 8) | (unique, 0x1a6f00, 8) | inferred |
| 215 | 0x3a2da0 | (unique, 0x100014df, 8) = cast((unique, 0x1000036b, 8)) | (unique, 0x100014df, 8) | (unique, 0x1000036b, 8) | inferred |
| 216 | 0x3a2da4 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 217 | 0x3a2da4 | (unique, 0x10000468, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000468, 8) | (const, 0x1b1, 4), (unique, 0x100014e7, 8) | exact |
| 218 | 0x3a2da4 | (unique, 0x10000458, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000458, 8) | (const, 0x1b1, 4), (unique, 0x10001527, 8) | exact |
| 219 | 0x3a2da4 | (unique, 0x10000038, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000038, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 220 | 0x3a2da4 | (register, 0x5047, 1) = subpiece((unique, 0x10000f57, 8), (const, 0x0, 4)) | (register, 0x5047, 1) | (unique, 0x10000f57, 8), (const, 0x0, 4) | inferred |
| 221 | 0x3a2da4 | (register, 0x5049, 1) = subpiece((unique, 0x10000f5f, 8), (const, 0x0, 4)) | (register, 0x5049, 1) | (unique, 0x10000f5f, 8), (const, 0x0, 4) | inferred |
| 222 | 0x3a2da4 | (register, 0x504a, 1) = subpiece((unique, 0x10000f67, 8), (const, 0x0, 4)) | (register, 0x504a, 1) | (unique, 0x10000f67, 8), (const, 0x0, 4) | inferred |
| 223 | 0x3a2da4 | (register, 0x504b, 1) = subpiece((unique, 0x10000f6f, 8), (const, 0x0, 4)) | (register, 0x504b, 1) | (unique, 0x10000f6f, 8), (const, 0x0, 4) | inferred |
| 224 | 0x3a2da4 | (register, 0x504c, 1) = subpiece((unique, 0x10000f77, 8), (const, 0x0, 4)) | (register, 0x504c, 1) | (unique, 0x10000f77, 8), (const, 0x0, 4) | inferred |
| 225 | 0x3a2da4 | (register, 0x504d, 1) = subpiece((unique, 0x10000f7f, 8), (const, 0x0, 4)) | (register, 0x504d, 1) | (unique, 0x10000f7f, 8), (const, 0x0, 4) | inferred |
| 226 | 0x3a2da4 | (register, 0x504e, 1) = subpiece((unique, 0x10000f87, 8), (const, 0x0, 4)) | (register, 0x504e, 1) | (unique, 0x10000f87, 8), (const, 0x0, 4) | inferred |
| 227 | 0x3a2da4 | (register, 0x504f, 1) = subpiece((unique, 0x10000f8f, 8), (const, 0x0, 4)) | (register, 0x504f, 1) | (unique, 0x10000f8f, 8), (const, 0x0, 4) | inferred |
| 228 | 0x3a2da4 | (unique, 0x10000b5f, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000b5f, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 229 | 0x3a2da4 | (unique, 0x10000b60, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000b60, 1) | (const, 0x1b1, 4), (unique, 0x10000b61, 8) | exact |
| 230 | 0x3a2da4 | (unique, 0x10000b61, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000b61, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 231 | 0x3a2da4 | (unique, 0x10000b69, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000b69, 1) | (const, 0x1b1, 4), (unique, 0x10000b6a, 8) | exact |
| 232 | 0x3a2da4 | (unique, 0x10000b6a, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000b6a, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 233 | 0x3a2da4 | (unique, 0x10000b72, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000b72, 1) | (const, 0x1b1, 4), (unique, 0x10000b73, 8) | exact |
| 234 | 0x3a2da4 | (unique, 0x10000b73, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000b73, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 235 | 0x3a2da4 | (unique, 0x10000b7b, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000b7b, 1) | (const, 0x1b1, 4), (unique, 0x10000b7c, 8) | exact |
| 236 | 0x3a2da4 | (unique, 0x10000b7c, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000b7c, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 237 | 0x3a2da4 | (unique, 0x10000b84, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000b84, 1) | (const, 0x1b1, 4), (unique, 0x10000b85, 8) | exact |
| 238 | 0x3a2da4 | (unique, 0x10000b85, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000b85, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 239 | 0x3a2da4 | (unique, 0x10000b8d, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000b8d, 1) | (const, 0x1b1, 4), (unique, 0x10000b8e, 8) | exact |
| 240 | 0x3a2da4 | (unique, 0x10000b8e, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000b8e, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 241 | 0x3a2da4 | (unique, 0x10000b96, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000b96, 1) | (const, 0x1b1, 4), (unique, 0x10000b97, 8) | exact |
| 242 | 0x3a2da4 | (unique, 0x10000b97, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000b97, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 243 | 0x3a2da4 | (unique, 0x10000b9f, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000b9f, 1) | (const, 0x1b1, 4), (unique, 0x10000ba0, 8) | exact |
| 244 | 0x3a2da4 | (unique, 0x10000ba0, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000ba0, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 245 | 0x3a2da4 | (unique, 0x10000f57, 8) = int_right((unique, 0x1000152f, 8), (const, 0x38, 4)) | (unique, 0x10000f57, 8) | (unique, 0x1000152f, 8), (const, 0x38, 4) | inferred |
| 246 | 0x3a2da4 | (unique, 0x10000f5f, 8) = int_right((unique, 0x100014ef, 8), (const, 0x8, 4)) | (unique, 0x10000f5f, 8) | (unique, 0x100014ef, 8), (const, 0x8, 4) | inferred |
| 247 | 0x3a2da4 | (unique, 0x10000f67, 8) = int_right((unique, 0x100014f7, 8), (const, 0x10, 4)) | (unique, 0x10000f67, 8) | (unique, 0x100014f7, 8), (const, 0x10, 4) | inferred |
| 248 | 0x3a2da4 | (unique, 0x10000f6f, 8) = int_right((unique, 0x100014ff, 8), (const, 0x18, 4)) | (unique, 0x10000f6f, 8) | (unique, 0x100014ff, 8), (const, 0x18, 4) | inferred |
| 249 | 0x3a2da4 | (unique, 0x10000f77, 8) = int_right((unique, 0x10001507, 8), (const, 0x20, 4)) | (unique, 0x10000f77, 8) | (unique, 0x10001507, 8), (const, 0x20, 4) | inferred |
| 250 | 0x3a2da4 | (unique, 0x10000f7f, 8) = int_right((unique, 0x1000150f, 8), (const, 0x28, 4)) | (unique, 0x10000f7f, 8) | (unique, 0x1000150f, 8), (const, 0x28, 4) | inferred |
| 251 | 0x3a2da4 | (unique, 0x10000f87, 8) = int_right((unique, 0x10001517, 8), (const, 0x30, 4)) | (unique, 0x10000f87, 8) | (unique, 0x10001517, 8), (const, 0x30, 4) | inferred |
| 252 | 0x3a2da4 | (unique, 0x10000f8f, 8) = int_right((unique, 0x1000151f, 8), (const, 0x38, 4)) | (unique, 0x10000f8f, 8) | (unique, 0x1000151f, 8), (const, 0x38, 4) | inferred |
| 253 | 0x3a2da4 | (unique, 0x100014e7, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x100014e7, 8) | (unique, 0x10000038, 8) | inferred |
| 254 | 0x3a2da4 | (unique, 0x100014ef, 8) = cast((unique, 0x10000468, 8)) | (unique, 0x100014ef, 8) | (unique, 0x10000468, 8) | inferred |
| 255 | 0x3a2da4 | (unique, 0x100014f7, 8) = cast((unique, 0x10000468, 8)) | (unique, 0x100014f7, 8) | (unique, 0x10000468, 8) | inferred |
| 256 | 0x3a2da4 | (unique, 0x100014ff, 8) = cast((unique, 0x10000468, 8)) | (unique, 0x100014ff, 8) | (unique, 0x10000468, 8) | inferred |
| 257 | 0x3a2da4 | (unique, 0x10001507, 8) = cast((unique, 0x10000468, 8)) | (unique, 0x10001507, 8) | (unique, 0x10000468, 8) | inferred |
| 258 | 0x3a2da4 | (unique, 0x1000150f, 8) = cast((unique, 0x10000468, 8)) | (unique, 0x1000150f, 8) | (unique, 0x10000468, 8) | inferred |
| 259 | 0x3a2da4 | (unique, 0x10001517, 8) = cast((unique, 0x10000468, 8)) | (unique, 0x10001517, 8) | (unique, 0x10000468, 8) | inferred |
| 260 | 0x3a2da4 | (unique, 0x1000151f, 8) = cast((unique, 0x10000468, 8)) | (unique, 0x1000151f, 8) | (unique, 0x10000468, 8) | inferred |
| 261 | 0x3a2da4 | (unique, 0x10001527, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001527, 8) | (register, 0x4040, 8) | inferred |
| 262 | 0x3a2da4 | (unique, 0x1000152f, 8) = cast((unique, 0x10000458, 8)) | (unique, 0x1000152f, 8) | (unique, 0x10000458, 8) | inferred |
| 263 | 0x3a2da8 | (register, 0x4080, 8) = ptradd((register, 0x4080, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 264 | 0x3a2dac | (register, 0x5060, 2) = int_zext((register, 0x4800, 1)) | (register, 0x5060, 2) | (register, 0x4800, 1) | inferred |
| 265 | 0x3a2dac | (register, 0x4800, 1) = subpiece((unique, 0x100001c1, 8), (const, 0x0, 4)) | (register, 0x4800, 1) | (unique, 0x100001c1, 8), (const, 0x0, 4) | inferred |
| 266 | 0x3a2dac | (register, 0x5060, 4) = int_zext((unique, 0x100005de, 3)) | (register, 0x5060, 4) | (unique, 0x100005de, 3) | inferred |
| 267 | 0x3a2dac | (unique, 0x100005de, 3) = piece((register, 0x5009, 1), (register, 0x5060, 2)) | (unique, 0x100005de, 3) | (register, 0x5009, 1), (register, 0x5060, 2) | inferred |
| 268 | 0x3a2db0 | (register, 0x5080, 2) = int_zext((register, 0x4800, 1)) | (register, 0x5080, 2) | (register, 0x4800, 1) | inferred |
| 269 | 0x3a2db0 | (register, 0x4800, 1) = subpiece((unique, 0x100001b1, 8), (const, 0x0, 4)) | (register, 0x4800, 1) | (unique, 0x100001b1, 8), (const, 0x0, 4) | inferred |
| 270 | 0x3a2db0 | (register, 0x4801, 1) = subpiece((unique, 0x10000f97, 8), (const, 0x0, 4)) | (register, 0x4801, 1) | (unique, 0x10000f97, 8), (const, 0x0, 4) | inferred |
| 271 | 0x3a2db0 | (register, 0x4802, 1) = subpiece((unique, 0x10000f9f, 8), (const, 0x0, 4)) | (register, 0x4802, 1) | (unique, 0x10000f9f, 8), (const, 0x0, 4) | inferred |
| 272 | 0x3a2db0 | (register, 0x4803, 1) = subpiece((unique, 0x10000fa7, 8), (const, 0x0, 4)) | (register, 0x4803, 1) | (unique, 0x10000fa7, 8), (const, 0x0, 4) | inferred |
| 273 | 0x3a2db0 | (register, 0x4804, 1) = subpiece((unique, 0x10000faf, 8), (const, 0x0, 4)) | (register, 0x4804, 1) | (unique, 0x10000faf, 8), (const, 0x0, 4) | inferred |
| 274 | 0x3a2db0 | (register, 0x4805, 1) = subpiece((unique, 0x10000fb7, 8), (const, 0x0, 4)) | (register, 0x4805, 1) | (unique, 0x10000fb7, 8), (const, 0x0, 4) | inferred |
| 275 | 0x3a2db0 | (register, 0x4806, 1) = subpiece((unique, 0x10000fbf, 8), (const, 0x0, 4)) | (register, 0x4806, 1) | (unique, 0x10000fbf, 8), (const, 0x0, 4) | inferred |
| 276 | 0x3a2db0 | (register, 0x5080, 4) = int_zext((unique, 0x1000061d, 3)) | (register, 0x5080, 4) | (unique, 0x1000061d, 3) | inferred |
| 277 | 0x3a2db0 | (unique, 0x1000061d, 3) = piece((register, 0x4801, 1), (register, 0x5080, 2)) | (unique, 0x1000061d, 3) | (register, 0x4801, 1), (register, 0x5080, 2) | inferred |
| 278 | 0x3a2db0 | (unique, 0x10000f97, 8) = int_right((unique, 0x10001537, 8), (const, 0x8, 4)) | (unique, 0x10000f97, 8) | (unique, 0x10001537, 8), (const, 0x8, 4) | inferred |
| 279 | 0x3a2db0 | (unique, 0x10000f9f, 8) = int_right((unique, 0x1000153f, 8), (const, 0x10, 4)) | (unique, 0x10000f9f, 8) | (unique, 0x1000153f, 8), (const, 0x10, 4) | inferred |
| 280 | 0x3a2db0 | (unique, 0x10000fa7, 8) = int_right((unique, 0x10001547, 8), (const, 0x18, 4)) | (unique, 0x10000fa7, 8) | (unique, 0x10001547, 8), (const, 0x18, 4) | inferred |
| 281 | 0x3a2db0 | (unique, 0x10000faf, 8) = int_right((unique, 0x1000154f, 8), (const, 0x20, 4)) | (unique, 0x10000faf, 8) | (unique, 0x1000154f, 8), (const, 0x20, 4) | inferred |
| 282 | 0x3a2db0 | (unique, 0x10000fb7, 8) = int_right((unique, 0x10001557, 8), (const, 0x28, 4)) | (unique, 0x10000fb7, 8) | (unique, 0x10001557, 8), (const, 0x28, 4) | inferred |
| 283 | 0x3a2db0 | (unique, 0x10000fbf, 8) = int_right((unique, 0x1000155f, 8), (const, 0x30, 4)) | (unique, 0x10000fbf, 8) | (unique, 0x1000155f, 8), (const, 0x30, 4) | inferred |
| 284 | 0x3a2db0 | (unique, 0x10001537, 8) = cast((unique, 0x100001b1, 8)) | (unique, 0x10001537, 8) | (unique, 0x100001b1, 8) | inferred |
| 285 | 0x3a2db0 | (unique, 0x1000153f, 8) = cast((unique, 0x100001b1, 8)) | (unique, 0x1000153f, 8) | (unique, 0x100001b1, 8) | inferred |
| 286 | 0x3a2db0 | (unique, 0x10001547, 8) = cast((unique, 0x100001b1, 8)) | (unique, 0x10001547, 8) | (unique, 0x100001b1, 8) | inferred |
| 287 | 0x3a2db0 | (unique, 0x1000154f, 8) = cast((unique, 0x100001b1, 8)) | (unique, 0x1000154f, 8) | (unique, 0x100001b1, 8) | inferred |
| 288 | 0x3a2db0 | (unique, 0x10001557, 8) = cast((unique, 0x100001b1, 8)) | (unique, 0x10001557, 8) | (unique, 0x100001b1, 8) | inferred |
| 289 | 0x3a2db0 | (unique, 0x1000155f, 8) = cast((unique, 0x100001b1, 8)) | (unique, 0x1000155f, 8) | (unique, 0x100001b1, 8) | inferred |
| 290 | 0x3a2db4 | (register, 0x4800, 1) = subpiece((unique, 0x1000037b, 8), (const, 0x0, 4)) | (register, 0x4800, 1) | (unique, 0x1000037b, 8), (const, 0x0, 4) | inferred |
| 291 | 0x3a2db4 | (register, 0x50a0, 2) = int_zext((register, 0x4800, 1)) | (register, 0x50a0, 2) | (register, 0x4800, 1) | inferred |
| 292 | 0x3a2db4 | (register, 0x50a0, 4) = int_zext((unique, 0x1000065c, 3)) | (register, 0x50a0, 4) | (unique, 0x1000065c, 3) | inferred |
| 293 | 0x3a2db4 | (register, 0x50a4, 2) = int_zext((register, 0x502a, 1)) | (register, 0x50a4, 2) | (register, 0x502a, 1) | inferred |
| 294 | 0x3a2db4 | (register, 0x50a4, 4) = int_zext((unique, 0x1000065f, 3)) | (register, 0x50a4, 4) | (unique, 0x1000065f, 3) | inferred |
| 295 | 0x3a2db4 | (register, 0x50a8, 2) = int_zext((register, 0x502c, 1)) | (register, 0x50a8, 2) | (register, 0x502c, 1) | inferred |
| 296 | 0x3a2db4 | (register, 0x50a8, 4) = int_zext((unique, 0x10000662, 3)) | (register, 0x50a8, 4) | (unique, 0x10000662, 3) | inferred |
| 297 | 0x3a2db4 | (unique, 0x1000065c, 3) = piece((register, 0x5029, 1), (register, 0x50a0, 2)) | (unique, 0x1000065c, 3) | (register, 0x5029, 1), (register, 0x50a0, 2) | inferred |
| 298 | 0x3a2db4 | (unique, 0x1000065f, 3) = piece((register, 0x502b, 1), (register, 0x50a4, 2)) | (unique, 0x1000065f, 3) | (register, 0x502b, 1), (register, 0x50a4, 2) | inferred |
| 299 | 0x3a2db4 | (unique, 0x10000662, 3) = piece((register, 0x502d, 1), (register, 0x50a8, 2)) | (unique, 0x10000662, 3) | (register, 0x502d, 1), (register, 0x50a8, 2) | inferred |
| 300 | 0x3a2db8 | (register, 0x50c0, 2) = int_zext((register, 0x4800, 1)) | (register, 0x50c0, 2) | (register, 0x4800, 1) | inferred |
| 301 | 0x3a2db8 | (register, 0x4800, 1) = subpiece((unique, 0x1000036b, 8), (const, 0x0, 4)) | (register, 0x4800, 1) | (unique, 0x1000036b, 8), (const, 0x0, 4) | inferred |
| 302 | 0x3a2db8 | (register, 0x4801, 1) = subpiece((unique, 0x10000fc7, 8), (const, 0x0, 4)) | (register, 0x4801, 1) | (unique, 0x10000fc7, 8), (const, 0x0, 4) | inferred |
| 303 | 0x3a2db8 | (register, 0x4802, 1) = subpiece((unique, 0x10000fcf, 8), (const, 0x0, 4)) | (register, 0x4802, 1) | (unique, 0x10000fcf, 8), (const, 0x0, 4) | inferred |
| 304 | 0x3a2db8 | (register, 0x4803, 1) = subpiece((unique, 0x10000fd7, 8), (const, 0x0, 4)) | (register, 0x4803, 1) | (unique, 0x10000fd7, 8), (const, 0x0, 4) | inferred |
| 305 | 0x3a2db8 | (register, 0x4804, 1) = subpiece((unique, 0x10000fdf, 8), (const, 0x0, 4)) | (register, 0x4804, 1) | (unique, 0x10000fdf, 8), (const, 0x0, 4) | inferred |
| 306 | 0x3a2db8 | (register, 0x4805, 1) = subpiece((unique, 0x10000fe7, 8), (const, 0x0, 4)) | (register, 0x4805, 1) | (unique, 0x10000fe7, 8), (const, 0x0, 4) | inferred |
| 307 | 0x3a2db8 | (register, 0x4806, 1) = subpiece((unique, 0x10000fef, 8), (const, 0x0, 4)) | (register, 0x4806, 1) | (unique, 0x10000fef, 8), (const, 0x0, 4) | inferred |
| 308 | 0x3a2db8 | (register, 0x50c0, 4) = int_zext((unique, 0x10000671, 3)) | (register, 0x50c0, 4) | (unique, 0x10000671, 3) | inferred |
| 309 | 0x3a2db8 | (unique, 0x10000671, 3) = piece((register, 0x4801, 1), (register, 0x50c0, 2)) | (unique, 0x10000671, 3) | (register, 0x4801, 1), (register, 0x50c0, 2) | inferred |
| 310 | 0x3a2db8 | (unique, 0x10000fc7, 8) = int_right((unique, 0x10001567, 8), (const, 0x8, 4)) | (unique, 0x10000fc7, 8) | (unique, 0x10001567, 8), (const, 0x8, 4) | inferred |
| 311 | 0x3a2db8 | (unique, 0x10000fcf, 8) = int_right((unique, 0x1000156f, 8), (const, 0x10, 4)) | (unique, 0x10000fcf, 8) | (unique, 0x1000156f, 8), (const, 0x10, 4) | inferred |
| 312 | 0x3a2db8 | (unique, 0x10000fd7, 8) = int_right((unique, 0x10001577, 8), (const, 0x18, 4)) | (unique, 0x10000fd7, 8) | (unique, 0x10001577, 8), (const, 0x18, 4) | inferred |
| 313 | 0x3a2db8 | (unique, 0x10000fdf, 8) = int_right((unique, 0x1000157f, 8), (const, 0x20, 4)) | (unique, 0x10000fdf, 8) | (unique, 0x1000157f, 8), (const, 0x20, 4) | inferred |
| 314 | 0x3a2db8 | (unique, 0x10000fe7, 8) = int_right((unique, 0x10001587, 8), (const, 0x28, 4)) | (unique, 0x10000fe7, 8) | (unique, 0x10001587, 8), (const, 0x28, 4) | inferred |
| 315 | 0x3a2db8 | (unique, 0x10000fef, 8) = int_right((unique, 0x1000158f, 8), (const, 0x30, 4)) | (unique, 0x10000fef, 8) | (unique, 0x1000158f, 8), (const, 0x30, 4) | inferred |
| 316 | 0x3a2db8 | (unique, 0x10001567, 8) = cast((unique, 0x1000036b, 8)) | (unique, 0x10001567, 8) | (unique, 0x1000036b, 8) | inferred |
| 317 | 0x3a2db8 | (unique, 0x1000156f, 8) = cast((unique, 0x1000036b, 8)) | (unique, 0x1000156f, 8) | (unique, 0x1000036b, 8) | inferred |
| 318 | 0x3a2db8 | (unique, 0x10001577, 8) = cast((unique, 0x1000036b, 8)) | (unique, 0x10001577, 8) | (unique, 0x1000036b, 8) | inferred |
| 319 | 0x3a2db8 | (unique, 0x1000157f, 8) = cast((unique, 0x1000036b, 8)) | (unique, 0x1000157f, 8) | (unique, 0x1000036b, 8) | inferred |
| 320 | 0x3a2db8 | (unique, 0x10001587, 8) = cast((unique, 0x1000036b, 8)) | (unique, 0x10001587, 8) | (unique, 0x1000036b, 8) | inferred |
| 321 | 0x3a2db8 | (unique, 0x1000158f, 8) = cast((unique, 0x1000036b, 8)) | (unique, 0x1000158f, 8) | (unique, 0x1000036b, 8) | inferred |
| 322 | 0x3a2dbc | (register, 0x50e0, 2) = int_zext((register, 0x4800, 1)) | (register, 0x50e0, 2) | (register, 0x4800, 1) | inferred |
| 323 | 0x3a2dbc | (register, 0x4800, 1) = subpiece((unique, 0x10000468, 8), (const, 0x0, 4)) | (register, 0x4800, 1) | (unique, 0x10000468, 8), (const, 0x0, 4) | inferred |
| 324 | 0x3a2dbc | (register, 0x50e0, 4) = int_zext((unique, 0x100006b0, 3)) | (register, 0x50e0, 4) | (unique, 0x100006b0, 3) | inferred |
| 325 | 0x3a2dbc | (unique, 0x100006b0, 3) = piece((register, 0x5049, 1), (register, 0x50e0, 2)) | (unique, 0x100006b0, 3) | (register, 0x5049, 1), (register, 0x50e0, 2) | inferred |
| 326 | 0x3a2dc0 | (register, 0x5200, 2) = int_zext((register, 0x4800, 1)) | (register, 0x5200, 2) | (register, 0x4800, 1) | inferred |
| 327 | 0x3a2dc0 | (register, 0x5202, 2) = int_zext((register, 0x4801, 1)) | (register, 0x5202, 2) | (register, 0x4801, 1) | inferred |
| 328 | 0x3a2dc0 | (register, 0x5204, 2) = int_zext((register, 0x4802, 1)) | (register, 0x5204, 2) | (register, 0x4802, 1) | inferred |
| 329 | 0x3a2dc0 | (register, 0x5206, 2) = int_zext((register, 0x4803, 1)) | (register, 0x5206, 2) | (register, 0x4803, 1) | inferred |
| 330 | 0x3a2dc0 | (register, 0x5208, 2) = int_zext((register, 0x4804, 1)) | (register, 0x5208, 2) | (register, 0x4804, 1) | inferred |
| 331 | 0x3a2dc0 | (register, 0x520e, 2) = int_zext((register, 0x5047, 1)) | (register, 0x520e, 2) | (register, 0x5047, 1) | inferred |
| 332 | 0x3a2dc0 | (register, 0x4800, 1) = subpiece((unique, 0x10000458, 8), (const, 0x0, 4)) | (register, 0x4800, 1) | (unique, 0x10000458, 8), (const, 0x0, 4) | inferred |
| 333 | 0x3a2dc0 | (register, 0x4801, 1) = subpiece((unique, 0x10000ff7, 8), (const, 0x0, 4)) | (register, 0x4801, 1) | (unique, 0x10000ff7, 8), (const, 0x0, 4) | inferred |
| 334 | 0x3a2dc0 | (register, 0x4802, 1) = subpiece((unique, 0x10000fff, 8), (const, 0x0, 4)) | (register, 0x4802, 1) | (unique, 0x10000fff, 8), (const, 0x0, 4) | inferred |
| 335 | 0x3a2dc0 | (register, 0x4803, 1) = subpiece((unique, 0x10001007, 8), (const, 0x0, 4)) | (register, 0x4803, 1) | (unique, 0x10001007, 8), (const, 0x0, 4) | inferred |
| 336 | 0x3a2dc0 | (register, 0x4804, 1) = subpiece((unique, 0x1000100f, 8), (const, 0x0, 4)) | (register, 0x4804, 1) | (unique, 0x1000100f, 8), (const, 0x0, 4) | inferred |
| 337 | 0x3a2dc0 | (register, 0x4805, 1) = subpiece((unique, 0x10001017, 8), (const, 0x0, 4)) | (register, 0x4805, 1) | (unique, 0x10001017, 8), (const, 0x0, 4) | inferred |
| 338 | 0x3a2dc0 | (register, 0x4806, 1) = subpiece((unique, 0x1000101f, 8), (const, 0x0, 4)) | (register, 0x4806, 1) | (unique, 0x1000101f, 8), (const, 0x0, 4) | inferred |
| 339 | 0x3a2dc0 | (unique, 0x10000ff7, 8) = int_right((unique, 0x10001597, 8), (const, 0x8, 4)) | (unique, 0x10000ff7, 8) | (unique, 0x10001597, 8), (const, 0x8, 4) | inferred |
| 340 | 0x3a2dc0 | (unique, 0x10000fff, 8) = int_right((unique, 0x1000159f, 8), (const, 0x10, 4)) | (unique, 0x10000fff, 8) | (unique, 0x1000159f, 8), (const, 0x10, 4) | inferred |
| 341 | 0x3a2dc0 | (unique, 0x10001007, 8) = int_right((unique, 0x100015a7, 8), (const, 0x18, 4)) | (unique, 0x10001007, 8) | (unique, 0x100015a7, 8), (const, 0x18, 4) | inferred |
| 342 | 0x3a2dc0 | (unique, 0x1000100f, 8) = int_right((unique, 0x100015af, 8), (const, 0x20, 4)) | (unique, 0x1000100f, 8) | (unique, 0x100015af, 8), (const, 0x20, 4) | inferred |
| 343 | 0x3a2dc0 | (unique, 0x10001017, 8) = int_right((unique, 0x100015b7, 8), (const, 0x28, 4)) | (unique, 0x10001017, 8) | (unique, 0x100015b7, 8), (const, 0x28, 4) | inferred |
| 344 | 0x3a2dc0 | (unique, 0x1000101f, 8) = int_right((unique, 0x100015bf, 8), (const, 0x30, 4)) | (unique, 0x1000101f, 8) | (unique, 0x100015bf, 8), (const, 0x30, 4) | inferred |
| 345 | 0x3a2dc0 | (unique, 0x10001597, 8) = cast((unique, 0x10000458, 8)) | (unique, 0x10001597, 8) | (unique, 0x10000458, 8) | inferred |
| 346 | 0x3a2dc0 | (unique, 0x1000159f, 8) = cast((unique, 0x10000458, 8)) | (unique, 0x1000159f, 8) | (unique, 0x10000458, 8) | inferred |
| 347 | 0x3a2dc0 | (unique, 0x100015a7, 8) = cast((unique, 0x10000458, 8)) | (unique, 0x100015a7, 8) | (unique, 0x10000458, 8) | inferred |
| 348 | 0x3a2dc0 | (unique, 0x100015af, 8) = cast((unique, 0x10000458, 8)) | (unique, 0x100015af, 8) | (unique, 0x10000458, 8) | inferred |
| 349 | 0x3a2dc0 | (unique, 0x100015b7, 8) = cast((unique, 0x10000458, 8)) | (unique, 0x100015b7, 8) | (unique, 0x10000458, 8) | inferred |
| 350 | 0x3a2dc0 | (unique, 0x100015bf, 8) = cast((unique, 0x10000458, 8)) | (unique, 0x100015bf, 8) | (unique, 0x10000458, 8) | inferred |
| 351 | 0x3a2dc4 | (register, 0x4804, 4) = int_zext((register, 0x5202, 2)) | (register, 0x4804, 4) | (register, 0x5202, 2) | inferred |
| 352 | 0x3a2dc4 | (register, 0x4808, 4) = int_zext((register, 0x5204, 2)) | (register, 0x4808, 4) | (register, 0x5204, 2) | inferred |
| 353 | 0x3a2dc4 | (register, 0x480c, 4) = int_zext((register, 0x5206, 2)) | (register, 0x480c, 4) | (register, 0x5206, 2) | inferred |
| 354 | 0x3a2dc4 | (register, 0x4820, 4) = int_and((register, 0x5080, 4), (const, 0xffff, 4)) | (register, 0x4820, 4) | (register, 0x5080, 4), (const, 0xffff, 4) | inferred |
| 355 | 0x3a2dc4 | (register, 0x4824, 4) = int_zext((register, 0x5082, 2)) | (register, 0x4824, 4) | (register, 0x5082, 2) | inferred |
| 356 | 0x3a2dc4 | (register, 0x4828, 4) = int_zext((register, 0x5084, 2)) | (register, 0x4828, 4) | (register, 0x5084, 2) | inferred |
| 357 | 0x3a2dc4 | (register, 0x482c, 4) = int_zext((register, 0x5086, 2)) | (register, 0x482c, 4) | (register, 0x5086, 2) | inferred |
| 358 | 0x3a2dc4 | (register, 0x5220, 4) = (register, 0x4800, 4) - (register, 0x4820, 4) | (register, 0x5220, 4) | (register, 0x4800, 4), (register, 0x4820, 4) | exact |
| 359 | 0x3a2dc4 | (register, 0x5224, 4) = (register, 0x4804, 4) - (register, 0x4824, 4) | (register, 0x5224, 4) | (register, 0x4804, 4), (register, 0x4824, 4) | exact |
| 360 | 0x3a2dc4 | (register, 0x5228, 4) = (register, 0x4808, 4) - (register, 0x4828, 4) | (register, 0x5228, 4) | (register, 0x4808, 4), (register, 0x4828, 4) | exact |
| 361 | 0x3a2dc4 | (register, 0x522c, 4) = (register, 0x480c, 4) - (register, 0x482c, 4) | (register, 0x522c, 4) | (register, 0x480c, 4), (register, 0x482c, 4) | exact |
| 362 | 0x3a2dc4 | (register, 0x4800, 4) = int_zext((register, 0x5200, 2)) | (register, 0x4800, 4) | (register, 0x5200, 2) | inferred |
| 363 | 0x3a2dc4 | (register, 0x5082, 2) = int_zext((register, 0x4801, 1)) | (register, 0x5082, 2) | (register, 0x4801, 1) | inferred |
| 364 | 0x3a2dc4 | (register, 0x5084, 2) = int_zext((register, 0x4802, 1)) | (register, 0x5084, 2) | (register, 0x4802, 1) | inferred |
| 365 | 0x3a2dc4 | (register, 0x5086, 2) = int_zext((register, 0x4803, 1)) | (register, 0x5086, 2) | (register, 0x4803, 1) | inferred |
| 366 | 0x3a2dc8 | (register, 0x4820, 4) = int_and((unique, 0x100004de, 4), (const, 0xffff, 4)) | (register, 0x4820, 4) | (unique, 0x100004de, 4), (const, 0xffff, 4) | inferred |
| 367 | 0x3a2dc8 | (register, 0x4828, 4) = int_zext((register, 0x4806, 1)) | (register, 0x4828, 4) | (register, 0x4806, 1) | inferred |
| 368 | 0x3a2dc8 | (register, 0x482c, 4) = int_zext((register, 0x520e, 2)) | (register, 0x482c, 4) | (register, 0x520e, 2) | inferred |
| 369 | 0x3a2dc8 | (register, 0x4860, 4) = int_zext((register, 0x4840, 2)) | (register, 0x4860, 4) | (register, 0x4840, 2) | inferred |
| 370 | 0x3a2dc8 | (register, 0x4864, 4) = int_zext((register, 0x4842, 2)) | (register, 0x4864, 4) | (register, 0x4842, 2) | inferred |
| 371 | 0x3a2dc8 | (register, 0x4868, 4) = int_zext((register, 0x4844, 2)) | (register, 0x4868, 4) | (register, 0x4844, 2) | inferred |
| 372 | 0x3a2dc8 | (register, 0x486c, 4) = int_zext((register, 0x5007, 1)) | (register, 0x486c, 4) | (register, 0x5007, 1) | inferred |
| 373 | 0x3a2dc8 | (register, 0x5240, 4) = (register, 0x4820, 4) - (register, 0x4860, 4) | (register, 0x5240, 4) | (register, 0x4820, 4), (register, 0x4860, 4) | exact |
| 374 | 0x3a2dc8 | (register, 0x5244, 4) = (unique, 0x10000a2f, 4) - (register, 0x4864, 4) | (register, 0x5244, 4) | (unique, 0x10000a2f, 4), (register, 0x4864, 4) | exact |
| 375 | 0x3a2dc8 | (register, 0x5248, 4) = (register, 0x4828, 4) - (register, 0x4868, 4) | (register, 0x5248, 4) | (register, 0x4828, 4), (register, 0x4868, 4) | exact |
| 376 | 0x3a2dc8 | (register, 0x524c, 4) = (register, 0x482c, 4) - (register, 0x486c, 4) | (register, 0x524c, 4) | (register, 0x482c, 4), (register, 0x486c, 4) | exact |
| 377 | 0x3a2dc8 | (unique, 0x10000a2f, 4) = int_zext((register, 0x4805, 1)) | (unique, 0x10000a2f, 4) | (register, 0x4805, 1) | inferred |
| 378 | 0x3a2dc8 | (register, 0x4840, 2) = int_zext((register, 0x4804, 1)) | (register, 0x4840, 2) | (register, 0x4804, 1) | inferred |
| 379 | 0x3a2dc8 | (register, 0x4842, 2) = int_zext((register, 0x4805, 1)) | (register, 0x4842, 2) | (register, 0x4805, 1) | inferred |
| 380 | 0x3a2dc8 | (register, 0x4844, 2) = int_zext((register, 0x4806, 1)) | (register, 0x4844, 2) | (register, 0x4806, 1) | inferred |
| 381 | 0x3a2dc8 | (unique, 0x100004de, 4) = int_zext((unique, 0x10000716, 3)) | (unique, 0x100004de, 4) | (unique, 0x10000716, 3) | inferred |
| 382 | 0x3a2dc8 | (unique, 0x10000716, 3) = piece((register, 0x4805, 1), (register, 0x5208, 2)) | (unique, 0x10000716, 3) | (register, 0x4805, 1), (register, 0x5208, 2) | inferred |
| 383 | 0x3a2dcc | (register, 0x4804, 4) = int_zext((register, 0x50e2, 2)) | (register, 0x4804, 4) | (register, 0x50e2, 2) | inferred |
| 384 | 0x3a2dcc | (register, 0x4808, 4) = int_zext((register, 0x50e4, 2)) | (register, 0x4808, 4) | (register, 0x50e4, 2) | inferred |
| 385 | 0x3a2dcc | (register, 0x480c, 4) = int_zext((register, 0x50e6, 2)) | (register, 0x480c, 4) | (register, 0x50e6, 2) | inferred |
| 386 | 0x3a2dcc | (register, 0x4820, 4) = int_and((register, 0x5060, 4), (const, 0xffff, 4)) | (register, 0x4820, 4) | (register, 0x5060, 4), (const, 0xffff, 4) | inferred |
| 387 | 0x3a2dcc | (register, 0x4824, 4) = int_zext((register, 0x5062, 2)) | (register, 0x4824, 4) | (register, 0x5062, 2) | inferred |
| 388 | 0x3a2dcc | (register, 0x4828, 4) = int_zext((register, 0x5064, 2)) | (register, 0x4828, 4) | (register, 0x5064, 2) | inferred |
| 389 | 0x3a2dcc | (register, 0x482c, 4) = int_zext((register, 0x5066, 2)) | (register, 0x482c, 4) | (register, 0x5066, 2) | inferred |
| 390 | 0x3a2dcc | (register, 0x5260, 4) = (register, 0x4800, 4) - (register, 0x4820, 4) | (register, 0x5260, 4) | (register, 0x4800, 4), (register, 0x4820, 4) | exact |
| 391 | 0x3a2dcc | (register, 0x5264, 4) = (register, 0x4804, 4) - (register, 0x4824, 4) | (register, 0x5264, 4) | (register, 0x4804, 4), (register, 0x4824, 4) | exact |
| 392 | 0x3a2dcc | (register, 0x5268, 4) = (register, 0x4808, 4) - (register, 0x4828, 4) | (register, 0x5268, 4) | (register, 0x4808, 4), (register, 0x4828, 4) | exact |
| 393 | 0x3a2dcc | (register, 0x526c, 4) = (register, 0x480c, 4) - (register, 0x482c, 4) | (register, 0x526c, 4) | (register, 0x480c, 4), (register, 0x482c, 4) | exact |
| 394 | 0x3a2dcc | (register, 0x4800, 4) = int_and((register, 0x50e0, 4), (const, 0xffff, 4)) | (register, 0x4800, 4) | (register, 0x50e0, 4), (const, 0xffff, 4) | inferred |
| 395 | 0x3a2dcc | (register, 0x5062, 2) = int_zext((register, 0x5009, 1)) | (register, 0x5062, 2) | (register, 0x5009, 1) | inferred |
| 396 | 0x3a2dcc | (register, 0x5064, 2) = int_zext((register, 0x500a, 1)) | (register, 0x5064, 2) | (register, 0x500a, 1) | inferred |
| 397 | 0x3a2dcc | (register, 0x5066, 2) = int_zext((register, 0x500b, 1)) | (register, 0x5066, 2) | (register, 0x500b, 1) | inferred |
| 398 | 0x3a2dcc | (register, 0x50e2, 2) = int_zext((register, 0x5049, 1)) | (register, 0x50e2, 2) | (register, 0x5049, 1) | inferred |
| 399 | 0x3a2dcc | (register, 0x50e4, 2) = int_zext((register, 0x504a, 1)) | (register, 0x50e4, 2) | (register, 0x504a, 1) | inferred |
| 400 | 0x3a2dcc | (register, 0x50e6, 2) = int_zext((register, 0x504b, 1)) | (register, 0x50e6, 2) | (register, 0x504b, 1) | inferred |
| 401 | 0x3a2dd0 | (register, 0x4820, 4) = int_zext((register, 0x4800, 2)) | (register, 0x4820, 4) | (register, 0x4800, 2) | inferred |
| 402 | 0x3a2dd0 | (register, 0x4824, 4) = int_zext((register, 0x4802, 2)) | (register, 0x4824, 4) | (register, 0x4802, 2) | inferred |
| 403 | 0x3a2dd0 | (register, 0x4828, 4) = int_zext((register, 0x4804, 2)) | (register, 0x4828, 4) | (register, 0x4804, 2) | inferred |
| 404 | 0x3a2dd0 | (register, 0x482c, 4) = int_zext((register, 0x504f, 1)) | (register, 0x482c, 4) | (register, 0x504f, 1) | inferred |
| 405 | 0x3a2dd0 | (register, 0x4860, 4) = int_zext((register, 0x4840, 2)) | (register, 0x4860, 4) | (register, 0x4840, 2) | inferred |
| 406 | 0x3a2dd0 | (register, 0x4864, 4) = int_zext((register, 0x4842, 2)) | (register, 0x4864, 4) | (register, 0x4842, 2) | inferred |
| 407 | 0x3a2dd0 | (register, 0x4868, 4) = int_zext((register, 0x4844, 2)) | (register, 0x4868, 4) | (register, 0x4844, 2) | inferred |
| 408 | 0x3a2dd0 | (register, 0x486c, 4) = int_zext((register, 0x500f, 1)) | (register, 0x486c, 4) | (register, 0x500f, 1) | inferred |
| 409 | 0x3a2dd0 | (register, 0x5280, 4) = (register, 0x4820, 4) - (register, 0x4860, 4) | (register, 0x5280, 4) | (register, 0x4820, 4), (register, 0x4860, 4) | exact |
| 410 | 0x3a2dd0 | (register, 0x5284, 4) = (register, 0x4824, 4) - (register, 0x4864, 4) | (register, 0x5284, 4) | (register, 0x4824, 4), (register, 0x4864, 4) | exact |
| 411 | 0x3a2dd0 | (register, 0x5288, 4) = (register, 0x4828, 4) - (register, 0x4868, 4) | (register, 0x5288, 4) | (register, 0x4828, 4), (register, 0x4868, 4) | exact |
| 412 | 0x3a2dd0 | (register, 0x528c, 4) = (register, 0x482c, 4) - (register, 0x486c, 4) | (register, 0x528c, 4) | (register, 0x482c, 4), (register, 0x486c, 4) | exact |
| 413 | 0x3a2dd0 | (register, 0x4800, 2) = int_zext((register, 0x504c, 1)) | (register, 0x4800, 2) | (register, 0x504c, 1) | inferred |
| 414 | 0x3a2dd0 | (register, 0x4802, 2) = int_zext((register, 0x504d, 1)) | (register, 0x4802, 2) | (register, 0x504d, 1) | inferred |
| 415 | 0x3a2dd0 | (register, 0x4804, 2) = int_zext((register, 0x504e, 1)) | (register, 0x4804, 2) | (register, 0x504e, 1) | inferred |
| 416 | 0x3a2dd0 | (register, 0x4840, 2) = int_zext((register, 0x500c, 1)) | (register, 0x4840, 2) | (register, 0x500c, 1) | inferred |
| 417 | 0x3a2dd0 | (register, 0x4842, 2) = int_zext((register, 0x500d, 1)) | (register, 0x4842, 2) | (register, 0x500d, 1) | inferred |
| 418 | 0x3a2dd0 | (register, 0x4844, 2) = int_zext((register, 0x500e, 1)) | (register, 0x4844, 2) | (register, 0x500e, 1) | inferred |
| 419 | 0x3a2dd4 | (register, 0x4804, 4) = int_zext((register, 0x50c2, 2)) | (register, 0x4804, 4) | (register, 0x50c2, 2) | inferred |
| 420 | 0x3a2dd4 | (register, 0x4808, 4) = int_zext((register, 0x50c4, 2)) | (register, 0x4808, 4) | (register, 0x50c4, 2) | inferred |
| 421 | 0x3a2dd4 | (register, 0x480c, 4) = int_zext((register, 0x50c6, 2)) | (register, 0x480c, 4) | (register, 0x50c6, 2) | inferred |
| 422 | 0x3a2dd4 | (register, 0x4820, 4) = int_and((register, 0x5080, 4), (const, 0xffff, 4)) | (register, 0x4820, 4) | (register, 0x5080, 4), (const, 0xffff, 4) | inferred |
| 423 | 0x3a2dd4 | (register, 0x4824, 4) = int_zext((register, 0x5082, 2)) | (register, 0x4824, 4) | (register, 0x5082, 2) | inferred |
| 424 | 0x3a2dd4 | (register, 0x4828, 4) = int_zext((register, 0x5084, 2)) | (register, 0x4828, 4) | (register, 0x5084, 2) | inferred |
| 425 | 0x3a2dd4 | (register, 0x482c, 4) = int_zext((register, 0x5086, 2)) | (register, 0x482c, 4) | (register, 0x5086, 2) | inferred |
| 426 | 0x3a2dd4 | (register, 0x52a0, 4) = (register, 0x4800, 4) - (register, 0x4820, 4) | (register, 0x52a0, 4) | (register, 0x4800, 4), (register, 0x4820, 4) | exact |
| 427 | 0x3a2dd4 | (register, 0x52a4, 4) = (register, 0x4804, 4) - (register, 0x4824, 4) | (register, 0x52a4, 4) | (register, 0x4804, 4), (register, 0x4824, 4) | exact |
| 428 | 0x3a2dd4 | (register, 0x52a8, 4) = (register, 0x4808, 4) - (register, 0x4828, 4) | (register, 0x52a8, 4) | (register, 0x4808, 4), (register, 0x4828, 4) | exact |
| 429 | 0x3a2dd4 | (register, 0x52ac, 4) = (register, 0x480c, 4) - (register, 0x482c, 4) | (register, 0x52ac, 4) | (register, 0x480c, 4), (register, 0x482c, 4) | exact |
| 430 | 0x3a2dd4 | (register, 0x4800, 4) = int_and((register, 0x50c0, 4), (const, 0xffff, 4)) | (register, 0x4800, 4) | (register, 0x50c0, 4), (const, 0xffff, 4) | inferred |
| 431 | 0x3a2dd4 | (register, 0x50c2, 2) = int_zext((register, 0x4801, 1)) | (register, 0x50c2, 2) | (register, 0x4801, 1) | inferred |
| 432 | 0x3a2dd4 | (register, 0x50c4, 2) = int_zext((register, 0x4802, 1)) | (register, 0x50c4, 2) | (register, 0x4802, 1) | inferred |
| 433 | 0x3a2dd4 | (register, 0x50c6, 2) = int_zext((register, 0x4803, 1)) | (register, 0x50c6, 2) | (register, 0x4803, 1) | inferred |
| 434 | 0x3a2dd8 | (register, 0x4820, 4) = int_zext((register, 0x4800, 2)) | (register, 0x4820, 4) | (register, 0x4800, 2) | inferred |
| 435 | 0x3a2dd8 | (register, 0x4824, 4) = int_zext((register, 0x4802, 2)) | (register, 0x4824, 4) | (register, 0x4802, 2) | inferred |
| 436 | 0x3a2dd8 | (register, 0x4828, 4) = int_zext((register, 0x4804, 2)) | (register, 0x4828, 4) | (register, 0x4804, 2) | inferred |
| 437 | 0x3a2dd8 | (register, 0x482c, 4) = int_zext((register, 0x5027, 1)) | (register, 0x482c, 4) | (register, 0x5027, 1) | inferred |
| 438 | 0x3a2dd8 | (register, 0x4860, 4) = int_zext((register, 0x4840, 2)) | (register, 0x4860, 4) | (register, 0x4840, 2) | inferred |
| 439 | 0x3a2dd8 | (register, 0x4864, 4) = int_zext((register, 0x4842, 2)) | (register, 0x4864, 4) | (register, 0x4842, 2) | inferred |
| 440 | 0x3a2dd8 | (register, 0x4868, 4) = int_zext((register, 0x4844, 2)) | (register, 0x4868, 4) | (register, 0x4844, 2) | inferred |
| 441 | 0x3a2dd8 | (register, 0x486c, 4) = int_zext((register, 0x5007, 1)) | (register, 0x486c, 4) | (register, 0x5007, 1) | inferred |
| 442 | 0x3a2dd8 | (register, 0x52c0, 4) = (register, 0x4820, 4) - (register, 0x4860, 4) | (register, 0x52c0, 4) | (register, 0x4820, 4), (register, 0x4860, 4) | exact |
| 443 | 0x3a2dd8 | (register, 0x52c4, 4) = (register, 0x4824, 4) - (register, 0x4864, 4) | (register, 0x52c4, 4) | (register, 0x4824, 4), (register, 0x4864, 4) | exact |
| 444 | 0x3a2dd8 | (register, 0x52c8, 4) = (register, 0x4828, 4) - (register, 0x4868, 4) | (register, 0x52c8, 4) | (register, 0x4828, 4), (register, 0x4868, 4) | exact |
| 445 | 0x3a2dd8 | (register, 0x52cc, 4) = (register, 0x482c, 4) - (register, 0x486c, 4) | (register, 0x52cc, 4) | (register, 0x482c, 4), (register, 0x486c, 4) | exact |
| 446 | 0x3a2dd8 | (register, 0x4800, 2) = int_zext((register, 0x4804, 1)) | (register, 0x4800, 2) | (register, 0x4804, 1) | inferred |
| 447 | 0x3a2dd8 | (register, 0x4802, 2) = int_zext((register, 0x4805, 1)) | (register, 0x4802, 2) | (register, 0x4805, 1) | inferred |
| 448 | 0x3a2dd8 | (register, 0x4804, 2) = int_zext((register, 0x4806, 1)) | (register, 0x4804, 2) | (register, 0x4806, 1) | inferred |
| 449 | 0x3a2ddc | (register, 0x4800, 4) = int_and((register, 0x50a0, 4), (const, 0xffff, 4)) | (register, 0x4800, 4) | (register, 0x50a0, 4), (const, 0xffff, 4) | inferred |
| 450 | 0x3a2ddc | (register, 0x4808, 4) = int_and((register, 0x50a4, 4), (const, 0xffff, 4)) | (register, 0x4808, 4) | (register, 0x50a4, 4), (const, 0xffff, 4) | inferred |
| 451 | 0x3a2ddc | (register, 0x4820, 4) = int_and((register, 0x5060, 4), (const, 0xffff, 4)) | (register, 0x4820, 4) | (register, 0x5060, 4), (const, 0xffff, 4) | inferred |
| 452 | 0x3a2ddc | (register, 0x4824, 4) = int_zext((register, 0x5062, 2)) | (register, 0x4824, 4) | (register, 0x5062, 2) | inferred |
| 453 | 0x3a2ddc | (register, 0x4828, 4) = int_zext((register, 0x5064, 2)) | (register, 0x4828, 4) | (register, 0x5064, 2) | inferred |
| 454 | 0x3a2ddc | (register, 0x482c, 4) = int_zext((register, 0x5066, 2)) | (register, 0x482c, 4) | (register, 0x5066, 2) | inferred |
| 455 | 0x3a2ddc | (register, 0x52e0, 4) = (register, 0x4800, 4) - (register, 0x4820, 4) | (register, 0x52e0, 4) | (register, 0x4800, 4), (register, 0x4820, 4) | exact |
| 456 | 0x3a2ddc | (register, 0x52e4, 4) = (unique, 0x1000077b, 4) - (register, 0x4824, 4) | (register, 0x52e4, 4) | (unique, 0x1000077b, 4), (register, 0x4824, 4) | exact |
| 457 | 0x3a2ddc | (register, 0x52e8, 4) = (register, 0x4808, 4) - (register, 0x4828, 4) | (register, 0x52e8, 4) | (register, 0x4808, 4), (register, 0x4828, 4) | exact |
| 458 | 0x3a2ddc | (register, 0x52ec, 4) = (unique, 0x1000077f, 4) - (register, 0x482c, 4) | (register, 0x52ec, 4) | (unique, 0x1000077f, 4), (register, 0x482c, 4) | exact |
| 459 | 0x3a2ddc | (unique, 0x1000077b, 4) = int_zext((register, 0x5029, 1)) | (unique, 0x1000077b, 4) | (register, 0x5029, 1) | inferred |
| 460 | 0x3a2ddc | (unique, 0x1000077f, 4) = int_zext((register, 0x502b, 1)) | (unique, 0x1000077f, 4) | (register, 0x502b, 1) | inferred |
| 461 | 0x3a2de0 | (register, 0x4820, 4) = int_and((register, 0x50a8, 4), (const, 0xffff, 4)) | (register, 0x4820, 4) | (register, 0x50a8, 4), (const, 0xffff, 4) | inferred |
| 462 | 0x3a2de0 | (register, 0x4824, 4) = int_zext((register, 0x4802, 2)) | (register, 0x4824, 4) | (register, 0x4802, 2) | inferred |
| 463 | 0x3a2de0 | (register, 0x4828, 4) = int_zext((register, 0x4804, 2)) | (register, 0x4828, 4) | (register, 0x4804, 2) | inferred |
| 464 | 0x3a2de0 | (register, 0x482c, 4) = int_zext((register, 0x502f, 1)) | (register, 0x482c, 4) | (register, 0x502f, 1) | inferred |
| 465 | 0x3a2de0 | (register, 0x4860, 4) = int_zext((register, 0x4840, 2)) | (register, 0x4860, 4) | (register, 0x4840, 2) | inferred |
| 466 | 0x3a2de0 | (register, 0x4864, 4) = int_zext((register, 0x4842, 2)) | (register, 0x4864, 4) | (register, 0x4842, 2) | inferred |
| 467 | 0x3a2de0 | (register, 0x4868, 4) = int_zext((register, 0x4844, 2)) | (register, 0x4868, 4) | (register, 0x4844, 2) | inferred |
| 468 | 0x3a2de0 | (register, 0x486c, 4) = int_zext((register, 0x500f, 1)) | (register, 0x486c, 4) | (register, 0x500f, 1) | inferred |
| 469 | 0x3a2de0 | (register, 0x5300, 4) = (register, 0x4820, 4) - (register, 0x4860, 4) | (register, 0x5300, 4) | (register, 0x4820, 4), (register, 0x4860, 4) | exact |
| 470 | 0x3a2de0 | (register, 0x5304, 4) = (register, 0x4824, 4) - (register, 0x4864, 4) | (register, 0x5304, 4) | (register, 0x4824, 4), (register, 0x4864, 4) | exact |
| 471 | 0x3a2de0 | (register, 0x5308, 4) = (register, 0x4828, 4) - (register, 0x4868, 4) | (register, 0x5308, 4) | (register, 0x4828, 4), (register, 0x4868, 4) | exact |
| 472 | 0x3a2de0 | (register, 0x530c, 4) = (register, 0x482c, 4) - (register, 0x486c, 4) | (register, 0x530c, 4) | (register, 0x482c, 4), (register, 0x486c, 4) | exact |
| 473 | 0x3a2de0 | (register, 0x4802, 2) = int_zext((register, 0x502d, 1)) | (register, 0x4802, 2) | (register, 0x502d, 1) | inferred |
| 474 | 0x3a2de0 | (register, 0x4804, 2) = int_zext((register, 0x502e, 1)) | (register, 0x4804, 2) | (register, 0x502e, 1) | inferred |
| 475 | 0x3a2de4 | (register, 0x4804, 4) = int_zext((register, 0x5202, 2)) | (register, 0x4804, 4) | (register, 0x5202, 2) | inferred |
| 476 | 0x3a2de4 | (register, 0x4808, 4) = int_zext((register, 0x5204, 2)) | (register, 0x4808, 4) | (register, 0x5204, 2) | inferred |
| 477 | 0x3a2de4 | (register, 0x480c, 4) = int_zext((register, 0x5206, 2)) | (register, 0x480c, 4) | (register, 0x5206, 2) | inferred |
| 478 | 0x3a2de4 | (register, 0x4820, 4) = int_and((register, 0x5080, 4), (const, 0xffff, 4)) | (register, 0x4820, 4) | (register, 0x5080, 4), (const, 0xffff, 4) | inferred |
| 479 | 0x3a2de4 | (register, 0x4824, 4) = int_zext((register, 0x5082, 2)) | (register, 0x4824, 4) | (register, 0x5082, 2) | inferred |
| 480 | 0x3a2de4 | (register, 0x4828, 4) = int_zext((register, 0x5084, 2)) | (register, 0x4828, 4) | (register, 0x5084, 2) | inferred |
| 481 | 0x3a2de4 | (register, 0x482c, 4) = int_zext((register, 0x5086, 2)) | (register, 0x482c, 4) | (register, 0x5086, 2) | inferred |
| 482 | 0x3a2de4 | (register, 0x4840, 4) = (register, 0x4800, 4) - (register, 0x4820, 4) | (register, 0x4840, 4) | (register, 0x4800, 4), (register, 0x4820, 4) | exact |
| 483 | 0x3a2de4 | (register, 0x4844, 4) = (register, 0x4804, 4) - (register, 0x4824, 4) | (register, 0x4844, 4) | (register, 0x4804, 4), (register, 0x4824, 4) | exact |
| 484 | 0x3a2de4 | (register, 0x4848, 4) = (register, 0x4808, 4) - (register, 0x4828, 4) | (register, 0x4848, 4) | (register, 0x4808, 4), (register, 0x4828, 4) | exact |
| 485 | 0x3a2de4 | (register, 0x484c, 4) = (register, 0x480c, 4) - (register, 0x482c, 4) | (register, 0x484c, 4) | (register, 0x480c, 4), (register, 0x482c, 4) | exact |
| 486 | 0x3a2de4 | (register, 0x5320, 4) = (const, 0x0, 4)((register, 0x4840, 4)) | (register, 0x5320, 4) | (const, 0x0, 4), (register, 0x4840, 4) | inferred |
| 487 | 0x3a2de4 | (register, 0x5324, 4) = (const, 0x0, 4)((register, 0x4844, 4)) | (register, 0x5324, 4) | (const, 0x0, 4), (register, 0x4844, 4) | inferred |
| 488 | 0x3a2de4 | (register, 0x5328, 4) = (const, 0x0, 4)((register, 0x4848, 4)) | (register, 0x5328, 4) | (const, 0x0, 4), (register, 0x4848, 4) | inferred |
| 489 | 0x3a2de4 | (register, 0x532c, 4) = (const, 0x0, 4)((register, 0x484c, 4)) | (register, 0x532c, 4) | (const, 0x0, 4), (register, 0x484c, 4) | inferred |
| 490 | 0x3a2de4 | (register, 0x4800, 4) = int_zext((register, 0x5200, 2)) | (register, 0x4800, 4) | (register, 0x5200, 2) | inferred |
| 491 | 0x3a2de8 | (register, 0x4820, 4) = int_and((unique, 0x100004f0, 4), (const, 0xffff, 4)) | (register, 0x4820, 4) | (unique, 0x100004f0, 4), (const, 0xffff, 4) | inferred |
| 492 | 0x3a2de8 | (register, 0x4828, 4) = int_zext((register, 0x4806, 1)) | (register, 0x4828, 4) | (register, 0x4806, 1) | inferred |
| 493 | 0x3a2de8 | (register, 0x482c, 4) = int_zext((register, 0x520e, 2)) | (register, 0x482c, 4) | (register, 0x520e, 2) | inferred |
| 494 | 0x3a2de8 | (register, 0x4860, 4) = int_zext((register, 0x4840, 2)) | (register, 0x4860, 4) | (register, 0x4840, 2) | inferred |
| 495 | 0x3a2de8 | (register, 0x4864, 4) = int_zext((register, 0x4842, 2)) | (register, 0x4864, 4) | (register, 0x4842, 2) | inferred |
| 496 | 0x3a2de8 | (register, 0x4868, 4) = int_zext((register, 0x4844, 2)) | (register, 0x4868, 4) | (register, 0x4844, 2) | inferred |
| 497 | 0x3a2de8 | (register, 0x486c, 4) = int_zext((register, 0x5007, 1)) | (register, 0x486c, 4) | (register, 0x5007, 1) | inferred |
| 498 | 0x3a2de8 | (register, 0x4880, 4) = (register, 0x4820, 4) - (register, 0x4860, 4) | (register, 0x4880, 4) | (register, 0x4820, 4), (register, 0x4860, 4) | exact |
| 499 | 0x3a2de8 | (register, 0x4884, 4) = (unique, 0x10000a37, 4) - (register, 0x4864, 4) | (register, 0x4884, 4) | (unique, 0x10000a37, 4), (register, 0x4864, 4) | exact |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x3a2c74\n0x3a2c80"]
    BB1["Block 1\n0x3a2c84\n0x3a2c90"]
    BB2["Block 2\n0x3a2c90\n0x3a2c90"]
    BB3["Block 3\n0x3a2c90\n0x3a2c9c"]
    BB4["Block 4\n0x3a2ca0\n0x3a2ca4"]
    BB5["Block 5\n0x3a2ca8\n0x3a2cb0"]
    BB6["Block 6\n0x3a2cb0\n0x3a2cb0"]
    BB7["Block 7\n0x3a2cb0\n0x3a2cc0"]
    BB8["Block 8\n0x3a2cc4\n0x3a2cc8"]
    BB9["Block 9\n0x3a2f08\n0x3a2f18"]
    BB10["Block 10\n0x3a2f1c\n0x3a2f3c"]
    BB11["Block 11\n0x3a2f40\n0x3a2f44"]
    BB12["Block 12\n0x3a2cd4\n0x3a2ce8"]
    BB13["Block 13\n0x3a2cf8\n0x3a2d04"]
    BB14["Block 14\n0x3a2d08\n0x3a2d18"]
    BB15["Block 15\n0x3a2d1c\n0x3a2d20"]
    BB16["Block 16\n0x3a2d24\n0x3a2d7c"]
    BB17["Block 17\n0x3a2d80\n0x3a2d84"]
    BB18["Block 18\n0x3a2d88\n0x3a2d8c"]
    BB19["Block 19\n0x3a2d90\n0x3a2d98"]
    BB20["Block 20\n0x3a2d9c\n0x3a2e98"]
    BB21["Block 21\n0x3a2e9c\n0x3a2ea0"]
    BB22["Block 22\n0x3a2f04\n0x3a2f04"]
    BB23["Block 23\n0x3a2eb0\n0x3a2ec0"]
    BB24["Block 24\n0x3a2ec0\n0x3a2ec0"]
    BB25["Block 25\n0x3a2ec0\n0x3a2ec8"]
    BB26["Block 26\n0x3a2ec8\n0x3a2ec8"]
    BB27["Block 27\n0x3a2ec8\n0x3a2ed4"]
    BB28["Block 28\n0x3a2ed4\n0x3a2ed4"]
    BB29["Block 29\n0x3a2ed4\n0x3a2edc"]
    BB30["Block 30\n0x3a2edc\n0x3a2ee0"]
    BB31["Block 31\n0x3a2ee0\n0x3a2ee8"]
    BB32["Block 32\n0x3a2ee8\n0x3a2ee8"]
    BB33["Block 33\n0x3a2ee8\n0x3a2f00"]
    BB34["Block 34\n0x3a2f04\n0x3a2f04"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB34
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB34
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a2c74 | 0x3a2c80 | 0 | 2 |
| 1 | 0x3a2c84 | 0x3a2c90 | 1 | 2 |
| 2 | 0x3a2c90 | 0x3a2c90 | 1 | 1 |
| 3 | 0x3a2c90 | 0x3a2c9c | 2 | 2 |
| 4 | 0x3a2ca0 | 0x3a2ca4 | 1 | 2 |
| 5 | 0x3a2ca8 | 0x3a2cb0 | 1 | 2 |
| 6 | 0x3a2cb0 | 0x3a2cb0 | 1 | 1 |
| 7 | 0x3a2cb0 | 0x3a2cc0 | 2 | 2 |
| 8 | 0x3a2cc4 | 0x3a2cc8 | 1 | 2 |
| 9 | 0x3a2f08 | 0x3a2f18 | 2 | 1 |
| 10 | 0x3a2f1c | 0x3a2f3c | 2 | 2 |
| 11 | 0x3a2f40 | 0x3a2f44 | 1 | 2 |
| 12 | 0x3a2cd4 | 0x3a2ce8 | 5 | 2 |
| 13 | 0x3a2cf8 | 0x3a2d04 | 3 | 2 |
| 14 | 0x3a2d08 | 0x3a2d18 | 1 | 2 |
| 15 | 0x3a2d1c | 0x3a2d20 | 1 | 2 |
| 16 | 0x3a2d24 | 0x3a2d7c | 1 | 2 |
| 17 | 0x3a2d80 | 0x3a2d84 | 1 | 2 |
| 18 | 0x3a2d88 | 0x3a2d8c | 1 | 2 |
| 19 | 0x3a2d90 | 0x3a2d98 | 1 | 1 |
| 20 | 0x3a2d9c | 0x3a2e98 | 2 | 2 |
| 21 | 0x3a2e9c | 0x3a2ea0 | 1 | 2 |
| 22 | 0x3a2f04 | 0x3a2f04 | 1 | 0 |
| 23 | 0x3a2eb0 | 0x3a2ec0 | 7 | 2 |
| 24 | 0x3a2ec0 | 0x3a2ec0 | 1 | 1 |
| 25 | 0x3a2ec0 | 0x3a2ec8 | 2 | 2 |
| 26 | 0x3a2ec8 | 0x3a2ec8 | 1 | 1 |
| 27 | 0x3a2ec8 | 0x3a2ed4 | 2 | 2 |
| 28 | 0x3a2ed4 | 0x3a2ed4 | 1 | 1 |
| 29 | 0x3a2ed4 | 0x3a2edc | 2 | 2 |
| 30 | 0x3a2edc | 0x3a2ee0 | 1 | 1 |
| 31 | 0x3a2ee0 | 0x3a2ee8 | 2 | 2 |
| 32 | 0x3a2ee8 | 0x3a2ee8 | 1 | 1 |
| 33 | 0x3a2ee8 | 0x3a2f00 | 2 | 2 |
| 34 | 0x3a2f04 | 0x3a2f04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x3a2c74\n0x3a2c83"]
    BB1["Block 1\n0x3a2c84\n0x3a2c9f"]
    BB2["Block 2\n0x3a2ca0\n0x3a2ca7"]
    BB3["Block 3\n0x3a2ca8\n0x3a2cc3"]
    BB4["Block 4\n0x3a2cc4\n0x3a2ccb"]
    BB5["Block 5\n0x3a2ccc\n0x3a2cd3"]
    BB6["Block 6\n0x3a2cd4\n0x3a2ceb"]
    BB7["Block 7\n0x3a2cec\n0x3a2cef"]
    BB8["Block 8\n0x3a2cf0\n0x3a2cf7"]
    BB9["Block 9\n0x3a2cf8\n0x3a2d07"]
    BB10["Block 10\n0x3a2d08\n0x3a2d1b"]
    BB11["Block 11\n0x3a2d1c\n0x3a2d23"]
    BB12["Block 12\n0x3a2d24\n0x3a2d7f"]
    BB13["Block 13\n0x3a2d80\n0x3a2d87"]
    BB14["Block 14\n0x3a2d88\n0x3a2d8f"]
    BB15["Block 15\n0x3a2d90\n0x3a2d9b"]
    BB16["Block 16\n0x3a2d9c\n0x3a2e9b"]
    BB17["Block 17\n0x3a2e9c\n0x3a2ea3"]
    BB18["Block 18\n0x3a2ea4\n0x3a2ea7"]
    BB19["Block 19\n0x3a2ea8\n0x3a2eaf"]
    BB20["Block 20\n0x3a2eb0\n0x3a2f03"]
    BB21["Block 21\n0x3a2f04\n0x3a2f07"]
    BB22["Block 22\n0x3a2f08\n0x3a2f1b"]
    BB23["Block 23\n0x3a2f1c\n0x3a2f3f"]
    BB24["Block 24\n0x3a2f40\n0x3a2f47"]
    BB25["Block 25\n0x3a2f48\n0x3a2f4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB6
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a2c74 | 0x3a2c83 | 4 |
| 1 | 0x3a2c84 | 0x3a2c9f | 7 |
| 2 | 0x3a2ca0 | 0x3a2ca7 | 2 |
| 3 | 0x3a2ca8 | 0x3a2cc3 | 7 |
| 4 | 0x3a2cc4 | 0x3a2ccb | 2 |
| 5 | 0x3a2ccc | 0x3a2cd3 | 2 |
| 6 | 0x3a2cd4 | 0x3a2ceb | 6 |
| 7 | 0x3a2cec | 0x3a2cef | 1 |
| 8 | 0x3a2cf0 | 0x3a2cf7 | 2 |
| 9 | 0x3a2cf8 | 0x3a2d07 | 4 |
| 10 | 0x3a2d08 | 0x3a2d1b | 5 |
| 11 | 0x3a2d1c | 0x3a2d23 | 2 |
| 12 | 0x3a2d24 | 0x3a2d7f | 23 |
| 13 | 0x3a2d80 | 0x3a2d87 | 2 |
| 14 | 0x3a2d88 | 0x3a2d8f | 2 |
| 15 | 0x3a2d90 | 0x3a2d9b | 3 |
| 16 | 0x3a2d9c | 0x3a2e9b | 64 |
| 17 | 0x3a2e9c | 0x3a2ea3 | 2 |
| 18 | 0x3a2ea4 | 0x3a2ea7 | 1 |
| 19 | 0x3a2ea8 | 0x3a2eaf | 2 |
| 20 | 0x3a2eb0 | 0x3a2f03 | 21 |
| 21 | 0x3a2f04 | 0x3a2f07 | 1 |
| 22 | 0x3a2f08 | 0x3a2f1b | 5 |
| 23 | 0x3a2f1c | 0x3a2f3f | 9 |
| 24 | 0x3a2f40 | 0x3a2f47 | 2 |
| 25 | 0x3a2f48 | 0x3a2f4b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 29 | 30 |
| 29 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | row_info | typedef png_row_infop png_row_info * |
| parameter | row | typedef png_bytep png_byte * |
| parameter | prev_row | typedef png_const_bytep png_byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4048, 8) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |
| call_arg | callee: (const, 0x0, 4) |

## Call Graph

```mermaid
flowchart LR
    png_read_filter_row_paeth_multibyte_pixel["png_read_filter_row_paeth_multibyte_pixel"]
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
    None_callee[""]
    png_read_filter_row_paeth_multibyte_pixel -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2de4` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2de4` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2de4` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2de4` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2de8` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2de8` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2de8` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2de8` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2dec` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2dec` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2dec` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2dec` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2df0` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2df0` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2df0` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2df0` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2df4` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2df4` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2df4` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2df4` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2df8` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2df8` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2df8` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2df8` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2dfc` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2dfc` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2dfc` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2dfc` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2e00` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2e00` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2e00` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2e00` | No | No |  |
| `(const, 0xe7, 4)` | `—` | `(const, 0xe7, 4)` | `0x3a2e24` | No | No |  |
| `(const, 0xe7, 4)` | `—` | `(const, 0xe7, 4)` | `0x3a2e28` | No | No |  |
| `(const, 0xe7, 4)` | `—` | `(const, 0xe7, 4)` | `0x3a2e2c` | No | No |  |
| `(const, 0xe7, 4)` | `—` | `(const, 0xe7, 4)` | `0x3a2e30` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2e34` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2e34` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2e34` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2e34` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2e38` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2e38` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2e38` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2e38` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2e3c` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2e3c` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2e3c` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2e3c` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2e40` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2e40` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2e40` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x3a2e40` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a480` | — | — | INDIRECTION | No | Yes |
| `0x895b60` | — | — | DATA | No | Yes |
| `0x3a1fd8` | png_read_filter_row | — | DATA | No | Yes |
