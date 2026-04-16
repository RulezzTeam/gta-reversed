# Function: `ConvertToRaw16`

> **Qualified Name:** `RQTexture::ConvertToRaw16`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36a000` |
| **Signature** | `void ConvertToRaw16(uchar * rawData, uchar * srcData, uint w, uint h, RQTextureFormat format)` |
| **Return Type** | `void` |
| **Namespace** | `RQTexture` |
| **Class** | `RQTexture` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 176 |
| **Body Range** | `0x36a000` .. `0x36a2bf` |

## Function Metadata

**Comment:**

RQTexture.cpp:308
DWARF DIE: c5b11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36a000
 * Qualified namespace: RQTexture
 * Class / struct (namespace): RQTexture
 * Signature: void ConvertToRaw16(uchar * rawData, uchar * srcData, uint w, uint h, RQTextureFormat format)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertDXTToRaw16 @ 0x3303b0 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: uchar * | uchar
 * TYPE: uint | uint
 * TYPE: RQTextureFormat | RQTextureFormat
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: void * | void
 */

/* RQTexture.cpp:308
   DWARF DIE: c5b11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQTexture::ConvertToRaw16(uchar *rawData,uchar *srcData,uint w,uint h,RQTextureFormat format)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uchar *puVar6;
  uchar *puVar14;
  void *__src;
  long lVar33;
  int iVar34;
  ulong uVar35;
  long lVar36;
  uchar *puVar37;
  byte bVar38;
  uchar uVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  ulong uVar44;
  int iVar45;
  ulong uVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  uchar *puVar7;
  uchar *puVar8;
  uchar *puVar9;
  uchar *puVar10;
  uchar *puVar11;
  uchar *puVar12;
  uchar *puVar13;
  uchar *puVar15;
  uchar *puVar16;
  uchar *puVar17;
  uchar *puVar18;
  uchar *puVar19;
  uchar *puVar20;
  uchar *puVar21;
  uchar *puVar22;
  byte *pbVar23;
  uchar *puVar24;
  uchar *puVar25;
  byte *pbVar26;
  uchar *puVar27;
  uchar *puVar28;
  byte *pbVar29;
  uchar *puVar30;
  uchar *puVar31;
  byte *pbVar32;
  
                    /* Unresolved local var: uint numPixels@[???]
                       Unresolved local var: unsigned short * rawDest@[???] */
  if (TF_DXT5 < format) {
    return;
  }
  uVar2 = h * w;
  switch(format) {
  case TF_RGBA_8888:
    break;
  case TF_RGB_888:
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: uint p@[???] */
    if (uVar2 == 0) {
      return;
    }
    uVar35 = (ulong)(uVar2 - 1);
    if (7 < uVar35 + 1) {
      lVar33 = (uVar35 + 1) - (ulong)(uVar2 & 7);
      if (lVar33 == 0) goto LAB_0036a16c;
      if ((srcData + uVar35 * 3 + 3 <= rawData) || (rawData + uVar35 * 2 + 2 <= srcData)) {
        pbVar1 = srcData + lVar33 * 3;
        lVar36 = lVar33;
        puVar37 = rawData;
        do {
          uVar39 = *srcData;
          puVar14 = srcData + 1;
          bVar40 = srcData[2];
          puVar15 = srcData + 3;
          puVar16 = srcData + 4;
          bVar41 = srcData[5];
          puVar17 = srcData + 6;
          puVar18 = srcData + 7;
          bVar42 = srcData[8];
          puVar19 = srcData + 9;
          puVar20 = srcData + 10;
          bVar43 = srcData[0xb];
          puVar21 = srcData + 0xc;
          puVar22 = srcData + 0xd;
          pbVar23 = srcData + 0xe;
          puVar24 = srcData + 0xf;
          puVar25 = srcData + 0x10;
          pbVar26 = srcData + 0x11;
          puVar27 = srcData + 0x12;
          puVar28 = srcData + 0x13;
          pbVar29 = srcData + 0x14;
          puVar30 = srcData + 0x15;
          puVar31 = srcData + 0x16;
          pbVar32 = srcData + 0x17;
          srcData = srcData + 0x18;
          lVar36 = lVar36 + -8;
          uVar35 = CONCAT17(*puVar30,CONCAT16(*puVar27,CONCAT15(*puVar24,CONCAT14(*puVar21,CONCAT13(
                                                  *puVar19,CONCAT12(*puVar17,CONCAT11(*puVar15,
                                                  uVar39))))))) & 0xf8f8f8f8f8f8f8f8;
          uVar44 = CONCAT17(*puVar31,CONCAT16(*puVar28,CONCAT15(*puVar25,CONCAT14(*puVar22,CONCAT13(
                                                  *puVar20,CONCAT12(*puVar18,CONCAT11(*puVar16,*
                                                  puVar14))))))) & 0xfcfcfcfcfcfcfcfc;
          bVar38 = (byte)(uVar44 >> 0x28);
          iVar45 = (CONCAT12(bVar38,(ushort)(byte)(uVar44 >> 0x20)) & 0xffff) << 3;
          iVar47 = (uint)bVar38 << 3;
          iVar48 = (uint)(byte)(uVar44 >> 0x30) << 3;
          iVar49 = (uint)(byte)(uVar44 >> 0x38) << 3;
          iVar34 = (uint)(byte)uVar44 << 3;
          iVar3 = (uint)(byte)(uVar44 >> 8) << 3;
          iVar4 = (uint)(byte)(uVar44 >> 0x10) << 3;
          iVar5 = (uint)(byte)(uVar44 >> 0x18) << 3;
          *(ulong *)(puVar37 + 8) =
               CONCAT26(CONCAT11((byte)((uint)iVar49 >> 8) | (byte)(uVar35 >> 0x38),
                                 (byte)iVar49 | *pbVar32 >> 3),
                        CONCAT24(CONCAT11((byte)((uint)iVar48 >> 8) | (byte)(uVar35 >> 0x30),
                                          (byte)iVar48 | *pbVar29 >> 3),
                                 CONCAT22(CONCAT11((byte)((uint)iVar47 >> 8) |
                                                   (byte)(uVar35 >> 0x28),
                                                   (byte)iVar47 | *pbVar26 >> 3),
                                          CONCAT11((byte)((uint)iVar45 >> 8) |
                                                   (byte)(uVar35 >> 0x20),
                                                   (byte)iVar45 |
                                                   (byte)((CONCAT12(*pbVar26,(ushort)*pbVar23) &
                                                          0xffff) >> 3)))));
          *(ulong *)puVar37 =
               CONCAT17((byte)((uint)iVar5 >> 8) | (byte)(uVar35 >> 0x18),
                        CONCAT16((byte)iVar5 | bVar43 >> 3,
                                 CONCAT15((byte)((uint)iVar4 >> 8) | (byte)(uVar35 >> 0x10),
                                          CONCAT14((byte)iVar4 | bVar42 >> 3,
                                                   CONCAT13((byte)((uint)iVar3 >> 8) |
                                                            (byte)(uVar35 >> 8),
                                                            CONCAT12((byte)iVar3 | bVar41 >> 3,
                                                                     CONCAT11((byte)((uint)iVar34 >>
                                                                                    8) |
                                                                              (byte)uVar35,
                                                                              (byte)iVar34 |
                                                                              bVar40 >> 3)))))));
          puVar37 = puVar37 + 0x10;
        } while (lVar36 != 0);
        srcData = pbVar1;
        rawData = rawData + lVar33 * 2;
        if ((uVar2 & 7) == 0) {
          return;
        }
        goto LAB_0036a16c;
      }
    }
    lVar33 = 0;
LAB_0036a16c:
    iVar34 = uVar2 - (int)lVar33;
    do {
      iVar34 = iVar34 + -1;
      *(ushort *)rawData =
           (*srcData & 0xf8) << 8 | (ushort)(srcData[1] >> 2) << 5 | (ushort)(srcData[2] >> 3);
      srcData = srcData + 3;
      rawData = (uchar *)((long)rawData + 2);
    } while (iVar34 != 0);
    return;
  case TF_RGB_565:
  case TF_RGBA_5551:
  case TF_RGBA_4444:
    memcpy(rawData,srcData,(ulong)(uVar2 * 2));
    return;
  case TF_L_8:
  case TF_LA_88:
    goto switchD_0036a034_caseD_5;
  default:
                    /* Begin: lexical_block_0
                       Unresolved local var: void * toFree@[???] */
    __src = ConvertDXTToRaw16(srcData,format,w,h);
    memcpy(rawData,__src,(ulong)(uVar2 * 2));
    free(__src);
    return;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: uint p@[???] */
  if (uVar2 == 0) {
    return;
  }
  uVar35 = (ulong)(uVar2 - 1);
  if (uVar35 + 1 < 8) {
LAB_0036a0c4:
    lVar33 = 0;
  }
  else {
    lVar33 = (uVar35 + 1) - (ulong)(uVar2 & 7);
    if (lVar33 != 0) {
      if ((rawData < srcData + uVar35 * 4 + 4) && (srcData < rawData + uVar35 * 2 + 2))
      goto LAB_0036a0c4;
      pbVar1 = srcData + lVar33 * 4;
      lVar36 = lVar33;
      puVar37 = rawData;
      do {
        uVar39 = *srcData;
        puVar21 = srcData + 1;
        puVar15 = srcData + 2;
        bVar40 = srcData[3];
        puVar22 = srcData + 4;
        puVar25 = srcData + 5;
        puVar27 = srcData + 6;
        bVar41 = srcData[7];
        puVar28 = srcData + 8;
        puVar30 = srcData + 9;
        puVar31 = srcData + 10;
        bVar42 = srcData[0xb];
        puVar6 = srcData + 0xc;
        puVar7 = srcData + 0xd;
        puVar8 = srcData + 0xe;
        bVar43 = srcData[0xf];
        puVar9 = srcData + 0x10;
        puVar10 = srcData + 0x11;
        puVar11 = srcData + 0x12;
        pbVar23 = srcData + 0x13;
        puVar12 = srcData + 0x14;
        puVar24 = srcData + 0x15;
        puVar14 = srcData + 0x16;
        pbVar26 = srcData + 0x17;
        puVar13 = srcData + 0x18;
        puVar16 = srcData + 0x19;
        puVar17 = srcData + 0x1a;
        pbVar29 = srcData + 0x1b;
        puVar18 = srcData + 0x1c;
        puVar19 = srcData + 0x1d;
        puVar20 = srcData + 0x1e;
        pbVar32 = srcData + 0x1f;
        srcData = srcData + 0x20;
        lVar36 = lVar36 + -8;
        uVar35 = CONCAT17(*puVar18,CONCAT16(*puVar13,CONCAT15(*puVar12,CONCAT14(*puVar9,CONCAT13(*
                                                  puVar6,CONCAT12(*puVar28,CONCAT11(*puVar22,uVar39)
                                                                 )))))) & 0xf0f0f0f0f0f0f0f0;
        uVar44 = CONCAT17(*puVar19,CONCAT16(*puVar16,CONCAT15(*puVar24,CONCAT14(*puVar10,CONCAT13(*
                                                  puVar7,CONCAT12(*puVar30,CONCAT11(*puVar25,*
                                                  puVar21))))))) & 0xf0f0f0f0f0f0f0f0;
        uVar46 = CONCAT17(*puVar20,CONCAT16(*puVar17,CONCAT15(*puVar14,CONCAT14(*puVar11,CONCAT13(*
                                                  puVar8,CONCAT12(*puVar31,CONCAT11(*puVar27,*
                                                  puVar15))))))) & 0xf0f0f0f0f0f0f0f0;
        bVar38 = (byte)(uVar44 >> 0x28);
        *(ulong *)(puVar37 + 8) =
             CONCAT26(CONCAT11((byte)(((uint)(byte)(uVar44 >> 0x38) << 4) >> 8) |
                               (byte)(uVar35 >> 0x38),(byte)(uVar46 >> 0x38) | *pbVar32 >> 4),
                      CONCAT24(CONCAT11((byte)(((uint)(byte)(uVar44 >> 0x30) << 4) >> 8) |
                                        (byte)(uVar35 >> 0x30),
                                        (byte)(uVar46 >> 0x30) | *pbVar29 >> 4),
                               CONCAT22(CONCAT11((byte)(((uint)bVar38 << 4) >> 8) |
                                                 (byte)(uVar35 >> 0x28),
                                                 (byte)(uVar46 >> 0x28) | *pbVar26 >> 4),
                                        CONCAT11((byte)(((CONCAT12(bVar38,(ushort)(byte)(uVar44 >>
                                                                                        0x20)) &
                                                         0xffff) << 4) >> 8) |
                                                 (byte)(uVar35 >> 0x20),
                                                 (byte)(uVar46 >> 0x20) |
                                                 (byte)((CONCAT12(*pbVar26,(ushort)*pbVar23) &
                                                        0xffff) >> 4)))));
        *(ulong *)puVar37 =
             CONCAT26(CONCAT11((byte)(((uint)(byte)(uVar44 >> 0x18) << 4) >> 8) |
                               (byte)(uVar35 >> 0x18),(byte)(uVar46 >> 0x18) | bVar43 >> 4),
                      CONCAT24(CONCAT11((byte)(((uint)(byte)(uVar44 >> 0x10) << 4) >> 8) |
                                        (byte)(uVar35 >> 0x10),(byte)(uVar46 >> 0x10) | bVar42 >> 4)
                               ,CONCAT22(CONCAT11((byte)(((uint)(byte)(uVar44 >> 8) << 4) >> 8) |
                                                  (byte)(uVar35 >> 8),
                                                  (byte)(uVar46 >> 8) | bVar41 >> 4),
                                         CONCAT11((byte)(((uint)(byte)uVar44 << 4) >> 8) |
                                                  (byte)uVar35,
                                                  (byte)uVar46 |
                                                  (byte)((CONCAT12(bVar41,(ushort)bVar40) & 0xffff)
                                                        >> 4)))));
        puVar37 = puVar37 + 0x10;
      } while (lVar36 != 0);
      srcData = pbVar1;
      rawData = rawData + lVar33 * 2;
      if ((uVar2 & 7) == 0) {
        return;
      }
    }
  }
  iVar34 = uVar2 - (int)lVar33;
  do {
    iVar34 = iVar34 + -1;
    *(ushort *)rawData =
         (*srcData & 0xf0 | (ushort)(srcData[1] >> 4)) << 8 | srcData[2] & 0xf0 |
         (ushort)(srcData[3] >> 4);
    srcData = srcData + 4;
    rawData = (uchar *)((long)rawData + 2);
  } while (iVar34 != 0);
switchD_0036a034_caseD_5:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36a018` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xa, 4), (register, 0x4020, 4)` | Unsigned integer less-than (<) |
| 1 | `0x36a018` | **CBRANCH** | `` | `(ram, 0x36a1a4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x36a02c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Integer multiplication |
| 3 | `0x36a034` | **BRANCHIND** | `` | `(register, 0x4020, 4)` | Indirect (computed) branch; target from register/memory |
| 4 | `0x36a040` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3303b0, 8), (register, 0x4008, 8), (register, 0x4020, 4), (re...` | Direct function call |
| 5 | `0x36a048` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x2, 4)` | Integer multiplication |
| 6 | `0x36a048` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x36a054` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 8 | `0x36a068` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x36a068` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x36a078` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x2, 4)` | Integer multiplication |
| 11 | `0x36a078` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x36a080` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 13 | `0x36a080` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x36a084` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x36a084` | **CBRANCH** | `` | `(ram, 0x36a1a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x36a088` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Integer subtraction |
| 17 | `0x36a088` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x36a08c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x36a090` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 20 | `0x36a094` | **CBRANCH** | `` | `(ram, 0x36a0c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 21 | `0x36a098` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x55e00, 4), (const, 0x7, 4)` | Bitwise AND |
| 22 | `0x36a098` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x36a09c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Integer subtraction |
| 24 | `0x36a0a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x36a0a0` | **CBRANCH** | `` | `(ram, 0x36a0c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x36a0a4` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 27 | `0x36a0a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (unique, 0x1000068c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x36a0a8` | **INT_ADD** | `(unique, 0x1000068c, 8)` | `(unique, 0xb900, 8), (const, 0x4, 8)` | Integer addition |
| 29 | `0x36a0b0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 30 | `0x36a0b0` | **CBRANCH** | `` | `(ram, 0x36a1b4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 31 | `0x36a0b4` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 32 | `0x36a0b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (unique, 0x10000694, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x36a0b8` | **INT_ADD** | `(unique, 0x10000694, 8)` | `(unique, 0xb900, 8), (const, 0x2, 8)` | Integer addition |
| 34 | `0x36a0c0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 35 | `0x36a0c0` | **CBRANCH** | `` | `(ram, 0x36a1b4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 36 | `0x36a0c4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x36a0d0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x55e00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 38 | `0x36a0d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000081a, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x36a0d0` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x36a0d0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x36a0d0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000832, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x36a0d0` | **COPY** | `(unique, 0x1000084a, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 43 | `0x36a0d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 44 | `0x36a0d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x36a0d4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000084a, 8), (unique, 0x10000852, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x36a0d4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x36a0d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x36a0d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x36a0dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x36a0dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x36a0e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x36a0e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x36a0e4` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x36a0f0` | **INT_RIGHT** | `(unique, 0x100005ed, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x36a0f4` | **INT_AND** | `(unique, 0x10000597, 2)` | `(unique, 0x1000059d, 2), (const, 0xf0, 2)` | Bitwise AND |
| 56 | `0x36a0f8` | **INT_LEFT** | `(unique, 0x10000595, 2)` | `(unique, 0x1000062a, 2), (const, 0x8, 2)` | Left bit shift |
| 57 | `0x36a0f8` | **INT_AND** | `(unique, 0x10000628, 2)` | `(register, 0x4058, 2), (const, 0xf0, 2)` | Bitwise AND |
| 58 | `0x36a0f8` | **INT_OR** | `(unique, 0x1000062a, 2)` | `(unique, 0x10000628, 2), (unique, 0x10000603, 2)` | Bitwise OR |
| 59 | `0x36a0fc` | **INT_OR** | `(unique, 0x10000591, 2)` | `(unique, 0x10000595, 2), (unique, 0x10000597, 2)` | Bitwise OR |
| 60 | `0x36a100` | **INT_OR** | `(unique, 0x74b00, 2)` | `(unique, 0x10000591, 2), (unique, 0x10000593, 2)` | Bitwise OR |
| 61 | `0x36a100` | **INT_RIGHT** | `(unique, 0x100004e2, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x36a104` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 63 | `0x36a108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f2, 8), (unique, 0x74b00, 2)` | Store value to memory address |
| 64 | `0x36a108` | **INT_ZEXT** | `(unique, 0x10000593, 2)` | `(unique, 0x100004e2, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x36a108` | **INT_ZEXT** | `(unique, 0x1000059d, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x36a108` | **INT_ZEXT** | `(unique, 0x10000603, 2)` | `(unique, 0x100005ed, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x36a108` | **INT_ADD** | `(unique, 0x100008ea, 8)` | `(unique, 0x100008e2, 8), (const, 0x2, 8)` | Integer addition |
| 68 | `0x36a108` | **CAST** | `(unique, 0x100008e2, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 69 | `0x36a108` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100008ea, 8)` | Type cast without changing bit representation |
| 70 | `0x36a108` | **CAST** | `(unique, 0x100008f2, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 71 | `0x36a10c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x36a110` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 73 | `0x36a110` | **CBRANCH** | `` | `(ram, 0x36a0d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x36a110` | **COPY** | `(unique, 0x10000852, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 75 | `0x36a118` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 76 | `0x36a118` | **CBRANCH** | `` | `(ram, 0x36a1a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 77 | `0x36a11c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Integer subtraction |
| 78 | `0x36a11c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 79 | `0x36a120` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 80 | `0x36a128` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x7, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 81 | `0x36a128` | **CBRANCH** | `` | `(ram, 0x36a160, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 82 | `0x36a12c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x55e00, 4), (const, 0x7, 4)` | Bitwise AND |
| 83 | `0x36a12c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x36a130` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Integer subtraction |
| 85 | `0x36a134` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 86 | `0x36a134` | **CBRANCH** | `` | `(ram, 0x36a164, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x36a138` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 88 | `0x36a13c` | **INT_MULT** | `(unique, 0x100004e3, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer multiplication |
| 89 | `0x36a144` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (unique, 0x100006a4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x36a144` | **INT_ADD** | `(unique, 0x100006a4, 8)` | `(unique, 0x100004e3, 8), (const, 0x3, 8)` | Integer addition |
| 91 | `0x36a14c` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 92 | `0x36a14c` | **CBRANCH** | `` | `(ram, 0x36a240, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 93 | `0x36a154` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (unique, 0x100006ac, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x36a154` | **INT_ADD** | `(unique, 0x100006ac, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 95 | `0x36a15c` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | Unsigned integer less-than-or-equal (<=) |
| 96 | `0x36a15c` | **CBRANCH** | `` | `(ram, 0x36a240, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 97 | `0x36a160` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 98 | `0x36a16c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x55e00, 4), (register, 0x4040, 4)` | Integer subtraction |
| 99 | `0x36a16c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x36a16c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x36a16c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000822, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x36a16c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000082a, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x36a16c` | **COPY** | `(unique, 0x1000083a, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 104 | `0x36a170` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 105 | `0x36a170` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x36a170` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000083a, 8), (unique, 0x10000842, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x36a170` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x36a174` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x36a174` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x36a178` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x36a178` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x36a17c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 113 | `0x36a180` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 114 | `0x36a18c` | **INT_RIGHT** | `(unique, 0x100005ee, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x36a190` | **INT_LEFT** | `(unique, 0x100005b3, 2)` | `(unique, 0x10000605, 2), (const, 0x5, 4)` | Left bit shift |
| 116 | `0x36a190` | **INT_LEFT** | `(unique, 0x100005b1, 2)` | `(unique, 0x1000062e, 2), (const, 0x8, 2)` | Left bit shift |
| 117 | `0x36a190` | **INT_OR** | `(unique, 0x100005ad, 2)` | `(unique, 0x100005b1, 2), (unique, 0x100005b3, 2)` | Bitwise OR |
| 118 | `0x36a190` | **INT_AND** | `(unique, 0x1000062e, 2)` | `(register, 0x4058, 2), (const, 0xf8, 2)` | Bitwise AND |
| 119 | `0x36a194` | **INT_OR** | `(unique, 0x74b00, 2)` | `(unique, 0x100005ad, 2), (unique, 0x100005af, 2)` | Bitwise OR |
| 120 | `0x36a194` | **INT_RIGHT** | `(unique, 0x100004eb, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 121 | `0x36a198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ca, 8), (unique, 0x74b00, 2)` | Store value to memory address |
| 122 | `0x36a198` | **INT_ZEXT** | `(unique, 0x100005af, 2)` | `(unique, 0x100004eb, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x36a198` | **INT_ZEXT** | `(unique, 0x10000605, 2)` | `(unique, 0x100005ee, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x36a198` | **INT_ADD** | `(unique, 0x100008c2, 8)` | `(unique, 0x100008ba, 8), (const, 0x2, 8)` | Integer addition |
| 125 | `0x36a198` | **CAST** | `(unique, 0x100008ba, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 126 | `0x36a198` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100008c2, 8)` | Type cast without changing bit representation |
| 127 | `0x36a198` | **CAST** | `(unique, 0x100008ca, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 128 | `0x36a19c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x36a1a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 130 | `0x36a1a0` | **CBRANCH** | `` | `(ram, 0x36a170, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 131 | `0x36a1a0` | **COPY** | `(unique, 0x10000842, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 132 | `0x36a1b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 133 | `0x36a1b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 134 | `0x36a1b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 135 | `0x36a1b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 136 | `0x36a1b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 137 | `0x36a1b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 138 | `0x36a1b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 139 | `0x36a1b4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 140 | `0x36a1b4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x36a1b8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 142 | `0x36a1b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x36a1c0` | **COPY** | `(unique, 0x10000862, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 144 | `0x36a1c0` | **COPY** | `(unique, 0x1000087a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 145 | `0x36a1c4` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 146 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x36a1c4` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 148 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x36a1c4` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 150 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x36a1c4` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 152 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x36a1c4` | **LOAD** | `(register, 0x5021, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 154 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x36a1c4` | **LOAD** | `(register, 0x5041, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 156 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x36a1c4` | **LOAD** | `(register, 0x5061, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 158 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x36a1c4` | **LOAD** | `(register, 0x5081, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 160 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x36a1c4` | **LOAD** | `(register, 0x5022, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 162 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x36a1c4` | **LOAD** | `(register, 0x5042, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 164 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x36a1c4` | **LOAD** | `(register, 0x5062, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 166 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x36a1c4` | **LOAD** | `(register, 0x5082, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 168 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x36a1c4` | **LOAD** | `(register, 0x5023, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 170 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x36a1c4` | **LOAD** | `(register, 0x5043, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 172 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x36a1c4` | **LOAD** | `(register, 0x5063, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 174 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x36a1c4` | **LOAD** | `(register, 0x5083, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 176 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x36a1c4` | **LOAD** | `(register, 0x5024, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 178 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x36a1c4` | **LOAD** | `(register, 0x5044, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 180 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x36a1c4` | **LOAD** | `(register, 0x5064, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 182 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x36a1c4` | **LOAD** | `(register, 0x5084, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 184 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x36a1c4` | **LOAD** | `(register, 0x5025, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 186 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x36a1c4` | **LOAD** | `(register, 0x5045, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 188 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x36a1c4` | **LOAD** | `(register, 0x5065, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 190 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x36a1c4` | **LOAD** | `(register, 0x5085, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 192 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x36a1c4` | **LOAD** | `(register, 0x5026, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 194 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x36a1c4` | **LOAD** | `(register, 0x5046, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 196 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x36a1c4` | **LOAD** | `(register, 0x5066, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 198 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x36a1c4` | **LOAD** | `(register, 0x5086, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 200 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x36a1c4` | **LOAD** | `(register, 0x5027, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 202 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x36a1c4` | **LOAD** | `(register, 0x5047, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 204 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x36a1c4` | **LOAD** | `(register, 0x5067, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 206 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x36a1c4` | **LOAD** | `(register, 0x5087, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 208 | `0x36a1c4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x36a1c4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x36a1c4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000862, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x36a1c4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000087a, 8), (unique, 0x10000882, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x36a1c4` | **PIECE** | `(register, 0x5020, 2)` | `(register, 0x5021, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 213 | `0x36a1c4` | **PIECE** | `(register, 0x5020, 3)` | `(register, 0x5022, 1), (register, 0x5020, 2)` | Concatenate two values into a larger one |
| 214 | `0x36a1c4` | **PIECE** | `(register, 0x5020, 4)` | `(register, 0x5023, 1), (register, 0x5020, 3)` | Concatenate two values into a larger one |
| 215 | `0x36a1c4` | **PIECE** | `(register, 0x5020, 5)` | `(register, 0x5024, 1), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 216 | `0x36a1c4` | **PIECE** | `(register, 0x5020, 6)` | `(register, 0x5025, 1), (register, 0x5020, 5)` | Concatenate two values into a larger one |
| 217 | `0x36a1c4` | **PIECE** | `(register, 0x5020, 7)` | `(register, 0x5026, 1), (register, 0x5020, 6)` | Concatenate two values into a larger one |
| 218 | `0x36a1c4` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5027, 1), (register, 0x5020, 7)` | Concatenate two values into a larger one |
| 219 | `0x36a1c8` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 220 | `0x36a1cc` | **INT_AND** | `(register, 0x50a0, 8)` | `(register, 0x5020, 8), (const, 0xf0f0f0f0f0f0f0f0, 8)` | Bitwise AND |
| 221 | `0x36a1d0` | **INT_AND** | `(register, 0x50c0, 8)` | `(unique, 0x10000089, 8), (const, 0xf0f0f0f0f0f0f0f0, 8)` | Bitwise AND |
| 222 | `0x36a1d0` | **PIECE** | `(unique, 0x10000091, 2)` | `(register, 0x5041, 1), (register, 0x5040, 1)` | Concatenate two values into a larger one |
| 223 | `0x36a1d0` | **PIECE** | `(unique, 0x10000093, 3)` | `(register, 0x5042, 1), (unique, 0x10000091, 2)` | Concatenate two values into a larger one |
| 224 | `0x36a1d0` | **PIECE** | `(unique, 0x10000096, 4)` | `(register, 0x5043, 1), (unique, 0x10000093, 3)` | Concatenate two values into a larger one |
| 225 | `0x36a1d0` | **PIECE** | `(unique, 0x1000009a, 5)` | `(register, 0x5044, 1), (unique, 0x10000096, 4)` | Concatenate two values into a larger one |
| 226 | `0x36a1d0` | **PIECE** | `(unique, 0x1000009f, 6)` | `(register, 0x5045, 1), (unique, 0x1000009a, 5)` | Concatenate two values into a larger one |
| 227 | `0x36a1d0` | **PIECE** | `(unique, 0x100000a5, 7)` | `(register, 0x5046, 1), (unique, 0x1000009f, 6)` | Concatenate two values into a larger one |
| 228 | `0x36a1d0` | **PIECE** | `(unique, 0x10000089, 8)` | `(register, 0x5047, 1), (unique, 0x100000a5, 7)` | Concatenate two values into a larger one |
| 229 | `0x36a1d4` | **INT_AND** | `(register, 0x50e0, 8)` | `(unique, 0x10000139, 8), (const, 0xf0f0f0f0f0f0f0f0, 8)` | Bitwise AND |
| 230 | `0x36a1d4` | **PIECE** | `(unique, 0x10000141, 2)` | `(register, 0x5061, 1), (register, 0x5060, 1)` | Concatenate two values into a larger one |
| 231 | `0x36a1d4` | **PIECE** | `(unique, 0x10000143, 3)` | `(register, 0x5062, 1), (unique, 0x10000141, 2)` | Concatenate two values into a larger one |
| 232 | `0x36a1d4` | **PIECE** | `(unique, 0x10000146, 4)` | `(register, 0x5063, 1), (unique, 0x10000143, 3)` | Concatenate two values into a larger one |
| 233 | `0x36a1d4` | **PIECE** | `(unique, 0x1000014a, 5)` | `(register, 0x5064, 1), (unique, 0x10000146, 4)` | Concatenate two values into a larger one |
| 234 | `0x36a1d4` | **PIECE** | `(unique, 0x1000014f, 6)` | `(register, 0x5065, 1), (unique, 0x1000014a, 5)` | Concatenate two values into a larger one |
| 235 | `0x36a1d4` | **PIECE** | `(unique, 0x10000155, 7)` | `(register, 0x5066, 1), (unique, 0x1000014f, 6)` | Concatenate two values into a larger one |
| 236 | `0x36a1d4` | **PIECE** | `(unique, 0x10000139, 8)` | `(register, 0x5067, 1), (unique, 0x10000155, 7)` | Concatenate two values into a larger one |
| 237 | `0x36a1d8` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(unique, 0x10000632, 3)` | Zero-extend integer to a larger bit-width |
| 238 | `0x36a1d8` | **INT_ZEXT** | `(register, 0x5028, 2)` | `(register, 0x5084, 1)` | Zero-extend integer to a larger bit-width |
| 239 | `0x36a1d8` | **INT_ZEXT** | `(register, 0x5028, 4)` | `(unique, 0x10000370, 3)` | Zero-extend integer to a larger bit-width |
| 240 | `0x36a1d8` | **PIECE** | `(unique, 0x10000370, 3)` | `(register, 0x5085, 1), (register, 0x5028, 2)` | Concatenate two values into a larger one |
| 241 | `0x36a1d8` | **INT_ZEXT** | `(unique, 0x10000630, 2)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 242 | `0x36a1d8` | **PIECE** | `(unique, 0x10000632, 3)` | `(register, 0x5081, 1), (unique, 0x10000630, 2)` | Concatenate two values into a larger one |
| 243 | `0x36a1dc` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 244 | `0x36a1dc` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x100006c2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 245 | `0x36a1dc` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x100006ca, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x36a1dc` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x100006d2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 247 | `0x36a1dc` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x100006da, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 248 | `0x36a1dc` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x100006e2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x36a1dc` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x100006ea, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 250 | `0x36a1dc` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x100006f2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x36a1dc` | **INT_RIGHT** | `(unique, 0x100006c2, 8)` | `(register, 0x50a0, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 252 | `0x36a1dc` | **INT_RIGHT** | `(unique, 0x100006ca, 8)` | `(register, 0x50a0, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 253 | `0x36a1dc` | **INT_RIGHT** | `(unique, 0x100006d2, 8)` | `(register, 0x50a0, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 254 | `0x36a1dc` | **INT_RIGHT** | `(unique, 0x100006da, 8)` | `(register, 0x50a0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 255 | `0x36a1dc` | **INT_RIGHT** | `(unique, 0x100006e2, 8)` | `(register, 0x50a0, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 256 | `0x36a1dc` | **INT_RIGHT** | `(unique, 0x100006ea, 8)` | `(register, 0x50a0, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 257 | `0x36a1dc` | **INT_RIGHT** | `(unique, 0x100006f2, 8)` | `(register, 0x50a0, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 258 | `0x36a1e0` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x50c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 259 | `0x36a1e0` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x100006fa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 260 | `0x36a1e0` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10000702, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 261 | `0x36a1e0` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x1000070a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 262 | `0x36a1e0` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x10000712, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 263 | `0x36a1e0` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x1000071a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 264 | `0x36a1e0` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x10000722, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 265 | `0x36a1e0` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x1000072a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x36a1e0` | **INT_RIGHT** | `(unique, 0x100006fa, 8)` | `(register, 0x50c0, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 267 | `0x36a1e0` | **INT_RIGHT** | `(unique, 0x10000702, 8)` | `(register, 0x50c0, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 268 | `0x36a1e0` | **INT_RIGHT** | `(unique, 0x1000070a, 8)` | `(register, 0x50c0, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 269 | `0x36a1e0` | **INT_RIGHT** | `(unique, 0x10000712, 8)` | `(register, 0x50c0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 270 | `0x36a1e0` | **INT_RIGHT** | `(unique, 0x1000071a, 8)` | `(register, 0x50c0, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 271 | `0x36a1e0` | **INT_RIGHT** | `(unique, 0x10000722, 8)` | `(register, 0x50c0, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 272 | `0x36a1e0` | **INT_RIGHT** | `(unique, 0x1000072a, 8)` | `(register, 0x50c0, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 273 | `0x36a1e4` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x50e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x36a1e4` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x10000732, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 275 | `0x36a1e4` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x1000073a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 276 | `0x36a1e4` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10000742, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x36a1e4` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x1000074a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 278 | `0x36a1e4` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10000752, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 279 | `0x36a1e4` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x1000075a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 280 | `0x36a1e4` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x10000762, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 281 | `0x36a1e4` | **INT_RIGHT** | `(unique, 0x10000732, 8)` | `(register, 0x50e0, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 282 | `0x36a1e4` | **INT_RIGHT** | `(unique, 0x1000073a, 8)` | `(register, 0x50e0, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 283 | `0x36a1e4` | **INT_RIGHT** | `(unique, 0x10000742, 8)` | `(register, 0x50e0, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 284 | `0x36a1e4` | **INT_RIGHT** | `(unique, 0x1000074a, 8)` | `(register, 0x50e0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 285 | `0x36a1e4` | **INT_RIGHT** | `(unique, 0x10000752, 8)` | `(register, 0x50e0, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 286 | `0x36a1e4` | **INT_RIGHT** | `(unique, 0x1000075a, 8)` | `(register, 0x50e0, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 287 | `0x36a1e4` | **INT_RIGHT** | `(unique, 0x10000762, 8)` | `(register, 0x50e0, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 288 | `0x36a1f0` | **INT_ZEXT** | `(register, 0x4804, 4)` | `(register, 0x4801, 1)` | Zero-extend integer to a larger bit-width |
| 289 | `0x36a1f0` | **INT_ZEXT** | `(register, 0x480c, 4)` | `(register, 0x4803, 1)` | Zero-extend integer to a larger bit-width |
| 290 | `0x36a1f0` | **INT_LEFT** | `(register, 0x50e0, 4)` | `(register, 0x4800, 4), (const, 0x4, 4)` | Left bit shift |
| 291 | `0x36a1f0` | **INT_LEFT** | `(register, 0x50e4, 4)` | `(register, 0x4804, 4), (const, 0x4, 4)` | Left bit shift |
| 292 | `0x36a1f0` | **INT_LEFT** | `(register, 0x50ec, 4)` | `(register, 0x480c, 4), (const, 0x4, 4)` | Left bit shift |
| 293 | `0x36a1f0` | **INT_ZEXT** | `(register, 0x4800, 4)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 294 | `0x36a1f0` | **INT_LEFT** | `(register, 0x50e8, 4)` | `(unique, 0x100003af, 4), (const, 0x4, 4)` | Left bit shift |
| 295 | `0x36a1f0` | **INT_ZEXT** | `(unique, 0x100003af, 4)` | `(register, 0x4802, 1)` | Zero-extend integer to a larger bit-width |
| 296 | `0x36a1f4` | **INT_AND** | `(register, 0x4820, 4)` | `(unique, 0x100001b8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 297 | `0x36a1f4` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 298 | `0x36a1f4` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x4807, 1)` | Zero-extend integer to a larger bit-width |
| 299 | `0x36a1f4` | **INT_LEFT** | `(unique, 0x1000016c, 4)` | `(register, 0x4820, 4), (const, 0x4, 4)` | Left bit shift |
| 300 | `0x36a1f4` | **INT_LEFT** | `(unique, 0x1000017c, 4)` | `(unique, 0x100005ef, 4), (const, 0x4, 4)` | Left bit shift |
| 301 | `0x36a1f4` | **INT_LEFT** | `(unique, 0x100001d2, 4)` | `(register, 0x4828, 4), (const, 0x4, 4)` | Left bit shift |
| 302 | `0x36a1f4` | **INT_LEFT** | `(unique, 0x100001e2, 4)` | `(register, 0x482c, 4), (const, 0x4, 4)` | Left bit shift |
| 303 | `0x36a1f4` | **INT_ZEXT** | `(unique, 0x100005ef, 4)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 304 | `0x36a1f4` | **SUBPIECE** | `(register, 0x5061, 1)` | `(unique, 0x1000076a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 305 | `0x36a1f4` | **SUBPIECE** | `(register, 0x5065, 1)` | `(unique, 0x1000076e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 306 | `0x36a1f4` | **INT_ZEXT** | `(unique, 0x100001b3, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 307 | `0x36a1f4` | **PIECE** | `(unique, 0x100001b5, 3)` | `(register, 0x4805, 1), (unique, 0x100001b3, 2)` | Concatenate two values into a larger one |
| 308 | `0x36a1f4` | **INT_ZEXT** | `(unique, 0x100001b8, 4)` | `(unique, 0x100001b5, 3)` | Zero-extend integer to a larger bit-width |
| 309 | `0x36a1f4` | **SUBPIECE** | `(register, 0x5069, 1)` | `(unique, 0x10000772, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 310 | `0x36a1f4` | **SUBPIECE** | `(register, 0x506d, 1)` | `(unique, 0x10000776, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 311 | `0x36a1f4` | **INT_RIGHT** | `(unique, 0x1000076a, 4)` | `(unique, 0x1000016c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 312 | `0x36a1f4` | **INT_RIGHT** | `(unique, 0x1000076e, 4)` | `(unique, 0x1000017c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 313 | `0x36a1f4` | **INT_RIGHT** | `(unique, 0x10000772, 4)` | `(unique, 0x100001d2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 314 | `0x36a1f4` | **INT_RIGHT** | `(unique, 0x10000776, 4)` | `(unique, 0x100001e2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 315 | `0x36a1f8` | **INT_AND** | `(register, 0x50a0, 4)` | `(register, 0x5028, 4), (const, 0xffff, 4)` | Bitwise AND |
| 316 | `0x36a1fc` | **INT_AND** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xffff, 4)` | Bitwise AND |
| 317 | `0x36a208` | **INT_OR** | `(register, 0x5041, 1)` | `(register, 0x5061, 1), (register, 0x4804, 1)` | Bitwise OR |
| 318 | `0x36a208` | **INT_OR** | `(register, 0x5045, 1)` | `(register, 0x5065, 1), (register, 0x4805, 1)` | Bitwise OR |
| 319 | `0x36a208` | **INT_OR** | `(register, 0x5049, 1)` | `(register, 0x5069, 1), (register, 0x4806, 1)` | Bitwise OR |
| 320 | `0x36a208` | **INT_OR** | `(register, 0x504d, 1)` | `(register, 0x506d, 1), (register, 0x4807, 1)` | Bitwise OR |
| 321 | `0x36a20c` | **INT_OR** | `(register, 0x5061, 1)` | `(register, 0x50e1, 1), (register, 0x4800, 1)` | Bitwise OR |
| 322 | `0x36a20c` | **INT_OR** | `(register, 0x5065, 1)` | `(register, 0x50e5, 1), (register, 0x4801, 1)` | Bitwise OR |
| 323 | `0x36a20c` | **INT_OR** | `(register, 0x5069, 1)` | `(register, 0x50e9, 1), (register, 0x4802, 1)` | Bitwise OR |
| 324 | `0x36a20c` | **INT_OR** | `(register, 0x506d, 1)` | `(register, 0x50ed, 1), (register, 0x4803, 1)` | Bitwise OR |
| 325 | `0x36a20c` | **SUBPIECE** | `(register, 0x50e1, 1)` | `(unique, 0x1000077a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 326 | `0x36a20c` | **SUBPIECE** | `(register, 0x50e5, 1)` | `(unique, 0x1000077e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 327 | `0x36a20c` | **SUBPIECE** | `(register, 0x50e9, 1)` | `(unique, 0x10000782, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 328 | `0x36a20c` | **SUBPIECE** | `(register, 0x50ed, 1)` | `(unique, 0x10000786, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 329 | `0x36a20c` | **INT_RIGHT** | `(unique, 0x1000077a, 4)` | `(register, 0x50e0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 330 | `0x36a20c` | **INT_RIGHT** | `(unique, 0x1000077e, 4)` | `(register, 0x50e4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 331 | `0x36a20c` | **INT_RIGHT** | `(unique, 0x10000782, 4)` | `(register, 0x50e8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 332 | `0x36a20c` | **INT_RIGHT** | `(unique, 0x10000786, 4)` | `(register, 0x50ec, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 333 | `0x36a210` | **INT_RIGHT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 334 | `0x36a210` | **INT_RIGHT** | `(unique, 0x100004f6, 1)` | `(register, 0x5082, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 335 | `0x36a210` | **INT_RIGHT** | `(unique, 0x10000505, 1)` | `(register, 0x5083, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 336 | `0x36a210` | **INT_RIGHT** | `(unique, 0x100005c1, 1)` | `(register, 0x5081, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 337 | `0x36a218` | **INT_RIGHT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 338 | `0x36a218` | **INT_RIGHT** | `(unique, 0x1000050d, 1)` | `(register, 0x5086, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 339 | `0x36a218` | **INT_RIGHT** | `(unique, 0x10000510, 1)` | `(register, 0x5087, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 340 | `0x36a218` | **INT_RIGHT** | `(unique, 0x100005c7, 1)` | `(register, 0x5085, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 341 | `0x36a220` | **INT_OR** | `(register, 0x5020, 1)` | `(register, 0x4800, 1), (register, 0x5020, 1)` | Bitwise OR |
| 342 | `0x36a220` | **INT_OR** | `(register, 0x5024, 1)` | `(register, 0x4801, 1), (unique, 0x100005c1, 1)` | Bitwise OR |
| 343 | `0x36a220` | **INT_OR** | `(register, 0x5028, 1)` | `(register, 0x4802, 1), (unique, 0x100004f6, 1)` | Bitwise OR |
| 344 | `0x36a220` | **INT_OR** | `(register, 0x502c, 1)` | `(register, 0x4803, 1), (unique, 0x10000505, 1)` | Bitwise OR |
| 345 | `0x36a220` | **SUBPIECE** | `(register, 0x5020, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 346 | `0x36a220` | **PIECE** | `(register, 0x5020, 2)` | `(register, 0x5061, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 347 | `0x36a220` | **PIECE** | `(unique, 0x10000614, 2)` | `(register, 0x5069, 1), (register, 0x5028, 1)` | Concatenate two values into a larger one |
| 348 | `0x36a220` | **PIECE** | `(unique, 0x10000668, 2)` | `(register, 0x5065, 1), (register, 0x5024, 1)` | Concatenate two values into a larger one |
| 349 | `0x36a220` | **PIECE** | `(unique, 0x1000066a, 2)` | `(register, 0x506d, 1), (register, 0x502c, 1)` | Concatenate two values into a larger one |
| 350 | `0x36a224` | **INT_OR** | `(register, 0x5040, 1)` | `(register, 0x4804, 1), (register, 0x50a0, 1)` | Bitwise OR |
| 351 | `0x36a224` | **INT_OR** | `(register, 0x5044, 1)` | `(register, 0x4805, 1), (unique, 0x100005c7, 1)` | Bitwise OR |
| 352 | `0x36a224` | **INT_OR** | `(register, 0x5048, 1)` | `(register, 0x4806, 1), (unique, 0x1000050d, 1)` | Bitwise OR |
| 353 | `0x36a224` | **INT_OR** | `(register, 0x504c, 1)` | `(register, 0x4807, 1), (unique, 0x10000510, 1)` | Bitwise OR |
| 354 | `0x36a224` | **SUBPIECE** | `(register, 0x50a0, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 355 | `0x36a224` | **PIECE** | `(unique, 0x100005ca, 2)` | `(register, 0x5049, 1), (register, 0x5048, 1)` | Concatenate two values into a larger one |
| 356 | `0x36a224` | **PIECE** | `(unique, 0x10000671, 2)` | `(register, 0x504d, 1), (register, 0x504c, 1)` | Concatenate two values into a larger one |
| 357 | `0x36a228` | **PIECE** | `(unique, 0x1000053a, 4)` | `(unique, 0x10000668, 2), (register, 0x5020, 2)` | Concatenate two values into a larger one |
| 358 | `0x36a228` | **PIECE** | `(unique, 0x100005d2, 6)` | `(unique, 0x10000614, 2), (unique, 0x1000053a, 4)` | Concatenate two values into a larger one |
| 359 | `0x36a228` | **PIECE** | `(unique, 0x100005d8, 8)` | `(unique, 0x1000066a, 2), (unique, 0x100005d2, 6)` | Concatenate two values into a larger one |
| 360 | `0x36a22c` | **PIECE** | `(register, 0x4800, 4)` | `(unique, 0x10000616, 2), (unique, 0x10000038, 2)` | Concatenate two values into a larger one |
| 361 | `0x36a22c` | **PIECE** | `(register, 0x5028, 6)` | `(unique, 0x100005ca, 2), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 362 | `0x36a22c` | **PIECE** | `(register, 0x5028, 8)` | `(unique, 0x10000671, 2), (register, 0x5028, 6)` | Concatenate two values into a larger one |
| 363 | `0x36a22c` | **PIECE** | `(unique, 0x10000038, 2)` | `(register, 0x5041, 1), (register, 0x5040, 1)` | Concatenate two values into a larger one |
| 364 | `0x36a22c` | **PIECE** | `(unique, 0x10000616, 2)` | `(register, 0x5045, 1), (register, 0x5044, 1)` | Concatenate two values into a larger one |
| 365 | `0x36a230` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x36a230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d2, 8), (register, 0x5028, 8)` | Store value to memory address |
| 367 | `0x36a230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008da, 8), (unique, 0x100005d8, 8)` | Store value to memory address |
| 368 | `0x36a230` | **PTRADD** | `(unique, 0x10000024, 8)` | `(register, 0x4098, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x36a230` | **CAST** | `(unique, 0x100008d2, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 370 | `0x36a230` | **CAST** | `(unique, 0x100008da, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 371 | `0x36a234` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 372 | `0x36a234` | **CBRANCH** | `` | `(ram, 0x36a1c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 373 | `0x36a234` | **COPY** | `(unique, 0x10000882, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 374 | `0x36a238` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 375 | `0x36a238` | **CBRANCH** | `` | `(ram, 0x36a0d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 376 | `0x36a238` | **COPY** | `(unique, 0x1000081a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 377 | `0x36a238` | **COPY** | `(unique, 0x10000832, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 378 | `0x36a240` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 379 | `0x36a244` | **INT_MULT** | `(unique, 0x10000544, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer multiplication |
| 380 | `0x36a24c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x36a250` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x10000544, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x36a258` | **COPY** | `(unique, 0x1000085a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 383 | `0x36a258` | **COPY** | `(unique, 0x1000086a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 384 | `0x36a25c` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 385 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x36a25c` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 387 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x36a25c` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 389 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x36a25c` | **LOAD** | `(register, 0x5041, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 391 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x36a25c` | **LOAD** | `(register, 0x5061, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 393 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x36a25c` | **LOAD** | `(register, 0x5081, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 395 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x36a25c` | **LOAD** | `(register, 0x5042, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 397 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x36a25c` | **LOAD** | `(register, 0x5062, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 399 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x36a25c` | **LOAD** | `(register, 0x5082, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 401 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x36a25c` | **LOAD** | `(register, 0x5043, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 403 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x36a25c` | **LOAD** | `(register, 0x5063, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 405 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x36a25c` | **LOAD** | `(register, 0x5083, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 407 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x36a25c` | **LOAD** | `(register, 0x5044, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 409 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x36a25c` | **LOAD** | `(register, 0x5064, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 411 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x36a25c` | **LOAD** | `(register, 0x5084, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 413 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x36a25c` | **LOAD** | `(register, 0x5045, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 415 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x36a25c` | **LOAD** | `(register, 0x5065, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 417 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x36a25c` | **LOAD** | `(register, 0x5085, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 419 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x36a25c` | **LOAD** | `(register, 0x5046, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 421 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x36a25c` | **LOAD** | `(register, 0x5066, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 423 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x36a25c` | **LOAD** | `(register, 0x5086, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 425 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x36a25c` | **LOAD** | `(register, 0x5047, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 427 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x36a25c` | **LOAD** | `(register, 0x5067, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 429 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x36a25c` | **LOAD** | `(register, 0x5087, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 431 | `0x36a25c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x36a25c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x36a25c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000085a, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x36a25c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000086a, 8), (unique, 0x10000872, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x36a260` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 436 | `0x36a264` | **INT_AND** | `(register, 0x50a0, 8)` | `(unique, 0x10000043, 8), (const, 0xf8f8f8f8f8f8f8f8, 8)` | Bitwise AND |
| 437 | `0x36a264` | **PIECE** | `(unique, 0x1000004b, 2)` | `(register, 0x5041, 1), (register, 0x5040, 1)` | Concatenate two values into a larger one |
| 438 | `0x36a264` | **PIECE** | `(unique, 0x1000004d, 3)` | `(register, 0x5042, 1), (unique, 0x1000004b, 2)` | Concatenate two values into a larger one |
| 439 | `0x36a264` | **PIECE** | `(unique, 0x10000050, 4)` | `(register, 0x5043, 1), (unique, 0x1000004d, 3)` | Concatenate two values into a larger one |
| 440 | `0x36a264` | **PIECE** | `(unique, 0x10000054, 5)` | `(register, 0x5044, 1), (unique, 0x10000050, 4)` | Concatenate two values into a larger one |
| 441 | `0x36a264` | **PIECE** | `(unique, 0x10000059, 6)` | `(register, 0x5045, 1), (unique, 0x10000054, 5)` | Concatenate two values into a larger one |
| 442 | `0x36a264` | **PIECE** | `(unique, 0x1000005f, 7)` | `(register, 0x5046, 1), (unique, 0x10000059, 6)` | Concatenate two values into a larger one |
| 443 | `0x36a264` | **PIECE** | `(unique, 0x10000043, 8)` | `(register, 0x5047, 1), (unique, 0x1000005f, 7)` | Concatenate two values into a larger one |
| 444 | `0x36a268` | **INT_AND** | `(register, 0x50c0, 8)` | `(unique, 0x10000116, 8), (const, 0xfcfcfcfcfcfcfcfc, 8)` | Bitwise AND |
| 445 | `0x36a268` | **PIECE** | `(unique, 0x1000011e, 2)` | `(register, 0x5061, 1), (register, 0x5060, 1)` | Concatenate two values into a larger one |
| 446 | `0x36a268` | **PIECE** | `(unique, 0x10000120, 3)` | `(register, 0x5062, 1), (unique, 0x1000011e, 2)` | Concatenate two values into a larger one |
| 447 | `0x36a268` | **PIECE** | `(unique, 0x10000123, 4)` | `(register, 0x5063, 1), (unique, 0x10000120, 3)` | Concatenate two values into a larger one |
| 448 | `0x36a268` | **PIECE** | `(unique, 0x10000127, 5)` | `(register, 0x5064, 1), (unique, 0x10000123, 4)` | Concatenate two values into a larger one |
| 449 | `0x36a268` | **PIECE** | `(unique, 0x1000012c, 6)` | `(register, 0x5065, 1), (unique, 0x10000127, 5)` | Concatenate two values into a larger one |
| 450 | `0x36a268` | **PIECE** | `(unique, 0x10000132, 7)` | `(register, 0x5066, 1), (unique, 0x1000012c, 6)` | Concatenate two values into a larger one |
| 451 | `0x36a268` | **PIECE** | `(unique, 0x10000116, 8)` | `(register, 0x5067, 1), (unique, 0x10000132, 7)` | Concatenate two values into a larger one |
| 452 | `0x36a26c` | **INT_ZEXT** | `(register, 0x5048, 2)` | `(register, 0x5084, 1)` | Zero-extend integer to a larger bit-width |
| 453 | `0x36a26c` | **INT_ZEXT** | `(register, 0x5048, 4)` | `(unique, 0x1000046d, 3)` | Zero-extend integer to a larger bit-width |
| 454 | `0x36a26c` | **PIECE** | `(unique, 0x1000046d, 3)` | `(register, 0x5085, 1), (register, 0x5048, 2)` | Concatenate two values into a larger one |
| 455 | `0x36a270` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 456 | `0x36a270` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x1000078a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 457 | `0x36a270` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10000792, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 458 | `0x36a270` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x1000079a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 459 | `0x36a270` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x100007a2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 460 | `0x36a270` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x100007aa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 461 | `0x36a270` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x100007b2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 462 | `0x36a270` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x100007ba, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 463 | `0x36a270` | **INT_RIGHT** | `(unique, 0x1000078a, 8)` | `(register, 0x50a0, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 464 | `0x36a270` | **INT_RIGHT** | `(unique, 0x10000792, 8)` | `(register, 0x50a0, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 465 | `0x36a270` | **INT_RIGHT** | `(unique, 0x1000079a, 8)` | `(register, 0x50a0, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 466 | `0x36a270` | **INT_RIGHT** | `(unique, 0x100007a2, 8)` | `(register, 0x50a0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 467 | `0x36a270` | **INT_RIGHT** | `(unique, 0x100007aa, 8)` | `(register, 0x50a0, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 468 | `0x36a270` | **INT_RIGHT** | `(unique, 0x100007b2, 8)` | `(register, 0x50a0, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 469 | `0x36a270` | **INT_RIGHT** | `(unique, 0x100007ba, 8)` | `(register, 0x50a0, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 470 | `0x36a274` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x50c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 471 | `0x36a274` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x100007c2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 472 | `0x36a274` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x100007ca, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 473 | `0x36a274` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x100007d2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 474 | `0x36a274` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x100007da, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 475 | `0x36a274` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x100007e2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 476 | `0x36a274` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x100007ea, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 477 | `0x36a274` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x100007f2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 478 | `0x36a274` | **INT_RIGHT** | `(unique, 0x100007c2, 8)` | `(register, 0x50c0, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 479 | `0x36a274` | **INT_RIGHT** | `(unique, 0x100007ca, 8)` | `(register, 0x50c0, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 480 | `0x36a274` | **INT_RIGHT** | `(unique, 0x100007d2, 8)` | `(register, 0x50c0, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 481 | `0x36a274` | **INT_RIGHT** | `(unique, 0x100007da, 8)` | `(register, 0x50c0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 482 | `0x36a274` | **INT_RIGHT** | `(unique, 0x100007e2, 8)` | `(register, 0x50c0, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 483 | `0x36a274` | **INT_RIGHT** | `(unique, 0x100007ea, 8)` | `(register, 0x50c0, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 484 | `0x36a274` | **INT_RIGHT** | `(unique, 0x100007f2, 8)` | `(register, 0x50c0, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 485 | `0x36a278` | **INT_AND** | `(register, 0x50a0, 4)` | `(register, 0x5048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 486 | `0x36a288` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x4807, 1)` | Zero-extend integer to a larger bit-width |
| 487 | `0x36a288` | **INT_LEFT** | `(register, 0x50e4, 4)` | `(unique, 0x100005fa, 4), (const, 0x3, 4)` | Left bit shift |
| 488 | `0x36a288` | **INT_LEFT** | `(register, 0x50ec, 4)` | `(register, 0x482c, 4), (const, 0x3, 4)` | Left bit shift |
| 489 | `0x36a288` | **INT_ZEXT** | `(unique, 0x100005fa, 4)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 490 | `0x36a288` | **INT_ZEXT** | `(unique, 0x1000028d, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 491 | `0x36a288` | **PIECE** | `(unique, 0x1000028f, 3)` | `(register, 0x4805, 1), (unique, 0x1000028d, 2)` | Concatenate two values into a larger one |
| 492 | `0x36a288` | **INT_ZEXT** | `(unique, 0x10000292, 4)` | `(unique, 0x1000028f, 3)` | Zero-extend integer to a larger bit-width |
| 493 | `0x36a288` | **INT_LEFT** | `(register, 0x50e0, 4)` | `(unique, 0x100004b4, 4), (const, 0x3, 4)` | Left bit shift |
| 494 | `0x36a288` | **INT_LEFT** | `(register, 0x50e8, 4)` | `(unique, 0x100004c0, 4), (const, 0x3, 4)` | Left bit shift |
| 495 | `0x36a288` | **INT_AND** | `(unique, 0x100004b4, 4)` | `(unique, 0x10000292, 4), (const, 0xffff, 4)` | Bitwise AND |
| 496 | `0x36a288` | **INT_ZEXT** | `(unique, 0x100004c0, 4)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 497 | `0x36a28c` | **INT_ZEXT** | `(register, 0x4804, 4)` | `(register, 0x4801, 1)` | Zero-extend integer to a larger bit-width |
| 498 | `0x36a28c` | **INT_ZEXT** | `(register, 0x4808, 4)` | `(register, 0x4802, 1)` | Zero-extend integer to a larger bit-width |
| 499 | `0x36a28c` | **INT_ZEXT** | `(register, 0x480c, 4)` | `(register, 0x4803, 1)` | Zero-extend integer to a larger bit-width |
| 500 | `0x36a28c` | **INT_LEFT** | `(unique, 0x1000026b, 4)` | `(register, 0x4800, 4), (const, 0x3, 4)` | Left bit shift |
| 501 | `0x36a28c` | **INT_LEFT** | `(unique, 0x1000027b, 4)` | `(register, 0x4804, 4), (const, 0x3, 4)` | Left bit shift |
| 502 | `0x36a28c` | **INT_LEFT** | `(unique, 0x100002d5, 4)` | `(register, 0x4808, 4), (const, 0x3, 4)` | Left bit shift |
| 503 | `0x36a28c` | **INT_LEFT** | `(unique, 0x100002e5, 4)` | `(register, 0x480c, 4), (const, 0x3, 4)` | Left bit shift |
| 504 | `0x36a28c` | **INT_ZEXT** | `(register, 0x4800, 4)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 505 | `0x36a28c` | **SUBPIECE** | `(register, 0x5080, 1)` | `(unique, 0x1000026b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 506 | `0x36a28c` | **SUBPIECE** | `(register, 0x5081, 1)` | `(unique, 0x100007fa, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 507 | `0x36a28c` | **SUBPIECE** | `(register, 0x5084, 1)` | `(unique, 0x1000027b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 508 | `0x36a28c` | **SUBPIECE** | `(register, 0x5085, 1)` | `(unique, 0x100007fe, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 509 | `0x36a28c` | **SUBPIECE** | `(register, 0x5088, 1)` | `(unique, 0x100002d5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 510 | `0x36a28c` | **SUBPIECE** | `(register, 0x5089, 1)` | `(unique, 0x10000802, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 511 | `0x36a28c` | **SUBPIECE** | `(register, 0x508c, 1)` | `(unique, 0x100002e5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 512 | `0x36a28c` | **SUBPIECE** | `(register, 0x508d, 1)` | `(unique, 0x10000806, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 513 | `0x36a28c` | **INT_RIGHT** | `(unique, 0x100007fa, 4)` | `(unique, 0x1000088a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 514 | `0x36a28c` | **INT_RIGHT** | `(unique, 0x100007fe, 4)` | `(unique, 0x1000088e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 515 | `0x36a28c` | **INT_RIGHT** | `(unique, 0x10000802, 4)` | `(unique, 0x10000892, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 516 | `0x36a28c` | **INT_RIGHT** | `(unique, 0x10000806, 4)` | `(unique, 0x10000896, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 517 | `0x36a28c` | **CAST** | `(unique, 0x1000088a, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| 518 | `0x36a28c` | **CAST** | `(unique, 0x1000088e, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| 519 | `0x36a28c` | **CAST** | `(unique, 0x10000892, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| 520 | `0x36a28c` | **CAST** | `(unique, 0x10000896, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| 521 | `0x36a290` | **INT_RIGHT** | `(unique, 0x10000564, 1)` | `(register, 0x5083, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 522 | `0x36a290` | **INT_RIGHT** | `(unique, 0x100005e4, 1)` | `(register, 0x5082, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 523 | `0x36a290` | **INT_RIGHT** | `(unique, 0x10000601, 1)` | `(register, 0x5080, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 524 | `0x36a290` | **INT_RIGHT** | `(unique, 0x10000602, 1)` | `(register, 0x5081, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 525 | `0x36a294` | **INT_OR** | `(register, 0x5061, 1)` | `(register, 0x5081, 1), (register, 0x4800, 1)` | Bitwise OR |
| 526 | `0x36a294` | **INT_OR** | `(register, 0x5065, 1)` | `(register, 0x5085, 1), (register, 0x4801, 1)` | Bitwise OR |
| 527 | `0x36a294` | **INT_OR** | `(register, 0x5069, 1)` | `(register, 0x5089, 1), (register, 0x4802, 1)` | Bitwise OR |
| 528 | `0x36a294` | **INT_OR** | `(register, 0x506d, 1)` | `(register, 0x508d, 1), (register, 0x4803, 1)` | Bitwise OR |
| 529 | `0x36a298` | **INT_RIGHT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 530 | `0x36a298` | **INT_RIGHT** | `(unique, 0x1000056c, 1)` | `(register, 0x5086, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 531 | `0x36a298` | **INT_RIGHT** | `(unique, 0x1000056f, 1)` | `(register, 0x5087, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 532 | `0x36a298` | **INT_RIGHT** | `(unique, 0x100005e5, 1)` | `(register, 0x5085, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 533 | `0x36a29c` | **INT_OR** | `(register, 0x5081, 1)` | `(register, 0x50e1, 1), (register, 0x4804, 1)` | Bitwise OR |
| 534 | `0x36a29c` | **INT_OR** | `(register, 0x5085, 1)` | `(register, 0x50e5, 1), (register, 0x4805, 1)` | Bitwise OR |
| 535 | `0x36a29c` | **INT_OR** | `(register, 0x5089, 1)` | `(register, 0x50e9, 1), (register, 0x4806, 1)` | Bitwise OR |
| 536 | `0x36a29c` | **INT_OR** | `(register, 0x508d, 1)` | `(register, 0x50ed, 1), (register, 0x4807, 1)` | Bitwise OR |
| 537 | `0x36a29c` | **SUBPIECE** | `(register, 0x50e0, 1)` | `(register, 0x50e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 538 | `0x36a29c` | **SUBPIECE** | `(register, 0x50e1, 1)` | `(unique, 0x1000080a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 539 | `0x36a29c` | **SUBPIECE** | `(register, 0x50e4, 1)` | `(register, 0x50e4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 540 | `0x36a29c` | **SUBPIECE** | `(register, 0x50e5, 1)` | `(unique, 0x1000080e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 541 | `0x36a29c` | **SUBPIECE** | `(register, 0x50e8, 1)` | `(register, 0x50e8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 542 | `0x36a29c` | **SUBPIECE** | `(register, 0x50e9, 1)` | `(unique, 0x10000812, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 543 | `0x36a29c` | **SUBPIECE** | `(register, 0x50ec, 1)` | `(register, 0x50ec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 544 | `0x36a29c` | **SUBPIECE** | `(register, 0x50ed, 1)` | `(unique, 0x10000816, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 545 | `0x36a29c` | **INT_RIGHT** | `(unique, 0x1000080a, 4)` | `(unique, 0x1000089a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 546 | `0x36a29c` | **INT_RIGHT** | `(unique, 0x1000080e, 4)` | `(unique, 0x1000089e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 547 | `0x36a29c` | **INT_RIGHT** | `(unique, 0x10000812, 4)` | `(unique, 0x100008a2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 548 | `0x36a29c` | **INT_RIGHT** | `(unique, 0x10000816, 4)` | `(unique, 0x100008a6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 549 | `0x36a29c` | **CAST** | `(unique, 0x1000089a, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 550 | `0x36a29c` | **CAST** | `(unique, 0x1000089e, 4)` | `(register, 0x50e4, 4)` | Type cast without changing bit representation |
| 551 | `0x36a29c` | **CAST** | `(unique, 0x100008a2, 4)` | `(register, 0x50e8, 4)` | Type cast without changing bit representation |
| 552 | `0x36a29c` | **CAST** | `(unique, 0x100008a6, 4)` | `(register, 0x50ec, 4)` | Type cast without changing bit representation |
| 553 | `0x36a2a0` | **INT_OR** | `(register, 0x5040, 1)` | `(register, 0x5080, 1), (unique, 0x10000601, 1)` | Bitwise OR |
| 554 | `0x36a2a0` | **INT_OR** | `(register, 0x5044, 1)` | `(register, 0x5084, 1), (unique, 0x10000602, 1)` | Bitwise OR |
| 555 | `0x36a2a0` | **INT_OR** | `(register, 0x5048, 1)` | `(register, 0x5088, 1), (unique, 0x100005e4, 1)` | Bitwise OR |
| 556 | `0x36a2a0` | **INT_OR** | `(register, 0x504c, 1)` | `(register, 0x508c, 1), (unique, 0x10000564, 1)` | Bitwise OR |
| 557 | `0x36a2a4` | **INT_OR** | `(register, 0x5080, 1)` | `(register, 0x50e0, 1), (register, 0x50a0, 1)` | Bitwise OR |
| 558 | `0x36a2a4` | **INT_OR** | `(register, 0x5084, 1)` | `(register, 0x50e4, 1), (unique, 0x100005e5, 1)` | Bitwise OR |
| 559 | `0x36a2a4` | **INT_OR** | `(register, 0x5088, 1)` | `(register, 0x50e8, 1), (unique, 0x1000056c, 1)` | Bitwise OR |
| 560 | `0x36a2a4` | **INT_OR** | `(register, 0x508c, 1)` | `(register, 0x50ec, 1), (unique, 0x1000056f, 1)` | Bitwise OR |
| 561 | `0x36a2a4` | **SUBPIECE** | `(register, 0x50a0, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 562 | `0x36a2a8` | **PIECE** | `(unique, 0x10000644, 2)` | `(register, 0x5061, 1), (register, 0x5040, 1)` | Concatenate two values into a larger one |
| 563 | `0x36a2ac` | **PIECE** | `(register, 0x4800, 4)` | `(unique, 0x1000061a, 2), (unique, 0x100001f0, 2)` | Concatenate two values into a larger one |
| 564 | `0x36a2ac` | **PIECE** | `(register, 0x5048, 6)` | `(unique, 0x100005e9, 2), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 565 | `0x36a2ac` | **PIECE** | `(register, 0x5048, 8)` | `(unique, 0x100005eb, 2), (register, 0x5048, 6)` | Concatenate two values into a larger one |
| 566 | `0x36a2ac` | **PIECE** | `(unique, 0x100001f0, 2)` | `(register, 0x5081, 1), (register, 0x5080, 1)` | Concatenate two values into a larger one |
| 567 | `0x36a2ac` | **PIECE** | `(unique, 0x100005e9, 2)` | `(register, 0x5089, 1), (register, 0x5088, 1)` | Concatenate two values into a larger one |
| 568 | `0x36a2ac` | **PIECE** | `(unique, 0x100005eb, 2)` | `(register, 0x508d, 1), (register, 0x508c, 1)` | Concatenate two values into a larger one |
| 569 | `0x36a2ac` | **PIECE** | `(unique, 0x1000061a, 2)` | `(register, 0x5085, 1), (register, 0x5084, 1)` | Concatenate two values into a larger one |
| 570 | `0x36a2b0` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x36a2b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008aa, 8), (register, 0x5048, 8)` | Store value to memory address |
| 572 | `0x36a2b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b2, 8), (unique, 0x10000646, 8)` | Store value to memory address |
| 573 | `0x36a2b0` | **PTRADD** | `(unique, 0x1000002c, 8)` | `(register, 0x4098, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x36a2b0` | **PIECE** | `(unique, 0x100000b6, 3)` | `(register, 0x5044, 1), (unique, 0x10000644, 2)` | Concatenate two values into a larger one |
| 575 | `0x36a2b0` | **PIECE** | `(unique, 0x100000bd, 5)` | `(register, 0x5048, 1), (unique, 0x1000061c, 4)` | Concatenate two values into a larger one |
| 576 | `0x36a2b0` | **PIECE** | `(unique, 0x100000c8, 7)` | `(register, 0x504c, 1), (unique, 0x10000620, 6)` | Concatenate two values into a larger one |
| 577 | `0x36a2b0` | **PIECE** | `(unique, 0x1000061c, 4)` | `(register, 0x5065, 1), (unique, 0x100000b6, 3)` | Concatenate two values into a larger one |
| 578 | `0x36a2b0` | **PIECE** | `(unique, 0x10000620, 6)` | `(register, 0x5069, 1), (unique, 0x100000bd, 5)` | Concatenate two values into a larger one |
| 579 | `0x36a2b0` | **PIECE** | `(unique, 0x10000646, 8)` | `(register, 0x506d, 1), (unique, 0x100000c8, 7)` | Concatenate two values into a larger one |
| 580 | `0x36a2b0` | **CAST** | `(unique, 0x100008aa, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 581 | `0x36a2b0` | **CAST** | `(unique, 0x100008b2, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 582 | `0x36a2b4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 583 | `0x36a2b4` | **CBRANCH** | `` | `(ram, 0x36a25c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 584 | `0x36a2b4` | **COPY** | `(unique, 0x10000872, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 585 | `0x36a2b8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 586 | `0x36a2b8` | **CBRANCH** | `` | `(ram, 0x36a16c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 587 | `0x36a2b8` | **COPY** | `(unique, 0x10000822, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 588 | `0x36a2b8` | **COPY** | `(unique, 0x1000082a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |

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
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar18 | (register, 0x3104, 8) | ? | — | 320 | 321 | 1 |
| puVar18 | (register, 0x3104, 8) | ? | — | 802 | 803 | 1 |
| puVar19 | (register, 0x3104, 8) | ? | — | 324 | 325 | 1 |
| puVar19 | (register, 0x3104, 8) | ? | — | 804 | 805 | 1 |
| puVar16 | (register, 0x3104, 8) | ? | — | 314 | 315 | 1 |
| puVar16 | (register, 0x3104, 8) | ? | — | 796 | 797 | 1 |
| puVar17 | (register, 0x3104, 8) | ? | — | 318 | 319 | 1 |
| puVar17 | (register, 0x3104, 8) | ? | — | 798 | 799 | 1 |
| puVar14 | (register, 0x3104, 8) | ? | — | 308 | 309 | 1 |
| puVar14 | (register, 0x3104, 8) | ? | — | 790 | 791 | 1 |
| rawData | (unique, 0x1000082a, 8) | ? | — | 1536 | 3763 | 2227 |
| rawData | (unique, 0x10000832, 8) | ? | — | 1537 | 3764 | 2227 |
| rawData | (unique, 0x1000083a, 8) | ? | — | 1538 | 3765 | 2227 |
| rawData | (unique, 0x10000842, 8) | ? | — | 1538 | 3766 | 2228 |
| rawData | (unique, 0x1000084a, 8) | ? | — | 1540 | 3767 | 2227 |
| rawData | (unique, 0x10000852, 8) | ? | — | 1540 | 3768 | 2228 |
| rawData | (register, 0x4000, 8) | ? | — | 89 | 3773 | 3684 |
| rawData | (register, 0x4050, 8) | ? | — | 1540 | 3792 | 2252 |
| rawData | (register, 0x4050, 8) | ? | — | 1538 | 3787 | 2249 |
| rawData | (register, 0x4050, 8) | ? | — | 1537 | 3767 | 2230 |
| rawData | (register, 0x4050, 8) | ? | — | 1536 | 3765 | 2229 |
| puVar15 | (register, 0x3104, 8) | ? | — | 312 | 313 | 1 |
| puVar15 | (register, 0x3104, 8) | ? | — | 750 | 751 | 1 |
| srcData | (unique, 0x23700, 8) | ? | — | 718 | 1509 | 791 |
| srcData | (unique, 0x23700, 8) | ? | — | 269 | 1525 | 1256 |
| srcData | (unique, 0x1000081a, 8) | ? | — | 1505 | 3761 | 2256 |
| srcData | (unique, 0x10000822, 8) | ? | — | 1522 | 3762 | 2240 |
| srcData | (register, 0x3104, 8) | ? | — | 354 | 1466 | 1112 |
| srcData | (register, 0x3104, 8) | ? | — | 810 | 1469 | 659 |
| srcData | (register, 0x4008, 8) | ? | — | 747 | 1469 | 722 |
| srcData | (register, 0x4008, 8) | ? | — | 307 | 1466 | 1159 |
| srcData | (register, 0x4008, 8) | ? | — | 82 | 1522 | 1440 |
| srcData | (register, 0x4040, 8) | ? | — | 666 | 1509 | 843 |
| srcData | (register, 0x4040, 8) | ? | — | 1505 | 1509 | 4 |
| srcData | (register, 0x4048, 8) | ? | — | 224 | 1525 | 1301 |
| srcData | (register, 0x4048, 8) | ? | — | 1522 | 1525 | 3 |
| puVar12 | (register, 0x3104, 8) | ? | — | 786 | 787 | 1 |
| w | (register, 0x4010, 4) | ? | — | 51 | 82 | 31 |
| h | (register, 0x4018, 4) | ? | — | 51 | 82 | 31 |
| puVar13 | (register, 0x3104, 8) | ? | — | 794 | 795 | 1 |
| format | (register, 0x4020, 4) | ? | — | 34 | 82 | 48 |
| pbVar26 | (register, 0x3104, 8) | ? | — | 340 | 341 | 1 |
| pbVar26 | (register, 0x3104, 8) | ? | — | 792 | 793 | 1 |
| puVar27 | (register, 0x3104, 8) | ? | — | 342 | 343 | 1 |
| puVar27 | (register, 0x3104, 8) | ? | — | 758 | 759 | 1 |
| puVar24 | (register, 0x3104, 8) | ? | — | 336 | 337 | 1 |
| puVar24 | (register, 0x3104, 8) | ? | — | 788 | 789 | 1 |
| puVar25 | (register, 0x3104, 8) | ? | — | 338 | 339 | 1 |
| puVar25 | (register, 0x3104, 8) | ? | — | 756 | 757 | 1 |
| puVar22 | (register, 0x3104, 8) | ? | — | 332 | 333 | 1 |
| puVar22 | (register, 0x3104, 8) | ? | — | 754 | 755 | 1 |
| pbVar23 | (register, 0x3104, 8) | ? | — | 334 | 335 | 1 |
| pbVar23 | (register, 0x3104, 8) | ? | — | 784 | 785 | 1 |
| puVar20 | (register, 0x3104, 8) | ? | — | 326 | 327 | 1 |
| puVar20 | (register, 0x3104, 8) | ? | — | 806 | 807 | 1 |
| puVar21 | (register, 0x3104, 8) | ? | — | 330 | 331 | 1 |
| puVar21 | (register, 0x3104, 8) | ? | — | 748 | 749 | 1 |
| uVar2 | (unique, 0x55e00, 4) | ? | — | 51 | 663 | 612 |
| iVar3 | (unique, 0x1000027b, 4) | ? | — | 453 | 3776 | 3323 |
| pbVar1 | (unique, 0x24100, 8) | ? | — | 297 | 3762 | 3465 |
| pbVar1 | (unique, 0x24100, 8) | ? | — | 729 | 3761 | 3032 |
| puVar10 | (register, 0x3104, 8) | ? | — | 780 | 781 | 1 |
| puVar11 | (register, 0x3104, 8) | ? | — | 782 | 783 | 1 |
| puVar8 | (register, 0x3104, 8) | ? | — | 774 | 775 | 1 |
| puVar9 | (register, 0x3104, 8) | ? | — | 778 | 779 | 1 |
| puVar6 | (register, 0x3104, 8) | ? | — | 770 | 771 | 1 |
| puVar7 | (register, 0x3104, 8) | ? | — | 772 | 773 | 1 |
| iVar4 | (unique, 0x100002d5, 4) | ? | — | 454 | 3777 | 3323 |
| iVar5 | (unique, 0x100002e5, 4) | ? | — | 455 | 3778 | 3323 |
| iVar49 | (register, 0x50ec, 4) | ? | — | 444 | 3782 | 3338 |
| iVar47 | (register, 0x50e4, 4) | ? | — | 442 | 3780 | 3338 |
| iVar48 | (register, 0x50e8, 4) | ? | — | 3242 | 3781 | 539 |
| iVar45 | (register, 0x50e0, 4) | ? | — | 3209 | 3779 | 570 |
| uVar46 | (register, 0x50e0, 8) | ? | — | 821 | 3730 | 2909 |
| bVar43 | (register, 0x5083, 1) | ? | — | 329 | 3545 | 3216 |
| bVar43 | (register, 0x5083, 1) | ? | — | 777 | 3508 | 2731 |
| uVar44 | (register, 0x50c0, 8) | ? | — | 361 | 3752 | 3391 |
| uVar44 | (register, 0x50c0, 8) | ? | — | 817 | 3723 | 2906 |
| lVar33 | (register, 0x4040, 8) | ? | — | 1495 | 1512 | 17 |
| lVar33 | (register, 0x4040, 8) | ? | — | 154 | 3769 | 3615 |
| lVar33 | (register, 0x4040, 8) | ? | — | 218 | 1512 | 1294 |
| lVar33 | (register, 0x4048, 8) | ? | — | 1514 | 1529 | 15 |
| lVar33 | (register, 0x4048, 8) | ? | — | 598 | 3770 | 3172 |
| lVar33 | (register, 0x4048, 8) | ? | — | 660 | 1529 | 869 |
| iVar34 | (unique, 0x78c00, 4) | ? | — | 232 | 3383 | 3151 |
| iVar34 | (unique, 0x78c00, 4) | ? | — | 709 | 3362 | 2653 |
| iVar34 | (unique, 0x79a00, 4) | ? | — | 221 | 3383 | 3162 |
| iVar34 | (unique, 0x79a00, 4) | ? | — | 663 | 3362 | 2699 |
| iVar34 | (unique, 0x1000026b, 4) | ? | — | 452 | 3775 | 3323 |
| iVar34 | (register, 0x4040, 4) | ? | — | 232 | 3383 | 3151 |
| iVar34 | (register, 0x4048, 4) | ? | — | 709 | 3362 | 2653 |
| pbVar32 | (register, 0x3104, 8) | ? | — | 352 | 353 | 1 |
| pbVar32 | (register, 0x3104, 8) | ? | — | 808 | 809 | 1 |
| __src | (register, 0x4000, 8) | ? | — | 82 | 106 | 24 |
| puVar30 | (register, 0x3104, 8) | ? | — | 348 | 349 | 1 |
| puVar30 | (register, 0x3104, 8) | ? | — | 764 | 765 | 1 |
| puVar31 | (register, 0x3104, 8) | ? | — | 350 | 351 | 1 |
| puVar31 | (register, 0x3104, 8) | ? | — | 766 | 767 | 1 |
| puVar28 | (register, 0x3104, 8) | ? | — | 344 | 345 | 1 |
| puVar28 | (register, 0x3104, 8) | ? | — | 762 | 763 | 1 |
| pbVar29 | (register, 0x3104, 8) | ? | — | 346 | 347 | 1 |
| pbVar29 | (register, 0x3104, 8) | ? | — | 800 | 801 | 1 |
| bVar41 | (register, 0x5081, 1) | ? | — | 317 | 3620 | 3303 |
| bVar41 | (register, 0x5081, 1) | ? | — | 761 | 3638 | 2877 |
| bVar42 | (register, 0x5082, 1) | ? | — | 323 | 3604 | 3281 |
| bVar42 | (register, 0x5082, 1) | ? | — | 769 | 3504 | 2735 |
| uVar39 | (register, 0x5020, 1) | ? | — | 747 | 1921 | 1174 |
| uVar39 | (register, 0x5040, 1) | ? | — | 307 | 2105 | 1798 |
| bVar40 | (register, 0x5080, 1) | ? | — | 311 | 3619 | 3308 |
| bVar40 | (register, 0x5080, 1) | ? | — | 753 | 3637 | 2884 |
| puVar37 | (unique, 0x1000086a, 8) | ? | — | 1604 | 3771 | 2167 |
| puVar37 | (unique, 0x10000872, 8) | ? | — | 1604 | 3772 | 2168 |
| puVar37 | (unique, 0x1000087a, 8) | ? | — | 1607 | 3773 | 2166 |
| puVar37 | (unique, 0x10000882, 8) | ? | — | 1607 | 3774 | 2167 |
| puVar37 | (register, 0x4098, 8) | ? | — | 566 | 3784 | 3218 |
| puVar37 | (register, 0x4098, 8) | ? | — | 1087 | 3789 | 2702 |
| bVar38 | (register, 0x4805, 1) | ? | — | 1662 | 2881 | 1219 |
| bVar38 | (register, 0x4805, 1) | ? | — | 1666 | 2620 | 954 |
| uVar35 | (register, 0x4040, 8) | ? | — | 576 | 632 | 56 |
| uVar35 | (register, 0x4048, 8) | ? | — | 131 | 3493 | 3362 |
| uVar35 | (register, 0x50a0, 8) | ? | — | 357 | 3745 | 3388 |
| uVar35 | (register, 0x50a0, 8) | ? | — | 813 | 3716 | 2903 |
| lVar36 | (unique, 0x1000085a, 8) | ? | — | 1580 | 3769 | 2189 |
| lVar36 | (unique, 0x10000862, 8) | ? | — | 1583 | 3770 | 2187 |
| lVar36 | (register, 0x4060, 8) | ? | — | 356 | 1580 | 1224 |
| lVar36 | (register, 0x4060, 8) | ? | — | 356 | 1580 | 1224 |
| lVar36 | (register, 0x4060, 8) | ? | — | 812 | 1583 | 771 |
| lVar36 | (register, 0x4060, 8) | ? | — | 812 | 1583 | 771 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rawData | uchar * | 11 |
| srcData | uchar * | 13 |
| w | uint | 1 |
| h | uint | 1 |
| format | RQTextureFormat | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| rawData | (register, 0x4050, 8) | 0x36a0d4 | CAST@0x36a108, CAST@0x36a108 |
| rawData | (register, 0x4050, 8) | 0x36a170 | CAST@0x36a198, CAST@0x36a198 |
| rawData | (register, 0x4050, 8) | 0x36a0d0 | COPY@0x36a0d0 |
| rawData | (register, 0x4050, 8) | 0x36a16c | COPY@0x36a16c |
| srcData | (register, 0x4008, 8) | 0x36a1c4 | LOAD@0x36a1c4, PTRADD@0x36a1c4, PTRADD@0x36a1c4, PTRADD@0x36a1c4, PTRADD@0x36a1c4, PTRA... |
| srcData | (register, 0x4008, 8) | 0x36a25c | LOAD@0x36a25c, PTRADD@0x36a25c, PTRADD@0x36a25c, PTRADD@0x36a25c, PTRADD@0x36a25c, PTRA... |
| srcData | (register, 0x4040, 8) | 0x36a0d4 | LOAD@0x36a0d4, PTRADD@0x36a0d8, PTRADD@0x36a0dc, PTRADD@0x36a0e0, PTRADD@0x36a10c |
| srcData | (register, 0x4040, 8) | 0x36a0d0 | MULTIEQUAL@0x36a0d4 |
| srcData | (register, 0x4048, 8) | 0x36a170 | LOAD@0x36a170, PTRADD@0x36a174, PTRADD@0x36a178, PTRADD@0x36a19c |
| srcData | (register, 0x4048, 8) | 0x36a16c | MULTIEQUAL@0x36a170 |
| lVar33 | (register, 0x4040, 8) | 0x36a16c | SUBPIECE@0x36a16c |
| lVar33 | (register, 0x4048, 8) | 0x36a0d0 | SUBPIECE@0x36a0d0 |
| iVar34 | (register, 0x4040, 4) | 0x36a170 | INT_ADD@0x36a17c |
| iVar34 | (register, 0x4048, 4) | 0x36a0d4 | INT_ADD@0x36a104 |
| puVar37 | (register, 0x4098, 8) | 0x36a25c | PTRADD@0x36a2b0, PTRADD@0x36a2b0, CAST@0x36a2b0 |
| puVar37 | (register, 0x4098, 8) | 0x36a1c4 | PTRADD@0x36a230, PTRADD@0x36a230, CAST@0x36a230 |
| lVar36 | (register, 0x4060, 8) | 0x36a25c | INT_ADD@0x36a260 |
| lVar36 | (register, 0x4060, 8) | 0x36a1c4 | INT_ADD@0x36a1c8 |

### SSA Def-Use Graph

Nodes: 128 | Edges: 424

## Decompiler AST

Nodes: 1212 | Edges: 1211

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36a000 | — |
| block_1 | BlockNode | B1 | 0x36a1a4 | — |
| block_2 | BlockNode | B2 | 0x36a01c | — |
| block_3 | BlockNode | B3 | 0x36a038 | — |
| block_4 | BlockNode | B4 | 0x36a06c | — |
| block_5 | BlockNode | B5 | 0x36a118 | — |
| block_6 | BlockNode | B6 | 0x36a1a4 | — |
| block_7 | BlockNode | B7 | 0x36a11c | — |
| block_8 | BlockNode | B8 | 0x36a12c | — |
| block_9 | BlockNode | B9 | 0x36a138 | — |
| block_10 | BlockNode | B10 | 0x36a150 | — |
| block_11 | BlockNode | B11 | 0x36a160 | — |
| block_12 | BlockNode | B12 | 0x36a240 | — |
| block_13 | BlockNode | B13 | 0x36a25c | — |
| block_14 | BlockNode | B14 | 0x36a2b8 | — |
| block_15 | BlockNode | B15 | 0x36a1a4 | — |
| block_16 | BlockNode | B16 | 0x36a16c | — |
| block_17 | BlockNode | B17 | 0x36a170 | — |
| block_18 | BlockNode | B18 | 0x36a1a4 | — |
| block_19 | BlockNode | B19 | 0x36a084 | — |
| block_20 | BlockNode | B20 | 0x36a1a4 | — |
| block_21 | BlockNode | B21 | 0x36a088 | — |
| block_22 | BlockNode | B22 | 0x36a098 | — |
| block_23 | BlockNode | B23 | 0x36a0a4 | — |
| block_24 | BlockNode | B24 | 0x36a0b4 | — |
| block_25 | BlockNode | B25 | 0x36a0c4 | — |
| block_26 | BlockNode | B26 | 0x36a1b4 | — |
| block_27 | BlockNode | B27 | 0x36a1c4 | — |
| block_28 | BlockNode | B28 | 0x36a238 | — |
| block_29 | BlockNode | B29 | 0x36a1a4 | — |
| block_30 | BlockNode | B30 | 0x36a0d0 | — |
| block_31 | BlockNode | B31 | 0x36a0d4 | — |
| block_32 | BlockNode | B32 | 0x36a1a4 | — |
| stmt_0 | StmtNode | assignment | 0x36a018 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (const, 0xa, 4), (register, 0x4020, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x36a018 | 1 |
| expr_3 | ExprNode | None (ram, 0x36a1a4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x36a02c | 2 |
| expr_5 | ExprNode | (unique, 0x55e00, 4) (register, 0x4018, 4), (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x36a034 | 3 |
| expr_7 | ExprNode | None (register, 0x4020, 4) | — | — |
| stmt_8 | StmtNode | call | 0x36a040 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x3303b0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x36a048 | 5 |
| expr_11 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x36a048 | 6 |
| expr_13 | ExprNode | (register, 0x4010, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_14 | StmtNode | call | 0x36a054 | 7 |
| expr_15 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_16 | StmtNode | call | 0x36a068 | 8 |
| expr_17 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x36a068 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36a078 | 10 |
| expr_21 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x36a078 | 11 |
| expr_23 | ExprNode | (register, 0x4010, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_24 | StmtNode | call | 0x36a080 | 12 |
| expr_25 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_26 | StmtNode | return | 0x36a080 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36a084 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x36a084 | 15 |
| expr_31 | ExprNode | None (ram, 0x36a1a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x36a088 | 16 |
| expr_33 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36a088 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36a08c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36a090 | 19 |
| expr_39 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x36a094 | 20 |
| expr_41 | ExprNode | None (ram, 0x36a0c4, 1), (register, 0x105, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x36a098 | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 4) (unique, 0x55e00, 4), (const, 0x7, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36a098 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36a09c | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x36a0a0 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x36a0a0 | 25 |
| expr_51 | ExprNode | None (ram, 0x36a0c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x36a0a4 | 26 |
| expr_53 | ExprNode | (unique, 0xb900, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36a0a8 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (unique, 0x1000068c, 8), (const, ... | — | — |
| stmt_56 | StmtNode | assignment | 0x36a0a8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000068c, 8) (unique, 0xb900, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x36a0b0 | 29 |
| expr_59 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x36a0b0 | 30 |
| expr_61 | ExprNode | None (ram, 0x36a1b4, 1), (unique, 0x2000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x36a0b4 | 31 |
| expr_63 | ExprNode | (unique, 0xb900, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x36a0b8 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (unique, 0x10000694, 8), (const, ... | — | — |
| stmt_66 | StmtNode | assignment | 0x36a0b8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000694, 8) (unique, 0xb900, 8), (const, 0x2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x36a0c0 | 34 |
| expr_69 | ExprNode | (unique, 0x2000, 1) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x36a0c0 | 35 |
| expr_71 | ExprNode | None (ram, 0x36a1b4, 1), (unique, 0x2000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x36a0c4 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x36a0d0 | 37 |
| expr_75 | ExprNode | (unique, 0x79a00, 4) (unique, 0x55e00, 4), (register, 0x4048, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x36a0d0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x1000081a, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_78 | StmtNode | assignment | 0x36a0d0 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x36a0d0 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_82 | StmtNode | assignment | 0x36a0d0 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x10000832, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_84 | StmtNode | assignment | 0x36a0d0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000084a, 8) (register, 0x4050, 8) | — | — |
| stmt_86 | StmtNode | load | 0x36a0d4 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x36a0d4 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x36a0d4 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (unique, 0x1000084a, 8), (unique, 0x10000852, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x36a0d4 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 4) (unique, 0x79a00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x36a0d8 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | load | 0x36a0d8 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x36a0dc | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | load | 0x36a0dc | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x36a0e0 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | load | 0x36a0e0 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x36a0e4 | 53 |
| expr_107 | ExprNode | (register, 0x4058, 2) (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x36a0f0 | 54 |
| expr_109 | ExprNode | (unique, 0x100005ed, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x36a0f4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000597, 2) (unique, 0x1000059d, 2), (const, 0xf0, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x36a0f8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000595, 2) (unique, 0x1000062a, 2), (const, 0x8, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x36a0f8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000628, 2) (register, 0x4058, 2), (const, 0xf0, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x36a0f8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000062a, 2) (unique, 0x10000628, 2), (unique, 0x10000603, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x36a0fc | 59 |
| expr_119 | ExprNode | (unique, 0x10000591, 2) (unique, 0x10000595, 2), (unique, 0x10000597, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x36a100 | 60 |
| expr_121 | ExprNode | (unique, 0x74b00, 2) (unique, 0x10000591, 2), (unique, 0x10000593, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x36a100 | 61 |
| expr_123 | ExprNode | (unique, 0x100004e2, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x36a104 | 62 |
| expr_125 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | store | 0x36a108 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008f2, 8), (unique, 0x74b00, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x36a108 | 64 |
| expr_129 | ExprNode | (unique, 0x10000593, 2) (unique, 0x100004e2, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x36a108 | 65 |
| expr_131 | ExprNode | (unique, 0x1000059d, 2) (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x36a108 | 66 |
| expr_133 | ExprNode | (unique, 0x10000603, 2) (unique, 0x100005ed, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x36a108 | 67 |
| expr_135 | ExprNode | (unique, 0x100008ea, 8) (unique, 0x100008e2, 8), (const, 0x2, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x36a108 | 68 |
| expr_137 | ExprNode | (unique, 0x100008e2, 8) (register, 0x4050, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x36a108 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (unique, 0x100008ea, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x36a108 | 70 |
| expr_141 | ExprNode | (unique, 0x100008f2, 8) (register, 0x4050, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x36a10c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x36a110 | 72 |
| expr_145 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x36a110 | 73 |
| expr_147 | ExprNode | None (ram, 0x36a0d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x36a110 | 74 |
| expr_149 | ExprNode | (unique, 0x10000852, 8) (register, 0x4050, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x36a118 | 75 |
| expr_151 | ExprNode | (unique, 0x31500, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x36a118 | 76 |
| expr_153 | ExprNode | None (ram, 0x36a1a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x36a11c | 77 |
| expr_155 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x36a11c | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x36a120 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x36a128 | 80 |
| expr_161 | ExprNode | (unique, 0x2000, 1) (const, 0x7, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x36a128 | 81 |
| expr_163 | ExprNode | None (ram, 0x36a160, 1), (unique, 0x2000, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x36a12c | 82 |
| expr_165 | ExprNode | (unique, 0x24300, 4) (unique, 0x55e00, 4), (const, 0x7, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x36a12c | 83 |
| expr_167 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x36a130 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x36a134 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x36a134 | 86 |
| expr_173 | ExprNode | None (ram, 0x36a164, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x36a138 | 87 |
| expr_175 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x36a13c | 88 |
| expr_177 | ExprNode | (unique, 0x100004e3, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x36a144 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (unique, 0x100006a4, 8), (const, ... | — | — |
| stmt_180 | StmtNode | assignment | 0x36a144 | 90 |
| expr_181 | ExprNode | (unique, 0x100006a4, 8) (unique, 0x100004e3, 8), (const, 0x3, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x36a14c | 91 |
| expr_183 | ExprNode | (unique, 0x2000, 1) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x36a14c | 92 |
| expr_185 | ExprNode | None (ram, 0x36a240, 1), (unique, 0x2000, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x36a154 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (unique, 0x100006ac, 8), (const, ... | — | — |
| stmt_188 | StmtNode | assignment | 0x36a154 | 94 |
| expr_189 | ExprNode | (unique, 0x100006ac, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x36a15c | 95 |
| expr_191 | ExprNode | (unique, 0x2000, 1) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x36a15c | 96 |
| expr_193 | ExprNode | None (ram, 0x36a240, 1), (unique, 0x2000, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x36a160 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x36a16c | 98 |
| expr_197 | ExprNode | (unique, 0x79a00, 4) (unique, 0x55e00, 4), (register, 0x4040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x36a16c | 99 |
| expr_199 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x36a16c | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_202 | StmtNode | assignment | 0x36a16c | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (unique, 0x10000822, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_204 | StmtNode | assignment | 0x36a16c | 102 |
| expr_205 | ExprNode | (register, 0x4050, 8) (unique, 0x1000082a, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_206 | StmtNode | assignment | 0x36a16c | 103 |
| expr_207 | ExprNode | (unique, 0x1000083a, 8) (register, 0x4050, 8) | — | — |
| stmt_208 | StmtNode | load | 0x36a170 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x36a170 | 105 |
| expr_211 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x36a170 | 106 |
| expr_213 | ExprNode | (register, 0x4050, 8) (unique, 0x1000083a, 8), (unique, 0x10000842, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x36a170 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 4) (unique, 0x79a00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x36a174 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | load | 0x36a174 | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x36a178 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | load | 0x36a178 | 111 |
| expr_223 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x36a17c | 112 |
| expr_225 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x36a180 | 113 |
| expr_227 | ExprNode | (register, 0x4058, 2) (unique, 0x4a100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x36a18c | 114 |
| expr_229 | ExprNode | (unique, 0x100005ee, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x36a190 | 115 |
| expr_231 | ExprNode | (unique, 0x100005b3, 2) (unique, 0x10000605, 2), (const, 0x5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x36a190 | 116 |
| expr_233 | ExprNode | (unique, 0x100005b1, 2) (unique, 0x1000062e, 2), (const, 0x8, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x36a190 | 117 |
| expr_235 | ExprNode | (unique, 0x100005ad, 2) (unique, 0x100005b1, 2), (unique, 0x100005b3, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x36a190 | 118 |
| expr_237 | ExprNode | (unique, 0x1000062e, 2) (register, 0x4058, 2), (const, 0xf8, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x36a194 | 119 |
| expr_239 | ExprNode | (unique, 0x74b00, 2) (unique, 0x100005ad, 2), (unique, 0x100005af, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x36a194 | 120 |
| expr_241 | ExprNode | (unique, 0x100004eb, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_242 | StmtNode | store | 0x36a198 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008ca, 8), (unique, 0x74b00, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x36a198 | 122 |
| expr_245 | ExprNode | (unique, 0x100005af, 2) (unique, 0x100004eb, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x36a198 | 123 |
| expr_247 | ExprNode | (unique, 0x10000605, 2) (unique, 0x100005ee, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x36a198 | 124 |
| expr_249 | ExprNode | (unique, 0x100008c2, 8) (unique, 0x100008ba, 8), (const, 0x2, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x36a198 | 125 |
| expr_251 | ExprNode | (unique, 0x100008ba, 8) (register, 0x4050, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x36a198 | 126 |
| expr_253 | ExprNode | (register, 0x4050, 8) (unique, 0x100008c2, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x36a198 | 127 |
| expr_255 | ExprNode | (unique, 0x100008ca, 8) (register, 0x4050, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x36a19c | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x36a1a0 | 129 |
| expr_259 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x36a1a0 | 130 |
| expr_261 | ExprNode | None (ram, 0x36a170, 1), (unique, 0x31300, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x36a1a0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000842, 8) (register, 0x4050, 8) | — | — |
| stmt_264 | StmtNode | return | 0x36a1b0 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | return | 0x36a1b0 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | return | 0x36a1b0 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | return | 0x36a1b0 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | return | 0x36a1b0 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | return | 0x36a1b0 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | return | 0x36a1b0 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x36a1b4 | 139 |
| expr_279 | ExprNode | (unique, 0x8800, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x36a1b4 | 140 |
| expr_281 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (unique, 0x8800, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x36a1b8 | 141 |
| expr_283 | ExprNode | (unique, 0x8800, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x36a1b8 | 142 |
| expr_285 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x36a1c0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000862, 8) (register, 0x4048, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x36a1c0 | 144 |
| expr_289 | ExprNode | (unique, 0x1000087a, 8) (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | load | 0x36a1c4 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x36a1c4 | 146 |
| expr_293 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | load | 0x36a1c4 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x36a1c4 | 148 |
| expr_297 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | load | 0x36a1c4 | 149 |
| expr_299 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x36a1c4 | 150 |
| expr_301 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_302 | StmtNode | load | 0x36a1c4 | 151 |
| expr_303 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x36a1c4 | 152 |
| expr_305 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_306 | StmtNode | load | 0x36a1c4 | 153 |
| expr_307 | ExprNode | (register, 0x5021, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x36a1c4 | 154 |
| expr_309 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | load | 0x36a1c4 | 155 |
| expr_311 | ExprNode | (register, 0x5041, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x36a1c4 | 156 |
| expr_313 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_314 | StmtNode | load | 0x36a1c4 | 157 |
| expr_315 | ExprNode | (register, 0x5061, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x36a1c4 | 158 |
| expr_317 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_318 | StmtNode | load | 0x36a1c4 | 159 |
| expr_319 | ExprNode | (register, 0x5081, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x36a1c4 | 160 |
| expr_321 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_322 | StmtNode | load | 0x36a1c4 | 161 |
| expr_323 | ExprNode | (register, 0x5022, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x36a1c4 | 162 |
| expr_325 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_326 | StmtNode | load | 0x36a1c4 | 163 |
| expr_327 | ExprNode | (register, 0x5042, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x36a1c4 | 164 |
| expr_329 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_330 | StmtNode | load | 0x36a1c4 | 165 |
| expr_331 | ExprNode | (register, 0x5062, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x36a1c4 | 166 |
| expr_333 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | load | 0x36a1c4 | 167 |
| expr_335 | ExprNode | (register, 0x5082, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x36a1c4 | 168 |
| expr_337 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_338 | StmtNode | load | 0x36a1c4 | 169 |
| expr_339 | ExprNode | (register, 0x5023, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x36a1c4 | 170 |
| expr_341 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_342 | StmtNode | load | 0x36a1c4 | 171 |
| expr_343 | ExprNode | (register, 0x5043, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x36a1c4 | 172 |
| expr_345 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | load | 0x36a1c4 | 173 |
| expr_347 | ExprNode | (register, 0x5063, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x36a1c4 | 174 |
| expr_349 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_350 | StmtNode | load | 0x36a1c4 | 175 |
| expr_351 | ExprNode | (register, 0x5083, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x36a1c4 | 176 |
| expr_353 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_354 | StmtNode | load | 0x36a1c4 | 177 |
| expr_355 | ExprNode | (register, 0x5024, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x36a1c4 | 178 |
| expr_357 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_358 | StmtNode | load | 0x36a1c4 | 179 |
| expr_359 | ExprNode | (register, 0x5044, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x36a1c4 | 180 |
| expr_361 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_362 | StmtNode | load | 0x36a1c4 | 181 |
| expr_363 | ExprNode | (register, 0x5064, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x36a1c4 | 182 |
| expr_365 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_366 | StmtNode | load | 0x36a1c4 | 183 |
| expr_367 | ExprNode | (register, 0x5084, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x36a1c4 | 184 |
| expr_369 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_370 | StmtNode | load | 0x36a1c4 | 185 |
| expr_371 | ExprNode | (register, 0x5025, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x36a1c4 | 186 |
| expr_373 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x15, 8), (const, 0x1, 8) | — | — |
| stmt_374 | StmtNode | load | 0x36a1c4 | 187 |
| expr_375 | ExprNode | (register, 0x5045, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x36a1c4 | 188 |
| expr_377 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | load | 0x36a1c4 | 189 |
| expr_379 | ExprNode | (register, 0x5065, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x36a1c4 | 190 |
| expr_381 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x17, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | load | 0x36a1c4 | 191 |
| expr_383 | ExprNode | (register, 0x5085, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x36a1c4 | 192 |
| expr_385 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_386 | StmtNode | load | 0x36a1c4 | 193 |
| expr_387 | ExprNode | (register, 0x5026, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x36a1c4 | 194 |
| expr_389 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x19, 8), (const, 0x1, 8) | — | — |
| stmt_390 | StmtNode | load | 0x36a1c4 | 195 |
| expr_391 | ExprNode | (register, 0x5046, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x36a1c4 | 196 |
| expr_393 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x1a, 8), (const, 0x1, 8) | — | — |
| stmt_394 | StmtNode | load | 0x36a1c4 | 197 |
| expr_395 | ExprNode | (register, 0x5066, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x36a1c4 | 198 |
| expr_397 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x1b, 8), (const, 0x1, 8) | — | — |
| stmt_398 | StmtNode | load | 0x36a1c4 | 199 |
| expr_399 | ExprNode | (register, 0x5086, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x36a1c4 | 200 |
| expr_401 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_402 | StmtNode | load | 0x36a1c4 | 201 |
| expr_403 | ExprNode | (register, 0x5027, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x36a1c4 | 202 |
| expr_405 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x1d, 8), (const, 0x1, 8) | — | — |
| stmt_406 | StmtNode | load | 0x36a1c4 | 203 |
| expr_407 | ExprNode | (register, 0x5047, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x36a1c4 | 204 |
| expr_409 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x1e, 8), (const, 0x1, 8) | — | — |
| stmt_410 | StmtNode | load | 0x36a1c4 | 205 |
| expr_411 | ExprNode | (register, 0x5067, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x36a1c4 | 206 |
| expr_413 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x1f, 8), (const, 0x1, 8) | — | — |
| stmt_414 | StmtNode | load | 0x36a1c4 | 207 |
| expr_415 | ExprNode | (register, 0x5087, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x36a1c4 | 208 |
| expr_417 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x36a1c4 | 209 |
| expr_419 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x3104, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x36a1c4 | 210 |
| expr_421 | ExprNode | (register, 0x4060, 8) (unique, 0x10000862, 8), (register, 0x4060, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x36a1c4 | 211 |
| expr_423 | ExprNode | (register, 0x4098, 8) (unique, 0x1000087a, 8), (unique, 0x10000882, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x36a1c4 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 2) (register, 0x5021, 1), (register, 0x5020, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x36a1c4 | 213 |
| expr_427 | ExprNode | (register, 0x5020, 3) (register, 0x5022, 1), (register, 0x5020, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x36a1c4 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (register, 0x5023, 1), (register, 0x5020, 3) | — | — |
| stmt_430 | StmtNode | assignment | 0x36a1c4 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 5) (register, 0x5024, 1), (register, 0x5020, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x36a1c4 | 216 |
| expr_433 | ExprNode | (register, 0x5020, 6) (register, 0x5025, 1), (register, 0x5020, 5) | — | — |
| stmt_434 | StmtNode | assignment | 0x36a1c4 | 217 |
| expr_435 | ExprNode | (register, 0x5020, 7) (register, 0x5026, 1), (register, 0x5020, 6) | — | — |
| stmt_436 | StmtNode | assignment | 0x36a1c4 | 218 |
| expr_437 | ExprNode | (register, 0x5020, 8) (register, 0x5027, 1), (register, 0x5020, 7) | — | — |
| stmt_438 | StmtNode | assignment | 0x36a1c8 | 219 |
| expr_439 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x36a1cc | 220 |
| expr_441 | ExprNode | (register, 0x50a0, 8) (register, 0x5020, 8), (const, 0xf0f0f0f0f0f0f0f0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x36a1d0 | 221 |
| expr_443 | ExprNode | (register, 0x50c0, 8) (unique, 0x10000089, 8), (const, 0xf0f0f0f0f0f0f0f0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x36a1d0 | 222 |
| expr_445 | ExprNode | (unique, 0x10000091, 2) (register, 0x5041, 1), (register, 0x5040, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x36a1d0 | 223 |
| expr_447 | ExprNode | (unique, 0x10000093, 3) (register, 0x5042, 1), (unique, 0x10000091, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x36a1d0 | 224 |
| expr_449 | ExprNode | (unique, 0x10000096, 4) (register, 0x5043, 1), (unique, 0x10000093, 3) | — | — |
| stmt_450 | StmtNode | assignment | 0x36a1d0 | 225 |
| expr_451 | ExprNode | (unique, 0x1000009a, 5) (register, 0x5044, 1), (unique, 0x10000096, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x36a1d0 | 226 |
| expr_453 | ExprNode | (unique, 0x1000009f, 6) (register, 0x5045, 1), (unique, 0x1000009a, 5) | — | — |
| stmt_454 | StmtNode | assignment | 0x36a1d0 | 227 |
| expr_455 | ExprNode | (unique, 0x100000a5, 7) (register, 0x5046, 1), (unique, 0x1000009f, 6) | — | — |
| stmt_456 | StmtNode | assignment | 0x36a1d0 | 228 |
| expr_457 | ExprNode | (unique, 0x10000089, 8) (register, 0x5047, 1), (unique, 0x100000a5, 7) | — | — |
| stmt_458 | StmtNode | assignment | 0x36a1d4 | 229 |
| expr_459 | ExprNode | (register, 0x50e0, 8) (unique, 0x10000139, 8), (const, 0xf0f0f0f0f0f0f0f0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x36a1d4 | 230 |
| expr_461 | ExprNode | (unique, 0x10000141, 2) (register, 0x5061, 1), (register, 0x5060, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x36a1d4 | 231 |
| expr_463 | ExprNode | (unique, 0x10000143, 3) (register, 0x5062, 1), (unique, 0x10000141, 2) | — | — |
| stmt_464 | StmtNode | assignment | 0x36a1d4 | 232 |
| expr_465 | ExprNode | (unique, 0x10000146, 4) (register, 0x5063, 1), (unique, 0x10000143, 3) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36a018 | (unique, 0x1d00, 1) = int_less((const, 0xa, 4), (register, 0x4020, 4)) | (unique, 0x1d00, 1) | (const, 0xa, 4), (register, 0x4020, 4) | inferred |
| 1 | 0x36a018 | if ((unique, 0x1d00, 1)) goto (ram, 0x36a1a4, 1) |  | (ram, 0x36a1a4, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x36a02c | (unique, 0x55e00, 4) = int_mult((register, 0x4018, 4), (register, 0x4010, 4)) | (unique, 0x55e00, 4) | (register, 0x4018, 4), (register, 0x4010, 4) | inferred |
| 3 | 0x36a034 | goto *((register, 0x4020, 4)) |  | (register, 0x4020, 4) | inferred |
| 4 | 0x36a040 | (register, 0x4000, 8) = (ram, 0x3303b0, 8)((register, 0x4008, 8), (register, 0x4020, 4), (register, 0x4010, 4), (register, 0x4018, 4)) | (register, 0x4000, 8) | (ram, 0x3303b0, 8), (register, 0x4008, 8), (register, 0x4020, 4), (... | inferred |
| 5 | 0x36a048 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x2, 4) | inferred |
| 6 | 0x36a048 | (register, 0x4010, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4010, 8) | (unique, 0x4fd00, 4) | inferred |
| 7 | 0x36a054 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 8 | 0x36a068 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x36a068 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x36a078 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x2, 4) | inferred |
| 11 | 0x36a078 | (register, 0x4010, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4010, 8) | (unique, 0x4fd00, 4) | inferred |
| 12 | 0x36a080 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 13 | 0x36a080 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x36a084 | (unique, 0x31500, 1) = int_equal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x36a084 | if ((unique, 0x31500, 1)) goto (ram, 0x36a1a4, 1) |  | (ram, 0x36a1a4, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x36a088 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0x1, 4) | exact |
| 17 | 0x36a088 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 18 | 0x36a08c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 19 | 0x36a090 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 20 | 0x36a094 | if ((register, 0x105, 1)) goto (ram, 0x36a0c4, 1) |  | (ram, 0x36a0c4, 1), (register, 0x105, 1) | inferred |
| 21 | 0x36a098 | (unique, 0x24300, 4) = int_and((unique, 0x55e00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x55e00, 4), (const, 0x7, 4) | inferred |
| 22 | 0x36a098 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 23 | 0x36a09c | (register, 0x4048, 8) = (unique, 0x23700, 8) - (register, 0x4058, 8) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4058, 8) | exact |
| 24 | 0x36a0a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 25 | 0x36a0a0 | if ((unique, 0x31600, 1)) goto (ram, 0x36a0c8, 1) |  | (ram, 0x36a0c8, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x36a0a4 | (unique, 0xb900, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 27 | 0x36a0a8 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (unique, 0x1000068c, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (unique, 0x1000068c, 8), (const, 0x1, 8) | inferred |
| 28 | 0x36a0a8 | (unique, 0x1000068c, 8) = (unique, 0xb900, 8) + (const, 0x4, 8) | (unique, 0x1000068c, 8) | (unique, 0xb900, 8), (const, 0x4, 8) | exact |
| 29 | 0x36a0b0 | (unique, 0x2000, 1) = int_less((register, 0x4000, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x36a0b0 | if ((unique, 0x2000, 1)) goto (ram, 0x36a1b4, 1) |  | (ram, 0x36a1b4, 1), (unique, 0x2000, 1) | inferred |
| 31 | 0x36a0b4 | (unique, 0xb900, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 32 | 0x36a0b8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000694, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (unique, 0x10000694, 8), (const, 0x1, 8) | inferred |
| 33 | 0x36a0b8 | (unique, 0x10000694, 8) = (unique, 0xb900, 8) + (const, 0x2, 8) | (unique, 0x10000694, 8) | (unique, 0xb900, 8), (const, 0x2, 8) | exact |
| 34 | 0x36a0c0 | (unique, 0x2000, 1) = int_less((register, 0x4008, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x36a0c0 | if ((unique, 0x2000, 1)) goto (ram, 0x36a1b4, 1) |  | (ram, 0x36a1b4, 1), (unique, 0x2000, 1) | inferred |
| 36 | 0x36a0c4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x36a0d0 | (unique, 0x79a00, 4) = (unique, 0x55e00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x55e00, 4), (register, 0x4048, 4) | exact |
| 38 | 0x36a0d0 | (register, 0x4040, 8) = phi((unique, 0x1000081a, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4040, 8) | (unique, 0x1000081a, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 39 | 0x36a0d0 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 40 | 0x36a0d0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 41 | 0x36a0d0 | (register, 0x4050, 8) = phi((unique, 0x10000832, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4050, 8) | (unique, 0x10000832, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x36a0d0 | (unique, 0x1000084a, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000084a, 8) | (register, 0x4050, 8) | inferred |
| 43 | 0x36a0d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 44 | 0x36a0d4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x36a0d4 | (register, 0x4050, 8) = phi((unique, 0x1000084a, 8), (unique, 0x10000852, 8)) | (register, 0x4050, 8) | (unique, 0x1000084a, 8), (unique, 0x10000852, 8) | inferred |
| 46 | 0x36a0d4 | (register, 0x4048, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 47 | 0x36a0d8 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 48 | 0x36a0d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x36a0dc | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 50 | 0x36a0dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x36a0e0 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 52 | 0x36a0e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x36a0e4 | (register, 0x4058, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 2) | (unique, 0x4a100, 1) | inferred |
| 54 | 0x36a0f0 | (unique, 0x100005ed, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100005ed, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 55 | 0x36a0f4 | (unique, 0x10000597, 2) = int_and((unique, 0x1000059d, 2), (const, 0xf0, 2)) | (unique, 0x10000597, 2) | (unique, 0x1000059d, 2), (const, 0xf0, 2) | inferred |
| 56 | 0x36a0f8 | (unique, 0x10000595, 2) = int_left((unique, 0x1000062a, 2), (const, 0x8, 2)) | (unique, 0x10000595, 2) | (unique, 0x1000062a, 2), (const, 0x8, 2) | inferred |
| 57 | 0x36a0f8 | (unique, 0x10000628, 2) = int_and((register, 0x4058, 2), (const, 0xf0, 2)) | (unique, 0x10000628, 2) | (register, 0x4058, 2), (const, 0xf0, 2) | inferred |
| 58 | 0x36a0f8 | (unique, 0x1000062a, 2) = int_or((unique, 0x10000628, 2), (unique, 0x10000603, 2)) | (unique, 0x1000062a, 2) | (unique, 0x10000628, 2), (unique, 0x10000603, 2) | inferred |
| 59 | 0x36a0fc | (unique, 0x10000591, 2) = int_or((unique, 0x10000595, 2), (unique, 0x10000597, 2)) | (unique, 0x10000591, 2) | (unique, 0x10000595, 2), (unique, 0x10000597, 2) | inferred |
| 60 | 0x36a100 | (unique, 0x74b00, 2) = int_or((unique, 0x10000591, 2), (unique, 0x10000593, 2)) | (unique, 0x74b00, 2) | (unique, 0x10000591, 2), (unique, 0x10000593, 2) | inferred |
| 61 | 0x36a100 | (unique, 0x100004e2, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100004e2, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 62 | 0x36a104 | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 63 | 0x36a108 | *((unique, 0x100008f2, 8)) = (unique, 0x74b00, 2) |  | (const, 0x1b1, 4), (unique, 0x100008f2, 8), (unique, 0x74b00, 2) | exact |
| 64 | 0x36a108 | (unique, 0x10000593, 2) = int_zext((unique, 0x100004e2, 1)) | (unique, 0x10000593, 2) | (unique, 0x100004e2, 1) | inferred |
| 65 | 0x36a108 | (unique, 0x1000059d, 2) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000059d, 2) | (unique, 0x4a100, 1) | inferred |
| 66 | 0x36a108 | (unique, 0x10000603, 2) = int_zext((unique, 0x100005ed, 1)) | (unique, 0x10000603, 2) | (unique, 0x100005ed, 1) | inferred |
| 67 | 0x36a108 | (unique, 0x100008ea, 8) = (unique, 0x100008e2, 8) + (const, 0x2, 8) | (unique, 0x100008ea, 8) | (unique, 0x100008e2, 8), (const, 0x2, 8) | exact |
| 68 | 0x36a108 | (unique, 0x100008e2, 8) = cast((register, 0x4050, 8)) | (unique, 0x100008e2, 8) | (register, 0x4050, 8) | inferred |
| 69 | 0x36a108 | (register, 0x4050, 8) = cast((unique, 0x100008ea, 8)) | (register, 0x4050, 8) | (unique, 0x100008ea, 8) | inferred |
| 70 | 0x36a108 | (unique, 0x100008f2, 8) = cast((register, 0x4050, 8)) | (unique, 0x100008f2, 8) | (register, 0x4050, 8) | inferred |
| 71 | 0x36a10c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 72 | 0x36a110 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 73 | 0x36a110 | if ((unique, 0x31300, 1)) goto (ram, 0x36a0d4, 1) |  | (ram, 0x36a0d4, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x36a110 | (unique, 0x10000852, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000852, 8) | (register, 0x4050, 8) | inferred |
| 75 | 0x36a118 | (unique, 0x31500, 1) = int_equal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 76 | 0x36a118 | if ((unique, 0x31500, 1)) goto (ram, 0x36a1a4, 1) |  | (ram, 0x36a1a4, 1), (unique, 0x31500, 1) | inferred |
| 77 | 0x36a11c | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0x1, 4) | exact |
| 78 | 0x36a11c | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 79 | 0x36a120 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 80 | 0x36a128 | (unique, 0x2000, 1) = int_less((const, 0x7, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (const, 0x7, 8), (unique, 0x23700, 8) | inferred |
| 81 | 0x36a128 | if ((unique, 0x2000, 1)) goto (ram, 0x36a160, 1) |  | (ram, 0x36a160, 1), (unique, 0x2000, 1) | inferred |
| 82 | 0x36a12c | (unique, 0x24300, 4) = int_and((unique, 0x55e00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x55e00, 4), (const, 0x7, 4) | inferred |
| 83 | 0x36a12c | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 84 | 0x36a130 | (register, 0x4040, 8) = (unique, 0x23700, 8) - (register, 0x4058, 8) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4058, 8) | exact |
| 85 | 0x36a134 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 86 | 0x36a134 | if ((unique, 0x31600, 1)) goto (ram, 0x36a164, 1) |  | (ram, 0x36a164, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x36a138 | (register, 0x4050, 8) = int_mult((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 88 | 0x36a13c | (unique, 0x100004e3, 8) = int_mult((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0x100004e3, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 89 | 0x36a144 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (unique, 0x100006a4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (unique, 0x100006a4, 8), (const, 0x1, 8) | inferred |
| 90 | 0x36a144 | (unique, 0x100006a4, 8) = (unique, 0x100004e3, 8) + (const, 0x3, 8) | (unique, 0x100006a4, 8) | (unique, 0x100004e3, 8), (const, 0x3, 8) | exact |
| 91 | 0x36a14c | (unique, 0x2000, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4000, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x36a14c | if ((unique, 0x2000, 1)) goto (ram, 0x36a240, 1) |  | (ram, 0x36a240, 1), (unique, 0x2000, 1) | inferred |
| 93 | 0x36a154 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (unique, 0x100006ac, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (unique, 0x100006ac, 8), (const, 0x1, 8) | inferred |
| 94 | 0x36a154 | (unique, 0x100006ac, 8) = (register, 0x4050, 8) + (const, 0x2, 8) | (unique, 0x100006ac, 8) | (register, 0x4050, 8), (const, 0x2, 8) | exact |
| 95 | 0x36a15c | (unique, 0x2000, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4008, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 96 | 0x36a15c | if ((unique, 0x2000, 1)) goto (ram, 0x36a240, 1) |  | (ram, 0x36a240, 1), (unique, 0x2000, 1) | inferred |
| 97 | 0x36a160 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 98 | 0x36a16c | (unique, 0x79a00, 4) = (unique, 0x55e00, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (unique, 0x55e00, 4), (register, 0x4040, 4) | exact |
| 99 | 0x36a16c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 100 | 0x36a16c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 101 | 0x36a16c | (register, 0x4048, 8) = phi((unique, 0x10000822, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4048, 8) | (unique, 0x10000822, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 102 | 0x36a16c | (register, 0x4050, 8) = phi((unique, 0x1000082a, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4050, 8) | (unique, 0x1000082a, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x36a16c | (unique, 0x1000083a, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000083a, 8) | (register, 0x4050, 8) | inferred |
| 104 | 0x36a170 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 105 | 0x36a170 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x36a170 | (register, 0x4050, 8) = phi((unique, 0x1000083a, 8), (unique, 0x10000842, 8)) | (register, 0x4050, 8) | (unique, 0x1000083a, 8), (unique, 0x10000842, 8) | inferred |
| 107 | 0x36a170 | (register, 0x4040, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 108 | 0x36a174 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 109 | 0x36a174 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x36a178 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 111 | 0x36a178 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x36a17c | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 113 | 0x36a180 | (register, 0x4058, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 2) | (unique, 0x4a100, 1) | inferred |
| 114 | 0x36a18c | (unique, 0x100005ee, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100005ee, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 115 | 0x36a190 | (unique, 0x100005b3, 2) = int_left((unique, 0x10000605, 2), (const, 0x5, 4)) | (unique, 0x100005b3, 2) | (unique, 0x10000605, 2), (const, 0x5, 4) | inferred |
| 116 | 0x36a190 | (unique, 0x100005b1, 2) = int_left((unique, 0x1000062e, 2), (const, 0x8, 2)) | (unique, 0x100005b1, 2) | (unique, 0x1000062e, 2), (const, 0x8, 2) | inferred |
| 117 | 0x36a190 | (unique, 0x100005ad, 2) = int_or((unique, 0x100005b1, 2), (unique, 0x100005b3, 2)) | (unique, 0x100005ad, 2) | (unique, 0x100005b1, 2), (unique, 0x100005b3, 2) | inferred |
| 118 | 0x36a190 | (unique, 0x1000062e, 2) = int_and((register, 0x4058, 2), (const, 0xf8, 2)) | (unique, 0x1000062e, 2) | (register, 0x4058, 2), (const, 0xf8, 2) | inferred |
| 119 | 0x36a194 | (unique, 0x74b00, 2) = int_or((unique, 0x100005ad, 2), (unique, 0x100005af, 2)) | (unique, 0x74b00, 2) | (unique, 0x100005ad, 2), (unique, 0x100005af, 2) | inferred |
| 120 | 0x36a194 | (unique, 0x100004eb, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100004eb, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 121 | 0x36a198 | *((unique, 0x100008ca, 8)) = (unique, 0x74b00, 2) |  | (const, 0x1b1, 4), (unique, 0x100008ca, 8), (unique, 0x74b00, 2) | exact |
| 122 | 0x36a198 | (unique, 0x100005af, 2) = int_zext((unique, 0x100004eb, 1)) | (unique, 0x100005af, 2) | (unique, 0x100004eb, 1) | inferred |
| 123 | 0x36a198 | (unique, 0x10000605, 2) = int_zext((unique, 0x100005ee, 1)) | (unique, 0x10000605, 2) | (unique, 0x100005ee, 1) | inferred |
| 124 | 0x36a198 | (unique, 0x100008c2, 8) = (unique, 0x100008ba, 8) + (const, 0x2, 8) | (unique, 0x100008c2, 8) | (unique, 0x100008ba, 8), (const, 0x2, 8) | exact |
| 125 | 0x36a198 | (unique, 0x100008ba, 8) = cast((register, 0x4050, 8)) | (unique, 0x100008ba, 8) | (register, 0x4050, 8) | inferred |
| 126 | 0x36a198 | (register, 0x4050, 8) = cast((unique, 0x100008c2, 8)) | (register, 0x4050, 8) | (unique, 0x100008c2, 8) | inferred |
| 127 | 0x36a198 | (unique, 0x100008ca, 8) = cast((register, 0x4050, 8)) | (unique, 0x100008ca, 8) | (register, 0x4050, 8) | inferred |
| 128 | 0x36a19c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 129 | 0x36a1a0 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 130 | 0x36a1a0 | if ((unique, 0x31300, 1)) goto (ram, 0x36a170, 1) |  | (ram, 0x36a170, 1), (unique, 0x31300, 1) | inferred |
| 131 | 0x36a1a0 | (unique, 0x10000842, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000842, 8) | (register, 0x4050, 8) | inferred |
| 132 | 0x36a1b0 | return  |  | (const, 0x0, 8) | inferred |
| 133 | 0x36a1b0 | return  |  | (const, 0x0, 8) | inferred |
| 134 | 0x36a1b0 | return  |  | (const, 0x0, 8) | inferred |
| 135 | 0x36a1b0 | return  |  | (const, 0x0, 8) | inferred |
| 136 | 0x36a1b0 | return  |  | (const, 0x0, 8) | inferred |
| 137 | 0x36a1b0 | return  |  | (const, 0x0, 8) | inferred |
| 138 | 0x36a1b0 | return  |  | (const, 0x0, 8) | inferred |
| 139 | 0x36a1b4 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 140 | 0x36a1b4 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 141 | 0x36a1b8 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 142 | 0x36a1b8 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 143 | 0x36a1c0 | (unique, 0x10000862, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000862, 8) | (register, 0x4048, 8) | inferred |
| 144 | 0x36a1c0 | (unique, 0x1000087a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000087a, 8) | (register, 0x4000, 8) | inferred |
| 145 | 0x36a1c4 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 146 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 147 | 0x36a1c4 | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 148 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 149 | 0x36a1c4 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 150 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 151 | 0x36a1c4 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 152 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 153 | 0x36a1c4 | (register, 0x5021, 1) = *((const, 0x1b1, 4)) | (register, 0x5021, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 154 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 155 | 0x36a1c4 | (register, 0x5041, 1) = *((const, 0x1b1, 4)) | (register, 0x5041, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 156 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 157 | 0x36a1c4 | (register, 0x5061, 1) = *((const, 0x1b1, 4)) | (register, 0x5061, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 158 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 159 | 0x36a1c4 | (register, 0x5081, 1) = *((const, 0x1b1, 4)) | (register, 0x5081, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 160 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 161 | 0x36a1c4 | (register, 0x5022, 1) = *((const, 0x1b1, 4)) | (register, 0x5022, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 162 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 163 | 0x36a1c4 | (register, 0x5042, 1) = *((const, 0x1b1, 4)) | (register, 0x5042, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 164 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 165 | 0x36a1c4 | (register, 0x5062, 1) = *((const, 0x1b1, 4)) | (register, 0x5062, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 166 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 167 | 0x36a1c4 | (register, 0x5082, 1) = *((const, 0x1b1, 4)) | (register, 0x5082, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 168 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 169 | 0x36a1c4 | (register, 0x5023, 1) = *((const, 0x1b1, 4)) | (register, 0x5023, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 170 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 171 | 0x36a1c4 | (register, 0x5043, 1) = *((const, 0x1b1, 4)) | (register, 0x5043, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 172 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 173 | 0x36a1c4 | (register, 0x5063, 1) = *((const, 0x1b1, 4)) | (register, 0x5063, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 174 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0xf, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 175 | 0x36a1c4 | (register, 0x5083, 1) = *((const, 0x1b1, 4)) | (register, 0x5083, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 176 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 177 | 0x36a1c4 | (register, 0x5024, 1) = *((const, 0x1b1, 4)) | (register, 0x5024, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 178 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x11, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 179 | 0x36a1c4 | (register, 0x5044, 1) = *((const, 0x1b1, 4)) | (register, 0x5044, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 180 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x12, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 181 | 0x36a1c4 | (register, 0x5064, 1) = *((const, 0x1b1, 4)) | (register, 0x5064, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 182 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x13, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 183 | 0x36a1c4 | (register, 0x5084, 1) = *((const, 0x1b1, 4)) | (register, 0x5084, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 184 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x14, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 185 | 0x36a1c4 | (register, 0x5025, 1) = *((const, 0x1b1, 4)) | (register, 0x5025, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 186 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x15, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 187 | 0x36a1c4 | (register, 0x5045, 1) = *((const, 0x1b1, 4)) | (register, 0x5045, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 188 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x16, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 189 | 0x36a1c4 | (register, 0x5065, 1) = *((const, 0x1b1, 4)) | (register, 0x5065, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 190 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x17, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 191 | 0x36a1c4 | (register, 0x5085, 1) = *((const, 0x1b1, 4)) | (register, 0x5085, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 192 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 193 | 0x36a1c4 | (register, 0x5026, 1) = *((const, 0x1b1, 4)) | (register, 0x5026, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 194 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x19, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 195 | 0x36a1c4 | (register, 0x5046, 1) = *((const, 0x1b1, 4)) | (register, 0x5046, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 196 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 197 | 0x36a1c4 | (register, 0x5066, 1) = *((const, 0x1b1, 4)) | (register, 0x5066, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 198 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 199 | 0x36a1c4 | (register, 0x5086, 1) = *((const, 0x1b1, 4)) | (register, 0x5086, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 200 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 201 | 0x36a1c4 | (register, 0x5027, 1) = *((const, 0x1b1, 4)) | (register, 0x5027, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 202 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 203 | 0x36a1c4 | (register, 0x5047, 1) = *((const, 0x1b1, 4)) | (register, 0x5047, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 204 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 205 | 0x36a1c4 | (register, 0x5067, 1) = *((const, 0x1b1, 4)) | (register, 0x5067, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 206 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 207 | 0x36a1c4 | (register, 0x5087, 1) = *((const, 0x1b1, 4)) | (register, 0x5087, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 208 | 0x36a1c4 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x20, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 209 | 0x36a1c4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x3104, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x3104, 8) | inferred |
| 210 | 0x36a1c4 | (register, 0x4060, 8) = phi((unique, 0x10000862, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x10000862, 8), (register, 0x4060, 8) | inferred |
| 211 | 0x36a1c4 | (register, 0x4098, 8) = phi((unique, 0x1000087a, 8), (unique, 0x10000882, 8)) | (register, 0x4098, 8) | (unique, 0x1000087a, 8), (unique, 0x10000882, 8) | inferred |
| 212 | 0x36a1c4 | (register, 0x5020, 2) = piece((register, 0x5021, 1), (register, 0x5020, 1)) | (register, 0x5020, 2) | (register, 0x5021, 1), (register, 0x5020, 1) | inferred |
| 213 | 0x36a1c4 | (register, 0x5020, 3) = piece((register, 0x5022, 1), (register, 0x5020, 2)) | (register, 0x5020, 3) | (register, 0x5022, 1), (register, 0x5020, 2) | inferred |
| 214 | 0x36a1c4 | (register, 0x5020, 4) = piece((register, 0x5023, 1), (register, 0x5020, 3)) | (register, 0x5020, 4) | (register, 0x5023, 1), (register, 0x5020, 3) | inferred |
| 215 | 0x36a1c4 | (register, 0x5020, 5) = piece((register, 0x5024, 1), (register, 0x5020, 4)) | (register, 0x5020, 5) | (register, 0x5024, 1), (register, 0x5020, 4) | inferred |
| 216 | 0x36a1c4 | (register, 0x5020, 6) = piece((register, 0x5025, 1), (register, 0x5020, 5)) | (register, 0x5020, 6) | (register, 0x5025, 1), (register, 0x5020, 5) | inferred |
| 217 | 0x36a1c4 | (register, 0x5020, 7) = piece((register, 0x5026, 1), (register, 0x5020, 6)) | (register, 0x5020, 7) | (register, 0x5026, 1), (register, 0x5020, 6) | inferred |
| 218 | 0x36a1c4 | (register, 0x5020, 8) = piece((register, 0x5027, 1), (register, 0x5020, 7)) | (register, 0x5020, 8) | (register, 0x5027, 1), (register, 0x5020, 7) | inferred |
| 219 | 0x36a1c8 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 220 | 0x36a1cc | (register, 0x50a0, 8) = int_and((register, 0x5020, 8), (const, 0xf0f0f0f0f0f0f0f0, 8)) | (register, 0x50a0, 8) | (register, 0x5020, 8), (const, 0xf0f0f0f0f0f0f0f0, 8) | inferred |
| 221 | 0x36a1d0 | (register, 0x50c0, 8) = int_and((unique, 0x10000089, 8), (const, 0xf0f0f0f0f0f0f0f0, 8)) | (register, 0x50c0, 8) | (unique, 0x10000089, 8), (const, 0xf0f0f0f0f0f0f0f0, 8) | inferred |
| 222 | 0x36a1d0 | (unique, 0x10000091, 2) = piece((register, 0x5041, 1), (register, 0x5040, 1)) | (unique, 0x10000091, 2) | (register, 0x5041, 1), (register, 0x5040, 1) | inferred |
| 223 | 0x36a1d0 | (unique, 0x10000093, 3) = piece((register, 0x5042, 1), (unique, 0x10000091, 2)) | (unique, 0x10000093, 3) | (register, 0x5042, 1), (unique, 0x10000091, 2) | inferred |
| 224 | 0x36a1d0 | (unique, 0x10000096, 4) = piece((register, 0x5043, 1), (unique, 0x10000093, 3)) | (unique, 0x10000096, 4) | (register, 0x5043, 1), (unique, 0x10000093, 3) | inferred |
| 225 | 0x36a1d0 | (unique, 0x1000009a, 5) = piece((register, 0x5044, 1), (unique, 0x10000096, 4)) | (unique, 0x1000009a, 5) | (register, 0x5044, 1), (unique, 0x10000096, 4) | inferred |
| 226 | 0x36a1d0 | (unique, 0x1000009f, 6) = piece((register, 0x5045, 1), (unique, 0x1000009a, 5)) | (unique, 0x1000009f, 6) | (register, 0x5045, 1), (unique, 0x1000009a, 5) | inferred |
| 227 | 0x36a1d0 | (unique, 0x100000a5, 7) = piece((register, 0x5046, 1), (unique, 0x1000009f, 6)) | (unique, 0x100000a5, 7) | (register, 0x5046, 1), (unique, 0x1000009f, 6) | inferred |
| 228 | 0x36a1d0 | (unique, 0x10000089, 8) = piece((register, 0x5047, 1), (unique, 0x100000a5, 7)) | (unique, 0x10000089, 8) | (register, 0x5047, 1), (unique, 0x100000a5, 7) | inferred |
| 229 | 0x36a1d4 | (register, 0x50e0, 8) = int_and((unique, 0x10000139, 8), (const, 0xf0f0f0f0f0f0f0f0, 8)) | (register, 0x50e0, 8) | (unique, 0x10000139, 8), (const, 0xf0f0f0f0f0f0f0f0, 8) | inferred |
| 230 | 0x36a1d4 | (unique, 0x10000141, 2) = piece((register, 0x5061, 1), (register, 0x5060, 1)) | (unique, 0x10000141, 2) | (register, 0x5061, 1), (register, 0x5060, 1) | inferred |
| 231 | 0x36a1d4 | (unique, 0x10000143, 3) = piece((register, 0x5062, 1), (unique, 0x10000141, 2)) | (unique, 0x10000143, 3) | (register, 0x5062, 1), (unique, 0x10000141, 2) | inferred |
| 232 | 0x36a1d4 | (unique, 0x10000146, 4) = piece((register, 0x5063, 1), (unique, 0x10000143, 3)) | (unique, 0x10000146, 4) | (register, 0x5063, 1), (unique, 0x10000143, 3) | inferred |
| 233 | 0x36a1d4 | (unique, 0x1000014a, 5) = piece((register, 0x5064, 1), (unique, 0x10000146, 4)) | (unique, 0x1000014a, 5) | (register, 0x5064, 1), (unique, 0x10000146, 4) | inferred |
| 234 | 0x36a1d4 | (unique, 0x1000014f, 6) = piece((register, 0x5065, 1), (unique, 0x1000014a, 5)) | (unique, 0x1000014f, 6) | (register, 0x5065, 1), (unique, 0x1000014a, 5) | inferred |
| 235 | 0x36a1d4 | (unique, 0x10000155, 7) = piece((register, 0x5066, 1), (unique, 0x1000014f, 6)) | (unique, 0x10000155, 7) | (register, 0x5066, 1), (unique, 0x1000014f, 6) | inferred |
| 236 | 0x36a1d4 | (unique, 0x10000139, 8) = piece((register, 0x5067, 1), (unique, 0x10000155, 7)) | (unique, 0x10000139, 8) | (register, 0x5067, 1), (unique, 0x10000155, 7) | inferred |
| 237 | 0x36a1d8 | (register, 0x5020, 4) = int_zext((unique, 0x10000632, 3)) | (register, 0x5020, 4) | (unique, 0x10000632, 3) | inferred |
| 238 | 0x36a1d8 | (register, 0x5028, 2) = int_zext((register, 0x5084, 1)) | (register, 0x5028, 2) | (register, 0x5084, 1) | inferred |
| 239 | 0x36a1d8 | (register, 0x5028, 4) = int_zext((unique, 0x10000370, 3)) | (register, 0x5028, 4) | (unique, 0x10000370, 3) | inferred |
| 240 | 0x36a1d8 | (unique, 0x10000370, 3) = piece((register, 0x5085, 1), (register, 0x5028, 2)) | (unique, 0x10000370, 3) | (register, 0x5085, 1), (register, 0x5028, 2) | inferred |
| 241 | 0x36a1d8 | (unique, 0x10000630, 2) = int_zext((register, 0x5080, 1)) | (unique, 0x10000630, 2) | (register, 0x5080, 1) | inferred |
| 242 | 0x36a1d8 | (unique, 0x10000632, 3) = piece((register, 0x5081, 1), (unique, 0x10000630, 2)) | (unique, 0x10000632, 3) | (register, 0x5081, 1), (unique, 0x10000630, 2) | inferred |
| 243 | 0x36a1dc | (register, 0x4800, 1) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x4800, 1) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 244 | 0x36a1dc | (register, 0x4801, 1) = subpiece((unique, 0x100006c2, 8), (const, 0x0, 4)) | (register, 0x4801, 1) | (unique, 0x100006c2, 8), (const, 0x0, 4) | inferred |
| 245 | 0x36a1dc | (register, 0x4802, 1) = subpiece((unique, 0x100006ca, 8), (const, 0x0, 4)) | (register, 0x4802, 1) | (unique, 0x100006ca, 8), (const, 0x0, 4) | inferred |
| 246 | 0x36a1dc | (register, 0x4803, 1) = subpiece((unique, 0x100006d2, 8), (const, 0x0, 4)) | (register, 0x4803, 1) | (unique, 0x100006d2, 8), (const, 0x0, 4) | inferred |
| 247 | 0x36a1dc | (register, 0x4804, 1) = subpiece((unique, 0x100006da, 8), (const, 0x0, 4)) | (register, 0x4804, 1) | (unique, 0x100006da, 8), (const, 0x0, 4) | inferred |
| 248 | 0x36a1dc | (register, 0x4805, 1) = subpiece((unique, 0x100006e2, 8), (const, 0x0, 4)) | (register, 0x4805, 1) | (unique, 0x100006e2, 8), (const, 0x0, 4) | inferred |
| 249 | 0x36a1dc | (register, 0x4806, 1) = subpiece((unique, 0x100006ea, 8), (const, 0x0, 4)) | (register, 0x4806, 1) | (unique, 0x100006ea, 8), (const, 0x0, 4) | inferred |
| 250 | 0x36a1dc | (register, 0x4807, 1) = subpiece((unique, 0x100006f2, 8), (const, 0x0, 4)) | (register, 0x4807, 1) | (unique, 0x100006f2, 8), (const, 0x0, 4) | inferred |
| 251 | 0x36a1dc | (unique, 0x100006c2, 8) = int_right((register, 0x50a0, 8), (const, 0x8, 4)) | (unique, 0x100006c2, 8) | (register, 0x50a0, 8), (const, 0x8, 4) | inferred |
| 252 | 0x36a1dc | (unique, 0x100006ca, 8) = int_right((register, 0x50a0, 8), (const, 0x10, 4)) | (unique, 0x100006ca, 8) | (register, 0x50a0, 8), (const, 0x10, 4) | inferred |
| 253 | 0x36a1dc | (unique, 0x100006d2, 8) = int_right((register, 0x50a0, 8), (const, 0x18, 4)) | (unique, 0x100006d2, 8) | (register, 0x50a0, 8), (const, 0x18, 4) | inferred |
| 254 | 0x36a1dc | (unique, 0x100006da, 8) = int_right((register, 0x50a0, 8), (const, 0x20, 4)) | (unique, 0x100006da, 8) | (register, 0x50a0, 8), (const, 0x20, 4) | inferred |
| 255 | 0x36a1dc | (unique, 0x100006e2, 8) = int_right((register, 0x50a0, 8), (const, 0x28, 4)) | (unique, 0x100006e2, 8) | (register, 0x50a0, 8), (const, 0x28, 4) | inferred |
| 256 | 0x36a1dc | (unique, 0x100006ea, 8) = int_right((register, 0x50a0, 8), (const, 0x30, 4)) | (unique, 0x100006ea, 8) | (register, 0x50a0, 8), (const, 0x30, 4) | inferred |
| 257 | 0x36a1dc | (unique, 0x100006f2, 8) = int_right((register, 0x50a0, 8), (const, 0x38, 4)) | (unique, 0x100006f2, 8) | (register, 0x50a0, 8), (const, 0x38, 4) | inferred |
| 258 | 0x36a1e0 | (register, 0x4800, 1) = subpiece((register, 0x50c0, 8), (const, 0x0, 4)) | (register, 0x4800, 1) | (register, 0x50c0, 8), (const, 0x0, 4) | inferred |
| 259 | 0x36a1e0 | (register, 0x4801, 1) = subpiece((unique, 0x100006fa, 8), (const, 0x0, 4)) | (register, 0x4801, 1) | (unique, 0x100006fa, 8), (const, 0x0, 4) | inferred |
| 260 | 0x36a1e0 | (register, 0x4802, 1) = subpiece((unique, 0x10000702, 8), (const, 0x0, 4)) | (register, 0x4802, 1) | (unique, 0x10000702, 8), (const, 0x0, 4) | inferred |
| 261 | 0x36a1e0 | (register, 0x4803, 1) = subpiece((unique, 0x1000070a, 8), (const, 0x0, 4)) | (register, 0x4803, 1) | (unique, 0x1000070a, 8), (const, 0x0, 4) | inferred |
| 262 | 0x36a1e0 | (register, 0x4804, 1) = subpiece((unique, 0x10000712, 8), (const, 0x0, 4)) | (register, 0x4804, 1) | (unique, 0x10000712, 8), (const, 0x0, 4) | inferred |
| 263 | 0x36a1e0 | (register, 0x4805, 1) = subpiece((unique, 0x1000071a, 8), (const, 0x0, 4)) | (register, 0x4805, 1) | (unique, 0x1000071a, 8), (const, 0x0, 4) | inferred |
| 264 | 0x36a1e0 | (register, 0x4806, 1) = subpiece((unique, 0x10000722, 8), (const, 0x0, 4)) | (register, 0x4806, 1) | (unique, 0x10000722, 8), (const, 0x0, 4) | inferred |
| 265 | 0x36a1e0 | (register, 0x4807, 1) = subpiece((unique, 0x1000072a, 8), (const, 0x0, 4)) | (register, 0x4807, 1) | (unique, 0x1000072a, 8), (const, 0x0, 4) | inferred |
| 266 | 0x36a1e0 | (unique, 0x100006fa, 8) = int_right((register, 0x50c0, 8), (const, 0x8, 4)) | (unique, 0x100006fa, 8) | (register, 0x50c0, 8), (const, 0x8, 4) | inferred |
| 267 | 0x36a1e0 | (unique, 0x10000702, 8) = int_right((register, 0x50c0, 8), (const, 0x10, 4)) | (unique, 0x10000702, 8) | (register, 0x50c0, 8), (const, 0x10, 4) | inferred |
| 268 | 0x36a1e0 | (unique, 0x1000070a, 8) = int_right((register, 0x50c0, 8), (const, 0x18, 4)) | (unique, 0x1000070a, 8) | (register, 0x50c0, 8), (const, 0x18, 4) | inferred |
| 269 | 0x36a1e0 | (unique, 0x10000712, 8) = int_right((register, 0x50c0, 8), (const, 0x20, 4)) | (unique, 0x10000712, 8) | (register, 0x50c0, 8), (const, 0x20, 4) | inferred |
| 270 | 0x36a1e0 | (unique, 0x1000071a, 8) = int_right((register, 0x50c0, 8), (const, 0x28, 4)) | (unique, 0x1000071a, 8) | (register, 0x50c0, 8), (const, 0x28, 4) | inferred |
| 271 | 0x36a1e0 | (unique, 0x10000722, 8) = int_right((register, 0x50c0, 8), (const, 0x30, 4)) | (unique, 0x10000722, 8) | (register, 0x50c0, 8), (const, 0x30, 4) | inferred |
| 272 | 0x36a1e0 | (unique, 0x1000072a, 8) = int_right((register, 0x50c0, 8), (const, 0x38, 4)) | (unique, 0x1000072a, 8) | (register, 0x50c0, 8), (const, 0x38, 4) | inferred |
| 273 | 0x36a1e4 | (register, 0x4800, 1) = subpiece((register, 0x50e0, 8), (const, 0x0, 4)) | (register, 0x4800, 1) | (register, 0x50e0, 8), (const, 0x0, 4) | inferred |
| 274 | 0x36a1e4 | (register, 0x4801, 1) = subpiece((unique, 0x10000732, 8), (const, 0x0, 4)) | (register, 0x4801, 1) | (unique, 0x10000732, 8), (const, 0x0, 4) | inferred |
| 275 | 0x36a1e4 | (register, 0x4802, 1) = subpiece((unique, 0x1000073a, 8), (const, 0x0, 4)) | (register, 0x4802, 1) | (unique, 0x1000073a, 8), (const, 0x0, 4) | inferred |
| 276 | 0x36a1e4 | (register, 0x4803, 1) = subpiece((unique, 0x10000742, 8), (const, 0x0, 4)) | (register, 0x4803, 1) | (unique, 0x10000742, 8), (const, 0x0, 4) | inferred |
| 277 | 0x36a1e4 | (register, 0x4804, 1) = subpiece((unique, 0x1000074a, 8), (const, 0x0, 4)) | (register, 0x4804, 1) | (unique, 0x1000074a, 8), (const, 0x0, 4) | inferred |
| 278 | 0x36a1e4 | (register, 0x4805, 1) = subpiece((unique, 0x10000752, 8), (const, 0x0, 4)) | (register, 0x4805, 1) | (unique, 0x10000752, 8), (const, 0x0, 4) | inferred |
| 279 | 0x36a1e4 | (register, 0x4806, 1) = subpiece((unique, 0x1000075a, 8), (const, 0x0, 4)) | (register, 0x4806, 1) | (unique, 0x1000075a, 8), (const, 0x0, 4) | inferred |
| 280 | 0x36a1e4 | (register, 0x4807, 1) = subpiece((unique, 0x10000762, 8), (const, 0x0, 4)) | (register, 0x4807, 1) | (unique, 0x10000762, 8), (const, 0x0, 4) | inferred |
| 281 | 0x36a1e4 | (unique, 0x10000732, 8) = int_right((register, 0x50e0, 8), (const, 0x8, 4)) | (unique, 0x10000732, 8) | (register, 0x50e0, 8), (const, 0x8, 4) | inferred |
| 282 | 0x36a1e4 | (unique, 0x1000073a, 8) = int_right((register, 0x50e0, 8), (const, 0x10, 4)) | (unique, 0x1000073a, 8) | (register, 0x50e0, 8), (const, 0x10, 4) | inferred |
| 283 | 0x36a1e4 | (unique, 0x10000742, 8) = int_right((register, 0x50e0, 8), (const, 0x18, 4)) | (unique, 0x10000742, 8) | (register, 0x50e0, 8), (const, 0x18, 4) | inferred |
| 284 | 0x36a1e4 | (unique, 0x1000074a, 8) = int_right((register, 0x50e0, 8), (const, 0x20, 4)) | (unique, 0x1000074a, 8) | (register, 0x50e0, 8), (const, 0x20, 4) | inferred |
| 285 | 0x36a1e4 | (unique, 0x10000752, 8) = int_right((register, 0x50e0, 8), (const, 0x28, 4)) | (unique, 0x10000752, 8) | (register, 0x50e0, 8), (const, 0x28, 4) | inferred |
| 286 | 0x36a1e4 | (unique, 0x1000075a, 8) = int_right((register, 0x50e0, 8), (const, 0x30, 4)) | (unique, 0x1000075a, 8) | (register, 0x50e0, 8), (const, 0x30, 4) | inferred |
| 287 | 0x36a1e4 | (unique, 0x10000762, 8) = int_right((register, 0x50e0, 8), (const, 0x38, 4)) | (unique, 0x10000762, 8) | (register, 0x50e0, 8), (const, 0x38, 4) | inferred |
| 288 | 0x36a1f0 | (register, 0x4804, 4) = int_zext((register, 0x4801, 1)) | (register, 0x4804, 4) | (register, 0x4801, 1) | inferred |
| 289 | 0x36a1f0 | (register, 0x480c, 4) = int_zext((register, 0x4803, 1)) | (register, 0x480c, 4) | (register, 0x4803, 1) | inferred |
| 290 | 0x36a1f0 | (register, 0x50e0, 4) = int_left((register, 0x4800, 4), (const, 0x4, 4)) | (register, 0x50e0, 4) | (register, 0x4800, 4), (const, 0x4, 4) | inferred |
| 291 | 0x36a1f0 | (register, 0x50e4, 4) = int_left((register, 0x4804, 4), (const, 0x4, 4)) | (register, 0x50e4, 4) | (register, 0x4804, 4), (const, 0x4, 4) | inferred |
| 292 | 0x36a1f0 | (register, 0x50ec, 4) = int_left((register, 0x480c, 4), (const, 0x4, 4)) | (register, 0x50ec, 4) | (register, 0x480c, 4), (const, 0x4, 4) | inferred |
| 293 | 0x36a1f0 | (register, 0x4800, 4) = int_zext((register, 0x4800, 1)) | (register, 0x4800, 4) | (register, 0x4800, 1) | inferred |
| 294 | 0x36a1f0 | (register, 0x50e8, 4) = int_left((unique, 0x100003af, 4), (const, 0x4, 4)) | (register, 0x50e8, 4) | (unique, 0x100003af, 4), (const, 0x4, 4) | inferred |
| 295 | 0x36a1f0 | (unique, 0x100003af, 4) = int_zext((register, 0x4802, 1)) | (unique, 0x100003af, 4) | (register, 0x4802, 1) | inferred |
| 296 | 0x36a1f4 | (register, 0x4820, 4) = int_and((unique, 0x100001b8, 4), (const, 0xffff, 4)) | (register, 0x4820, 4) | (unique, 0x100001b8, 4), (const, 0xffff, 4) | inferred |
| 297 | 0x36a1f4 | (register, 0x4828, 4) = int_zext((register, 0x4806, 1)) | (register, 0x4828, 4) | (register, 0x4806, 1) | inferred |
| 298 | 0x36a1f4 | (register, 0x482c, 4) = int_zext((register, 0x4807, 1)) | (register, 0x482c, 4) | (register, 0x4807, 1) | inferred |
| 299 | 0x36a1f4 | (unique, 0x1000016c, 4) = int_left((register, 0x4820, 4), (const, 0x4, 4)) | (unique, 0x1000016c, 4) | (register, 0x4820, 4), (const, 0x4, 4) | inferred |
| 300 | 0x36a1f4 | (unique, 0x1000017c, 4) = int_left((unique, 0x100005ef, 4), (const, 0x4, 4)) | (unique, 0x1000017c, 4) | (unique, 0x100005ef, 4), (const, 0x4, 4) | inferred |
| 301 | 0x36a1f4 | (unique, 0x100001d2, 4) = int_left((register, 0x4828, 4), (const, 0x4, 4)) | (unique, 0x100001d2, 4) | (register, 0x4828, 4), (const, 0x4, 4) | inferred |
| 302 | 0x36a1f4 | (unique, 0x100001e2, 4) = int_left((register, 0x482c, 4), (const, 0x4, 4)) | (unique, 0x100001e2, 4) | (register, 0x482c, 4), (const, 0x4, 4) | inferred |
| 303 | 0x36a1f4 | (unique, 0x100005ef, 4) = int_zext((register, 0x4805, 1)) | (unique, 0x100005ef, 4) | (register, 0x4805, 1) | inferred |
| 304 | 0x36a1f4 | (register, 0x5061, 1) = subpiece((unique, 0x1000076a, 4), (const, 0x0, 4)) | (register, 0x5061, 1) | (unique, 0x1000076a, 4), (const, 0x0, 4) | inferred |
| 305 | 0x36a1f4 | (register, 0x5065, 1) = subpiece((unique, 0x1000076e, 4), (const, 0x0, 4)) | (register, 0x5065, 1) | (unique, 0x1000076e, 4), (const, 0x0, 4) | inferred |
| 306 | 0x36a1f4 | (unique, 0x100001b3, 2) = int_zext((register, 0x4804, 1)) | (unique, 0x100001b3, 2) | (register, 0x4804, 1) | inferred |
| 307 | 0x36a1f4 | (unique, 0x100001b5, 3) = piece((register, 0x4805, 1), (unique, 0x100001b3, 2)) | (unique, 0x100001b5, 3) | (register, 0x4805, 1), (unique, 0x100001b3, 2) | inferred |
| 308 | 0x36a1f4 | (unique, 0x100001b8, 4) = int_zext((unique, 0x100001b5, 3)) | (unique, 0x100001b8, 4) | (unique, 0x100001b5, 3) | inferred |
| 309 | 0x36a1f4 | (register, 0x5069, 1) = subpiece((unique, 0x10000772, 4), (const, 0x0, 4)) | (register, 0x5069, 1) | (unique, 0x10000772, 4), (const, 0x0, 4) | inferred |
| 310 | 0x36a1f4 | (register, 0x506d, 1) = subpiece((unique, 0x10000776, 4), (const, 0x0, 4)) | (register, 0x506d, 1) | (unique, 0x10000776, 4), (const, 0x0, 4) | inferred |
| 311 | 0x36a1f4 | (unique, 0x1000076a, 4) = int_right((unique, 0x1000016c, 4), (const, 0x8, 4)) | (unique, 0x1000076a, 4) | (unique, 0x1000016c, 4), (const, 0x8, 4) | inferred |
| 312 | 0x36a1f4 | (unique, 0x1000076e, 4) = int_right((unique, 0x1000017c, 4), (const, 0x8, 4)) | (unique, 0x1000076e, 4) | (unique, 0x1000017c, 4), (const, 0x8, 4) | inferred |
| 313 | 0x36a1f4 | (unique, 0x10000772, 4) = int_right((unique, 0x100001d2, 4), (const, 0x8, 4)) | (unique, 0x10000772, 4) | (unique, 0x100001d2, 4), (const, 0x8, 4) | inferred |
| 314 | 0x36a1f4 | (unique, 0x10000776, 4) = int_right((unique, 0x100001e2, 4), (const, 0x8, 4)) | (unique, 0x10000776, 4) | (unique, 0x100001e2, 4), (const, 0x8, 4) | inferred |
| 315 | 0x36a1f8 | (register, 0x50a0, 4) = int_and((register, 0x5028, 4), (const, 0xffff, 4)) | (register, 0x50a0, 4) | (register, 0x5028, 4), (const, 0xffff, 4) | inferred |
| 316 | 0x36a1fc | (register, 0x5020, 4) = int_and((register, 0x5020, 4), (const, 0xffff, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xffff, 4) | inferred |
| 317 | 0x36a208 | (register, 0x5041, 1) = int_or((register, 0x5061, 1), (register, 0x4804, 1)) | (register, 0x5041, 1) | (register, 0x5061, 1), (register, 0x4804, 1) | inferred |
| 318 | 0x36a208 | (register, 0x5045, 1) = int_or((register, 0x5065, 1), (register, 0x4805, 1)) | (register, 0x5045, 1) | (register, 0x5065, 1), (register, 0x4805, 1) | inferred |
| 319 | 0x36a208 | (register, 0x5049, 1) = int_or((register, 0x5069, 1), (register, 0x4806, 1)) | (register, 0x5049, 1) | (register, 0x5069, 1), (register, 0x4806, 1) | inferred |
| 320 | 0x36a208 | (register, 0x504d, 1) = int_or((register, 0x506d, 1), (register, 0x4807, 1)) | (register, 0x504d, 1) | (register, 0x506d, 1), (register, 0x4807, 1) | inferred |
| 321 | 0x36a20c | (register, 0x5061, 1) = int_or((register, 0x50e1, 1), (register, 0x4800, 1)) | (register, 0x5061, 1) | (register, 0x50e1, 1), (register, 0x4800, 1) | inferred |
| 322 | 0x36a20c | (register, 0x5065, 1) = int_or((register, 0x50e5, 1), (register, 0x4801, 1)) | (register, 0x5065, 1) | (register, 0x50e5, 1), (register, 0x4801, 1) | inferred |
| 323 | 0x36a20c | (register, 0x5069, 1) = int_or((register, 0x50e9, 1), (register, 0x4802, 1)) | (register, 0x5069, 1) | (register, 0x50e9, 1), (register, 0x4802, 1) | inferred |
| 324 | 0x36a20c | (register, 0x506d, 1) = int_or((register, 0x50ed, 1), (register, 0x4803, 1)) | (register, 0x506d, 1) | (register, 0x50ed, 1), (register, 0x4803, 1) | inferred |
| 325 | 0x36a20c | (register, 0x50e1, 1) = subpiece((unique, 0x1000077a, 4), (const, 0x0, 4)) | (register, 0x50e1, 1) | (unique, 0x1000077a, 4), (const, 0x0, 4) | inferred |
| 326 | 0x36a20c | (register, 0x50e5, 1) = subpiece((unique, 0x1000077e, 4), (const, 0x0, 4)) | (register, 0x50e5, 1) | (unique, 0x1000077e, 4), (const, 0x0, 4) | inferred |
| 327 | 0x36a20c | (register, 0x50e9, 1) = subpiece((unique, 0x10000782, 4), (const, 0x0, 4)) | (register, 0x50e9, 1) | (unique, 0x10000782, 4), (const, 0x0, 4) | inferred |
| 328 | 0x36a20c | (register, 0x50ed, 1) = subpiece((unique, 0x10000786, 4), (const, 0x0, 4)) | (register, 0x50ed, 1) | (unique, 0x10000786, 4), (const, 0x0, 4) | inferred |
| 329 | 0x36a20c | (unique, 0x1000077a, 4) = int_right((register, 0x50e0, 4), (const, 0x8, 4)) | (unique, 0x1000077a, 4) | (register, 0x50e0, 4), (const, 0x8, 4) | inferred |
| 330 | 0x36a20c | (unique, 0x1000077e, 4) = int_right((register, 0x50e4, 4), (const, 0x8, 4)) | (unique, 0x1000077e, 4) | (register, 0x50e4, 4), (const, 0x8, 4) | inferred |
| 331 | 0x36a20c | (unique, 0x10000782, 4) = int_right((register, 0x50e8, 4), (const, 0x8, 4)) | (unique, 0x10000782, 4) | (register, 0x50e8, 4), (const, 0x8, 4) | inferred |
| 332 | 0x36a20c | (unique, 0x10000786, 4) = int_right((register, 0x50ec, 4), (const, 0x8, 4)) | (unique, 0x10000786, 4) | (register, 0x50ec, 4), (const, 0x8, 4) | inferred |
| 333 | 0x36a210 | (register, 0x5020, 4) = int_right((register, 0x5020, 4), (const, 0x4, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x4, 4) | inferred |
| 334 | 0x36a210 | (unique, 0x100004f6, 1) = int_right((register, 0x5082, 1), (const, 0x4, 4)) | (unique, 0x100004f6, 1) | (register, 0x5082, 1), (const, 0x4, 4) | inferred |
| 335 | 0x36a210 | (unique, 0x10000505, 1) = int_right((register, 0x5083, 1), (const, 0x4, 4)) | (unique, 0x10000505, 1) | (register, 0x5083, 1), (const, 0x4, 4) | inferred |
| 336 | 0x36a210 | (unique, 0x100005c1, 1) = int_right((register, 0x5081, 1), (const, 0x4, 4)) | (unique, 0x100005c1, 1) | (register, 0x5081, 1), (const, 0x4, 4) | inferred |
| 337 | 0x36a218 | (register, 0x50a0, 4) = int_right((register, 0x50a0, 4), (const, 0x4, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x4, 4) | inferred |
| 338 | 0x36a218 | (unique, 0x1000050d, 1) = int_right((register, 0x5086, 1), (const, 0x4, 4)) | (unique, 0x1000050d, 1) | (register, 0x5086, 1), (const, 0x4, 4) | inferred |
| 339 | 0x36a218 | (unique, 0x10000510, 1) = int_right((register, 0x5087, 1), (const, 0x4, 4)) | (unique, 0x10000510, 1) | (register, 0x5087, 1), (const, 0x4, 4) | inferred |
| 340 | 0x36a218 | (unique, 0x100005c7, 1) = int_right((register, 0x5085, 1), (const, 0x4, 4)) | (unique, 0x100005c7, 1) | (register, 0x5085, 1), (const, 0x4, 4) | inferred |
| 341 | 0x36a220 | (register, 0x5020, 1) = int_or((register, 0x4800, 1), (register, 0x5020, 1)) | (register, 0x5020, 1) | (register, 0x4800, 1), (register, 0x5020, 1) | inferred |
| 342 | 0x36a220 | (register, 0x5024, 1) = int_or((register, 0x4801, 1), (unique, 0x100005c1, 1)) | (register, 0x5024, 1) | (register, 0x4801, 1), (unique, 0x100005c1, 1) | inferred |
| 343 | 0x36a220 | (register, 0x5028, 1) = int_or((register, 0x4802, 1), (unique, 0x100004f6, 1)) | (register, 0x5028, 1) | (register, 0x4802, 1), (unique, 0x100004f6, 1) | inferred |
| 344 | 0x36a220 | (register, 0x502c, 1) = int_or((register, 0x4803, 1), (unique, 0x10000505, 1)) | (register, 0x502c, 1) | (register, 0x4803, 1), (unique, 0x10000505, 1) | inferred |
| 345 | 0x36a220 | (register, 0x5020, 1) = subpiece((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 346 | 0x36a220 | (register, 0x5020, 2) = piece((register, 0x5061, 1), (register, 0x5020, 1)) | (register, 0x5020, 2) | (register, 0x5061, 1), (register, 0x5020, 1) | inferred |
| 347 | 0x36a220 | (unique, 0x10000614, 2) = piece((register, 0x5069, 1), (register, 0x5028, 1)) | (unique, 0x10000614, 2) | (register, 0x5069, 1), (register, 0x5028, 1) | inferred |
| 348 | 0x36a220 | (unique, 0x10000668, 2) = piece((register, 0x5065, 1), (register, 0x5024, 1)) | (unique, 0x10000668, 2) | (register, 0x5065, 1), (register, 0x5024, 1) | inferred |
| 349 | 0x36a220 | (unique, 0x1000066a, 2) = piece((register, 0x506d, 1), (register, 0x502c, 1)) | (unique, 0x1000066a, 2) | (register, 0x506d, 1), (register, 0x502c, 1) | inferred |
| 350 | 0x36a224 | (register, 0x5040, 1) = int_or((register, 0x4804, 1), (register, 0x50a0, 1)) | (register, 0x5040, 1) | (register, 0x4804, 1), (register, 0x50a0, 1) | inferred |
| 351 | 0x36a224 | (register, 0x5044, 1) = int_or((register, 0x4805, 1), (unique, 0x100005c7, 1)) | (register, 0x5044, 1) | (register, 0x4805, 1), (unique, 0x100005c7, 1) | inferred |
| 352 | 0x36a224 | (register, 0x5048, 1) = int_or((register, 0x4806, 1), (unique, 0x1000050d, 1)) | (register, 0x5048, 1) | (register, 0x4806, 1), (unique, 0x1000050d, 1) | inferred |
| 353 | 0x36a224 | (register, 0x504c, 1) = int_or((register, 0x4807, 1), (unique, 0x10000510, 1)) | (register, 0x504c, 1) | (register, 0x4807, 1), (unique, 0x10000510, 1) | inferred |
| 354 | 0x36a224 | (register, 0x50a0, 1) = subpiece((register, 0x50a0, 4), (const, 0x0, 4)) | (register, 0x50a0, 1) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 355 | 0x36a224 | (unique, 0x100005ca, 2) = piece((register, 0x5049, 1), (register, 0x5048, 1)) | (unique, 0x100005ca, 2) | (register, 0x5049, 1), (register, 0x5048, 1) | inferred |
| 356 | 0x36a224 | (unique, 0x10000671, 2) = piece((register, 0x504d, 1), (register, 0x504c, 1)) | (unique, 0x10000671, 2) | (register, 0x504d, 1), (register, 0x504c, 1) | inferred |
| 357 | 0x36a228 | (unique, 0x1000053a, 4) = piece((unique, 0x10000668, 2), (register, 0x5020, 2)) | (unique, 0x1000053a, 4) | (unique, 0x10000668, 2), (register, 0x5020, 2) | inferred |
| 358 | 0x36a228 | (unique, 0x100005d2, 6) = piece((unique, 0x10000614, 2), (unique, 0x1000053a, 4)) | (unique, 0x100005d2, 6) | (unique, 0x10000614, 2), (unique, 0x1000053a, 4) | inferred |
| 359 | 0x36a228 | (unique, 0x100005d8, 8) = piece((unique, 0x1000066a, 2), (unique, 0x100005d2, 6)) | (unique, 0x100005d8, 8) | (unique, 0x1000066a, 2), (unique, 0x100005d2, 6) | inferred |
| 360 | 0x36a22c | (register, 0x4800, 4) = piece((unique, 0x10000616, 2), (unique, 0x10000038, 2)) | (register, 0x4800, 4) | (unique, 0x10000616, 2), (unique, 0x10000038, 2) | inferred |
| 361 | 0x36a22c | (register, 0x5028, 6) = piece((unique, 0x100005ca, 2), (register, 0x4800, 4)) | (register, 0x5028, 6) | (unique, 0x100005ca, 2), (register, 0x4800, 4) | inferred |
| 362 | 0x36a22c | (register, 0x5028, 8) = piece((unique, 0x10000671, 2), (register, 0x5028, 6)) | (register, 0x5028, 8) | (unique, 0x10000671, 2), (register, 0x5028, 6) | inferred |
| 363 | 0x36a22c | (unique, 0x10000038, 2) = piece((register, 0x5041, 1), (register, 0x5040, 1)) | (unique, 0x10000038, 2) | (register, 0x5041, 1), (register, 0x5040, 1) | inferred |
| 364 | 0x36a22c | (unique, 0x10000616, 2) = piece((register, 0x5045, 1), (register, 0x5044, 1)) | (unique, 0x10000616, 2) | (register, 0x5045, 1), (register, 0x5044, 1) | inferred |
| 365 | 0x36a230 | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 366 | 0x36a230 | *((unique, 0x100008d2, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x100008d2, 8), (register, 0x5028, 8) | exact |
| 367 | 0x36a230 | *((unique, 0x100008da, 8)) = (unique, 0x100005d8, 8) |  | (const, 0x1b1, 4), (unique, 0x100008da, 8), (unique, 0x100005d8, 8) | exact |
| 368 | 0x36a230 | (unique, 0x10000024, 8) = ptradd((register, 0x4098, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000024, 8) | (register, 0x4098, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 369 | 0x36a230 | (unique, 0x100008d2, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x100008d2, 8) | (unique, 0x10000024, 8) | inferred |
| 370 | 0x36a230 | (unique, 0x100008da, 8) = cast((register, 0x4098, 8)) | (unique, 0x100008da, 8) | (register, 0x4098, 8) | inferred |
| 371 | 0x36a234 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 372 | 0x36a234 | if ((unique, 0x31400, 1)) goto (ram, 0x36a1c4, 1) |  | (ram, 0x36a1c4, 1), (unique, 0x31400, 1) | inferred |
| 373 | 0x36a234 | (unique, 0x10000882, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000882, 8) | (register, 0x4098, 8) | inferred |
| 374 | 0x36a238 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 375 | 0x36a238 | if ((unique, 0x31300, 1)) goto (ram, 0x36a0d0, 1) |  | (ram, 0x36a0d0, 1), (unique, 0x31300, 1) | inferred |
| 376 | 0x36a238 | (unique, 0x1000081a, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000081a, 8) | (unique, 0x24100, 8) | inferred |
| 377 | 0x36a238 | (unique, 0x10000832, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000832, 8) | (unique, 0x24100, 8) | inferred |
| 378 | 0x36a240 | (register, 0x4048, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 379 | 0x36a244 | (unique, 0x10000544, 8) = int_mult((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0x10000544, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 380 | 0x36a24c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 381 | 0x36a250 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000544, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x10000544, 8), (const, 0x1, 8) | inferred |
| 382 | 0x36a258 | (unique, 0x1000085a, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000085a, 8) | (register, 0x4040, 8) | inferred |
| 383 | 0x36a258 | (unique, 0x1000086a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000086a, 8) | (register, 0x4000, 8) | inferred |
| 384 | 0x36a25c | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 385 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 386 | 0x36a25c | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 387 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 388 | 0x36a25c | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 389 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 390 | 0x36a25c | (register, 0x5041, 1) = *((const, 0x1b1, 4)) | (register, 0x5041, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 391 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 392 | 0x36a25c | (register, 0x5061, 1) = *((const, 0x1b1, 4)) | (register, 0x5061, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 393 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 394 | 0x36a25c | (register, 0x5081, 1) = *((const, 0x1b1, 4)) | (register, 0x5081, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 395 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 396 | 0x36a25c | (register, 0x5042, 1) = *((const, 0x1b1, 4)) | (register, 0x5042, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 397 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 398 | 0x36a25c | (register, 0x5062, 1) = *((const, 0x1b1, 4)) | (register, 0x5062, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 399 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 400 | 0x36a25c | (register, 0x5082, 1) = *((const, 0x1b1, 4)) | (register, 0x5082, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 401 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 402 | 0x36a25c | (register, 0x5043, 1) = *((const, 0x1b1, 4)) | (register, 0x5043, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 403 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 404 | 0x36a25c | (register, 0x5063, 1) = *((const, 0x1b1, 4)) | (register, 0x5063, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 405 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 406 | 0x36a25c | (register, 0x5083, 1) = *((const, 0x1b1, 4)) | (register, 0x5083, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 407 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 408 | 0x36a25c | (register, 0x5044, 1) = *((const, 0x1b1, 4)) | (register, 0x5044, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 409 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 410 | 0x36a25c | (register, 0x5064, 1) = *((const, 0x1b1, 4)) | (register, 0x5064, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 411 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 412 | 0x36a25c | (register, 0x5084, 1) = *((const, 0x1b1, 4)) | (register, 0x5084, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 413 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0xf, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 414 | 0x36a25c | (register, 0x5045, 1) = *((const, 0x1b1, 4)) | (register, 0x5045, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 415 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 416 | 0x36a25c | (register, 0x5065, 1) = *((const, 0x1b1, 4)) | (register, 0x5065, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 417 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x11, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 418 | 0x36a25c | (register, 0x5085, 1) = *((const, 0x1b1, 4)) | (register, 0x5085, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 419 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x12, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 420 | 0x36a25c | (register, 0x5046, 1) = *((const, 0x1b1, 4)) | (register, 0x5046, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 421 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x13, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 422 | 0x36a25c | (register, 0x5066, 1) = *((const, 0x1b1, 4)) | (register, 0x5066, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 423 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x14, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 424 | 0x36a25c | (register, 0x5086, 1) = *((const, 0x1b1, 4)) | (register, 0x5086, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 425 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x15, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 426 | 0x36a25c | (register, 0x5047, 1) = *((const, 0x1b1, 4)) | (register, 0x5047, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 427 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x16, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 428 | 0x36a25c | (register, 0x5067, 1) = *((const, 0x1b1, 4)) | (register, 0x5067, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 429 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x17, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 430 | 0x36a25c | (register, 0x5087, 1) = *((const, 0x1b1, 4)) | (register, 0x5087, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 431 | 0x36a25c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 432 | 0x36a25c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x3104, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x3104, 8) | inferred |
| 433 | 0x36a25c | (register, 0x4060, 8) = phi((unique, 0x1000085a, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x1000085a, 8), (register, 0x4060, 8) | inferred |
| 434 | 0x36a25c | (register, 0x4098, 8) = phi((unique, 0x1000086a, 8), (unique, 0x10000872, 8)) | (register, 0x4098, 8) | (unique, 0x1000086a, 8), (unique, 0x10000872, 8) | inferred |
| 435 | 0x36a260 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 436 | 0x36a264 | (register, 0x50a0, 8) = int_and((unique, 0x10000043, 8), (const, 0xf8f8f8f8f8f8f8f8, 8)) | (register, 0x50a0, 8) | (unique, 0x10000043, 8), (const, 0xf8f8f8f8f8f8f8f8, 8) | inferred |
| 437 | 0x36a264 | (unique, 0x1000004b, 2) = piece((register, 0x5041, 1), (register, 0x5040, 1)) | (unique, 0x1000004b, 2) | (register, 0x5041, 1), (register, 0x5040, 1) | inferred |
| 438 | 0x36a264 | (unique, 0x1000004d, 3) = piece((register, 0x5042, 1), (unique, 0x1000004b, 2)) | (unique, 0x1000004d, 3) | (register, 0x5042, 1), (unique, 0x1000004b, 2) | inferred |
| 439 | 0x36a264 | (unique, 0x10000050, 4) = piece((register, 0x5043, 1), (unique, 0x1000004d, 3)) | (unique, 0x10000050, 4) | (register, 0x5043, 1), (unique, 0x1000004d, 3) | inferred |
| 440 | 0x36a264 | (unique, 0x10000054, 5) = piece((register, 0x5044, 1), (unique, 0x10000050, 4)) | (unique, 0x10000054, 5) | (register, 0x5044, 1), (unique, 0x10000050, 4) | inferred |
| 441 | 0x36a264 | (unique, 0x10000059, 6) = piece((register, 0x5045, 1), (unique, 0x10000054, 5)) | (unique, 0x10000059, 6) | (register, 0x5045, 1), (unique, 0x10000054, 5) | inferred |
| 442 | 0x36a264 | (unique, 0x1000005f, 7) = piece((register, 0x5046, 1), (unique, 0x10000059, 6)) | (unique, 0x1000005f, 7) | (register, 0x5046, 1), (unique, 0x10000059, 6) | inferred |
| 443 | 0x36a264 | (unique, 0x10000043, 8) = piece((register, 0x5047, 1), (unique, 0x1000005f, 7)) | (unique, 0x10000043, 8) | (register, 0x5047, 1), (unique, 0x1000005f, 7) | inferred |
| 444 | 0x36a268 | (register, 0x50c0, 8) = int_and((unique, 0x10000116, 8), (const, 0xfcfcfcfcfcfcfcfc, 8)) | (register, 0x50c0, 8) | (unique, 0x10000116, 8), (const, 0xfcfcfcfcfcfcfcfc, 8) | inferred |
| 445 | 0x36a268 | (unique, 0x1000011e, 2) = piece((register, 0x5061, 1), (register, 0x5060, 1)) | (unique, 0x1000011e, 2) | (register, 0x5061, 1), (register, 0x5060, 1) | inferred |
| 446 | 0x36a268 | (unique, 0x10000120, 3) = piece((register, 0x5062, 1), (unique, 0x1000011e, 2)) | (unique, 0x10000120, 3) | (register, 0x5062, 1), (unique, 0x1000011e, 2) | inferred |
| 447 | 0x36a268 | (unique, 0x10000123, 4) = piece((register, 0x5063, 1), (unique, 0x10000120, 3)) | (unique, 0x10000123, 4) | (register, 0x5063, 1), (unique, 0x10000120, 3) | inferred |
| 448 | 0x36a268 | (unique, 0x10000127, 5) = piece((register, 0x5064, 1), (unique, 0x10000123, 4)) | (unique, 0x10000127, 5) | (register, 0x5064, 1), (unique, 0x10000123, 4) | inferred |
| 449 | 0x36a268 | (unique, 0x1000012c, 6) = piece((register, 0x5065, 1), (unique, 0x10000127, 5)) | (unique, 0x1000012c, 6) | (register, 0x5065, 1), (unique, 0x10000127, 5) | inferred |
| 450 | 0x36a268 | (unique, 0x10000132, 7) = piece((register, 0x5066, 1), (unique, 0x1000012c, 6)) | (unique, 0x10000132, 7) | (register, 0x5066, 1), (unique, 0x1000012c, 6) | inferred |
| 451 | 0x36a268 | (unique, 0x10000116, 8) = piece((register, 0x5067, 1), (unique, 0x10000132, 7)) | (unique, 0x10000116, 8) | (register, 0x5067, 1), (unique, 0x10000132, 7) | inferred |
| 452 | 0x36a26c | (register, 0x5048, 2) = int_zext((register, 0x5084, 1)) | (register, 0x5048, 2) | (register, 0x5084, 1) | inferred |
| 453 | 0x36a26c | (register, 0x5048, 4) = int_zext((unique, 0x1000046d, 3)) | (register, 0x5048, 4) | (unique, 0x1000046d, 3) | inferred |
| 454 | 0x36a26c | (unique, 0x1000046d, 3) = piece((register, 0x5085, 1), (register, 0x5048, 2)) | (unique, 0x1000046d, 3) | (register, 0x5085, 1), (register, 0x5048, 2) | inferred |
| 455 | 0x36a270 | (register, 0x4800, 1) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x4800, 1) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 456 | 0x36a270 | (register, 0x4801, 1) = subpiece((unique, 0x1000078a, 8), (const, 0x0, 4)) | (register, 0x4801, 1) | (unique, 0x1000078a, 8), (const, 0x0, 4) | inferred |
| 457 | 0x36a270 | (register, 0x4802, 1) = subpiece((unique, 0x10000792, 8), (const, 0x0, 4)) | (register, 0x4802, 1) | (unique, 0x10000792, 8), (const, 0x0, 4) | inferred |
| 458 | 0x36a270 | (register, 0x4803, 1) = subpiece((unique, 0x1000079a, 8), (const, 0x0, 4)) | (register, 0x4803, 1) | (unique, 0x1000079a, 8), (const, 0x0, 4) | inferred |
| 459 | 0x36a270 | (register, 0x4804, 1) = subpiece((unique, 0x100007a2, 8), (const, 0x0, 4)) | (register, 0x4804, 1) | (unique, 0x100007a2, 8), (const, 0x0, 4) | inferred |
| 460 | 0x36a270 | (register, 0x4805, 1) = subpiece((unique, 0x100007aa, 8), (const, 0x0, 4)) | (register, 0x4805, 1) | (unique, 0x100007aa, 8), (const, 0x0, 4) | inferred |
| 461 | 0x36a270 | (register, 0x4806, 1) = subpiece((unique, 0x100007b2, 8), (const, 0x0, 4)) | (register, 0x4806, 1) | (unique, 0x100007b2, 8), (const, 0x0, 4) | inferred |
| 462 | 0x36a270 | (register, 0x4807, 1) = subpiece((unique, 0x100007ba, 8), (const, 0x0, 4)) | (register, 0x4807, 1) | (unique, 0x100007ba, 8), (const, 0x0, 4) | inferred |
| 463 | 0x36a270 | (unique, 0x1000078a, 8) = int_right((register, 0x50a0, 8), (const, 0x8, 4)) | (unique, 0x1000078a, 8) | (register, 0x50a0, 8), (const, 0x8, 4) | inferred |
| 464 | 0x36a270 | (unique, 0x10000792, 8) = int_right((register, 0x50a0, 8), (const, 0x10, 4)) | (unique, 0x10000792, 8) | (register, 0x50a0, 8), (const, 0x10, 4) | inferred |
| 465 | 0x36a270 | (unique, 0x1000079a, 8) = int_right((register, 0x50a0, 8), (const, 0x18, 4)) | (unique, 0x1000079a, 8) | (register, 0x50a0, 8), (const, 0x18, 4) | inferred |
| 466 | 0x36a270 | (unique, 0x100007a2, 8) = int_right((register, 0x50a0, 8), (const, 0x20, 4)) | (unique, 0x100007a2, 8) | (register, 0x50a0, 8), (const, 0x20, 4) | inferred |
| 467 | 0x36a270 | (unique, 0x100007aa, 8) = int_right((register, 0x50a0, 8), (const, 0x28, 4)) | (unique, 0x100007aa, 8) | (register, 0x50a0, 8), (const, 0x28, 4) | inferred |
| 468 | 0x36a270 | (unique, 0x100007b2, 8) = int_right((register, 0x50a0, 8), (const, 0x30, 4)) | (unique, 0x100007b2, 8) | (register, 0x50a0, 8), (const, 0x30, 4) | inferred |
| 469 | 0x36a270 | (unique, 0x100007ba, 8) = int_right((register, 0x50a0, 8), (const, 0x38, 4)) | (unique, 0x100007ba, 8) | (register, 0x50a0, 8), (const, 0x38, 4) | inferred |
| 470 | 0x36a274 | (register, 0x4800, 1) = subpiece((register, 0x50c0, 8), (const, 0x0, 4)) | (register, 0x4800, 1) | (register, 0x50c0, 8), (const, 0x0, 4) | inferred |
| 471 | 0x36a274 | (register, 0x4801, 1) = subpiece((unique, 0x100007c2, 8), (const, 0x0, 4)) | (register, 0x4801, 1) | (unique, 0x100007c2, 8), (const, 0x0, 4) | inferred |
| 472 | 0x36a274 | (register, 0x4802, 1) = subpiece((unique, 0x100007ca, 8), (const, 0x0, 4)) | (register, 0x4802, 1) | (unique, 0x100007ca, 8), (const, 0x0, 4) | inferred |
| 473 | 0x36a274 | (register, 0x4803, 1) = subpiece((unique, 0x100007d2, 8), (const, 0x0, 4)) | (register, 0x4803, 1) | (unique, 0x100007d2, 8), (const, 0x0, 4) | inferred |
| 474 | 0x36a274 | (register, 0x4804, 1) = subpiece((unique, 0x100007da, 8), (const, 0x0, 4)) | (register, 0x4804, 1) | (unique, 0x100007da, 8), (const, 0x0, 4) | inferred |
| 475 | 0x36a274 | (register, 0x4805, 1) = subpiece((unique, 0x100007e2, 8), (const, 0x0, 4)) | (register, 0x4805, 1) | (unique, 0x100007e2, 8), (const, 0x0, 4) | inferred |
| 476 | 0x36a274 | (register, 0x4806, 1) = subpiece((unique, 0x100007ea, 8), (const, 0x0, 4)) | (register, 0x4806, 1) | (unique, 0x100007ea, 8), (const, 0x0, 4) | inferred |
| 477 | 0x36a274 | (register, 0x4807, 1) = subpiece((unique, 0x100007f2, 8), (const, 0x0, 4)) | (register, 0x4807, 1) | (unique, 0x100007f2, 8), (const, 0x0, 4) | inferred |
| 478 | 0x36a274 | (unique, 0x100007c2, 8) = int_right((register, 0x50c0, 8), (const, 0x8, 4)) | (unique, 0x100007c2, 8) | (register, 0x50c0, 8), (const, 0x8, 4) | inferred |
| 479 | 0x36a274 | (unique, 0x100007ca, 8) = int_right((register, 0x50c0, 8), (const, 0x10, 4)) | (unique, 0x100007ca, 8) | (register, 0x50c0, 8), (const, 0x10, 4) | inferred |
| 480 | 0x36a274 | (unique, 0x100007d2, 8) = int_right((register, 0x50c0, 8), (const, 0x18, 4)) | (unique, 0x100007d2, 8) | (register, 0x50c0, 8), (const, 0x18, 4) | inferred |
| 481 | 0x36a274 | (unique, 0x100007da, 8) = int_right((register, 0x50c0, 8), (const, 0x20, 4)) | (unique, 0x100007da, 8) | (register, 0x50c0, 8), (const, 0x20, 4) | inferred |
| 482 | 0x36a274 | (unique, 0x100007e2, 8) = int_right((register, 0x50c0, 8), (const, 0x28, 4)) | (unique, 0x100007e2, 8) | (register, 0x50c0, 8), (const, 0x28, 4) | inferred |
| 483 | 0x36a274 | (unique, 0x100007ea, 8) = int_right((register, 0x50c0, 8), (const, 0x30, 4)) | (unique, 0x100007ea, 8) | (register, 0x50c0, 8), (const, 0x30, 4) | inferred |
| 484 | 0x36a274 | (unique, 0x100007f2, 8) = int_right((register, 0x50c0, 8), (const, 0x38, 4)) | (unique, 0x100007f2, 8) | (register, 0x50c0, 8), (const, 0x38, 4) | inferred |
| 485 | 0x36a278 | (register, 0x50a0, 4) = int_and((register, 0x5048, 4), (const, 0xffff, 4)) | (register, 0x50a0, 4) | (register, 0x5048, 4), (const, 0xffff, 4) | inferred |
| 486 | 0x36a288 | (register, 0x482c, 4) = int_zext((register, 0x4807, 1)) | (register, 0x482c, 4) | (register, 0x4807, 1) | inferred |
| 487 | 0x36a288 | (register, 0x50e4, 4) = int_left((unique, 0x100005fa, 4), (const, 0x3, 4)) | (register, 0x50e4, 4) | (unique, 0x100005fa, 4), (const, 0x3, 4) | inferred |
| 488 | 0x36a288 | (register, 0x50ec, 4) = int_left((register, 0x482c, 4), (const, 0x3, 4)) | (register, 0x50ec, 4) | (register, 0x482c, 4), (const, 0x3, 4) | inferred |
| 489 | 0x36a288 | (unique, 0x100005fa, 4) = int_zext((register, 0x4805, 1)) | (unique, 0x100005fa, 4) | (register, 0x4805, 1) | inferred |
| 490 | 0x36a288 | (unique, 0x1000028d, 2) = int_zext((register, 0x4804, 1)) | (unique, 0x1000028d, 2) | (register, 0x4804, 1) | inferred |
| 491 | 0x36a288 | (unique, 0x1000028f, 3) = piece((register, 0x4805, 1), (unique, 0x1000028d, 2)) | (unique, 0x1000028f, 3) | (register, 0x4805, 1), (unique, 0x1000028d, 2) | inferred |
| 492 | 0x36a288 | (unique, 0x10000292, 4) = int_zext((unique, 0x1000028f, 3)) | (unique, 0x10000292, 4) | (unique, 0x1000028f, 3) | inferred |
| 493 | 0x36a288 | (register, 0x50e0, 4) = int_left((unique, 0x100004b4, 4), (const, 0x3, 4)) | (register, 0x50e0, 4) | (unique, 0x100004b4, 4), (const, 0x3, 4) | inferred |
| 494 | 0x36a288 | (register, 0x50e8, 4) = int_left((unique, 0x100004c0, 4), (const, 0x3, 4)) | (register, 0x50e8, 4) | (unique, 0x100004c0, 4), (const, 0x3, 4) | inferred |
| 495 | 0x36a288 | (unique, 0x100004b4, 4) = int_and((unique, 0x10000292, 4), (const, 0xffff, 4)) | (unique, 0x100004b4, 4) | (unique, 0x10000292, 4), (const, 0xffff, 4) | inferred |
| 496 | 0x36a288 | (unique, 0x100004c0, 4) = int_zext((register, 0x4806, 1)) | (unique, 0x100004c0, 4) | (register, 0x4806, 1) | inferred |
| 497 | 0x36a28c | (register, 0x4804, 4) = int_zext((register, 0x4801, 1)) | (register, 0x4804, 4) | (register, 0x4801, 1) | inferred |
| 498 | 0x36a28c | (register, 0x4808, 4) = int_zext((register, 0x4802, 1)) | (register, 0x4808, 4) | (register, 0x4802, 1) | inferred |
| 499 | 0x36a28c | (register, 0x480c, 4) = int_zext((register, 0x4803, 1)) | (register, 0x480c, 4) | (register, 0x4803, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x36a000\n0x36a018"]
    BB1["Block 1\n0x36a1a4\n0x36a1b0"]
    BB2["Block 2\n0x36a01c\n0x36a034"]
    BB3["Block 3\n0x36a038\n0x36a068"]
    BB4["Block 4\n0x36a06c\n0x36a080"]
    BB5["Block 5\n0x36a118\n0x36a118"]
    BB6["Block 6\n0x36a1a4\n0x36a1b0"]
    BB7["Block 7\n0x36a11c\n0x36a128"]
    BB8["Block 8\n0x36a12c\n0x36a134"]
    BB9["Block 9\n0x36a138\n0x36a14c"]
    BB10["Block 10\n0x36a150\n0x36a15c"]
    BB11["Block 11\n0x36a160\n0x36a160"]
    BB12["Block 12\n0x36a240\n0x36a258"]
    BB13["Block 13\n0x36a25c\n0x36a2b4"]
    BB14["Block 14\n0x36a2b8\n0x36a2b8"]
    BB15["Block 15\n0x36a1a4\n0x36a1b0"]
    BB16["Block 16\n0x36a16c\n0x36a16c"]
    BB17["Block 17\n0x36a170\n0x36a1a0"]
    BB18["Block 18\n0x36a1a4\n0x36a1b0"]
    BB19["Block 19\n0x36a084\n0x36a084"]
    BB20["Block 20\n0x36a1a4\n0x36a1b0"]
    BB21["Block 21\n0x36a088\n0x36a094"]
    BB22["Block 22\n0x36a098\n0x36a0a0"]
    BB23["Block 23\n0x36a0a4\n0x36a0b0"]
    BB24["Block 24\n0x36a0b4\n0x36a0c0"]
    BB25["Block 25\n0x36a0c4\n0x36a0c4"]
    BB26["Block 26\n0x36a1b4\n0x36a1c0"]
    BB27["Block 27\n0x36a1c4\n0x36a234"]
    BB28["Block 28\n0x36a238\n0x36a238"]
    BB29["Block 29\n0x36a1a4\n0x36a1b0"]
    BB30["Block 30\n0x36a0d0\n0x36a0d0"]
    BB31["Block 31\n0x36a0d4\n0x36a110"]
    BB32["Block 32\n0x36a1a4\n0x36a1b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB32
    BB2 -->|"switch case"| BB19
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB32
    BB2 -->|"switch case"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB32
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB32
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB32
    BB17 -->|"branch true"| BB17
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB32
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB32
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36a000 | 0x36a018 | 0 | 2 |
| 1 | 0x36a1a4 | 0x36a1b0 | 1 | 0 |
| 2 | 0x36a01c | 0x36a034 | 1 | 5 |
| 3 | 0x36a038 | 0x36a068 | 1 | 0 |
| 4 | 0x36a06c | 0x36a080 | 1 | 0 |
| 5 | 0x36a118 | 0x36a118 | 1 | 2 |
| 6 | 0x36a1a4 | 0x36a1b0 | 1 | 0 |
| 7 | 0x36a11c | 0x36a128 | 1 | 2 |
| 8 | 0x36a12c | 0x36a134 | 1 | 2 |
| 9 | 0x36a138 | 0x36a14c | 1 | 2 |
| 10 | 0x36a150 | 0x36a15c | 1 | 2 |
| 11 | 0x36a160 | 0x36a160 | 2 | 1 |
| 12 | 0x36a240 | 0x36a258 | 2 | 1 |
| 13 | 0x36a25c | 0x36a2b4 | 2 | 2 |
| 14 | 0x36a2b8 | 0x36a2b8 | 1 | 2 |
| 15 | 0x36a1a4 | 0x36a1b0 | 1 | 0 |
| 16 | 0x36a16c | 0x36a16c | 3 | 1 |
| 17 | 0x36a170 | 0x36a1a0 | 2 | 2 |
| 18 | 0x36a1a4 | 0x36a1b0 | 1 | 0 |
| 19 | 0x36a084 | 0x36a084 | 1 | 2 |
| 20 | 0x36a1a4 | 0x36a1b0 | 1 | 0 |
| 21 | 0x36a088 | 0x36a094 | 1 | 2 |
| 22 | 0x36a098 | 0x36a0a0 | 1 | 2 |
| 23 | 0x36a0a4 | 0x36a0b0 | 1 | 2 |
| 24 | 0x36a0b4 | 0x36a0c0 | 1 | 2 |
| 25 | 0x36a0c4 | 0x36a0c4 | 2 | 1 |
| 26 | 0x36a1b4 | 0x36a1c0 | 2 | 1 |
| 27 | 0x36a1c4 | 0x36a234 | 2 | 2 |
| 28 | 0x36a238 | 0x36a238 | 1 | 2 |
| 29 | 0x36a1a4 | 0x36a1b0 | 1 | 0 |
| 30 | 0x36a0d0 | 0x36a0d0 | 3 | 1 |
| 31 | 0x36a0d4 | 0x36a110 | 2 | 2 |
| 32 | 0x36a1a4 | 0x36a1b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x36a000\n0x36a01b"]
    BB1["Block 1\n0x36a01c\n0x36a033"]
    BB2["Block 2\n0x36a034\n0x36a037"]
    BB3["Block 3\n0x36a038\n0x36a06b"]
    BB4["Block 4\n0x36a06c\n0x36a083"]
    BB5["Block 5\n0x36a084\n0x36a087"]
    BB6["Block 6\n0x36a088\n0x36a097"]
    BB7["Block 7\n0x36a098\n0x36a0a3"]
    BB8["Block 8\n0x36a0a4\n0x36a0b3"]
    BB9["Block 9\n0x36a0b4\n0x36a0c3"]
    BB10["Block 10\n0x36a0c4\n0x36a0c7"]
    BB11["Block 11\n0x36a0c8\n0x36a0cf"]
    BB12["Block 12\n0x36a0d0\n0x36a0d3"]
    BB13["Block 13\n0x36a0d4\n0x36a113"]
    BB14["Block 14\n0x36a114\n0x36a117"]
    BB15["Block 15\n0x36a118\n0x36a11b"]
    BB16["Block 16\n0x36a11c\n0x36a12b"]
    BB17["Block 17\n0x36a12c\n0x36a137"]
    BB18["Block 18\n0x36a138\n0x36a14f"]
    BB19["Block 19\n0x36a150\n0x36a15f"]
    BB20["Block 20\n0x36a160\n0x36a163"]
    BB21["Block 21\n0x36a164\n0x36a16b"]
    BB22["Block 22\n0x36a16c\n0x36a16f"]
    BB23["Block 23\n0x36a170\n0x36a1a3"]
    BB24["Block 24\n0x36a1a4\n0x36a1b3"]
    BB25["Block 25\n0x36a1b4\n0x36a1c3"]
    BB26["Block 26\n0x36a1c4\n0x36a237"]
    BB27["Block 27\n0x36a238\n0x36a23b"]
    BB28["Block 28\n0x36a23c\n0x36a23f"]
    BB29["Block 29\n0x36a240\n0x36a25b"]
    BB30["Block 30\n0x36a25c\n0x36a2b7"]
    BB31["Block 31\n0x36a2b8\n0x36a2bb"]
    BB32["Block 32\n0x36a2bc\n0x36a2bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB24
    BB2 -->|"COMPUTED JUMP"| BB3
    BB5 -->|"CONDITIONAL JUMP"| BB24
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB25
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB24
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB29
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB12
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB24
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB22
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36a000 | 0x36a01b | 7 |
| 1 | 0x36a01c | 0x36a033 | 6 |
| 2 | 0x36a034 | 0x36a037 | 1 |
| 3 | 0x36a038 | 0x36a06b | 13 |
| 4 | 0x36a06c | 0x36a083 | 6 |
| 5 | 0x36a084 | 0x36a087 | 1 |
| 6 | 0x36a088 | 0x36a097 | 4 |
| 7 | 0x36a098 | 0x36a0a3 | 3 |
| 8 | 0x36a0a4 | 0x36a0b3 | 4 |
| 9 | 0x36a0b4 | 0x36a0c3 | 4 |
| 10 | 0x36a0c4 | 0x36a0c7 | 1 |
| 11 | 0x36a0c8 | 0x36a0cf | 2 |
| 12 | 0x36a0d0 | 0x36a0d3 | 1 |
| 13 | 0x36a0d4 | 0x36a113 | 16 |
| 14 | 0x36a114 | 0x36a117 | 1 |
| 15 | 0x36a118 | 0x36a11b | 1 |
| 16 | 0x36a11c | 0x36a12b | 4 |
| 17 | 0x36a12c | 0x36a137 | 3 |
| 18 | 0x36a138 | 0x36a14f | 6 |
| 19 | 0x36a150 | 0x36a15f | 4 |
| 20 | 0x36a160 | 0x36a163 | 1 |
| 21 | 0x36a164 | 0x36a16b | 2 |
| 22 | 0x36a16c | 0x36a16f | 1 |
| 23 | 0x36a170 | 0x36a1a3 | 13 |
| 24 | 0x36a1a4 | 0x36a1b3 | 4 |
| 25 | 0x36a1b4 | 0x36a1c3 | 4 |
| 26 | 0x36a1c4 | 0x36a237 | 29 |
| 27 | 0x36a238 | 0x36a23b | 1 |
| 28 | 0x36a23c | 0x36a23f | 1 |
| 29 | 0x36a240 | 0x36a25b | 7 |
| 30 | 0x36a25c | 0x36a2b7 | 23 |
| 31 | 0x36a2b8 | 0x36a2bb | 1 |
| 32 | 0x36a2bc | 0x36a2bf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 7 | 16 |
| 16 | 17 |
| 2 | 19 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 21 | 25 |
| 23 | 26 |
| 26 | 27 |
| 27 | 28 |
| 21 | 30 |
| 30 | 31 |
| 0 | 32 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 5 | 0..4 | 19, 5, 4, 32, 3 | out_edges=5 |
| indirect_branch | 2 | 0x36a034 | None | unknown |  | branchind_only |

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
| call_arg | callee: (ram, 0x3303b0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100008f2, 8) |
| global_write | addr: (unique, 0x100008ca, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100008d2, 8) |
| global_write | addr: (unique, 0x100008da, 8) |
| global_write | addr: (unique, 0x100008aa, 8) |
| global_write | addr: (unique, 0x100008b2, 8) |

## Call Graph

```mermaid
flowchart LR
    ConvertToRaw16["ConvertToRaw16"]
    ConvertDXTToRaw16_callee["ConvertDXTToRaw16"]
    ConvertToRaw16 -->|"call"| ConvertDXTToRaw16_callee
    memcpy_callee["memcpy"]
    ConvertToRaw16 -->|"call"| memcpy_callee
    free_callee["free"]
    ConvertToRaw16 -->|"call"| free_callee
    memcpy_callee["memcpy"]
    ConvertToRaw16 -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertDXTToRaw16` | `—` | `0x3303b0` | `0x36a040` | No | Yes | ConvertDXTToRaw16 |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x36a054` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x36a068` | No | Yes | free |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x36a080` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8686e0` | — | — | INDIRECTION | No | Yes |
| `0x88e628` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQTexture::ConvertToRaw16 | RQTexture | WRITE | Yes | Yes |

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
