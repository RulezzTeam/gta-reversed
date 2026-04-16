# Function: `ConvertToRaw32`

> **Qualified Name:** `RQTexture::ConvertToRaw32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36996c` |
| **Signature** | `void ConvertToRaw32(uchar * rawData, uchar * srcData, uint w, uint h, RQTextureFormat format)` |
| **Return Type** | `void` |
| **Namespace** | `RQTexture` |
| **Class** | `RQTexture` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 421 |
| **Body Range** | `0x36996c` .. `0x369fff` |

## Function Metadata

**Comment:**

RQTexture.cpp:227
DWARF DIE: c5a39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36996c
 * Qualified namespace: RQTexture
 * Class / struct (namespace): RQTexture
 * Signature: void ConvertToRaw32(uchar * rawData, uchar * srcData, uint w, uint h, RQTextureFormat format)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertDXTToRaw8888 @ 0x326ee0 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: byte | byte
 * TYPE: uchar | uchar
 * TYPE: void * | void
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: uint7 | uint7
 * TYPE: uint | uint
 * TYPE: uint6 | uint6
 * TYPE: ushort | ushort
 * TYPE: RQTextureFormat | RQTextureFormat
 */

/* RQTexture.cpp:227
   DWARF DIE: c5a39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQTexture::ConvertToRaw32(uchar *rawData,uchar *srcData,uint w,uint h,RQTextureFormat format)

{
  ulong uVar1;
  uint uVar2;
  uint6 uVar3;
  uint7 uVar4;
  uint7 uVar5;
  uint7 uVar6;
  uint7 uVar7;
  uint7 uVar8;
  uint7 uVar9;
  uint7 uVar10;
  byte *pbVar11;
  void *__src;
  uchar *puVar20;
  ulong uVar21;
  int iVar22;
  long lVar23;
  uchar *puVar24;
  byte *pbVar25;
  long lVar26;
  uchar uVar27;
  uchar uVar28;
  uchar uVar29;
  uchar uVar30;
  uchar uVar31;
  uchar uVar32;
  uchar uVar33;
  uchar uVar34;
  uchar uVar35;
  uchar uVar36;
  uchar uVar37;
  uchar uVar38;
  uchar uVar39;
  uchar uVar40;
  uchar uVar41;
  uchar uVar42;
  byte bVar43;
  uchar uVar44;
  byte bVar45;
  uchar uVar46;
  byte bVar47;
  uchar uVar48;
  byte bVar49;
  uchar uVar50;
  byte bVar51;
  uchar uVar52;
  byte bVar53;
  uchar uVar54;
  byte bVar55;
  uchar uVar56;
  byte bVar57;
  uchar uVar58;
  byte bVar59;
  uchar uVar60;
  byte bVar61;
  uchar uVar62;
  byte bVar63;
  uchar uVar64;
  byte bVar65;
  uchar uVar66;
  byte bVar67;
  uchar uVar68;
  byte bVar69;
  uchar uVar70;
  byte bVar71;
  uchar uVar72;
  byte bVar73;
  uchar uVar74;
  uchar uVar75;
  uchar uVar76;
  uchar uVar77;
  uchar uVar78;
  uchar uVar79;
  uchar uVar80;
  uchar uVar81;
  uchar uVar82;
  uchar uVar83;
  uchar uVar84;
  uchar uVar85;
  uchar uVar86;
  uchar uVar87;
  uchar uVar88;
  uchar uVar89;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  byte bVar93;
  byte bVar94;
  byte bVar95;
  byte bVar96;
  byte bVar97;
  uchar uVar98;
  byte bVar99;
  uchar uVar100;
  byte bVar101;
  uchar uVar102;
  byte bVar103;
  uchar uVar104;
  byte bVar105;
  uchar uVar106;
  byte bVar107;
  uchar uVar108;
  byte bVar109;
  uchar uVar110;
  byte bVar111;
  uchar uVar112;
  byte bVar113;
  uchar uVar114;
  byte bVar115;
  uchar uVar116;
  byte bVar117;
  uchar uVar118;
  byte bVar119;
  uchar uVar120;
  byte bVar121;
  uchar uVar122;
  byte bVar123;
  uchar uVar124;
  byte bVar125;
  uchar uVar126;
  byte bVar127;
  uchar uVar128;
  byte bVar129;
  uchar uVar130;
  uchar uVar131;
  uchar uVar132;
  uchar uVar133;
  uchar uVar134;
  uchar uVar135;
  uchar uVar136;
  uchar uVar137;
  uchar uVar138;
  uchar uVar140;
  ushort uVar139;
  uchar uVar141;
  uchar uVar142;
  uchar uVar143;
  uchar uVar144;
  byte bVar145;
  uchar uVar146;
  byte bVar147;
  byte bVar148;
  byte bVar149;
  uchar uVar150;
  byte bVar151;
  byte bVar152;
  byte bVar153;
  uchar uVar154;
  byte bVar155;
  uchar uVar156;
  byte bVar157;
  uchar uVar158;
  byte bVar159;
  uchar uVar160;
  byte bVar161;
  uchar uVar162;
  byte bVar163;
  uchar uVar164;
  byte bVar165;
  uchar uVar166;
  byte bVar167;
  uchar uVar168;
  byte bVar169;
  uchar uVar170;
  uchar uVar171;
  uchar uVar172;
  byte bVar173;
  uchar uVar174;
  byte bVar175;
  uchar uVar176;
  byte bVar177;
  uchar uVar178;
  byte bVar179;
  uchar uVar180;
  byte bVar181;
  uchar uVar182;
  byte bVar183;
  uint uVar184;
  ulong uVar185;
  ulong uVar186;
  uint7 uVar187;
  uint7 uVar188;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  
                    /* Unresolved local var: uint numPixels@[???] */
  if (TF_DXT5 < format) {
    return;
  }
  uVar2 = h * w;
  switch(format) {
  case TF_RGBA_8888:
    memcpy(rawData,srcData,(ulong)(uVar2 * 4));
    return;
  case TF_RGB_888:
    break;
  case TF_RGB_565:
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: uint p@[???] */
    if (uVar2 == 0) {
      return;
    }
    uVar21 = (ulong)(uVar2 - 1);
    if (0xf < uVar21 + 1) {
      lVar23 = (uVar21 + 1) - (ulong)(uVar2 & 0xf);
      if (lVar23 == 0) goto LAB_00369ac4;
      if ((srcData + uVar21 * 2 + 2 <= rawData) || (rawData + uVar21 * 4 + 4 <= srcData)) {
        pbVar19 = rawData + lVar23 * 4;
        pbVar25 = srcData + lVar23 * 2;
        lVar26 = lVar23;
        do {
          bVar43 = *srcData;
          pbVar11 = srcData + 1;
          bVar45 = srcData[2];
          pbVar12 = srcData + 3;
          bVar47 = srcData[4];
          pbVar13 = srcData + 5;
          bVar49 = srcData[6];
          pbVar14 = srcData + 7;
          bVar51 = srcData[8];
          pbVar15 = srcData + 9;
          bVar53 = srcData[10];
          pbVar16 = srcData + 0xb;
          bVar55 = srcData[0xc];
          pbVar17 = srcData + 0xd;
          bVar57 = srcData[0xe];
          pbVar18 = srcData + 0xf;
          bVar59 = srcData[0x10];
          bVar61 = srcData[0x12];
          bVar63 = srcData[0x14];
          bVar65 = srcData[0x16];
          bVar67 = srcData[0x18];
          bVar69 = srcData[0x1a];
          bVar71 = srcData[0x1c];
          bVar73 = srcData[0x1e];
          lVar26 = lVar26 + -0x10;
          uVar188 = CONCAT16(bVar71,CONCAT15(bVar69,CONCAT14(bVar67,CONCAT13(bVar65,CONCAT12(bVar63,
                                                  CONCAT11(bVar61,bVar59)))))) & 0xf8f8f8f8f8f8f8;
          uVar21 = CONCAT17(srcData[0x1f],
                            CONCAT16(srcData[0x1d],
                                     CONCAT15(srcData[0x1b],
                                              CONCAT14(srcData[0x19],
                                                       CONCAT13(srcData[0x17],
                                                                CONCAT12(srcData[0x15],
                                                                         CONCAT11(srcData[0x13],
                                                                                  srcData[0x11])))))
                                    )) & 0xe0e0e0e0e0e0e0e0;
          uVar3 = CONCAT15(bVar53,CONCAT14(bVar51,CONCAT13(bVar49,CONCAT12(bVar47,CONCAT11(bVar45,
                                                  bVar43))))) & 0xf8f8f8f8f8f8;
          uVar8 = CONCAT16(bVar57,(uint6)(CONCAT14(bVar55,(uint)(byte)(uVar3 >> 0x28) << 0x10) &
                                         0xf8ffffffff)) & 0xf8ffffffffffff;
          uVar9 = CONCAT16(bVar73,(uint6)CONCAT14((char)(uVar188 >> 0x30),
                                                  (uint)(byte)(uVar188 >> 0x28) << 0x10)) &
                  0xf8ffffffffffff;
          bVar90 = *srcData;
          bVar115 = srcData[1];
          bVar91 = srcData[2];
          bVar117 = srcData[3];
          bVar92 = srcData[4];
          bVar119 = srcData[5];
          bVar93 = srcData[6];
          bVar121 = srcData[7];
          bVar94 = srcData[8];
          bVar123 = srcData[9];
          bVar95 = srcData[10];
          bVar125 = srcData[0xb];
          bVar96 = srcData[0xc];
          bVar127 = srcData[0xd];
          bVar97 = srcData[0xe];
          bVar129 = srcData[0xf];
          bVar99 = srcData[0x10];
          bVar145 = srcData[0x11];
          bVar101 = srcData[0x12];
          bVar147 = srcData[0x13];
          bVar103 = srcData[0x14];
          bVar148 = srcData[0x15];
          bVar105 = srcData[0x16];
          bVar149 = srcData[0x17];
          bVar107 = srcData[0x18];
          bVar151 = srcData[0x19];
          bVar109 = srcData[0x1a];
          bVar152 = srcData[0x1b];
          bVar111 = srcData[0x1c];
          bVar153 = srcData[0x1d];
          bVar113 = srcData[0x1e];
          bVar155 = srcData[0x1f];
          srcData = srcData + 0x20;
          uVar187 = CONCAT16(*pbVar17,CONCAT15(*pbVar16,CONCAT14(*pbVar15,CONCAT13(*pbVar14,CONCAT12
                                                  (*pbVar13,CONCAT11(*pbVar12,*pbVar11)))))) &
                    0xe0e0e0e0e0e0e0;
          uVar4 = CONCAT16(*pbVar18,(uint6)CONCAT14((char)(uVar187 >> 0x30),
                                                    (uint)CONCAT12((char)(uVar187 >> 0x28),
                                                                   (ushort)(byte)(uVar187 >> 0x20)))
                          ) & 0xe0ffffffffffff;
          uVar6 = CONCAT16(bVar111,CONCAT15(bVar109,CONCAT14(bVar107,CONCAT13(bVar105,CONCAT12(
                                                  bVar103,CONCAT11(bVar101,bVar99)))))) &
                  0x6060606060606;
          uVar10 = CONCAT16(bVar113,(uint6)CONCAT14((char)(uVar6 >> 0x30),
                                                    (uint)CONCAT12((char)(uVar6 >> 0x28),
                                                                   (ushort)(byte)(uVar6 >> 0x20))))
                   & 0x6ffffffffffff;
          uVar5 = CONCAT16(bVar96,CONCAT15(bVar95,CONCAT14(bVar94,CONCAT13(bVar93,CONCAT12(bVar92,
                                                  CONCAT11(bVar91,bVar90)))))) & 0x6060606060606;
          uVar7 = CONCAT16(bVar97,(uint6)CONCAT14((char)(uVar5 >> 0x30),
                                                  (uint)CONCAT12((char)(uVar5 >> 0x28),
                                                                 (ushort)(byte)(uVar5 >> 0x20)))) &
                  0x6ffffffffffff;
          *rawData = bVar43 >> 5 | (byte)uVar3;
          rawData[1] = (byte)uVar5 >> 1 | bVar90 << 5 | (byte)uVar187 >> 3;
          rawData[2] = (bVar115 & 0x1c) >> 2 | bVar115 << 3;
          rawData[3] = 0xff;
          rawData[4] = bVar45 >> 5 | (byte)(uVar3 >> 8);
          rawData[5] = (byte)(uVar5 >> 8) >> 1 | bVar91 << 5 | (byte)(uVar187 >> 8) >> 3;
          rawData[6] = (bVar117 & 0x1c) >> 2 | bVar117 << 3;
          rawData[7] = 0xff;
          rawData[8] = bVar47 >> 5 | (byte)(uVar3 >> 0x10);
          rawData[9] = (byte)(uVar5 >> 0x10) >> 1 | bVar92 << 5 | (byte)(uVar187 >> 0x10) >> 3;
          rawData[10] = (bVar119 & 0x1c) >> 2 | bVar119 << 3;
          rawData[0xb] = 0xff;
          rawData[0xc] = bVar49 >> 5 | (byte)(uVar3 >> 0x18);
          rawData[0xd] = (byte)(uVar5 >> 0x18) >> 1 | bVar93 << 5 | (byte)(uVar187 >> 0x18) >> 3;
          rawData[0xe] = (bVar121 & 0x1c) >> 2 | bVar121 << 3;
          rawData[0xf] = 0xff;
          rawData[0x10] = bVar51 >> 5 | (byte)(uVar3 >> 0x20);
          rawData[0x11] = (byte)((ushort)uVar7 >> 1) | bVar94 << 5 | (byte)((ushort)uVar4 >> 3);
          rawData[0x12] = (bVar123 & 0x1c) >> 2 | bVar123 << 3;
          rawData[0x13] = 0xff;
          rawData[0x14] = bVar53 >> 5 | (byte)(uVar8 >> 0x10);
          rawData[0x15] =
               (byte)((ushort)(uVar7 >> 0x10) >> 1) | bVar95 << 5 |
               (byte)((ushort)(uVar4 >> 0x10) >> 3);
          rawData[0x16] = (bVar125 & 0x1c) >> 2 | bVar125 << 3;
          rawData[0x17] = 0xff;
          rawData[0x18] = bVar55 >> 5 | (byte)(uVar8 >> 0x20);
          rawData[0x19] =
               (byte)((ushort)(uVar7 >> 0x20) >> 1) | bVar96 << 5 |
               (byte)((ushort)(uVar4 >> 0x20) >> 3);
          rawData[0x1a] = (bVar127 & 0x1c) >> 2 | bVar127 << 3;
          rawData[0x1b] = 0xff;
          rawData[0x1c] = bVar57 >> 5 | (byte)(uVar8 >> 0x30);
          rawData[0x1d] = (byte)(uVar7 >> 0x31) | bVar97 << 5 | (byte)(uVar4 >> 0x33);
          rawData[0x1e] = (bVar129 & 0x1c) >> 2 | bVar129 << 3;
          rawData[0x1f] = 0xff;
          rawData[0x20] = bVar59 >> 5 | (byte)uVar188;
          rawData[0x21] = (byte)uVar6 >> 1 | bVar99 << 5 | (byte)uVar21 >> 3;
          rawData[0x22] = (bVar145 & 0x1c) >> 2 | bVar145 << 3;
          rawData[0x23] = 0xff;
          rawData[0x24] = bVar61 >> 5 | (byte)(uVar188 >> 8);
          rawData[0x25] = (byte)(uVar6 >> 8) >> 1 | bVar101 << 5 | (byte)(uVar21 >> 8) >> 3;
          rawData[0x26] = (bVar147 & 0x1c) >> 2 | bVar147 << 3;
          rawData[0x27] = 0xff;
          rawData[0x28] = bVar63 >> 5 | (byte)(uVar188 >> 0x10);
          rawData[0x29] = (byte)(uVar6 >> 0x10) >> 1 | bVar103 << 5 | (byte)(uVar21 >> 0x10) >> 3;
          rawData[0x2a] = (bVar148 & 0x1c) >> 2 | bVar148 << 3;
          rawData[0x2b] = 0xff;
          rawData[0x2c] = bVar65 >> 5 | (byte)(uVar188 >> 0x18);
          rawData[0x2d] = (byte)(uVar6 >> 0x18) >> 1 | bVar105 << 5 | (byte)(uVar21 >> 0x18) >> 3;
          rawData[0x2e] = (bVar149 & 0x1c) >> 2 | bVar149 << 3;
          rawData[0x2f] = 0xff;
          rawData[0x30] = bVar67 >> 5 | (byte)(uVar188 >> 0x20);
          rawData[0x31] = (byte)((ushort)uVar10 >> 1) | bVar107 << 5 | (byte)(uVar21 >> 0x20) >> 3;
          rawData[0x32] = (bVar151 & 0x1c) >> 2 | bVar151 << 3;
          rawData[0x33] = 0xff;
          rawData[0x34] = bVar69 >> 5 | (byte)(uVar9 >> 0x10);
          rawData[0x35] =
               (byte)((ushort)(uVar10 >> 0x10) >> 1) | bVar109 << 5 | (byte)(uVar21 >> 0x28) >> 3;
          rawData[0x36] = (bVar152 & 0x1c) >> 2 | bVar152 << 3;
          rawData[0x37] = 0xff;
          rawData[0x38] = bVar71 >> 5 | (byte)(uVar9 >> 0x20);
          rawData[0x39] =
               (byte)((ushort)(uVar10 >> 0x20) >> 1) | bVar111 << 5 | (byte)(uVar21 >> 0x30) >> 3;
          rawData[0x3a] = (bVar153 & 0x1c) >> 2 | bVar153 << 3;
          rawData[0x3b] = 0xff;
          rawData[0x3c] = bVar73 >> 5 | (byte)(uVar9 >> 0x30);
          rawData[0x3d] = (byte)(uVar10 >> 0x31) | bVar113 << 5 | (byte)(uVar21 >> 0x3b);
          rawData[0x3e] = (bVar155 & 0x1c) >> 2 | bVar155 << 3;
          rawData[0x3f] = 0xff;
          rawData = rawData + 0x40;
        } while (lVar26 != 0);
        rawData = pbVar19;
        srcData = pbVar25;
        if ((uVar2 & 0xf) == 0) {
          return;
        }
        goto LAB_00369ac4;
      }
    }
    lVar23 = 0;
LAB_00369ac4:
    iVar22 = uVar2 - (int)lVar23;
    do {
      iVar22 = iVar22 + -1;
      *rawData = *srcData & 0xf8 | *srcData >> 5;
      rawData[1] = *srcData << 5 | *srcData >> 1 & 3 | (byte)((srcData[1] & 0xe0) >> 3);
      bVar43 = srcData[1];
      rawData[3] = 0xff;
      srcData = srcData + 2;
      rawData[2] = bVar43 << 3 | bVar43 >> 2 & 7;
      rawData = rawData + 4;
    } while (iVar22 != 0);
    return;
  case TF_RGBA_5551:
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: uint p@[???] */
    if (uVar2 == 0) {
      return;
    }
    uVar21 = (ulong)(uVar2 - 1);
    if (0xf < uVar21 + 1) {
      uVar1 = 0x10;
      if ((uVar2 & 0xf) != 0) {
        uVar1 = (ulong)(uVar2 & 0xf);
      }
      lVar23 = (uVar21 + 1) - uVar1;
      if (lVar23 == 0) goto LAB_00369b78;
      if ((srcData + uVar21 * 2 + 3 <= rawData) || (rawData + uVar21 * 4 + 4 <= srcData)) {
        pbVar19 = rawData + lVar23 * 4;
        lVar26 = lVar23;
        pbVar25 = srcData;
        do {
          bVar47 = pbVar25[2];
          bVar53 = pbVar25[4];
          bVar59 = pbVar25[6];
          bVar65 = pbVar25[8];
          bVar71 = pbVar25[10];
          bVar91 = pbVar25[0xc];
          bVar94 = pbVar25[0xe];
          bVar97 = pbVar25[0x10];
          bVar103 = pbVar25[0x12];
          bVar109 = pbVar25[0x14];
          bVar115 = pbVar25[0x16];
          bVar121 = pbVar25[0x18];
          bVar127 = pbVar25[0x1a];
          bVar147 = pbVar25[0x1c];
          bVar151 = pbVar25[0x1e];
          lVar26 = lVar26 + -0x10;
          uVar184 = CONCAT12(bVar47,(ushort)*pbVar25) & 0xffff;
          bVar43 = *pbVar25;
          bVar49 = pbVar25[2];
          bVar55 = pbVar25[4];
          bVar61 = pbVar25[6];
          bVar67 = pbVar25[8];
          bVar73 = pbVar25[10];
          bVar92 = pbVar25[0xc];
          bVar95 = pbVar25[0xe];
          bVar99 = pbVar25[0x10];
          bVar105 = pbVar25[0x12];
          bVar111 = pbVar25[0x14];
          bVar117 = pbVar25[0x16];
          bVar123 = pbVar25[0x18];
          bVar129 = pbVar25[0x1a];
          bVar148 = pbVar25[0x1c];
          bVar152 = pbVar25[0x1e];
          uVar185 = CONCAT17(bVar95,CONCAT16(bVar92,CONCAT15(bVar73,CONCAT14(bVar67,CONCAT13(bVar61,
                                                  CONCAT12(bVar55,CONCAT11(bVar49,bVar43))))))) &
                    0x707070707070707;
          uVar186 = CONCAT17(bVar152,CONCAT16(bVar148,CONCAT15(bVar129,CONCAT14(bVar123,CONCAT13(
                                                  bVar117,CONCAT12(bVar111,CONCAT11(bVar105,bVar99))
                                                  ))))) & 0x707070707070707;
          uVar21 = CONCAT17(pbVar25[0x1f],
                            CONCAT16(pbVar25[0x1d],
                                     CONCAT15(pbVar25[0x1b],
                                              CONCAT14(pbVar25[0x19],
                                                       CONCAT13(pbVar25[0x17],
                                                                CONCAT12(pbVar25[0x15],
                                                                         CONCAT11(pbVar25[0x13],
                                                                                  pbVar25[0x11])))))
                                    )) & 0xc0c0c0c0c0c0c0c0;
          uVar187 = CONCAT16(pbVar25[0xd],
                             CONCAT15(pbVar25[0xb],
                                      CONCAT14(pbVar25[9],
                                               CONCAT13(pbVar25[7],
                                                        CONCAT12(pbVar25[5],
                                                                 CONCAT11(pbVar25[3],pbVar25[1])))))
                            ) & 0xc0c0c0c0c0c0c0;
          uVar4 = CONCAT16(pbVar25[0xf],
                           (uint6)CONCAT14((char)(uVar187 >> 0x30),
                                           (uint)CONCAT12((char)(uVar187 >> 0x28),
                                                          (ushort)(byte)(uVar187 >> 0x20)))) &
                  0xc0ffffffffffff;
          bVar45 = pbVar25[1];
          bVar155 = pbVar25[2];
          bVar51 = pbVar25[3];
          bVar157 = pbVar25[4];
          bVar57 = pbVar25[5];
          bVar159 = pbVar25[6];
          bVar63 = pbVar25[7];
          bVar161 = pbVar25[8];
          bVar69 = pbVar25[9];
          bVar163 = pbVar25[10];
          bVar90 = pbVar25[0xb];
          bVar165 = pbVar25[0xc];
          bVar93 = pbVar25[0xd];
          bVar167 = pbVar25[0xe];
          bVar96 = pbVar25[0xf];
          bVar169 = pbVar25[0x10];
          bVar101 = pbVar25[0x11];
          bVar107 = pbVar25[0x13];
          bVar113 = pbVar25[0x15];
          bVar173 = pbVar25[0x16];
          bVar119 = pbVar25[0x17];
          bVar175 = pbVar25[0x18];
          bVar125 = pbVar25[0x19];
          bVar177 = pbVar25[0x1a];
          bVar145 = pbVar25[0x1b];
          bVar179 = pbVar25[0x1c];
          bVar149 = pbVar25[0x1d];
          bVar181 = pbVar25[0x1e];
          bVar153 = pbVar25[0x1f];
          bVar183 = pbVar25[0x20];
          uVar139 = CONCAT11(pbVar25[0x14],pbVar25[0x12]) & 0x101;
          *rawData = (byte)uVar184 & 0xf8 | (byte)(uVar184 >> 5);
          rawData[1] = (byte)uVar187 >> 3 | (byte)uVar185 | bVar43 << 5;
          rawData[2] = (bVar45 & 0x3e) << 2 | bVar45 >> 3 & 7;
          rawData[3] = -(bVar155 & 1);
          rawData[4] = bVar47 & 0xf8 | bVar47 >> 5;
          rawData[5] = (byte)(uVar187 >> 8) >> 3 | (byte)(uVar185 >> 8) | bVar49 << 5;
          rawData[6] = (bVar51 & 0x3e) << 2 | bVar51 >> 3 & 7;
          rawData[7] = -(bVar157 & 1);
          rawData[8] = bVar53 & 0xf8 | bVar53 >> 5;
          rawData[9] = (byte)(uVar187 >> 0x10) >> 3 | (byte)(uVar185 >> 0x10) | bVar55 << 5;
          rawData[10] = (bVar57 & 0x3e) << 2 | bVar57 >> 3 & 7;
          rawData[0xb] = -(bVar159 & 1);
          rawData[0xc] = bVar59 & 0xf8 | bVar59 >> 5;
          rawData[0xd] = (byte)(uVar187 >> 0x18) >> 3 | (byte)(uVar185 >> 0x18) | bVar61 << 5;
          rawData[0xe] = (bVar63 & 0x3e) << 2 | bVar63 >> 3 & 7;
          rawData[0xf] = -(bVar161 & 1);
          rawData[0x10] = bVar65 & 0xf8 | bVar65 >> 5;
          rawData[0x11] = (byte)((ushort)uVar4 >> 3) | (byte)(uVar185 >> 0x20) | bVar67 << 5;
          rawData[0x12] = (bVar69 & 0x3e) << 2 | bVar69 >> 3 & 7;
          rawData[0x13] = -(bVar163 & 1);
          rawData[0x14] = bVar71 & 0xf8 | bVar71 >> 5;
          rawData[0x15] =
               (byte)((ushort)(uVar4 >> 0x10) >> 3) | (byte)(uVar185 >> 0x28) | bVar73 << 5;
          rawData[0x16] = (bVar90 & 0x3e) << 2 | bVar90 >> 3 & 7;
          rawData[0x17] = -(bVar165 & 1);
          rawData[0x18] = bVar91 & 0xf8 | bVar91 >> 5;
          rawData[0x19] =
               (byte)((ushort)(uVar4 >> 0x20) >> 3) | (byte)(uVar185 >> 0x30) | bVar92 << 5;
          rawData[0x1a] = (bVar93 & 0x3e) << 2 | bVar93 >> 3 & 7;
          rawData[0x1b] = -(bVar167 & 1);
          rawData[0x1c] = bVar94 & 0xf8 | bVar94 >> 5;
          rawData[0x1d] = (byte)(uVar4 >> 0x33) | (byte)(uVar185 >> 0x38) | bVar95 << 5;
          rawData[0x1e] = (bVar96 & 0x3e) << 2 | bVar96 >> 3 & 7;
          rawData[0x1f] = -(bVar169 & 1);
          rawData[0x20] = bVar97 & 0xf8 | bVar97 >> 5;
          rawData[0x21] = (byte)uVar21 >> 3 | (byte)uVar186 | bVar99 << 5;
          rawData[0x22] = (bVar101 & 0x3e) << 2 | bVar101 >> 3 & 7;
          rawData[0x23] = -(char)uVar139;
          rawData[0x24] = bVar103 & 0xf8 | bVar103 >> 5;
          rawData[0x25] = (byte)(uVar21 >> 8) >> 3 | (byte)(uVar186 >> 8) | bVar105 << 5;
          rawData[0x26] = (bVar107 & 0x3e) << 2 | bVar107 >> 3 & 7;
          rawData[0x27] = -(char)(uVar139 >> 8);
          rawData[0x28] = bVar109 & 0xf8 | bVar109 >> 5;
          rawData[0x29] = (byte)(uVar21 >> 0x10) >> 3 | (byte)(uVar186 >> 0x10) | bVar111 << 5;
          rawData[0x2a] = (bVar113 & 0x3e) << 2 | bVar113 >> 3 & 7;
          rawData[0x2b] = -(bVar173 & 1);
          rawData[0x2c] = bVar115 & 0xf8 | bVar115 >> 5;
          rawData[0x2d] = (byte)(uVar21 >> 0x18) >> 3 | (byte)(uVar186 >> 0x18) | bVar117 << 5;
          rawData[0x2e] = (bVar119 & 0x3e) << 2 | bVar119 >> 3 & 7;
          rawData[0x2f] = -(bVar175 & 1);
          rawData[0x30] = bVar121 & 0xf8 | bVar121 >> 5;
          rawData[0x31] = (byte)(uVar21 >> 0x20) >> 3 | (byte)(uVar186 >> 0x20) | bVar123 << 5;
          rawData[0x32] = (bVar125 & 0x3e) << 2 | bVar125 >> 3 & 7;
          rawData[0x33] = -(bVar177 & 1);
          rawData[0x34] = bVar127 & 0xf8 | bVar127 >> 5;
          rawData[0x35] = (byte)(uVar21 >> 0x28) >> 3 | (byte)(uVar186 >> 0x28) | bVar129 << 5;
          rawData[0x36] = (bVar145 & 0x3e) << 2 | bVar145 >> 3 & 7;
          rawData[0x37] = -(bVar179 & 1);
          rawData[0x38] = bVar147 & 0xf8 | bVar147 >> 5;
          rawData[0x39] = (byte)(uVar21 >> 0x30) >> 3 | (byte)(uVar186 >> 0x30) | bVar148 << 5;
          rawData[0x3a] = (bVar149 & 0x3e) << 2 | bVar149 >> 3 & 7;
          rawData[0x3b] = -(bVar181 & 1);
          rawData[0x3c] = bVar151 & 0xf8 | bVar151 >> 5;
          rawData[0x3d] = (byte)(uVar21 >> 0x3b) | (byte)(uVar186 >> 0x38) | bVar152 << 5;
          rawData[0x3e] = (bVar153 & 0x3e) << 2 | bVar153 >> 3 & 7;
          rawData[0x3f] = -(bVar183 & 1);
          rawData = rawData + 0x40;
          pbVar25 = pbVar25 + 0x20;
        } while (lVar26 != 0);
        rawData = pbVar19;
        srcData = srcData + lVar23 * 2;
        if (uVar1 == 0) {
          return;
        }
        goto LAB_00369b78;
      }
    }
    lVar23 = 0;
LAB_00369b78:
    iVar22 = uVar2 - (int)lVar23;
    do {
      iVar22 = iVar22 + -1;
      *rawData = *srcData & 0xf8 | *srcData >> 5;
      rawData[1] = *srcData & 7 | *srcData << 5 | (byte)((srcData[1] & 0xc0) >> 3);
      rawData[2] = (srcData[1] & 0x3e) << 2 | srcData[1] >> 3 & 7;
      srcData = srcData + 2;
      rawData[3] = -(*srcData & 1);
      rawData = rawData + 4;
    } while (iVar22 != 0);
    return;
  case TF_RGBA_4444:
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: uint p@[???] */
    if (uVar2 == 0) {
      return;
    }
    uVar21 = (ulong)(uVar2 - 1);
    if (0xf < uVar21 + 1) {
      uVar1 = 0x10;
      if ((uVar2 & 0xf) != 0) {
        uVar1 = (ulong)(uVar2 & 0xf);
      }
      lVar23 = (uVar21 + 1) - uVar1;
      if (lVar23 == 0) goto LAB_00369c30;
      if ((srcData + uVar21 * 2 + 3 <= rawData) || (rawData + uVar21 * 4 + 4 <= srcData)) {
        pbVar25 = rawData + lVar23 * 4;
        pbVar19 = srcData + 1;
        lVar26 = lVar23;
        do {
          bVar43 = pbVar19[-1];
          bVar45 = pbVar19[1];
          bVar47 = pbVar19[3];
          bVar49 = pbVar19[5];
          bVar51 = pbVar19[7];
          bVar53 = pbVar19[9];
          bVar55 = pbVar19[0xb];
          bVar57 = pbVar19[0xd];
          bVar59 = pbVar19[0xf];
          bVar61 = pbVar19[0x11];
          bVar63 = pbVar19[0x13];
          bVar65 = pbVar19[0x15];
          bVar67 = pbVar19[0x17];
          bVar69 = pbVar19[0x19];
          bVar71 = pbVar19[0x1b];
          bVar73 = pbVar19[0x1d];
          bVar90 = *pbVar19;
          bVar99 = pbVar19[1];
          bVar91 = pbVar19[2];
          bVar101 = pbVar19[3];
          bVar92 = pbVar19[4];
          bVar103 = pbVar19[5];
          bVar93 = pbVar19[6];
          bVar105 = pbVar19[7];
          bVar94 = pbVar19[8];
          bVar107 = pbVar19[9];
          bVar95 = pbVar19[10];
          bVar109 = pbVar19[0xb];
          bVar96 = pbVar19[0xc];
          bVar111 = pbVar19[0xd];
          bVar97 = pbVar19[0xe];
          bVar113 = pbVar19[0xf];
          pbVar11 = pbVar19 + 0x10;
          bVar115 = pbVar19[0x11];
          pbVar12 = pbVar19 + 0x12;
          bVar117 = pbVar19[0x13];
          pbVar13 = pbVar19 + 0x14;
          bVar119 = pbVar19[0x15];
          pbVar14 = pbVar19 + 0x16;
          bVar121 = pbVar19[0x17];
          pbVar15 = pbVar19 + 0x18;
          bVar123 = pbVar19[0x19];
          pbVar16 = pbVar19 + 0x1a;
          bVar125 = pbVar19[0x1b];
          pbVar17 = pbVar19 + 0x1c;
          bVar127 = pbVar19[0x1d];
          pbVar18 = pbVar19 + 0x1e;
          bVar129 = pbVar19[0x1f];
          pbVar19 = pbVar19 + 0x20;
          lVar26 = lVar26 + -0x10;
          uVar187 = CONCAT16(bVar71,CONCAT15(bVar69,CONCAT14(bVar67,CONCAT13(bVar65,CONCAT12(bVar63,
                                                  CONCAT11(bVar61,bVar59)))))) & 0xf0f0f0f0f0f0f0;
          uVar21 = CONCAT17(*pbVar18,CONCAT16(*pbVar17,CONCAT15(*pbVar16,CONCAT14(*pbVar15,CONCAT13(
                                                  *pbVar14,CONCAT12(*pbVar13,CONCAT11(*pbVar12,*
                                                  pbVar11))))))) & 0xf0f0f0f0f0f0f0f0;
          *rawData = bVar43 & 0xf0;
          rawData[1] = bVar43 << 4;
          rawData[2] = bVar90 & 0xf0;
          rawData[3] = bVar99 << 4;
          rawData[4] = bVar45 & 0xf0;
          rawData[5] = bVar45 << 4;
          rawData[6] = bVar91 & 0xf0;
          rawData[7] = bVar101 << 4;
          rawData[8] = bVar47 & 0xf0;
          rawData[9] = bVar47 << 4;
          rawData[10] = bVar92 & 0xf0;
          rawData[0xb] = bVar103 << 4;
          rawData[0xc] = bVar49 & 0xf0;
          rawData[0xd] = bVar49 << 4;
          rawData[0xe] = bVar93 & 0xf0;
          rawData[0xf] = bVar105 << 4;
          rawData[0x10] = bVar51 & 0xf0;
          rawData[0x11] = bVar51 << 4;
          rawData[0x12] = bVar94 & 0xf0;
          rawData[0x13] = bVar107 << 4;
          rawData[0x14] = bVar53 & 0xf0;
          rawData[0x15] = bVar53 << 4;
          rawData[0x16] = bVar95 & 0xf0;
          rawData[0x17] = bVar109 << 4;
          rawData[0x18] = bVar55 & 0xf0;
          rawData[0x19] = bVar55 << 4;
          rawData[0x1a] = bVar96 & 0xf0;
          rawData[0x1b] = bVar111 << 4;
          rawData[0x1c] = bVar57 & 0xf0;
          rawData[0x1d] = bVar57 << 4;
          rawData[0x1e] = bVar97 & 0xf0;
          rawData[0x1f] = bVar113 << 4;
          rawData[0x20] = (byte)uVar187;
          rawData[0x21] = bVar59 << 4;
          rawData[0x22] = (byte)uVar21;
          rawData[0x23] = bVar115 << 4;
          rawData[0x24] = (byte)(uVar187 >> 8);
          rawData[0x25] = bVar61 << 4;
          rawData[0x26] = (byte)(uVar21 >> 8);
          rawData[0x27] = bVar117 << 4;
          rawData[0x28] = (byte)(uVar187 >> 0x10);
          rawData[0x29] = bVar63 << 4;
          rawData[0x2a] = (byte)(uVar21 >> 0x10);
          rawData[0x2b] = bVar119 << 4;
          rawData[0x2c] = (byte)(uVar187 >> 0x18);
          rawData[0x2d] = bVar65 << 4;
          rawData[0x2e] = (byte)(uVar21 >> 0x18);
          rawData[0x2f] = bVar121 << 4;
          rawData[0x30] = (byte)(uVar187 >> 0x20);
          rawData[0x31] = bVar67 << 4;
          rawData[0x32] = (byte)(uVar21 >> 0x20);
          rawData[0x33] = bVar123 << 4;
          rawData[0x34] = (byte)(uVar187 >> 0x28);
          rawData[0x35] = bVar69 << 4;
          rawData[0x36] = (byte)(uVar21 >> 0x28);
          rawData[0x37] = bVar125 << 4;
          rawData[0x38] = (byte)(uVar187 >> 0x30);
          rawData[0x39] = bVar71 << 4;
          rawData[0x3a] = (byte)(uVar21 >> 0x30);
          rawData[0x3b] = bVar127 << 4;
          rawData[0x3c] = bVar73 & 0xf0;
          rawData[0x3d] = bVar73 << 4;
          rawData[0x3e] = (byte)(uVar21 >> 0x38);
          rawData[0x3f] = bVar129 << 4;
          rawData = rawData + 0x40;
        } while (lVar26 != 0);
        rawData = pbVar25;
        srcData = srcData + lVar23 * 2;
        if (uVar1 == 0) {
          return;
        }
        goto LAB_00369c30;
      }
    }
    lVar23 = 0;
LAB_00369c30:
    iVar22 = uVar2 - (int)lVar23;
    do {
      iVar22 = iVar22 + -1;
      *rawData = *srcData & 0xf0;
      rawData[1] = *srcData << 4;
      rawData[2] = srcData[1] & 0xf0;
      srcData = srcData + 2;
      rawData[3] = *srcData << 4;
      rawData = rawData + 4;
    } while (iVar22 != 0);
    return;
  case TF_L_8:
  case TF_LA_88:
    goto switchD_003699a0_caseD_5;
  default:
                    /* Begin: lexical_block_0
                       Unresolved local var: void * toFree@[???] */
    __src = ConvertDXTToRaw8888(srcData,format,w,h);
    memcpy(rawData,__src,(ulong)(uVar2 * 4));
    free(__src);
    return;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: uint p@[???] */
  if (uVar2 == 0) {
    return;
  }
  uVar21 = (ulong)(uVar2 - 1);
  if (uVar21 + 1 < 0x20) {
LAB_00369a34:
    lVar23 = 0;
  }
  else {
    lVar23 = (uVar21 + 1) - (ulong)(uVar2 & 0x1f);
    if (lVar23 != 0) {
      if ((rawData < srcData + uVar21 * 3 + 3) && (srcData < rawData + uVar21 * 4 + 4))
      goto LAB_00369a34;
      puVar24 = rawData + 0x40;
      puVar20 = srcData;
      lVar26 = lVar23;
      do {
        uVar42 = puVar20[1];
        uVar74 = puVar20[2];
        uVar27 = puVar20[3];
        uVar44 = puVar20[4];
        uVar75 = puVar20[5];
        uVar28 = puVar20[6];
        uVar46 = puVar20[7];
        uVar76 = puVar20[8];
        uVar29 = puVar20[9];
        uVar48 = puVar20[10];
        uVar77 = puVar20[0xb];
        uVar30 = puVar20[0xc];
        uVar50 = puVar20[0xd];
        uVar78 = puVar20[0xe];
        uVar31 = puVar20[0xf];
        uVar52 = puVar20[0x10];
        uVar79 = puVar20[0x11];
        uVar32 = puVar20[0x12];
        uVar54 = puVar20[0x13];
        uVar80 = puVar20[0x14];
        uVar33 = puVar20[0x15];
        uVar56 = puVar20[0x16];
        uVar81 = puVar20[0x17];
        uVar34 = puVar20[0x18];
        uVar58 = puVar20[0x19];
        uVar82 = puVar20[0x1a];
        uVar35 = puVar20[0x1b];
        uVar60 = puVar20[0x1c];
        uVar83 = puVar20[0x1d];
        uVar36 = puVar20[0x1e];
        uVar62 = puVar20[0x1f];
        uVar84 = puVar20[0x20];
        uVar37 = puVar20[0x21];
        uVar64 = puVar20[0x22];
        uVar85 = puVar20[0x23];
        uVar38 = puVar20[0x24];
        uVar66 = puVar20[0x25];
        uVar86 = puVar20[0x26];
        uVar39 = puVar20[0x27];
        uVar68 = puVar20[0x28];
        uVar87 = puVar20[0x29];
        uVar40 = puVar20[0x2a];
        uVar70 = puVar20[0x2b];
        uVar88 = puVar20[0x2c];
        uVar41 = puVar20[0x2d];
        uVar72 = puVar20[0x2e];
        uVar89 = puVar20[0x2f];
        lVar26 = lVar26 + -0x20;
        uVar98 = puVar20[0x30];
        uVar130 = puVar20[0x31];
        uVar154 = puVar20[0x32];
        uVar100 = puVar20[0x33];
        uVar131 = puVar20[0x34];
        uVar156 = puVar20[0x35];
        uVar102 = puVar20[0x36];
        uVar132 = puVar20[0x37];
        uVar158 = puVar20[0x38];
        uVar104 = puVar20[0x39];
        uVar133 = puVar20[0x3a];
        uVar160 = puVar20[0x3b];
        uVar106 = puVar20[0x3c];
        uVar134 = puVar20[0x3d];
        uVar162 = puVar20[0x3e];
        uVar108 = puVar20[0x3f];
        uVar135 = puVar20[0x40];
        uVar164 = puVar20[0x41];
        uVar110 = puVar20[0x42];
        uVar136 = puVar20[0x43];
        uVar166 = puVar20[0x44];
        uVar112 = puVar20[0x45];
        uVar137 = puVar20[0x46];
        uVar168 = puVar20[0x47];
        uVar114 = puVar20[0x48];
        uVar138 = puVar20[0x49];
        uVar170 = puVar20[0x4a];
        uVar116 = puVar20[0x4b];
        uVar140 = puVar20[0x4c];
        uVar171 = puVar20[0x4d];
        uVar118 = puVar20[0x4e];
        uVar141 = puVar20[0x4f];
        uVar172 = puVar20[0x50];
        uVar120 = puVar20[0x51];
        uVar142 = puVar20[0x52];
        uVar174 = puVar20[0x53];
        uVar122 = puVar20[0x54];
        uVar143 = puVar20[0x55];
        uVar176 = puVar20[0x56];
        uVar124 = puVar20[0x57];
        uVar144 = puVar20[0x58];
        uVar178 = puVar20[0x59];
        uVar126 = puVar20[0x5a];
        uVar146 = puVar20[0x5b];
        uVar180 = puVar20[0x5c];
        uVar128 = puVar20[0x5d];
        uVar150 = puVar20[0x5e];
        uVar182 = puVar20[0x5f];
        puVar24[-0x40] = *puVar20;
        puVar24[-0x3f] = uVar42;
        puVar24[-0x3e] = uVar74;
        puVar24[-0x3d] = 0xff;
        puVar24[-0x3c] = uVar27;
        puVar24[-0x3b] = uVar44;
        puVar24[-0x3a] = uVar75;
        puVar24[-0x39] = 0xff;
        puVar24[-0x38] = uVar28;
        puVar24[-0x37] = uVar46;
        puVar24[-0x36] = uVar76;
        puVar24[-0x35] = 0xff;
        puVar24[-0x34] = uVar29;
        puVar24[-0x33] = uVar48;
        puVar24[-0x32] = uVar77;
        puVar24[-0x31] = 0xff;
        puVar24[-0x30] = uVar30;
        puVar24[-0x2f] = uVar50;
        puVar24[-0x2e] = uVar78;
        puVar24[-0x2d] = 0xff;
        puVar24[-0x2c] = uVar31;
        puVar24[-0x2b] = uVar52;
        puVar24[-0x2a] = uVar79;
        puVar24[-0x29] = 0xff;
        puVar24[-0x28] = uVar32;
        puVar24[-0x27] = uVar54;
        puVar24[-0x26] = uVar80;
        puVar24[-0x25] = 0xff;
        puVar24[-0x24] = uVar33;
        puVar24[-0x23] = uVar56;
        puVar24[-0x22] = uVar81;
        puVar24[-0x21] = 0xff;
        puVar24[-0x20] = uVar34;
        puVar24[-0x1f] = uVar58;
        puVar24[-0x1e] = uVar82;
        puVar24[-0x1d] = 0xff;
        puVar24[-0x1c] = uVar35;
        puVar24[-0x1b] = uVar60;
        puVar24[-0x1a] = uVar83;
        puVar24[-0x19] = 0xff;
        puVar24[-0x18] = uVar36;
        puVar24[-0x17] = uVar62;
        puVar24[-0x16] = uVar84;
        puVar24[-0x15] = 0xff;
        puVar24[-0x14] = uVar37;
        puVar24[-0x13] = uVar64;
        puVar24[-0x12] = uVar85;
        puVar24[-0x11] = 0xff;
        puVar24[-0x10] = uVar38;
        puVar24[-0xf] = uVar66;
        puVar24[-0xe] = uVar86;
        puVar24[-0xd] = 0xff;
        puVar24[-0xc] = uVar39;
        puVar24[-0xb] = uVar68;
        puVar24[-10] = uVar87;
        puVar24[-9] = 0xff;
        puVar24[-8] = uVar40;
        puVar24[-7] = uVar70;
        puVar24[-6] = uVar88;
        puVar24[-5] = 0xff;
        puVar24[-4] = uVar41;
        puVar24[-3] = uVar72;
        puVar24[-2] = uVar89;
        puVar24[-1] = 0xff;
        *puVar24 = uVar98;
        puVar24[1] = uVar130;
        puVar24[2] = uVar154;
        puVar24[3] = 0xff;
        puVar24[4] = uVar100;
        puVar24[5] = uVar131;
        puVar24[6] = uVar156;
        puVar24[7] = 0xff;
        puVar24[8] = uVar102;
        puVar24[9] = uVar132;
        puVar24[10] = uVar158;
        puVar24[0xb] = 0xff;
        puVar24[0xc] = uVar104;
        puVar24[0xd] = uVar133;
        puVar24[0xe] = uVar160;
        puVar24[0xf] = 0xff;
        puVar24[0x10] = uVar106;
        puVar24[0x11] = uVar134;
        puVar24[0x12] = uVar162;
        puVar24[0x13] = 0xff;
        puVar24[0x14] = uVar108;
        puVar24[0x15] = uVar135;
        puVar24[0x16] = uVar164;
        puVar24[0x17] = 0xff;
        puVar24[0x18] = uVar110;
        puVar24[0x19] = uVar136;
        puVar24[0x1a] = uVar166;
        puVar24[0x1b] = 0xff;
        puVar24[0x1c] = uVar112;
        puVar24[0x1d] = uVar137;
        puVar24[0x1e] = uVar168;
        puVar24[0x1f] = 0xff;
        puVar24[0x20] = uVar114;
        puVar24[0x21] = uVar138;
        puVar24[0x22] = uVar170;
        puVar24[0x23] = 0xff;
        puVar24[0x24] = uVar116;
        puVar24[0x25] = uVar140;
        puVar24[0x26] = uVar171;
        puVar24[0x27] = 0xff;
        puVar24[0x28] = uVar118;
        puVar24[0x29] = uVar141;
        puVar24[0x2a] = uVar172;
        puVar24[0x2b] = 0xff;
        puVar24[0x2c] = uVar120;
        puVar24[0x2d] = uVar142;
        puVar24[0x2e] = uVar174;
        puVar24[0x2f] = 0xff;
        puVar24[0x30] = uVar122;
        puVar24[0x31] = uVar143;
        puVar24[0x32] = uVar176;
        puVar24[0x33] = 0xff;
        puVar24[0x34] = uVar124;
        puVar24[0x35] = uVar144;
        puVar24[0x36] = uVar178;
        puVar24[0x37] = 0xff;
        puVar24[0x38] = uVar126;
        puVar24[0x39] = uVar146;
        puVar24[0x3a] = uVar180;
        puVar24[0x3b] = 0xff;
        puVar24[0x3c] = uVar128;
        puVar24[0x3d] = uVar150;
        puVar24[0x3e] = uVar182;
        puVar24[0x3f] = 0xff;
        puVar24 = puVar24 + 0x80;
        puVar20 = puVar20 + 0x60;
      } while (lVar26 != 0);
      rawData = rawData + lVar23 * 4;
      srcData = srcData + lVar23 * 3;
      if ((uVar2 & 0x1f) == 0) {
        return;
      }
    }
  }
  iVar22 = uVar2 - (int)lVar23;
  do {
    iVar22 = iVar22 + -1;
    *rawData = *srcData;
    rawData[1] = srcData[1];
    uVar27 = srcData[2];
    rawData[3] = 0xff;
    srcData = srcData + 3;
    rawData[2] = uVar27;
    rawData = rawData + 4;
  } while (iVar22 != 0);
switchD_003699a0_caseD_5:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x369984` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xa, 4), (register, 0x4020, 4)` | Unsigned integer less-than (<) |
| 1 | `0x369984` | **CBRANCH** | `` | `(ram, 0x369c70, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x369998` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Integer multiplication |
| 3 | `0x3699a0` | **BRANCHIND** | `` | `(register, 0x4020, 4)` | Indirect (computed) branch; target from register/memory |
| 4 | `0x3699ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326ee0, 8), (register, 0x4008, 8), (register, 0x4020, 4), (re...` | Direct function call |
| 5 | `0x3699b4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Integer multiplication |
| 6 | `0x3699b4` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x3699c0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 8 | `0x3699d4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x3699d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x3699e4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x3699e4` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x3699ec` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 13 | `0x3699ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x3699f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x3699f0` | **CBRANCH** | `` | `(ram, 0x369c70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3699f4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Integer subtraction |
| 17 | `0x3699f4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x3699f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x369a00` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 20 | `0x369a00` | **CBRANCH** | `` | `(ram, 0x369a34, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 21 | `0x369a04` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x55e00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 22 | `0x369a04` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x369a08` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Integer subtraction |
| 24 | `0x369a0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x369a0c` | **CBRANCH** | `` | `(ram, 0x369a38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x369a10` | **INT_MULT** | `(unique, 0x10001452, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer multiplication |
| 27 | `0x369a18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (unique, 0x10001b1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x369a18` | **INT_ADD** | `(unique, 0x10001b1e, 8)` | `(unique, 0x10001452, 8), (const, 0x3, 8)` | Integer addition |
| 29 | `0x369a20` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 30 | `0x369a20` | **CBRANCH** | `` | `(ram, 0x369c80, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 31 | `0x369a24` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 32 | `0x369a28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (unique, 0x10001b26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x369a28` | **INT_ADD** | `(unique, 0x10001b26, 8)` | `(unique, 0xb900, 8), (const, 0x4, 8)` | Integer addition |
| 34 | `0x369a30` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 35 | `0x369a30` | **CBRANCH** | `` | `(ram, 0x369c80, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 36 | `0x369a34` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x369a40` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x55e00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 38 | `0x369a40` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001e68, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x369a40` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x369a40` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x369a40` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10001e88, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x369a48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 43 | `0x369a48` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x369a48` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x369a48` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x369a4c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 47 | `0x369a50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 48 | `0x369a54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x369a54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x369a58` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x369a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 52 | `0x369a5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x369a5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x369a60` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x369a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 56 | `0x369a64` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x369a68` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x369a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 59 | `0x369a6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x369a70` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x369a70` | **CBRANCH** | `` | `(ram, 0x369a48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 62 | `0x369a78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x369a78` | **CBRANCH** | `` | `(ram, 0x369c70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x369a7c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Integer subtraction |
| 65 | `0x369a7c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x369a80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 67 | `0x369a88` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0xf, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 68 | `0x369a88` | **CBRANCH** | `` | `(ram, 0x369ab8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 69 | `0x369a8c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x55e00, 4), (const, 0xf, 4)` | Bitwise AND |
| 70 | `0x369a8c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x369a90` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Integer subtraction |
| 72 | `0x369a94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x369a94` | **CBRANCH** | `` | `(ram, 0x369abc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x369a98` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 75 | `0x369a9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (unique, 0x10001b2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x369a9c` | **INT_ADD** | `(unique, 0x10001b2e, 8)` | `(unique, 0xb900, 8), (const, 0x2, 8)` | Integer addition |
| 77 | `0x369aa4` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 78 | `0x369aa4` | **CBRANCH** | `` | `(ram, 0x369ccc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 79 | `0x369aa8` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 80 | `0x369aac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (unique, 0x10001b36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x369aac` | **INT_ADD** | `(unique, 0x10001b36, 8)` | `(unique, 0xb900, 8), (const, 0x4, 8)` | Integer addition |
| 82 | `0x369ab4` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | Unsigned integer less-than-or-equal (<=) |
| 83 | `0x369ab4` | **CBRANCH** | `` | `(ram, 0x369ccc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 84 | `0x369ab8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 85 | `0x369ac4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x55e00, 4), (register, 0x4050, 4)` | Integer subtraction |
| 86 | `0x369ac4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001e60, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x369ac4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10001e80, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x369ac4` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x369ac4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x369acc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 91 | `0x369acc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x369acc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x369acc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x369ad0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 95 | `0x369ad4` | **INT_AND** | `(unique, 0x100017c2, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 96 | `0x369ad8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100017c2, 1), (unique, 0x1000092f, 1)` | Bitwise OR |
| 97 | `0x369ad8` | **INT_RIGHT** | `(unique, 0x1000092f, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 98 | `0x369adc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 99 | `0x369ae0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 100 | `0x369ae4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x369ae4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 102 | `0x369aec` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4068, 4), (const, 0xe0, 4)` | Bitwise AND |
| 103 | `0x369aec` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 104 | `0x369af0` | **INT_AND** | `(unique, 0x100017c9, 1)` | `(unique, 0x10000934, 1), (const, 0x3, 1)` | Bitwise AND |
| 105 | `0x369af0` | **INT_LEFT** | `(unique, 0x100017c8, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Left bit shift |
| 106 | `0x369af0` | **INT_OR** | `(unique, 0x100017c6, 1)` | `(unique, 0x100017c8, 1), (unique, 0x100017c9, 1)` | Bitwise OR |
| 107 | `0x369af0` | **INT_RIGHT** | `(unique, 0x10000934, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x369af4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 109 | `0x369af4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100017c6, 1), (unique, 0x100017c7, 1)` | Bitwise OR |
| 110 | `0x369af8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x369af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 112 | `0x369af8` | **SUBPIECE** | `(unique, 0x100017c7, 1)` | `(unique, 0x7f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x369afc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x369afc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x369b00` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x369b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 117 | `0x369b04` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x369b0c` | **INT_AND** | `(unique, 0x100017d1, 1)` | `(unique, 0x10000939, 1), (const, 0x7, 1)` | Bitwise AND |
| 119 | `0x369b0c` | **INT_LEFT** | `(unique, 0x100017d0, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Left bit shift |
| 120 | `0x369b0c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100017d0, 1), (unique, 0x100017d1, 1)` | Bitwise OR |
| 121 | `0x369b0c` | **INT_RIGHT** | `(unique, 0x10000939, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 122 | `0x369b10` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x369b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 124 | `0x369b14` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x369b18` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 126 | `0x369b18` | **CBRANCH** | `` | `(ram, 0x369acc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 127 | `0x369b20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 128 | `0x369b20` | **CBRANCH** | `` | `(ram, 0x369c70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 129 | `0x369b24` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Integer subtraction |
| 130 | `0x369b24` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 131 | `0x369b28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 132 | `0x369b30` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0xf, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 133 | `0x369b30` | **CBRANCH** | `` | `(ram, 0x369b6c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 134 | `0x369b34` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x55e00, 4), (const, 0xf, 4)` | Bitwise AND |
| 135 | `0x369b34` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 136 | `0x369b38` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x55e00, 4), (const, 0xf, 4)` | Bitwise AND |
| 137 | `0x369b38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 138 | `0x369b40` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 139 | `0x369b40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x369b40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001e30, 8), (unique, 0x10001e38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x369b40` | **COPY** | `(unique, 0x10001e30, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 142 | `0x369b40` | **COPY** | `(unique, 0x10001e38, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 143 | `0x369b44` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 144 | `0x369b48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 145 | `0x369b48` | **CBRANCH** | `` | `(ram, 0x369b70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x369b4c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 147 | `0x369b50` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (unique, 0x10001b3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x369b50` | **INT_ADD** | `(unique, 0x10001b3e, 8)` | `(unique, 0xb900, 8), (const, 0x3, 8)` | Integer addition |
| 149 | `0x369b58` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 150 | `0x369b58` | **CBRANCH** | `` | `(ram, 0x369e10, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 151 | `0x369b5c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 152 | `0x369b60` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (unique, 0x10001b46, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x369b60` | **INT_ADD** | `(unique, 0x10001b46, 8)` | `(unique, 0xb900, 8), (const, 0x4, 8)` | Integer addition |
| 154 | `0x369b68` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | Unsigned integer less-than-or-equal (<=) |
| 155 | `0x369b68` | **CBRANCH** | `` | `(ram, 0x369e10, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 156 | `0x369b6c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 157 | `0x369b78` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x55e00, 4), (register, 0x4050, 4)` | Integer subtraction |
| 158 | `0x369b78` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001e58, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x369b78` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10001e78, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x369b78` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x369b78` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x369b7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 163 | `0x369b7c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x369b7c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x369b7c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x369b80` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 167 | `0x369b84` | **INT_AND** | `(unique, 0x100017d8, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 168 | `0x369b88` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100017d8, 1), (unique, 0x10000966, 1)` | Bitwise OR |
| 169 | `0x369b88` | **INT_RIGHT** | `(unique, 0x10000966, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 170 | `0x369b8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 171 | `0x369b90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 172 | `0x369b94` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x369b94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 174 | `0x369b9c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4060, 4), (const, 0xc0, 4)` | Bitwise AND |
| 175 | `0x369b9c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 176 | `0x369ba0` | **INT_AND** | `(unique, 0x100017e8, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 177 | `0x369ba0` | **INT_LEFT** | `(unique, 0x100017e9, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Left bit shift |
| 178 | `0x369ba0` | **INT_OR** | `(unique, 0x100017e7, 1)` | `(unique, 0x100017e8, 1), (unique, 0x100017e9, 1)` | Bitwise OR |
| 179 | `0x369ba4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 180 | `0x369ba4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100017e7, 1), (unique, 0x100017e5, 1)` | Bitwise OR |
| 181 | `0x369ba8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x369ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 183 | `0x369ba8` | **SUBPIECE** | `(unique, 0x100017e5, 1)` | `(unique, 0x7f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 184 | `0x369bac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x369bac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 186 | `0x369bb4` | **INT_AND** | `(unique, 0x100017ed, 1)` | `(unique, 0x10000970, 1), (const, 0x7, 1)` | Bitwise AND |
| 187 | `0x369bb4` | **INT_LEFT** | `(unique, 0x100017ec, 1)` | `(unique, 0x10001ad1, 1), (const, 0x2, 4)` | Left bit shift |
| 188 | `0x369bb4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100017ec, 1), (unique, 0x100017ed, 1)` | Bitwise OR |
| 189 | `0x369bb4` | **INT_RIGHT** | `(unique, 0x10000970, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 190 | `0x369bb4` | **INT_AND** | `(unique, 0x10001ad1, 1)` | `(unique, 0x4a100, 1), (const, 0x3e, 1)` | Bitwise AND |
| 191 | `0x369bb8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x369bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 193 | `0x369bbc` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x369bbc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 195 | `0x369bc0` | **INT_AND** | `(unique, 0x100017f4, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 1)` | Bitwise AND |
| 196 | `0x369bc4` | **INT_2COMP** | `(unique, 0x74700, 1)` | `(unique, 0x100017f4, 1)` | Two's complement negation (unary minus) |
| 197 | `0x369bc8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x369bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 199 | `0x369bcc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x369bd0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 201 | `0x369bd0` | **CBRANCH** | `` | `(ram, 0x369b7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 202 | `0x369bd8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 203 | `0x369bd8` | **CBRANCH** | `` | `(ram, 0x369c70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 204 | `0x369bdc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Integer subtraction |
| 205 | `0x369bdc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 206 | `0x369be0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 207 | `0x369be8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0xf, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 208 | `0x369be8` | **CBRANCH** | `` | `(ram, 0x369c24, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 209 | `0x369bec` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x55e00, 4), (const, 0xf, 4)` | Bitwise AND |
| 210 | `0x369bec` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 211 | `0x369bf0` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x55e00, 4), (const, 0xf, 4)` | Bitwise AND |
| 212 | `0x369bf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 213 | `0x369bf8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 214 | `0x369bf8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x369bf8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001e20, 8), (unique, 0x10001e28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x369bf8` | **COPY** | `(unique, 0x10001e20, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 217 | `0x369bf8` | **COPY** | `(unique, 0x10001e28, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 218 | `0x369bfc` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 219 | `0x369c00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 220 | `0x369c00` | **CBRANCH** | `` | `(ram, 0x369c28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 221 | `0x369c04` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 222 | `0x369c08` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (unique, 0x10001b4e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x369c08` | **INT_ADD** | `(unique, 0x10001b4e, 8)` | `(unique, 0xb900, 8), (const, 0x3, 8)` | Integer addition |
| 224 | `0x369c10` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 225 | `0x369c10` | **CBRANCH** | `` | `(ram, 0x369fbc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 226 | `0x369c14` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 227 | `0x369c18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (unique, 0x10001b56, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x369c18` | **INT_ADD** | `(unique, 0x10001b56, 8)` | `(unique, 0xb900, 8), (const, 0x4, 8)` | Integer addition |
| 229 | `0x369c20` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | Unsigned integer less-than-or-equal (<=) |
| 230 | `0x369c20` | **CBRANCH** | `` | `(ram, 0x369fbc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 231 | `0x369c24` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 232 | `0x369c30` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x55e00, 4), (register, 0x4050, 4)` | Integer subtraction |
| 233 | `0x369c30` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001e50, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x369c30` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10001e70, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x369c30` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 236 | `0x369c30` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x369c34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 238 | `0x369c34` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x369c34` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x369c34` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x369c38` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 242 | `0x369c3c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 243 | `0x369c40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 244 | `0x369c44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 245 | `0x369c48` | **INT_LEFT** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Left bit shift |
| 246 | `0x369c4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x369c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 248 | `0x369c50` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x369c50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 250 | `0x369c54` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 251 | `0x369c58` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x369c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 253 | `0x369c5c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x369c5c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 255 | `0x369c60` | **INT_LEFT** | `(unique, 0x74700, 1)` | `(unique, 0x49f00, 1), (const, 0x4, 4)` | Left bit shift |
| 256 | `0x369c64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x369c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 258 | `0x369c68` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x369c6c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 260 | `0x369c6c` | **CBRANCH** | `` | `(ram, 0x369c34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 261 | `0x369c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 262 | `0x369c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 263 | `0x369c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 264 | `0x369c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 265 | `0x369c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 266 | `0x369c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 267 | `0x369c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 268 | `0x369c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 269 | `0x369c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 270 | `0x369c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 271 | `0x369c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 272 | `0x369c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 273 | `0x369c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 274 | `0x369c80` | **INT_MULT** | `(unique, 0x1000145a, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer multiplication |
| 275 | `0x369c84` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 276 | `0x369c84` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x369c88` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x369c8c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x1000145a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x369c94` | **COPY** | `(unique, 0x10001e40, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 280 | `0x369c94` | **COPY** | `(unique, 0x10001eb8, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 281 | `0x369c98` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10001e40, 8), (unique, 0x10001e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x369c98` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x369c98` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10001eb8, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x369c9c` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 285 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x369c9c` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 287 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x369c9c` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 289 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x369c9c` | **LOAD** | `(register, 0x5001, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 291 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x369c9c` | **LOAD** | `(register, 0x5021, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 293 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x369c9c` | **LOAD** | `(register, 0x5041, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 295 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x369c9c` | **LOAD** | `(register, 0x5002, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 297 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x369c9c` | **LOAD** | `(register, 0x5022, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 299 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x369c9c` | **LOAD** | `(register, 0x5042, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 301 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x369c9c` | **LOAD** | `(register, 0x5003, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 303 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x369c9c` | **LOAD** | `(register, 0x5023, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 305 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x369c9c` | **LOAD** | `(register, 0x5043, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 307 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x369c9c` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 309 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x369c9c` | **LOAD** | `(register, 0x5024, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 311 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x369c9c` | **LOAD** | `(register, 0x5044, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 313 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x369c9c` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 315 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x369c9c` | **LOAD** | `(register, 0x5025, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 317 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x369c9c` | **LOAD** | `(register, 0x5045, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 319 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x369c9c` | **LOAD** | `(register, 0x5006, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 321 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x369c9c` | **LOAD** | `(register, 0x5026, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 323 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x369c9c` | **LOAD** | `(register, 0x5046, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 325 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x369c9c` | **LOAD** | `(register, 0x5007, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 327 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x369c9c` | **LOAD** | `(register, 0x5027, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 329 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x369c9c` | **LOAD** | `(register, 0x5047, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 331 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x369c9c` | **LOAD** | `(register, 0x5008, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 333 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x369c9c` | **LOAD** | `(register, 0x5028, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 335 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x369c9c` | **LOAD** | `(register, 0x5048, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 337 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x369c9c` | **LOAD** | `(register, 0x5009, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 339 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x369c9c` | **LOAD** | `(register, 0x5029, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 341 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x369c9c` | **LOAD** | `(register, 0x5049, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 343 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x369c9c` | **LOAD** | `(register, 0x500a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 345 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x369c9c` | **LOAD** | `(register, 0x502a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 347 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x369c9c` | **LOAD** | `(register, 0x504a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 349 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x369c9c` | **LOAD** | `(register, 0x500b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 351 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x369c9c` | **LOAD** | `(register, 0x502b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 353 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x369c9c` | **LOAD** | `(register, 0x504b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 355 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x369c9c` | **LOAD** | `(register, 0x500c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 357 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x369c9c` | **LOAD** | `(register, 0x502c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 359 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x369c9c` | **LOAD** | `(register, 0x504c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 361 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x369c9c` | **LOAD** | `(register, 0x500d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 363 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x369c9c` | **LOAD** | `(register, 0x502d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 365 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x369c9c` | **LOAD** | `(register, 0x504d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 367 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x369c9c` | **LOAD** | `(register, 0x500e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 369 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x369c9c` | **LOAD** | `(register, 0x502e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 371 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x369c9c` | **LOAD** | `(register, 0x504e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 373 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x369c9c` | **LOAD** | `(register, 0x500f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 375 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x369c9c` | **LOAD** | `(register, 0x502f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 377 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x369c9c` | **LOAD** | `(register, 0x504f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 379 | `0x369c9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x369ca0` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x369ca4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x369ca8` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 383 | `0x369cac` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 384 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x369cac` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 386 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x369cac` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 388 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x369cac` | **LOAD** | `(register, 0x5081, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 390 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x369cac` | **LOAD** | `(register, 0x50a1, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 392 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x369cac` | **LOAD** | `(register, 0x50c1, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 394 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x369cac` | **LOAD** | `(register, 0x5082, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 396 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x369cac` | **LOAD** | `(register, 0x50a2, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 398 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x369cac` | **LOAD** | `(register, 0x50c2, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 400 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x369cac` | **LOAD** | `(register, 0x5083, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 402 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x369cac` | **LOAD** | `(register, 0x50a3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 404 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x369cac` | **LOAD** | `(register, 0x50c3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 406 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x369cac` | **LOAD** | `(register, 0x5084, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 408 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x369cac` | **LOAD** | `(register, 0x50a4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 410 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x369cac` | **LOAD** | `(register, 0x50c4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 412 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x369cac` | **LOAD** | `(register, 0x5085, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 414 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x369cac` | **LOAD** | `(register, 0x50a5, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 416 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x41, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x369cac` | **LOAD** | `(register, 0x50c5, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 418 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x42, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x369cac` | **LOAD** | `(register, 0x5086, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 420 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x43, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x369cac` | **LOAD** | `(register, 0x50a6, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 422 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x44, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x369cac` | **LOAD** | `(register, 0x50c6, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 424 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x45, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x369cac` | **LOAD** | `(register, 0x5087, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 426 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x46, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x369cac` | **LOAD** | `(register, 0x50a7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 428 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x47, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x369cac` | **LOAD** | `(register, 0x50c7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 430 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x48, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x369cac` | **LOAD** | `(register, 0x5088, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 432 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x49, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x369cac` | **LOAD** | `(register, 0x50a8, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 434 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x369cac` | **LOAD** | `(register, 0x50c8, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 436 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x4b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x369cac` | **LOAD** | `(register, 0x5089, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 438 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x369cac` | **LOAD** | `(register, 0x50a9, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 440 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x4d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x369cac` | **LOAD** | `(register, 0x50c9, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 442 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x4e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 443 | `0x369cac` | **LOAD** | `(register, 0x508a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 444 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x4f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x369cac` | **LOAD** | `(register, 0x50aa, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 446 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x50, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x369cac` | **LOAD** | `(register, 0x50ca, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 448 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x51, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x369cac` | **LOAD** | `(register, 0x508b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 450 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x52, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x369cac` | **LOAD** | `(register, 0x50ab, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 452 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x53, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x369cac` | **LOAD** | `(register, 0x50cb, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 454 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x54, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x369cac` | **LOAD** | `(register, 0x508c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 456 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x55, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x369cac` | **LOAD** | `(register, 0x50ac, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 458 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x56, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x369cac` | **LOAD** | `(register, 0x50cc, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 460 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x57, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x369cac` | **LOAD** | `(register, 0x508d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 462 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x58, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x369cac` | **LOAD** | `(register, 0x50ad, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 464 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x59, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x369cac` | **LOAD** | `(register, 0x50cd, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 466 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x369cac` | **LOAD** | `(register, 0x508e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 468 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x5b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x369cac` | **LOAD** | `(register, 0x50ae, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 470 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x5c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x369cac` | **LOAD** | `(register, 0x50ce, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 472 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x5d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x369cac` | **LOAD** | `(register, 0x508f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 474 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x5e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x369cac` | **LOAD** | `(register, 0x50af, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 476 | `0x369cac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x5f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x369cac` | **LOAD** | `(register, 0x50cf, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 478 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (register, 0x5000, 1)` | Store value to memory address |
| 479 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffc1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5020, 1)` | Store value to memory address |
| 481 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffc2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5040, 1)` | Store value to memory address |
| 483 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffc3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 485 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffc4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1)` | Store value to memory address |
| 487 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffc5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5021, 1)` | Store value to memory address |
| 489 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffc6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1)` | Store value to memory address |
| 491 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffc7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 493 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffc8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1)` | Store value to memory address |
| 495 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffc9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5022, 1)` | Store value to memory address |
| 497 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1)` | Store value to memory address |
| 499 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffcb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 501 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1)` | Store value to memory address |
| 503 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffcd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5023, 1)` | Store value to memory address |
| 505 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffce, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1)` | Store value to memory address |
| 507 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffcf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 509 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffd0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1)` | Store value to memory address |
| 511 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffd1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5024, 1)` | Store value to memory address |
| 513 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffd2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1)` | Store value to memory address |
| 515 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffd3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 517 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffd4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1)` | Store value to memory address |
| 519 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffd5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5025, 1)` | Store value to memory address |
| 521 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffd6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1)` | Store value to memory address |
| 523 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffd7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 525 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffd8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1)` | Store value to memory address |
| 527 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffd9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5026, 1)` | Store value to memory address |
| 529 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffda, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1)` | Store value to memory address |
| 531 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffdb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 533 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffdc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1)` | Store value to memory address |
| 535 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffdd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5027, 1)` | Store value to memory address |
| 537 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffde, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1)` | Store value to memory address |
| 539 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffdf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 541 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1)` | Store value to memory address |
| 543 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5028, 1)` | Store value to memory address |
| 545 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1)` | Store value to memory address |
| 547 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 549 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1)` | Store value to memory address |
| 551 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5029, 1)` | Store value to memory address |
| 553 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1)` | Store value to memory address |
| 555 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 557 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1)` | Store value to memory address |
| 559 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502a, 1)` | Store value to memory address |
| 561 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504a, 1)` | Store value to memory address |
| 563 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 565 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 566 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1)` | Store value to memory address |
| 567 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502b, 1)` | Store value to memory address |
| 569 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1)` | Store value to memory address |
| 571 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 573 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1)` | Store value to memory address |
| 575 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502c, 1)` | Store value to memory address |
| 577 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 1)` | Store value to memory address |
| 579 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 581 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1)` | Store value to memory address |
| 583 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502d, 1)` | Store value to memory address |
| 585 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504d, 1)` | Store value to memory address |
| 587 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 589 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1)` | Store value to memory address |
| 591 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502e, 1)` | Store value to memory address |
| 593 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504e, 1)` | Store value to memory address |
| 595 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 597 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1)` | Store value to memory address |
| 599 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502f, 1)` | Store value to memory address |
| 601 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504f, 1)` | Store value to memory address |
| 603 | `0x369cb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 604 | `0x369cb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 605 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5080, 1)` | Store value to memory address |
| 606 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 607 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 1)` | Store value to memory address |
| 608 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c0, 1)` | Store value to memory address |
| 610 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 611 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 612 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1)` | Store value to memory address |
| 614 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a1, 1)` | Store value to memory address |
| 616 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 617 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c1, 1)` | Store value to memory address |
| 618 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 620 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1)` | Store value to memory address |
| 622 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 623 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a2, 1)` | Store value to memory address |
| 624 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c2, 1)` | Store value to memory address |
| 626 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 628 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1)` | Store value to memory address |
| 630 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 631 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a3, 1)` | Store value to memory address |
| 632 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c3, 1)` | Store value to memory address |
| 634 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 636 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1)` | Store value to memory address |
| 638 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 1)` | Store value to memory address |
| 640 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 641 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c4, 1)` | Store value to memory address |
| 642 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 644 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1)` | Store value to memory address |
| 646 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 647 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a5, 1)` | Store value to memory address |
| 648 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c5, 1)` | Store value to memory address |
| 650 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 652 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 653 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1)` | Store value to memory address |
| 654 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 655 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a6, 1)` | Store value to memory address |
| 656 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 657 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c6, 1)` | Store value to memory address |
| 658 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 660 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1)` | Store value to memory address |
| 662 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 663 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a7, 1)` | Store value to memory address |
| 664 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 665 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c7, 1)` | Store value to memory address |
| 666 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 668 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5088, 1)` | Store value to memory address |
| 670 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a8, 1)` | Store value to memory address |
| 672 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 673 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c8, 1)` | Store value to memory address |
| 674 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 676 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5089, 1)` | Store value to memory address |
| 678 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a9, 1)` | Store value to memory address |
| 680 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c9, 1)` | Store value to memory address |
| 682 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 683 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 684 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508a, 1)` | Store value to memory address |
| 686 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 687 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50aa, 1)` | Store value to memory address |
| 688 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ca, 1)` | Store value to memory address |
| 690 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 692 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 693 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508b, 1)` | Store value to memory address |
| 694 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ab, 1)` | Store value to memory address |
| 696 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cb, 1)` | Store value to memory address |
| 698 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 699 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 700 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508c, 1)` | Store value to memory address |
| 702 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 703 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ac, 1)` | Store value to memory address |
| 704 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 705 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cc, 1)` | Store value to memory address |
| 706 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 708 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508d, 1)` | Store value to memory address |
| 710 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 711 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ad, 1)` | Store value to memory address |
| 712 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cd, 1)` | Store value to memory address |
| 714 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 716 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 717 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508e, 1)` | Store value to memory address |
| 718 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 719 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ae, 1)` | Store value to memory address |
| 720 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 721 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ce, 1)` | Store value to memory address |
| 722 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 724 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 725 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508f, 1)` | Store value to memory address |
| 726 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 727 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50af, 1)` | Store value to memory address |
| 728 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 729 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cf, 1)` | Store value to memory address |
| 730 | `0x369cb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 731 | `0x369cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 732 | `0x369cbc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 733 | `0x369cc0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 734 | `0x369cc0` | **CBRANCH** | `` | `(ram, 0x369c98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 735 | `0x369cc0` | **COPY** | `(unique, 0x10001e48, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 736 | `0x369cc4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 737 | `0x369cc4` | **CBRANCH** | `` | `(ram, 0x369a40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 738 | `0x369cc4` | **COPY** | `(unique, 0x10001e68, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 739 | `0x369cc4` | **COPY** | `(unique, 0x10001e88, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 740 | `0x369ccc` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 741 | `0x369ccc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 742 | `0x369cd0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 743 | `0x369cd0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 744 | `0x369ce8` | **COPY** | `(unique, 0x10001e98, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 745 | `0x369cec` | **LOAD** | `(register, 0x5200, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 746 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x369cec` | **LOAD** | `(register, 0x5220, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 748 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 749 | `0x369cec` | **LOAD** | `(register, 0x5201, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 750 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 751 | `0x369cec` | **LOAD** | `(register, 0x5221, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 752 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 753 | `0x369cec` | **LOAD** | `(register, 0x5202, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 754 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 755 | `0x369cec` | **LOAD** | `(register, 0x5222, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 756 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x369cec` | **LOAD** | `(register, 0x5203, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 758 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 759 | `0x369cec` | **LOAD** | `(register, 0x5223, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 760 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 761 | `0x369cec` | **LOAD** | `(register, 0x5204, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 762 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 763 | `0x369cec` | **LOAD** | `(register, 0x5224, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 764 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 765 | `0x369cec` | **LOAD** | `(register, 0x5205, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 766 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 767 | `0x369cec` | **LOAD** | `(register, 0x5225, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 768 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 769 | `0x369cec` | **LOAD** | `(register, 0x5206, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 770 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 771 | `0x369cec` | **LOAD** | `(register, 0x5226, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 772 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 773 | `0x369cec` | **LOAD** | `(register, 0x5207, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 774 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 775 | `0x369cec` | **LOAD** | `(register, 0x5227, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 776 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 777 | `0x369cec` | **LOAD** | `(register, 0x5208, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 778 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 779 | `0x369cec` | **LOAD** | `(register, 0x5228, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 780 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 781 | `0x369cec` | **LOAD** | `(register, 0x5209, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 782 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 783 | `0x369cec` | **LOAD** | `(register, 0x5229, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 784 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 785 | `0x369cec` | **LOAD** | `(register, 0x520a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 786 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 787 | `0x369cec` | **LOAD** | `(register, 0x522a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 788 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 789 | `0x369cec` | **LOAD** | `(register, 0x520b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 790 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 791 | `0x369cec` | **LOAD** | `(register, 0x522b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 792 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 793 | `0x369cec` | **LOAD** | `(register, 0x520c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 794 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 795 | `0x369cec` | **LOAD** | `(register, 0x522c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 796 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 797 | `0x369cec` | **LOAD** | `(register, 0x520d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 798 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 799 | `0x369cec` | **LOAD** | `(register, 0x522d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 800 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 801 | `0x369cec` | **LOAD** | `(register, 0x520e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 802 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 803 | `0x369cec` | **LOAD** | `(register, 0x522e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 804 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 805 | `0x369cec` | **LOAD** | `(register, 0x520f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 806 | `0x369cec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 807 | `0x369cec` | **LOAD** | `(register, 0x522f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 808 | `0x369cec` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x369cec` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10001e98, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x369cec` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x369cec` | **PIECE** | `(register, 0x5208, 2)` | `(register, 0x5209, 1), (register, 0x5208, 1)` | Concatenate two values into a larger one |
| 812 | `0x369cec` | **PIECE** | `(register, 0x5228, 2)` | `(register, 0x5229, 1), (register, 0x5228, 1)` | Concatenate two values into a larger one |
| 813 | `0x369cf0` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 814 | `0x369cf4` | **INT_AND** | `(register, 0x5248, 7)` | `(unique, 0x10001a80, 7), (const, 0xf8f8f8f8f8f8f8, 7)` | Bitwise AND |
| 815 | `0x369cf4` | **PIECE** | `(unique, 0x10001984, 3)` | `(register, 0x520a, 1), (register, 0x5208, 2)` | Concatenate two values into a larger one |
| 816 | `0x369cf4` | **PIECE** | `(unique, 0x10001987, 4)` | `(register, 0x520b, 1), (unique, 0x10001984, 3)` | Concatenate two values into a larger one |
| 817 | `0x369cf4` | **PIECE** | `(unique, 0x10001a75, 5)` | `(register, 0x520c, 1), (unique, 0x10001987, 4)` | Concatenate two values into a larger one |
| 818 | `0x369cf4` | **PIECE** | `(unique, 0x10001a7a, 6)` | `(register, 0x520d, 1), (unique, 0x10001a75, 5)` | Concatenate two values into a larger one |
| 819 | `0x369cf4` | **PIECE** | `(unique, 0x10001a80, 7)` | `(register, 0x520e, 1), (unique, 0x10001a7a, 6)` | Concatenate two values into a larger one |
| 820 | `0x369d00` | **INT_AND** | `(register, 0x5208, 8)` | `(unique, 0x10000a93, 8), (const, 0xe0e0e0e0e0e0e0e0, 8)` | Bitwise AND |
| 821 | `0x369d00` | **PIECE** | `(unique, 0x10000a16, 3)` | `(register, 0x522a, 1), (register, 0x5228, 2)` | Concatenate two values into a larger one |
| 822 | `0x369d00` | **PIECE** | `(unique, 0x10000a37, 4)` | `(register, 0x522b, 1), (unique, 0x10000a16, 3)` | Concatenate two values into a larger one |
| 823 | `0x369d00` | **PIECE** | `(unique, 0x10000a55, 5)` | `(register, 0x522c, 1), (unique, 0x10000a37, 4)` | Concatenate two values into a larger one |
| 824 | `0x369d00` | **PIECE** | `(unique, 0x10000a6f, 6)` | `(register, 0x522d, 1), (unique, 0x10000a55, 5)` | Concatenate two values into a larger one |
| 825 | `0x369d00` | **PIECE** | `(unique, 0x10000a84, 7)` | `(register, 0x522e, 1), (unique, 0x10000a6f, 6)` | Concatenate two values into a larger one |
| 826 | `0x369d00` | **PIECE** | `(unique, 0x10000a93, 8)` | `(register, 0x522f, 1), (unique, 0x10000a84, 7)` | Concatenate two values into a larger one |
| 827 | `0x369d04` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x10000305, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 828 | `0x369d04` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x10001b6e, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 829 | `0x369d04` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10001b74, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 830 | `0x369d04` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10001b7a, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 831 | `0x369d04` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x10001b80, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 832 | `0x369d04` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10001b86, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 833 | `0x369d04` | **INT_LEFT** | `(register, 0x5228, 4)` | `(unique, 0x10001afd, 4), (const, 0x10, 4)` | Left bit shift |
| 834 | `0x369d04` | **INT_ZEXT** | `(register, 0x5228, 6)` | `(unique, 0x10000a9e, 5)` | Zero-extend integer to a larger bit-width |
| 835 | `0x369d04` | **INT_AND** | `(unique, 0x10000305, 6)` | `(unique, 0x100019dd, 6), (const, 0xf8f8f8f8f8f8, 6)` | Bitwise AND |
| 836 | `0x369d04` | **INT_AND** | `(unique, 0x10000a9e, 5)` | `(unique, 0x10001816, 5), (const, 0xf8ffffffff, 5)` | Bitwise AND |
| 837 | `0x369d04` | **INT_AND** | `(unique, 0x10000aa3, 7)` | `(unique, 0x10001496, 7), (const, 0xf8ffffffffffff, 7)` | Bitwise AND |
| 838 | `0x369d04` | **PIECE** | `(unique, 0x10001496, 7)` | `(register, 0x5207, 1), (register, 0x5228, 6)` | Concatenate two values into a larger one |
| 839 | `0x369d04` | **PIECE** | `(unique, 0x10001816, 5)` | `(register, 0x5206, 1), (register, 0x5228, 4)` | Concatenate two values into a larger one |
| 840 | `0x369d04` | **PIECE** | `(unique, 0x100019be, 2)` | `(register, 0x5201, 1), (register, 0x5200, 1)` | Concatenate two values into a larger one |
| 841 | `0x369d04` | **PIECE** | `(unique, 0x100019c0, 3)` | `(register, 0x5202, 1), (unique, 0x100019be, 2)` | Concatenate two values into a larger one |
| 842 | `0x369d04` | **PIECE** | `(unique, 0x100019c3, 4)` | `(register, 0x5203, 1), (unique, 0x100019c0, 3)` | Concatenate two values into a larger one |
| 843 | `0x369d04` | **PIECE** | `(unique, 0x100019d2, 5)` | `(register, 0x5204, 1), (unique, 0x100019c3, 4)` | Concatenate two values into a larger one |
| 844 | `0x369d04` | **PIECE** | `(unique, 0x100019dd, 6)` | `(register, 0x5205, 1), (unique, 0x100019d2, 5)` | Concatenate two values into a larger one |
| 845 | `0x369d04` | **INT_ZEXT** | `(unique, 0x10001afd, 4)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 846 | `0x369d04` | **INT_RIGHT** | `(unique, 0x10001b6e, 6)` | `(unique, 0x10000305, 6), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 847 | `0x369d04` | **INT_RIGHT** | `(unique, 0x10001b74, 6)` | `(unique, 0x10000305, 6), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 848 | `0x369d04` | **INT_RIGHT** | `(unique, 0x10001b7a, 6)` | `(unique, 0x10000305, 6), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 849 | `0x369d04` | **INT_RIGHT** | `(unique, 0x10001b80, 6)` | `(unique, 0x10000305, 6), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 850 | `0x369d04` | **INT_RIGHT** | `(unique, 0x10001b86, 6)` | `(unique, 0x10000305, 6), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 851 | `0x369d08` | **INT_RIGHT** | `(unique, 0x1000149d, 1)` | `(register, 0x5200, 1), (const, 0x5, 2)` | Unsigned (logical) right bit shift |
| 852 | `0x369d08` | **INT_RIGHT** | `(unique, 0x1000149e, 1)` | `(register, 0x5201, 1), (const, 0x5, 2)` | Unsigned (logical) right bit shift |
| 853 | `0x369d08` | **INT_RIGHT** | `(unique, 0x1000149f, 1)` | `(register, 0x5202, 1), (const, 0x5, 2)` | Unsigned (logical) right bit shift |
| 854 | `0x369d08` | **INT_RIGHT** | `(unique, 0x100014a0, 1)` | `(register, 0x5203, 1), (const, 0x5, 2)` | Unsigned (logical) right bit shift |
| 855 | `0x369d08` | **INT_RIGHT** | `(unique, 0x100014a1, 1)` | `(register, 0x5207, 1), (const, 0x5, 2)` | Unsigned (logical) right bit shift |
| 856 | `0x369d08` | **INT_RIGHT** | `(unique, 0x100018c3, 1)` | `(register, 0x5204, 1), (const, 0x5, 2)` | Unsigned (logical) right bit shift |
| 857 | `0x369d08` | **INT_RIGHT** | `(unique, 0x100019e3, 1)` | `(register, 0x5206, 1), (const, 0x5, 2)` | Unsigned (logical) right bit shift |
| 858 | `0x369d08` | **INT_RIGHT** | `(unique, 0x10001a87, 1)` | `(register, 0x5205, 1), (const, 0x5, 2)` | Unsigned (logical) right bit shift |
| 859 | `0x369d0c` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x5248, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 860 | `0x369d0c` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x10001b8c, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 861 | `0x369d0c` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10001b93, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 862 | `0x369d0c` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10001b9a, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 863 | `0x369d0c` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x10001ba1, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 864 | `0x369d0c` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10001ba8, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 865 | `0x369d0c` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x10001baf, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 866 | `0x369d0c` | **INT_LEFT** | `(register, 0x5248, 4)` | `(unique, 0x10001b01, 4), (const, 0x10, 4)` | Left bit shift |
| 867 | `0x369d0c` | **INT_ZEXT** | `(register, 0x5248, 6)` | `(unique, 0x10000acb, 5)` | Zero-extend integer to a larger bit-width |
| 868 | `0x369d0c` | **PIECE** | `(unique, 0x10000acb, 5)` | `(register, 0x4806, 1), (register, 0x5248, 4)` | Concatenate two values into a larger one |
| 869 | `0x369d0c` | **INT_AND** | `(unique, 0x10000ad0, 7)` | `(unique, 0x1000182a, 7), (const, 0xf8ffffffffffff, 7)` | Bitwise AND |
| 870 | `0x369d0c` | **PIECE** | `(unique, 0x1000182a, 7)` | `(register, 0x520f, 1), (register, 0x5248, 6)` | Concatenate two values into a larger one |
| 871 | `0x369d0c` | **INT_ZEXT** | `(unique, 0x10001b01, 4)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 872 | `0x369d0c` | **INT_RIGHT** | `(unique, 0x10001b8c, 7)` | `(register, 0x5248, 7), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 873 | `0x369d0c` | **INT_RIGHT** | `(unique, 0x10001b93, 7)` | `(register, 0x5248, 7), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 874 | `0x369d0c` | **INT_RIGHT** | `(unique, 0x10001b9a, 7)` | `(register, 0x5248, 7), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 875 | `0x369d0c` | **INT_RIGHT** | `(unique, 0x10001ba1, 7)` | `(register, 0x5248, 7), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 876 | `0x369d0c` | **INT_RIGHT** | `(unique, 0x10001ba8, 7)` | `(register, 0x5248, 7), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 877 | `0x369d0c` | **INT_RIGHT** | `(unique, 0x10001baf, 7)` | `(register, 0x5248, 7), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 878 | `0x369d10` | **INT_RIGHT** | `(unique, 0x100014a2, 1)` | `(register, 0x5208, 1), (const, 0x5, 2)` | Unsigned (logical) right bit shift |
| 879 | `0x369d10` | **INT_RIGHT** | `(unique, 0x100014a3, 1)` | `(register, 0x5209, 1), (const, 0x5, 2)` | Unsigned (logical) right bit shift |
| 880 | `0x369d10` | **INT_RIGHT** | `(unique, 0x100014a4, 1)` | `(register, 0x520a, 1), (const, 0x5, 2)` | Unsigned (logical) right bit shift |
| 881 | `0x369d10` | **INT_RIGHT** | `(unique, 0x100014a5, 1)` | `(register, 0x520b, 1), (const, 0x5, 2)` | Unsigned (logical) right bit shift |
| 882 | `0x369d10` | **INT_RIGHT** | `(unique, 0x100014a6, 1)` | `(register, 0x520c, 1), (const, 0x5, 2)` | Unsigned (logical) right bit shift |
| 883 | `0x369d10` | **INT_RIGHT** | `(unique, 0x100014a7, 1)` | `(register, 0x520d, 1), (const, 0x5, 2)` | Unsigned (logical) right bit shift |
| 884 | `0x369d10` | **INT_RIGHT** | `(unique, 0x100014a8, 1)` | `(register, 0x520e, 1), (const, 0x5, 2)` | Unsigned (logical) right bit shift |
| 885 | `0x369d10` | **INT_RIGHT** | `(unique, 0x100014a9, 1)` | `(register, 0x520f, 1), (const, 0x5, 2)` | Unsigned (logical) right bit shift |
| 886 | `0x369d14` | **INT_OR** | `(register, 0x5220, 1)` | `(unique, 0x1000149d, 1), (register, 0x4800, 1)` | Bitwise OR |
| 887 | `0x369d14` | **INT_OR** | `(register, 0x5222, 1)` | `(unique, 0x1000149e, 1), (register, 0x4801, 1)` | Bitwise OR |
| 888 | `0x369d14` | **INT_OR** | `(register, 0x5224, 1)` | `(unique, 0x1000149f, 1), (register, 0x4802, 1)` | Bitwise OR |
| 889 | `0x369d14` | **INT_OR** | `(register, 0x5226, 1)` | `(unique, 0x100014a0, 1), (register, 0x4803, 1)` | Bitwise OR |
| 890 | `0x369d14` | **INT_OR** | `(register, 0x5228, 1)` | `(unique, 0x100018c3, 1), (register, 0x4804, 1)` | Bitwise OR |
| 891 | `0x369d14` | **INT_OR** | `(register, 0x522a, 1)` | `(unique, 0x10001a87, 1), (register, 0x522a, 1)` | Bitwise OR |
| 892 | `0x369d14` | **INT_OR** | `(register, 0x522c, 1)` | `(unique, 0x100019e3, 1), (register, 0x522c, 1)` | Bitwise OR |
| 893 | `0x369d14` | **INT_OR** | `(register, 0x522e, 1)` | `(unique, 0x100014a1, 1), (register, 0x522e, 1)` | Bitwise OR |
| 894 | `0x369d14` | **SUBPIECE** | `(register, 0x522a, 1)` | `(unique, 0x10001bb6, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 895 | `0x369d14` | **SUBPIECE** | `(register, 0x522c, 1)` | `(unique, 0x10001bbd, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 896 | `0x369d14` | **SUBPIECE** | `(register, 0x522e, 1)` | `(unique, 0x10001bc4, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 897 | `0x369d14` | **INT_RIGHT** | `(unique, 0x10001bb6, 7)` | `(unique, 0x10000aa3, 7), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 898 | `0x369d14` | **INT_RIGHT** | `(unique, 0x10001bbd, 7)` | `(unique, 0x10000aa3, 7), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 899 | `0x369d14` | **INT_RIGHT** | `(unique, 0x10001bc4, 7)` | `(unique, 0x10000aa3, 7), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 900 | `0x369d18` | **INT_OR** | `(register, 0x5240, 1)` | `(unique, 0x100014a2, 1), (register, 0x4800, 1)` | Bitwise OR |
| 901 | `0x369d18` | **INT_OR** | `(register, 0x5242, 1)` | `(unique, 0x100014a3, 1), (register, 0x4801, 1)` | Bitwise OR |
| 902 | `0x369d18` | **INT_OR** | `(register, 0x5244, 1)` | `(unique, 0x100014a4, 1), (register, 0x4802, 1)` | Bitwise OR |
| 903 | `0x369d18` | **INT_OR** | `(register, 0x5246, 1)` | `(unique, 0x100014a5, 1), (register, 0x4803, 1)` | Bitwise OR |
| 904 | `0x369d18` | **INT_OR** | `(register, 0x5248, 1)` | `(unique, 0x100014a6, 1), (register, 0x4804, 1)` | Bitwise OR |
| 905 | `0x369d18` | **INT_OR** | `(register, 0x524a, 1)` | `(unique, 0x100014a7, 1), (register, 0x524a, 1)` | Bitwise OR |
| 906 | `0x369d18` | **INT_OR** | `(register, 0x524c, 1)` | `(unique, 0x100014a8, 1), (register, 0x524c, 1)` | Bitwise OR |
| 907 | `0x369d18` | **INT_OR** | `(register, 0x524e, 1)` | `(unique, 0x100014a9, 1), (register, 0x524e, 1)` | Bitwise OR |
| 908 | `0x369d18` | **SUBPIECE** | `(register, 0x524a, 1)` | `(unique, 0x10001bcb, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 909 | `0x369d18` | **SUBPIECE** | `(register, 0x524c, 1)` | `(unique, 0x10001bd2, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 910 | `0x369d18` | **SUBPIECE** | `(register, 0x524e, 1)` | `(unique, 0x10001bd9, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 911 | `0x369d18` | **INT_RIGHT** | `(unique, 0x10001bcb, 7)` | `(unique, 0x10000ad0, 7), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 912 | `0x369d18` | **INT_RIGHT** | `(unique, 0x10001bd2, 7)` | `(unique, 0x10000ad0, 7), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 913 | `0x369d18` | **INT_RIGHT** | `(unique, 0x10001bd9, 7)` | `(unique, 0x10000ad0, 7), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 914 | `0x369d24` | **LOAD** | `(register, 0x5220, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 915 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 916 | `0x369d24` | **LOAD** | `(register, 0x5240, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 917 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 918 | `0x369d24` | **LOAD** | `(register, 0x5221, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 919 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 920 | `0x369d24` | **LOAD** | `(register, 0x5241, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 921 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 922 | `0x369d24` | **LOAD** | `(register, 0x5222, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 923 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 924 | `0x369d24` | **LOAD** | `(register, 0x5242, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 925 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 926 | `0x369d24` | **LOAD** | `(register, 0x5223, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 927 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 928 | `0x369d24` | **LOAD** | `(register, 0x5243, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 929 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 930 | `0x369d24` | **LOAD** | `(register, 0x5224, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 931 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 932 | `0x369d24` | **LOAD** | `(register, 0x5244, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 933 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 934 | `0x369d24` | **LOAD** | `(register, 0x5225, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 935 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 936 | `0x369d24` | **LOAD** | `(register, 0x5245, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 937 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 938 | `0x369d24` | **LOAD** | `(register, 0x5226, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 939 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 940 | `0x369d24` | **LOAD** | `(register, 0x5246, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 941 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 942 | `0x369d24` | **LOAD** | `(register, 0x5227, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 943 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 944 | `0x369d24` | **LOAD** | `(register, 0x5247, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 945 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 946 | `0x369d24` | **LOAD** | `(register, 0x5228, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 947 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 948 | `0x369d24` | **LOAD** | `(register, 0x5248, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 949 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 950 | `0x369d24` | **LOAD** | `(register, 0x5229, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 951 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 952 | `0x369d24` | **LOAD** | `(register, 0x5249, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 953 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 954 | `0x369d24` | **LOAD** | `(register, 0x522a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 955 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 956 | `0x369d24` | **LOAD** | `(register, 0x524a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 957 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 958 | `0x369d24` | **LOAD** | `(register, 0x522b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 959 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 960 | `0x369d24` | **LOAD** | `(register, 0x524b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 961 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 962 | `0x369d24` | **LOAD** | `(register, 0x522c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 963 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 964 | `0x369d24` | **LOAD** | `(register, 0x524c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 965 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 966 | `0x369d24` | **LOAD** | `(register, 0x522d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 967 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 968 | `0x369d24` | **LOAD** | `(register, 0x524d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 969 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 970 | `0x369d24` | **LOAD** | `(register, 0x522e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 971 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 972 | `0x369d24` | **LOAD** | `(register, 0x524e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 973 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 974 | `0x369d24` | **LOAD** | `(register, 0x522f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 975 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 976 | `0x369d24` | **LOAD** | `(register, 0x524f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 977 | `0x369d24` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 978 | `0x369d24` | **PIECE** | `(register, 0x5228, 2)` | `(register, 0x5229, 1), (register, 0x5228, 1)` | Concatenate two values into a larger one |
| 979 | `0x369d28` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x10000241, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 980 | `0x369d28` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x10001be0, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 981 | `0x369d28` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10001be7, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 982 | `0x369d28` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10001bee, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 983 | `0x369d28` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x10001bf5, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 984 | `0x369d28` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10001bfc, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 985 | `0x369d28` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x10001c03, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 986 | `0x369d28` | **INT_AND** | `(unique, 0x10000241, 7)` | `(unique, 0x10000bc5, 7), (const, 0xe0e0e0e0e0e0e0, 7)` | Bitwise AND |
| 987 | `0x369d28` | **PIECE** | `(unique, 0x10000b34, 2)` | `(register, 0x5221, 1), (register, 0x5220, 1)` | Concatenate two values into a larger one |
| 988 | `0x369d28` | **PIECE** | `(unique, 0x10000b57, 3)` | `(register, 0x5222, 1), (unique, 0x10000b34, 2)` | Concatenate two values into a larger one |
| 989 | `0x369d28` | **PIECE** | `(unique, 0x10000b78, 4)` | `(register, 0x5223, 1), (unique, 0x10000b57, 3)` | Concatenate two values into a larger one |
| 990 | `0x369d28` | **PIECE** | `(unique, 0x10000b96, 5)` | `(register, 0x5224, 1), (unique, 0x10000b78, 4)` | Concatenate two values into a larger one |
| 991 | `0x369d28` | **PIECE** | `(unique, 0x10000bb0, 6)` | `(register, 0x5225, 1), (unique, 0x10000b96, 5)` | Concatenate two values into a larger one |
| 992 | `0x369d28` | **PIECE** | `(unique, 0x10000bc5, 7)` | `(register, 0x5226, 1), (unique, 0x10000bb0, 6)` | Concatenate two values into a larger one |
| 993 | `0x369d28` | **INT_RIGHT** | `(unique, 0x10001be0, 7)` | `(unique, 0x10000241, 7), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 994 | `0x369d28` | **INT_RIGHT** | `(unique, 0x10001be7, 7)` | `(unique, 0x10000241, 7), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 995 | `0x369d28` | **INT_RIGHT** | `(unique, 0x10001bee, 7)` | `(unique, 0x10000241, 7), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 996 | `0x369d28` | **INT_RIGHT** | `(unique, 0x10001bf5, 7)` | `(unique, 0x10000241, 7), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 997 | `0x369d28` | **INT_RIGHT** | `(unique, 0x10001bfc, 7)` | `(unique, 0x10000241, 7), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 998 | `0x369d28` | **INT_RIGHT** | `(unique, 0x10001c03, 7)` | `(unique, 0x10000241, 7), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 999 | `0x369d2c` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x5208, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1000 | `0x369d2c` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x10001c0a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1001 | `0x369d2c` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10001c12, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1002 | `0x369d2c` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10001c1a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1003 | `0x369d2c` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x10001c22, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1004 | `0x369d2c` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10001c2a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1005 | `0x369d2c` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x10001c32, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1006 | `0x369d2c` | **INT_RIGHT** | `(unique, 0x10001c0a, 8)` | `(register, 0x5208, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1007 | `0x369d2c` | **INT_RIGHT** | `(unique, 0x10001c12, 8)` | `(register, 0x5208, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1008 | `0x369d2c` | **INT_RIGHT** | `(unique, 0x10001c1a, 8)` | `(register, 0x5208, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1009 | `0x369d2c` | **INT_RIGHT** | `(unique, 0x10001c22, 8)` | `(register, 0x5208, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1010 | `0x369d2c` | **INT_RIGHT** | `(unique, 0x10001c2a, 8)` | `(register, 0x5208, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1011 | `0x369d2c` | **INT_RIGHT** | `(unique, 0x10001c32, 8)` | `(register, 0x5208, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1012 | `0x369d30` | **SUBPIECE** | `(register, 0x4800, 2)` | `(unique, 0x100004d9, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1013 | `0x369d30` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10001c42, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1014 | `0x369d30` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x10001c49, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1015 | `0x369d30` | **INT_ZEXT** | `(unique, 0x100004c5, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 1016 | `0x369d30` | **PIECE** | `(unique, 0x100004c7, 3)` | `(register, 0x4805, 1), (unique, 0x100004c5, 2)` | Concatenate two values into a larger one |
| 1017 | `0x369d30` | **INT_ZEXT** | `(unique, 0x100004ca, 4)` | `(unique, 0x100004c7, 3)` | Zero-extend integer to a larger bit-width |
| 1018 | `0x369d30` | **PIECE** | `(unique, 0x100004ce, 5)` | `(register, 0x4806, 1), (unique, 0x100004ca, 4)` | Concatenate two values into a larger one |
| 1019 | `0x369d30` | **INT_ZEXT** | `(unique, 0x100004d3, 6)` | `(unique, 0x100004ce, 5)` | Zero-extend integer to a larger bit-width |
| 1020 | `0x369d30` | **INT_AND** | `(unique, 0x100004d9, 7)` | `(unique, 0x10000beb, 7), (const, 0xe0ffffffffffff, 7)` | Bitwise AND |
| 1021 | `0x369d30` | **PIECE** | `(unique, 0x10000beb, 7)` | `(register, 0x5227, 1), (unique, 0x100004d3, 6)` | Concatenate two values into a larger one |
| 1022 | `0x369d30` | **INT_RIGHT** | `(unique, 0x10001c42, 7)` | `(unique, 0x100004d9, 7), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1023 | `0x369d30` | **INT_RIGHT** | `(unique, 0x10001c49, 7)` | `(unique, 0x100004d9, 7), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1024 | `0x369d38` | **INT_AND** | `(register, 0x5300, 1)` | `(register, 0x5240, 1), (const, 0x1c, 1)` | Bitwise AND |
| 1025 | `0x369d38` | **INT_AND** | `(register, 0x5301, 1)` | `(register, 0x5241, 1), (const, 0x1c, 1)` | Bitwise AND |
| 1026 | `0x369d38` | **INT_AND** | `(register, 0x5302, 1)` | `(register, 0x5242, 1), (const, 0x1c, 1)` | Bitwise AND |
| 1027 | `0x369d38` | **INT_AND** | `(register, 0x5303, 1)` | `(register, 0x5243, 1), (const, 0x1c, 1)` | Bitwise AND |
| 1028 | `0x369d38` | **INT_AND** | `(register, 0x5304, 1)` | `(register, 0x5244, 1), (const, 0x1c, 1)` | Bitwise AND |
| 1029 | `0x369d38` | **INT_AND** | `(register, 0x5305, 1)` | `(register, 0x5245, 1), (const, 0x1c, 1)` | Bitwise AND |
| 1030 | `0x369d38` | **INT_AND** | `(register, 0x5306, 1)` | `(register, 0x5246, 1), (const, 0x1c, 1)` | Bitwise AND |
| 1031 | `0x369d38` | **INT_AND** | `(register, 0x5307, 1)` | `(register, 0x5247, 1), (const, 0x1c, 1)` | Bitwise AND |
| 1032 | `0x369d38` | **INT_AND** | `(register, 0x5308, 1)` | `(register, 0x5248, 1), (const, 0x1c, 1)` | Bitwise AND |
| 1033 | `0x369d38` | **INT_AND** | `(register, 0x5309, 1)` | `(register, 0x5249, 1), (const, 0x1c, 1)` | Bitwise AND |
| 1034 | `0x369d38` | **INT_AND** | `(register, 0x530a, 1)` | `(register, 0x524a, 1), (const, 0x1c, 1)` | Bitwise AND |
| 1035 | `0x369d38` | **INT_AND** | `(register, 0x530b, 1)` | `(register, 0x524b, 1), (const, 0x1c, 1)` | Bitwise AND |
| 1036 | `0x369d38` | **INT_AND** | `(register, 0x530c, 1)` | `(register, 0x524c, 1), (const, 0x1c, 1)` | Bitwise AND |
| 1037 | `0x369d38` | **INT_AND** | `(register, 0x530d, 1)` | `(register, 0x524d, 1), (const, 0x1c, 1)` | Bitwise AND |
| 1038 | `0x369d38` | **INT_AND** | `(register, 0x530e, 1)` | `(register, 0x524e, 1), (const, 0x1c, 1)` | Bitwise AND |
| 1039 | `0x369d38` | **INT_AND** | `(register, 0x530f, 1)` | `(register, 0x524f, 1), (const, 0x1c, 1)` | Bitwise AND |
| 1040 | `0x369d3c` | **INT_LEFT** | `(register, 0x52e0, 1)` | `(register, 0x5220, 1), (const, 0x5, 1)` | Left bit shift |
| 1041 | `0x369d3c` | **INT_LEFT** | `(register, 0x52e1, 1)` | `(register, 0x5221, 1), (const, 0x5, 1)` | Left bit shift |
| 1042 | `0x369d3c` | **INT_LEFT** | `(register, 0x52e2, 1)` | `(register, 0x5222, 1), (const, 0x5, 1)` | Left bit shift |
| 1043 | `0x369d3c` | **INT_LEFT** | `(register, 0x52e3, 1)` | `(register, 0x5223, 1), (const, 0x5, 1)` | Left bit shift |
| 1044 | `0x369d3c` | **INT_LEFT** | `(register, 0x52e4, 1)` | `(register, 0x5224, 1), (const, 0x5, 1)` | Left bit shift |
| 1045 | `0x369d3c` | **INT_LEFT** | `(register, 0x52e5, 1)` | `(register, 0x5225, 1), (const, 0x5, 1)` | Left bit shift |
| 1046 | `0x369d3c` | **INT_LEFT** | `(register, 0x52e6, 1)` | `(register, 0x5226, 1), (const, 0x5, 1)` | Left bit shift |
| 1047 | `0x369d3c` | **INT_LEFT** | `(register, 0x52e7, 1)` | `(register, 0x5227, 1), (const, 0x5, 1)` | Left bit shift |
| 1048 | `0x369d3c` | **INT_LEFT** | `(register, 0x52e8, 1)` | `(register, 0x5228, 1), (const, 0x5, 1)` | Left bit shift |
| 1049 | `0x369d3c` | **INT_LEFT** | `(register, 0x52e9, 1)` | `(register, 0x5229, 1), (const, 0x5, 1)` | Left bit shift |
| 1050 | `0x369d3c` | **INT_LEFT** | `(register, 0x52ea, 1)` | `(register, 0x522a, 1), (const, 0x5, 1)` | Left bit shift |
| 1051 | `0x369d3c` | **INT_LEFT** | `(register, 0x52eb, 1)` | `(register, 0x522b, 1), (const, 0x5, 1)` | Left bit shift |
| 1052 | `0x369d3c` | **INT_LEFT** | `(register, 0x52ec, 1)` | `(register, 0x522c, 1), (const, 0x5, 1)` | Left bit shift |
| 1053 | `0x369d3c` | **INT_LEFT** | `(register, 0x52ed, 1)` | `(register, 0x522d, 1), (const, 0x5, 1)` | Left bit shift |
| 1054 | `0x369d3c` | **INT_LEFT** | `(register, 0x52ee, 1)` | `(register, 0x522e, 1), (const, 0x5, 1)` | Left bit shift |
| 1055 | `0x369d3c` | **INT_LEFT** | `(register, 0x52ef, 1)` | `(register, 0x522f, 1), (const, 0x5, 1)` | Left bit shift |
| 1056 | `0x369d40` | **INT_LEFT** | `(register, 0x5220, 1)` | `(register, 0x5240, 1), (const, 0x3, 1)` | Left bit shift |
| 1057 | `0x369d40` | **INT_LEFT** | `(register, 0x5221, 1)` | `(register, 0x5241, 1), (const, 0x3, 1)` | Left bit shift |
| 1058 | `0x369d40` | **INT_LEFT** | `(register, 0x5222, 1)` | `(register, 0x5242, 1), (const, 0x3, 1)` | Left bit shift |
| 1059 | `0x369d40` | **INT_LEFT** | `(register, 0x5223, 1)` | `(register, 0x5243, 1), (const, 0x3, 1)` | Left bit shift |
| 1060 | `0x369d40` | **INT_LEFT** | `(register, 0x5224, 1)` | `(register, 0x5244, 1), (const, 0x3, 1)` | Left bit shift |
| 1061 | `0x369d40` | **INT_LEFT** | `(register, 0x5225, 1)` | `(register, 0x5245, 1), (const, 0x3, 1)` | Left bit shift |
| 1062 | `0x369d40` | **INT_LEFT** | `(register, 0x5226, 1)` | `(register, 0x5246, 1), (const, 0x3, 1)` | Left bit shift |
| 1063 | `0x369d40` | **INT_LEFT** | `(register, 0x5227, 1)` | `(register, 0x5247, 1), (const, 0x3, 1)` | Left bit shift |
| 1064 | `0x369d40` | **INT_LEFT** | `(register, 0x5228, 1)` | `(register, 0x5248, 1), (const, 0x3, 1)` | Left bit shift |
| 1065 | `0x369d40` | **INT_LEFT** | `(register, 0x5229, 1)` | `(register, 0x5249, 1), (const, 0x3, 1)` | Left bit shift |
| 1066 | `0x369d40` | **INT_LEFT** | `(register, 0x522a, 1)` | `(register, 0x524a, 1), (const, 0x3, 1)` | Left bit shift |
| 1067 | `0x369d40` | **INT_LEFT** | `(register, 0x522b, 1)` | `(register, 0x524b, 1), (const, 0x3, 1)` | Left bit shift |
| 1068 | `0x369d40` | **INT_LEFT** | `(register, 0x522c, 1)` | `(register, 0x524c, 1), (const, 0x3, 1)` | Left bit shift |
| 1069 | `0x369d40` | **INT_LEFT** | `(register, 0x522d, 1)` | `(register, 0x524d, 1), (const, 0x3, 1)` | Left bit shift |
| 1070 | `0x369d40` | **INT_LEFT** | `(register, 0x522e, 1)` | `(register, 0x524e, 1), (const, 0x3, 1)` | Left bit shift |
| 1071 | `0x369d40` | **INT_LEFT** | `(register, 0x522f, 1)` | `(register, 0x524f, 1), (const, 0x3, 1)` | Left bit shift |
| 1072 | `0x369d44` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x1000064b, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1073 | `0x369d44` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x10001c57, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1074 | `0x369d44` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10001c5e, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1075 | `0x369d44` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10001c65, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1076 | `0x369d44` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x10001c6c, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1077 | `0x369d44` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10001c73, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1078 | `0x369d44` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x10001c7a, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1079 | `0x369d44` | **INT_ZEXT** | `(register, 0x5248, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 1080 | `0x369d44` | **INT_ZEXT** | `(register, 0x5248, 4)` | `(unique, 0x10000bf2, 3)` | Zero-extend integer to a larger bit-width |
| 1081 | `0x369d44` | **INT_ZEXT** | `(register, 0x5248, 6)` | `(unique, 0x10000bf5, 5)` | Zero-extend integer to a larger bit-width |
| 1082 | `0x369d44` | **INT_AND** | `(unique, 0x1000064b, 7)` | `(unique, 0x10000cbc, 7), (const, 0x6060606060606, 7)` | Bitwise AND |
| 1083 | `0x369d44` | **PIECE** | `(unique, 0x10000bf2, 3)` | `(register, 0x4805, 1), (register, 0x5248, 2)` | Concatenate two values into a larger one |
| 1084 | `0x369d44` | **PIECE** | `(unique, 0x10000bf5, 5)` | `(register, 0x4806, 1), (register, 0x5248, 4)` | Concatenate two values into a larger one |
| 1085 | `0x369d44` | **INT_AND** | `(unique, 0x10000bfa, 7)` | `(unique, 0x10000c24, 7), (const, 0x6ffffffffffff, 7)` | Bitwise AND |
| 1086 | `0x369d44` | **PIECE** | `(unique, 0x10000c24, 7)` | `(register, 0x522f, 1), (register, 0x5248, 6)` | Concatenate two values into a larger one |
| 1087 | `0x369d44` | **PIECE** | `(unique, 0x10000c4e, 3)` | `(register, 0x522a, 1), (register, 0x5228, 2)` | Concatenate two values into a larger one |
| 1088 | `0x369d44` | **PIECE** | `(unique, 0x10000c6f, 4)` | `(register, 0x522b, 1), (unique, 0x10000c4e, 3)` | Concatenate two values into a larger one |
| 1089 | `0x369d44` | **PIECE** | `(unique, 0x10000c8d, 5)` | `(register, 0x522c, 1), (unique, 0x10000c6f, 4)` | Concatenate two values into a larger one |
| 1090 | `0x369d44` | **PIECE** | `(unique, 0x10000ca7, 6)` | `(register, 0x522d, 1), (unique, 0x10000c8d, 5)` | Concatenate two values into a larger one |
| 1091 | `0x369d44` | **PIECE** | `(unique, 0x10000cbc, 7)` | `(register, 0x522e, 1), (unique, 0x10000ca7, 6)` | Concatenate two values into a larger one |
| 1092 | `0x369d44` | **INT_RIGHT** | `(unique, 0x10001c57, 7)` | `(unique, 0x1000064b, 7), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1093 | `0x369d44` | **INT_RIGHT** | `(unique, 0x10001c5e, 7)` | `(unique, 0x1000064b, 7), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1094 | `0x369d44` | **INT_RIGHT** | `(unique, 0x10001c65, 7)` | `(unique, 0x1000064b, 7), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1095 | `0x369d44` | **INT_RIGHT** | `(unique, 0x10001c6c, 7)` | `(unique, 0x1000064b, 7), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1096 | `0x369d44` | **INT_RIGHT** | `(unique, 0x10001c73, 7)` | `(unique, 0x1000064b, 7), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1097 | `0x369d44` | **INT_RIGHT** | `(unique, 0x10001c7a, 7)` | `(unique, 0x1000064b, 7), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1098 | `0x369d48` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x10000586, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1099 | `0x369d48` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x10001c81, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1100 | `0x369d48` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10001c88, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1101 | `0x369d48` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10001c8f, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1102 | `0x369d48` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x10001c96, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1103 | `0x369d48` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10001c9d, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1104 | `0x369d48` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x10001ca4, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1105 | `0x369d48` | **INT_AND** | `(unique, 0x10000586, 7)` | `(unique, 0x10000d87, 7), (const, 0x6060606060606, 7)` | Bitwise AND |
| 1106 | `0x369d48` | **PIECE** | `(unique, 0x10000cf6, 2)` | `(register, 0x5221, 1), (register, 0x5220, 1)` | Concatenate two values into a larger one |
| 1107 | `0x369d48` | **PIECE** | `(unique, 0x10000d19, 3)` | `(register, 0x5222, 1), (unique, 0x10000cf6, 2)` | Concatenate two values into a larger one |
| 1108 | `0x369d48` | **PIECE** | `(unique, 0x10000d3a, 4)` | `(register, 0x5223, 1), (unique, 0x10000d19, 3)` | Concatenate two values into a larger one |
| 1109 | `0x369d48` | **PIECE** | `(unique, 0x10000d58, 5)` | `(register, 0x5224, 1), (unique, 0x10000d3a, 4)` | Concatenate two values into a larger one |
| 1110 | `0x369d48` | **PIECE** | `(unique, 0x10000d72, 6)` | `(register, 0x5225, 1), (unique, 0x10000d58, 5)` | Concatenate two values into a larger one |
| 1111 | `0x369d48` | **PIECE** | `(unique, 0x10000d87, 7)` | `(register, 0x5226, 1), (unique, 0x10000d72, 6)` | Concatenate two values into a larger one |
| 1112 | `0x369d48` | **INT_RIGHT** | `(unique, 0x10001c81, 7)` | `(unique, 0x10000586, 7), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1113 | `0x369d48` | **INT_RIGHT** | `(unique, 0x10001c88, 7)` | `(unique, 0x10000586, 7), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1114 | `0x369d48` | **INT_RIGHT** | `(unique, 0x10001c8f, 7)` | `(unique, 0x10000586, 7), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1115 | `0x369d48` | **INT_RIGHT** | `(unique, 0x10001c96, 7)` | `(unique, 0x10000586, 7), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1116 | `0x369d48` | **INT_RIGHT** | `(unique, 0x10001c9d, 7)` | `(unique, 0x10000586, 7), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1117 | `0x369d48` | **INT_RIGHT** | `(unique, 0x10001ca4, 7)` | `(unique, 0x10000586, 7), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1118 | `0x369d6c` | **INT_RIGHT** | `(unique, 0x100014ad, 1)` | `(register, 0x5308, 1), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 1119 | `0x369d6c` | **INT_RIGHT** | `(unique, 0x100014ae, 1)` | `(register, 0x5309, 1), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 1120 | `0x369d6c` | **INT_RIGHT** | `(unique, 0x100014af, 1)` | `(register, 0x530a, 1), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 1121 | `0x369d6c` | **INT_RIGHT** | `(unique, 0x100014b0, 1)` | `(register, 0x530b, 1), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 1122 | `0x369d6c` | **INT_RIGHT** | `(unique, 0x100014b1, 1)` | `(register, 0x530c, 1), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 1123 | `0x369d6c` | **INT_RIGHT** | `(unique, 0x100014b2, 1)` | `(register, 0x530d, 1), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 1124 | `0x369d6c` | **INT_RIGHT** | `(unique, 0x100014b3, 1)` | `(register, 0x530e, 1), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 1125 | `0x369d6c` | **INT_RIGHT** | `(unique, 0x100014b4, 1)` | `(register, 0x530f, 1), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 1126 | `0x369d70` | **INT_RIGHT** | `(unique, 0x100014b5, 1)` | `(register, 0x5300, 1), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 1127 | `0x369d70` | **INT_RIGHT** | `(unique, 0x100014b6, 1)` | `(register, 0x5301, 1), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 1128 | `0x369d70` | **INT_RIGHT** | `(unique, 0x100014b7, 1)` | `(register, 0x5302, 1), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 1129 | `0x369d70` | **INT_RIGHT** | `(unique, 0x100014b8, 1)` | `(register, 0x5303, 1), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 1130 | `0x369d70` | **INT_RIGHT** | `(unique, 0x100014b9, 1)` | `(register, 0x5304, 1), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 1131 | `0x369d70` | **INT_RIGHT** | `(unique, 0x100014ba, 1)` | `(register, 0x5305, 1), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 1132 | `0x369d70` | **INT_RIGHT** | `(unique, 0x100014bb, 1)` | `(register, 0x5306, 1), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 1133 | `0x369d70` | **INT_RIGHT** | `(unique, 0x100014bc, 1)` | `(register, 0x5307, 1), (const, 0x2, 2)` | Unsigned (logical) right bit shift |
| 1134 | `0x369d80` | **SUBPIECE** | `(register, 0x4800, 2)` | `(unique, 0x10000bfa, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1135 | `0x369d80` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10001cab, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1136 | `0x369d80` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x10001cb2, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1137 | `0x369d80` | **INT_RIGHT** | `(unique, 0x10001cab, 7)` | `(unique, 0x10000bfa, 7), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1138 | `0x369d80` | **INT_RIGHT** | `(unique, 0x10001cb2, 7)` | `(unique, 0x10000bfa, 7), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1139 | `0x369d84` | **SUBPIECE** | `(register, 0x4800, 2)` | `(unique, 0x1000066e, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1140 | `0x369d84` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10001cc0, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1141 | `0x369d84` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x10001cc7, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1142 | `0x369d84` | **INT_ZEXT** | `(unique, 0x1000065a, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 1143 | `0x369d84` | **PIECE** | `(unique, 0x1000065c, 3)` | `(register, 0x4805, 1), (unique, 0x1000065a, 2)` | Concatenate two values into a larger one |
| 1144 | `0x369d84` | **INT_ZEXT** | `(unique, 0x1000065f, 4)` | `(unique, 0x1000065c, 3)` | Zero-extend integer to a larger bit-width |
| 1145 | `0x369d84` | **PIECE** | `(unique, 0x10000663, 5)` | `(register, 0x4806, 1), (unique, 0x1000065f, 4)` | Concatenate two values into a larger one |
| 1146 | `0x369d84` | **INT_ZEXT** | `(unique, 0x10000668, 6)` | `(unique, 0x10000663, 5)` | Zero-extend integer to a larger bit-width |
| 1147 | `0x369d84` | **INT_AND** | `(unique, 0x1000066e, 7)` | `(unique, 0x10000dee, 7), (const, 0x6ffffffffffff, 7)` | Bitwise AND |
| 1148 | `0x369d84` | **PIECE** | `(unique, 0x10000dee, 7)` | `(register, 0x5227, 1), (unique, 0x10000668, 6)` | Concatenate two values into a larger one |
| 1149 | `0x369d84` | **INT_RIGHT** | `(unique, 0x10001cc0, 7)` | `(unique, 0x1000066e, 7), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1150 | `0x369d84` | **INT_RIGHT** | `(unique, 0x10001cc7, 7)` | `(unique, 0x1000066e, 7), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1151 | `0x369d88` | **INT_OR** | `(register, 0x5220, 1)` | `(unique, 0x100014ad, 1), (register, 0x5228, 1)` | Bitwise OR |
| 1152 | `0x369d88` | **INT_OR** | `(register, 0x5222, 1)` | `(unique, 0x100014ae, 1), (register, 0x5229, 1)` | Bitwise OR |
| 1153 | `0x369d88` | **INT_OR** | `(register, 0x5224, 1)` | `(unique, 0x100014af, 1), (register, 0x522a, 1)` | Bitwise OR |
| 1154 | `0x369d88` | **INT_OR** | `(register, 0x5226, 1)` | `(unique, 0x100014b0, 1), (register, 0x522b, 1)` | Bitwise OR |
| 1155 | `0x369d88` | **INT_OR** | `(register, 0x5228, 1)` | `(unique, 0x100014b1, 1), (register, 0x522c, 1)` | Bitwise OR |
| 1156 | `0x369d88` | **INT_OR** | `(register, 0x522a, 1)` | `(unique, 0x100014b2, 1), (register, 0x522d, 1)` | Bitwise OR |
| 1157 | `0x369d88` | **INT_OR** | `(register, 0x522c, 1)` | `(unique, 0x100014b3, 1), (register, 0x522e, 1)` | Bitwise OR |
| 1158 | `0x369d88` | **INT_OR** | `(register, 0x522e, 1)` | `(unique, 0x100014b4, 1), (register, 0x522f, 1)` | Bitwise OR |
| 1159 | `0x369d94` | **INT_OR** | `(register, 0x5300, 1)` | `(unique, 0x100014b5, 1), (register, 0x5220, 1)` | Bitwise OR |
| 1160 | `0x369d94` | **INT_OR** | `(register, 0x5302, 1)` | `(unique, 0x100014b6, 1), (register, 0x5221, 1)` | Bitwise OR |
| 1161 | `0x369d94` | **INT_OR** | `(register, 0x5304, 1)` | `(unique, 0x100014b7, 1), (register, 0x5222, 1)` | Bitwise OR |
| 1162 | `0x369d94` | **INT_OR** | `(register, 0x5306, 1)` | `(unique, 0x100014b8, 1), (register, 0x5223, 1)` | Bitwise OR |
| 1163 | `0x369d94` | **INT_OR** | `(register, 0x5308, 1)` | `(unique, 0x100014b9, 1), (register, 0x5224, 1)` | Bitwise OR |
| 1164 | `0x369d94` | **INT_OR** | `(register, 0x530a, 1)` | `(unique, 0x100014ba, 1), (register, 0x5225, 1)` | Bitwise OR |
| 1165 | `0x369d94` | **INT_OR** | `(register, 0x530c, 1)` | `(unique, 0x100014bb, 1), (register, 0x5226, 1)` | Bitwise OR |
| 1166 | `0x369d94` | **INT_OR** | `(register, 0x530e, 1)` | `(unique, 0x100014bc, 1), (register, 0x5227, 1)` | Bitwise OR |
| 1167 | `0x369da0` | **INT_RIGHT** | `(unique, 0x100014c5, 1)` | `(register, 0x4803, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1168 | `0x369da0` | **INT_RIGHT** | `(unique, 0x10001836, 1)` | `(register, 0x4802, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1169 | `0x369da0` | **INT_RIGHT** | `(unique, 0x100018c9, 1)` | `(register, 0x4800, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1170 | `0x369da0` | **INT_RIGHT** | `(unique, 0x100018ca, 1)` | `(register, 0x4801, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1171 | `0x369da4` | **INT_RIGHT** | `(unique, 0x100014c6, 1)` | `(register, 0x4803, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1172 | `0x369da4` | **INT_RIGHT** | `(unique, 0x10001837, 1)` | `(register, 0x4802, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1173 | `0x369da4` | **INT_RIGHT** | `(unique, 0x100018cb, 1)` | `(register, 0x4800, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1174 | `0x369da4` | **INT_RIGHT** | `(unique, 0x100018cc, 1)` | `(register, 0x4801, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1175 | `0x369da8` | **INT_RIGHT** | `(unique, 0x100014d5, 1)` | `(register, 0x4803, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1176 | `0x369da8` | **INT_RIGHT** | `(unique, 0x10001838, 1)` | `(register, 0x4802, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1177 | `0x369da8` | **INT_RIGHT** | `(unique, 0x100018cd, 1)` | `(register, 0x4800, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1178 | `0x369da8` | **INT_RIGHT** | `(unique, 0x100018ce, 1)` | `(register, 0x4801, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1179 | `0x369dac` | **INT_RIGHT** | `(unique, 0x100014e9, 1)` | `(register, 0x4803, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1180 | `0x369dac` | **INT_RIGHT** | `(unique, 0x10001839, 1)` | `(register, 0x4802, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1181 | `0x369dac` | **INT_RIGHT** | `(unique, 0x100018cf, 1)` | `(register, 0x4800, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1182 | `0x369dac` | **INT_RIGHT** | `(unique, 0x100018d0, 1)` | `(register, 0x4801, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1183 | `0x369db0` | **SUBPIECE** | `(register, 0x52c0, 1)` | `(unique, 0x100014ef, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1184 | `0x369db0` | **SUBPIECE** | `(register, 0x52c4, 1)` | `(unique, 0x100014f1, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1185 | `0x369db0` | **SUBPIECE** | `(register, 0x52c8, 1)` | `(unique, 0x100014f3, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1186 | `0x369db0` | **INT_RIGHT** | `(unique, 0x100014ef, 2)` | `(register, 0x4800, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1187 | `0x369db0` | **INT_RIGHT** | `(unique, 0x100014f1, 2)` | `(register, 0x4802, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1188 | `0x369db0` | **INT_RIGHT** | `(unique, 0x100014f3, 2)` | `(register, 0x4804, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1189 | `0x369db0` | **SUBPIECE** | `(unique, 0x100014f7, 1)` | `(unique, 0x10001cce, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1190 | `0x369db0` | **INT_RIGHT** | `(unique, 0x10001cce, 7)` | `(unique, 0x1000066e, 7), (const, 0x31, 4)` | Unsigned (logical) right bit shift |
| 1191 | `0x369db4` | **SUBPIECE** | `(register, 0x5240, 1)` | `(unique, 0x100014f8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1192 | `0x369db4` | **SUBPIECE** | `(register, 0x5244, 1)` | `(unique, 0x100014fa, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1193 | `0x369db4` | **INT_RIGHT** | `(unique, 0x100014f8, 2)` | `(register, 0x4800, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1194 | `0x369db4` | **INT_RIGHT** | `(unique, 0x100014fa, 2)` | `(register, 0x4802, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1195 | `0x369db4` | **INT_RIGHT** | `(unique, 0x100014fc, 2)` | `(register, 0x4804, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1196 | `0x369db4` | **SUBPIECE** | `(unique, 0x10001506, 1)` | `(unique, 0x10001cb9, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1197 | `0x369db4` | **INT_RIGHT** | `(unique, 0x10001cb9, 7)` | `(unique, 0x10000bfa, 7), (const, 0x31, 4)` | Unsigned (logical) right bit shift |
| 1198 | `0x369db8` | **INT_OR** | `(register, 0x52e0, 1)` | `(unique, 0x100018cb, 1), (register, 0x52e8, 1)` | Bitwise OR |
| 1199 | `0x369db8` | **INT_OR** | `(register, 0x52e4, 1)` | `(unique, 0x100018cc, 1), (register, 0x52e9, 1)` | Bitwise OR |
| 1200 | `0x369db8` | **INT_OR** | `(register, 0x52e8, 1)` | `(unique, 0x10001837, 1), (register, 0x52ea, 1)` | Bitwise OR |
| 1201 | `0x369db8` | **INT_OR** | `(register, 0x52ec, 1)` | `(unique, 0x100014c6, 1), (register, 0x52eb, 1)` | Bitwise OR |
| 1202 | `0x369dbc` | **INT_OR** | `(register, 0x5320, 1)` | `(unique, 0x100018c9, 1), (register, 0x52e0, 1)` | Bitwise OR |
| 1203 | `0x369dbc` | **INT_OR** | `(register, 0x5324, 1)` | `(unique, 0x100018ca, 1), (register, 0x52e1, 1)` | Bitwise OR |
| 1204 | `0x369dbc` | **INT_OR** | `(register, 0x5328, 1)` | `(unique, 0x10001836, 1), (register, 0x52e2, 1)` | Bitwise OR |
| 1205 | `0x369dbc` | **INT_OR** | `(register, 0x532c, 1)` | `(unique, 0x100014c5, 1), (register, 0x52e3, 1)` | Bitwise OR |
| 1206 | `0x369dc0` | **SUBPIECE** | `(unique, 0x10001512, 1)` | `(unique, 0x10001c3a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1207 | `0x369dc0` | **INT_RIGHT** | `(unique, 0x10001513, 1)` | `(register, 0x4806, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1208 | `0x369dc0` | **INT_RIGHT** | `(unique, 0x1000183a, 1)` | `(register, 0x4804, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1209 | `0x369dc0` | **INT_RIGHT** | `(unique, 0x1000183b, 1)` | `(register, 0x4805, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1210 | `0x369dc0` | **INT_RIGHT** | `(unique, 0x10001c3a, 8)` | `(register, 0x5208, 8), (const, 0x3b, 4)` | Unsigned (logical) right bit shift |
| 1211 | `0x369dc4` | **INT_RIGHT** | `(unique, 0x10000e38, 2)` | `(register, 0x4800, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1212 | `0x369dc4` | **INT_RIGHT** | `(unique, 0x10000e3a, 2)` | `(register, 0x4802, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1213 | `0x369dc4` | **INT_RIGHT** | `(unique, 0x10000e3c, 2)` | `(register, 0x4804, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1214 | `0x369dc4` | **SUBPIECE** | `(unique, 0x10001514, 1)` | `(unique, 0x10001c50, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1215 | `0x369dc4` | **INT_RIGHT** | `(unique, 0x10001c50, 7)` | `(unique, 0x100004d9, 7), (const, 0x33, 4)` | Unsigned (logical) right bit shift |
| 1216 | `0x369dc8` | **INT_OR** | `(register, 0x5240, 1)` | `(register, 0x5240, 1), (register, 0x52ec, 1)` | Bitwise OR |
| 1217 | `0x369dc8` | **INT_OR** | `(register, 0x5244, 1)` | `(register, 0x5244, 1), (register, 0x52ed, 1)` | Bitwise OR |
| 1218 | `0x369dc8` | **INT_OR** | `(register, 0x5248, 1)` | `(register, 0x5248, 1), (register, 0x52ee, 1)` | Bitwise OR |
| 1219 | `0x369dc8` | **INT_OR** | `(register, 0x524c, 1)` | `(unique, 0x10001506, 1), (register, 0x52ef, 1)` | Bitwise OR |
| 1220 | `0x369dc8` | **SUBPIECE** | `(register, 0x5248, 1)` | `(unique, 0x100014fc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1221 | `0x369dcc` | **INT_OR** | `(register, 0x52c0, 1)` | `(register, 0x52c0, 1), (register, 0x52e4, 1)` | Bitwise OR |
| 1222 | `0x369dcc` | **INT_OR** | `(register, 0x52c4, 1)` | `(register, 0x52c4, 1), (register, 0x52e5, 1)` | Bitwise OR |
| 1223 | `0x369dcc` | **INT_OR** | `(register, 0x52c8, 1)` | `(register, 0x52c8, 1), (register, 0x52e6, 1)` | Bitwise OR |
| 1224 | `0x369dcc` | **INT_OR** | `(register, 0x52cc, 1)` | `(unique, 0x100014f7, 1), (register, 0x52e7, 1)` | Bitwise OR |
| 1225 | `0x369dd0` | **INT_OR** | `(register, 0x5280, 1)` | `(register, 0x5320, 1), (unique, 0x100018cf, 1)` | Bitwise OR |
| 1226 | `0x369dd0` | **INT_OR** | `(register, 0x5284, 1)` | `(register, 0x5324, 1), (unique, 0x100018d0, 1)` | Bitwise OR |
| 1227 | `0x369dd0` | **INT_OR** | `(register, 0x5288, 1)` | `(register, 0x5328, 1), (unique, 0x10001839, 1)` | Bitwise OR |
| 1228 | `0x369dd0` | **INT_OR** | `(register, 0x528c, 1)` | `(register, 0x532c, 1), (unique, 0x100014e9, 1)` | Bitwise OR |
| 1229 | `0x369dd4` | **INT_OR** | `(register, 0x5200, 1)` | `(register, 0x52e0, 1), (unique, 0x100018cd, 1)` | Bitwise OR |
| 1230 | `0x369dd4` | **INT_OR** | `(register, 0x5204, 1)` | `(register, 0x52e4, 1), (unique, 0x100018ce, 1)` | Bitwise OR |
| 1231 | `0x369dd4` | **INT_OR** | `(register, 0x5208, 1)` | `(register, 0x52e8, 1), (unique, 0x10001838, 1)` | Bitwise OR |
| 1232 | `0x369dd4` | **INT_OR** | `(register, 0x520c, 1)` | `(register, 0x52ec, 1), (unique, 0x100014d5, 1)` | Bitwise OR |
| 1233 | `0x369dd8` | **INT_OR** | `(register, 0x5260, 1)` | `(register, 0x52c0, 1), (register, 0x5260, 1)` | Bitwise OR |
| 1234 | `0x369dd8` | **INT_OR** | `(register, 0x5264, 1)` | `(register, 0x52c4, 1), (register, 0x5264, 1)` | Bitwise OR |
| 1235 | `0x369dd8` | **INT_OR** | `(register, 0x5268, 1)` | `(register, 0x52c8, 1), (register, 0x5268, 1)` | Bitwise OR |
| 1236 | `0x369dd8` | **INT_OR** | `(register, 0x526c, 1)` | `(register, 0x52cc, 1), (unique, 0x10001514, 1)` | Bitwise OR |
| 1237 | `0x369dd8` | **SUBPIECE** | `(register, 0x5260, 1)` | `(unique, 0x10000e38, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1238 | `0x369dd8` | **SUBPIECE** | `(register, 0x5264, 1)` | `(unique, 0x10000e3a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1239 | `0x369dd8` | **SUBPIECE** | `(register, 0x5268, 1)` | `(unique, 0x10000e3c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1240 | `0x369ddc` | **INT_OR** | `(register, 0x5240, 1)` | `(register, 0x5240, 1), (unique, 0x1000183a, 1)` | Bitwise OR |
| 1241 | `0x369ddc` | **INT_OR** | `(register, 0x5244, 1)` | `(register, 0x5244, 1), (unique, 0x1000183b, 1)` | Bitwise OR |
| 1242 | `0x369ddc` | **INT_OR** | `(register, 0x5248, 1)` | `(register, 0x5248, 1), (unique, 0x10001513, 1)` | Bitwise OR |
| 1243 | `0x369ddc` | **INT_OR** | `(register, 0x524c, 1)` | `(register, 0x524c, 1), (unique, 0x10001512, 1)` | Bitwise OR |
| 1244 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x5220, 1)` | Store value to memory address |
| 1245 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1246 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5280, 1)` | Store value to memory address |
| 1247 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1248 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5300, 1)` | Store value to memory address |
| 1249 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1250 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1251 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1252 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5222, 1)` | Store value to memory address |
| 1253 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1254 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5284, 1)` | Store value to memory address |
| 1255 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1256 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5302, 1)` | Store value to memory address |
| 1257 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1258 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1259 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1260 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5224, 1)` | Store value to memory address |
| 1261 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1262 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5288, 1)` | Store value to memory address |
| 1263 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1264 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5304, 1)` | Store value to memory address |
| 1265 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1266 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1267 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1268 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5226, 1)` | Store value to memory address |
| 1269 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1270 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x528c, 1)` | Store value to memory address |
| 1271 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1272 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5306, 1)` | Store value to memory address |
| 1273 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1274 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1275 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1276 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5228, 1)` | Store value to memory address |
| 1277 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1278 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5260, 1)` | Store value to memory address |
| 1279 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1280 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5308, 1)` | Store value to memory address |
| 1281 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1282 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1283 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1284 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522a, 1)` | Store value to memory address |
| 1285 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1286 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5264, 1)` | Store value to memory address |
| 1287 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1288 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x530a, 1)` | Store value to memory address |
| 1289 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1290 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1291 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1292 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522c, 1)` | Store value to memory address |
| 1293 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1294 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5268, 1)` | Store value to memory address |
| 1295 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1296 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x530c, 1)` | Store value to memory address |
| 1297 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1298 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1299 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1300 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522e, 1)` | Store value to memory address |
| 1301 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1302 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x526c, 1)` | Store value to memory address |
| 1303 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1304 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x530e, 1)` | Store value to memory address |
| 1305 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1306 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1307 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1308 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5240, 1)` | Store value to memory address |
| 1309 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1310 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5200, 1)` | Store value to memory address |
| 1311 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1312 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5220, 1)` | Store value to memory address |
| 1313 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1314 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1315 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1316 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5242, 1)` | Store value to memory address |
| 1317 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1318 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5204, 1)` | Store value to memory address |
| 1319 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1320 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5222, 1)` | Store value to memory address |
| 1321 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1322 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1323 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1324 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5244, 1)` | Store value to memory address |
| 1325 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1326 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5208, 1)` | Store value to memory address |
| 1327 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1328 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5224, 1)` | Store value to memory address |
| 1329 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1330 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1331 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1332 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5246, 1)` | Store value to memory address |
| 1333 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1334 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x520c, 1)` | Store value to memory address |
| 1335 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1336 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5226, 1)` | Store value to memory address |
| 1337 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1338 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1339 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1340 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5248, 1)` | Store value to memory address |
| 1341 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1342 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5240, 1)` | Store value to memory address |
| 1343 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1344 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5228, 1)` | Store value to memory address |
| 1345 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1346 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1347 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1348 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524a, 1)` | Store value to memory address |
| 1349 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1350 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5244, 1)` | Store value to memory address |
| 1351 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1352 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522a, 1)` | Store value to memory address |
| 1353 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1354 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1355 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1356 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524c, 1)` | Store value to memory address |
| 1357 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1358 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5248, 1)` | Store value to memory address |
| 1359 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1360 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522c, 1)` | Store value to memory address |
| 1361 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1362 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1363 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1364 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524e, 1)` | Store value to memory address |
| 1365 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1366 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524c, 1)` | Store value to memory address |
| 1367 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1368 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522e, 1)` | Store value to memory address |
| 1369 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1370 | `0x369e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1371 | `0x369e00` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1372 | `0x369e04` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1373 | `0x369e04` | **CBRANCH** | `` | `(ram, 0x369cec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1374 | `0x369e08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1375 | `0x369e08` | **CBRANCH** | `` | `(ram, 0x369ac4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1376 | `0x369e08` | **COPY** | `(unique, 0x10001e60, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1377 | `0x369e08` | **COPY** | `(unique, 0x10001e80, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1378 | `0x369e10` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 1379 | `0x369e10` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1380 | `0x369e14` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 1381 | `0x369e14` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1382 | `0x369e30` | **COPY** | `(unique, 0x10001e90, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1383 | `0x369e30` | **COPY** | `(unique, 0x10001ea8, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1384 | `0x369e34` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 1385 | `0x369e34` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1386 | `0x369e34` | **LOAD** | `(register, 0x50a1, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1387 | `0x369e34` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1388 | `0x369e34` | **LOAD** | `(register, 0x50a2, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1389 | `0x369e34` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1390 | `0x369e34` | **LOAD** | `(register, 0x50a3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1391 | `0x369e34` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1392 | `0x369e34` | **LOAD** | `(register, 0x50a4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1393 | `0x369e34` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1394 | `0x369e34` | **LOAD** | `(register, 0x50a5, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1395 | `0x369e34` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1396 | `0x369e34` | **LOAD** | `(register, 0x50a6, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1397 | `0x369e34` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1398 | `0x369e34` | **LOAD** | `(register, 0x50a7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1399 | `0x369e34` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1400 | `0x369e34` | **LOAD** | `(register, 0x50a8, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1401 | `0x369e34` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1402 | `0x369e34` | **LOAD** | `(register, 0x50a9, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1403 | `0x369e34` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1404 | `0x369e34` | **LOAD** | `(register, 0x50aa, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1405 | `0x369e34` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1406 | `0x369e34` | **LOAD** | `(register, 0x50ab, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1407 | `0x369e34` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1408 | `0x369e34` | **LOAD** | `(register, 0x50ac, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1409 | `0x369e34` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1410 | `0x369e34` | **LOAD** | `(register, 0x50ad, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1411 | `0x369e34` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1412 | `0x369e34` | **LOAD** | `(register, 0x50ae, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1413 | `0x369e34` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1414 | `0x369e34` | **LOAD** | `(register, 0x50af, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1415 | `0x369e34` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10001e90, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x369e34` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10001ea8, 8), (unique, 0x10001eb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x369e34` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x369e38` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1419 | `0x369e3c` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 1420 | `0x369e40` | **INT_ZEXT** | `(register, 0x50e0, 4)` | `(unique, 0x10001a94, 3)` | Zero-extend integer to a larger bit-width |
| 1421 | `0x369e40` | **INT_ZEXT** | `(unique, 0x10001a92, 2)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 1422 | `0x369e40` | **PIECE** | `(unique, 0x10001a94, 3)` | `(register, 0x50a1, 1), (unique, 0x10001a92, 2)` | Concatenate two values into a larger one |
| 1423 | `0x369e4c` | **INT_AND** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1424 | `0x369e58` | **INT_AND** | `(register, 0x5220, 1)` | `(register, 0x50a8, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1425 | `0x369e58` | **INT_AND** | `(register, 0x5224, 1)` | `(register, 0x50a9, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1426 | `0x369e58` | **INT_AND** | `(register, 0x5228, 1)` | `(register, 0x50aa, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1427 | `0x369e58` | **INT_AND** | `(register, 0x522c, 1)` | `(register, 0x50ab, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1428 | `0x369e5c` | **INT_AND** | `(register, 0x5260, 1)` | `(register, 0x50e0, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1429 | `0x369e5c` | **INT_AND** | `(register, 0x5264, 1)` | `(register, 0x50a1, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1430 | `0x369e5c` | **INT_AND** | `(register, 0x5268, 1)` | `(register, 0x50a2, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1431 | `0x369e5c` | **INT_AND** | `(register, 0x526c, 1)` | `(register, 0x50a3, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1432 | `0x369e5c` | **SUBPIECE** | `(register, 0x50e0, 1)` | `(register, 0x50e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1433 | `0x369e60` | **INT_RIGHT** | `(unique, 0x10001582, 1)` | `(register, 0x50ab, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1434 | `0x369e60` | **INT_RIGHT** | `(unique, 0x10001840, 1)` | `(register, 0x50aa, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1435 | `0x369e60` | **INT_RIGHT** | `(unique, 0x100018d2, 1)` | `(register, 0x50a8, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1436 | `0x369e60` | **INT_RIGHT** | `(unique, 0x100018d3, 1)` | `(register, 0x50a9, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1437 | `0x369e64` | **INT_RIGHT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1438 | `0x369e64` | **INT_RIGHT** | `(unique, 0x1000158a, 1)` | `(register, 0x50a2, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1439 | `0x369e64` | **INT_RIGHT** | `(unique, 0x10001599, 1)` | `(register, 0x50a3, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1440 | `0x369e64` | **INT_RIGHT** | `(unique, 0x10001841, 1)` | `(register, 0x50a1, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1441 | `0x369e68` | **INT_AND** | `(register, 0x5240, 1)` | `(register, 0x50ac, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1442 | `0x369e68` | **INT_AND** | `(register, 0x5244, 1)` | `(register, 0x50ad, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1443 | `0x369e68` | **INT_AND** | `(register, 0x5248, 1)` | `(register, 0x50ae, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1444 | `0x369e68` | **INT_AND** | `(register, 0x524c, 1)` | `(register, 0x50af, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1445 | `0x369e6c` | **INT_AND** | `(register, 0x5280, 1)` | `(register, 0x50a4, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1446 | `0x369e6c` | **INT_AND** | `(register, 0x5284, 1)` | `(register, 0x50a5, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1447 | `0x369e6c` | **INT_AND** | `(register, 0x5288, 1)` | `(register, 0x50a6, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1448 | `0x369e6c` | **INT_AND** | `(register, 0x528c, 1)` | `(register, 0x50a7, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1449 | `0x369e70` | **INT_RIGHT** | `(unique, 0x100015a8, 1)` | `(register, 0x50ae, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1450 | `0x369e70` | **INT_RIGHT** | `(unique, 0x100015b1, 1)` | `(register, 0x50af, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1451 | `0x369e70` | **INT_RIGHT** | `(unique, 0x10001847, 1)` | `(register, 0x50ac, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1452 | `0x369e70` | **INT_RIGHT** | `(unique, 0x10001848, 1)` | `(register, 0x50ad, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1453 | `0x369e74` | **INT_RIGHT** | `(unique, 0x100015bb, 1)` | `(register, 0x50a6, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1454 | `0x369e74` | **INT_RIGHT** | `(unique, 0x100015c4, 1)` | `(register, 0x50a7, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1455 | `0x369e74` | **INT_RIGHT** | `(unique, 0x10001849, 1)` | `(register, 0x50a4, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1456 | `0x369e74` | **INT_RIGHT** | `(unique, 0x1000184a, 1)` | `(register, 0x50a5, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1457 | `0x369e78` | **INT_OR** | `(register, 0x50e0, 1)` | `(register, 0x5260, 1), (register, 0x50e0, 1)` | Bitwise OR |
| 1458 | `0x369e78` | **INT_OR** | `(register, 0x50e4, 1)` | `(register, 0x5264, 1), (unique, 0x10001841, 1)` | Bitwise OR |
| 1459 | `0x369e78` | **INT_OR** | `(register, 0x50e8, 1)` | `(register, 0x5268, 1), (unique, 0x1000158a, 1)` | Bitwise OR |
| 1460 | `0x369e78` | **INT_OR** | `(register, 0x50ec, 1)` | `(register, 0x526c, 1), (unique, 0x10001599, 1)` | Bitwise OR |
| 1461 | `0x369e78` | **SUBPIECE** | `(register, 0x50e0, 1)` | `(register, 0x50e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1462 | `0x369e7c` | **INT_OR** | `(register, 0x50a0, 1)` | `(register, 0x5220, 1), (unique, 0x100018d2, 1)` | Bitwise OR |
| 1463 | `0x369e7c` | **INT_OR** | `(register, 0x50a4, 1)` | `(register, 0x5224, 1), (unique, 0x100018d3, 1)` | Bitwise OR |
| 1464 | `0x369e7c` | **INT_OR** | `(register, 0x50a8, 1)` | `(register, 0x5228, 1), (unique, 0x10001840, 1)` | Bitwise OR |
| 1465 | `0x369e7c` | **INT_OR** | `(register, 0x50ac, 1)` | `(register, 0x522c, 1), (unique, 0x10001582, 1)` | Bitwise OR |
| 1466 | `0x369e80` | **INT_OR** | `(register, 0x50c0, 1)` | `(register, 0x5280, 1), (unique, 0x10001849, 1)` | Bitwise OR |
| 1467 | `0x369e80` | **INT_OR** | `(register, 0x50c4, 1)` | `(register, 0x5284, 1), (unique, 0x1000184a, 1)` | Bitwise OR |
| 1468 | `0x369e80` | **INT_OR** | `(register, 0x50c8, 1)` | `(register, 0x5288, 1), (unique, 0x100015bb, 1)` | Bitwise OR |
| 1469 | `0x369e80` | **INT_OR** | `(register, 0x50cc, 1)` | `(register, 0x528c, 1), (unique, 0x100015c4, 1)` | Bitwise OR |
| 1470 | `0x369e84` | **INT_OR** | `(register, 0x5200, 1)` | `(register, 0x5240, 1), (unique, 0x10001847, 1)` | Bitwise OR |
| 1471 | `0x369e84` | **INT_OR** | `(register, 0x5204, 1)` | `(register, 0x5244, 1), (unique, 0x10001848, 1)` | Bitwise OR |
| 1472 | `0x369e84` | **INT_OR** | `(register, 0x5208, 1)` | `(register, 0x5248, 1), (unique, 0x100015a8, 1)` | Bitwise OR |
| 1473 | `0x369e84` | **INT_OR** | `(register, 0x520c, 1)` | `(register, 0x524c, 1), (unique, 0x100015b1, 1)` | Bitwise OR |
| 1474 | `0x369ea0` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 1475 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1476 | `0x369ea0` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1477 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1478 | `0x369ea0` | **LOAD** | `(register, 0x50a1, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1479 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1480 | `0x369ea0` | **LOAD** | `(register, 0x50c1, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1481 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1482 | `0x369ea0` | **LOAD** | `(register, 0x50a2, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1483 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1484 | `0x369ea0` | **LOAD** | `(register, 0x50c2, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1485 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1486 | `0x369ea0` | **LOAD** | `(register, 0x50a3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1487 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1488 | `0x369ea0` | **LOAD** | `(register, 0x50c3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1489 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1490 | `0x369ea0` | **LOAD** | `(register, 0x50a4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1491 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1492 | `0x369ea0` | **LOAD** | `(register, 0x50c4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1493 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1494 | `0x369ea0` | **LOAD** | `(register, 0x50a5, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1495 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1496 | `0x369ea0` | **LOAD** | `(register, 0x50c5, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1497 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1498 | `0x369ea0` | **LOAD** | `(register, 0x50a6, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1499 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1500 | `0x369ea0` | **LOAD** | `(register, 0x50c6, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1501 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1502 | `0x369ea0` | **LOAD** | `(register, 0x50a7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1503 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1504 | `0x369ea0` | **LOAD** | `(register, 0x50c7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1505 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1506 | `0x369ea0` | **LOAD** | `(register, 0x50a8, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1507 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1508 | `0x369ea0` | **LOAD** | `(register, 0x50c8, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1509 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1510 | `0x369ea0` | **LOAD** | `(register, 0x50a9, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1511 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1512 | `0x369ea0` | **LOAD** | `(register, 0x50c9, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1513 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1514 | `0x369ea0` | **LOAD** | `(register, 0x50aa, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1515 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1516 | `0x369ea0` | **LOAD** | `(register, 0x50ca, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1517 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1518 | `0x369ea0` | **LOAD** | `(register, 0x50ab, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1519 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1520 | `0x369ea0` | **LOAD** | `(register, 0x50cb, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1521 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1522 | `0x369ea0` | **LOAD** | `(register, 0x50ac, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1523 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1524 | `0x369ea0` | **LOAD** | `(register, 0x50cc, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1525 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1526 | `0x369ea0` | **LOAD** | `(register, 0x50ad, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1527 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1528 | `0x369ea0` | **LOAD** | `(register, 0x50cd, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1529 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1530 | `0x369ea0` | **LOAD** | `(register, 0x50ae, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1531 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1532 | `0x369ea0` | **LOAD** | `(register, 0x50ce, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1533 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1534 | `0x369ea0` | **LOAD** | `(register, 0x50af, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1535 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1536 | `0x369ea0` | **LOAD** | `(register, 0x50cf, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1537 | `0x369ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1538 | `0x369ea0` | **PIECE** | `(register, 0x50a8, 2)` | `(register, 0x50a9, 1), (register, 0x50a8, 1)` | Concatenate two values into a larger one |
| 1539 | `0x369ea0` | **PIECE** | `(register, 0x50c8, 2)` | `(register, 0x50c9, 1), (register, 0x50c8, 1)` | Concatenate two values into a larger one |
| 1540 | `0x369ea4` | **INT_AND** | `(register, 0x50e0, 8)` | `(unique, 0x100010a9, 8), (const, 0x707070707070707, 8)` | Bitwise AND |
| 1541 | `0x369ea4` | **INT_AND** | `(register, 0x50e8, 8)` | `(unique, 0x100010b1, 8), (const, 0x707070707070707, 8)` | Bitwise AND |
| 1542 | `0x369ea4` | **PIECE** | `(unique, 0x10000f69, 2)` | `(register, 0x50a1, 1), (register, 0x50a0, 1)` | Concatenate two values into a larger one |
| 1543 | `0x369ea4` | **PIECE** | `(unique, 0x10000faf, 3)` | `(register, 0x50a2, 1), (unique, 0x10000f69, 2)` | Concatenate two values into a larger one |
| 1544 | `0x369ea4` | **PIECE** | `(unique, 0x10000fd0, 3)` | `(register, 0x50aa, 1), (register, 0x50a8, 2)` | Concatenate two values into a larger one |
| 1545 | `0x369ea4` | **PIECE** | `(unique, 0x10000ff1, 4)` | `(register, 0x50a3, 1), (unique, 0x10000faf, 3)` | Concatenate two values into a larger one |
| 1546 | `0x369ea4` | **PIECE** | `(unique, 0x1000100f, 4)` | `(register, 0x50ab, 1), (unique, 0x10000fd0, 3)` | Concatenate two values into a larger one |
| 1547 | `0x369ea4` | **PIECE** | `(unique, 0x1000102d, 5)` | `(register, 0x50a4, 1), (unique, 0x10000ff1, 4)` | Concatenate two values into a larger one |
| 1548 | `0x369ea4` | **PIECE** | `(unique, 0x10001047, 5)` | `(register, 0x50ac, 1), (unique, 0x1000100f, 4)` | Concatenate two values into a larger one |
| 1549 | `0x369ea4` | **PIECE** | `(unique, 0x10001061, 6)` | `(register, 0x50a5, 1), (unique, 0x1000102d, 5)` | Concatenate two values into a larger one |
| 1550 | `0x369ea4` | **PIECE** | `(unique, 0x10001076, 6)` | `(register, 0x50ad, 1), (unique, 0x10001047, 5)` | Concatenate two values into a larger one |
| 1551 | `0x369ea4` | **PIECE** | `(unique, 0x1000108b, 7)` | `(register, 0x50a6, 1), (unique, 0x10001061, 6)` | Concatenate two values into a larger one |
| 1552 | `0x369ea4` | **PIECE** | `(unique, 0x1000109a, 7)` | `(register, 0x50ae, 1), (unique, 0x10001076, 6)` | Concatenate two values into a larger one |
| 1553 | `0x369ea4` | **PIECE** | `(unique, 0x100010a9, 8)` | `(register, 0x50a7, 1), (unique, 0x1000108b, 7)` | Concatenate two values into a larger one |
| 1554 | `0x369ea4` | **PIECE** | `(unique, 0x100010b1, 8)` | `(register, 0x50af, 1), (unique, 0x1000109a, 7)` | Concatenate two values into a larger one |
| 1555 | `0x369ea8` | **INT_LEFT** | `(register, 0x5280, 1)` | `(register, 0x50a0, 1), (const, 0x5, 1)` | Left bit shift |
| 1556 | `0x369ea8` | **INT_LEFT** | `(register, 0x5281, 1)` | `(register, 0x50a1, 1), (const, 0x5, 1)` | Left bit shift |
| 1557 | `0x369ea8` | **INT_LEFT** | `(register, 0x5282, 1)` | `(register, 0x50a2, 1), (const, 0x5, 1)` | Left bit shift |
| 1558 | `0x369ea8` | **INT_LEFT** | `(register, 0x5283, 1)` | `(register, 0x50a3, 1), (const, 0x5, 1)` | Left bit shift |
| 1559 | `0x369ea8` | **INT_LEFT** | `(register, 0x5284, 1)` | `(register, 0x50a4, 1), (const, 0x5, 1)` | Left bit shift |
| 1560 | `0x369ea8` | **INT_LEFT** | `(register, 0x5285, 1)` | `(register, 0x50a5, 1), (const, 0x5, 1)` | Left bit shift |
| 1561 | `0x369ea8` | **INT_LEFT** | `(register, 0x5286, 1)` | `(register, 0x50a6, 1), (const, 0x5, 1)` | Left bit shift |
| 1562 | `0x369ea8` | **INT_LEFT** | `(register, 0x5287, 1)` | `(register, 0x50a7, 1), (const, 0x5, 1)` | Left bit shift |
| 1563 | `0x369ea8` | **INT_LEFT** | `(register, 0x5288, 1)` | `(register, 0x50a8, 1), (const, 0x5, 1)` | Left bit shift |
| 1564 | `0x369ea8` | **INT_LEFT** | `(register, 0x5289, 1)` | `(register, 0x50a9, 1), (const, 0x5, 1)` | Left bit shift |
| 1565 | `0x369ea8` | **INT_LEFT** | `(register, 0x528a, 1)` | `(register, 0x50aa, 1), (const, 0x5, 1)` | Left bit shift |
| 1566 | `0x369ea8` | **INT_LEFT** | `(register, 0x528b, 1)` | `(register, 0x50ab, 1), (const, 0x5, 1)` | Left bit shift |
| 1567 | `0x369ea8` | **INT_LEFT** | `(register, 0x528c, 1)` | `(register, 0x50ac, 1), (const, 0x5, 1)` | Left bit shift |
| 1568 | `0x369ea8` | **INT_LEFT** | `(register, 0x528d, 1)` | `(register, 0x50ad, 1), (const, 0x5, 1)` | Left bit shift |
| 1569 | `0x369ea8` | **INT_LEFT** | `(register, 0x528e, 1)` | `(register, 0x50ae, 1), (const, 0x5, 1)` | Left bit shift |
| 1570 | `0x369ea8` | **INT_LEFT** | `(register, 0x528f, 1)` | `(register, 0x50af, 1), (const, 0x5, 1)` | Left bit shift |
| 1571 | `0x369eac` | **INT_AND** | `(register, 0x50a8, 8)` | `(unique, 0x1000117c, 8), (const, 0xc0c0c0c0c0c0c0c0, 8)` | Bitwise AND |
| 1572 | `0x369eac` | **PIECE** | `(unique, 0x100010ff, 3)` | `(register, 0x50ca, 1), (register, 0x50c8, 2)` | Concatenate two values into a larger one |
| 1573 | `0x369eac` | **PIECE** | `(unique, 0x10001120, 4)` | `(register, 0x50cb, 1), (unique, 0x100010ff, 3)` | Concatenate two values into a larger one |
| 1574 | `0x369eac` | **PIECE** | `(unique, 0x1000113e, 5)` | `(register, 0x50cc, 1), (unique, 0x10001120, 4)` | Concatenate two values into a larger one |
| 1575 | `0x369eac` | **PIECE** | `(unique, 0x10001158, 6)` | `(register, 0x50cd, 1), (unique, 0x1000113e, 5)` | Concatenate two values into a larger one |
| 1576 | `0x369eac` | **PIECE** | `(unique, 0x1000116d, 7)` | `(register, 0x50ce, 1), (unique, 0x10001158, 6)` | Concatenate two values into a larger one |
| 1577 | `0x369eac` | **PIECE** | `(unique, 0x1000117c, 8)` | `(register, 0x50cf, 1), (unique, 0x1000116d, 7)` | Concatenate two values into a larger one |
| 1578 | `0x369eb0` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x1000009c, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1579 | `0x369eb0` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x10001cd5, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1580 | `0x369eb0` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10001cdc, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1581 | `0x369eb0` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10001ce3, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1582 | `0x369eb0` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x10001cea, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1583 | `0x369eb0` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10001cf1, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1584 | `0x369eb0` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x10001cf8, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1585 | `0x369eb0` | **INT_AND** | `(unique, 0x1000009c, 7)` | `(unique, 0x1000124e, 7), (const, 0xc0c0c0c0c0c0c0, 7)` | Bitwise AND |
| 1586 | `0x369eb0` | **INT_ZEXT** | `(register, 0x50c8, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 1587 | `0x369eb0` | **INT_ZEXT** | `(register, 0x50c8, 4)` | `(unique, 0x100011a7, 3)` | Zero-extend integer to a larger bit-width |
| 1588 | `0x369eb0` | **INT_ZEXT** | `(register, 0x50c8, 6)` | `(unique, 0x100011aa, 5)` | Zero-extend integer to a larger bit-width |
| 1589 | `0x369eb0` | **PIECE** | `(unique, 0x100011a7, 3)` | `(register, 0x4805, 1), (register, 0x50c8, 2)` | Concatenate two values into a larger one |
| 1590 | `0x369eb0` | **PIECE** | `(unique, 0x100011aa, 5)` | `(register, 0x4806, 1), (register, 0x50c8, 4)` | Concatenate two values into a larger one |
| 1591 | `0x369eb0` | **INT_AND** | `(unique, 0x100011af, 7)` | `(unique, 0x100011d9, 7), (const, 0xc0ffffffffffff, 7)` | Bitwise AND |
| 1592 | `0x369eb0` | **PIECE** | `(unique, 0x100011b6, 2)` | `(register, 0x50c1, 1), (register, 0x50c0, 1)` | Concatenate two values into a larger one |
| 1593 | `0x369eb0` | **PIECE** | `(unique, 0x100011d9, 7)` | `(register, 0x50c7, 1), (register, 0x50c8, 6)` | Concatenate two values into a larger one |
| 1594 | `0x369eb0` | **PIECE** | `(unique, 0x100011e0, 3)` | `(register, 0x50c2, 1), (unique, 0x100011b6, 2)` | Concatenate two values into a larger one |
| 1595 | `0x369eb0` | **PIECE** | `(unique, 0x10001201, 4)` | `(register, 0x50c3, 1), (unique, 0x100011e0, 3)` | Concatenate two values into a larger one |
| 1596 | `0x369eb0` | **PIECE** | `(unique, 0x1000121f, 5)` | `(register, 0x50c4, 1), (unique, 0x10001201, 4)` | Concatenate two values into a larger one |
| 1597 | `0x369eb0` | **PIECE** | `(unique, 0x10001239, 6)` | `(register, 0x50c5, 1), (unique, 0x1000121f, 5)` | Concatenate two values into a larger one |
| 1598 | `0x369eb0` | **PIECE** | `(unique, 0x1000124e, 7)` | `(register, 0x50c6, 1), (unique, 0x10001239, 6)` | Concatenate two values into a larger one |
| 1599 | `0x369eb0` | **INT_RIGHT** | `(unique, 0x10001cd5, 7)` | `(unique, 0x1000009c, 7), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1600 | `0x369eb0` | **INT_RIGHT** | `(unique, 0x10001cdc, 7)` | `(unique, 0x1000009c, 7), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1601 | `0x369eb0` | **INT_RIGHT** | `(unique, 0x10001ce3, 7)` | `(unique, 0x1000009c, 7), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1602 | `0x369eb0` | **INT_RIGHT** | `(unique, 0x10001cea, 7)` | `(unique, 0x1000009c, 7), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1603 | `0x369eb0` | **INT_RIGHT** | `(unique, 0x10001cf1, 7)` | `(unique, 0x1000009c, 7), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1604 | `0x369eb0` | **INT_RIGHT** | `(unique, 0x10001cf8, 7)` | `(unique, 0x1000009c, 7), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1605 | `0x369eb4` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x50a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1606 | `0x369eb4` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x10001cff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1607 | `0x369eb4` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10001d07, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1608 | `0x369eb4` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10001d0f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1609 | `0x369eb4` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x10001d17, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1610 | `0x369eb4` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10001d1f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1611 | `0x369eb4` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x10001d27, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1612 | `0x369eb4` | **INT_RIGHT** | `(unique, 0x10001cff, 8)` | `(register, 0x50a8, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1613 | `0x369eb4` | **INT_RIGHT** | `(unique, 0x10001d07, 8)` | `(register, 0x50a8, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1614 | `0x369eb4` | **INT_RIGHT** | `(unique, 0x10001d0f, 8)` | `(register, 0x50a8, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1615 | `0x369eb4` | **INT_RIGHT** | `(unique, 0x10001d17, 8)` | `(register, 0x50a8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1616 | `0x369eb4` | **INT_RIGHT** | `(unique, 0x10001d1f, 8)` | `(register, 0x50a8, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1617 | `0x369eb4` | **INT_RIGHT** | `(unique, 0x10001d27, 8)` | `(register, 0x50a8, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1618 | `0x369eb8` | **INT_OR** | `(register, 0x50e0, 1)` | `(register, 0x50e0, 1), (register, 0x5280, 1)` | Bitwise OR |
| 1619 | `0x369eb8` | **INT_OR** | `(register, 0x50e1, 1)` | `(register, 0x50e1, 1), (register, 0x5281, 1)` | Bitwise OR |
| 1620 | `0x369eb8` | **INT_OR** | `(register, 0x50e2, 1)` | `(register, 0x50e2, 1), (register, 0x5282, 1)` | Bitwise OR |
| 1621 | `0x369eb8` | **INT_OR** | `(register, 0x50e3, 1)` | `(register, 0x50e3, 1), (register, 0x5283, 1)` | Bitwise OR |
| 1622 | `0x369eb8` | **INT_OR** | `(register, 0x50e4, 1)` | `(register, 0x50e4, 1), (register, 0x5284, 1)` | Bitwise OR |
| 1623 | `0x369eb8` | **INT_OR** | `(register, 0x50e5, 1)` | `(register, 0x50e5, 1), (register, 0x5285, 1)` | Bitwise OR |
| 1624 | `0x369eb8` | **INT_OR** | `(register, 0x50e6, 1)` | `(register, 0x50e6, 1), (register, 0x5286, 1)` | Bitwise OR |
| 1625 | `0x369eb8` | **INT_OR** | `(register, 0x50e7, 1)` | `(register, 0x50e7, 1), (register, 0x5287, 1)` | Bitwise OR |
| 1626 | `0x369eb8` | **INT_OR** | `(register, 0x50e8, 1)` | `(register, 0x50e8, 1), (register, 0x5288, 1)` | Bitwise OR |
| 1627 | `0x369eb8` | **INT_OR** | `(register, 0x50e9, 1)` | `(register, 0x50e9, 1), (register, 0x5289, 1)` | Bitwise OR |
| 1628 | `0x369eb8` | **INT_OR** | `(register, 0x50ea, 1)` | `(register, 0x50ea, 1), (register, 0x528a, 1)` | Bitwise OR |
| 1629 | `0x369eb8` | **INT_OR** | `(register, 0x50eb, 1)` | `(register, 0x50eb, 1), (register, 0x528b, 1)` | Bitwise OR |
| 1630 | `0x369eb8` | **INT_OR** | `(register, 0x50ec, 1)` | `(register, 0x50ec, 1), (register, 0x528c, 1)` | Bitwise OR |
| 1631 | `0x369eb8` | **INT_OR** | `(register, 0x50ed, 1)` | `(register, 0x50ed, 1), (register, 0x528d, 1)` | Bitwise OR |
| 1632 | `0x369eb8` | **INT_OR** | `(register, 0x50ee, 1)` | `(register, 0x50ee, 1), (register, 0x528e, 1)` | Bitwise OR |
| 1633 | `0x369eb8` | **INT_OR** | `(register, 0x50ef, 1)` | `(register, 0x50ef, 1), (register, 0x528f, 1)` | Bitwise OR |
| 1634 | `0x369eb8` | **SUBPIECE** | `(register, 0x50e0, 1)` | `(register, 0x50e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1635 | `0x369eb8` | **SUBPIECE** | `(register, 0x50e1, 1)` | `(unique, 0x10001d37, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1636 | `0x369eb8` | **SUBPIECE** | `(register, 0x50e2, 1)` | `(unique, 0x10001d3f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1637 | `0x369eb8` | **SUBPIECE** | `(register, 0x50e3, 1)` | `(unique, 0x10001d47, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1638 | `0x369eb8` | **SUBPIECE** | `(register, 0x50e4, 1)` | `(unique, 0x10001d4f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1639 | `0x369eb8` | **SUBPIECE** | `(register, 0x50e5, 1)` | `(unique, 0x10001d57, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1640 | `0x369eb8` | **SUBPIECE** | `(register, 0x50e6, 1)` | `(unique, 0x10001d5f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1641 | `0x369eb8` | **SUBPIECE** | `(register, 0x50e7, 1)` | `(unique, 0x10001d67, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1642 | `0x369eb8` | **SUBPIECE** | `(register, 0x50e8, 1)` | `(register, 0x50e8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1643 | `0x369eb8` | **SUBPIECE** | `(register, 0x50e9, 1)` | `(unique, 0x10001d6f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1644 | `0x369eb8` | **SUBPIECE** | `(register, 0x50ea, 1)` | `(unique, 0x10001d77, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1645 | `0x369eb8` | **SUBPIECE** | `(register, 0x50eb, 1)` | `(unique, 0x10001d7f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1646 | `0x369eb8` | **SUBPIECE** | `(register, 0x50ec, 1)` | `(unique, 0x10001d87, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1647 | `0x369eb8` | **SUBPIECE** | `(register, 0x50ed, 1)` | `(unique, 0x10001d8f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1648 | `0x369eb8` | **SUBPIECE** | `(register, 0x50ee, 1)` | `(unique, 0x10001d97, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1649 | `0x369eb8` | **SUBPIECE** | `(register, 0x50ef, 1)` | `(unique, 0x10001d9f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1650 | `0x369eb8` | **INT_RIGHT** | `(unique, 0x10001d37, 8)` | `(register, 0x50e0, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1651 | `0x369eb8` | **INT_RIGHT** | `(unique, 0x10001d3f, 8)` | `(register, 0x50e0, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1652 | `0x369eb8` | **INT_RIGHT** | `(unique, 0x10001d47, 8)` | `(register, 0x50e0, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1653 | `0x369eb8` | **INT_RIGHT** | `(unique, 0x10001d4f, 8)` | `(register, 0x50e0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1654 | `0x369eb8` | **INT_RIGHT** | `(unique, 0x10001d57, 8)` | `(register, 0x50e0, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1655 | `0x369eb8` | **INT_RIGHT** | `(unique, 0x10001d5f, 8)` | `(register, 0x50e0, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1656 | `0x369eb8` | **INT_RIGHT** | `(unique, 0x10001d67, 8)` | `(register, 0x50e0, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1657 | `0x369eb8` | **INT_RIGHT** | `(unique, 0x10001d6f, 8)` | `(register, 0x50e8, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1658 | `0x369eb8` | **INT_RIGHT** | `(unique, 0x10001d77, 8)` | `(register, 0x50e8, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1659 | `0x369eb8` | **INT_RIGHT** | `(unique, 0x10001d7f, 8)` | `(register, 0x50e8, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1660 | `0x369eb8` | **INT_RIGHT** | `(unique, 0x10001d87, 8)` | `(register, 0x50e8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1661 | `0x369eb8` | **INT_RIGHT** | `(unique, 0x10001d8f, 8)` | `(register, 0x50e8, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1662 | `0x369eb8` | **INT_RIGHT** | `(unique, 0x10001d97, 8)` | `(register, 0x50e8, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1663 | `0x369eb8` | **INT_RIGHT** | `(unique, 0x10001d9f, 8)` | `(register, 0x50e8, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1664 | `0x369ebc` | **SUBPIECE** | `(register, 0x4800, 2)` | `(unique, 0x100011af, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1665 | `0x369ebc` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10001da7, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1666 | `0x369ebc` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x10001dae, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1667 | `0x369ebc` | **INT_RIGHT** | `(unique, 0x10001da7, 7)` | `(unique, 0x100011af, 7), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1668 | `0x369ebc` | **INT_RIGHT** | `(unique, 0x10001dae, 7)` | `(unique, 0x100011af, 7), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1669 | `0x369ed4` | **INT_RIGHT** | `(unique, 0x1000166a, 1)` | `(register, 0x4803, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1670 | `0x369ed4` | **INT_RIGHT** | `(unique, 0x10001860, 1)` | `(register, 0x4802, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1671 | `0x369ed4` | **INT_RIGHT** | `(unique, 0x100018df, 1)` | `(register, 0x4800, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1672 | `0x369ed4` | **INT_RIGHT** | `(unique, 0x100018e0, 1)` | `(register, 0x4801, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1673 | `0x369ed8` | **INT_RIGHT** | `(unique, 0x1000167e, 1)` | `(register, 0x4803, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1674 | `0x369ed8` | **INT_RIGHT** | `(unique, 0x10001861, 1)` | `(register, 0x4802, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1675 | `0x369ed8` | **INT_RIGHT** | `(unique, 0x100018e1, 1)` | `(register, 0x4800, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1676 | `0x369ed8` | **INT_RIGHT** | `(unique, 0x100018e2, 1)` | `(register, 0x4801, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1677 | `0x369ee4` | **SUBPIECE** | `(unique, 0x1000168c, 1)` | `(unique, 0x10001d2f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1678 | `0x369ee4` | **INT_RIGHT** | `(unique, 0x1000168d, 1)` | `(register, 0x4806, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1679 | `0x369ee4` | **INT_RIGHT** | `(unique, 0x10001862, 1)` | `(register, 0x4804, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1680 | `0x369ee4` | **INT_RIGHT** | `(unique, 0x10001863, 1)` | `(register, 0x4805, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1681 | `0x369ee4` | **INT_RIGHT** | `(unique, 0x10001d2f, 8)` | `(register, 0x50a8, 8), (const, 0x3b, 4)` | Unsigned (logical) right bit shift |
| 1682 | `0x369ee8` | **SUBPIECE** | `(register, 0x5280, 1)` | `(unique, 0x1000168e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1683 | `0x369ee8` | **SUBPIECE** | `(register, 0x5284, 1)` | `(unique, 0x10001690, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1684 | `0x369ee8` | **INT_RIGHT** | `(unique, 0x1000168e, 2)` | `(register, 0x4800, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1685 | `0x369ee8` | **INT_RIGHT** | `(unique, 0x10001690, 2)` | `(register, 0x4802, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1686 | `0x369ee8` | **INT_RIGHT** | `(unique, 0x10001692, 2)` | `(register, 0x4804, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1687 | `0x369ee8` | **SUBPIECE** | `(unique, 0x10001696, 1)` | `(unique, 0x10001db5, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1688 | `0x369ee8` | **INT_RIGHT** | `(unique, 0x10001db5, 7)` | `(unique, 0x100011af, 7), (const, 0x33, 4)` | Unsigned (logical) right bit shift |
| 1689 | `0x369ef4` | **INT_OR** | `(register, 0x50c0, 1)` | `(unique, 0x100018e1, 1), (register, 0x50e0, 1)` | Bitwise OR |
| 1690 | `0x369ef4` | **INT_OR** | `(register, 0x50c4, 1)` | `(unique, 0x100018e2, 1), (register, 0x50e1, 1)` | Bitwise OR |
| 1691 | `0x369ef4` | **INT_OR** | `(register, 0x50c8, 1)` | `(unique, 0x10001861, 1), (register, 0x50e2, 1)` | Bitwise OR |
| 1692 | `0x369ef4` | **INT_OR** | `(register, 0x50cc, 1)` | `(unique, 0x1000167e, 1), (register, 0x50e3, 1)` | Bitwise OR |
| 1693 | `0x369ef8` | **INT_OR** | `(register, 0x50a0, 1)` | `(unique, 0x100018df, 1), (register, 0x50e8, 1)` | Bitwise OR |
| 1694 | `0x369ef8` | **INT_OR** | `(register, 0x50a4, 1)` | `(unique, 0x100018e0, 1), (register, 0x50e9, 1)` | Bitwise OR |
| 1695 | `0x369ef8` | **INT_OR** | `(register, 0x50a8, 1)` | `(unique, 0x10001860, 1), (register, 0x50ea, 1)` | Bitwise OR |
| 1696 | `0x369ef8` | **INT_OR** | `(register, 0x50ac, 1)` | `(unique, 0x1000166a, 1), (register, 0x50eb, 1)` | Bitwise OR |
| 1697 | `0x369efc` | **INT_OR** | `(register, 0x50e0, 1)` | `(register, 0x5280, 1), (register, 0x50e4, 1)` | Bitwise OR |
| 1698 | `0x369efc` | **INT_OR** | `(register, 0x50e4, 1)` | `(register, 0x5284, 1), (register, 0x50e5, 1)` | Bitwise OR |
| 1699 | `0x369efc` | **INT_OR** | `(register, 0x50e8, 1)` | `(register, 0x5288, 1), (register, 0x50e6, 1)` | Bitwise OR |
| 1700 | `0x369efc` | **INT_OR** | `(register, 0x50ec, 1)` | `(unique, 0x10001696, 1), (register, 0x50e7, 1)` | Bitwise OR |
| 1701 | `0x369efc` | **SUBPIECE** | `(register, 0x5288, 1)` | `(unique, 0x10001692, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1702 | `0x369f00` | **INT_OR** | `(register, 0x5280, 1)` | `(unique, 0x10001862, 1), (register, 0x50ec, 1)` | Bitwise OR |
| 1703 | `0x369f00` | **INT_OR** | `(register, 0x5284, 1)` | `(unique, 0x10001863, 1), (register, 0x50ed, 1)` | Bitwise OR |
| 1704 | `0x369f00` | **INT_OR** | `(register, 0x5288, 1)` | `(unique, 0x1000168d, 1), (register, 0x50ee, 1)` | Bitwise OR |
| 1705 | `0x369f00` | **INT_OR** | `(register, 0x528c, 1)` | `(unique, 0x1000168c, 1), (register, 0x50ef, 1)` | Bitwise OR |
| 1706 | `0x369f1c` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1707 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1708 | `0x369f1c` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1709 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1710 | `0x369f1c` | **LOAD** | `(register, 0x50a1, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1711 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1712 | `0x369f1c` | **LOAD** | `(register, 0x50c1, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1713 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1714 | `0x369f1c` | **LOAD** | `(register, 0x50a2, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1715 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1716 | `0x369f1c` | **LOAD** | `(register, 0x50c2, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1717 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1718 | `0x369f1c` | **LOAD** | `(register, 0x50a3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1719 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1720 | `0x369f1c` | **LOAD** | `(register, 0x50c3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1721 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1722 | `0x369f1c` | **LOAD** | `(register, 0x50a4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1723 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1724 | `0x369f1c` | **LOAD** | `(register, 0x50c4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1725 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1726 | `0x369f1c` | **LOAD** | `(register, 0x50a5, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1727 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1728 | `0x369f1c` | **LOAD** | `(register, 0x50c5, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1729 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1730 | `0x369f1c` | **LOAD** | `(register, 0x50a6, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1731 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1732 | `0x369f1c` | **LOAD** | `(register, 0x50c6, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1733 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1734 | `0x369f1c` | **LOAD** | `(register, 0x50a7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1735 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1736 | `0x369f1c` | **LOAD** | `(register, 0x50c7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1737 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1738 | `0x369f1c` | **LOAD** | `(register, 0x50a8, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1739 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1740 | `0x369f1c` | **LOAD** | `(register, 0x50c8, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1741 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1742 | `0x369f1c` | **LOAD** | `(register, 0x50a9, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1743 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1744 | `0x369f1c` | **LOAD** | `(register, 0x50c9, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1745 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1746 | `0x369f1c` | **LOAD** | `(register, 0x50aa, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1747 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1748 | `0x369f1c` | **LOAD** | `(register, 0x50ca, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1749 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1750 | `0x369f1c` | **LOAD** | `(register, 0x50ab, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1751 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1752 | `0x369f1c` | **LOAD** | `(register, 0x50cb, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1753 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1754 | `0x369f1c` | **LOAD** | `(register, 0x50ac, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1755 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1756 | `0x369f1c` | **LOAD** | `(register, 0x50cc, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1757 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1758 | `0x369f1c` | **LOAD** | `(register, 0x50ad, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1759 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1760 | `0x369f1c` | **LOAD** | `(register, 0x50cd, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1761 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1762 | `0x369f1c` | **LOAD** | `(register, 0x50ae, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1763 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1764 | `0x369f1c` | **LOAD** | `(register, 0x50ce, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1765 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1766 | `0x369f1c` | **LOAD** | `(register, 0x50af, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1767 | `0x369f1c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1768 | `0x369f1c` | **LOAD** | `(register, 0x50cf, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1769 | `0x369f2c` | **INT_AND** | `(register, 0x50a0, 1)` | `(register, 0x50c0, 1), (const, 0x1, 1)` | Bitwise AND |
| 1770 | `0x369f2c` | **INT_AND** | `(register, 0x50a1, 1)` | `(register, 0x50c1, 1), (const, 0x1, 1)` | Bitwise AND |
| 1771 | `0x369f2c` | **INT_AND** | `(register, 0x50a2, 1)` | `(register, 0x50c2, 1), (const, 0x1, 1)` | Bitwise AND |
| 1772 | `0x369f2c` | **INT_AND** | `(register, 0x50a3, 1)` | `(register, 0x50c3, 1), (const, 0x1, 1)` | Bitwise AND |
| 1773 | `0x369f2c` | **INT_AND** | `(register, 0x50a4, 1)` | `(register, 0x50c4, 1), (const, 0x1, 1)` | Bitwise AND |
| 1774 | `0x369f2c` | **INT_AND** | `(register, 0x50a5, 1)` | `(register, 0x50c5, 1), (const, 0x1, 1)` | Bitwise AND |
| 1775 | `0x369f2c` | **INT_AND** | `(register, 0x50a6, 1)` | `(register, 0x50c6, 1), (const, 0x1, 1)` | Bitwise AND |
| 1776 | `0x369f2c` | **INT_AND** | `(register, 0x50a7, 1)` | `(register, 0x50c7, 1), (const, 0x1, 1)` | Bitwise AND |
| 1777 | `0x369f2c` | **INT_AND** | `(register, 0x50aa, 1)` | `(register, 0x50ca, 1), (const, 0x1, 1)` | Bitwise AND |
| 1778 | `0x369f2c` | **INT_AND** | `(register, 0x50ab, 1)` | `(register, 0x50cb, 1), (const, 0x1, 1)` | Bitwise AND |
| 1779 | `0x369f2c` | **INT_AND** | `(register, 0x50ac, 1)` | `(register, 0x50cc, 1), (const, 0x1, 1)` | Bitwise AND |
| 1780 | `0x369f2c` | **INT_AND** | `(register, 0x50ad, 1)` | `(register, 0x50cd, 1), (const, 0x1, 1)` | Bitwise AND |
| 1781 | `0x369f2c` | **INT_AND** | `(register, 0x50ae, 1)` | `(register, 0x50ce, 1), (const, 0x1, 1)` | Bitwise AND |
| 1782 | `0x369f2c` | **INT_AND** | `(register, 0x50af, 1)` | `(register, 0x50cf, 1), (const, 0x1, 1)` | Bitwise AND |
| 1783 | `0x369f2c` | **INT_AND** | `(register, 0x50a8, 2)` | `(unique, 0x10001aca, 2), (const, 0x101, 2)` | Bitwise AND |
| 1784 | `0x369f2c` | **PIECE** | `(unique, 0x10001aca, 2)` | `(register, 0x50c9, 1), (register, 0x50c8, 1)` | Concatenate two values into a larger one |
| 1785 | `0x369f50` | **INT_RIGHT** | `(unique, 0x100016fd, 1)` | `(register, 0x50a3, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1786 | `0x369f50` | **INT_RIGHT** | `(unique, 0x1000187c, 1)` | `(register, 0x50a2, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1787 | `0x369f50` | **INT_RIGHT** | `(unique, 0x100018ee, 1)` | `(register, 0x50a0, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1788 | `0x369f50` | **INT_RIGHT** | `(unique, 0x100018ef, 1)` | `(register, 0x50a1, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1789 | `0x369f54` | **INT_RIGHT** | `(unique, 0x1000170c, 1)` | `(register, 0x50aa, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1790 | `0x369f54` | **INT_RIGHT** | `(unique, 0x1000170d, 1)` | `(register, 0x50ab, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1791 | `0x369f54` | **INT_RIGHT** | `(unique, 0x1000187d, 1)` | `(register, 0x50a8, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1792 | `0x369f54` | **INT_RIGHT** | `(unique, 0x1000187e, 1)` | `(register, 0x50a9, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1793 | `0x369f58` | **INT_LEFT** | `(register, 0x50e0, 1)` | `(unique, 0x10001b17, 1), (const, 0x2, 1)` | Left bit shift |
| 1794 | `0x369f58` | **INT_LEFT** | `(register, 0x50e4, 1)` | `(unique, 0x10001a02, 1), (const, 0x2, 4)` | Left bit shift |
| 1795 | `0x369f58` | **INT_LEFT** | `(register, 0x50e8, 1)` | `(unique, 0x10001a04, 1), (const, 0x2, 4)` | Left bit shift |
| 1796 | `0x369f58` | **INT_LEFT** | `(register, 0x50ec, 1)` | `(unique, 0x10001a06, 1), (const, 0x2, 4)` | Left bit shift |
| 1797 | `0x369f58` | **INT_AND** | `(unique, 0x10001a02, 1)` | `(register, 0x50a9, 1), (const, 0x3e, 1)` | Bitwise AND |
| 1798 | `0x369f58` | **INT_AND** | `(unique, 0x10001a04, 1)` | `(register, 0x50aa, 1), (const, 0x3e, 1)` | Bitwise AND |
| 1799 | `0x369f58` | **INT_AND** | `(unique, 0x10001a06, 1)` | `(register, 0x50ab, 1), (const, 0x3e, 1)` | Bitwise AND |
| 1800 | `0x369f58` | **INT_AND** | `(unique, 0x10001b17, 1)` | `(register, 0x50a8, 1), (const, 0x3e, 1)` | Bitwise AND |
| 1801 | `0x369f5c` | **INT_LEFT** | `(register, 0x5280, 1)` | `(unique, 0x10001880, 1), (const, 0x2, 4)` | Left bit shift |
| 1802 | `0x369f5c` | **INT_LEFT** | `(register, 0x5284, 1)` | `(unique, 0x10001882, 1), (const, 0x2, 4)` | Left bit shift |
| 1803 | `0x369f5c` | **INT_LEFT** | `(register, 0x5288, 1)` | `(unique, 0x10001a08, 1), (const, 0x2, 4)` | Left bit shift |
| 1804 | `0x369f5c` | **INT_LEFT** | `(register, 0x528c, 1)` | `(unique, 0x10001b1d, 1), (const, 0x2, 4)` | Left bit shift |
| 1805 | `0x369f5c` | **INT_AND** | `(unique, 0x10001880, 1)` | `(register, 0x50a0, 1), (const, 0x3e, 1)` | Bitwise AND |
| 1806 | `0x369f5c` | **INT_AND** | `(unique, 0x10001882, 1)` | `(register, 0x50a1, 1), (const, 0x3e, 1)` | Bitwise AND |
| 1807 | `0x369f5c` | **INT_AND** | `(unique, 0x10001a08, 1)` | `(register, 0x50a2, 1), (const, 0x3e, 1)` | Bitwise AND |
| 1808 | `0x369f5c` | **INT_AND** | `(unique, 0x10001b1d, 1)` | `(register, 0x50a3, 1), (const, 0x3e, 1)` | Bitwise AND |
| 1809 | `0x369f60` | **INT_RIGHT** | `(unique, 0x10001728, 1)` | `(register, 0x50a7, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1810 | `0x369f60` | **INT_RIGHT** | `(unique, 0x10001729, 1)` | `(register, 0x50a6, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1811 | `0x369f60` | **INT_RIGHT** | `(unique, 0x10001883, 1)` | `(register, 0x50a4, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1812 | `0x369f60` | **INT_RIGHT** | `(unique, 0x10001884, 1)` | `(register, 0x50a5, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1813 | `0x369f64` | **INT_RIGHT** | `(unique, 0x10001730, 1)` | `(register, 0x50af, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1814 | `0x369f64` | **INT_RIGHT** | `(unique, 0x10001731, 1)` | `(register, 0x50ae, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1815 | `0x369f64` | **INT_RIGHT** | `(unique, 0x10001885, 1)` | `(register, 0x50ac, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1816 | `0x369f64` | **INT_RIGHT** | `(unique, 0x10001886, 1)` | `(register, 0x50ad, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1817 | `0x369f68` | **INT_AND** | `(register, 0x50c0, 1)` | `(unique, 0x1000187d, 1), (const, 0x7, 1)` | Bitwise AND |
| 1818 | `0x369f68` | **INT_AND** | `(register, 0x50c4, 1)` | `(unique, 0x1000187e, 1), (const, 0x7, 1)` | Bitwise AND |
| 1819 | `0x369f68` | **INT_AND** | `(register, 0x50c8, 1)` | `(unique, 0x1000170c, 1), (const, 0x7, 1)` | Bitwise AND |
| 1820 | `0x369f68` | **INT_AND** | `(register, 0x50cc, 1)` | `(unique, 0x1000170d, 1), (const, 0x7, 1)` | Bitwise AND |
| 1821 | `0x369f6c` | **INT_AND** | `(register, 0x52c0, 1)` | `(unique, 0x100018ee, 1), (const, 0x7, 1)` | Bitwise AND |
| 1822 | `0x369f6c` | **INT_AND** | `(register, 0x52c4, 1)` | `(unique, 0x100018ef, 1), (const, 0x7, 1)` | Bitwise AND |
| 1823 | `0x369f6c` | **INT_AND** | `(register, 0x52c8, 1)` | `(unique, 0x1000187c, 1), (const, 0x7, 1)` | Bitwise AND |
| 1824 | `0x369f6c` | **INT_AND** | `(register, 0x52cc, 1)` | `(unique, 0x100016fd, 1), (const, 0x7, 1)` | Bitwise AND |
| 1825 | `0x369f70` | **INT_LEFT** | `(register, 0x5320, 1)` | `(unique, 0x100018f6, 1), (const, 0x2, 4)` | Left bit shift |
| 1826 | `0x369f70` | **INT_LEFT** | `(register, 0x5324, 1)` | `(unique, 0x100018f8, 1), (const, 0x2, 4)` | Left bit shift |
| 1827 | `0x369f70` | **INT_LEFT** | `(register, 0x5328, 1)` | `(unique, 0x100018fa, 1), (const, 0x2, 4)` | Left bit shift |
| 1828 | `0x369f70` | **INT_LEFT** | `(register, 0x532c, 1)` | `(unique, 0x100018fc, 1), (const, 0x2, 4)` | Left bit shift |
| 1829 | `0x369f70` | **INT_AND** | `(unique, 0x100018f6, 1)` | `(register, 0x50ac, 1), (const, 0x3e, 1)` | Bitwise AND |
| 1830 | `0x369f70` | **INT_AND** | `(unique, 0x100018f8, 1)` | `(register, 0x50ad, 1), (const, 0x3e, 1)` | Bitwise AND |
| 1831 | `0x369f70` | **INT_AND** | `(unique, 0x100018fa, 1)` | `(register, 0x50ae, 1), (const, 0x3e, 1)` | Bitwise AND |
| 1832 | `0x369f70` | **INT_AND** | `(unique, 0x100018fc, 1)` | `(register, 0x50af, 1), (const, 0x3e, 1)` | Bitwise AND |
| 1833 | `0x369f74` | **INT_LEFT** | `(register, 0x5300, 1)` | `(unique, 0x1000188d, 1), (const, 0x2, 4)` | Left bit shift |
| 1834 | `0x369f74` | **INT_LEFT** | `(register, 0x5304, 1)` | `(unique, 0x1000188f, 1), (const, 0x2, 4)` | Left bit shift |
| 1835 | `0x369f74` | **INT_LEFT** | `(register, 0x5308, 1)` | `(unique, 0x10001891, 1), (const, 0x2, 4)` | Left bit shift |
| 1836 | `0x369f74` | **INT_LEFT** | `(register, 0x530c, 1)` | `(unique, 0x10001893, 1), (const, 0x2, 4)` | Left bit shift |
| 1837 | `0x369f74` | **INT_AND** | `(unique, 0x1000188d, 1)` | `(register, 0x50a4, 1), (const, 0x3e, 1)` | Bitwise AND |
| 1838 | `0x369f74` | **INT_AND** | `(unique, 0x1000188f, 1)` | `(register, 0x50a5, 1), (const, 0x3e, 1)` | Bitwise AND |
| 1839 | `0x369f74` | **INT_AND** | `(unique, 0x10001891, 1)` | `(register, 0x50a6, 1), (const, 0x3e, 1)` | Bitwise AND |
| 1840 | `0x369f74` | **INT_AND** | `(unique, 0x10001893, 1)` | `(register, 0x50a7, 1), (const, 0x3e, 1)` | Bitwise AND |
| 1841 | `0x369f78` | **INT_AND** | `(register, 0x52a0, 1)` | `(unique, 0x10001885, 1), (const, 0x7, 1)` | Bitwise AND |
| 1842 | `0x369f78` | **INT_AND** | `(register, 0x52a4, 1)` | `(unique, 0x10001886, 1), (const, 0x7, 1)` | Bitwise AND |
| 1843 | `0x369f78` | **INT_AND** | `(register, 0x52a8, 1)` | `(unique, 0x10001731, 1), (const, 0x7, 1)` | Bitwise AND |
| 1844 | `0x369f78` | **INT_AND** | `(register, 0x52ac, 1)` | `(unique, 0x10001730, 1), (const, 0x7, 1)` | Bitwise AND |
| 1845 | `0x369f7c` | **INT_AND** | `(register, 0x52e0, 1)` | `(unique, 0x10001883, 1), (const, 0x7, 1)` | Bitwise AND |
| 1846 | `0x369f7c` | **INT_AND** | `(register, 0x52e4, 1)` | `(unique, 0x10001884, 1), (const, 0x7, 1)` | Bitwise AND |
| 1847 | `0x369f7c` | **INT_AND** | `(register, 0x52e8, 1)` | `(unique, 0x10001729, 1), (const, 0x7, 1)` | Bitwise AND |
| 1848 | `0x369f7c` | **INT_AND** | `(register, 0x52ec, 1)` | `(unique, 0x10001728, 1), (const, 0x7, 1)` | Bitwise AND |
| 1849 | `0x369f80` | **INT_OR** | `(register, 0x5280, 1)` | `(register, 0x5280, 1), (register, 0x52c0, 1)` | Bitwise OR |
| 1850 | `0x369f80` | **INT_OR** | `(register, 0x5284, 1)` | `(register, 0x5284, 1), (register, 0x52c4, 1)` | Bitwise OR |
| 1851 | `0x369f80` | **INT_OR** | `(register, 0x5288, 1)` | `(register, 0x5288, 1), (register, 0x52c8, 1)` | Bitwise OR |
| 1852 | `0x369f80` | **INT_OR** | `(register, 0x528c, 1)` | `(register, 0x528c, 1), (register, 0x52cc, 1)` | Bitwise OR |
| 1853 | `0x369f84` | **INT_OR** | `(register, 0x50c0, 1)` | `(register, 0x50e0, 1), (register, 0x50c0, 1)` | Bitwise OR |
| 1854 | `0x369f84` | **INT_OR** | `(register, 0x50c4, 1)` | `(register, 0x50e4, 1), (register, 0x50c4, 1)` | Bitwise OR |
| 1855 | `0x369f84` | **INT_OR** | `(register, 0x50c8, 1)` | `(register, 0x50e8, 1), (register, 0x50c8, 1)` | Bitwise OR |
| 1856 | `0x369f84` | **INT_OR** | `(register, 0x50cc, 1)` | `(register, 0x50ec, 1), (register, 0x50cc, 1)` | Bitwise OR |
| 1857 | `0x369f88` | **INT_OR** | `(register, 0x52e0, 1)` | `(register, 0x5300, 1), (register, 0x52e0, 1)` | Bitwise OR |
| 1858 | `0x369f88` | **INT_OR** | `(register, 0x52e4, 1)` | `(register, 0x5304, 1), (register, 0x52e4, 1)` | Bitwise OR |
| 1859 | `0x369f88` | **INT_OR** | `(register, 0x52e8, 1)` | `(register, 0x5308, 1), (register, 0x52e8, 1)` | Bitwise OR |
| 1860 | `0x369f88` | **INT_OR** | `(register, 0x52ec, 1)` | `(register, 0x530c, 1), (register, 0x52ec, 1)` | Bitwise OR |
| 1861 | `0x369f8c` | **INT_OR** | `(register, 0x52a0, 1)` | `(register, 0x5320, 1), (register, 0x52a0, 1)` | Bitwise OR |
| 1862 | `0x369f8c` | **INT_OR** | `(register, 0x52a4, 1)` | `(register, 0x5324, 1), (register, 0x52a4, 1)` | Bitwise OR |
| 1863 | `0x369f8c` | **INT_OR** | `(register, 0x52a8, 1)` | `(register, 0x5328, 1), (register, 0x52a8, 1)` | Bitwise OR |
| 1864 | `0x369f8c` | **INT_OR** | `(register, 0x52ac, 1)` | `(register, 0x532c, 1), (register, 0x52ac, 1)` | Bitwise OR |
| 1865 | `0x369fa8` | **INT_2COMP** | `(register, 0x5260, 1)` | `(register, 0x50a0, 1)` | Two's complement negation (unary minus) |
| 1866 | `0x369fa8` | **INT_2COMP** | `(register, 0x5261, 1)` | `(register, 0x50a1, 1)` | Two's complement negation (unary minus) |
| 1867 | `0x369fa8` | **INT_2COMP** | `(register, 0x5262, 1)` | `(register, 0x50a2, 1)` | Two's complement negation (unary minus) |
| 1868 | `0x369fa8` | **INT_2COMP** | `(register, 0x5263, 1)` | `(register, 0x50a3, 1)` | Two's complement negation (unary minus) |
| 1869 | `0x369fa8` | **INT_2COMP** | `(register, 0x5264, 1)` | `(register, 0x50a4, 1)` | Two's complement negation (unary minus) |
| 1870 | `0x369fa8` | **INT_2COMP** | `(register, 0x5265, 1)` | `(register, 0x50a5, 1)` | Two's complement negation (unary minus) |
| 1871 | `0x369fa8` | **INT_2COMP** | `(register, 0x5266, 1)` | `(register, 0x50a6, 1)` | Two's complement negation (unary minus) |
| 1872 | `0x369fa8` | **INT_2COMP** | `(register, 0x5267, 1)` | `(register, 0x50a7, 1)` | Two's complement negation (unary minus) |
| 1873 | `0x369fa8` | **INT_2COMP** | `(register, 0x5268, 1)` | `(register, 0x50a8, 1)` | Two's complement negation (unary minus) |
| 1874 | `0x369fa8` | **INT_2COMP** | `(register, 0x5269, 1)` | `(register, 0x50a9, 1)` | Two's complement negation (unary minus) |
| 1875 | `0x369fa8` | **INT_2COMP** | `(register, 0x526a, 1)` | `(register, 0x50aa, 1)` | Two's complement negation (unary minus) |
| 1876 | `0x369fa8` | **INT_2COMP** | `(register, 0x526b, 1)` | `(register, 0x50ab, 1)` | Two's complement negation (unary minus) |
| 1877 | `0x369fa8` | **INT_2COMP** | `(register, 0x526c, 1)` | `(register, 0x50ac, 1)` | Two's complement negation (unary minus) |
| 1878 | `0x369fa8` | **INT_2COMP** | `(register, 0x526d, 1)` | `(register, 0x50ad, 1)` | Two's complement negation (unary minus) |
| 1879 | `0x369fa8` | **INT_2COMP** | `(register, 0x526e, 1)` | `(register, 0x50ae, 1)` | Two's complement negation (unary minus) |
| 1880 | `0x369fa8` | **INT_2COMP** | `(register, 0x526f, 1)` | `(register, 0x50af, 1)` | Two's complement negation (unary minus) |
| 1881 | `0x369fa8` | **SUBPIECE** | `(register, 0x50a8, 1)` | `(register, 0x50a8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1882 | `0x369fa8` | **SUBPIECE** | `(register, 0x50a9, 1)` | `(unique, 0x10001dbc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1883 | `0x369fa8` | **INT_RIGHT** | `(unique, 0x10001dbc, 2)` | `(register, 0x50a8, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1884 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x50e0, 1)` | Store value to memory address |
| 1885 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1886 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c0, 1)` | Store value to memory address |
| 1887 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1888 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5280, 1)` | Store value to memory address |
| 1889 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1890 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5260, 1)` | Store value to memory address |
| 1891 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1892 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e4, 1)` | Store value to memory address |
| 1893 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1894 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c4, 1)` | Store value to memory address |
| 1895 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1896 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5284, 1)` | Store value to memory address |
| 1897 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1898 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5261, 1)` | Store value to memory address |
| 1899 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1900 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e8, 1)` | Store value to memory address |
| 1901 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1902 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c8, 1)` | Store value to memory address |
| 1903 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1904 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5288, 1)` | Store value to memory address |
| 1905 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1906 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5262, 1)` | Store value to memory address |
| 1907 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1908 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ec, 1)` | Store value to memory address |
| 1909 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1910 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cc, 1)` | Store value to memory address |
| 1911 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1912 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x528c, 1)` | Store value to memory address |
| 1913 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1914 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5263, 1)` | Store value to memory address |
| 1915 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1916 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c0, 1)` | Store value to memory address |
| 1917 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1918 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e0, 1)` | Store value to memory address |
| 1919 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1920 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52e0, 1)` | Store value to memory address |
| 1921 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1922 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5264, 1)` | Store value to memory address |
| 1923 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1924 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c4, 1)` | Store value to memory address |
| 1925 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1926 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e4, 1)` | Store value to memory address |
| 1927 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1928 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52e4, 1)` | Store value to memory address |
| 1929 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1930 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5265, 1)` | Store value to memory address |
| 1931 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1932 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c8, 1)` | Store value to memory address |
| 1933 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1934 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e8, 1)` | Store value to memory address |
| 1935 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1936 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52e8, 1)` | Store value to memory address |
| 1937 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1938 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5266, 1)` | Store value to memory address |
| 1939 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1940 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cc, 1)` | Store value to memory address |
| 1941 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1942 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ec, 1)` | Store value to memory address |
| 1943 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1944 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52ec, 1)` | Store value to memory address |
| 1945 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1946 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5267, 1)` | Store value to memory address |
| 1947 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1948 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 1)` | Store value to memory address |
| 1949 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1950 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 1)` | Store value to memory address |
| 1951 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1952 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c0, 1)` | Store value to memory address |
| 1953 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1954 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5268, 1)` | Store value to memory address |
| 1955 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1956 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 1)` | Store value to memory address |
| 1957 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1958 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 1)` | Store value to memory address |
| 1959 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1960 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c4, 1)` | Store value to memory address |
| 1961 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1962 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5269, 1)` | Store value to memory address |
| 1963 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1964 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a8, 1)` | Store value to memory address |
| 1965 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1966 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a8, 1)` | Store value to memory address |
| 1967 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1968 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c8, 1)` | Store value to memory address |
| 1969 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1970 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x526a, 1)` | Store value to memory address |
| 1971 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1972 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ac, 1)` | Store value to memory address |
| 1973 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1974 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ac, 1)` | Store value to memory address |
| 1975 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1976 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cc, 1)` | Store value to memory address |
| 1977 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1978 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x526b, 1)` | Store value to memory address |
| 1979 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1980 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5200, 1)` | Store value to memory address |
| 1981 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1982 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5280, 1)` | Store value to memory address |
| 1983 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1984 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52a0, 1)` | Store value to memory address |
| 1985 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1986 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x526c, 1)` | Store value to memory address |
| 1987 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1988 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5204, 1)` | Store value to memory address |
| 1989 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1990 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5284, 1)` | Store value to memory address |
| 1991 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1992 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52a4, 1)` | Store value to memory address |
| 1993 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1994 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x526d, 1)` | Store value to memory address |
| 1995 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1996 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5208, 1)` | Store value to memory address |
| 1997 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1998 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5288, 1)` | Store value to memory address |
| 1999 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2000 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52a8, 1)` | Store value to memory address |
| 2001 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2002 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x526e, 1)` | Store value to memory address |
| 2003 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2004 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x520c, 1)` | Store value to memory address |
| 2005 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2006 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x528c, 1)` | Store value to memory address |
| 2007 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2008 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52ac, 1)` | Store value to memory address |
| 2009 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2010 | `0x369fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x526f, 1)` | Store value to memory address |
| 2011 | `0x369fac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2012 | `0x369fb0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2013 | `0x369fb0` | **CBRANCH** | `` | `(ram, 0x369e34, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2014 | `0x369fb0` | **COPY** | `(unique, 0x10001eb0, 8)` | `(register, 0x3104, 8)` | Direct copy/assignment of a value |
| 2015 | `0x369fb4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2016 | `0x369fb4` | **CBRANCH** | `` | `(ram, 0x369b78, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2017 | `0x369fb4` | **COPY** | `(unique, 0x10001e58, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2018 | `0x369fb4` | **COPY** | `(unique, 0x10001e78, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2019 | `0x369fbc` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 2020 | `0x369fbc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2021 | `0x369fc0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 2022 | `0x369fc0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2023 | `0x369fc4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2024 | `0x369fcc` | **COPY** | `(unique, 0x10001ea0, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 2025 | `0x369fd0` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2026 | `0x369fd0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x369fd0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10001ea0, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x369fd0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x369fd4` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 2030 | `0x369fd4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2031 | `0x369fd4` | **LOAD** | `(register, 0x5021, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2032 | `0x369fd4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2033 | `0x369fd4` | **LOAD** | `(register, 0x5022, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2034 | `0x369fd4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2035 | `0x369fd4` | **LOAD** | `(register, 0x5023, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2036 | `0x369fd4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2037 | `0x369fd4` | **LOAD** | `(register, 0x5024, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2038 | `0x369fd4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2039 | `0x369fd4` | **LOAD** | `(register, 0x5025, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2040 | `0x369fd4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2041 | `0x369fd4` | **LOAD** | `(register, 0x5026, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2042 | `0x369fd4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2043 | `0x369fd4` | **LOAD** | `(register, 0x5027, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2044 | `0x369fd4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2045 | `0x369fd4` | **LOAD** | `(register, 0x5028, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2046 | `0x369fd4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2047 | `0x369fd4` | **LOAD** | `(register, 0x5029, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2048 | `0x369fd4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2049 | `0x369fd4` | **LOAD** | `(register, 0x502a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2050 | `0x369fd4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2051 | `0x369fd4` | **LOAD** | `(register, 0x502b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2052 | `0x369fd4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2053 | `0x369fd4` | **LOAD** | `(register, 0x502c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2054 | `0x369fd4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2055 | `0x369fd4` | **LOAD** | `(register, 0x502d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2056 | `0x369fd4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2057 | `0x369fd4` | **LOAD** | `(register, 0x502e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2058 | `0x369fd4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2059 | `0x369fd4` | **LOAD** | `(register, 0x502f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2060 | `0x369fd8` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 2061 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2062 | `0x369fd8` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2063 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2064 | `0x369fd8` | **LOAD** | `(register, 0x5061, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2065 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2066 | `0x369fd8` | **LOAD** | `(register, 0x5081, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2067 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2068 | `0x369fd8` | **LOAD** | `(register, 0x5062, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2069 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2070 | `0x369fd8` | **LOAD** | `(register, 0x5082, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2071 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2072 | `0x369fd8` | **LOAD** | `(register, 0x5063, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2073 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2074 | `0x369fd8` | **LOAD** | `(register, 0x5083, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2075 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2076 | `0x369fd8` | **LOAD** | `(register, 0x5064, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2077 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2078 | `0x369fd8` | **LOAD** | `(register, 0x5084, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2079 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2080 | `0x369fd8` | **LOAD** | `(register, 0x5065, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2081 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2082 | `0x369fd8` | **LOAD** | `(register, 0x5085, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2083 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2084 | `0x369fd8` | **LOAD** | `(register, 0x5066, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2085 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2086 | `0x369fd8` | **LOAD** | `(register, 0x5086, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2087 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2088 | `0x369fd8` | **LOAD** | `(register, 0x5067, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2089 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2090 | `0x369fd8` | **LOAD** | `(register, 0x5087, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2091 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2092 | `0x369fd8` | **LOAD** | `(register, 0x5068, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2093 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2094 | `0x369fd8` | **LOAD** | `(register, 0x5088, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2095 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2096 | `0x369fd8` | **LOAD** | `(register, 0x5069, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2097 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2098 | `0x369fd8` | **LOAD** | `(register, 0x5089, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2099 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2100 | `0x369fd8` | **LOAD** | `(register, 0x506a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2101 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2102 | `0x369fd8` | **LOAD** | `(register, 0x508a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2103 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2104 | `0x369fd8` | **LOAD** | `(register, 0x506b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2105 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2106 | `0x369fd8` | **LOAD** | `(register, 0x508b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2107 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2108 | `0x369fd8` | **LOAD** | `(register, 0x506c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2109 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2110 | `0x369fd8` | **LOAD** | `(register, 0x508c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2111 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2112 | `0x369fd8` | **LOAD** | `(register, 0x506d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2113 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2114 | `0x369fd8` | **LOAD** | `(register, 0x508d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2115 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2116 | `0x369fd8` | **LOAD** | `(register, 0x506e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2117 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2118 | `0x369fd8` | **LOAD** | `(register, 0x508e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2119 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2120 | `0x369fd8` | **LOAD** | `(register, 0x506f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2121 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2122 | `0x369fd8` | **LOAD** | `(register, 0x508f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2123 | `0x369fd8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2124 | `0x369fd8` | **PIECE** | `(register, 0x5068, 2)` | `(register, 0x5069, 1), (register, 0x5068, 1)` | Concatenate two values into a larger one |
| 2125 | `0x369fdc` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 2126 | `0x369fe0` | **INT_AND** | `(register, 0x5200, 1)` | `(register, 0x5020, 1), (const, 0xf0, 1)` | Bitwise AND |
| 2127 | `0x369fe0` | **INT_AND** | `(register, 0x5201, 1)` | `(register, 0x5021, 1), (const, 0xf0, 1)` | Bitwise AND |
| 2128 | `0x369fe0` | **INT_AND** | `(register, 0x5202, 1)` | `(register, 0x5022, 1), (const, 0xf0, 1)` | Bitwise AND |
| 2129 | `0x369fe0` | **INT_AND** | `(register, 0x5203, 1)` | `(register, 0x5023, 1), (const, 0xf0, 1)` | Bitwise AND |
| 2130 | `0x369fe0` | **INT_AND** | `(register, 0x5204, 1)` | `(register, 0x5024, 1), (const, 0xf0, 1)` | Bitwise AND |
| 2131 | `0x369fe0` | **INT_AND** | `(register, 0x5205, 1)` | `(register, 0x5025, 1), (const, 0xf0, 1)` | Bitwise AND |
| 2132 | `0x369fe0` | **INT_AND** | `(register, 0x5206, 1)` | `(register, 0x5026, 1), (const, 0xf0, 1)` | Bitwise AND |
| 2133 | `0x369fe0` | **INT_AND** | `(register, 0x5207, 1)` | `(register, 0x5027, 1), (const, 0xf0, 1)` | Bitwise AND |
| 2134 | `0x369fe0` | **INT_AND** | `(register, 0x520f, 1)` | `(register, 0x502f, 1), (const, 0xf0, 1)` | Bitwise AND |
| 2135 | `0x369fe0` | **INT_AND** | `(register, 0x5208, 7)` | `(unique, 0x10001a59, 7), (const, 0xf0f0f0f0f0f0f0, 7)` | Bitwise AND |
| 2136 | `0x369fe0` | **PIECE** | `(unique, 0x10001a26, 2)` | `(register, 0x5029, 1), (register, 0x5028, 1)` | Concatenate two values into a larger one |
| 2137 | `0x369fe0` | **PIECE** | `(unique, 0x10001a28, 3)` | `(register, 0x502a, 1), (unique, 0x10001a26, 2)` | Concatenate two values into a larger one |
| 2138 | `0x369fe0` | **PIECE** | `(unique, 0x10001a2b, 4)` | `(register, 0x502b, 1), (unique, 0x10001a28, 3)` | Concatenate two values into a larger one |
| 2139 | `0x369fe0` | **PIECE** | `(unique, 0x10001a41, 5)` | `(register, 0x502c, 1), (unique, 0x10001a2b, 4)` | Concatenate two values into a larger one |
| 2140 | `0x369fe0` | **PIECE** | `(unique, 0x10001a53, 6)` | `(register, 0x502d, 1), (unique, 0x10001a41, 5)` | Concatenate two values into a larger one |
| 2141 | `0x369fe0` | **PIECE** | `(unique, 0x10001a59, 7)` | `(register, 0x502e, 1), (unique, 0x10001a53, 6)` | Concatenate two values into a larger one |
| 2142 | `0x369fe4` | **INT_LEFT** | `(register, 0x5220, 1)` | `(register, 0x5020, 1), (const, 0x4, 1)` | Left bit shift |
| 2143 | `0x369fe4` | **INT_LEFT** | `(register, 0x5221, 1)` | `(register, 0x5021, 1), (const, 0x4, 1)` | Left bit shift |
| 2144 | `0x369fe4` | **INT_LEFT** | `(register, 0x5222, 1)` | `(register, 0x5022, 1), (const, 0x4, 1)` | Left bit shift |
| 2145 | `0x369fe4` | **INT_LEFT** | `(register, 0x5223, 1)` | `(register, 0x5023, 1), (const, 0x4, 1)` | Left bit shift |
| 2146 | `0x369fe4` | **INT_LEFT** | `(register, 0x5224, 1)` | `(register, 0x5024, 1), (const, 0x4, 1)` | Left bit shift |
| 2147 | `0x369fe4` | **INT_LEFT** | `(register, 0x5225, 1)` | `(register, 0x5025, 1), (const, 0x4, 1)` | Left bit shift |
| 2148 | `0x369fe4` | **INT_LEFT** | `(register, 0x5226, 1)` | `(register, 0x5026, 1), (const, 0x4, 1)` | Left bit shift |
| 2149 | `0x369fe4` | **INT_LEFT** | `(register, 0x5227, 1)` | `(register, 0x5027, 1), (const, 0x4, 1)` | Left bit shift |
| 2150 | `0x369fe4` | **INT_LEFT** | `(register, 0x5228, 1)` | `(register, 0x5028, 1), (const, 0x4, 1)` | Left bit shift |
| 2151 | `0x369fe4` | **INT_LEFT** | `(register, 0x5229, 1)` | `(register, 0x5029, 1), (const, 0x4, 1)` | Left bit shift |
| 2152 | `0x369fe4` | **INT_LEFT** | `(register, 0x522a, 1)` | `(register, 0x502a, 1), (const, 0x4, 1)` | Left bit shift |
| 2153 | `0x369fe4` | **INT_LEFT** | `(register, 0x522b, 1)` | `(register, 0x502b, 1), (const, 0x4, 1)` | Left bit shift |
| 2154 | `0x369fe4` | **INT_LEFT** | `(register, 0x522c, 1)` | `(register, 0x502c, 1), (const, 0x4, 1)` | Left bit shift |
| 2155 | `0x369fe4` | **INT_LEFT** | `(register, 0x522d, 1)` | `(register, 0x502d, 1), (const, 0x4, 1)` | Left bit shift |
| 2156 | `0x369fe4` | **INT_LEFT** | `(register, 0x522e, 1)` | `(register, 0x502e, 1), (const, 0x4, 1)` | Left bit shift |
| 2157 | `0x369fe4` | **INT_LEFT** | `(register, 0x522f, 1)` | `(register, 0x502f, 1), (const, 0x4, 1)` | Left bit shift |
| 2158 | `0x369fe8` | **INT_AND** | `(register, 0x5240, 1)` | `(register, 0x5060, 1), (const, 0xf0, 1)` | Bitwise AND |
| 2159 | `0x369fe8` | **INT_AND** | `(register, 0x5241, 1)` | `(register, 0x5061, 1), (const, 0xf0, 1)` | Bitwise AND |
| 2160 | `0x369fe8` | **INT_AND** | `(register, 0x5242, 1)` | `(register, 0x5062, 1), (const, 0xf0, 1)` | Bitwise AND |
| 2161 | `0x369fe8` | **INT_AND** | `(register, 0x5243, 1)` | `(register, 0x5063, 1), (const, 0xf0, 1)` | Bitwise AND |
| 2162 | `0x369fe8` | **INT_AND** | `(register, 0x5244, 1)` | `(register, 0x5064, 1), (const, 0xf0, 1)` | Bitwise AND |
| 2163 | `0x369fe8` | **INT_AND** | `(register, 0x5245, 1)` | `(register, 0x5065, 1), (const, 0xf0, 1)` | Bitwise AND |
| 2164 | `0x369fe8` | **INT_AND** | `(register, 0x5246, 1)` | `(register, 0x5066, 1), (const, 0xf0, 1)` | Bitwise AND |
| 2165 | `0x369fe8` | **INT_AND** | `(register, 0x5247, 1)` | `(register, 0x5067, 1), (const, 0xf0, 1)` | Bitwise AND |
| 2166 | `0x369fe8` | **INT_AND** | `(register, 0x5248, 8)` | `(unique, 0x10001a6d, 8), (const, 0xf0f0f0f0f0f0f0f0, 8)` | Bitwise AND |
| 2167 | `0x369fe8` | **PIECE** | `(unique, 0x1000192b, 3)` | `(register, 0x506a, 1), (register, 0x5068, 2)` | Concatenate two values into a larger one |
| 2168 | `0x369fe8` | **PIECE** | `(unique, 0x1000192e, 4)` | `(register, 0x506b, 1), (unique, 0x1000192b, 3)` | Concatenate two values into a larger one |
| 2169 | `0x369fe8` | **PIECE** | `(unique, 0x1000194c, 5)` | `(register, 0x506c, 1), (unique, 0x1000192e, 4)` | Concatenate two values into a larger one |
| 2170 | `0x369fe8` | **PIECE** | `(unique, 0x10001a60, 6)` | `(register, 0x506d, 1), (unique, 0x1000194c, 5)` | Concatenate two values into a larger one |
| 2171 | `0x369fe8` | **PIECE** | `(unique, 0x10001a66, 7)` | `(register, 0x506e, 1), (unique, 0x10001a60, 6)` | Concatenate two values into a larger one |
| 2172 | `0x369fe8` | **PIECE** | `(unique, 0x10001a6d, 8)` | `(register, 0x506f, 1), (unique, 0x10001a66, 7)` | Concatenate two values into a larger one |
| 2173 | `0x369fec` | **INT_LEFT** | `(register, 0x5260, 1)` | `(register, 0x5080, 1), (const, 0x4, 1)` | Left bit shift |
| 2174 | `0x369fec` | **INT_LEFT** | `(register, 0x5261, 1)` | `(register, 0x5081, 1), (const, 0x4, 1)` | Left bit shift |
| 2175 | `0x369fec` | **INT_LEFT** | `(register, 0x5262, 1)` | `(register, 0x5082, 1), (const, 0x4, 1)` | Left bit shift |
| 2176 | `0x369fec` | **INT_LEFT** | `(register, 0x5263, 1)` | `(register, 0x5083, 1), (const, 0x4, 1)` | Left bit shift |
| 2177 | `0x369fec` | **INT_LEFT** | `(register, 0x5264, 1)` | `(register, 0x5084, 1), (const, 0x4, 1)` | Left bit shift |
| 2178 | `0x369fec` | **INT_LEFT** | `(register, 0x5265, 1)` | `(register, 0x5085, 1), (const, 0x4, 1)` | Left bit shift |
| 2179 | `0x369fec` | **INT_LEFT** | `(register, 0x5266, 1)` | `(register, 0x5086, 1), (const, 0x4, 1)` | Left bit shift |
| 2180 | `0x369fec` | **INT_LEFT** | `(register, 0x5267, 1)` | `(register, 0x5087, 1), (const, 0x4, 1)` | Left bit shift |
| 2181 | `0x369fec` | **INT_LEFT** | `(register, 0x5268, 1)` | `(register, 0x5088, 1), (const, 0x4, 1)` | Left bit shift |
| 2182 | `0x369fec` | **INT_LEFT** | `(register, 0x5269, 1)` | `(register, 0x5089, 1), (const, 0x4, 1)` | Left bit shift |
| 2183 | `0x369fec` | **INT_LEFT** | `(register, 0x526a, 1)` | `(register, 0x508a, 1), (const, 0x4, 1)` | Left bit shift |
| 2184 | `0x369fec` | **INT_LEFT** | `(register, 0x526b, 1)` | `(register, 0x508b, 1), (const, 0x4, 1)` | Left bit shift |
| 2185 | `0x369fec` | **INT_LEFT** | `(register, 0x526c, 1)` | `(register, 0x508c, 1), (const, 0x4, 1)` | Left bit shift |
| 2186 | `0x369fec` | **INT_LEFT** | `(register, 0x526d, 1)` | `(register, 0x508d, 1), (const, 0x4, 1)` | Left bit shift |
| 2187 | `0x369fec` | **INT_LEFT** | `(register, 0x526e, 1)` | `(register, 0x508e, 1), (const, 0x4, 1)` | Left bit shift |
| 2188 | `0x369fec` | **INT_LEFT** | `(register, 0x526f, 1)` | `(register, 0x508f, 1), (const, 0x4, 1)` | Left bit shift |
| 2189 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x5200, 1)` | Store value to memory address |
| 2190 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2191 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5220, 1)` | Store value to memory address |
| 2192 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2193 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5240, 1)` | Store value to memory address |
| 2194 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2195 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5260, 1)` | Store value to memory address |
| 2196 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2197 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5201, 1)` | Store value to memory address |
| 2198 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2199 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5221, 1)` | Store value to memory address |
| 2200 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2201 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5241, 1)` | Store value to memory address |
| 2202 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2203 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5261, 1)` | Store value to memory address |
| 2204 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2205 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5202, 1)` | Store value to memory address |
| 2206 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2207 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5222, 1)` | Store value to memory address |
| 2208 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2209 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5242, 1)` | Store value to memory address |
| 2210 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2211 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5262, 1)` | Store value to memory address |
| 2212 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2213 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5203, 1)` | Store value to memory address |
| 2214 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2215 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5223, 1)` | Store value to memory address |
| 2216 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2217 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5243, 1)` | Store value to memory address |
| 2218 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2219 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5263, 1)` | Store value to memory address |
| 2220 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2221 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5204, 1)` | Store value to memory address |
| 2222 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2223 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5224, 1)` | Store value to memory address |
| 2224 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2225 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5244, 1)` | Store value to memory address |
| 2226 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2227 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5264, 1)` | Store value to memory address |
| 2228 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2229 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5205, 1)` | Store value to memory address |
| 2230 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2231 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5225, 1)` | Store value to memory address |
| 2232 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2233 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5245, 1)` | Store value to memory address |
| 2234 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2235 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5265, 1)` | Store value to memory address |
| 2236 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2237 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5206, 1)` | Store value to memory address |
| 2238 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2239 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5226, 1)` | Store value to memory address |
| 2240 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2241 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5246, 1)` | Store value to memory address |
| 2242 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2243 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5266, 1)` | Store value to memory address |
| 2244 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2245 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5207, 1)` | Store value to memory address |
| 2246 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2247 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5227, 1)` | Store value to memory address |
| 2248 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2249 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5247, 1)` | Store value to memory address |
| 2250 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2251 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5267, 1)` | Store value to memory address |
| 2252 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2253 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5208, 1)` | Store value to memory address |
| 2254 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2255 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5228, 1)` | Store value to memory address |
| 2256 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2257 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5248, 1)` | Store value to memory address |
| 2258 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2259 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5268, 1)` | Store value to memory address |
| 2260 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2261 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5209, 1)` | Store value to memory address |
| 2262 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2263 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5229, 1)` | Store value to memory address |
| 2264 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2265 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5249, 1)` | Store value to memory address |
| 2266 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2267 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5269, 1)` | Store value to memory address |
| 2268 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2269 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x520a, 1)` | Store value to memory address |
| 2270 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2271 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522a, 1)` | Store value to memory address |
| 2272 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2273 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524a, 1)` | Store value to memory address |
| 2274 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2275 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x526a, 1)` | Store value to memory address |
| 2276 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2277 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x520b, 1)` | Store value to memory address |
| 2278 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2279 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522b, 1)` | Store value to memory address |
| 2280 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2281 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524b, 1)` | Store value to memory address |
| 2282 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2283 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x526b, 1)` | Store value to memory address |
| 2284 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2285 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x520c, 1)` | Store value to memory address |
| 2286 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2287 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522c, 1)` | Store value to memory address |
| 2288 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2289 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524c, 1)` | Store value to memory address |
| 2290 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2291 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x526c, 1)` | Store value to memory address |
| 2292 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2293 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x520d, 1)` | Store value to memory address |
| 2294 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2295 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522d, 1)` | Store value to memory address |
| 2296 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2297 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524d, 1)` | Store value to memory address |
| 2298 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2299 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x526d, 1)` | Store value to memory address |
| 2300 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2301 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x520e, 1)` | Store value to memory address |
| 2302 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2303 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522e, 1)` | Store value to memory address |
| 2304 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2305 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524e, 1)` | Store value to memory address |
| 2306 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2307 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x526e, 1)` | Store value to memory address |
| 2308 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2309 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x520f, 1)` | Store value to memory address |
| 2310 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2311 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522f, 1)` | Store value to memory address |
| 2312 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2313 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524f, 1)` | Store value to memory address |
| 2314 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2315 | `0x369ff0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x526f, 1)` | Store value to memory address |
| 2316 | `0x369ff0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4098, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2317 | `0x369ff0` | **SUBPIECE** | `(register, 0x5208, 1)` | `(register, 0x5208, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2318 | `0x369ff0` | **SUBPIECE** | `(register, 0x5209, 1)` | `(unique, 0x10001dbe, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2319 | `0x369ff0` | **SUBPIECE** | `(register, 0x520a, 1)` | `(unique, 0x10001dc5, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2320 | `0x369ff0` | **SUBPIECE** | `(register, 0x520b, 1)` | `(unique, 0x10001dcc, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2321 | `0x369ff0` | **SUBPIECE** | `(register, 0x520c, 1)` | `(unique, 0x10001dd3, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2322 | `0x369ff0` | **SUBPIECE** | `(register, 0x520d, 1)` | `(unique, 0x10001dda, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2323 | `0x369ff0` | **SUBPIECE** | `(register, 0x520e, 1)` | `(unique, 0x10001de1, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2324 | `0x369ff0` | **SUBPIECE** | `(register, 0x5248, 1)` | `(register, 0x5248, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2325 | `0x369ff0` | **SUBPIECE** | `(register, 0x5249, 1)` | `(unique, 0x10001de8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2326 | `0x369ff0` | **SUBPIECE** | `(register, 0x524a, 1)` | `(unique, 0x10001df0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2327 | `0x369ff0` | **SUBPIECE** | `(register, 0x524b, 1)` | `(unique, 0x10001df8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2328 | `0x369ff0` | **SUBPIECE** | `(register, 0x524c, 1)` | `(unique, 0x10001e00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2329 | `0x369ff0` | **SUBPIECE** | `(register, 0x524d, 1)` | `(unique, 0x10001e08, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2330 | `0x369ff0` | **SUBPIECE** | `(register, 0x524e, 1)` | `(unique, 0x10001e10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2331 | `0x369ff0` | **SUBPIECE** | `(register, 0x524f, 1)` | `(unique, 0x10001e18, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2332 | `0x369ff0` | **INT_RIGHT** | `(unique, 0x10001dbe, 7)` | `(register, 0x5208, 7), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2333 | `0x369ff0` | **INT_RIGHT** | `(unique, 0x10001dc5, 7)` | `(register, 0x5208, 7), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2334 | `0x369ff0` | **INT_RIGHT** | `(unique, 0x10001dcc, 7)` | `(register, 0x5208, 7), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2335 | `0x369ff0` | **INT_RIGHT** | `(unique, 0x10001dd3, 7)` | `(register, 0x5208, 7), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2336 | `0x369ff0` | **INT_RIGHT** | `(unique, 0x10001dda, 7)` | `(register, 0x5208, 7), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 2337 | `0x369ff0` | **INT_RIGHT** | `(unique, 0x10001de1, 7)` | `(register, 0x5208, 7), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2338 | `0x369ff0` | **INT_RIGHT** | `(unique, 0x10001de8, 8)` | `(register, 0x5248, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2339 | `0x369ff0` | **INT_RIGHT** | `(unique, 0x10001df0, 8)` | `(register, 0x5248, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2340 | `0x369ff0` | **INT_RIGHT** | `(unique, 0x10001df8, 8)` | `(register, 0x5248, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2341 | `0x369ff0` | **INT_RIGHT** | `(unique, 0x10001e00, 8)` | `(register, 0x5248, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2342 | `0x369ff0` | **INT_RIGHT** | `(unique, 0x10001e08, 8)` | `(register, 0x5248, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 2343 | `0x369ff0` | **INT_RIGHT** | `(unique, 0x10001e10, 8)` | `(register, 0x5248, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2344 | `0x369ff0` | **INT_RIGHT** | `(unique, 0x10001e18, 8)` | `(register, 0x5248, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 2345 | `0x369ff4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2346 | `0x369ff4` | **CBRANCH** | `` | `(ram, 0x369fd0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2347 | `0x369ff8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2348 | `0x369ff8` | **CBRANCH** | `` | `(ram, 0x369c30, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2349 | `0x369ff8` | **COPY** | `(unique, 0x10001e50, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2350 | `0x369ff8` | **COPY** | `(unique, 0x10001e70, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar115 | (register, 0x5088, 1) | ? | — | 399 | 495 | 96 |
| bVar115 | (register, 0x50ab, 1) | ? | — | 956 | 14741 | 13785 |
| bVar115 | (register, 0x5240, 1) | ? | — | 2864 | 3012 | 148 |
| uVar116 | (register, 0x5089, 1) | ? | — | 4044 | 4291 | 247 |
| bVar117 | (register, 0x5089, 1) | ? | — | 403 | 496 | 93 |
| bVar117 | (register, 0x50ab, 1) | ? | — | 1330 | 14264 | 12934 |
| bVar117 | (register, 0x5241, 1) | ? | — | 2868 | 3013 | 145 |
| uVar118 | (register, 0x508a, 1) | ? | — | 4050 | 4299 | 249 |
| bVar119 | (register, 0x508a, 1) | ? | — | 407 | 497 | 90 |
| bVar119 | (register, 0x50ab, 1) | ? | — | 1748 | 15181 | 13433 |
| bVar119 | (register, 0x5242, 1) | ? | — | 2872 | 3014 | 142 |
| uVar120 | (register, 0x508b, 1) | ? | — | 4056 | 4307 | 251 |
| bVar121 | (register, 0x508b, 1) | ? | — | 411 | 498 | 87 |
| bVar121 | (register, 0x50ac, 1) | ? | — | 960 | 15007 | 14047 |
| bVar121 | (register, 0x5243, 1) | ? | — | 2876 | 3015 | 139 |
| uVar122 | (register, 0x508c, 1) | ? | — | 4062 | 4315 | 253 |
| bVar107 | (register, 0x5084, 1) | ? | — | 383 | 491 | 108 |
| bVar107 | (register, 0x50a9, 1) | ? | — | 1740 | 15177 | 13437 |
| bVar107 | (register, 0x522c, 1) | ? | — | 2910 | 13909 | 10999 |
| uVar108 | (register, 0x5085, 1) | ? | — | 4020 | 4259 | 239 |
| bVar109 | (register, 0x5085, 1) | ? | — | 387 | 492 | 105 |
| bVar109 | (register, 0x50aa, 1) | ? | — | 952 | 15004 | 14052 |
| bVar109 | (register, 0x522d, 1) | ? | — | 2914 | 13913 | 10999 |
| uVar110 | (register, 0x5086, 1) | ? | — | 4026 | 4267 | 241 |
| bVar111 | (register, 0x5086, 1) | ? | — | 391 | 493 | 102 |
| bVar111 | (register, 0x50aa, 1) | ? | — | 1326 | 14253 | 12927 |
| bVar111 | (register, 0x522e, 1) | ? | — | 2918 | 13916 | 10998 |
| uVar112 | (register, 0x5087, 1) | ? | — | 4032 | 4275 | 243 |
| bVar113 | (register, 0x5087, 1) | ? | — | 395 | 494 | 99 |
| bVar113 | (register, 0x50aa, 1) | ? | — | 1744 | 15179 | 13435 |
| bVar113 | (register, 0x522f, 1) | ? | — | 2922 | 13890 | 10968 |
| uVar114 | (register, 0x5088, 1) | ? | — | 4038 | 4283 | 245 |
| bVar99 | (register, 0x5080, 1) | ? | — | 367 | 487 | 120 |
| bVar99 | (register, 0x50a8, 1) | ? | — | 1318 | 7954 | 6636 |
| bVar99 | (register, 0x5228, 1) | ? | — | 2894 | 10190 | 7296 |
| uVar100 | (register, 0x5081, 1) | ? | — | 3996 | 4227 | 231 |
| bVar101 | (register, 0x5081, 1) | ? | — | 371 | 488 | 117 |
| bVar101 | (register, 0x50a8, 1) | ? | — | 1736 | 15297 | 13561 |
| bVar101 | (register, 0x5229, 1) | ? | — | 2898 | 10190 | 7292 |
| uVar102 | (register, 0x5082, 1) | ? | — | 4002 | 4235 | 233 |
| bVar103 | (register, 0x5082, 1) | ? | — | 375 | 489 | 114 |
| bVar103 | (register, 0x50a9, 1) | ? | — | 948 | 15079 | 14131 |
| bVar103 | (register, 0x522a, 1) | ? | — | 2902 | 13898 | 10996 |
| uVar104 | (register, 0x5083, 1) | ? | — | 4008 | 4243 | 235 |
| bVar105 | (register, 0x5083, 1) | ? | — | 379 | 490 | 111 |
| bVar105 | (register, 0x50a9, 1) | ? | — | 1322 | 7954 | 6632 |
| bVar105 | (register, 0x522b, 1) | ? | — | 2906 | 13904 | 10998 |
| uVar106 | (register, 0x5084, 1) | ? | — | 4014 | 4251 | 237 |
| bVar91 | (register, 0x5061, 1) | ? | — | 369 | 469 | 100 |
| bVar91 | (register, 0x50a6, 1) | ? | — | 936 | 14760 | 13824 |
| bVar91 | (register, 0x5221, 1) | ? | — | 2866 | 13926 | 11060 |
| bVar92 | (register, 0x5062, 1) | ? | — | 373 | 470 | 97 |
| bVar92 | (register, 0x50a6, 1) | ? | — | 1310 | 14283 | 12973 |
| bVar92 | (register, 0x5222, 1) | ? | — | 2870 | 13933 | 11063 |
| bVar93 | (register, 0x5063, 1) | ? | — | 377 | 471 | 94 |
| bVar93 | (register, 0x50a6, 1) | ? | — | 1728 | 15049 | 13321 |
| bVar93 | (register, 0x5223, 1) | ? | — | 2874 | 13939 | 11065 |
| bVar94 | (register, 0x5064, 1) | ? | — | 381 | 472 | 91 |
| bVar94 | (register, 0x50a7, 1) | ? | — | 940 | 14763 | 13823 |
| bVar94 | (register, 0x5224, 1) | ? | — | 2878 | 13944 | 11066 |
| bVar95 | (register, 0x5065, 1) | ? | — | 385 | 473 | 88 |
| bVar95 | (register, 0x50a7, 1) | ? | — | 1314 | 14287 | 12973 |
| bVar95 | (register, 0x5225, 1) | ? | — | 2882 | 13948 | 11066 |
| bVar96 | (register, 0x5066, 1) | ? | — | 389 | 474 | 85 |
| bVar96 | (register, 0x50a7, 1) | ? | — | 1732 | 15051 | 13319 |
| bVar96 | (register, 0x5226, 1) | ? | — | 2886 | 13951 | 11065 |
| bVar97 | (register, 0x5067, 1) | ? | — | 393 | 475 | 82 |
| bVar97 | (register, 0x50a8, 1) | ? | — | 944 | 15078 | 14134 |
| bVar97 | (register, 0x5227, 1) | ? | — | 2890 | 13999 | 11109 |
| uVar98 | (register, 0x5080, 1) | ? | — | 3990 | 4219 | 229 |
| uVar83 | (register, 0x5049, 1) | ? | — | 3941 | 4163 | 222 |
| uVar84 | (register, 0x504a, 1) | ? | — | 3947 | 4171 | 224 |
| uVar85 | (register, 0x504b, 1) | ? | — | 3953 | 4179 | 226 |
| uVar86 | (register, 0x504c, 1) | ? | — | 3959 | 4187 | 228 |
| uVar87 | (register, 0x504d, 1) | ? | — | 3965 | 4195 | 230 |
| uVar88 | (register, 0x504e, 1) | ? | — | 3971 | 4203 | 232 |
| uVar89 | (register, 0x504f, 1) | ? | — | 3977 | 4211 | 234 |
| bVar90 | (register, 0x5060, 1) | ? | — | 365 | 468 | 103 |
| bVar90 | (register, 0x50a5, 1) | ? | — | 1724 | 15047 | 13323 |
| bVar90 | (register, 0x5220, 1) | ? | — | 2862 | 13926 | 11064 |
| uVar75 | (register, 0x5041, 1) | ? | — | 3893 | 4099 | 206 |
| uVar76 | (register, 0x5042, 1) | ? | — | 3899 | 4107 | 208 |
| uVar77 | (register, 0x5043, 1) | ? | — | 3905 | 4115 | 210 |
| uVar78 | (register, 0x5044, 1) | ? | — | 3911 | 4123 | 212 |
| uVar79 | (register, 0x5045, 1) | ? | — | 3917 | 4131 | 214 |
| uVar80 | (register, 0x5046, 1) | ? | — | 3923 | 4139 | 216 |
| uVar81 | (register, 0x5047, 1) | ? | — | 3929 | 4147 | 218 |
| uVar82 | (register, 0x5048, 1) | ? | — | 3935 | 4155 | 220 |
| bVar67 | (register, 0x502c, 1) | ? | — | 348 | 15198 | 14850 |
| bVar67 | (register, 0x50a4, 1) | ? | — | 1302 | 14269 | 12967 |
| bVar67 | (register, 0x520c, 1) | ? | — | 2671 | 15206 | 12535 |
| uVar68 | (register, 0x502d, 1) | ? | — | 3963 | 4193 | 230 |
| bVar69 | (register, 0x502d, 1) | ? | — | 352 | 15201 | 14849 |
| bVar69 | (register, 0x50a4, 1) | ? | — | 1720 | 15045 | 13325 |
| bVar69 | (register, 0x520d, 1) | ? | — | 2675 | 15207 | 12532 |
| uVar70 | (register, 0x502e, 1) | ? | — | 3969 | 4201 | 232 |
| bVar71 | (register, 0x502e, 1) | ? | — | 356 | 15202 | 14846 |
| bVar71 | (register, 0x50a5, 1) | ? | — | 932 | 15010 | 14078 |
| bVar71 | (register, 0x520e, 1) | ? | — | 2679 | 15208 | 12529 |
| uVar72 | (register, 0x502f, 1) | ? | — | 3975 | 4209 | 234 |
| bVar73 | (register, 0x502f, 1) | ? | — | 360 | 465 | 105 |
| bVar73 | (register, 0x50a5, 1) | ? | — | 1306 | 14277 | 12971 |
| bVar73 | (register, 0x520f, 1) | ? | — | 2683 | 14988 | 12305 |
| uVar74 | (register, 0x5040, 1) | ? | — | 3887 | 4091 | 204 |
| bVar59 | (register, 0x5028, 1) | ? | — | 332 | 15192 | 14860 |
| bVar59 | (register, 0x50a3, 1) | ? | — | 924 | 14748 | 13824 |
| bVar59 | (register, 0x5208, 1) | ? | — | 2655 | 14640 | 11985 |
| uVar60 | (register, 0x5029, 1) | ? | — | 3939 | 4161 | 222 |
| bVar61 | (register, 0x5029, 1) | ? | — | 336 | 15192 | 14856 |
| bVar61 | (register, 0x50a3, 1) | ? | — | 1298 | 14259 | 12961 |
| bVar61 | (register, 0x5209, 1) | ? | — | 2659 | 14641 | 11982 |
| uVar62 | (register, 0x502a, 1) | ? | — | 3945 | 4169 | 224 |
| bVar63 | (register, 0x502a, 1) | ? | — | 340 | 15193 | 14853 |
| bVar63 | (register, 0x50a3, 1) | ? | — | 1716 | 15303 | 13587 |
| bVar63 | (register, 0x520a, 1) | ? | — | 2663 | 15134 | 12471 |
| uVar64 | (register, 0x502b, 1) | ? | — | 3951 | 4177 | 226 |
| bVar65 | (register, 0x502b, 1) | ? | — | 344 | 15194 | 14850 |
| bVar65 | (register, 0x50a4, 1) | ? | — | 928 | 15009 | 14081 |
| bVar65 | (register, 0x520b, 1) | ? | — | 2667 | 15135 | 12468 |
| uVar66 | (register, 0x502c, 1) | ? | — | 3957 | 4185 | 228 |
| bVar51 | (register, 0x5024, 1) | ? | — | 316 | 454 | 138 |
| bVar51 | (register, 0x50a1, 1) | ? | — | 1708 | 15092 | 13384 |
| bVar51 | (register, 0x5204, 1) | ? | — | 2639 | 15151 | 12512 |
| uVar52 | (register, 0x5025, 1) | ? | — | 3915 | 4129 | 214 |
| bVar53 | (register, 0x5025, 1) | ? | — | 320 | 455 | 135 |
| bVar53 | (register, 0x50a2, 1) | ? | — | 920 | 14744 | 13824 |
| bVar53 | (register, 0x5205, 1) | ? | — | 2643 | 15209 | 12566 |
| uVar54 | (register, 0x5026, 1) | ? | — | 3921 | 4137 | 216 |
| bVar55 | (register, 0x5026, 1) | ? | — | 324 | 456 | 132 |
| bVar55 | (register, 0x50a2, 1) | ? | — | 1294 | 14247 | 12953 |
| bVar55 | (register, 0x5206, 1) | ? | — | 2647 | 15154 | 12507 |
| uVar56 | (register, 0x5027, 1) | ? | — | 3927 | 4145 | 218 |
| bVar57 | (register, 0x5027, 1) | ? | — | 328 | 457 | 129 |
| bVar57 | (register, 0x50a2, 1) | ? | — | 1712 | 15183 | 13471 |
| bVar57 | (register, 0x5207, 1) | ? | — | 2651 | 14639 | 11988 |
| uVar58 | (register, 0x5028, 1) | ? | — | 3933 | 4153 | 220 |
| bVar43 | (unique, 0x4a100, 1) | ? | — | 2493 | 13633 | 11140 |
| bVar43 | (register, 0x5020, 1) | ? | — | 300 | 450 | 150 |
| bVar43 | (register, 0x50a0, 1) | ? | — | 1286 | 14233 | 12947 |
| bVar43 | (register, 0x5200, 1) | ? | — | 2623 | 15146 | 12523 |
| uVar44 | (register, 0x5021, 1) | ? | — | 3891 | 4097 | 206 |
| bVar45 | (register, 0x5021, 1) | ? | — | 304 | 451 | 147 |
| bVar45 | (register, 0x50a0, 1) | ? | — | 1704 | 15091 | 13387 |
| bVar45 | (register, 0x5201, 1) | ? | — | 2627 | 15146 | 12519 |
| uVar46 | (register, 0x5022, 1) | ? | — | 3897 | 4105 | 208 |
| bVar47 | (register, 0x5022, 1) | ? | — | 308 | 452 | 144 |
| bVar47 | (register, 0x50a1, 1) | ? | — | 916 | 15215 | 14299 |
| bVar47 | (register, 0x5202, 1) | ? | — | 2631 | 15147 | 12516 |
| uVar48 | (register, 0x5023, 1) | ? | — | 3903 | 4113 | 210 |
| bVar49 | (register, 0x5023, 1) | ? | — | 312 | 453 | 141 |
| bVar49 | (register, 0x50a1, 1) | ? | — | 1290 | 14233 | 12943 |
| bVar49 | (register, 0x5203, 1) | ? | — | 2635 | 15148 | 12513 |
| uVar50 | (register, 0x5024, 1) | ? | — | 3909 | 4121 | 212 |
| uVar35 | (register, 0x5009, 1) | ? | — | 3937 | 4159 | 222 |
| uVar36 | (register, 0x500a, 1) | ? | — | 3943 | 4167 | 224 |
| uVar37 | (register, 0x500b, 1) | ? | — | 3949 | 4175 | 226 |
| uVar38 | (register, 0x500c, 1) | ? | — | 3955 | 4183 | 228 |
| uVar39 | (register, 0x500d, 1) | ? | — | 3961 | 4191 | 230 |
| uVar40 | (register, 0x500e, 1) | ? | — | 3967 | 4199 | 232 |
| uVar41 | (register, 0x500f, 1) | ? | — | 3973 | 4207 | 234 |
| uVar42 | (register, 0x5020, 1) | ? | — | 3885 | 4089 | 204 |
| uVar27 | (unique, 0x4a100, 1) | ? | — | 3820 | 3834 | 14 |
| uVar27 | (register, 0x5001, 1) | ? | — | 3889 | 4095 | 206 |
| uVar28 | (register, 0x5002, 1) | ? | — | 3895 | 4103 | 208 |
| uVar29 | (register, 0x5003, 1) | ? | — | 3901 | 4111 | 210 |
| uVar30 | (register, 0x5004, 1) | ? | — | 3907 | 4119 | 212 |
| uVar31 | (register, 0x5005, 1) | ? | — | 3913 | 4127 | 214 |
| uVar32 | (register, 0x5006, 1) | ? | — | 3919 | 4135 | 216 |
| uVar33 | (register, 0x5007, 1) | ? | — | 3925 | 4143 | 218 |
| uVar34 | (register, 0x5008, 1) | ? | — | 3931 | 4151 | 220 |
| __src | (register, 0x4000, 8) | ? | — | 82 | 106 | 24 |
| puVar20 | (unique, 0x10001e40, 8) | ? | — | 5008 | 15439 | 10431 |
| puVar20 | (unique, 0x10001e48, 8) | ? | — | 5008 | 15440 | 10432 |
| puVar20 | (register, 0x4008, 8) | ? | — | 3883 | 5008 | 1125 |
| uVar21 | (register, 0x4040, 8) | ? | — | 111 | 180 | 69 |
| uVar21 | (register, 0x4040, 8) | ? | — | 643 | 712 | 69 |
| uVar21 | (register, 0x4040, 8) | ? | — | 2362 | 2419 | 57 |
| uVar21 | (register, 0x4040, 8) | ? | — | 3705 | 14623 | 10918 |
| uVar21 | (register, 0x50a8, 8) | ? | — | 5269 | 15403 | 10134 |
| uVar21 | (register, 0x5208, 8) | ? | — | 5285 | 15369 | 10084 |
| uVar21 | (register, 0x5248, 8) | ? | — | 10583 | 15434 | 4851 |
| iVar22 | (unique, 0x78c00, 4) | ? | — | 216 | 13667 | 13451 |
| iVar22 | (unique, 0x78c00, 4) | ? | — | 748 | 13642 | 12894 |
| iVar22 | (unique, 0x78c00, 4) | ? | — | 2458 | 13618 | 11160 |
| iVar22 | (unique, 0x78c00, 4) | ? | — | 3808 | 13598 | 9790 |
| iVar22 | (unique, 0x79a00, 4) | ? | — | 211 | 13667 | 13456 |
| iVar22 | (unique, 0x79a00, 4) | ? | — | 743 | 13642 | 12899 |
| iVar22 | (unique, 0x79a00, 4) | ? | — | 2450 | 13618 | 11168 |
| iVar22 | (unique, 0x79a00, 4) | ? | — | 3800 | 13598 | 9798 |
| iVar22 | (register, 0x4048, 4) | ? | — | 3808 | 13598 | 9790 |
| iVar22 | (register, 0x4050, 4) | ? | — | 216 | 13667 | 13451 |
| iVar22 | (register, 0x4050, 4) | ? | — | 748 | 13642 | 12894 |
| iVar22 | (register, 0x4050, 4) | ? | — | 2458 | 13618 | 11160 |
| lVar23 | (register, 0x4048, 8) | ? | — | 5067 | 5089 | 22 |
| lVar23 | (register, 0x4048, 8) | ? | — | 3728 | 15454 | 11726 |
| lVar23 | (register, 0x4048, 8) | ? | — | 3797 | 5089 | 1292 |
| lVar23 | (register, 0x4050, 8) | ? | — | 5091 | 5109 | 18 |
| lVar23 | (register, 0x4050, 8) | ? | — | 146 | 15451 | 15305 |
| lVar23 | (register, 0x4050, 8) | ? | — | 208 | 5109 | 4901 |
| lVar23 | (register, 0x4050, 8) | ? | — | 5094 | 5113 | 19 |
| lVar23 | (register, 0x4050, 8) | ? | — | 678 | 15449 | 14771 |
| lVar23 | (register, 0x4050, 8) | ? | — | 740 | 5113 | 4373 |
| lVar23 | (register, 0x4050, 8) | ? | — | 5097 | 5119 | 22 |
| lVar23 | (register, 0x4050, 8) | ? | — | 2385 | 15450 | 13065 |
| lVar23 | (register, 0x4050, 8) | ? | — | 2447 | 5119 | 2672 |
| puVar24 | (unique, 0x23700, 8) | ? | — | 3864 | 5190 | 1326 |
| puVar24 | (unique, 0x23700, 8) | ? | — | 4350 | 5190 | 840 |
| puVar24 | (register, 0x4060, 8) | ? | — | 3980 | 5190 | 1210 |
| pbVar25 | (unique, 0x24100, 8) | ? | — | 260 | 15441 | 15181 |
| pbVar25 | (unique, 0x24100, 8) | ? | — | 2540 | 15447 | 12907 |
| pbVar25 | (unique, 0x10001ea8, 8) | ? | — | 5209 | 15452 | 10243 |
| pbVar25 | (unique, 0x10001eb0, 8) | ? | — | 5209 | 15453 | 10244 |
| pbVar25 | (register, 0x4068, 8) | ? | — | 912 | 5209 | 4297 |
| lVar26 | (unique, 0x10001e90, 8) | ? | — | 5186 | 15449 | 10263 |
| lVar26 | (unique, 0x10001e98, 8) | ? | — | 5188 | 15450 | 10262 |
| lVar26 | (unique, 0x10001ea0, 8) | ? | — | 5206 | 15451 | 10245 |
| lVar26 | (unique, 0x10001eb8, 8) | ? | — | 5211 | 15454 | 10243 |
| lVar26 | (register, 0x4060, 8) | ? | — | 983 | 5186 | 4203 |
| lVar26 | (register, 0x4060, 8) | ? | — | 983 | 5186 | 4203 |
| lVar26 | (register, 0x4060, 8) | ? | — | 2687 | 5188 | 2501 |
| lVar26 | (register, 0x4060, 8) | ? | — | 2687 | 5188 | 2501 |
| lVar26 | (register, 0x4068, 8) | ? | — | 430 | 5206 | 4776 |
| lVar26 | (register, 0x4068, 8) | ? | — | 430 | 5206 | 4776 |
| lVar26 | (register, 0x4068, 8) | ? | — | 3988 | 5211 | 1223 |
| lVar26 | (register, 0x4068, 8) | ? | — | 3988 | 5211 | 1223 |
| pbVar12 | (register, 0x3104, 8) | ? | — | 400 | 401 | 1 |
| pbVar12 | (register, 0x3104, 8) | ? | — | 2628 | 2629 | 1 |
| pbVar13 | (register, 0x3104, 8) | ? | — | 404 | 405 | 1 |
| pbVar13 | (register, 0x3104, 8) | ? | — | 2632 | 2633 | 1 |
| pbVar14 | (register, 0x3104, 8) | ? | — | 408 | 409 | 1 |
| pbVar14 | (register, 0x3104, 8) | ? | — | 2636 | 2637 | 1 |
| pbVar15 | (register, 0x3104, 8) | ? | — | 412 | 413 | 1 |
| pbVar15 | (register, 0x3104, 8) | ? | — | 2640 | 2641 | 1 |
| pbVar16 | (register, 0x3104, 8) | ? | — | 416 | 417 | 1 |
| pbVar16 | (register, 0x3104, 8) | ? | — | 2644 | 2645 | 1 |
| pbVar17 | (register, 0x3104, 8) | ? | — | 420 | 421 | 1 |
| pbVar17 | (register, 0x3104, 8) | ? | — | 2648 | 2649 | 1 |
| pbVar18 | (register, 0x3104, 8) | ? | — | 424 | 425 | 1 |
| pbVar18 | (register, 0x3104, 8) | ? | — | 2652 | 2653 | 1 |
| pbVar19 | (unique, 0x23700, 8) | ? | — | 275 | 5183 | 4908 |
| pbVar19 | (unique, 0x24100, 8) | ? | — | 831 | 15442 | 14611 |
| pbVar19 | (unique, 0x24100, 8) | ? | — | 2532 | 15443 | 12911 |
| pbVar19 | (register, 0x3104, 8) | ? | — | 428 | 5183 | 4755 |
| pbVar19 | (register, 0x4060, 8) | ? | — | 298 | 5183 | 4885 |
| uVar4 | (unique, 0x100004d9, 7) | ? | — | 5328 | 15372 | 10044 |
| uVar4 | (unique, 0x100011af, 7) | ? | — | 5306 | 15420 | 10114 |
| uVar5 | (unique, 0x10000586, 7) | ? | — | 5287 | 15384 | 10097 |
| uVar6 | (unique, 0x1000064b, 7) | ? | — | 5286 | 15378 | 10092 |
| uVar7 | (unique, 0x1000066e, 7) | ? | — | 5335 | 15390 | 10055 |
| uVar8 | (unique, 0x10000aa3, 7) | ? | — | 13791 | 15353 | 1562 |
| uVar9 | (unique, 0x10000ad0, 7) | ? | — | 13804 | 15356 | 1552 |
| uVar10 | (unique, 0x10000bfa, 7) | ? | — | 5334 | 15387 | 10053 |
| pbVar11 | (register, 0x3104, 8) | ? | — | 396 | 397 | 1 |
| pbVar11 | (register, 0x3104, 8) | ? | — | 2624 | 2625 | 1 |
| uVar1 | (unique, 0x3b500, 8) | ? | — | 146 | 4703 | 4557 |
| uVar1 | (unique, 0x3b500, 8) | ? | — | 678 | 4708 | 4030 |
| uVar1 | (unique, 0x10001e20, 8) | ? | — | 4703 | 15435 | 10732 |
| uVar1 | (unique, 0x10001e28, 8) | ? | — | 4703 | 15436 | 10733 |
| uVar1 | (unique, 0x10001e30, 8) | ? | — | 4708 | 15437 | 10729 |
| uVar1 | (unique, 0x10001e38, 8) | ? | — | 4708 | 15438 | 10730 |
| uVar2 | (unique, 0x55e00, 4) | ? | — | 51 | 4372 | 4321 |
| uVar3 | (unique, 0x10000305, 6) | ? | — | 5280 | 15344 | 10064 |
| uVar187 | (unique, 0x1000009c, 7) | ? | — | 5268 | 15396 | 10128 |
| uVar187 | (unique, 0x10000241, 7) | ? | — | 5284 | 15362 | 10078 |
| uVar187 | (register, 0x5208, 7) | ? | — | 9676 | 15427 | 5751 |
| uVar188 | (register, 0x5248, 7) | ? | — | 5281 | 15350 | 10069 |
| bVar179 | (register, 0x50cd, 1) | ? | — | 1758 | 1804 | 46 |
| uVar180 | (register, 0x50ce, 1) | ? | — | 4078 | 4335 | 257 |
| bVar181 | (register, 0x50ce, 1) | ? | — | 1762 | 1805 | 43 |
| uVar182 | (register, 0x50cf, 1) | ? | — | 4084 | 4343 | 259 |
| bVar183 | (register, 0x50cf, 1) | ? | — | 1766 | 1806 | 40 |
| uVar184 | (register, 0x50e0, 4) | ? | — | 1078 | 9101 | 8023 |
| uVar185 | (register, 0x50e0, 8) | ? | — | 8874 | 15410 | 6536 |
| uVar186 | (register, 0x50e8, 8) | ? | — | 9182 | 15417 | 6235 |
| uVar171 | (register, 0x50c9, 1) | ? | — | 4048 | 4295 | 247 |
| uVar172 | (register, 0x50ca, 1) | ? | — | 4054 | 4303 | 249 |
| bVar173 | (register, 0x50ca, 1) | ? | — | 1746 | 1801 | 55 |
| uVar174 | (register, 0x50cb, 1) | ? | — | 4060 | 4311 | 251 |
| bVar175 | (register, 0x50cb, 1) | ? | — | 1750 | 1802 | 52 |
| uVar176 | (register, 0x50cc, 1) | ? | — | 4066 | 4319 | 253 |
| bVar177 | (register, 0x50cc, 1) | ? | — | 1754 | 1803 | 49 |
| uVar178 | (register, 0x50cd, 1) | ? | — | 4072 | 4327 | 255 |
| bVar163 | (register, 0x50c4, 1) | ? | — | 1722 | 1795 | 73 |
| uVar164 | (register, 0x50c5, 1) | ? | — | 4024 | 4263 | 239 |
| bVar165 | (register, 0x50c5, 1) | ? | — | 1726 | 1796 | 70 |
| uVar166 | (register, 0x50c6, 1) | ? | — | 4030 | 4271 | 241 |
| bVar167 | (register, 0x50c6, 1) | ? | — | 1730 | 1797 | 67 |
| uVar168 | (register, 0x50c7, 1) | ? | — | 4036 | 4279 | 243 |
| bVar169 | (register, 0x50c7, 1) | ? | — | 1734 | 1798 | 64 |
| uVar170 | (register, 0x50c8, 1) | ? | — | 4042 | 4287 | 245 |
| bVar155 | (register, 0x50c0, 1) | ? | — | 1706 | 1791 | 85 |
| bVar155 | (register, 0x524f, 1) | ? | — | 2924 | 3027 | 103 |
| uVar156 | (register, 0x50c1, 1) | ? | — | 4000 | 4231 | 231 |
| bVar157 | (register, 0x50c1, 1) | ? | — | 1710 | 1792 | 82 |
| uVar158 | (register, 0x50c2, 1) | ? | — | 4006 | 4239 | 233 |
| bVar159 | (register, 0x50c2, 1) | ? | — | 1714 | 1793 | 79 |
| uVar160 | (register, 0x50c3, 1) | ? | — | 4012 | 4247 | 235 |
| bVar161 | (register, 0x50c3, 1) | ? | — | 1718 | 1794 | 76 |
| uVar162 | (register, 0x50c4, 1) | ? | — | 4018 | 4255 | 237 |
| bVar147 | (register, 0x50ae, 1) | ? | — | 968 | 14753 | 13785 |
| bVar147 | (register, 0x5249, 1) | ? | — | 2900 | 3021 | 121 |
| bVar148 | (register, 0x50ae, 1) | ? | — | 1342 | 14285 | 12943 |
| bVar148 | (register, 0x524a, 1) | ? | — | 2904 | 3022 | 118 |
| bVar149 | (register, 0x50ae, 1) | ? | — | 1760 | 15103 | 13343 |
| bVar149 | (register, 0x524b, 1) | ? | — | 2908 | 3023 | 115 |
| uVar150 | (register, 0x50af, 1) | ? | — | 4082 | 4341 | 259 |
| bVar151 | (register, 0x50af, 1) | ? | — | 972 | 14756 | 13784 |
| bVar151 | (register, 0x524c, 1) | ? | — | 2912 | 3024 | 112 |
| bVar152 | (register, 0x50af, 1) | ? | — | 1346 | 14288 | 12942 |
| bVar152 | (register, 0x524d, 1) | ? | — | 2916 | 3025 | 109 |
| bVar153 | (register, 0x50af, 1) | ? | — | 1764 | 15105 | 13341 |
| bVar153 | (register, 0x524e, 1) | ? | — | 2920 | 3026 | 106 |
| uVar154 | (register, 0x50c0, 1) | ? | — | 3994 | 4223 | 229 |
| uVar139 | (register, 0x50a8, 2) | ? | — | 7829 | 15421 | 7592 |
| uVar140 | (register, 0x50a9, 1) | ? | — | 4046 | 4293 | 247 |
| uVar141 | (register, 0x50aa, 1) | ? | — | 4052 | 4301 | 249 |
| uVar142 | (register, 0x50ab, 1) | ? | — | 4058 | 4309 | 251 |
| uVar143 | (register, 0x50ac, 1) | ? | — | 4064 | 4317 | 253 |
| uVar144 | (register, 0x50ad, 1) | ? | — | 4070 | 4325 | 255 |
| bVar145 | (register, 0x50ad, 1) | ? | — | 1756 | 15101 | 13345 |
| bVar145 | (register, 0x5248, 1) | ? | — | 2896 | 3020 | 124 |
| uVar146 | (register, 0x50ae, 1) | ? | — | 4076 | 4333 | 257 |
| uVar131 | (register, 0x50a1, 1) | ? | — | 3998 | 4229 | 231 |
| uVar132 | (register, 0x50a2, 1) | ? | — | 4004 | 4237 | 233 |
| uVar133 | (register, 0x50a3, 1) | ? | — | 4010 | 4245 | 235 |
| uVar134 | (register, 0x50a4, 1) | ? | — | 4016 | 4253 | 237 |
| uVar135 | (register, 0x50a5, 1) | ? | — | 4022 | 4261 | 239 |
| uVar136 | (register, 0x50a6, 1) | ? | — | 4028 | 4269 | 241 |
| uVar137 | (register, 0x50a7, 1) | ? | — | 4034 | 4277 | 243 |
| uVar138 | (register, 0x50a8, 1) | ? | — | 4040 | 4285 | 245 |
| bVar123 | (register, 0x508c, 1) | ? | — | 415 | 499 | 84 |
| bVar123 | (register, 0x50ac, 1) | ? | — | 1334 | 14273 | 12939 |
| bVar123 | (register, 0x5244, 1) | ? | — | 2880 | 3016 | 136 |
| uVar124 | (register, 0x508d, 1) | ? | — | 4068 | 4323 | 255 |
| bVar125 | (register, 0x508d, 1) | ? | — | 419 | 500 | 81 |
| bVar125 | (register, 0x50ac, 1) | ? | — | 1752 | 15099 | 13347 |
| bVar125 | (register, 0x5245, 1) | ? | — | 2884 | 3017 | 133 |
| uVar126 | (register, 0x508e, 1) | ? | — | 4074 | 4331 | 257 |
| bVar127 | (register, 0x508e, 1) | ? | — | 423 | 501 | 78 |
| bVar127 | (register, 0x50ad, 1) | ? | — | 964 | 15008 | 14044 |
| bVar127 | (register, 0x5246, 1) | ? | — | 2888 | 3018 | 130 |
| uVar128 | (register, 0x508f, 1) | ? | — | 4080 | 4339 | 259 |
| bVar129 | (register, 0x508f, 1) | ? | — | 427 | 502 | 75 |
| bVar129 | (register, 0x50ad, 1) | ? | — | 1338 | 14280 | 12942 |
| bVar129 | (register, 0x5247, 1) | ? | — | 2892 | 3019 | 127 |
| uVar130 | (register, 0x50a0, 1) | ? | — | 3992 | 4221 | 229 |
| rawData | (unique, 0x23700, 8) | ? | — | 250 | 5059 | 4809 |
| rawData | (unique, 0x23700, 8) | ? | — | 820 | 5060 | 4240 |
| rawData | (unique, 0x23700, 8) | ? | — | 2521 | 5061 | 2540 |
| rawData | (unique, 0x23700, 8) | ? | — | 3838 | 5062 | 1224 |
| rawData | (unique, 0x10001e50, 8) | ? | — | 5047 | 15441 | 10394 |
| rawData | (unique, 0x10001e58, 8) | ? | — | 5048 | 15442 | 10394 |
| rawData | (unique, 0x10001e60, 8) | ? | — | 5053 | 15443 | 10390 |
| rawData | (unique, 0x10001e68, 8) | ? | — | 5054 | 15444 | 10390 |
| rawData | (register, 0x3104, 8) | ? | — | 633 | 5236 | 4603 |
| rawData | (register, 0x3104, 8) | ? | — | 2352 | 5239 | 2887 |
| rawData | (register, 0x3104, 8) | ? | — | 3695 | 5241 | 1546 |
| rawData | (register, 0x4000, 8) | ? | — | 89 | 5241 | 5152 |
| rawData | (register, 0x4040, 8) | ? | — | 3812 | 5062 | 1250 |
| rawData | (register, 0x4040, 8) | ? | — | 2467 | 5061 | 2594 |
| rawData | (register, 0x4040, 8) | ? | — | 757 | 5060 | 4303 |
| rawData | (register, 0x4040, 8) | ? | — | 222 | 5059 | 4837 |
| rawData | (register, 0x4040, 8) | ? | — | 5054 | 5062 | 8 |
| rawData | (register, 0x4040, 8) | ? | — | 5053 | 5061 | 8 |
| rawData | (register, 0x4040, 8) | ? | — | 5048 | 5060 | 12 |
| rawData | (register, 0x4040, 8) | ? | — | 5047 | 5059 | 12 |
| rawData | (register, 0x4098, 8) | ? | — | 3568 | 5241 | 1673 |
| rawData | (register, 0x4098, 8) | ? | — | 2225 | 5239 | 3014 |
| rawData | (register, 0x4098, 8) | ? | — | 506 | 5236 | 4730 |
| srcData | (unique, 0x23700, 8) | ? | — | 2501 | 5082 | 2581 |
| srcData | (unique, 0x23700, 8) | ? | — | 3828 | 5115 | 1287 |
| srcData | (unique, 0x10001e70, 8) | ? | — | 5075 | 15445 | 10370 |
| srcData | (unique, 0x10001e78, 8) | ? | — | 5076 | 15446 | 10370 |
| srcData | (unique, 0x10001e80, 8) | ? | — | 5077 | 15447 | 10370 |
| srcData | (unique, 0x10001e88, 8) | ? | — | 5105 | 15448 | 10343 |
| srcData | (register, 0x3104, 8) | ? | — | 2925 | 5006 | 2081 |
| srcData | (register, 0x4008, 8) | ? | — | 2623 | 5006 | 2383 |
| srcData | (register, 0x4008, 8) | ? | — | 82 | 15452 | 15370 |
| srcData | (register, 0x4048, 8) | ? | — | 2456 | 5082 | 2626 |
| srcData | (register, 0x4048, 8) | ? | — | 746 | 5081 | 4335 |
| srcData | (register, 0x4048, 8) | ? | — | 214 | 5080 | 4866 |
| srcData | (register, 0x4048, 8) | ? | — | 5077 | 5082 | 5 |
| srcData | (register, 0x4048, 8) | ? | — | 5076 | 5081 | 5 |
| srcData | (register, 0x4048, 8) | ? | — | 5075 | 5080 | 5 |
| srcData | (register, 0x4048, 8) | ? | — | 239 | 5080 | 4841 |
| srcData | (register, 0x4048, 8) | ? | — | 807 | 5081 | 4274 |
| srcData | (register, 0x4050, 8) | ? | — | 3806 | 5115 | 1309 |
| srcData | (register, 0x4050, 8) | ? | — | 5105 | 5115 | 10 |
| w | (register, 0x4010, 4) | ? | — | 51 | 82 | 31 |
| h | (register, 0x4018, 4) | ? | — | 51 | 82 | 31 |
| format | (register, 0x4020, 4) | ? | — | 34 | 82 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rawData | uchar * | 23 |
| srcData | uchar * | 19 |
| w | uint | 1 |
| h | uint | 1 |
| format | RQTextureFormat | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar20 | (register, 0x4008, 8) | 0x369c98 | LOAD@0x369c9c, PTRADD@0x369c9c, PTRADD@0x369c9c, PTRADD@0x369c9c, PTRADD@0x369c9c, PTRA... |
| iVar22 | (register, 0x4048, 4) | 0x369a48 | INT_ADD@0x369a4c |
| iVar22 | (register, 0x4050, 4) | 0x369c34 | INT_ADD@0x369c38 |
| iVar22 | (register, 0x4050, 4) | 0x369b7c | INT_ADD@0x369b80 |
| iVar22 | (register, 0x4050, 4) | 0x369acc | INT_ADD@0x369ad0 |
| lVar23 | (register, 0x4048, 8) | 0x369a40 | SUBPIECE@0x369a40 |
| lVar23 | (register, 0x4050, 8) | 0x369c30 | SUBPIECE@0x369c30 |
| lVar23 | (register, 0x4050, 8) | 0x369b78 | SUBPIECE@0x369b78 |
| lVar23 | (register, 0x4050, 8) | 0x369ac4 | SUBPIECE@0x369ac4 |
| puVar24 | (register, 0x4060, 8) | 0x369c98 | PTRADD@0x369ca0, PTRADD@0x369cb0, PTRADD@0x369cb0, PTRADD@0x369cb0, PTRADD@0x369cb0, PT... |
| pbVar25 | (register, 0x4068, 8) | 0x369e34 | LOAD@0x369e34, PTRADD@0x369e34, PTRADD@0x369e34, PTRADD@0x369e34, PTRADD@0x369e34, PTRA... |
| lVar26 | (register, 0x4060, 8) | 0x369e34 | INT_ADD@0x369e3c |
| lVar26 | (register, 0x4060, 8) | 0x369cec | INT_ADD@0x369cf0 |
| lVar26 | (register, 0x4068, 8) | 0x369fd0 | INT_ADD@0x369fdc |
| lVar26 | (register, 0x4068, 8) | 0x369c98 | INT_ADD@0x369ca8 |
| pbVar19 | (register, 0x4060, 8) | 0x369fd0 | PTRADD@0x369fd0, PTRADD@0x369fd4, PTRADD@0x369fd4, PTRADD@0x369fd4, PTRADD@0x369fd4, PT... |
| uVar1 | (unique, 0x3b500, 8) | 0x369bf8 | INT_SUB@0x369bfc, INT_EQUAL@0x369ff8 |
| uVar1 | (unique, 0x3b500, 8) | 0x369b40 | INT_SUB@0x369b44, INT_EQUAL@0x369fb4 |
| rawData | (register, 0x4040, 8) | 0x369a48 | STORE@0x369a50, PTRADD@0x369a58, PTRADD@0x369a60, PTRADD@0x369a68, PTRADD@0x369a6c |
| rawData | (register, 0x4040, 8) | 0x369acc | STORE@0x369adc, PTRADD@0x369af8, PTRADD@0x369b00, PTRADD@0x369b10, PTRADD@0x369b14 |
| rawData | (register, 0x4040, 8) | 0x369b7c | STORE@0x369b8c, PTRADD@0x369ba8, PTRADD@0x369bb8, PTRADD@0x369bc8, PTRADD@0x369bcc |
| rawData | (register, 0x4040, 8) | 0x369c34 | STORE@0x369c40, PTRADD@0x369c4c, PTRADD@0x369c58, PTRADD@0x369c64, PTRADD@0x369c68 |
| rawData | (register, 0x4040, 8) | 0x369a40 | MULTIEQUAL@0x369a48 |
| rawData | (register, 0x4040, 8) | 0x369ac4 | MULTIEQUAL@0x369acc |
| rawData | (register, 0x4040, 8) | 0x369b78 | MULTIEQUAL@0x369b7c |
| rawData | (register, 0x4040, 8) | 0x369c30 | MULTIEQUAL@0x369c34 |
| rawData | (register, 0x4098, 8) | 0x369cec | STORE@0x369e00, PTRADD@0x369e00, PTRADD@0x369e00, PTRADD@0x369e00, PTRADD@0x369e00, PTR... |
| rawData | (register, 0x4098, 8) | 0x369e34 | STORE@0x369fac, PTRADD@0x369fac, PTRADD@0x369fac, PTRADD@0x369fac, PTRADD@0x369fac, PTR... |
| rawData | (register, 0x4098, 8) | 0x369fd0 | STORE@0x369ff0, PTRADD@0x369ff0, PTRADD@0x369ff0, PTRADD@0x369ff0, PTRADD@0x369ff0, PTR... |
| srcData | (register, 0x4008, 8) | 0x369cec | LOAD@0x369cec, PTRADD@0x369cec, PTRADD@0x369cec, PTRADD@0x369cec, PTRADD@0x369cec, PTRA... |
| srcData | (register, 0x4048, 8) | 0x369acc | LOAD@0x369acc, LOAD@0x369ae0, PTRADD@0x369ae4, PTRADD@0x369afc, PTRADD@0x369b04 |
| srcData | (register, 0x4048, 8) | 0x369b7c | LOAD@0x369b7c, LOAD@0x369b90, PTRADD@0x369b94, PTRADD@0x369bac, PTRADD@0x369bbc |
| srcData | (register, 0x4048, 8) | 0x369c34 | LOAD@0x369c34, LOAD@0x369c44, PTRADD@0x369c50, PTRADD@0x369c5c |
| srcData | (register, 0x4048, 8) | 0x369ac4 | MULTIEQUAL@0x369acc |
| srcData | (register, 0x4048, 8) | 0x369b78 | MULTIEQUAL@0x369b7c |
| srcData | (register, 0x4048, 8) | 0x369c30 | MULTIEQUAL@0x369c34 |
| srcData | (register, 0x4050, 8) | 0x369a48 | LOAD@0x369a48, PTRADD@0x369a54, PTRADD@0x369a5c, PTRADD@0x369a64 |
| srcData | (register, 0x4050, 8) | 0x369a40 | MULTIEQUAL@0x369a48 |

### SSA Def-Use Graph

Nodes: 391 | Edges: 1736

## Decompiler AST

Nodes: 4768 | Edges: 4767

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36996c | — |
| block_1 | BlockNode | B1 | 0x369c70 | — |
| block_2 | BlockNode | B2 | 0x369988 | — |
| block_3 | BlockNode | B3 | 0x3699a4 | — |
| block_4 | BlockNode | B4 | 0x369bd8 | — |
| block_5 | BlockNode | B5 | 0x369c70 | — |
| block_6 | BlockNode | B6 | 0x369bdc | — |
| block_7 | BlockNode | B7 | 0x369bec | — |
| block_8 | BlockNode | B8 | 0x369bf8 | — |
| block_9 | BlockNode | B9 | 0x369bf8 | — |
| block_10 | BlockNode | B10 | 0x369c04 | — |
| block_11 | BlockNode | B11 | 0x369c14 | — |
| block_12 | BlockNode | B12 | 0x369c24 | — |
| block_13 | BlockNode | B13 | 0x369fbc | — |
| block_14 | BlockNode | B14 | 0x369fd0 | — |
| block_15 | BlockNode | B15 | 0x369ff8 | — |
| block_16 | BlockNode | B16 | 0x369c70 | — |
| block_17 | BlockNode | B17 | 0x369c30 | — |
| block_18 | BlockNode | B18 | 0x369c34 | — |
| block_19 | BlockNode | B19 | 0x369c70 | — |
| block_20 | BlockNode | B20 | 0x369b20 | — |
| block_21 | BlockNode | B21 | 0x369c70 | — |
| block_22 | BlockNode | B22 | 0x369b24 | — |
| block_23 | BlockNode | B23 | 0x369b34 | — |
| block_24 | BlockNode | B24 | 0x369b40 | — |
| block_25 | BlockNode | B25 | 0x369b40 | — |
| block_26 | BlockNode | B26 | 0x369b4c | — |
| block_27 | BlockNode | B27 | 0x369b5c | — |
| block_28 | BlockNode | B28 | 0x369b6c | — |
| block_29 | BlockNode | B29 | 0x369e10 | — |
| block_30 | BlockNode | B30 | 0x369e34 | — |
| block_31 | BlockNode | B31 | 0x369fb4 | — |
| block_32 | BlockNode | B32 | 0x369c70 | — |
| block_33 | BlockNode | B33 | 0x369b78 | — |
| block_34 | BlockNode | B34 | 0x369b7c | — |
| block_35 | BlockNode | B35 | 0x369c70 | — |
| block_36 | BlockNode | B36 | 0x369a78 | — |
| block_37 | BlockNode | B37 | 0x369c70 | — |
| block_38 | BlockNode | B38 | 0x369a7c | — |
| block_39 | BlockNode | B39 | 0x369a8c | — |
| block_40 | BlockNode | B40 | 0x369a98 | — |
| block_41 | BlockNode | B41 | 0x369aa8 | — |
| block_42 | BlockNode | B42 | 0x369ab8 | — |
| block_43 | BlockNode | B43 | 0x369ccc | — |
| block_44 | BlockNode | B44 | 0x369cec | — |
| block_45 | BlockNode | B45 | 0x369e08 | — |
| block_46 | BlockNode | B46 | 0x369c70 | — |
| block_47 | BlockNode | B47 | 0x369ac4 | — |
| block_48 | BlockNode | B48 | 0x369acc | — |
| block_49 | BlockNode | B49 | 0x369c70 | — |
| block_50 | BlockNode | B50 | 0x3699f0 | — |
| block_51 | BlockNode | B51 | 0x369c70 | — |
| block_52 | BlockNode | B52 | 0x3699f4 | — |
| block_53 | BlockNode | B53 | 0x369a04 | — |
| block_54 | BlockNode | B54 | 0x369a10 | — |
| block_55 | BlockNode | B55 | 0x369a24 | — |
| block_56 | BlockNode | B56 | 0x369a34 | — |
| block_57 | BlockNode | B57 | 0x369c80 | — |
| block_58 | BlockNode | B58 | 0x369c98 | — |
| block_59 | BlockNode | B59 | 0x369cc4 | — |
| block_60 | BlockNode | B60 | 0x369c70 | — |
| block_61 | BlockNode | B61 | 0x369a40 | — |
| block_62 | BlockNode | B62 | 0x369a48 | — |
| block_63 | BlockNode | B63 | 0x369c70 | — |
| block_64 | BlockNode | B64 | 0x3699d8 | — |
| stmt_0 | StmtNode | assignment | 0x369984 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (const, 0xa, 4), (register, 0x4020, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x369984 | 1 |
| expr_3 | ExprNode | None (ram, 0x369c70, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x369998 | 2 |
| expr_5 | ExprNode | (unique, 0x55e00, 4) (register, 0x4018, 4), (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3699a0 | 3 |
| expr_7 | ExprNode | None (register, 0x4020, 4) | — | — |
| stmt_8 | StmtNode | call | 0x3699ac | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x326ee0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x3699b4 | 5 |
| expr_11 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3699b4 | 6 |
| expr_13 | ExprNode | (register, 0x4010, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_14 | StmtNode | call | 0x3699c0 | 7 |
| expr_15 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_16 | StmtNode | call | 0x3699d4 | 8 |
| expr_17 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x3699d4 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3699e4 | 10 |
| expr_21 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3699e4 | 11 |
| expr_23 | ExprNode | (register, 0x4010, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_24 | StmtNode | call | 0x3699ec | 12 |
| expr_25 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_26 | StmtNode | return | 0x3699ec | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3699f0 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3699f0 | 15 |
| expr_31 | ExprNode | None (ram, 0x369c70, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3699f4 | 16 |
| expr_33 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3699f4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3699f8 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x369a00 | 19 |
| expr_39 | ExprNode | (unique, 0x2000, 1) (unique, 0x23700, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x369a00 | 20 |
| expr_41 | ExprNode | None (ram, 0x369a34, 1), (unique, 0x2000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x369a04 | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 4) (unique, 0x55e00, 4), (const, 0x1f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x369a04 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x369a08 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x369a0c | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x369a0c | 25 |
| expr_51 | ExprNode | None (ram, 0x369a38, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x369a10 | 26 |
| expr_53 | ExprNode | (unique, 0x10001452, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x369a18 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (unique, 0x10001b1e, 8), (const, ... | — | — |
| stmt_56 | StmtNode | assignment | 0x369a18 | 28 |
| expr_57 | ExprNode | (unique, 0x10001b1e, 8) (unique, 0x10001452, 8), (const, 0x3, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x369a20 | 29 |
| expr_59 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x369a20 | 30 |
| expr_61 | ExprNode | None (ram, 0x369c80, 1), (unique, 0x2000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x369a24 | 31 |
| expr_63 | ExprNode | (unique, 0xb900, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x369a28 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (unique, 0x10001b26, 8), (const, ... | — | — |
| stmt_66 | StmtNode | assignment | 0x369a28 | 33 |
| expr_67 | ExprNode | (unique, 0x10001b26, 8) (unique, 0xb900, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x369a30 | 34 |
| expr_69 | ExprNode | (unique, 0x2000, 1) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x369a30 | 35 |
| expr_71 | ExprNode | None (ram, 0x369c80, 1), (unique, 0x2000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x369a34 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x369a40 | 37 |
| expr_75 | ExprNode | (unique, 0x79a00, 4) (unique, 0x55e00, 4), (register, 0x4048, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x369a40 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x10001e68, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_78 | StmtNode | assignment | 0x369a40 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x369a40 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_82 | StmtNode | assignment | 0x369a40 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x10001e88, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_84 | StmtNode | load | 0x369a48 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x369a48 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x369a48 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x369a48 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 4) (unique, 0x79a00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x369a4c | 46 |
| expr_93 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_94 | StmtNode | store | 0x369a50 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x369a54 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | load | 0x369a54 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x369a58 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | store | 0x369a58 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x369a5c | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | load | 0x369a5c | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x369a60 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | store | 0x369a60 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x369a64 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x369a68 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | store | 0x369a68 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x369a6c | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x369a70 | 60 |
| expr_121 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x369a70 | 61 |
| expr_123 | ExprNode | None (ram, 0x369a48, 1), (unique, 0x31300, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x369a78 | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x369a78 | 63 |
| expr_127 | ExprNode | None (ram, 0x369c70, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x369a7c | 64 |
| expr_129 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x369a7c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x369a80 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x369a88 | 67 |
| expr_135 | ExprNode | (unique, 0x2000, 1) (const, 0xf, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x369a88 | 68 |
| expr_137 | ExprNode | None (ram, 0x369ab8, 1), (unique, 0x2000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x369a8c | 69 |
| expr_139 | ExprNode | (unique, 0x24300, 4) (unique, 0x55e00, 4), (const, 0xf, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x369a8c | 70 |
| expr_141 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x369a90 | 71 |
| expr_143 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x369a94 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x369a94 | 73 |
| expr_147 | ExprNode | None (ram, 0x369abc, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x369a98 | 74 |
| expr_149 | ExprNode | (unique, 0xb900, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x369a9c | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (unique, 0x10001b2e, 8), (const, ... | — | — |
| stmt_152 | StmtNode | assignment | 0x369a9c | 76 |
| expr_153 | ExprNode | (unique, 0x10001b2e, 8) (unique, 0xb900, 8), (const, 0x2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x369aa4 | 77 |
| expr_155 | ExprNode | (unique, 0x2000, 1) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x369aa4 | 78 |
| expr_157 | ExprNode | None (ram, 0x369ccc, 1), (unique, 0x2000, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x369aa8 | 79 |
| expr_159 | ExprNode | (unique, 0xb900, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x369aac | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (unique, 0x10001b36, 8), (const, ... | — | — |
| stmt_162 | StmtNode | assignment | 0x369aac | 81 |
| expr_163 | ExprNode | (unique, 0x10001b36, 8) (unique, 0xb900, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x369ab4 | 82 |
| expr_165 | ExprNode | (unique, 0x2000, 1) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x369ab4 | 83 |
| expr_167 | ExprNode | None (ram, 0x369ccc, 1), (unique, 0x2000, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x369ab8 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x369ac4 | 85 |
| expr_171 | ExprNode | (unique, 0x79a00, 4) (unique, 0x55e00, 4), (register, 0x4050, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x369ac4 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (unique, 0x10001e60, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_174 | StmtNode | assignment | 0x369ac4 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (unique, 0x10001e80, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_176 | StmtNode | assignment | 0x369ac4 | 88 |
| expr_177 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x369ac4 | 89 |
| expr_179 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_180 | StmtNode | load | 0x369acc | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x369acc | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x369acc | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x369acc | 93 |
| expr_187 | ExprNode | (register, 0x4050, 4) (unique, 0x79a00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x369ad0 | 94 |
| expr_189 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x369ad4 | 95 |
| expr_191 | ExprNode | (unique, 0x100017c2, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x369ad8 | 96 |
| expr_193 | ExprNode | (unique, 0x74700, 1) (unique, 0x100017c2, 1), (unique, 0x1000092f, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x369ad8 | 97 |
| expr_195 | ExprNode | (unique, 0x1000092f, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_196 | StmtNode | store | 0x369adc | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1) | — | — |
| stmt_198 | StmtNode | load | 0x369ae0 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x369ae4 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | load | 0x369ae4 | 101 |
| expr_203 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x369aec | 102 |
| expr_205 | ExprNode | (unique, 0x24300, 4) (register, 0x4068, 4), (const, 0xe0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x369aec | 103 |
| expr_207 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x369af0 | 104 |
| expr_209 | ExprNode | (unique, 0x100017c9, 1) (unique, 0x10000934, 1), (const, 0x3, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x369af0 | 105 |
| expr_211 | ExprNode | (unique, 0x100017c8, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x369af0 | 106 |
| expr_213 | ExprNode | (unique, 0x100017c6, 1) (unique, 0x100017c8, 1), (unique, 0x100017c9, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x369af0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000934, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x369af4 | 108 |
| expr_217 | ExprNode | (unique, 0x7f00, 4) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x369af4 | 109 |
| expr_219 | ExprNode | (unique, 0x74700, 1) (unique, 0x100017c6, 1), (unique, 0x100017c7, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x369af8 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | store | 0x369af8 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x369af8 | 112 |
| expr_225 | ExprNode | (unique, 0x100017c7, 1) (unique, 0x7f00, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x369afc | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | load | 0x369afc | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x369b00 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | store | 0x369b00 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x369b04 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x369b0c | 118 |
| expr_237 | ExprNode | (unique, 0x100017d1, 1) (unique, 0x10000939, 1), (const, 0x7, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x369b0c | 119 |
| expr_239 | ExprNode | (unique, 0x100017d0, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x369b0c | 120 |
| expr_241 | ExprNode | (unique, 0x74700, 1) (unique, 0x100017d0, 1), (unique, 0x100017d1, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x369b0c | 121 |
| expr_243 | ExprNode | (unique, 0x10000939, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x369b10 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | store | 0x369b10 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x369b14 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x369b18 | 125 |
| expr_251 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x369b18 | 126 |
| expr_253 | ExprNode | None (ram, 0x369acc, 1), (unique, 0x31300, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x369b20 | 127 |
| expr_255 | ExprNode | (unique, 0x31500, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x369b20 | 128 |
| expr_257 | ExprNode | None (ram, 0x369c70, 1), (unique, 0x31500, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x369b24 | 129 |
| expr_259 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0x1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x369b24 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x369b28 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x369b30 | 132 |
| expr_265 | ExprNode | (unique, 0x2000, 1) (const, 0xf, 8), (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x369b30 | 133 |
| expr_267 | ExprNode | None (ram, 0x369b6c, 1), (unique, 0x2000, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x369b34 | 134 |
| expr_269 | ExprNode | (unique, 0x24300, 4) (unique, 0x55e00, 4), (const, 0xf, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x369b34 | 135 |
| expr_271 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x369b38 | 136 |
| expr_273 | ExprNode | (unique, 0x7e200, 4) (unique, 0x55e00, 4), (const, 0xf, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x369b38 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x369b40 | 138 |
| expr_277 | ExprNode | (unique, 0x3b500, 8) (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x369b40 | 139 |
| expr_279 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x369b40 | 140 |
| expr_281 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10001e30, 8), (unique, 0x10001e38, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x369b40 | 141 |
| expr_283 | ExprNode | (unique, 0x10001e30, 8) (unique, 0x3b500, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x369b40 | 142 |
| expr_285 | ExprNode | (unique, 0x10001e38, 8) (register, 0x4050, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x369b44 | 143 |
| expr_287 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x369b48 | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x369b48 | 145 |
| expr_291 | ExprNode | None (ram, 0x369b70, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x369b4c | 146 |
| expr_293 | ExprNode | (unique, 0xb900, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x369b50 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (unique, 0x10001b3e, 8), (const, ... | — | — |
| stmt_296 | StmtNode | assignment | 0x369b50 | 148 |
| expr_297 | ExprNode | (unique, 0x10001b3e, 8) (unique, 0xb900, 8), (const, 0x3, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x369b58 | 149 |
| expr_299 | ExprNode | (unique, 0x2000, 1) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x369b58 | 150 |
| expr_301 | ExprNode | None (ram, 0x369e10, 1), (unique, 0x2000, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x369b5c | 151 |
| expr_303 | ExprNode | (unique, 0xb900, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x369b60 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (unique, 0x10001b46, 8), (const, ... | — | — |
| stmt_306 | StmtNode | assignment | 0x369b60 | 153 |
| expr_307 | ExprNode | (unique, 0x10001b46, 8) (unique, 0xb900, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x369b68 | 154 |
| expr_309 | ExprNode | (unique, 0x2000, 1) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x369b68 | 155 |
| expr_311 | ExprNode | None (ram, 0x369e10, 1), (unique, 0x2000, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x369b6c | 156 |
| expr_313 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x369b78 | 157 |
| expr_315 | ExprNode | (unique, 0x79a00, 4) (unique, 0x55e00, 4), (register, 0x4050, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x369b78 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (unique, 0x10001e58, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_318 | StmtNode | assignment | 0x369b78 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (unique, 0x10001e78, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_320 | StmtNode | assignment | 0x369b78 | 160 |
| expr_321 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x369b78 | 161 |
| expr_323 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_324 | StmtNode | load | 0x369b7c | 162 |
| expr_325 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x369b7c | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x369b7c | 164 |
| expr_329 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x369b7c | 165 |
| expr_331 | ExprNode | (register, 0x4050, 4) (unique, 0x79a00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x369b80 | 166 |
| expr_333 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x369b84 | 167 |
| expr_335 | ExprNode | (unique, 0x100017d8, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x369b88 | 168 |
| expr_337 | ExprNode | (unique, 0x74700, 1) (unique, 0x100017d8, 1), (unique, 0x10000966, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x369b88 | 169 |
| expr_339 | ExprNode | (unique, 0x10000966, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_340 | StmtNode | store | 0x369b8c | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1) | — | — |
| stmt_342 | StmtNode | load | 0x369b90 | 171 |
| expr_343 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x369b94 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | load | 0x369b94 | 173 |
| expr_347 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x369b9c | 174 |
| expr_349 | ExprNode | (unique, 0x24300, 4) (register, 0x4060, 4), (const, 0xc0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x369b9c | 175 |
| expr_351 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x369ba0 | 176 |
| expr_353 | ExprNode | (unique, 0x100017e8, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x369ba0 | 177 |
| expr_355 | ExprNode | (unique, 0x100017e9, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x369ba0 | 178 |
| expr_357 | ExprNode | (unique, 0x100017e7, 1) (unique, 0x100017e8, 1), (unique, 0x100017e9, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x369ba4 | 179 |
| expr_359 | ExprNode | (unique, 0x7f00, 4) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x369ba4 | 180 |
| expr_361 | ExprNode | (unique, 0x74700, 1) (unique, 0x100017e7, 1), (unique, 0x100017e5, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x369ba8 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | store | 0x369ba8 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x369ba8 | 183 |
| expr_367 | ExprNode | (unique, 0x100017e5, 1) (unique, 0x7f00, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x369bac | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_370 | StmtNode | load | 0x369bac | 185 |
| expr_371 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x369bb4 | 186 |
| expr_373 | ExprNode | (unique, 0x100017ed, 1) (unique, 0x10000970, 1), (const, 0x7, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x369bb4 | 187 |
| expr_375 | ExprNode | (unique, 0x100017ec, 1) (unique, 0x10001ad1, 1), (const, 0x2, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x369bb4 | 188 |
| expr_377 | ExprNode | (unique, 0x74700, 1) (unique, 0x100017ec, 1), (unique, 0x100017ed, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x369bb4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000970, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x369bb4 | 190 |
| expr_381 | ExprNode | (unique, 0x10001ad1, 1) (unique, 0x4a100, 1), (const, 0x3e, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x369bb8 | 191 |
| expr_383 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_384 | StmtNode | store | 0x369bb8 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x369bbc | 193 |
| expr_387 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | load | 0x369bbc | 194 |
| expr_389 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x369bc0 | 195 |
| expr_391 | ExprNode | (unique, 0x100017f4, 1) (unique, 0x49f00, 1), (const, 0x1, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x369bc4 | 196 |
| expr_393 | ExprNode | (unique, 0x74700, 1) (unique, 0x100017f4, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x369bc8 | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | store | 0x369bc8 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x369bcc | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x369bd0 | 200 |
| expr_401 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x369bd0 | 201 |
| expr_403 | ExprNode | None (ram, 0x369b7c, 1), (unique, 0x31300, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x369bd8 | 202 |
| expr_405 | ExprNode | (unique, 0x31500, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x369bd8 | 203 |
| expr_407 | ExprNode | None (ram, 0x369c70, 1), (unique, 0x31500, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x369bdc | 204 |
| expr_409 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0x1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x369bdc | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x369be0 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x369be8 | 207 |
| expr_415 | ExprNode | (unique, 0x2000, 1) (const, 0xf, 8), (unique, 0x23700, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x369be8 | 208 |
| expr_417 | ExprNode | None (ram, 0x369c24, 1), (unique, 0x2000, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x369bec | 209 |
| expr_419 | ExprNode | (unique, 0x24300, 4) (unique, 0x55e00, 4), (const, 0xf, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x369bec | 210 |
| expr_421 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x369bf0 | 211 |
| expr_423 | ExprNode | (unique, 0x7e200, 4) (unique, 0x55e00, 4), (const, 0xf, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x369bf0 | 212 |
| expr_425 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x369bf8 | 213 |
| expr_427 | ExprNode | (unique, 0x3b500, 8) (const, 0x10, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x369bf8 | 214 |
| expr_429 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x369bf8 | 215 |
| expr_431 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10001e20, 8), (unique, 0x10001e28, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x369bf8 | 216 |
| expr_433 | ExprNode | (unique, 0x10001e20, 8) (unique, 0x3b500, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x369984 | (unique, 0x1d00, 1) = int_less((const, 0xa, 4), (register, 0x4020, 4)) | (unique, 0x1d00, 1) | (const, 0xa, 4), (register, 0x4020, 4) | inferred |
| 1 | 0x369984 | if ((unique, 0x1d00, 1)) goto (ram, 0x369c70, 1) |  | (ram, 0x369c70, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x369998 | (unique, 0x55e00, 4) = int_mult((register, 0x4018, 4), (register, 0x4010, 4)) | (unique, 0x55e00, 4) | (register, 0x4018, 4), (register, 0x4010, 4) | inferred |
| 3 | 0x3699a0 | goto *((register, 0x4020, 4)) |  | (register, 0x4020, 4) | inferred |
| 4 | 0x3699ac | (register, 0x4000, 8) = (ram, 0x326ee0, 8)((register, 0x4008, 8), (register, 0x4020, 4), (register, 0x4010, 4), (register, 0x4018, 4)) | (register, 0x4000, 8) | (ram, 0x326ee0, 8), (register, 0x4008, 8), (register, 0x4020, 4), (... | inferred |
| 5 | 0x3699b4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 6 | 0x3699b4 | (register, 0x4010, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4010, 8) | (unique, 0x4fd00, 4) | inferred |
| 7 | 0x3699c0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 8 | 0x3699d4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x3699d4 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x3699e4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 11 | 0x3699e4 | (register, 0x4010, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4010, 8) | (unique, 0x4fd00, 4) | inferred |
| 12 | 0x3699ec | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 13 | 0x3699ec | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x3699f0 | (unique, 0x31500, 1) = int_equal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x3699f0 | if ((unique, 0x31500, 1)) goto (ram, 0x369c70, 1) |  | (ram, 0x369c70, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x3699f4 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0x1, 4) | exact |
| 17 | 0x3699f4 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 18 | 0x3699f8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 19 | 0x369a00 | (unique, 0x2000, 1) = int_less((unique, 0x23700, 8), (const, 0x20, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 20 | 0x369a00 | if ((unique, 0x2000, 1)) goto (ram, 0x369a34, 1) |  | (ram, 0x369a34, 1), (unique, 0x2000, 1) | inferred |
| 21 | 0x369a04 | (unique, 0x24300, 4) = int_and((unique, 0x55e00, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (unique, 0x55e00, 4), (const, 0x1f, 4) | inferred |
| 22 | 0x369a04 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 23 | 0x369a08 | (register, 0x4048, 8) = (unique, 0x23700, 8) - (register, 0x4058, 8) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4058, 8) | exact |
| 24 | 0x369a0c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 25 | 0x369a0c | if ((unique, 0x31600, 1)) goto (ram, 0x369a38, 1) |  | (ram, 0x369a38, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x369a10 | (unique, 0x10001452, 8) = int_mult((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0x10001452, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 27 | 0x369a18 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (unique, 0x10001b1e, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (unique, 0x10001b1e, 8), (const, 0x1, 8) | inferred |
| 28 | 0x369a18 | (unique, 0x10001b1e, 8) = (unique, 0x10001452, 8) + (const, 0x3, 8) | (unique, 0x10001b1e, 8) | (unique, 0x10001452, 8), (const, 0x3, 8) | exact |
| 29 | 0x369a20 | (unique, 0x2000, 1) = int_less((register, 0x4000, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x369a20 | if ((unique, 0x2000, 1)) goto (ram, 0x369c80, 1) |  | (ram, 0x369c80, 1), (unique, 0x2000, 1) | inferred |
| 31 | 0x369a24 | (unique, 0xb900, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 32 | 0x369a28 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (unique, 0x10001b26, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (unique, 0x10001b26, 8), (const, 0x1, 8) | inferred |
| 33 | 0x369a28 | (unique, 0x10001b26, 8) = (unique, 0xb900, 8) + (const, 0x4, 8) | (unique, 0x10001b26, 8) | (unique, 0xb900, 8), (const, 0x4, 8) | exact |
| 34 | 0x369a30 | (unique, 0x2000, 1) = int_less((register, 0x4008, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x369a30 | if ((unique, 0x2000, 1)) goto (ram, 0x369c80, 1) |  | (ram, 0x369c80, 1), (unique, 0x2000, 1) | inferred |
| 36 | 0x369a34 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x369a40 | (unique, 0x79a00, 4) = (unique, 0x55e00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x55e00, 4), (register, 0x4048, 4) | exact |
| 38 | 0x369a40 | (register, 0x4040, 8) = phi((unique, 0x10001e68, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (unique, 0x10001e68, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x369a40 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 40 | 0x369a40 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 41 | 0x369a40 | (register, 0x4050, 8) = phi((unique, 0x10001e88, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4050, 8) | (unique, 0x10001e88, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 42 | 0x369a48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 43 | 0x369a48 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x369a48 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x369a48 | (register, 0x4048, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 46 | 0x369a4c | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 47 | 0x369a50 | *((register, 0x4040, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a100, 1) | exact |
| 48 | 0x369a54 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 49 | 0x369a54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x369a58 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 51 | 0x369a58 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 52 | 0x369a5c | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 53 | 0x369a5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x369a60 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 55 | 0x369a60 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 56 | 0x369a64 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 57 | 0x369a68 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 58 | 0x369a68 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 59 | 0x369a6c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 60 | 0x369a70 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x369a70 | if ((unique, 0x31300, 1)) goto (ram, 0x369a48, 1) |  | (ram, 0x369a48, 1), (unique, 0x31300, 1) | inferred |
| 62 | 0x369a78 | (unique, 0x31500, 1) = int_equal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 63 | 0x369a78 | if ((unique, 0x31500, 1)) goto (ram, 0x369c70, 1) |  | (ram, 0x369c70, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x369a7c | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0x1, 4) | exact |
| 65 | 0x369a7c | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 66 | 0x369a80 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 67 | 0x369a88 | (unique, 0x2000, 1) = int_less((const, 0xf, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (const, 0xf, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x369a88 | if ((unique, 0x2000, 1)) goto (ram, 0x369ab8, 1) |  | (ram, 0x369ab8, 1), (unique, 0x2000, 1) | inferred |
| 69 | 0x369a8c | (unique, 0x24300, 4) = int_and((unique, 0x55e00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x55e00, 4), (const, 0xf, 4) | inferred |
| 70 | 0x369a8c | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 71 | 0x369a90 | (register, 0x4050, 8) = (unique, 0x23700, 8) - (register, 0x4058, 8) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x4058, 8) | exact |
| 72 | 0x369a94 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 73 | 0x369a94 | if ((unique, 0x31600, 1)) goto (ram, 0x369abc, 1) |  | (ram, 0x369abc, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x369a98 | (unique, 0xb900, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 75 | 0x369a9c | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (unique, 0x10001b2e, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (unique, 0x10001b2e, 8), (const, 0x1, 8) | inferred |
| 76 | 0x369a9c | (unique, 0x10001b2e, 8) = (unique, 0xb900, 8) + (const, 0x2, 8) | (unique, 0x10001b2e, 8) | (unique, 0xb900, 8), (const, 0x2, 8) | exact |
| 77 | 0x369aa4 | (unique, 0x2000, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4000, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x369aa4 | if ((unique, 0x2000, 1)) goto (ram, 0x369ccc, 1) |  | (ram, 0x369ccc, 1), (unique, 0x2000, 1) | inferred |
| 79 | 0x369aa8 | (unique, 0xb900, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 80 | 0x369aac | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (unique, 0x10001b36, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (unique, 0x10001b36, 8), (const, 0x1, 8) | inferred |
| 81 | 0x369aac | (unique, 0x10001b36, 8) = (unique, 0xb900, 8) + (const, 0x4, 8) | (unique, 0x10001b36, 8) | (unique, 0xb900, 8), (const, 0x4, 8) | exact |
| 82 | 0x369ab4 | (unique, 0x2000, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4008, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 83 | 0x369ab4 | if ((unique, 0x2000, 1)) goto (ram, 0x369ccc, 1) |  | (ram, 0x369ccc, 1), (unique, 0x2000, 1) | inferred |
| 84 | 0x369ab8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 85 | 0x369ac4 | (unique, 0x79a00, 4) = (unique, 0x55e00, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x55e00, 4), (register, 0x4050, 4) | exact |
| 86 | 0x369ac4 | (register, 0x4040, 8) = phi((unique, 0x10001e60, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (unique, 0x10001e60, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x369ac4 | (register, 0x4048, 8) = phi((unique, 0x10001e80, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4048, 8) | (unique, 0x10001e80, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 88 | 0x369ac4 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 89 | 0x369ac4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 90 | 0x369acc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 91 | 0x369acc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x369acc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 93 | 0x369acc | (register, 0x4050, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 94 | 0x369ad0 | (unique, 0x78c00, 4) = (register, 0x4050, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | exact |
| 95 | 0x369ad4 | (unique, 0x100017c2, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x100017c2, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 96 | 0x369ad8 | (unique, 0x74700, 1) = int_or((unique, 0x100017c2, 1), (unique, 0x1000092f, 1)) | (unique, 0x74700, 1) | (unique, 0x100017c2, 1), (unique, 0x1000092f, 1) | inferred |
| 97 | 0x369ad8 | (unique, 0x1000092f, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000092f, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 98 | 0x369adc | *((register, 0x4040, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1) | exact |
| 99 | 0x369ae0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 100 | 0x369ae4 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 101 | 0x369ae4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 102 | 0x369aec | (unique, 0x24300, 4) = int_and((register, 0x4068, 4), (const, 0xe0, 4)) | (unique, 0x24300, 4) | (register, 0x4068, 4), (const, 0xe0, 4) | inferred |
| 103 | 0x369aec | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 104 | 0x369af0 | (unique, 0x100017c9, 1) = int_and((unique, 0x10000934, 1), (const, 0x3, 1)) | (unique, 0x100017c9, 1) | (unique, 0x10000934, 1), (const, 0x3, 1) | inferred |
| 105 | 0x369af0 | (unique, 0x100017c8, 1) = int_left((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100017c8, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 106 | 0x369af0 | (unique, 0x100017c6, 1) = int_or((unique, 0x100017c8, 1), (unique, 0x100017c9, 1)) | (unique, 0x100017c6, 1) | (unique, 0x100017c8, 1), (unique, 0x100017c9, 1) | inferred |
| 107 | 0x369af0 | (unique, 0x10000934, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000934, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 108 | 0x369af4 | (unique, 0x7f00, 4) = int_right((unique, 0x24300, 4), (const, 0x3, 4)) | (unique, 0x7f00, 4) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 109 | 0x369af4 | (unique, 0x74700, 1) = int_or((unique, 0x100017c6, 1), (unique, 0x100017c7, 1)) | (unique, 0x74700, 1) | (unique, 0x100017c6, 1), (unique, 0x100017c7, 1) | inferred |
| 110 | 0x369af8 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 111 | 0x369af8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 112 | 0x369af8 | (unique, 0x100017c7, 1) = subpiece((unique, 0x7f00, 4), (const, 0x0, 4)) | (unique, 0x100017c7, 1) | (unique, 0x7f00, 4), (const, 0x0, 4) | inferred |
| 113 | 0x369afc | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 114 | 0x369afc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x369b00 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 116 | 0x369b00 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 117 | 0x369b04 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 118 | 0x369b0c | (unique, 0x100017d1, 1) = int_and((unique, 0x10000939, 1), (const, 0x7, 1)) | (unique, 0x100017d1, 1) | (unique, 0x10000939, 1), (const, 0x7, 1) | inferred |
| 119 | 0x369b0c | (unique, 0x100017d0, 1) = int_left((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100017d0, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 120 | 0x369b0c | (unique, 0x74700, 1) = int_or((unique, 0x100017d0, 1), (unique, 0x100017d1, 1)) | (unique, 0x74700, 1) | (unique, 0x100017d0, 1), (unique, 0x100017d1, 1) | inferred |
| 121 | 0x369b0c | (unique, 0x10000939, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000939, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 122 | 0x369b10 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 123 | 0x369b10 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 124 | 0x369b14 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 125 | 0x369b18 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 126 | 0x369b18 | if ((unique, 0x31300, 1)) goto (ram, 0x369acc, 1) |  | (ram, 0x369acc, 1), (unique, 0x31300, 1) | inferred |
| 127 | 0x369b20 | (unique, 0x31500, 1) = int_equal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 128 | 0x369b20 | if ((unique, 0x31500, 1)) goto (ram, 0x369c70, 1) |  | (ram, 0x369c70, 1), (unique, 0x31500, 1) | inferred |
| 129 | 0x369b24 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0x1, 4) | exact |
| 130 | 0x369b24 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 131 | 0x369b28 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 132 | 0x369b30 | (unique, 0x2000, 1) = int_less((const, 0xf, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (const, 0xf, 8), (unique, 0x23700, 8) | inferred |
| 133 | 0x369b30 | if ((unique, 0x2000, 1)) goto (ram, 0x369b6c, 1) |  | (ram, 0x369b6c, 1), (unique, 0x2000, 1) | inferred |
| 134 | 0x369b34 | (unique, 0x24300, 4) = int_and((unique, 0x55e00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x55e00, 4), (const, 0xf, 4) | inferred |
| 135 | 0x369b34 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 136 | 0x369b38 | (unique, 0x7e200, 4) = int_and((unique, 0x55e00, 4), (const, 0xf, 4)) | (unique, 0x7e200, 4) | (unique, 0x55e00, 4), (const, 0xf, 4) | inferred |
| 137 | 0x369b38 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 138 | 0x369b40 | (unique, 0x3b500, 8) = copy((const, 0x10, 8)) | (unique, 0x3b500, 8) | (const, 0x10, 8) | inferred |
| 139 | 0x369b40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 140 | 0x369b40 | (unique, 0x3b500, 8) = phi((unique, 0x10001e30, 8), (unique, 0x10001e38, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001e30, 8), (unique, 0x10001e38, 8) | inferred |
| 141 | 0x369b40 | (unique, 0x10001e30, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10001e30, 8) | (unique, 0x3b500, 8) | inferred |
| 142 | 0x369b40 | (unique, 0x10001e38, 8) = copy((register, 0x4050, 8)) | (unique, 0x10001e38, 8) | (register, 0x4050, 8) | inferred |
| 143 | 0x369b44 | (register, 0x4050, 8) = (unique, 0x23700, 8) - (unique, 0x3b500, 8) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x3b500, 8) | exact |
| 144 | 0x369b48 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 145 | 0x369b48 | if ((unique, 0x31600, 1)) goto (ram, 0x369b70, 1) |  | (ram, 0x369b70, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x369b4c | (unique, 0xb900, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 147 | 0x369b50 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (unique, 0x10001b3e, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (unique, 0x10001b3e, 8), (const, 0x1, 8) | inferred |
| 148 | 0x369b50 | (unique, 0x10001b3e, 8) = (unique, 0xb900, 8) + (const, 0x3, 8) | (unique, 0x10001b3e, 8) | (unique, 0xb900, 8), (const, 0x3, 8) | exact |
| 149 | 0x369b58 | (unique, 0x2000, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4000, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 150 | 0x369b58 | if ((unique, 0x2000, 1)) goto (ram, 0x369e10, 1) |  | (ram, 0x369e10, 1), (unique, 0x2000, 1) | inferred |
| 151 | 0x369b5c | (unique, 0xb900, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 152 | 0x369b60 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (unique, 0x10001b46, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (unique, 0x10001b46, 8), (const, 0x1, 8) | inferred |
| 153 | 0x369b60 | (unique, 0x10001b46, 8) = (unique, 0xb900, 8) + (const, 0x4, 8) | (unique, 0x10001b46, 8) | (unique, 0xb900, 8), (const, 0x4, 8) | exact |
| 154 | 0x369b68 | (unique, 0x2000, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4008, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 155 | 0x369b68 | if ((unique, 0x2000, 1)) goto (ram, 0x369e10, 1) |  | (ram, 0x369e10, 1), (unique, 0x2000, 1) | inferred |
| 156 | 0x369b6c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 157 | 0x369b78 | (unique, 0x79a00, 4) = (unique, 0x55e00, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x55e00, 4), (register, 0x4050, 4) | exact |
| 158 | 0x369b78 | (register, 0x4040, 8) = phi((unique, 0x10001e58, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (unique, 0x10001e58, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x369b78 | (register, 0x4048, 8) = phi((unique, 0x10001e78, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4048, 8) | (unique, 0x10001e78, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 160 | 0x369b78 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 161 | 0x369b78 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 162 | 0x369b7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 163 | 0x369b7c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 164 | 0x369b7c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 165 | 0x369b7c | (register, 0x4050, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 166 | 0x369b80 | (unique, 0x78c00, 4) = (register, 0x4050, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | exact |
| 167 | 0x369b84 | (unique, 0x100017d8, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x100017d8, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 168 | 0x369b88 | (unique, 0x74700, 1) = int_or((unique, 0x100017d8, 1), (unique, 0x10000966, 1)) | (unique, 0x74700, 1) | (unique, 0x100017d8, 1), (unique, 0x10000966, 1) | inferred |
| 169 | 0x369b88 | (unique, 0x10000966, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000966, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 170 | 0x369b8c | *((register, 0x4040, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1) | exact |
| 171 | 0x369b90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 172 | 0x369b94 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 173 | 0x369b94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 174 | 0x369b9c | (unique, 0x24300, 4) = int_and((register, 0x4060, 4), (const, 0xc0, 4)) | (unique, 0x24300, 4) | (register, 0x4060, 4), (const, 0xc0, 4) | inferred |
| 175 | 0x369b9c | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 176 | 0x369ba0 | (unique, 0x100017e8, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x100017e8, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 177 | 0x369ba0 | (unique, 0x100017e9, 1) = int_left((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100017e9, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 178 | 0x369ba0 | (unique, 0x100017e7, 1) = int_or((unique, 0x100017e8, 1), (unique, 0x100017e9, 1)) | (unique, 0x100017e7, 1) | (unique, 0x100017e8, 1), (unique, 0x100017e9, 1) | inferred |
| 179 | 0x369ba4 | (unique, 0x7f00, 4) = int_right((unique, 0x24300, 4), (const, 0x3, 4)) | (unique, 0x7f00, 4) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 180 | 0x369ba4 | (unique, 0x74700, 1) = int_or((unique, 0x100017e7, 1), (unique, 0x100017e5, 1)) | (unique, 0x74700, 1) | (unique, 0x100017e7, 1), (unique, 0x100017e5, 1) | inferred |
| 181 | 0x369ba8 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 182 | 0x369ba8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 183 | 0x369ba8 | (unique, 0x100017e5, 1) = subpiece((unique, 0x7f00, 4), (const, 0x0, 4)) | (unique, 0x100017e5, 1) | (unique, 0x7f00, 4), (const, 0x0, 4) | inferred |
| 184 | 0x369bac | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 185 | 0x369bac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 186 | 0x369bb4 | (unique, 0x100017ed, 1) = int_and((unique, 0x10000970, 1), (const, 0x7, 1)) | (unique, 0x100017ed, 1) | (unique, 0x10000970, 1), (const, 0x7, 1) | inferred |
| 187 | 0x369bb4 | (unique, 0x100017ec, 1) = int_left((unique, 0x10001ad1, 1), (const, 0x2, 4)) | (unique, 0x100017ec, 1) | (unique, 0x10001ad1, 1), (const, 0x2, 4) | inferred |
| 188 | 0x369bb4 | (unique, 0x74700, 1) = int_or((unique, 0x100017ec, 1), (unique, 0x100017ed, 1)) | (unique, 0x74700, 1) | (unique, 0x100017ec, 1), (unique, 0x100017ed, 1) | inferred |
| 189 | 0x369bb4 | (unique, 0x10000970, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000970, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 190 | 0x369bb4 | (unique, 0x10001ad1, 1) = int_and((unique, 0x4a100, 1), (const, 0x3e, 1)) | (unique, 0x10001ad1, 1) | (unique, 0x4a100, 1), (const, 0x3e, 1) | inferred |
| 191 | 0x369bb8 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 192 | 0x369bb8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 193 | 0x369bbc | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 194 | 0x369bbc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 195 | 0x369bc0 | (unique, 0x100017f4, 1) = int_and((unique, 0x49f00, 1), (const, 0x1, 1)) | (unique, 0x100017f4, 1) | (unique, 0x49f00, 1), (const, 0x1, 1) | inferred |
| 196 | 0x369bc4 | (unique, 0x74700, 1) = int_2comp((unique, 0x100017f4, 1)) | (unique, 0x74700, 1) | (unique, 0x100017f4, 1) | inferred |
| 197 | 0x369bc8 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 198 | 0x369bc8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 199 | 0x369bcc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 200 | 0x369bd0 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 201 | 0x369bd0 | if ((unique, 0x31300, 1)) goto (ram, 0x369b7c, 1) |  | (ram, 0x369b7c, 1), (unique, 0x31300, 1) | inferred |
| 202 | 0x369bd8 | (unique, 0x31500, 1) = int_equal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 203 | 0x369bd8 | if ((unique, 0x31500, 1)) goto (ram, 0x369c70, 1) |  | (ram, 0x369c70, 1), (unique, 0x31500, 1) | inferred |
| 204 | 0x369bdc | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0x1, 4) | exact |
| 205 | 0x369bdc | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 206 | 0x369be0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 207 | 0x369be8 | (unique, 0x2000, 1) = int_less((const, 0xf, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (const, 0xf, 8), (unique, 0x23700, 8) | inferred |
| 208 | 0x369be8 | if ((unique, 0x2000, 1)) goto (ram, 0x369c24, 1) |  | (ram, 0x369c24, 1), (unique, 0x2000, 1) | inferred |
| 209 | 0x369bec | (unique, 0x24300, 4) = int_and((unique, 0x55e00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x55e00, 4), (const, 0xf, 4) | inferred |
| 210 | 0x369bec | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 211 | 0x369bf0 | (unique, 0x7e200, 4) = int_and((unique, 0x55e00, 4), (const, 0xf, 4)) | (unique, 0x7e200, 4) | (unique, 0x55e00, 4), (const, 0xf, 4) | inferred |
| 212 | 0x369bf0 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 213 | 0x369bf8 | (unique, 0x3b500, 8) = copy((const, 0x10, 8)) | (unique, 0x3b500, 8) | (const, 0x10, 8) | inferred |
| 214 | 0x369bf8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 215 | 0x369bf8 | (unique, 0x3b500, 8) = phi((unique, 0x10001e20, 8), (unique, 0x10001e28, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001e20, 8), (unique, 0x10001e28, 8) | inferred |
| 216 | 0x369bf8 | (unique, 0x10001e20, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10001e20, 8) | (unique, 0x3b500, 8) | inferred |
| 217 | 0x369bf8 | (unique, 0x10001e28, 8) = copy((register, 0x4050, 8)) | (unique, 0x10001e28, 8) | (register, 0x4050, 8) | inferred |
| 218 | 0x369bfc | (register, 0x4050, 8) = (unique, 0x23700, 8) - (unique, 0x3b500, 8) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x3b500, 8) | exact |
| 219 | 0x369c00 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 220 | 0x369c00 | if ((unique, 0x31600, 1)) goto (ram, 0x369c28, 1) |  | (ram, 0x369c28, 1), (unique, 0x31600, 1) | inferred |
| 221 | 0x369c04 | (unique, 0xb900, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 222 | 0x369c08 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (unique, 0x10001b4e, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (unique, 0x10001b4e, 8), (const, 0x1, 8) | inferred |
| 223 | 0x369c08 | (unique, 0x10001b4e, 8) = (unique, 0xb900, 8) + (const, 0x3, 8) | (unique, 0x10001b4e, 8) | (unique, 0xb900, 8), (const, 0x3, 8) | exact |
| 224 | 0x369c10 | (unique, 0x2000, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4000, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 225 | 0x369c10 | if ((unique, 0x2000, 1)) goto (ram, 0x369fbc, 1) |  | (ram, 0x369fbc, 1), (unique, 0x2000, 1) | inferred |
| 226 | 0x369c14 | (unique, 0xb900, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 227 | 0x369c18 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (unique, 0x10001b56, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (unique, 0x10001b56, 8), (const, 0x1, 8) | inferred |
| 228 | 0x369c18 | (unique, 0x10001b56, 8) = (unique, 0xb900, 8) + (const, 0x4, 8) | (unique, 0x10001b56, 8) | (unique, 0xb900, 8), (const, 0x4, 8) | exact |
| 229 | 0x369c20 | (unique, 0x2000, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4008, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 230 | 0x369c20 | if ((unique, 0x2000, 1)) goto (ram, 0x369fbc, 1) |  | (ram, 0x369fbc, 1), (unique, 0x2000, 1) | inferred |
| 231 | 0x369c24 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 232 | 0x369c30 | (unique, 0x79a00, 4) = (unique, 0x55e00, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x55e00, 4), (register, 0x4050, 4) | exact |
| 233 | 0x369c30 | (register, 0x4040, 8) = phi((unique, 0x10001e50, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (unique, 0x10001e50, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 234 | 0x369c30 | (register, 0x4048, 8) = phi((unique, 0x10001e70, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4048, 8) | (unique, 0x10001e70, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 235 | 0x369c30 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 236 | 0x369c30 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 237 | 0x369c34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 238 | 0x369c34 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 239 | 0x369c34 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 240 | 0x369c34 | (register, 0x4050, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 241 | 0x369c38 | (unique, 0x78c00, 4) = (register, 0x4050, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | exact |
| 242 | 0x369c3c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 243 | 0x369c40 | *((register, 0x4040, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x24300, 1) | exact |
| 244 | 0x369c44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 245 | 0x369c48 | (unique, 0x74700, 1) = int_left((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 246 | 0x369c4c | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 247 | 0x369c4c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 248 | 0x369c50 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 249 | 0x369c50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 250 | 0x369c54 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 251 | 0x369c58 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 252 | 0x369c58 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 253 | 0x369c5c | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 254 | 0x369c5c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 255 | 0x369c60 | (unique, 0x74700, 1) = int_left((unique, 0x49f00, 1), (const, 0x4, 4)) | (unique, 0x74700, 1) | (unique, 0x49f00, 1), (const, 0x4, 4) | inferred |
| 256 | 0x369c64 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 257 | 0x369c64 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 258 | 0x369c68 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 259 | 0x369c6c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 260 | 0x369c6c | if ((unique, 0x31300, 1)) goto (ram, 0x369c34, 1) |  | (ram, 0x369c34, 1), (unique, 0x31300, 1) | inferred |
| 261 | 0x369c7c | return  |  | (const, 0x0, 8) | inferred |
| 262 | 0x369c7c | return  |  | (const, 0x0, 8) | inferred |
| 263 | 0x369c7c | return  |  | (const, 0x0, 8) | inferred |
| 264 | 0x369c7c | return  |  | (const, 0x0, 8) | inferred |
| 265 | 0x369c7c | return  |  | (const, 0x0, 8) | inferred |
| 266 | 0x369c7c | return  |  | (const, 0x0, 8) | inferred |
| 267 | 0x369c7c | return  |  | (const, 0x0, 8) | inferred |
| 268 | 0x369c7c | return  |  | (const, 0x0, 8) | inferred |
| 269 | 0x369c7c | return  |  | (const, 0x0, 8) | inferred |
| 270 | 0x369c7c | return  |  | (const, 0x0, 8) | inferred |
| 271 | 0x369c7c | return  |  | (const, 0x0, 8) | inferred |
| 272 | 0x369c7c | return  |  | (const, 0x0, 8) | inferred |
| 273 | 0x369c7c | return  |  | (const, 0x0, 8) | inferred |
| 274 | 0x369c80 | (unique, 0x1000145a, 8) = int_mult((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0x1000145a, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 275 | 0x369c84 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 276 | 0x369c84 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 277 | 0x369c88 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 278 | 0x369c8c | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x1000145a, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x1000145a, 8), (const, 0x1, 8) | inferred |
| 279 | 0x369c94 | (unique, 0x10001e40, 8) = copy((register, 0x4008, 8)) | (unique, 0x10001e40, 8) | (register, 0x4008, 8) | inferred |
| 280 | 0x369c94 | (unique, 0x10001eb8, 8) = copy((register, 0x4048, 8)) | (unique, 0x10001eb8, 8) | (register, 0x4048, 8) | inferred |
| 281 | 0x369c98 | (register, 0x4008, 8) = phi((unique, 0x10001e40, 8), (unique, 0x10001e48, 8)) | (register, 0x4008, 8) | (unique, 0x10001e40, 8), (unique, 0x10001e48, 8) | inferred |
| 282 | 0x369c98 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 283 | 0x369c98 | (register, 0x4068, 8) = phi((unique, 0x10001eb8, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x10001eb8, 8), (register, 0x4068, 8) | inferred |
| 284 | 0x369c9c | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 285 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 286 | 0x369c9c | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 287 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 288 | 0x369c9c | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 289 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 290 | 0x369c9c | (register, 0x5001, 1) = *((const, 0x1b1, 4)) | (register, 0x5001, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 291 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 292 | 0x369c9c | (register, 0x5021, 1) = *((const, 0x1b1, 4)) | (register, 0x5021, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 293 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 294 | 0x369c9c | (register, 0x5041, 1) = *((const, 0x1b1, 4)) | (register, 0x5041, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 295 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 296 | 0x369c9c | (register, 0x5002, 1) = *((const, 0x1b1, 4)) | (register, 0x5002, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 297 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 298 | 0x369c9c | (register, 0x5022, 1) = *((const, 0x1b1, 4)) | (register, 0x5022, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 299 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 300 | 0x369c9c | (register, 0x5042, 1) = *((const, 0x1b1, 4)) | (register, 0x5042, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 301 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 302 | 0x369c9c | (register, 0x5003, 1) = *((const, 0x1b1, 4)) | (register, 0x5003, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 303 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 304 | 0x369c9c | (register, 0x5023, 1) = *((const, 0x1b1, 4)) | (register, 0x5023, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 305 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 306 | 0x369c9c | (register, 0x5043, 1) = *((const, 0x1b1, 4)) | (register, 0x5043, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 307 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 308 | 0x369c9c | (register, 0x5004, 1) = *((const, 0x1b1, 4)) | (register, 0x5004, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 309 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 310 | 0x369c9c | (register, 0x5024, 1) = *((const, 0x1b1, 4)) | (register, 0x5024, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 311 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 312 | 0x369c9c | (register, 0x5044, 1) = *((const, 0x1b1, 4)) | (register, 0x5044, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 313 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0xf, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 314 | 0x369c9c | (register, 0x5005, 1) = *((const, 0x1b1, 4)) | (register, 0x5005, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 315 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 316 | 0x369c9c | (register, 0x5025, 1) = *((const, 0x1b1, 4)) | (register, 0x5025, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 317 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x11, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 318 | 0x369c9c | (register, 0x5045, 1) = *((const, 0x1b1, 4)) | (register, 0x5045, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 319 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x12, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 320 | 0x369c9c | (register, 0x5006, 1) = *((const, 0x1b1, 4)) | (register, 0x5006, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 321 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x13, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 322 | 0x369c9c | (register, 0x5026, 1) = *((const, 0x1b1, 4)) | (register, 0x5026, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 323 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x14, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 324 | 0x369c9c | (register, 0x5046, 1) = *((const, 0x1b1, 4)) | (register, 0x5046, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 325 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x15, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 326 | 0x369c9c | (register, 0x5007, 1) = *((const, 0x1b1, 4)) | (register, 0x5007, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 327 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x16, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 328 | 0x369c9c | (register, 0x5027, 1) = *((const, 0x1b1, 4)) | (register, 0x5027, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 329 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x17, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 330 | 0x369c9c | (register, 0x5047, 1) = *((const, 0x1b1, 4)) | (register, 0x5047, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 331 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 332 | 0x369c9c | (register, 0x5008, 1) = *((const, 0x1b1, 4)) | (register, 0x5008, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 333 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x19, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 334 | 0x369c9c | (register, 0x5028, 1) = *((const, 0x1b1, 4)) | (register, 0x5028, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 335 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 336 | 0x369c9c | (register, 0x5048, 1) = *((const, 0x1b1, 4)) | (register, 0x5048, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 337 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 338 | 0x369c9c | (register, 0x5009, 1) = *((const, 0x1b1, 4)) | (register, 0x5009, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 339 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 340 | 0x369c9c | (register, 0x5029, 1) = *((const, 0x1b1, 4)) | (register, 0x5029, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 341 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 342 | 0x369c9c | (register, 0x5049, 1) = *((const, 0x1b1, 4)) | (register, 0x5049, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 343 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 344 | 0x369c9c | (register, 0x500a, 1) = *((const, 0x1b1, 4)) | (register, 0x500a, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 345 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 346 | 0x369c9c | (register, 0x502a, 1) = *((const, 0x1b1, 4)) | (register, 0x502a, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 347 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x20, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 348 | 0x369c9c | (register, 0x504a, 1) = *((const, 0x1b1, 4)) | (register, 0x504a, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 349 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x21, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 350 | 0x369c9c | (register, 0x500b, 1) = *((const, 0x1b1, 4)) | (register, 0x500b, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 351 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x22, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 352 | 0x369c9c | (register, 0x502b, 1) = *((const, 0x1b1, 4)) | (register, 0x502b, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 353 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x23, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x23, 8), (const, 0x1, 8) | inferred |
| 354 | 0x369c9c | (register, 0x504b, 1) = *((const, 0x1b1, 4)) | (register, 0x504b, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 355 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x24, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 356 | 0x369c9c | (register, 0x500c, 1) = *((const, 0x1b1, 4)) | (register, 0x500c, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 357 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x25, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x25, 8), (const, 0x1, 8) | inferred |
| 358 | 0x369c9c | (register, 0x502c, 1) = *((const, 0x1b1, 4)) | (register, 0x502c, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 359 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x26, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 360 | 0x369c9c | (register, 0x504c, 1) = *((const, 0x1b1, 4)) | (register, 0x504c, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 361 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x27, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x27, 8), (const, 0x1, 8) | inferred |
| 362 | 0x369c9c | (register, 0x500d, 1) = *((const, 0x1b1, 4)) | (register, 0x500d, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 363 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x28, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 364 | 0x369c9c | (register, 0x502d, 1) = *((const, 0x1b1, 4)) | (register, 0x502d, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 365 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x29, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x29, 8), (const, 0x1, 8) | inferred |
| 366 | 0x369c9c | (register, 0x504d, 1) = *((const, 0x1b1, 4)) | (register, 0x504d, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 367 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x2a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x2a, 8), (const, 0x1, 8) | inferred |
| 368 | 0x369c9c | (register, 0x500e, 1) = *((const, 0x1b1, 4)) | (register, 0x500e, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 369 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x2b, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x2b, 8), (const, 0x1, 8) | inferred |
| 370 | 0x369c9c | (register, 0x502e, 1) = *((const, 0x1b1, 4)) | (register, 0x502e, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 371 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x2c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x2c, 8), (const, 0x1, 8) | inferred |
| 372 | 0x369c9c | (register, 0x504e, 1) = *((const, 0x1b1, 4)) | (register, 0x504e, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 373 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x2d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x2d, 8), (const, 0x1, 8) | inferred |
| 374 | 0x369c9c | (register, 0x500f, 1) = *((const, 0x1b1, 4)) | (register, 0x500f, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 375 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x2e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x2e, 8), (const, 0x1, 8) | inferred |
| 376 | 0x369c9c | (register, 0x502f, 1) = *((const, 0x1b1, 4)) | (register, 0x502f, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 377 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x2f, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x2f, 8), (const, 0x1, 8) | inferred |
| 378 | 0x369c9c | (register, 0x504f, 1) = *((const, 0x1b1, 4)) | (register, 0x504f, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 379 | 0x369c9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x30, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 380 | 0x369ca0 | (register, 0x4078, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)) | (register, 0x4078, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8) | inferred |
| 381 | 0x369ca4 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x60, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8), (const, 0x1, 8) | inferred |
| 382 | 0x369ca8 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xffffffffffffffe0, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 383 | 0x369cac | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 384 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x31, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x31, 8), (const, 0x1, 8) | inferred |
| 385 | 0x369cac | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 386 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x32, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x32, 8), (const, 0x1, 8) | inferred |
| 387 | 0x369cac | (register, 0x50c0, 1) = *((const, 0x1b1, 4)) | (register, 0x50c0, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 388 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x33, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x33, 8), (const, 0x1, 8) | inferred |
| 389 | 0x369cac | (register, 0x5081, 1) = *((const, 0x1b1, 4)) | (register, 0x5081, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 390 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x34, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x34, 8), (const, 0x1, 8) | inferred |
| 391 | 0x369cac | (register, 0x50a1, 1) = *((const, 0x1b1, 4)) | (register, 0x50a1, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 392 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x35, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x35, 8), (const, 0x1, 8) | inferred |
| 393 | 0x369cac | (register, 0x50c1, 1) = *((const, 0x1b1, 4)) | (register, 0x50c1, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 394 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x36, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x36, 8), (const, 0x1, 8) | inferred |
| 395 | 0x369cac | (register, 0x5082, 1) = *((const, 0x1b1, 4)) | (register, 0x5082, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 396 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x37, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x37, 8), (const, 0x1, 8) | inferred |
| 397 | 0x369cac | (register, 0x50a2, 1) = *((const, 0x1b1, 4)) | (register, 0x50a2, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 398 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x38, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 399 | 0x369cac | (register, 0x50c2, 1) = *((const, 0x1b1, 4)) | (register, 0x50c2, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 400 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x39, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x39, 8), (const, 0x1, 8) | inferred |
| 401 | 0x369cac | (register, 0x5083, 1) = *((const, 0x1b1, 4)) | (register, 0x5083, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 402 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x3a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x3a, 8), (const, 0x1, 8) | inferred |
| 403 | 0x369cac | (register, 0x50a3, 1) = *((const, 0x1b1, 4)) | (register, 0x50a3, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 404 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x3b, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x3b, 8), (const, 0x1, 8) | inferred |
| 405 | 0x369cac | (register, 0x50c3, 1) = *((const, 0x1b1, 4)) | (register, 0x50c3, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 406 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x3c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x3c, 8), (const, 0x1, 8) | inferred |
| 407 | 0x369cac | (register, 0x5084, 1) = *((const, 0x1b1, 4)) | (register, 0x5084, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 408 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x3d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x3d, 8), (const, 0x1, 8) | inferred |
| 409 | 0x369cac | (register, 0x50a4, 1) = *((const, 0x1b1, 4)) | (register, 0x50a4, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 410 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x3e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x3e, 8), (const, 0x1, 8) | inferred |
| 411 | 0x369cac | (register, 0x50c4, 1) = *((const, 0x1b1, 4)) | (register, 0x50c4, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 412 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x3f, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x3f, 8), (const, 0x1, 8) | inferred |
| 413 | 0x369cac | (register, 0x5085, 1) = *((const, 0x1b1, 4)) | (register, 0x5085, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 414 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x40, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 415 | 0x369cac | (register, 0x50a5, 1) = *((const, 0x1b1, 4)) | (register, 0x50a5, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 416 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x41, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x41, 8), (const, 0x1, 8) | inferred |
| 417 | 0x369cac | (register, 0x50c5, 1) = *((const, 0x1b1, 4)) | (register, 0x50c5, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 418 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x42, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x42, 8), (const, 0x1, 8) | inferred |
| 419 | 0x369cac | (register, 0x5086, 1) = *((const, 0x1b1, 4)) | (register, 0x5086, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 420 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x43, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x43, 8), (const, 0x1, 8) | inferred |
| 421 | 0x369cac | (register, 0x50a6, 1) = *((const, 0x1b1, 4)) | (register, 0x50a6, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 422 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x44, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x44, 8), (const, 0x1, 8) | inferred |
| 423 | 0x369cac | (register, 0x50c6, 1) = *((const, 0x1b1, 4)) | (register, 0x50c6, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 424 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x45, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x45, 8), (const, 0x1, 8) | inferred |
| 425 | 0x369cac | (register, 0x5087, 1) = *((const, 0x1b1, 4)) | (register, 0x5087, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 426 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x46, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x46, 8), (const, 0x1, 8) | inferred |
| 427 | 0x369cac | (register, 0x50a7, 1) = *((const, 0x1b1, 4)) | (register, 0x50a7, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 428 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x47, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x47, 8), (const, 0x1, 8) | inferred |
| 429 | 0x369cac | (register, 0x50c7, 1) = *((const, 0x1b1, 4)) | (register, 0x50c7, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 430 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x48, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x48, 8), (const, 0x1, 8) | inferred |
| 431 | 0x369cac | (register, 0x5088, 1) = *((const, 0x1b1, 4)) | (register, 0x5088, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 432 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x49, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x49, 8), (const, 0x1, 8) | inferred |
| 433 | 0x369cac | (register, 0x50a8, 1) = *((const, 0x1b1, 4)) | (register, 0x50a8, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 434 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x4a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x4a, 8), (const, 0x1, 8) | inferred |
| 435 | 0x369cac | (register, 0x50c8, 1) = *((const, 0x1b1, 4)) | (register, 0x50c8, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 436 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x4b, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x4b, 8), (const, 0x1, 8) | inferred |
| 437 | 0x369cac | (register, 0x5089, 1) = *((const, 0x1b1, 4)) | (register, 0x5089, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 438 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x4c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x4c, 8), (const, 0x1, 8) | inferred |
| 439 | 0x369cac | (register, 0x50a9, 1) = *((const, 0x1b1, 4)) | (register, 0x50a9, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 440 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x4d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x4d, 8), (const, 0x1, 8) | inferred |
| 441 | 0x369cac | (register, 0x50c9, 1) = *((const, 0x1b1, 4)) | (register, 0x50c9, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 442 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x4e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x4e, 8), (const, 0x1, 8) | inferred |
| 443 | 0x369cac | (register, 0x508a, 1) = *((const, 0x1b1, 4)) | (register, 0x508a, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 444 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x4f, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x4f, 8), (const, 0x1, 8) | inferred |
| 445 | 0x369cac | (register, 0x50aa, 1) = *((const, 0x1b1, 4)) | (register, 0x50aa, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 446 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x50, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x50, 8), (const, 0x1, 8) | inferred |
| 447 | 0x369cac | (register, 0x50ca, 1) = *((const, 0x1b1, 4)) | (register, 0x50ca, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 448 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x51, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x51, 8), (const, 0x1, 8) | inferred |
| 449 | 0x369cac | (register, 0x508b, 1) = *((const, 0x1b1, 4)) | (register, 0x508b, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 450 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x52, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x52, 8), (const, 0x1, 8) | inferred |
| 451 | 0x369cac | (register, 0x50ab, 1) = *((const, 0x1b1, 4)) | (register, 0x50ab, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 452 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x53, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x53, 8), (const, 0x1, 8) | inferred |
| 453 | 0x369cac | (register, 0x50cb, 1) = *((const, 0x1b1, 4)) | (register, 0x50cb, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 454 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x54, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x54, 8), (const, 0x1, 8) | inferred |
| 455 | 0x369cac | (register, 0x508c, 1) = *((const, 0x1b1, 4)) | (register, 0x508c, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 456 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x55, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x55, 8), (const, 0x1, 8) | inferred |
| 457 | 0x369cac | (register, 0x50ac, 1) = *((const, 0x1b1, 4)) | (register, 0x50ac, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 458 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x56, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x56, 8), (const, 0x1, 8) | inferred |
| 459 | 0x369cac | (register, 0x50cc, 1) = *((const, 0x1b1, 4)) | (register, 0x50cc, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 460 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x57, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x57, 8), (const, 0x1, 8) | inferred |
| 461 | 0x369cac | (register, 0x508d, 1) = *((const, 0x1b1, 4)) | (register, 0x508d, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 462 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x58, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x58, 8), (const, 0x1, 8) | inferred |
| 463 | 0x369cac | (register, 0x50ad, 1) = *((const, 0x1b1, 4)) | (register, 0x50ad, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 464 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x59, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x59, 8), (const, 0x1, 8) | inferred |
| 465 | 0x369cac | (register, 0x50cd, 1) = *((const, 0x1b1, 4)) | (register, 0x50cd, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 466 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x5a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x5a, 8), (const, 0x1, 8) | inferred |
| 467 | 0x369cac | (register, 0x508e, 1) = *((const, 0x1b1, 4)) | (register, 0x508e, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 468 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x5b, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x5b, 8), (const, 0x1, 8) | inferred |
| 469 | 0x369cac | (register, 0x50ae, 1) = *((const, 0x1b1, 4)) | (register, 0x50ae, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 470 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x5c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x5c, 8), (const, 0x1, 8) | inferred |
| 471 | 0x369cac | (register, 0x50ce, 1) = *((const, 0x1b1, 4)) | (register, 0x50ce, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 472 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x5d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x5d, 8), (const, 0x1, 8) | inferred |
| 473 | 0x369cac | (register, 0x508f, 1) = *((const, 0x1b1, 4)) | (register, 0x508f, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 474 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x5e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x5e, 8), (const, 0x1, 8) | inferred |
| 475 | 0x369cac | (register, 0x50af, 1) = *((const, 0x1b1, 4)) | (register, 0x50af, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 476 | 0x369cac | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x5f, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x5f, 8), (const, 0x1, 8) | inferred |
| 477 | 0x369cac | (register, 0x50cf, 1) = *((const, 0x1b1, 4)) | (register, 0x50cf, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 478 | 0x369cb0 | *((register, 0x4078, 8)) = (register, 0x5000, 1) |  | (const, 0x1b1, 4), (register, 0x4078, 8), (register, 0x5000, 1) | exact |
| 479 | 0x369cb0 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffc1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffc1, 8), (const, 0x1, 8) | inferred |
| 480 | 0x369cb0 | *((register, 0x3104, 8)) = (register, 0x5020, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5020, 1) | exact |
| 481 | 0x369cb0 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffc2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffc2, 8), (const, 0x1, 8) | inferred |
| 482 | 0x369cb0 | *((register, 0x3104, 8)) = (register, 0x5040, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5040, 1) | exact |
| 483 | 0x369cb0 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffc3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffc3, 8), (const, 0x1, 8) | inferred |
| 484 | 0x369cb0 | *((register, 0x3104, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1) | exact |
| 485 | 0x369cb0 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffc4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffc4, 8), (const, 0x1, 8) | inferred |
| 486 | 0x369cb0 | *((register, 0x3104, 8)) = (register, 0x5001, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1) | exact |
| 487 | 0x369cb0 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffc5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffc5, 8), (const, 0x1, 8) | inferred |
| 488 | 0x369cb0 | *((register, 0x3104, 8)) = (register, 0x5021, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5021, 1) | exact |
| 489 | 0x369cb0 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffc6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffc6, 8), (const, 0x1, 8) | inferred |
| 490 | 0x369cb0 | *((register, 0x3104, 8)) = (register, 0x5041, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1) | exact |
| 491 | 0x369cb0 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffc7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffc7, 8), (const, 0x1, 8) | inferred |
| 492 | 0x369cb0 | *((register, 0x3104, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1) | exact |
| 493 | 0x369cb0 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffc8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffc8, 8), (const, 0x1, 8) | inferred |
| 494 | 0x369cb0 | *((register, 0x3104, 8)) = (register, 0x5002, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1) | exact |
| 495 | 0x369cb0 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffc9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffc9, 8), (const, 0x1, 8) | inferred |
| 496 | 0x369cb0 | *((register, 0x3104, 8)) = (register, 0x5022, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5022, 1) | exact |
| 497 | 0x369cb0 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffca, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffca, 8), (const, 0x1, 8) | inferred |
| 498 | 0x369cb0 | *((register, 0x3104, 8)) = (register, 0x5042, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1) | exact |
| 499 | 0x369cb0 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffcb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffcb, 8), (const, 0x1, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x36996c\n0x369984"]
    BB1["Block 1\n0x369c70\n0x369c7c"]
    BB2["Block 2\n0x369988\n0x3699a0"]
    BB3["Block 3\n0x3699a4\n0x3699d4"]
    BB4["Block 4\n0x369bd8\n0x369bd8"]
    BB5["Block 5\n0x369c70\n0x369c7c"]
    BB6["Block 6\n0x369bdc\n0x369be8"]
    BB7["Block 7\n0x369bec\n0x369bf8"]
    BB8["Block 8\n0x369bf8\n0x369bf8"]
    BB9["Block 9\n0x369bf8\n0x369c00"]
    BB10["Block 10\n0x369c04\n0x369c10"]
    BB11["Block 11\n0x369c14\n0x369c20"]
    BB12["Block 12\n0x369c24\n0x369c24"]
    BB13["Block 13\n0x369fbc\n0x369fcc"]
    BB14["Block 14\n0x369fd0\n0x369ff4"]
    BB15["Block 15\n0x369ff8\n0x369ff8"]
    BB16["Block 16\n0x369c70\n0x369c7c"]
    BB17["Block 17\n0x369c30\n0x369c30"]
    BB18["Block 18\n0x369c34\n0x369c6c"]
    BB19["Block 19\n0x369c70\n0x369c7c"]
    BB20["Block 20\n0x369b20\n0x369b20"]
    BB21["Block 21\n0x369c70\n0x369c7c"]
    BB22["Block 22\n0x369b24\n0x369b30"]
    BB23["Block 23\n0x369b34\n0x369b40"]
    BB24["Block 24\n0x369b40\n0x369b40"]
    BB25["Block 25\n0x369b40\n0x369b48"]
    BB26["Block 26\n0x369b4c\n0x369b58"]
    BB27["Block 27\n0x369b5c\n0x369b68"]
    BB28["Block 28\n0x369b6c\n0x369b6c"]
    BB29["Block 29\n0x369e10\n0x369e30"]
    BB30["Block 30\n0x369e34\n0x369fb0"]
    BB31["Block 31\n0x369fb4\n0x369fb4"]
    BB32["Block 32\n0x369c70\n0x369c7c"]
    BB33["Block 33\n0x369b78\n0x369b78"]
    BB34["Block 34\n0x369b7c\n0x369bd0"]
    BB35["Block 35\n0x369c70\n0x369c7c"]
    BB36["Block 36\n0x369a78\n0x369a78"]
    BB37["Block 37\n0x369c70\n0x369c7c"]
    BB38["Block 38\n0x369a7c\n0x369a88"]
    BB39["Block 39\n0x369a8c\n0x369a94"]
    BB40["Block 40\n0x369a98\n0x369aa4"]
    BB41["Block 41\n0x369aa8\n0x369ab4"]
    BB42["Block 42\n0x369ab8\n0x369ab8"]
    BB43["Block 43\n0x369ccc\n0x369ce8"]
    BB44["Block 44\n0x369cec\n0x369e04"]
    BB45["Block 45\n0x369e08\n0x369e08"]
    BB46["Block 46\n0x369c70\n0x369c7c"]
    BB47["Block 47\n0x369ac4\n0x369ac8"]
    BB48["Block 48\n0x369acc\n0x369b18"]
    BB49["Block 49\n0x369c70\n0x369c7c"]
    BB50["Block 50\n0x3699f0\n0x3699f0"]
    BB51["Block 51\n0x369c70\n0x369c7c"]
    BB52["Block 52\n0x3699f4\n0x369a00"]
    BB53["Block 53\n0x369a04\n0x369a0c"]
    BB54["Block 54\n0x369a10\n0x369a20"]
    BB55["Block 55\n0x369a24\n0x369a30"]
    BB56["Block 56\n0x369a34\n0x369a34"]
    BB57["Block 57\n0x369c80\n0x369c94"]
    BB58["Block 58\n0x369c98\n0x369cc0"]
    BB59["Block 59\n0x369cc4\n0x369cc4"]
    BB60["Block 60\n0x369c70\n0x369c7c"]
    BB61["Block 61\n0x369a40\n0x369a44"]
    BB62["Block 62\n0x369a48\n0x369a70"]
    BB63["Block 63\n0x369c70\n0x369c7c"]
    BB64["Block 64\n0x3699d8\n0x3699ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB63
    BB2 -->|"switch case"| BB64
    BB2 -->|"switch case"| BB50
    BB2 -->|"switch case"| BB36
    BB2 -->|"switch case"| BB20
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB63
    BB2 -->|"switch case"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB63
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB63
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB63
    BB18 -->|"branch true"| BB18
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB63
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB33
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB33
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB63
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB63
    BB34 -->|"branch true"| BB34
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB63
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB47
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB47
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB63
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB63
    BB48 -->|"branch true"| BB48
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB63
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB56
    BB53 -->|"branch false"| BB61
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB61
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB58
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB63
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB62
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36996c | 0x369984 | 0 | 2 |
| 1 | 0x369c70 | 0x369c7c | 1 | 0 |
| 2 | 0x369988 | 0x3699a0 | 1 | 7 |
| 3 | 0x3699a4 | 0x3699d4 | 1 | 0 |
| 4 | 0x369bd8 | 0x369bd8 | 1 | 2 |
| 5 | 0x369c70 | 0x369c7c | 1 | 0 |
| 6 | 0x369bdc | 0x369be8 | 1 | 2 |
| 7 | 0x369bec | 0x369bf8 | 1 | 2 |
| 8 | 0x369bf8 | 0x369bf8 | 1 | 1 |
| 9 | 0x369bf8 | 0x369c00 | 2 | 2 |
| 10 | 0x369c04 | 0x369c10 | 1 | 2 |
| 11 | 0x369c14 | 0x369c20 | 1 | 2 |
| 12 | 0x369c24 | 0x369c24 | 2 | 1 |
| 13 | 0x369fbc | 0x369fcc | 2 | 1 |
| 14 | 0x369fd0 | 0x369ff4 | 2 | 2 |
| 15 | 0x369ff8 | 0x369ff8 | 1 | 2 |
| 16 | 0x369c70 | 0x369c7c | 1 | 0 |
| 17 | 0x369c30 | 0x369c30 | 3 | 1 |
| 18 | 0x369c34 | 0x369c6c | 2 | 2 |
| 19 | 0x369c70 | 0x369c7c | 1 | 0 |
| 20 | 0x369b20 | 0x369b20 | 1 | 2 |
| 21 | 0x369c70 | 0x369c7c | 1 | 0 |
| 22 | 0x369b24 | 0x369b30 | 1 | 2 |
| 23 | 0x369b34 | 0x369b40 | 1 | 2 |
| 24 | 0x369b40 | 0x369b40 | 1 | 1 |
| 25 | 0x369b40 | 0x369b48 | 2 | 2 |
| 26 | 0x369b4c | 0x369b58 | 1 | 2 |
| 27 | 0x369b5c | 0x369b68 | 1 | 2 |
| 28 | 0x369b6c | 0x369b6c | 2 | 1 |
| 29 | 0x369e10 | 0x369e30 | 2 | 1 |
| 30 | 0x369e34 | 0x369fb0 | 2 | 2 |
| 31 | 0x369fb4 | 0x369fb4 | 1 | 2 |
| 32 | 0x369c70 | 0x369c7c | 1 | 0 |
| 33 | 0x369b78 | 0x369b78 | 3 | 1 |
| 34 | 0x369b7c | 0x369bd0 | 2 | 2 |
| 35 | 0x369c70 | 0x369c7c | 1 | 0 |
| 36 | 0x369a78 | 0x369a78 | 1 | 2 |
| 37 | 0x369c70 | 0x369c7c | 1 | 0 |
| 38 | 0x369a7c | 0x369a88 | 1 | 2 |
| 39 | 0x369a8c | 0x369a94 | 1 | 2 |
| 40 | 0x369a98 | 0x369aa4 | 1 | 2 |
| 41 | 0x369aa8 | 0x369ab4 | 1 | 2 |
| 42 | 0x369ab8 | 0x369ab8 | 2 | 1 |
| 43 | 0x369ccc | 0x369ce8 | 2 | 1 |
| 44 | 0x369cec | 0x369e04 | 2 | 2 |
| 45 | 0x369e08 | 0x369e08 | 1 | 2 |
| 46 | 0x369c70 | 0x369c7c | 1 | 0 |
| 47 | 0x369ac4 | 0x369ac8 | 3 | 1 |
| 48 | 0x369acc | 0x369b18 | 2 | 2 |
| 49 | 0x369c70 | 0x369c7c | 1 | 0 |
| 50 | 0x3699f0 | 0x3699f0 | 1 | 2 |
| 51 | 0x369c70 | 0x369c7c | 1 | 0 |
| 52 | 0x3699f4 | 0x369a00 | 1 | 2 |
| 53 | 0x369a04 | 0x369a0c | 1 | 2 |
| 54 | 0x369a10 | 0x369a20 | 1 | 2 |
| 55 | 0x369a24 | 0x369a30 | 1 | 2 |
| 56 | 0x369a34 | 0x369a34 | 2 | 1 |
| 57 | 0x369c80 | 0x369c94 | 2 | 1 |
| 58 | 0x369c98 | 0x369cc0 | 2 | 2 |
| 59 | 0x369cc4 | 0x369cc4 | 1 | 2 |
| 60 | 0x369c70 | 0x369c7c | 1 | 0 |
| 61 | 0x369a40 | 0x369a44 | 3 | 1 |
| 62 | 0x369a48 | 0x369a70 | 2 | 2 |
| 63 | 0x369c70 | 0x369c7c | 2 | 0 |
| 64 | 0x3699d8 | 0x3699ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 61 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x36996c\n0x369987"]
    BB1["Block 1\n0x369988\n0x36999f"]
    BB2["Block 2\n0x3699a0\n0x3699a3"]
    BB3["Block 3\n0x3699a4\n0x3699d7"]
    BB4["Block 4\n0x3699d8\n0x3699ef"]
    BB5["Block 5\n0x3699f0\n0x3699f3"]
    BB6["Block 6\n0x3699f4\n0x369a03"]
    BB7["Block 7\n0x369a04\n0x369a0f"]
    BB8["Block 8\n0x369a10\n0x369a23"]
    BB9["Block 9\n0x369a24\n0x369a33"]
    BB10["Block 10\n0x369a34\n0x369a37"]
    BB11["Block 11\n0x369a38\n0x369a3f"]
    BB12["Block 12\n0x369a40\n0x369a47"]
    BB13["Block 13\n0x369a48\n0x369a73"]
    BB14["Block 14\n0x369a74\n0x369a77"]
    BB15["Block 15\n0x369a78\n0x369a7b"]
    BB16["Block 16\n0x369a7c\n0x369a8b"]
    BB17["Block 17\n0x369a8c\n0x369a97"]
    BB18["Block 18\n0x369a98\n0x369aa7"]
    BB19["Block 19\n0x369aa8\n0x369ab7"]
    BB20["Block 20\n0x369ab8\n0x369abb"]
    BB21["Block 21\n0x369abc\n0x369ac3"]
    BB22["Block 22\n0x369ac4\n0x369acb"]
    BB23["Block 23\n0x369acc\n0x369b1b"]
    BB24["Block 24\n0x369b1c\n0x369b1f"]
    BB25["Block 25\n0x369b20\n0x369b23"]
    BB26["Block 26\n0x369b24\n0x369b33"]
    BB27["Block 27\n0x369b34\n0x369b4b"]
    BB28["Block 28\n0x369b4c\n0x369b5b"]
    BB29["Block 29\n0x369b5c\n0x369b6b"]
    BB30["Block 30\n0x369b6c\n0x369b6f"]
    BB31["Block 31\n0x369b70\n0x369b77"]
    BB32["Block 32\n0x369b78\n0x369b7b"]
    BB33["Block 33\n0x369b7c\n0x369bd3"]
    BB34["Block 34\n0x369bd4\n0x369bd7"]
    BB35["Block 35\n0x369bd8\n0x369bdb"]
    BB36["Block 36\n0x369bdc\n0x369beb"]
    BB37["Block 37\n0x369bec\n0x369c03"]
    BB38["Block 38\n0x369c04\n0x369c13"]
    BB39["Block 39\n0x369c14\n0x369c23"]
    BB40["Block 40\n0x369c24\n0x369c27"]
    BB41["Block 41\n0x369c28\n0x369c2f"]
    BB42["Block 42\n0x369c30\n0x369c33"]
    BB43["Block 43\n0x369c34\n0x369c6f"]
    BB44["Block 44\n0x369c70\n0x369c7f"]
    BB45["Block 45\n0x369c80\n0x369c97"]
    BB46["Block 46\n0x369c98\n0x369cc3"]
    BB47["Block 47\n0x369cc4\n0x369cc7"]
    BB48["Block 48\n0x369cc8\n0x369ccb"]
    BB49["Block 49\n0x369ccc\n0x369ceb"]
    BB50["Block 50\n0x369cec\n0x369e07"]
    BB51["Block 51\n0x369e08\n0x369e0b"]
    BB52["Block 52\n0x369e0c\n0x369e0f"]
    BB53["Block 53\n0x369e10\n0x369e33"]
    BB54["Block 54\n0x369e34\n0x369fb3"]
    BB55["Block 55\n0x369fb4\n0x369fb7"]
    BB56["Block 56\n0x369fb8\n0x369fbb"]
    BB57["Block 57\n0x369fbc\n0x369fcf"]
    BB58["Block 58\n0x369fd0\n0x369ff7"]
    BB59["Block 59\n0x369ff8\n0x369ffb"]
    BB60["Block 60\n0x369ffc\n0x369fff"]
    BB0 -->|"CONDITIONAL JUMP"| BB44
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB25
    BB2 -->|"COMPUTED JUMP"| BB35
    BB2 -->|"COMPUTED JUMP"| BB44
    BB2 -->|"COMPUTED JUMP"| BB3
    BB5 -->|"CONDITIONAL JUMP"| BB44
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB45
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB45
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB44
    BB15 -->|"CONDITIONAL JUMP"| BB44
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB49
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB49
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB44
    BB25 -->|"CONDITIONAL JUMP"| BB44
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB53
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB53
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB44
    BB35 -->|"CONDITIONAL JUMP"| BB44
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB57
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB57
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB12
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB44
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB22
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB44
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB32
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB44
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB42
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB44
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36996c | 0x369987 | 7 |
| 1 | 0x369988 | 0x36999f | 6 |
| 2 | 0x3699a0 | 0x3699a3 | 1 |
| 3 | 0x3699a4 | 0x3699d7 | 13 |
| 4 | 0x3699d8 | 0x3699ef | 6 |
| 5 | 0x3699f0 | 0x3699f3 | 1 |
| 6 | 0x3699f4 | 0x369a03 | 4 |
| 7 | 0x369a04 | 0x369a0f | 3 |
| 8 | 0x369a10 | 0x369a23 | 5 |
| 9 | 0x369a24 | 0x369a33 | 4 |
| 10 | 0x369a34 | 0x369a37 | 1 |
| 11 | 0x369a38 | 0x369a3f | 2 |
| 12 | 0x369a40 | 0x369a47 | 2 |
| 13 | 0x369a48 | 0x369a73 | 11 |
| 14 | 0x369a74 | 0x369a77 | 1 |
| 15 | 0x369a78 | 0x369a7b | 1 |
| 16 | 0x369a7c | 0x369a8b | 4 |
| 17 | 0x369a8c | 0x369a97 | 3 |
| 18 | 0x369a98 | 0x369aa7 | 4 |
| 19 | 0x369aa8 | 0x369ab7 | 4 |
| 20 | 0x369ab8 | 0x369abb | 1 |
| 21 | 0x369abc | 0x369ac3 | 2 |
| 22 | 0x369ac4 | 0x369acb | 2 |
| 23 | 0x369acc | 0x369b1b | 20 |
| 24 | 0x369b1c | 0x369b1f | 1 |
| 25 | 0x369b20 | 0x369b23 | 1 |
| 26 | 0x369b24 | 0x369b33 | 4 |
| 27 | 0x369b34 | 0x369b4b | 6 |
| 28 | 0x369b4c | 0x369b5b | 4 |
| 29 | 0x369b5c | 0x369b6b | 4 |
| 30 | 0x369b6c | 0x369b6f | 1 |
| 31 | 0x369b70 | 0x369b77 | 2 |
| 32 | 0x369b78 | 0x369b7b | 1 |
| 33 | 0x369b7c | 0x369bd3 | 22 |
| 34 | 0x369bd4 | 0x369bd7 | 1 |
| 35 | 0x369bd8 | 0x369bdb | 1 |
| 36 | 0x369bdc | 0x369beb | 4 |
| 37 | 0x369bec | 0x369c03 | 6 |
| 38 | 0x369c04 | 0x369c13 | 4 |
| 39 | 0x369c14 | 0x369c23 | 4 |
| 40 | 0x369c24 | 0x369c27 | 1 |
| 41 | 0x369c28 | 0x369c2f | 2 |
| 42 | 0x369c30 | 0x369c33 | 1 |
| 43 | 0x369c34 | 0x369c6f | 15 |
| 44 | 0x369c70 | 0x369c7f | 4 |
| 45 | 0x369c80 | 0x369c97 | 6 |
| 46 | 0x369c98 | 0x369cc3 | 11 |
| 47 | 0x369cc4 | 0x369cc7 | 1 |
| 48 | 0x369cc8 | 0x369ccb | 1 |
| 49 | 0x369ccc | 0x369ceb | 8 |
| 50 | 0x369cec | 0x369e07 | 71 |
| 51 | 0x369e08 | 0x369e0b | 1 |
| 52 | 0x369e0c | 0x369e0f | 1 |
| 53 | 0x369e10 | 0x369e33 | 9 |
| 54 | 0x369e34 | 0x369fb3 | 96 |
| 55 | 0x369fb4 | 0x369fb7 | 1 |
| 56 | 0x369fb8 | 0x369fbb | 1 |
| 57 | 0x369fbc | 0x369fcf | 5 |
| 58 | 0x369fd0 | 0x369ff7 | 10 |
| 59 | 0x369ff8 | 0x369ffb | 1 |
| 60 | 0x369ffc | 0x369fff | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 9 | 10 |
| 10 | 11 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 17 | 18 |
| 2 | 20 |
| 20 | 22 |
| 22 | 23 |
| 25 | 26 |
| 26 | 27 |
| 26 | 29 |
| 29 | 30 |
| 30 | 31 |
| 33 | 34 |
| 2 | 36 |
| 36 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 38 | 42 |
| 40 | 43 |
| 43 | 44 |
| 44 | 45 |
| 38 | 47 |
| 47 | 48 |
| 2 | 50 |
| 50 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 52 | 56 |
| 54 | 57 |
| 57 | 58 |
| 58 | 59 |
| 52 | 61 |
| 61 | 62 |
| 2 | 64 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 7 | 0..6 | 64, 50, 36, 20, 4, 63, 3 | out_edges=7 |
| indirect_branch | 2 | 0x3699a0 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rawData | uchar * |
| parameter | srcData | uchar * |
| parameter | w | uint |
| parameter | h | uint |
| parameter | format | RQTextureFormat |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326ee0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConvertToRaw32["ConvertToRaw32"]
    ConvertToRaw32_caller["ConvertToRaw32"]
    ConvertToRaw32_caller --> ConvertToRaw32
    ConvertDXTToRaw8888_callee["ConvertDXTToRaw8888"]
    ConvertToRaw32 -->|"call"| ConvertDXTToRaw8888_callee
    memcpy_callee["memcpy"]
    ConvertToRaw32 -->|"call"| memcpy_callee
    free_callee["free"]
    ConvertToRaw32 -->|"call"| free_callee
    memcpy_callee["memcpy"]
    ConvertToRaw32 -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertToRaw32` | `RQTexture` | `0x32c110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertDXTToRaw8888` | `—` | `0x326ee0` | `0x3699ac` | No | Yes | ConvertDXTToRaw8888 |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3699c0` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3699d4` | No | Yes | free |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3699ec` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947138` | — | — | DATA | No | Yes |
| `0x32c11c` | RQTexture::ConvertToRaw32 | RQTexture | COMPUTED_CALL | Yes | Yes |
| `0x8686d8` | — | — | INDIRECTION | No | Yes |
| `0x88e608` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQTexture::ConvertToRaw32 | RQTexture | WRITE | Yes | Yes |

## Class Context: `RQTexture`

```mermaid
classDiagram
    class RQTexture {
        _func_int * * _vptr$RQTexture
        uint width
        uint height
        bool hasMips
        RQTextureFormat format
        Create()
        Delete()
        GetTextureSize()
        GetNumComponents()
        ConvertToRaw32()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922210`
