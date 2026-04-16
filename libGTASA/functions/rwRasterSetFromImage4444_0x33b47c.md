# Function: `_rwRasterSetFromImage4444`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33b47c` |
| **Signature** | `RwBool _rwRasterSetFromImage4444(RwUInt8 * rasPixels, RwInt32 rasStride, RwImage * image)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 156 |
| **Body Range** | `0x33b47c` .. `0x33b6eb` |

## Function Metadata

**Comment:**

imrascnv.cpp:1079
DWARF DIE: a103
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33b47c
 * Signature: RwBool _rwRasterSetFromImage4444(RwUInt8 * rasPixels, RwInt32 rasStride, RwImage * image)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ushort * | ushort
 * TYPE: uint3 | uint3
 * TYPE: long | long
 * TYPE: byte * | byte
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwImage * | RwImage
 */

/* imrascnv.cpp:1079
   DWARF DIE: a103
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rwRasterSetFromImage4444(RwUInt8 *rasPixels,RwInt32 rasStride,RwImage *image)

{
  RwUInt8 *pRVar1;
  RwRGBA *pRVar2;
  uint uVar3;
  int iVar4;
  uint3 uVar5;
  ushort *puVar6;
  RwUInt8 *pRVar7;
  long lVar8;
  ushort *puVar9;
  RwUInt8 *pRVar10;
  byte *pbVar11;
  long lVar12;
  long lVar13;
  RwUInt8 *pRVar14;
  long lVar15;
  long lVar16;
  RwRGBA *pRVar17;
  ulong uVar18;
  int iVar19;
  long lVar20;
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
  ulong uVar31;
  
                    /* Unresolved local var: RwInt32 height@[???]
                       Unresolved local var: RwUInt8 * imagePixels@[???]
                       Unresolved local var: RwInt32 y@[???]
                       Unresolved local var: RwInt32 x@[???]
                       Unresolved local var: RwInt32 width@[???]
                       Unresolved local var: RwInt32 imageStride@[???] */
  iVar19 = image->depth;
  uVar3 = image->width;
  iVar4 = image->height;
  pRVar14 = image->cpPixels;
  lVar15 = (long)image->stride;
  if ((iVar19 == 4) || (iVar19 == 8)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwRGBA * palette@[???] */
    if (iVar4 < 1) {
      return 1;
    }
    pRVar17 = image->palette;
    iVar19 = 0;
    do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RwUInt16 * npOut@[???] */
      if (0 < (int)uVar3) {
        uVar18 = 0;
        do {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: RwRGBA * rpIn@[???] */
          pRVar2 = pRVar17 + pRVar14[uVar18];
          *(ushort *)(rasPixels + uVar18 * 2) =
               ((pRVar2->super_RwRGBA_Base).field_0.field_0.alpha & 0xf0 |
               (ushort)((pRVar2->super_RwRGBA_Base).field_0.field_0.red >> 4)) << 8 |
               (pRVar2->super_RwRGBA_Base).field_0.field_0.green & 0xf0 |
               (ushort)((pRVar2->super_RwRGBA_Base).field_0.field_0.blue >> 4);
          uVar18 = uVar18 + 1;
        } while (uVar3 != uVar18);
      }
      iVar19 = iVar19 + 1;
      rasPixels = rasPixels + rasStride;
      pRVar14 = pRVar14 + lVar15;
    } while (iVar19 != iVar4);
    return 1;
  }
  if (iVar19 != 0x20) {
    return 0;
  }
  if (iVar4 < 1) {
    return 1;
  }
  uVar18 = (ulong)(uVar3 - 1);
  lVar16 = 0;
  lVar20 = (uVar18 + 1) - (ulong)(uVar3 & 7);
  puVar6 = (ushort *)rasPixels;
  pRVar7 = pRVar14;
  do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt16 * npOut@[???]
                       Unresolved local var: RwRGBA * rpIn@[???] */
    if (0 < (int)uVar3) {
      iVar19 = 0;
      puVar9 = puVar6;
      pRVar10 = pRVar7;
      if (uVar18 + 1 < 8) {
LAB_0033b540:
        iVar19 = 0;
      }
      else if (lVar20 != 0) {
        lVar8 = lVar16 * rasStride;
        if ((rasPixels + lVar8 < pRVar14 + uVar18 * 4 + 4 + lVar16 * lVar15) &&
           (pRVar14 + lVar16 * lVar15 < rasPixels + uVar18 * 2 + 2 + lVar8)) goto LAB_0033b540;
        lVar12 = 0;
        lVar8 = 0;
        puVar9 = puVar6 + lVar20;
        pRVar10 = pRVar7 + lVar20 * 4;
        lVar13 = lVar20;
        do {
          pRVar1 = pRVar7 + lVar8;
          bVar23 = pRVar1[2];
          bVar27 = pRVar1[3];
          bVar24 = pRVar1[6];
          bVar28 = pRVar1[7];
          bVar21 = pRVar1[8];
          bVar25 = pRVar1[10];
          bVar29 = pRVar1[0xb];
          bVar22 = pRVar1[0xc];
          bVar26 = pRVar1[0xe];
          bVar30 = pRVar1[0xf];
          lVar8 = lVar8 + 0x20;
          lVar13 = lVar13 + -8;
          uVar5 = CONCAT12(bVar21,CONCAT11(pRVar1[4],*pRVar1));
          uVar31 = CONCAT17(pRVar1[0x1d],
                            CONCAT16(pRVar1[0x19],
                                     CONCAT15(pRVar1[0x15],
                                              CONCAT14(pRVar1[0x11],
                                                       CONCAT13(pRVar1[0xd],
                                                                CONCAT12(pRVar1[9],
                                                                         CONCAT11(pRVar1[5],
                                                                                  pRVar1[1]))))))) &
                   0xf0f0f0f0f0f0f0f0;
          ((undefined8 *)((long)puVar6 + lVar12))[1] =
               CONCAT26(CONCAT11((byte)(((uint)pRVar1[0x1c] << 4) >> 8) | pRVar1[0x1f] & 0xf0,
                                 (byte)(uVar31 >> 0x38) | pRVar1[0x1e] >> 4),
                        CONCAT24(CONCAT11((byte)(((uint)pRVar1[0x18] << 4) >> 8) |
                                          pRVar1[0x1b] & 0xf0,
                                          (byte)(uVar31 >> 0x30) | pRVar1[0x1a] >> 4),
                                 CONCAT22(CONCAT11((byte)(((uint)pRVar1[0x14] << 4) >> 8) |
                                                   pRVar1[0x17] & 0xf0,
                                                   (byte)(uVar31 >> 0x28) | pRVar1[0x16] >> 4),
                                          CONCAT11((byte)(((CONCAT12(pRVar1[0x14],
                                                                     (ushort)pRVar1[0x10]) & 0xffff)
                                                          << 4) >> 8) | pRVar1[0x13] & 0xf0,
                                                   (byte)(uVar31 >> 0x20) |
                                                   (byte)((CONCAT12(pRVar1[0x16],
                                                                    (ushort)pRVar1[0x12]) & 0xffff)
                                                         >> 4)))));
          *(undefined8 *)((long)puVar6 + lVar12) =
               CONCAT17((byte)(((uint)bVar22 << 4) >> 8) | bVar30 & 0xf0,
                        CONCAT16((byte)(uVar31 >> 0x18) | bVar26 >> 4,
                                 CONCAT15((byte)(((uint)bVar21 << 4) >> 8) | bVar29 & 0xf0,
                                          CONCAT14((byte)(uVar31 >> 0x10) | bVar25 >> 4,
                                                   CONCAT13((byte)((((uVar5 & 0xff00) >> 8) << 4) >>
                                                                  8) | bVar28 & 0xf0,
                                                            CONCAT12((byte)(uVar31 >> 8) |
                                                                     bVar24 >> 4,
                                                                     CONCAT11((byte)(((uVar5 & 0xff)
                                                                                     << 4) >> 8) |
                                                                              bVar27 & 0xf0,
                                                                              (byte)uVar31 |
                                                                              bVar23 >> 4)))))));
          lVar12 = lVar12 + 0x10;
        } while (lVar13 != 0);
        iVar19 = (int)lVar20;
        if ((uVar3 & 7) == 0) goto LAB_0033b634;
      }
      pbVar11 = pRVar10 + 3;
      iVar19 = uVar3 - iVar19;
      do {
        iVar19 = iVar19 + -1;
        *puVar9 = (*pbVar11 & 0xf0 | (ushort)(pbVar11[-3] >> 4)) << 8 | pbVar11[-2] & 0xf0 |
                  (ushort)(pbVar11[-1] >> 4);
        pbVar11 = pbVar11 + 4;
        puVar9 = puVar9 + 1;
      } while (iVar19 != 0);
    }
LAB_0033b634:
    lVar16 = lVar16 + 1;
    puVar6 = (ushort *)((long)puVar6 + (long)rasStride);
    pRVar7 = pRVar7 + lVar15;
    if ((int)lVar16 == iVar4) {
      return 1;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33b47c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x33b47c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x33b47c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x33b47c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x33b480` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x33b480` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x33b480` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 7 | `0x33b480` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x33b480` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x33b484` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x33b484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x33b488` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 12 | `0x33b48c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x48000, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x33b490` | **CBRANCH** | `` | `(ram, 0x33b654, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x33b494` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 15 | `0x33b498` | **CBRANCH** | `` | `(ram, 0x33b654, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x33b49c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 17 | `0x33b4a0` | **CBRANCH** | `` | `(ram, 0x33b6d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x33b4a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 19 | `0x33b4a8` | **CBRANCH** | `` | `(ram, 0x33b6e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x33b4b0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x47c00, 4), (const, 0x1, 4)` | Integer subtraction |
| 21 | `0x33b4b0` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x33b4b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x47c00, 4), (const, 0x7, 4)` | Bitwise AND |
| 23 | `0x33b4b4` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x33b4b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 25 | `0x33b4bc` | **INT_MULT** | `(register, 0x4088, 8)` | `(register, 0x4080, 8), (const, 0x2, 8)` | Integer multiplication |
| 26 | `0x33b4c0` | **INT_MULT** | `(register, 0x4090, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 27 | `0x33b4c4` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x33b4c8` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x33b4d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x2, 8)` | Integer addition |
| 30 | `0x33b4d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x4, 8)` | Integer addition |
| 31 | `0x33b4dc` | **INT_SUB** | `(register, 0x4090, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | Integer subtraction |
| 32 | `0x33b4e8` | **COPY** | `(unique, 0x10000568, 8)` | `(unique, 0x100005ec, 8)` | Direct copy/assignment of a value |
| 33 | `0x33b4e8` | **COPY** | `(unique, 0x10000570, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 34 | `0x33b4e8` | **CAST** | `(unique, 0x100005ec, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x33b4ec` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000568, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x33b4ec` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000570, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x33b4ec` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x33b4f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100005f4, 4)` | Signed integer less-than (<) |
| 39 | `0x33b4f0` | **CBRANCH** | `` | `(ram, 0x33b634, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x33b4f0` | **CAST** | `(unique, 0x100005f4, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 41 | `0x33b4f4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 42 | `0x33b4f8` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x33b4fc` | **CBRANCH** | `` | `(ram, 0x33b540, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x33b4fc` | **COPY** | `(unique, 0x100005b0, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 45 | `0x33b4fc` | **COPY** | `(unique, 0x100005b8, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 46 | `0x33b508` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x33b508` | **CBRANCH** | `` | `(ram, 0x33b5f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x33b50c` | **INT_MULT** | `(register, 0x4020, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8)` | Integer multiplication |
| 49 | `0x33b510` | **INT_MULT** | `(register, 0x4018, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8)` | Integer multiplication |
| 50 | `0x33b514` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4020, 8)` | Integer addition |
| 51 | `0x33b518` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x33b51c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x33b520` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 54 | `0x33b524` | **CBRANCH** | `` | `(ram, 0x33b54c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x33b528` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4018, 8)` | Integer addition |
| 56 | `0x33b52c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x33b530` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4020, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x33b534` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 59 | `0x33b538` | **CBRANCH** | `` | `(ram, 0x33b54c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 60 | `0x33b540` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x33b548` | **BRANCH** | `` | `(ram, 0x33b5f0, 1)` | Unconditional jump to target address |
| 62 | `0x33b54c` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 63 | `0x33b550` | **COPY** | `(register, 0x4030, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x33b554` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4090, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x33b558` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4090, 8), (const, 0x4, 8)` | Integer multiplication |
| 66 | `0x33b558` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x33b55c` | **COPY** | `(unique, 0x100005a8, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 68 | `0x33b560` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4030, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x33b560` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x33b560` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x33b560` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(unique, 0x100005a8, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x33b564` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 73 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x33b564` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 75 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x33b564` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 77 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x33b564` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 79 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x33b564` | **LOAD** | `(register, 0x5061, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 81 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x33b564` | **LOAD** | `(register, 0x5081, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 83 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x33b564` | **LOAD** | `(register, 0x50a1, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 85 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x33b564` | **LOAD** | `(register, 0x50c1, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 87 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x33b564` | **LOAD** | `(register, 0x5062, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 89 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x33b564` | **LOAD** | `(register, 0x5082, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 91 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x33b564` | **LOAD** | `(register, 0x50a2, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 93 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x33b564` | **LOAD** | `(register, 0x50c2, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 95 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x33b564` | **LOAD** | `(register, 0x5063, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 97 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x33b564` | **LOAD** | `(register, 0x5083, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 99 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x33b564` | **LOAD** | `(register, 0x50a3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 101 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x33b564` | **LOAD** | `(register, 0x50c3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 103 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x33b564` | **LOAD** | `(register, 0x5064, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 105 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x33b564` | **LOAD** | `(register, 0x5084, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 107 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x33b564` | **LOAD** | `(register, 0x50a4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 109 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x33b564` | **LOAD** | `(register, 0x50c4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 111 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x33b564` | **LOAD** | `(register, 0x5065, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 113 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x33b564` | **LOAD** | `(register, 0x5085, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 115 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x33b564` | **LOAD** | `(register, 0x50a5, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 117 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x33b564` | **LOAD** | `(register, 0x50c5, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 119 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x33b564` | **LOAD** | `(register, 0x5066, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 121 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x33b564` | **LOAD** | `(register, 0x5086, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 123 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x33b564` | **LOAD** | `(register, 0x50a6, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 125 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x33b564` | **LOAD** | `(register, 0x50c6, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 127 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x33b564` | **LOAD** | `(register, 0x5067, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 129 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x33b564` | **LOAD** | `(register, 0x5087, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 131 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x33b564` | **LOAD** | `(register, 0x50a7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 133 | `0x33b564` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x33b564` | **LOAD** | `(register, 0x50c7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 135 | `0x33b568` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4030, 8), (const, 0x20, 8)` | Integer addition |
| 136 | `0x33b56c` | **INT_ADD** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 137 | `0x33b574` | **INT_ZEXT** | `(unique, 0x100003e4, 4)` | `(register, 0x5063, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x33b574` | **PIECE** | `(unique, 0x1000001b, 2)` | `(register, 0x5061, 1), (register, 0x5060, 1)` | Concatenate two values into a larger one |
| 139 | `0x33b574` | **PIECE** | `(unique, 0x1000001d, 3)` | `(register, 0x5062, 1), (unique, 0x1000001b, 2)` | Concatenate two values into a larger one |
| 140 | `0x33b578` | **INT_AND** | `(register, 0x5220, 8)` | `(unique, 0x100000a9, 8), (const, 0xf0f0f0f0f0f0f0f0, 8)` | Bitwise AND |
| 141 | `0x33b578` | **PIECE** | `(unique, 0x100000b1, 2)` | `(register, 0x5081, 1), (register, 0x5080, 1)` | Concatenate two values into a larger one |
| 142 | `0x33b578` | **PIECE** | `(unique, 0x100000b3, 3)` | `(register, 0x5082, 1), (unique, 0x100000b1, 2)` | Concatenate two values into a larger one |
| 143 | `0x33b578` | **PIECE** | `(unique, 0x100000b6, 4)` | `(register, 0x5083, 1), (unique, 0x100000b3, 3)` | Concatenate two values into a larger one |
| 144 | `0x33b578` | **PIECE** | `(unique, 0x100000ba, 5)` | `(register, 0x5084, 1), (unique, 0x100000b6, 4)` | Concatenate two values into a larger one |
| 145 | `0x33b578` | **PIECE** | `(unique, 0x100000bf, 6)` | `(register, 0x5085, 1), (unique, 0x100000ba, 5)` | Concatenate two values into a larger one |
| 146 | `0x33b578` | **PIECE** | `(unique, 0x100000c5, 7)` | `(register, 0x5086, 1), (unique, 0x100000bf, 6)` | Concatenate two values into a larger one |
| 147 | `0x33b578` | **PIECE** | `(unique, 0x100000a9, 8)` | `(register, 0x5087, 1), (unique, 0x100000c5, 7)` | Concatenate two values into a larger one |
| 148 | `0x33b57c` | **INT_ZEXT** | `(register, 0x5068, 2)` | `(register, 0x50a4, 1)` | Zero-extend integer to a larger bit-width |
| 149 | `0x33b57c` | **INT_ZEXT** | `(register, 0x5068, 4)` | `(unique, 0x1000022e, 3)` | Zero-extend integer to a larger bit-width |
| 150 | `0x33b57c` | **PIECE** | `(unique, 0x1000022e, 3)` | `(register, 0x50a5, 1), (register, 0x5068, 2)` | Concatenate two values into a larger one |
| 151 | `0x33b588` | **INT_RIGHT** | `(register, 0x4804, 4)` | `(unique, 0x100003d4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 152 | `0x33b588` | **INT_ZEXT** | `(register, 0x4808, 4)` | `(register, 0x5062, 1)` | Zero-extend integer to a larger bit-width |
| 153 | `0x33b588` | **INT_LEFT** | `(register, 0x50e0, 4)` | `(register, 0x4800, 4), (const, 0x4, 4)` | Left bit shift |
| 154 | `0x33b588` | **INT_LEFT** | `(register, 0x50e4, 4)` | `(register, 0x4804, 4), (const, 0x4, 4)` | Left bit shift |
| 155 | `0x33b588` | **INT_LEFT** | `(unique, 0x10000151, 4)` | `(register, 0x4808, 4), (const, 0x4, 4)` | Left bit shift |
| 156 | `0x33b588` | **INT_LEFT** | `(unique, 0x10000159, 4)` | `(unique, 0x100003e4, 4), (const, 0x4, 4)` | Left bit shift |
| 157 | `0x33b588` | **INT_AND** | `(register, 0x4800, 4)` | `(unique, 0x100003e8, 4), (const, 0xff, 4)` | Bitwise AND |
| 158 | `0x33b588` | **SUBPIECE** | `(register, 0x50e9, 1)` | `(unique, 0x10000510, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x33b588` | **SUBPIECE** | `(register, 0x50ed, 1)` | `(unique, 0x10000514, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x33b588` | **INT_AND** | `(unique, 0x100003d4, 4)` | `(unique, 0x100003f6, 4), (const, 0xff00, 4)` | Bitwise AND |
| 161 | `0x33b588` | **INT_ZEXT** | `(unique, 0x100003e8, 4)` | `(unique, 0x1000001d, 3)` | Zero-extend integer to a larger bit-width |
| 162 | `0x33b588` | **INT_ZEXT** | `(unique, 0x100003f6, 4)` | `(unique, 0x1000001d, 3)` | Zero-extend integer to a larger bit-width |
| 163 | `0x33b588` | **INT_RIGHT** | `(unique, 0x10000510, 4)` | `(unique, 0x10000151, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 164 | `0x33b588` | **INT_RIGHT** | `(unique, 0x10000514, 4)` | `(unique, 0x10000159, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 165 | `0x33b58c` | **INT_AND** | `(register, 0x4820, 4)` | `(unique, 0x100001af, 4), (const, 0xffff, 4)` | Bitwise AND |
| 166 | `0x33b58c` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x5066, 1)` | Zero-extend integer to a larger bit-width |
| 167 | `0x33b58c` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x5067, 1)` | Zero-extend integer to a larger bit-width |
| 168 | `0x33b58c` | **INT_LEFT** | `(unique, 0x10000124, 4)` | `(register, 0x4820, 4), (const, 0x4, 4)` | Left bit shift |
| 169 | `0x33b58c` | **INT_LEFT** | `(unique, 0x10000128, 4)` | `(unique, 0x100003ec, 4), (const, 0x4, 4)` | Left bit shift |
| 170 | `0x33b58c` | **INT_LEFT** | `(register, 0x50c8, 4)` | `(register, 0x4828, 4), (const, 0x4, 4)` | Left bit shift |
| 171 | `0x33b58c` | **INT_LEFT** | `(register, 0x50cc, 4)` | `(register, 0x482c, 4), (const, 0x4, 4)` | Left bit shift |
| 172 | `0x33b58c` | **INT_ZEXT** | `(unique, 0x100003ec, 4)` | `(register, 0x5065, 1)` | Zero-extend integer to a larger bit-width |
| 173 | `0x33b58c` | **SUBPIECE** | `(register, 0x50c1, 1)` | `(unique, 0x10000518, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x33b58c` | **SUBPIECE** | `(register, 0x50c5, 1)` | `(unique, 0x1000051c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x33b58c` | **INT_ZEXT** | `(unique, 0x100001aa, 2)` | `(register, 0x5064, 1)` | Zero-extend integer to a larger bit-width |
| 176 | `0x33b58c` | **PIECE** | `(unique, 0x100001ac, 3)` | `(register, 0x5065, 1), (unique, 0x100001aa, 2)` | Concatenate two values into a larger one |
| 177 | `0x33b58c` | **INT_ZEXT** | `(unique, 0x100001af, 4)` | `(unique, 0x100001ac, 3)` | Zero-extend integer to a larger bit-width |
| 178 | `0x33b58c` | **INT_RIGHT** | `(unique, 0x10000518, 4)` | `(unique, 0x10000124, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 179 | `0x33b58c` | **INT_RIGHT** | `(unique, 0x1000051c, 4)` | `(unique, 0x10000128, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 180 | `0x33b590` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x5220, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x33b590` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x10000520, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x33b590` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10000528, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 183 | `0x33b590` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10000530, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 184 | `0x33b590` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x10000538, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x33b590` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10000540, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x33b590` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x10000548, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x33b590` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x10000550, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x33b590` | **INT_RIGHT** | `(unique, 0x10000520, 8)` | `(register, 0x5220, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 189 | `0x33b590` | **INT_RIGHT** | `(unique, 0x10000528, 8)` | `(register, 0x5220, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 190 | `0x33b590` | **INT_RIGHT** | `(unique, 0x10000530, 8)` | `(register, 0x5220, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 191 | `0x33b590` | **INT_RIGHT** | `(unique, 0x10000538, 8)` | `(register, 0x5220, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 192 | `0x33b590` | **INT_RIGHT** | `(unique, 0x10000540, 8)` | `(register, 0x5220, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 193 | `0x33b590` | **INT_RIGHT** | `(unique, 0x10000548, 8)` | `(register, 0x5220, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 194 | `0x33b590` | **INT_RIGHT** | `(unique, 0x10000550, 8)` | `(register, 0x5220, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 195 | `0x33b594` | **INT_AND** | `(register, 0x50a1, 1)` | `(register, 0x50c0, 1), (const, 0xf0, 1)` | Bitwise AND |
| 196 | `0x33b594` | **INT_AND** | `(register, 0x50a5, 1)` | `(register, 0x50c1, 1), (const, 0xf0, 1)` | Bitwise AND |
| 197 | `0x33b594` | **INT_AND** | `(register, 0x50a9, 1)` | `(register, 0x50c2, 1), (const, 0xf0, 1)` | Bitwise AND |
| 198 | `0x33b594` | **INT_AND** | `(register, 0x50ad, 1)` | `(register, 0x50c3, 1), (const, 0xf0, 1)` | Bitwise AND |
| 199 | `0x33b598` | **SUBPIECE** | `(register, 0x50e1, 1)` | `(unique, 0x10000558, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x33b598` | **SUBPIECE** | `(register, 0x50e5, 1)` | `(unique, 0x1000055c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 201 | `0x33b598` | **INT_RIGHT** | `(unique, 0x10000558, 4)` | `(register, 0x50e0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 202 | `0x33b598` | **INT_RIGHT** | `(unique, 0x1000055c, 4)` | `(register, 0x50e4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 203 | `0x33b59c` | **INT_AND** | `(register, 0x5220, 4)` | `(register, 0x5068, 4), (const, 0xffff, 4)` | Bitwise AND |
| 204 | `0x33b5a4` | **INT_AND** | `(register, 0x5081, 1)` | `(register, 0x50c4, 1), (const, 0xf0, 1)` | Bitwise AND |
| 205 | `0x33b5a4` | **INT_AND** | `(register, 0x5085, 1)` | `(register, 0x50c5, 1), (const, 0xf0, 1)` | Bitwise AND |
| 206 | `0x33b5a4` | **INT_AND** | `(register, 0x5089, 1)` | `(register, 0x50c6, 1), (const, 0xf0, 1)` | Bitwise AND |
| 207 | `0x33b5a4` | **INT_AND** | `(register, 0x508d, 1)` | `(register, 0x50c7, 1), (const, 0xf0, 1)` | Bitwise AND |
| 208 | `0x33b5a8` | **SUBPIECE** | `(register, 0x50c9, 1)` | `(unique, 0x10000560, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x33b5a8` | **SUBPIECE** | `(register, 0x50cd, 1)` | `(unique, 0x10000564, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 210 | `0x33b5a8` | **INT_RIGHT** | `(unique, 0x10000560, 4)` | `(register, 0x50c8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 211 | `0x33b5a8` | **INT_RIGHT** | `(unique, 0x10000564, 4)` | `(register, 0x50cc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 212 | `0x33b5b4` | **INT_OR** | `(register, 0x50a1, 1)` | `(register, 0x50e1, 1), (register, 0x50a1, 1)` | Bitwise OR |
| 213 | `0x33b5b4` | **INT_OR** | `(register, 0x50a5, 1)` | `(register, 0x50e5, 1), (register, 0x50a5, 1)` | Bitwise OR |
| 214 | `0x33b5b4` | **INT_OR** | `(register, 0x50a9, 1)` | `(register, 0x50e9, 1), (register, 0x50a9, 1)` | Bitwise OR |
| 215 | `0x33b5b4` | **INT_OR** | `(register, 0x50ad, 1)` | `(register, 0x50ed, 1), (register, 0x50ad, 1)` | Bitwise OR |
| 216 | `0x33b5b8` | **INT_RIGHT** | `(unique, 0x10000349, 1)` | `(register, 0x50a3, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 217 | `0x33b5b8` | **INT_RIGHT** | `(unique, 0x10000382, 1)` | `(register, 0x50a2, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 218 | `0x33b5b8` | **INT_RIGHT** | `(unique, 0x100003f4, 1)` | `(register, 0x50a0, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 219 | `0x33b5b8` | **INT_RIGHT** | `(unique, 0x100003f5, 1)` | `(register, 0x50a1, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 220 | `0x33b5bc` | **INT_OR** | `(register, 0x5081, 1)` | `(register, 0x50c1, 1), (register, 0x5081, 1)` | Bitwise OR |
| 221 | `0x33b5bc` | **INT_OR** | `(register, 0x5085, 1)` | `(register, 0x50c5, 1), (register, 0x5085, 1)` | Bitwise OR |
| 222 | `0x33b5bc` | **INT_OR** | `(register, 0x5089, 1)` | `(register, 0x50c9, 1), (register, 0x5089, 1)` | Bitwise OR |
| 223 | `0x33b5bc` | **INT_OR** | `(register, 0x508d, 1)` | `(register, 0x50cd, 1), (register, 0x508d, 1)` | Bitwise OR |
| 224 | `0x33b5c4` | **INT_RIGHT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 225 | `0x33b5c4` | **INT_RIGHT** | `(unique, 0x10000355, 1)` | `(register, 0x50a6, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 226 | `0x33b5c4` | **INT_RIGHT** | `(unique, 0x10000358, 1)` | `(register, 0x50a7, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 227 | `0x33b5c4` | **INT_RIGHT** | `(unique, 0x10000383, 1)` | `(register, 0x50a5, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 228 | `0x33b5cc` | **INT_OR** | `(register, 0x5060, 1)` | `(register, 0x4800, 1), (unique, 0x100003f4, 1)` | Bitwise OR |
| 229 | `0x33b5cc` | **INT_OR** | `(register, 0x5064, 1)` | `(register, 0x4801, 1), (unique, 0x100003f5, 1)` | Bitwise OR |
| 230 | `0x33b5cc` | **INT_OR** | `(register, 0x5068, 1)` | `(register, 0x4802, 1), (unique, 0x10000382, 1)` | Bitwise OR |
| 231 | `0x33b5cc` | **INT_OR** | `(register, 0x506c, 1)` | `(register, 0x4803, 1), (unique, 0x10000349, 1)` | Bitwise OR |
| 232 | `0x33b5d0` | **INT_OR** | `(register, 0x5080, 1)` | `(register, 0x4804, 1), (register, 0x5220, 1)` | Bitwise OR |
| 233 | `0x33b5d0` | **INT_OR** | `(register, 0x5084, 1)` | `(register, 0x4805, 1), (unique, 0x10000383, 1)` | Bitwise OR |
| 234 | `0x33b5d0` | **INT_OR** | `(register, 0x5088, 1)` | `(register, 0x4806, 1), (unique, 0x10000355, 1)` | Bitwise OR |
| 235 | `0x33b5d0` | **INT_OR** | `(register, 0x508c, 1)` | `(register, 0x4807, 1), (unique, 0x10000358, 1)` | Bitwise OR |
| 236 | `0x33b5d0` | **SUBPIECE** | `(register, 0x5220, 1)` | `(register, 0x5220, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 237 | `0x33b5d0` | **PIECE** | `(unique, 0x10000400, 2)` | `(register, 0x5089, 1), (register, 0x5088, 1)` | Concatenate two values into a larger one |
| 238 | `0x33b5d0` | **PIECE** | `(unique, 0x10000402, 2)` | `(register, 0x508d, 1), (register, 0x508c, 1)` | Concatenate two values into a larger one |
| 239 | `0x33b5d4` | **PIECE** | `(unique, 0x10000417, 2)` | `(register, 0x50a1, 1), (register, 0x5060, 1)` | Concatenate two values into a larger one |
| 240 | `0x33b5d8` | **PIECE** | `(register, 0x4800, 4)` | `(unique, 0x10000404, 2), (unique, 0x100000a7, 2)` | Concatenate two values into a larger one |
| 241 | `0x33b5d8` | **PIECE** | `(register, 0x5068, 6)` | `(unique, 0x10000400, 2), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 242 | `0x33b5d8` | **PIECE** | `(register, 0x5068, 8)` | `(unique, 0x10000402, 2), (register, 0x5068, 6)` | Concatenate two values into a larger one |
| 243 | `0x33b5d8` | **PIECE** | `(unique, 0x100000a7, 2)` | `(register, 0x5081, 1), (register, 0x5080, 1)` | Concatenate two values into a larger one |
| 244 | `0x33b5d8` | **PIECE** | `(unique, 0x10000404, 2)` | `(register, 0x5085, 1), (register, 0x5084, 1)` | Concatenate two values into a larger one |
| 245 | `0x33b5dc` | **INT_ADD** | `(unique, 0x10000600, 8)` | `(unique, 0x100005f8, 8), (register, 0x4028, 8)` | Integer addition |
| 246 | `0x33b5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5068, 8)` | Store value to memory address |
| 247 | `0x33b5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (unique, 0x10000419, 8)` | Store value to memory address |
| 248 | `0x33b5dc` | **PIECE** | `(unique, 0x10000063, 3)` | `(register, 0x5064, 1), (unique, 0x10000417, 2)` | Concatenate two values into a larger one |
| 249 | `0x33b5dc` | **PIECE** | `(unique, 0x1000006a, 5)` | `(register, 0x5068, 1), (unique, 0x10000406, 4)` | Concatenate two values into a larger one |
| 250 | `0x33b5dc` | **PIECE** | `(unique, 0x10000075, 7)` | `(register, 0x506c, 1), (unique, 0x1000040a, 6)` | Concatenate two values into a larger one |
| 251 | `0x33b5dc` | **PIECE** | `(unique, 0x10000406, 4)` | `(register, 0x50a5, 1), (unique, 0x10000063, 3)` | Concatenate two values into a larger one |
| 252 | `0x33b5dc` | **PIECE** | `(unique, 0x1000040a, 6)` | `(register, 0x50a9, 1), (unique, 0x1000006a, 5)` | Concatenate two values into a larger one |
| 253 | `0x33b5dc` | **PIECE** | `(unique, 0x10000419, 8)` | `(register, 0x50ad, 1), (unique, 0x10000075, 7)` | Concatenate two values into a larger one |
| 254 | `0x33b5dc` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x33b5dc` | **CAST** | `(unique, 0x100005f8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 256 | `0x33b5dc` | **CAST** | `(unique, 0x285300, 8)` | `(unique, 0x10000600, 8)` | Type cast without changing bit representation |
| 257 | `0x33b5e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Integer addition |
| 258 | `0x33b5e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 259 | `0x33b5e4` | **CBRANCH** | `` | `(ram, 0x33b560, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 260 | `0x33b5e8` | **SUBPIECE** | `(register, 0x4090, 4)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 261 | `0x33b5ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 262 | `0x33b5ec` | **CBRANCH** | `` | `(ram, 0x33b634, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 263 | `0x33b5f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x33b5f0` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x100005b0, 8), (unique, 0x100005b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x33b5f0` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x100005b8, 8), (unique, 0x100005b8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x33b5f0` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x33b5f4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x47c00, 4), (register, 0x4028, 4)` | Integer subtraction |
| 268 | `0x33b5f4` | **COPY** | `(unique, 0x10000588, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 269 | `0x33b5f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 270 | `0x33b5f8` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10000588, 8), (unique, 0x10000590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x33b5f8` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x33b5f8` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x33b5fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x33b5fc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 275 | `0x33b600` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x33b600` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 277 | `0x33b604` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x33b604` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 279 | `0x33b608` | **INT_ZEXT** | `(register, 0x4030, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 280 | `0x33b60c` | **INT_RIGHT** | `(unique, 0x10000372, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 281 | `0x33b610` | **INT_AND** | `(unique, 0x10000388, 2)` | `(register, 0x4030, 2), (const, 0xf0, 2)` | Bitwise AND |
| 282 | `0x33b614` | **INT_AND** | `(unique, 0x1000039a, 2)` | `(unique, 0x100003a0, 2), (const, 0xf0, 2)` | Bitwise AND |
| 283 | `0x33b618` | **INT_LEFT** | `(unique, 0x10000398, 2)` | `(unique, 0x1000042b, 2), (const, 0x8, 2)` | Left bit shift |
| 284 | `0x33b618` | **INT_ZEXT** | `(unique, 0x100002df, 2)` | `(unique, 0x10000372, 1)` | Zero-extend integer to a larger bit-width |
| 285 | `0x33b618` | **INT_OR** | `(unique, 0x1000042b, 2)` | `(unique, 0x10000388, 2), (unique, 0x100002df, 2)` | Bitwise OR |
| 286 | `0x33b61c` | **INT_OR** | `(unique, 0x10000394, 2)` | `(unique, 0x10000398, 2), (unique, 0x1000039a, 2)` | Bitwise OR |
| 287 | `0x33b620` | **INT_OR** | `(unique, 0x74b00, 2)` | `(unique, 0x10000394, 2), (unique, 0x10000396, 2)` | Bitwise OR |
| 288 | `0x33b620` | **INT_RIGHT** | `(unique, 0x10000373, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 289 | `0x33b624` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4028, 4), (const, 0xffffffff, 4)` | Integer addition |
| 290 | `0x33b628` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74b00, 2)` | Store value to memory address |
| 291 | `0x33b628` | **INT_ZEXT** | `(unique, 0x10000396, 2)` | `(unique, 0x10000373, 1)` | Zero-extend integer to a larger bit-width |
| 292 | `0x33b628` | **INT_ZEXT** | `(unique, 0x100003a0, 2)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 293 | `0x33b628` | **PTRADD** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x33b62c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x33b630` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 296 | `0x33b630` | **CBRANCH** | `` | `(ram, 0x33b5f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 297 | `0x33b630` | **COPY** | `(unique, 0x10000590, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 298 | `0x33b634` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 299 | `0x33b638` | **INT_ADD** | `(unique, 0x10000610, 8)` | `(unique, 0x10000608, 8), (register, 0x4068, 8)` | Integer addition |
| 300 | `0x33b638` | **CAST** | `(unique, 0x10000608, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 301 | `0x33b638` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000610, 8)` | Type cast without changing bit representation |
| 302 | `0x33b63c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x48000, 4)` | Integer equality comparison (==) |
| 303 | `0x33b63c` | **SUBPIECE** | `(register, 0x4060, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 304 | `0x33b640` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x33b644` | **CBRANCH** | `` | `(ram, 0x33b4ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 306 | `0x33b650` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 307 | `0x33b650` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 308 | `0x33b658` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 309 | `0x33b658` | **CBRANCH** | `` | `(ram, 0x33b6dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 310 | `0x33b65c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 311 | `0x33b65c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x33b660` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 313 | `0x33b664` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 314 | `0x33b668` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x33b668` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x33b668` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x33b66c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100005c0, 4)` | Signed integer less-than (<) |
| 318 | `0x33b66c` | **CBRANCH** | `` | `(ram, 0x33b6b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 319 | `0x33b66c` | **CAST** | `(unique, 0x100005c0, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 320 | `0x33b670` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 321 | `0x33b674` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x33b674` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 323 | `0x33b674` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 324 | `0x33b674` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x33b678` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x33b67c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 327 | `0x33b67c` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x33b67c` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x1000047f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x33b67c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005c4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x33b67c` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x100004b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 331 | `0x33b680` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004f8, 8)` | Load value from memory address |
| 332 | `0x33b680` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x33b680` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x1000048f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x33b680` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x100005cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x33b680` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(unique, 0x100004c8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 336 | `0x33b684` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 337 | `0x33b684` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x33b684` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x33b684` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005d4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x33b684` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x100004d0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 341 | `0x33b688` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 342 | `0x33b688` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x33b688` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x33b688` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005dc, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x33b688` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x100004e0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 346 | `0x33b68c` | **INT_ZEXT** | `(register, 0x4088, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 347 | `0x33b690` | **INT_RIGHT** | `(unique, 0x10000374, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 348 | `0x33b694` | **INT_AND** | `(unique, 0x100003ac, 2)` | `(register, 0x4088, 2), (const, 0xf0, 2)` | Bitwise AND |
| 349 | `0x33b698` | **INT_LEFT** | `(unique, 0x100003bc, 2)` | `(unique, 0x1000042d, 2), (const, 0x8, 2)` | Left bit shift |
| 350 | `0x33b698` | **INT_ZEXT** | `(unique, 0x1000030b, 2)` | `(unique, 0x10000374, 1)` | Zero-extend integer to a larger bit-width |
| 351 | `0x33b698` | **INT_OR** | `(unique, 0x1000042d, 2)` | `(unique, 0x100003ac, 2), (unique, 0x1000030b, 2)` | Bitwise OR |
| 352 | `0x33b69c` | **INT_AND** | `(unique, 0x100003be, 2)` | `(unique, 0x100003c4, 2), (const, 0xf0, 2)` | Bitwise AND |
| 353 | `0x33b6a0` | **INT_OR** | `(unique, 0x100003b8, 2)` | `(unique, 0x100003bc, 2), (unique, 0x100003be, 2)` | Bitwise OR |
| 354 | `0x33b6a4` | **INT_OR** | `(unique, 0x74c00, 2)` | `(unique, 0x100003b8, 2), (unique, 0x100003ba, 2)` | Bitwise OR |
| 355 | `0x33b6a4` | **INT_RIGHT** | `(unique, 0x10000375, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 356 | `0x33b6a8` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4078, 8), (const, 0x2, 8)` | Integer multiplication |
| 357 | `0x33b6a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x33b6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e4, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 359 | `0x33b6a8` | **INT_ZEXT** | `(unique, 0x100003ba, 2)` | `(unique, 0x10000375, 1)` | Zero-extend integer to a larger bit-width |
| 360 | `0x33b6a8` | **INT_ZEXT** | `(unique, 0x100003c4, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 361 | `0x33b6a8` | **CAST** | `(unique, 0x100005e4, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 362 | `0x33b6ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 363 | `0x33b6b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47e00, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 364 | `0x33b6b4` | **CBRANCH** | `` | `(ram, 0x33b674, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 365 | `0x33b6b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 366 | `0x33b6bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x33b6c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 368 | `0x33b6c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x33b6c8` | **CBRANCH** | `` | `(ram, 0x33b668, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 370 | `0x33b6d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 371 | `0x33b6d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 372 | `0x33b6d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 373 | `0x33b6d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 374 | `0x33b6e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 375 | `0x33b6e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 376 | `0x33b6e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 377 | `0x33b6e8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar31 | (register, 0x5220, 8) | ? | — | 447 | 2945 | 2498 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 2915 | 2921 | 6 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 348 | 414 | 66 |
| iVar4 | (unique, 0x48000, 4) | ? | — | 12 | 912 | 900 |
| uVar3 | (unique, 0x47c00, 4) | ? | — | 9 | 2968 | 2959 |
| puVar6 | (unique, 0x24100, 8) | ? | — | 1313 | 2972 | 1659 |
| puVar6 | (unique, 0x10000568, 8) | ? | — | 1313 | 2950 | 1637 |
| puVar6 | (register, 0x4008, 8) | ? | — | 1313 | 2971 | 1658 |
| uVar5 | (unique, 0x1000001d, 3) | ? | — | 1633 | 2870 | 1237 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 420 | 1345 | 925 |
| lVar8 | (register, 0x4018, 8) | ? | — | 150 | 185 | 35 |
| lVar8 | (register, 0x4030, 8) | ? | — | 348 | 1345 | 997 |
| lVar8 | (register, 0x4030, 8) | ? | — | 327 | 1345 | 1018 |
| pRVar7 | (unique, 0x24100, 8) | ? | — | 310 | 1317 | 1007 |
| pRVar7 | (unique, 0x10000570, 8) | ? | — | 1317 | 2951 | 1634 |
| pRVar7 | (register, 0x4010, 8) | ? | — | 310 | 2960 | 2650 |
| pRVar10 | (unique, 0x24100, 8) | ? | — | 340 | 1325 | 985 |
| pRVar10 | (unique, 0x100005b8, 8) | ? | — | 1325 | 2960 | 1635 |
| pRVar10 | (register, 0x4020, 8) | ? | — | 221 | 1325 | 1104 |
| puVar9 | (unique, 0x24100, 8) | ? | — | 1319 | 2911 | 1592 |
| puVar9 | (unique, 0x10000588, 8) | ? | — | 1322 | 2954 | 1632 |
| puVar9 | (unique, 0x10000590, 8) | ? | — | 1322 | 2955 | 1633 |
| puVar9 | (unique, 0x100005b0, 8) | ? | — | 1319 | 2959 | 1640 |
| puVar9 | (register, 0x4018, 8) | ? | — | 274 | 2913 | 2639 |
| puVar9 | (register, 0x4018, 8) | ? | — | 1319 | 2954 | 1635 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 768 | 1335 | 567 |
| lVar12 | (register, 0x4028, 8) | ? | — | 763 | 1335 | 572 |
| lVar12 | (register, 0x4028, 8) | ? | — | 326 | 1335 | 1009 |
| pbVar11 | (unique, 0x23700, 8) | ? | — | 221 | 1328 | 1107 |
| pbVar11 | (unique, 0x23700, 8) | ? | — | 278 | 1328 | 1050 |
| pbVar11 | (register, 0x4020, 8) | ? | — | 228 | 1328 | 1100 |
| pRVar14 | (unique, 0x24100, 8) | ? | — | 920 | 1379 | 459 |
| pRVar14 | (register, 0x4050, 8) | ? | — | 817 | 1379 | 562 |
| pRVar14 | (register, 0x4050, 8) | ? | — | 17 | 2951 | 2934 |
| rasPixels | (unique, 0x24100, 8) | ? | — | 904 | 1308 | 404 |
| rasPixels | (register, 0x4000, 8) | ? | — | 874 | 1308 | 434 |
| rasPixels | (register, 0x4000, 8) | ? | — | 161 | 2967 | 2806 |
| lVar13 | (unique, 0x100005a8, 8) | ? | — | 1353 | 2958 | 1605 |
| lVar13 | (register, 0x4038, 8) | ? | — | 424 | 1353 | 929 |
| lVar13 | (register, 0x4038, 8) | ? | — | 424 | 1353 | 929 |
| rasStride | (register, 0x4008, 4) | ? | — | 85 | 800 | 715 |
| image | (register, 0x4010, 8) | ? | — | 2906 | 2914 | 8 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 287 | 1399 | 1112 |
| lVar16 | (register, 0x4060, 8) | ? | — | 149 | 1399 | 1250 |
| lVar16 | (register, 0x4060, 8) | ? | — | 84 | 1399 | 1315 |
| lVar15 | (register, 0x4058, 8) | ? | — | 28 | 920 | 892 |
| uVar18 | (unique, 0x23700, 8) | ? | — | 879 | 1403 | 524 |
| uVar18 | (register, 0x4078, 8) | ? | — | 817 | 1403 | 586 |
| uVar18 | (register, 0x4078, 8) | ? | — | 813 | 1403 | 590 |
| uVar18 | (register, 0x4080, 8) | ? | — | 72 | 83 | 11 |
| pRVar17 | (register, 0x4068, 8) | ? | — | 797 | 2915 | 2118 |
| lVar20 | (register, 0x4090, 8) | ? | — | 112 | 2958 | 2846 |
| iVar19 | (unique, 0x22f00, 4) | ? | — | 897 | 2760 | 1863 |
| iVar19 | (unique, 0x47c00, 4) | ? | — | 1 | 46 | 45 |
| iVar19 | (unique, 0x78c00, 4) | ? | — | 269 | 2743 | 2474 |
| iVar19 | (unique, 0x79a00, 4) | ? | — | 225 | 2743 | 2518 |
| iVar19 | (register, 0x4028, 4) | ? | — | 269 | 2743 | 2474 |
| iVar19 | (register, 0x4028, 4) | ? | — | 225 | 2648 | 2423 |
| iVar19 | (register, 0x4028, 4) | ? | — | 2646 | 2648 | 2 |
| iVar19 | (register, 0x4028, 4) | ? | — | 2647 | 2648 | 1 |
| iVar19 | (register, 0x4060, 4) | ? | — | 897 | 2760 | 1863 |
| iVar19 | (register, 0x4060, 4) | ? | — | 2759 | 2760 | 1 |
| iVar19 | (register, 0x4090, 4) | ? | — | 1418 | 2648 | 1230 |
| bVar22 | (register, 0x5063, 1) | ? | — | 377 | 1467 | 1090 |
| bVar21 | (register, 0x5062, 1) | ? | — | 369 | 1633 | 1264 |
| bVar24 | (register, 0x50a1, 1) | ? | — | 365 | 2869 | 2504 |
| bVar23 | (register, 0x50a0, 1) | ? | — | 357 | 2868 | 2511 |
| bVar26 | (register, 0x50a3, 1) | ? | — | 381 | 2800 | 2419 |
| bVar25 | (register, 0x50a2, 1) | ? | — | 373 | 2831 | 2458 |
| bVar28 | (register, 0x50c1, 1) | ? | — | 367 | 524 | 157 |
| bVar27 | (register, 0x50c0, 1) | ? | — | 359 | 520 | 161 |
| bVar30 | (register, 0x50c3, 1) | ? | — | 383 | 532 | 149 |
| bVar29 | (register, 0x50c2, 1) | ? | — | 375 | 528 | 153 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rasPixels | RwUInt8 * | 3 |
| rasStride | typedef RwInt32 sdword | 1 |
| image | RwImage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar6 | (register, 0x4008, 8) | 0x33b4ec | COPY@0x33b4fc, PTRADD@0x33b554, CAST@0x33b5dc, CAST@0x33b638 |
| lVar8 | (register, 0x4030, 8) | 0x33b560 | PTRADD@0x33b560, INT_ADD@0x33b568 |
| pRVar7 | (register, 0x4010, 8) | 0x33b4ec | COPY@0x33b4fc, PTRADD@0x33b558, PTRADD@0x33b560, PTRADD@0x33b640 |
| pRVar10 | (register, 0x4020, 8) | 0x33b5f0 | PTRADD@0x33b5f0 |
| puVar9 | (register, 0x4018, 8) | 0x33b5f8 | PTRADD@0x33b628, STORE@0x33b628 |
| puVar9 | (register, 0x4018, 8) | 0x33b5f0 | COPY@0x33b5f4 |
| lVar12 | (register, 0x4028, 8) | 0x33b560 | INT_ADD@0x33b5dc, INT_ADD@0x33b5e0 |
| pbVar11 | (register, 0x4020, 8) | 0x33b5f8 | LOAD@0x33b5f8, PTRADD@0x33b5fc, PTRADD@0x33b600, PTRADD@0x33b604, PTRADD@0x33b62c |
| pRVar14 | (register, 0x4050, 8) | 0x33b668 | PTRADD@0x33b674, PTRADD@0x33b6c4 |
| rasPixels | (register, 0x4000, 8) | 0x33b668 | PTRADD@0x33b6a8, PTRADD@0x33b6bc |
| lVar13 | (register, 0x4038, 8) | 0x33b560 | INT_ADD@0x33b56c |
| lVar16 | (register, 0x4060, 8) | 0x33b4ec | INT_MULT@0x33b50c, INT_MULT@0x33b510, INT_ADD@0x33b634 |
| uVar18 | (register, 0x4078, 8) | 0x33b674 | PTRADD@0x33b674, INT_MULT@0x33b6a8, INT_ADD@0x33b6ac |
| iVar19 | (register, 0x4028, 4) | 0x33b5f8 | INT_ADD@0x33b624 |
| iVar19 | (register, 0x4028, 4) | 0x33b5f0 | INT_SUB@0x33b5f4 |
| iVar19 | (register, 0x4060, 4) | 0x33b668 | INT_ADD@0x33b6b8 |

### SSA Def-Use Graph

Nodes: 73 | Edges: 243

## Decompiler AST

Nodes: 785 | Edges: 784

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33b47c | — |
| block_1 | BlockNode | B1 | 0x33b494 | — |
| block_2 | BlockNode | B2 | 0x33b654 | — |
| block_3 | BlockNode | B3 | 0x33b65c | — |
| block_4 | BlockNode | B4 | 0x33b668 | — |
| block_5 | BlockNode | B5 | 0x33b670 | — |
| block_6 | BlockNode | B6 | 0x33b674 | — |
| block_7 | BlockNode | B7 | 0x33b6b8 | — |
| block_8 | BlockNode | B8 | 0x33b6cc | — |
| block_9 | BlockNode | B9 | 0x33b6dc | — |
| block_10 | BlockNode | B10 | 0x33b49c | — |
| block_11 | BlockNode | B11 | 0x33b6d4 | — |
| block_12 | BlockNode | B12 | 0x33b4a4 | — |
| block_13 | BlockNode | B13 | 0x33b6e4 | — |
| block_14 | BlockNode | B14 | 0x33b4ac | — |
| block_15 | BlockNode | B15 | 0x33b4ec | — |
| block_16 | BlockNode | B16 | 0x33b4f4 | — |
| block_17 | BlockNode | B17 | 0x33b500 | — |
| block_18 | BlockNode | B18 | 0x33b50c | — |
| block_19 | BlockNode | B19 | 0x33b528 | — |
| block_20 | BlockNode | B20 | 0x33b540 | — |
| block_21 | BlockNode | B21 | 0x33b54c | — |
| block_22 | BlockNode | B22 | 0x33b560 | — |
| block_23 | BlockNode | B23 | 0x33b5e8 | — |
| block_24 | BlockNode | B24 | 0x33b5f0 | — |
| block_25 | BlockNode | B25 | 0x33b5f8 | — |
| block_26 | BlockNode | B26 | 0x33b634 | — |
| block_27 | BlockNode | B27 | 0x33b648 | — |
| stmt_0 | StmtNode | load | 0x33b47c | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x33b47c | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33b47c | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33b47c | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x33b480 | 4 |
| expr_9 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33b480 | 5 |
| expr_11 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_12 | StmtNode | load | 0x33b480 | 6 |
| expr_13 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33b480 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33b480 | 8 |
| expr_17 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x33b484 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33b484 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33b488 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x33b48c | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (unique, 0x48000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x33b490 | 13 |
| expr_27 | ExprNode | None (ram, 0x33b654, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x33b494 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x8, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x33b498 | 15 |
| expr_31 | ExprNode | None (ram, 0x33b654, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x33b49c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x20, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x33b4a0 | 17 |
| expr_35 | ExprNode | None (ram, 0x33b6d4, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x33b4a8 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x33b4a8 | 19 |
| expr_39 | ExprNode | None (ram, 0x33b6e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x33b4b0 | 20 |
| expr_41 | ExprNode | (unique, 0x78c00, 4) (unique, 0x47c00, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x33b4b0 | 21 |
| expr_43 | ExprNode | (register, 0x4080, 8) (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x33b4b4 | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 4) (unique, 0x47c00, 4), (const, 0x7, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x33b4b4 | 23 |
| expr_47 | ExprNode | (register, 0x4070, 8) (unique, 0x24300, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x33b4b8 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33b4bc | 25 |
| expr_51 | ExprNode | (register, 0x4088, 8) (register, 0x4080, 8), (const, 0x2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x33b4c0 | 26 |
| expr_53 | ExprNode | (register, 0x4090, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33b4c4 | 27 |
| expr_55 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33b4c8 | 28 |
| expr_57 | ExprNode | (register, 0x4068, 8) (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x33b4d4 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33b4d8 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4090, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33b4dc | 31 |
| expr_63 | ExprNode | (register, 0x4090, 8) (unique, 0x23700, 8), (register, 0x4070, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33b4e8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000568, 8) (unique, 0x100005ec, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33b4e8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000570, 8) (register, 0x4050, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x33b4e8 | 34 |
| expr_69 | ExprNode | (unique, 0x100005ec, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x33b4ec | 35 |
| expr_71 | ExprNode | (register, 0x4008, 8) (unique, 0x10000568, 8), (unique, 0x24100, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33b4ec | 36 |
| expr_73 | ExprNode | (register, 0x4010, 8) (unique, 0x10000570, 8), (unique, 0x24100, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33b4ec | 37 |
| expr_75 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x33b4f0 | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100005f4, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x33b4f0 | 39 |
| expr_79 | ExprNode | None (ram, 0x33b634, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x33b4f0 | 40 |
| expr_81 | ExprNode | (unique, 0x100005f4, 4) (unique, 0x47c00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x33b4f4 | 41 |
| expr_83 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33b4f8 | 42 |
| expr_85 | ExprNode | (register, 0x4028, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x33b4fc | 43 |
| expr_87 | ExprNode | None (ram, 0x33b540, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x33b4fc | 44 |
| expr_89 | ExprNode | (unique, 0x100005b0, 8) (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x33b4fc | 45 |
| expr_91 | ExprNode | (unique, 0x100005b8, 8) (register, 0x4010, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x33b508 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x33b508 | 47 |
| expr_95 | ExprNode | None (ram, 0x33b5f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x33b50c | 48 |
| expr_97 | ExprNode | (register, 0x4020, 8) (register, 0x4060, 8), (register, 0x4058, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x33b510 | 49 |
| expr_99 | ExprNode | (register, 0x4018, 8) (register, 0x4060, 8), (register, 0x4068, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x33b514 | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x4020, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x33b518 | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4018, 8), (const, 0x... | — | — |
| stmt_104 | StmtNode | assignment | 0x33b51c | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (unique, 0x24100, 8), (const, 0x1... | — | — |
| stmt_106 | StmtNode | assignment | 0x33b520 | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x33b524 | 54 |
| expr_109 | ExprNode | None (ram, 0x33b54c, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x33b528 | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x4018, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x33b52c | 56 |
| expr_113 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1... | — | — |
| stmt_114 | StmtNode | assignment | 0x33b530 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4020, 8), (const, 0x... | — | — |
| stmt_116 | StmtNode | assignment | 0x33b534 | 58 |
| expr_117 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x33b538 | 59 |
| expr_119 | ExprNode | None (ram, 0x33b54c, 1), (register, 0x105, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x33b540 | 60 |
| expr_121 | ExprNode | (register, 0x4028, 4) (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x33b548 | 61 |
| expr_123 | ExprNode | None (ram, 0x33b5f0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x33b54c | 62 |
| expr_125 | ExprNode | (register, 0x4028, 8) (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x33b550 | 63 |
| expr_127 | ExprNode | (register, 0x4030, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x33b554 | 64 |
| expr_129 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4090, 8), (const, 0x... | — | — |
| stmt_130 | StmtNode | assignment | 0x33b558 | 65 |
| expr_131 | ExprNode | (unique, 0x8800, 8) (register, 0x4090, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x33b558 | 66 |
| expr_133 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (unique, 0x8800, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x33b55c | 67 |
| expr_135 | ExprNode | (unique, 0x100005a8, 8) (register, 0x4090, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x33b560 | 68 |
| expr_137 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (register, 0x4030, 8), (const, 0x... | — | — |
| stmt_138 | StmtNode | assignment | 0x33b560 | 69 |
| expr_139 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x33b560 | 70 |
| expr_141 | ExprNode | (register, 0x4030, 8) (register, 0x4030, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x33b560 | 71 |
| expr_143 | ExprNode | (register, 0x4038, 8) (unique, 0x100005a8, 8), (register, 0x4038, 8) | — | — |
| stmt_144 | StmtNode | load | 0x33b564 | 72 |
| expr_145 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x33b564 | 73 |
| expr_147 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | load | 0x33b564 | 74 |
| expr_149 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x33b564 | 75 |
| expr_151 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | load | 0x33b564 | 76 |
| expr_153 | ExprNode | (register, 0x50a0, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x33b564 | 77 |
| expr_155 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | load | 0x33b564 | 78 |
| expr_157 | ExprNode | (register, 0x50c0, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x33b564 | 79 |
| expr_159 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | load | 0x33b564 | 80 |
| expr_161 | ExprNode | (register, 0x5061, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x33b564 | 81 |
| expr_163 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | load | 0x33b564 | 82 |
| expr_165 | ExprNode | (register, 0x5081, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x33b564 | 83 |
| expr_167 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | load | 0x33b564 | 84 |
| expr_169 | ExprNode | (register, 0x50a1, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x33b564 | 85 |
| expr_171 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | load | 0x33b564 | 86 |
| expr_173 | ExprNode | (register, 0x50c1, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x33b564 | 87 |
| expr_175 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | load | 0x33b564 | 88 |
| expr_177 | ExprNode | (register, 0x5062, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x33b564 | 89 |
| expr_179 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | load | 0x33b564 | 90 |
| expr_181 | ExprNode | (register, 0x5082, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x33b564 | 91 |
| expr_183 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | load | 0x33b564 | 92 |
| expr_185 | ExprNode | (register, 0x50a2, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x33b564 | 93 |
| expr_187 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | load | 0x33b564 | 94 |
| expr_189 | ExprNode | (register, 0x50c2, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x33b564 | 95 |
| expr_191 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | load | 0x33b564 | 96 |
| expr_193 | ExprNode | (register, 0x5063, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x33b564 | 97 |
| expr_195 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | load | 0x33b564 | 98 |
| expr_197 | ExprNode | (register, 0x5083, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x33b564 | 99 |
| expr_199 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | load | 0x33b564 | 100 |
| expr_201 | ExprNode | (register, 0x50a3, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x33b564 | 101 |
| expr_203 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | load | 0x33b564 | 102 |
| expr_205 | ExprNode | (register, 0x50c3, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x33b564 | 103 |
| expr_207 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | load | 0x33b564 | 104 |
| expr_209 | ExprNode | (register, 0x5064, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x33b564 | 105 |
| expr_211 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | load | 0x33b564 | 106 |
| expr_213 | ExprNode | (register, 0x5084, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x33b564 | 107 |
| expr_215 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | load | 0x33b564 | 108 |
| expr_217 | ExprNode | (register, 0x50a4, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x33b564 | 109 |
| expr_219 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | load | 0x33b564 | 110 |
| expr_221 | ExprNode | (register, 0x50c4, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x33b564 | 111 |
| expr_223 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | load | 0x33b564 | 112 |
| expr_225 | ExprNode | (register, 0x5065, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x33b564 | 113 |
| expr_227 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | load | 0x33b564 | 114 |
| expr_229 | ExprNode | (register, 0x5085, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x33b564 | 115 |
| expr_231 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | load | 0x33b564 | 116 |
| expr_233 | ExprNode | (register, 0x50a5, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x33b564 | 117 |
| expr_235 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | load | 0x33b564 | 118 |
| expr_237 | ExprNode | (register, 0x50c5, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x33b564 | 119 |
| expr_239 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | load | 0x33b564 | 120 |
| expr_241 | ExprNode | (register, 0x5066, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x33b564 | 121 |
| expr_243 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | load | 0x33b564 | 122 |
| expr_245 | ExprNode | (register, 0x5086, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x33b564 | 123 |
| expr_247 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | load | 0x33b564 | 124 |
| expr_249 | ExprNode | (register, 0x50a6, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x33b564 | 125 |
| expr_251 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | load | 0x33b564 | 126 |
| expr_253 | ExprNode | (register, 0x50c6, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x33b564 | 127 |
| expr_255 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | load | 0x33b564 | 128 |
| expr_257 | ExprNode | (register, 0x5067, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x33b564 | 129 |
| expr_259 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | load | 0x33b564 | 130 |
| expr_261 | ExprNode | (register, 0x5087, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x33b564 | 131 |
| expr_263 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | load | 0x33b564 | 132 |
| expr_265 | ExprNode | (register, 0x50a7, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x33b564 | 133 |
| expr_267 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | load | 0x33b564 | 134 |
| expr_269 | ExprNode | (register, 0x50c7, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x33b568 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x4030, 8), (const, 0x20, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x33b56c | 136 |
| expr_273 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x33b574 | 137 |
| expr_275 | ExprNode | (unique, 0x100003e4, 4) (register, 0x5063, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x33b574 | 138 |
| expr_277 | ExprNode | (unique, 0x1000001b, 2) (register, 0x5061, 1), (register, 0x5060, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x33b574 | 139 |
| expr_279 | ExprNode | (unique, 0x1000001d, 3) (register, 0x5062, 1), (unique, 0x1000001b, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x33b578 | 140 |
| expr_281 | ExprNode | (register, 0x5220, 8) (unique, 0x100000a9, 8), (const, 0xf0f0f0f0f0f0f0f0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x33b578 | 141 |
| expr_283 | ExprNode | (unique, 0x100000b1, 2) (register, 0x5081, 1), (register, 0x5080, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x33b578 | 142 |
| expr_285 | ExprNode | (unique, 0x100000b3, 3) (register, 0x5082, 1), (unique, 0x100000b1, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x33b578 | 143 |
| expr_287 | ExprNode | (unique, 0x100000b6, 4) (register, 0x5083, 1), (unique, 0x100000b3, 3) | — | — |
| stmt_288 | StmtNode | assignment | 0x33b578 | 144 |
| expr_289 | ExprNode | (unique, 0x100000ba, 5) (register, 0x5084, 1), (unique, 0x100000b6, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x33b578 | 145 |
| expr_291 | ExprNode | (unique, 0x100000bf, 6) (register, 0x5085, 1), (unique, 0x100000ba, 5) | — | — |
| stmt_292 | StmtNode | assignment | 0x33b578 | 146 |
| expr_293 | ExprNode | (unique, 0x100000c5, 7) (register, 0x5086, 1), (unique, 0x100000bf, 6) | — | — |
| stmt_294 | StmtNode | assignment | 0x33b578 | 147 |
| expr_295 | ExprNode | (unique, 0x100000a9, 8) (register, 0x5087, 1), (unique, 0x100000c5, 7) | — | — |
| stmt_296 | StmtNode | assignment | 0x33b57c | 148 |
| expr_297 | ExprNode | (register, 0x5068, 2) (register, 0x50a4, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x33b57c | 149 |
| expr_299 | ExprNode | (register, 0x5068, 4) (unique, 0x1000022e, 3) | — | — |
| stmt_300 | StmtNode | assignment | 0x33b57c | 150 |
| expr_301 | ExprNode | (unique, 0x1000022e, 3) (register, 0x50a5, 1), (register, 0x5068, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x33b588 | 151 |
| expr_303 | ExprNode | (register, 0x4804, 4) (unique, 0x100003d4, 4), (const, 0x8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x33b588 | 152 |
| expr_305 | ExprNode | (register, 0x4808, 4) (register, 0x5062, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x33b588 | 153 |
| expr_307 | ExprNode | (register, 0x50e0, 4) (register, 0x4800, 4), (const, 0x4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x33b588 | 154 |
| expr_309 | ExprNode | (register, 0x50e4, 4) (register, 0x4804, 4), (const, 0x4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x33b588 | 155 |
| expr_311 | ExprNode | (unique, 0x10000151, 4) (register, 0x4808, 4), (const, 0x4, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x33b588 | 156 |
| expr_313 | ExprNode | (unique, 0x10000159, 4) (unique, 0x100003e4, 4), (const, 0x4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x33b588 | 157 |
| expr_315 | ExprNode | (register, 0x4800, 4) (unique, 0x100003e8, 4), (const, 0xff, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x33b588 | 158 |
| expr_317 | ExprNode | (register, 0x50e9, 1) (unique, 0x10000510, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x33b588 | 159 |
| expr_319 | ExprNode | (register, 0x50ed, 1) (unique, 0x10000514, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x33b588 | 160 |
| expr_321 | ExprNode | (unique, 0x100003d4, 4) (unique, 0x100003f6, 4), (const, 0xff00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x33b588 | 161 |
| expr_323 | ExprNode | (unique, 0x100003e8, 4) (unique, 0x1000001d, 3) | — | — |
| stmt_324 | StmtNode | assignment | 0x33b588 | 162 |
| expr_325 | ExprNode | (unique, 0x100003f6, 4) (unique, 0x1000001d, 3) | — | — |
| stmt_326 | StmtNode | assignment | 0x33b588 | 163 |
| expr_327 | ExprNode | (unique, 0x10000510, 4) (unique, 0x10000151, 4), (const, 0x8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x33b588 | 164 |
| expr_329 | ExprNode | (unique, 0x10000514, 4) (unique, 0x10000159, 4), (const, 0x8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x33b58c | 165 |
| expr_331 | ExprNode | (register, 0x4820, 4) (unique, 0x100001af, 4), (const, 0xffff, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x33b58c | 166 |
| expr_333 | ExprNode | (register, 0x4828, 4) (register, 0x5066, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x33b58c | 167 |
| expr_335 | ExprNode | (register, 0x482c, 4) (register, 0x5067, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x33b58c | 168 |
| expr_337 | ExprNode | (unique, 0x10000124, 4) (register, 0x4820, 4), (const, 0x4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x33b58c | 169 |
| expr_339 | ExprNode | (unique, 0x10000128, 4) (unique, 0x100003ec, 4), (const, 0x4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x33b58c | 170 |
| expr_341 | ExprNode | (register, 0x50c8, 4) (register, 0x4828, 4), (const, 0x4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x33b58c | 171 |
| expr_343 | ExprNode | (register, 0x50cc, 4) (register, 0x482c, 4), (const, 0x4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x33b58c | 172 |
| expr_345 | ExprNode | (unique, 0x100003ec, 4) (register, 0x5065, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x33b58c | 173 |
| expr_347 | ExprNode | (register, 0x50c1, 1) (unique, 0x10000518, 4), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x33b58c | 174 |
| expr_349 | ExprNode | (register, 0x50c5, 1) (unique, 0x1000051c, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x33b58c | 175 |
| expr_351 | ExprNode | (unique, 0x100001aa, 2) (register, 0x5064, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x33b58c | 176 |
| expr_353 | ExprNode | (unique, 0x100001ac, 3) (register, 0x5065, 1), (unique, 0x100001aa, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x33b58c | 177 |
| expr_355 | ExprNode | (unique, 0x100001af, 4) (unique, 0x100001ac, 3) | — | — |
| stmt_356 | StmtNode | assignment | 0x33b58c | 178 |
| expr_357 | ExprNode | (unique, 0x10000518, 4) (unique, 0x10000124, 4), (const, 0x8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x33b58c | 179 |
| expr_359 | ExprNode | (unique, 0x1000051c, 4) (unique, 0x10000128, 4), (const, 0x8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x33b590 | 180 |
| expr_361 | ExprNode | (register, 0x4800, 1) (register, 0x5220, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x33b590 | 181 |
| expr_363 | ExprNode | (register, 0x4801, 1) (unique, 0x10000520, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x33b590 | 182 |
| expr_365 | ExprNode | (register, 0x4802, 1) (unique, 0x10000528, 8), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x33b590 | 183 |
| expr_367 | ExprNode | (register, 0x4803, 1) (unique, 0x10000530, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x33b590 | 184 |
| expr_369 | ExprNode | (register, 0x4804, 1) (unique, 0x10000538, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x33b590 | 185 |
| expr_371 | ExprNode | (register, 0x4805, 1) (unique, 0x10000540, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x33b590 | 186 |
| expr_373 | ExprNode | (register, 0x4806, 1) (unique, 0x10000548, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x33b590 | 187 |
| expr_375 | ExprNode | (register, 0x4807, 1) (unique, 0x10000550, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x33b590 | 188 |
| expr_377 | ExprNode | (unique, 0x10000520, 8) (register, 0x5220, 8), (const, 0x8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x33b590 | 189 |
| expr_379 | ExprNode | (unique, 0x10000528, 8) (register, 0x5220, 8), (const, 0x10, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x33b590 | 190 |
| expr_381 | ExprNode | (unique, 0x10000530, 8) (register, 0x5220, 8), (const, 0x18, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x33b590 | 191 |
| expr_383 | ExprNode | (unique, 0x10000538, 8) (register, 0x5220, 8), (const, 0x20, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x33b590 | 192 |
| expr_385 | ExprNode | (unique, 0x10000540, 8) (register, 0x5220, 8), (const, 0x28, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x33b590 | 193 |
| expr_387 | ExprNode | (unique, 0x10000548, 8) (register, 0x5220, 8), (const, 0x30, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x33b590 | 194 |
| expr_389 | ExprNode | (unique, 0x10000550, 8) (register, 0x5220, 8), (const, 0x38, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x33b594 | 195 |
| expr_391 | ExprNode | (register, 0x50a1, 1) (register, 0x50c0, 1), (const, 0xf0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x33b594 | 196 |
| expr_393 | ExprNode | (register, 0x50a5, 1) (register, 0x50c1, 1), (const, 0xf0, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x33b594 | 197 |
| expr_395 | ExprNode | (register, 0x50a9, 1) (register, 0x50c2, 1), (const, 0xf0, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x33b594 | 198 |
| expr_397 | ExprNode | (register, 0x50ad, 1) (register, 0x50c3, 1), (const, 0xf0, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x33b598 | 199 |
| expr_399 | ExprNode | (register, 0x50e1, 1) (unique, 0x10000558, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x33b598 | 200 |
| expr_401 | ExprNode | (register, 0x50e5, 1) (unique, 0x1000055c, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x33b598 | 201 |
| expr_403 | ExprNode | (unique, 0x10000558, 4) (register, 0x50e0, 4), (const, 0x8, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x33b598 | 202 |
| expr_405 | ExprNode | (unique, 0x1000055c, 4) (register, 0x50e4, 4), (const, 0x8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x33b59c | 203 |
| expr_407 | ExprNode | (register, 0x5220, 4) (register, 0x5068, 4), (const, 0xffff, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x33b5a4 | 204 |
| expr_409 | ExprNode | (register, 0x5081, 1) (register, 0x50c4, 1), (const, 0xf0, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x33b5a4 | 205 |
| expr_411 | ExprNode | (register, 0x5085, 1) (register, 0x50c5, 1), (const, 0xf0, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x33b5a4 | 206 |
| expr_413 | ExprNode | (register, 0x5089, 1) (register, 0x50c6, 1), (const, 0xf0, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x33b5a4 | 207 |
| expr_415 | ExprNode | (register, 0x508d, 1) (register, 0x50c7, 1), (const, 0xf0, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x33b5a8 | 208 |
| expr_417 | ExprNode | (register, 0x50c9, 1) (unique, 0x10000560, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x33b5a8 | 209 |
| expr_419 | ExprNode | (register, 0x50cd, 1) (unique, 0x10000564, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x33b5a8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000560, 4) (register, 0x50c8, 4), (const, 0x8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x33b5a8 | 211 |
| expr_423 | ExprNode | (unique, 0x10000564, 4) (register, 0x50cc, 4), (const, 0x8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x33b5b4 | 212 |
| expr_425 | ExprNode | (register, 0x50a1, 1) (register, 0x50e1, 1), (register, 0x50a1, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x33b5b4 | 213 |
| expr_427 | ExprNode | (register, 0x50a5, 1) (register, 0x50e5, 1), (register, 0x50a5, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x33b5b4 | 214 |
| expr_429 | ExprNode | (register, 0x50a9, 1) (register, 0x50e9, 1), (register, 0x50a9, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x33b5b4 | 215 |
| expr_431 | ExprNode | (register, 0x50ad, 1) (register, 0x50ed, 1), (register, 0x50ad, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x33b5b8 | 216 |
| expr_433 | ExprNode | (unique, 0x10000349, 1) (register, 0x50a3, 1), (const, 0x4, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x33b5b8 | 217 |
| expr_435 | ExprNode | (unique, 0x10000382, 1) (register, 0x50a2, 1), (const, 0x4, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x33b5b8 | 218 |
| expr_437 | ExprNode | (unique, 0x100003f4, 1) (register, 0x50a0, 1), (const, 0x4, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x33b5b8 | 219 |
| expr_439 | ExprNode | (unique, 0x100003f5, 1) (register, 0x50a1, 1), (const, 0x4, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x33b5bc | 220 |
| expr_441 | ExprNode | (register, 0x5081, 1) (register, 0x50c1, 1), (register, 0x5081, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x33b5bc | 221 |
| expr_443 | ExprNode | (register, 0x5085, 1) (register, 0x50c5, 1), (register, 0x5085, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x33b5bc | 222 |
| expr_445 | ExprNode | (register, 0x5089, 1) (register, 0x50c9, 1), (register, 0x5089, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x33b5bc | 223 |
| expr_447 | ExprNode | (register, 0x508d, 1) (register, 0x50cd, 1), (register, 0x508d, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x33b5c4 | 224 |
| expr_449 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (const, 0x4, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x33b5c4 | 225 |
| expr_451 | ExprNode | (unique, 0x10000355, 1) (register, 0x50a6, 1), (const, 0x4, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x33b5c4 | 226 |
| expr_453 | ExprNode | (unique, 0x10000358, 1) (register, 0x50a7, 1), (const, 0x4, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x33b5c4 | 227 |
| expr_455 | ExprNode | (unique, 0x10000383, 1) (register, 0x50a5, 1), (const, 0x4, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x33b5cc | 228 |
| expr_457 | ExprNode | (register, 0x5060, 1) (register, 0x4800, 1), (unique, 0x100003f4, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x33b5cc | 229 |
| expr_459 | ExprNode | (register, 0x5064, 1) (register, 0x4801, 1), (unique, 0x100003f5, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x33b5cc | 230 |
| expr_461 | ExprNode | (register, 0x5068, 1) (register, 0x4802, 1), (unique, 0x10000382, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x33b5cc | 231 |
| expr_463 | ExprNode | (register, 0x506c, 1) (register, 0x4803, 1), (unique, 0x10000349, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x33b5d0 | 232 |
| expr_465 | ExprNode | (register, 0x5080, 1) (register, 0x4804, 1), (register, 0x5220, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x33b5d0 | 233 |
| expr_467 | ExprNode | (register, 0x5084, 1) (register, 0x4805, 1), (unique, 0x10000383, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x33b5d0 | 234 |
| expr_469 | ExprNode | (register, 0x5088, 1) (register, 0x4806, 1), (unique, 0x10000355, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x33b5d0 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33b47c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x33b47c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x33b47c | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 3 | 0x33b47c | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 4 | 0x33b480 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x33b480 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 6 | 0x33b480 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 7 | 0x33b480 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 8 | 0x33b480 | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 9 | 0x33b484 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x33b484 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 11 | 0x33b488 | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x4, 4) | inferred |
| 12 | 0x33b48c | (register, 0x4058, 8) = int_sext((unique, 0x48000, 4)) | (register, 0x4058, 8) | (unique, 0x48000, 4) | inferred |
| 13 | 0x33b490 | if ((register, 0x108, 1)) goto (ram, 0x33b654, 1) |  | (ram, 0x33b654, 1), (register, 0x108, 1) | inferred |
| 14 | 0x33b494 | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x8, 4) | inferred |
| 15 | 0x33b498 | if ((register, 0x108, 1)) goto (ram, 0x33b654, 1) |  | (ram, 0x33b654, 1), (register, 0x108, 1) | inferred |
| 16 | 0x33b49c | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x20, 4) | inferred |
| 17 | 0x33b4a0 | if ((register, 0x108, 1)) goto (ram, 0x33b6d4, 1) |  | (ram, 0x33b6d4, 1), (register, 0x108, 1) | inferred |
| 18 | 0x33b4a8 | (unique, 0x2400, 1) = int_sless((unique, 0x48000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48000, 4), (const, 0x1, 4) | inferred |
| 19 | 0x33b4a8 | if ((unique, 0x2400, 1)) goto (ram, 0x33b6e4, 1) |  | (ram, 0x33b6e4, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x33b4b0 | (unique, 0x78c00, 4) = (unique, 0x47c00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x47c00, 4), (const, 0x1, 4) | exact |
| 21 | 0x33b4b0 | (register, 0x4080, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4080, 8) | (unique, 0x78c00, 4) | inferred |
| 22 | 0x33b4b4 | (unique, 0x24300, 4) = int_and((unique, 0x47c00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x47c00, 4), (const, 0x7, 4) | inferred |
| 23 | 0x33b4b4 | (register, 0x4070, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4070, 8) | (unique, 0x24300, 4) | inferred |
| 24 | 0x33b4b8 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 25 | 0x33b4bc | (register, 0x4088, 8) = int_mult((register, 0x4080, 8), (const, 0x2, 8)) | (register, 0x4088, 8) | (register, 0x4080, 8), (const, 0x2, 8) | inferred |
| 26 | 0x33b4c0 | (register, 0x4090, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (register, 0x4090, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 27 | 0x33b4c4 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x33b4c8 | (register, 0x4068, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4068, 8) | (register, 0x4008, 4) | inferred |
| 29 | 0x33b4d4 | (unique, 0x23700, 8) = (register, 0x4088, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x2, 8) | exact |
| 30 | 0x33b4d8 | (unique, 0x23700, 8) = (register, 0x4090, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4090, 8), (const, 0x4, 8) | exact |
| 31 | 0x33b4dc | (register, 0x4090, 8) = (unique, 0x23700, 8) - (register, 0x4070, 8) | (register, 0x4090, 8) | (unique, 0x23700, 8), (register, 0x4070, 8) | exact |
| 32 | 0x33b4e8 | (unique, 0x10000568, 8) = copy((unique, 0x100005ec, 8)) | (unique, 0x10000568, 8) | (unique, 0x100005ec, 8) | inferred |
| 33 | 0x33b4e8 | (unique, 0x10000570, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000570, 8) | (register, 0x4050, 8) | inferred |
| 34 | 0x33b4e8 | (unique, 0x100005ec, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005ec, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x33b4ec | (register, 0x4008, 8) = phi((unique, 0x10000568, 8), (unique, 0x24100, 8)) | (register, 0x4008, 8) | (unique, 0x10000568, 8), (unique, 0x24100, 8) | inferred |
| 36 | 0x33b4ec | (register, 0x4010, 8) = phi((unique, 0x10000570, 8), (unique, 0x24100, 8)) | (register, 0x4010, 8) | (unique, 0x10000570, 8), (unique, 0x24100, 8) | inferred |
| 37 | 0x33b4ec | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x33b4f0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100005f4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100005f4, 4) | inferred |
| 39 | 0x33b4f0 | if ((unique, 0x2400, 1)) goto (ram, 0x33b634, 1) |  | (ram, 0x33b634, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x33b4f0 | (unique, 0x100005f4, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x100005f4, 4) | (unique, 0x47c00, 4) | inferred |
| 41 | 0x33b4f4 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 42 | 0x33b4f8 | (register, 0x4028, 4) = copy((const, 0x0, 4)) | (register, 0x4028, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x33b4fc | if ((register, 0x105, 1)) goto (ram, 0x33b540, 1) |  | (ram, 0x33b540, 1), (register, 0x105, 1) | inferred |
| 44 | 0x33b4fc | (unique, 0x100005b0, 8) = copy((register, 0x4008, 8)) | (unique, 0x100005b0, 8) | (register, 0x4008, 8) | inferred |
| 45 | 0x33b4fc | (unique, 0x100005b8, 8) = copy((register, 0x4010, 8)) | (unique, 0x100005b8, 8) | (register, 0x4010, 8) | inferred |
| 46 | 0x33b508 | (unique, 0x31600, 1) = int_notequal((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 47 | 0x33b508 | if ((unique, 0x31600, 1)) goto (ram, 0x33b5f0, 1) |  | (ram, 0x33b5f0, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x33b50c | (register, 0x4020, 8) = int_mult((register, 0x4060, 8), (register, 0x4058, 8)) | (register, 0x4020, 8) | (register, 0x4060, 8), (register, 0x4058, 8) | inferred |
| 49 | 0x33b510 | (register, 0x4018, 8) = int_mult((register, 0x4060, 8), (register, 0x4068, 8)) | (register, 0x4018, 8) | (register, 0x4060, 8), (register, 0x4068, 8) | inferred |
| 50 | 0x33b514 | (unique, 0x24100, 8) = (unique, 0x23700, 8) + (register, 0x4020, 8) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4020, 8) | exact |
| 51 | 0x33b518 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4018, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4018, 8), (const, 0x1, 8) | inferred |
| 52 | 0x33b51c | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 53 | 0x33b520 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 54 | 0x33b524 | if ((register, 0x105, 1)) goto (ram, 0x33b54c, 1) |  | (ram, 0x33b54c, 1), (register, 0x105, 1) | inferred |
| 55 | 0x33b528 | (unique, 0x24100, 8) = (unique, 0x23700, 8) + (register, 0x4018, 8) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4018, 8) | exact |
| 56 | 0x33b52c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 57 | 0x33b530 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4020, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4020, 8), (const, 0x1, 8) | inferred |
| 58 | 0x33b534 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 59 | 0x33b538 | if ((register, 0x105, 1)) goto (ram, 0x33b54c, 1) |  | (ram, 0x33b54c, 1), (register, 0x105, 1) | inferred |
| 60 | 0x33b540 | (register, 0x4028, 4) = copy((const, 0x0, 4)) | (register, 0x4028, 4) | (const, 0x0, 4) | inferred |
| 61 | 0x33b548 | branch((ram, 0x33b5f0, 1)) |  | (ram, 0x33b5f0, 1) | inferred |
| 62 | 0x33b54c | (register, 0x4028, 8) = copy((const, 0x0, 8)) | (register, 0x4028, 8) | (const, 0x0, 8) | inferred |
| 63 | 0x33b550 | (register, 0x4030, 8) = copy((const, 0x0, 8)) | (register, 0x4030, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x33b554 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4090, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4090, 8), (const, 0x2, 8) | inferred |
| 65 | 0x33b558 | (unique, 0x8800, 8) = int_mult((register, 0x4090, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4090, 8), (const, 0x4, 8) | inferred |
| 66 | 0x33b558 | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 67 | 0x33b55c | (unique, 0x100005a8, 8) = copy((register, 0x4090, 8)) | (unique, 0x100005a8, 8) | (register, 0x4090, 8) | inferred |
| 68 | 0x33b560 | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4030, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4030, 8), (const, 0x1, 8) | inferred |
| 69 | 0x33b560 | (register, 0x4028, 8) = phi((register, 0x4028, 8), (unique, 0x23700, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (unique, 0x23700, 8) | inferred |
| 70 | 0x33b560 | (register, 0x4030, 8) = phi((register, 0x4030, 8), (unique, 0x23700, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x33b560 | (register, 0x4038, 8) = phi((unique, 0x100005a8, 8), (register, 0x4038, 8)) | (register, 0x4038, 8) | (unique, 0x100005a8, 8), (register, 0x4038, 8) | inferred |
| 72 | 0x33b564 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 73 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 74 | 0x33b564 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 75 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 76 | 0x33b564 | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 77 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 78 | 0x33b564 | (register, 0x50c0, 1) = *((const, 0x1b1, 4)) | (register, 0x50c0, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 79 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 80 | 0x33b564 | (register, 0x5061, 1) = *((const, 0x1b1, 4)) | (register, 0x5061, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 81 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 82 | 0x33b564 | (register, 0x5081, 1) = *((const, 0x1b1, 4)) | (register, 0x5081, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 83 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 84 | 0x33b564 | (register, 0x50a1, 1) = *((const, 0x1b1, 4)) | (register, 0x50a1, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 85 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 86 | 0x33b564 | (register, 0x50c1, 1) = *((const, 0x1b1, 4)) | (register, 0x50c1, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 87 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 88 | 0x33b564 | (register, 0x5062, 1) = *((const, 0x1b1, 4)) | (register, 0x5062, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 89 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 90 | 0x33b564 | (register, 0x5082, 1) = *((const, 0x1b1, 4)) | (register, 0x5082, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 91 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 92 | 0x33b564 | (register, 0x50a2, 1) = *((const, 0x1b1, 4)) | (register, 0x50a2, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 93 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 94 | 0x33b564 | (register, 0x50c2, 1) = *((const, 0x1b1, 4)) | (register, 0x50c2, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 95 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 96 | 0x33b564 | (register, 0x5063, 1) = *((const, 0x1b1, 4)) | (register, 0x5063, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 97 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 98 | 0x33b564 | (register, 0x5083, 1) = *((const, 0x1b1, 4)) | (register, 0x5083, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 99 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 100 | 0x33b564 | (register, 0x50a3, 1) = *((const, 0x1b1, 4)) | (register, 0x50a3, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 101 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 102 | 0x33b564 | (register, 0x50c3, 1) = *((const, 0x1b1, 4)) | (register, 0x50c3, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 103 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 104 | 0x33b564 | (register, 0x5064, 1) = *((const, 0x1b1, 4)) | (register, 0x5064, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 105 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 106 | 0x33b564 | (register, 0x5084, 1) = *((const, 0x1b1, 4)) | (register, 0x5084, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 107 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 108 | 0x33b564 | (register, 0x50a4, 1) = *((const, 0x1b1, 4)) | (register, 0x50a4, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 109 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 110 | 0x33b564 | (register, 0x50c4, 1) = *((const, 0x1b1, 4)) | (register, 0x50c4, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 111 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 112 | 0x33b564 | (register, 0x5065, 1) = *((const, 0x1b1, 4)) | (register, 0x5065, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 113 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 114 | 0x33b564 | (register, 0x5085, 1) = *((const, 0x1b1, 4)) | (register, 0x5085, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 115 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 116 | 0x33b564 | (register, 0x50a5, 1) = *((const, 0x1b1, 4)) | (register, 0x50a5, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 117 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 118 | 0x33b564 | (register, 0x50c5, 1) = *((const, 0x1b1, 4)) | (register, 0x50c5, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 119 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 120 | 0x33b564 | (register, 0x5066, 1) = *((const, 0x1b1, 4)) | (register, 0x5066, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 121 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 122 | 0x33b564 | (register, 0x5086, 1) = *((const, 0x1b1, 4)) | (register, 0x5086, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 123 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 124 | 0x33b564 | (register, 0x50a6, 1) = *((const, 0x1b1, 4)) | (register, 0x50a6, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 125 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 126 | 0x33b564 | (register, 0x50c6, 1) = *((const, 0x1b1, 4)) | (register, 0x50c6, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 127 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 128 | 0x33b564 | (register, 0x5067, 1) = *((const, 0x1b1, 4)) | (register, 0x5067, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 129 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 130 | 0x33b564 | (register, 0x5087, 1) = *((const, 0x1b1, 4)) | (register, 0x5087, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 131 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 132 | 0x33b564 | (register, 0x50a7, 1) = *((const, 0x1b1, 4)) | (register, 0x50a7, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 133 | 0x33b564 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 134 | 0x33b564 | (register, 0x50c7, 1) = *((const, 0x1b1, 4)) | (register, 0x50c7, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 135 | 0x33b568 | (unique, 0x23700, 8) = (register, 0x4030, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4030, 8), (const, 0x20, 8) | exact |
| 136 | 0x33b56c | (register, 0x4038, 8) = (register, 0x4038, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 137 | 0x33b574 | (unique, 0x100003e4, 4) = int_zext((register, 0x5063, 1)) | (unique, 0x100003e4, 4) | (register, 0x5063, 1) | inferred |
| 138 | 0x33b574 | (unique, 0x1000001b, 2) = piece((register, 0x5061, 1), (register, 0x5060, 1)) | (unique, 0x1000001b, 2) | (register, 0x5061, 1), (register, 0x5060, 1) | inferred |
| 139 | 0x33b574 | (unique, 0x1000001d, 3) = piece((register, 0x5062, 1), (unique, 0x1000001b, 2)) | (unique, 0x1000001d, 3) | (register, 0x5062, 1), (unique, 0x1000001b, 2) | inferred |
| 140 | 0x33b578 | (register, 0x5220, 8) = int_and((unique, 0x100000a9, 8), (const, 0xf0f0f0f0f0f0f0f0, 8)) | (register, 0x5220, 8) | (unique, 0x100000a9, 8), (const, 0xf0f0f0f0f0f0f0f0, 8) | inferred |
| 141 | 0x33b578 | (unique, 0x100000b1, 2) = piece((register, 0x5081, 1), (register, 0x5080, 1)) | (unique, 0x100000b1, 2) | (register, 0x5081, 1), (register, 0x5080, 1) | inferred |
| 142 | 0x33b578 | (unique, 0x100000b3, 3) = piece((register, 0x5082, 1), (unique, 0x100000b1, 2)) | (unique, 0x100000b3, 3) | (register, 0x5082, 1), (unique, 0x100000b1, 2) | inferred |
| 143 | 0x33b578 | (unique, 0x100000b6, 4) = piece((register, 0x5083, 1), (unique, 0x100000b3, 3)) | (unique, 0x100000b6, 4) | (register, 0x5083, 1), (unique, 0x100000b3, 3) | inferred |
| 144 | 0x33b578 | (unique, 0x100000ba, 5) = piece((register, 0x5084, 1), (unique, 0x100000b6, 4)) | (unique, 0x100000ba, 5) | (register, 0x5084, 1), (unique, 0x100000b6, 4) | inferred |
| 145 | 0x33b578 | (unique, 0x100000bf, 6) = piece((register, 0x5085, 1), (unique, 0x100000ba, 5)) | (unique, 0x100000bf, 6) | (register, 0x5085, 1), (unique, 0x100000ba, 5) | inferred |
| 146 | 0x33b578 | (unique, 0x100000c5, 7) = piece((register, 0x5086, 1), (unique, 0x100000bf, 6)) | (unique, 0x100000c5, 7) | (register, 0x5086, 1), (unique, 0x100000bf, 6) | inferred |
| 147 | 0x33b578 | (unique, 0x100000a9, 8) = piece((register, 0x5087, 1), (unique, 0x100000c5, 7)) | (unique, 0x100000a9, 8) | (register, 0x5087, 1), (unique, 0x100000c5, 7) | inferred |
| 148 | 0x33b57c | (register, 0x5068, 2) = int_zext((register, 0x50a4, 1)) | (register, 0x5068, 2) | (register, 0x50a4, 1) | inferred |
| 149 | 0x33b57c | (register, 0x5068, 4) = int_zext((unique, 0x1000022e, 3)) | (register, 0x5068, 4) | (unique, 0x1000022e, 3) | inferred |
| 150 | 0x33b57c | (unique, 0x1000022e, 3) = piece((register, 0x50a5, 1), (register, 0x5068, 2)) | (unique, 0x1000022e, 3) | (register, 0x50a5, 1), (register, 0x5068, 2) | inferred |
| 151 | 0x33b588 | (register, 0x4804, 4) = int_right((unique, 0x100003d4, 4), (const, 0x8, 4)) | (register, 0x4804, 4) | (unique, 0x100003d4, 4), (const, 0x8, 4) | inferred |
| 152 | 0x33b588 | (register, 0x4808, 4) = int_zext((register, 0x5062, 1)) | (register, 0x4808, 4) | (register, 0x5062, 1) | inferred |
| 153 | 0x33b588 | (register, 0x50e0, 4) = int_left((register, 0x4800, 4), (const, 0x4, 4)) | (register, 0x50e0, 4) | (register, 0x4800, 4), (const, 0x4, 4) | inferred |
| 154 | 0x33b588 | (register, 0x50e4, 4) = int_left((register, 0x4804, 4), (const, 0x4, 4)) | (register, 0x50e4, 4) | (register, 0x4804, 4), (const, 0x4, 4) | inferred |
| 155 | 0x33b588 | (unique, 0x10000151, 4) = int_left((register, 0x4808, 4), (const, 0x4, 4)) | (unique, 0x10000151, 4) | (register, 0x4808, 4), (const, 0x4, 4) | inferred |
| 156 | 0x33b588 | (unique, 0x10000159, 4) = int_left((unique, 0x100003e4, 4), (const, 0x4, 4)) | (unique, 0x10000159, 4) | (unique, 0x100003e4, 4), (const, 0x4, 4) | inferred |
| 157 | 0x33b588 | (register, 0x4800, 4) = int_and((unique, 0x100003e8, 4), (const, 0xff, 4)) | (register, 0x4800, 4) | (unique, 0x100003e8, 4), (const, 0xff, 4) | inferred |
| 158 | 0x33b588 | (register, 0x50e9, 1) = subpiece((unique, 0x10000510, 4), (const, 0x0, 4)) | (register, 0x50e9, 1) | (unique, 0x10000510, 4), (const, 0x0, 4) | inferred |
| 159 | 0x33b588 | (register, 0x50ed, 1) = subpiece((unique, 0x10000514, 4), (const, 0x0, 4)) | (register, 0x50ed, 1) | (unique, 0x10000514, 4), (const, 0x0, 4) | inferred |
| 160 | 0x33b588 | (unique, 0x100003d4, 4) = int_and((unique, 0x100003f6, 4), (const, 0xff00, 4)) | (unique, 0x100003d4, 4) | (unique, 0x100003f6, 4), (const, 0xff00, 4) | inferred |
| 161 | 0x33b588 | (unique, 0x100003e8, 4) = int_zext((unique, 0x1000001d, 3)) | (unique, 0x100003e8, 4) | (unique, 0x1000001d, 3) | inferred |
| 162 | 0x33b588 | (unique, 0x100003f6, 4) = int_zext((unique, 0x1000001d, 3)) | (unique, 0x100003f6, 4) | (unique, 0x1000001d, 3) | inferred |
| 163 | 0x33b588 | (unique, 0x10000510, 4) = int_right((unique, 0x10000151, 4), (const, 0x8, 4)) | (unique, 0x10000510, 4) | (unique, 0x10000151, 4), (const, 0x8, 4) | inferred |
| 164 | 0x33b588 | (unique, 0x10000514, 4) = int_right((unique, 0x10000159, 4), (const, 0x8, 4)) | (unique, 0x10000514, 4) | (unique, 0x10000159, 4), (const, 0x8, 4) | inferred |
| 165 | 0x33b58c | (register, 0x4820, 4) = int_and((unique, 0x100001af, 4), (const, 0xffff, 4)) | (register, 0x4820, 4) | (unique, 0x100001af, 4), (const, 0xffff, 4) | inferred |
| 166 | 0x33b58c | (register, 0x4828, 4) = int_zext((register, 0x5066, 1)) | (register, 0x4828, 4) | (register, 0x5066, 1) | inferred |
| 167 | 0x33b58c | (register, 0x482c, 4) = int_zext((register, 0x5067, 1)) | (register, 0x482c, 4) | (register, 0x5067, 1) | inferred |
| 168 | 0x33b58c | (unique, 0x10000124, 4) = int_left((register, 0x4820, 4), (const, 0x4, 4)) | (unique, 0x10000124, 4) | (register, 0x4820, 4), (const, 0x4, 4) | inferred |
| 169 | 0x33b58c | (unique, 0x10000128, 4) = int_left((unique, 0x100003ec, 4), (const, 0x4, 4)) | (unique, 0x10000128, 4) | (unique, 0x100003ec, 4), (const, 0x4, 4) | inferred |
| 170 | 0x33b58c | (register, 0x50c8, 4) = int_left((register, 0x4828, 4), (const, 0x4, 4)) | (register, 0x50c8, 4) | (register, 0x4828, 4), (const, 0x4, 4) | inferred |
| 171 | 0x33b58c | (register, 0x50cc, 4) = int_left((register, 0x482c, 4), (const, 0x4, 4)) | (register, 0x50cc, 4) | (register, 0x482c, 4), (const, 0x4, 4) | inferred |
| 172 | 0x33b58c | (unique, 0x100003ec, 4) = int_zext((register, 0x5065, 1)) | (unique, 0x100003ec, 4) | (register, 0x5065, 1) | inferred |
| 173 | 0x33b58c | (register, 0x50c1, 1) = subpiece((unique, 0x10000518, 4), (const, 0x0, 4)) | (register, 0x50c1, 1) | (unique, 0x10000518, 4), (const, 0x0, 4) | inferred |
| 174 | 0x33b58c | (register, 0x50c5, 1) = subpiece((unique, 0x1000051c, 4), (const, 0x0, 4)) | (register, 0x50c5, 1) | (unique, 0x1000051c, 4), (const, 0x0, 4) | inferred |
| 175 | 0x33b58c | (unique, 0x100001aa, 2) = int_zext((register, 0x5064, 1)) | (unique, 0x100001aa, 2) | (register, 0x5064, 1) | inferred |
| 176 | 0x33b58c | (unique, 0x100001ac, 3) = piece((register, 0x5065, 1), (unique, 0x100001aa, 2)) | (unique, 0x100001ac, 3) | (register, 0x5065, 1), (unique, 0x100001aa, 2) | inferred |
| 177 | 0x33b58c | (unique, 0x100001af, 4) = int_zext((unique, 0x100001ac, 3)) | (unique, 0x100001af, 4) | (unique, 0x100001ac, 3) | inferred |
| 178 | 0x33b58c | (unique, 0x10000518, 4) = int_right((unique, 0x10000124, 4), (const, 0x8, 4)) | (unique, 0x10000518, 4) | (unique, 0x10000124, 4), (const, 0x8, 4) | inferred |
| 179 | 0x33b58c | (unique, 0x1000051c, 4) = int_right((unique, 0x10000128, 4), (const, 0x8, 4)) | (unique, 0x1000051c, 4) | (unique, 0x10000128, 4), (const, 0x8, 4) | inferred |
| 180 | 0x33b590 | (register, 0x4800, 1) = subpiece((register, 0x5220, 8), (const, 0x0, 4)) | (register, 0x4800, 1) | (register, 0x5220, 8), (const, 0x0, 4) | inferred |
| 181 | 0x33b590 | (register, 0x4801, 1) = subpiece((unique, 0x10000520, 8), (const, 0x0, 4)) | (register, 0x4801, 1) | (unique, 0x10000520, 8), (const, 0x0, 4) | inferred |
| 182 | 0x33b590 | (register, 0x4802, 1) = subpiece((unique, 0x10000528, 8), (const, 0x0, 4)) | (register, 0x4802, 1) | (unique, 0x10000528, 8), (const, 0x0, 4) | inferred |
| 183 | 0x33b590 | (register, 0x4803, 1) = subpiece((unique, 0x10000530, 8), (const, 0x0, 4)) | (register, 0x4803, 1) | (unique, 0x10000530, 8), (const, 0x0, 4) | inferred |
| 184 | 0x33b590 | (register, 0x4804, 1) = subpiece((unique, 0x10000538, 8), (const, 0x0, 4)) | (register, 0x4804, 1) | (unique, 0x10000538, 8), (const, 0x0, 4) | inferred |
| 185 | 0x33b590 | (register, 0x4805, 1) = subpiece((unique, 0x10000540, 8), (const, 0x0, 4)) | (register, 0x4805, 1) | (unique, 0x10000540, 8), (const, 0x0, 4) | inferred |
| 186 | 0x33b590 | (register, 0x4806, 1) = subpiece((unique, 0x10000548, 8), (const, 0x0, 4)) | (register, 0x4806, 1) | (unique, 0x10000548, 8), (const, 0x0, 4) | inferred |
| 187 | 0x33b590 | (register, 0x4807, 1) = subpiece((unique, 0x10000550, 8), (const, 0x0, 4)) | (register, 0x4807, 1) | (unique, 0x10000550, 8), (const, 0x0, 4) | inferred |
| 188 | 0x33b590 | (unique, 0x10000520, 8) = int_right((register, 0x5220, 8), (const, 0x8, 4)) | (unique, 0x10000520, 8) | (register, 0x5220, 8), (const, 0x8, 4) | inferred |
| 189 | 0x33b590 | (unique, 0x10000528, 8) = int_right((register, 0x5220, 8), (const, 0x10, 4)) | (unique, 0x10000528, 8) | (register, 0x5220, 8), (const, 0x10, 4) | inferred |
| 190 | 0x33b590 | (unique, 0x10000530, 8) = int_right((register, 0x5220, 8), (const, 0x18, 4)) | (unique, 0x10000530, 8) | (register, 0x5220, 8), (const, 0x18, 4) | inferred |
| 191 | 0x33b590 | (unique, 0x10000538, 8) = int_right((register, 0x5220, 8), (const, 0x20, 4)) | (unique, 0x10000538, 8) | (register, 0x5220, 8), (const, 0x20, 4) | inferred |
| 192 | 0x33b590 | (unique, 0x10000540, 8) = int_right((register, 0x5220, 8), (const, 0x28, 4)) | (unique, 0x10000540, 8) | (register, 0x5220, 8), (const, 0x28, 4) | inferred |
| 193 | 0x33b590 | (unique, 0x10000548, 8) = int_right((register, 0x5220, 8), (const, 0x30, 4)) | (unique, 0x10000548, 8) | (register, 0x5220, 8), (const, 0x30, 4) | inferred |
| 194 | 0x33b590 | (unique, 0x10000550, 8) = int_right((register, 0x5220, 8), (const, 0x38, 4)) | (unique, 0x10000550, 8) | (register, 0x5220, 8), (const, 0x38, 4) | inferred |
| 195 | 0x33b594 | (register, 0x50a1, 1) = int_and((register, 0x50c0, 1), (const, 0xf0, 1)) | (register, 0x50a1, 1) | (register, 0x50c0, 1), (const, 0xf0, 1) | inferred |
| 196 | 0x33b594 | (register, 0x50a5, 1) = int_and((register, 0x50c1, 1), (const, 0xf0, 1)) | (register, 0x50a5, 1) | (register, 0x50c1, 1), (const, 0xf0, 1) | inferred |
| 197 | 0x33b594 | (register, 0x50a9, 1) = int_and((register, 0x50c2, 1), (const, 0xf0, 1)) | (register, 0x50a9, 1) | (register, 0x50c2, 1), (const, 0xf0, 1) | inferred |
| 198 | 0x33b594 | (register, 0x50ad, 1) = int_and((register, 0x50c3, 1), (const, 0xf0, 1)) | (register, 0x50ad, 1) | (register, 0x50c3, 1), (const, 0xf0, 1) | inferred |
| 199 | 0x33b598 | (register, 0x50e1, 1) = subpiece((unique, 0x10000558, 4), (const, 0x0, 4)) | (register, 0x50e1, 1) | (unique, 0x10000558, 4), (const, 0x0, 4) | inferred |
| 200 | 0x33b598 | (register, 0x50e5, 1) = subpiece((unique, 0x1000055c, 4), (const, 0x0, 4)) | (register, 0x50e5, 1) | (unique, 0x1000055c, 4), (const, 0x0, 4) | inferred |
| 201 | 0x33b598 | (unique, 0x10000558, 4) = int_right((register, 0x50e0, 4), (const, 0x8, 4)) | (unique, 0x10000558, 4) | (register, 0x50e0, 4), (const, 0x8, 4) | inferred |
| 202 | 0x33b598 | (unique, 0x1000055c, 4) = int_right((register, 0x50e4, 4), (const, 0x8, 4)) | (unique, 0x1000055c, 4) | (register, 0x50e4, 4), (const, 0x8, 4) | inferred |
| 203 | 0x33b59c | (register, 0x5220, 4) = int_and((register, 0x5068, 4), (const, 0xffff, 4)) | (register, 0x5220, 4) | (register, 0x5068, 4), (const, 0xffff, 4) | inferred |
| 204 | 0x33b5a4 | (register, 0x5081, 1) = int_and((register, 0x50c4, 1), (const, 0xf0, 1)) | (register, 0x5081, 1) | (register, 0x50c4, 1), (const, 0xf0, 1) | inferred |
| 205 | 0x33b5a4 | (register, 0x5085, 1) = int_and((register, 0x50c5, 1), (const, 0xf0, 1)) | (register, 0x5085, 1) | (register, 0x50c5, 1), (const, 0xf0, 1) | inferred |
| 206 | 0x33b5a4 | (register, 0x5089, 1) = int_and((register, 0x50c6, 1), (const, 0xf0, 1)) | (register, 0x5089, 1) | (register, 0x50c6, 1), (const, 0xf0, 1) | inferred |
| 207 | 0x33b5a4 | (register, 0x508d, 1) = int_and((register, 0x50c7, 1), (const, 0xf0, 1)) | (register, 0x508d, 1) | (register, 0x50c7, 1), (const, 0xf0, 1) | inferred |
| 208 | 0x33b5a8 | (register, 0x50c9, 1) = subpiece((unique, 0x10000560, 4), (const, 0x0, 4)) | (register, 0x50c9, 1) | (unique, 0x10000560, 4), (const, 0x0, 4) | inferred |
| 209 | 0x33b5a8 | (register, 0x50cd, 1) = subpiece((unique, 0x10000564, 4), (const, 0x0, 4)) | (register, 0x50cd, 1) | (unique, 0x10000564, 4), (const, 0x0, 4) | inferred |
| 210 | 0x33b5a8 | (unique, 0x10000560, 4) = int_right((register, 0x50c8, 4), (const, 0x8, 4)) | (unique, 0x10000560, 4) | (register, 0x50c8, 4), (const, 0x8, 4) | inferred |
| 211 | 0x33b5a8 | (unique, 0x10000564, 4) = int_right((register, 0x50cc, 4), (const, 0x8, 4)) | (unique, 0x10000564, 4) | (register, 0x50cc, 4), (const, 0x8, 4) | inferred |
| 212 | 0x33b5b4 | (register, 0x50a1, 1) = int_or((register, 0x50e1, 1), (register, 0x50a1, 1)) | (register, 0x50a1, 1) | (register, 0x50e1, 1), (register, 0x50a1, 1) | inferred |
| 213 | 0x33b5b4 | (register, 0x50a5, 1) = int_or((register, 0x50e5, 1), (register, 0x50a5, 1)) | (register, 0x50a5, 1) | (register, 0x50e5, 1), (register, 0x50a5, 1) | inferred |
| 214 | 0x33b5b4 | (register, 0x50a9, 1) = int_or((register, 0x50e9, 1), (register, 0x50a9, 1)) | (register, 0x50a9, 1) | (register, 0x50e9, 1), (register, 0x50a9, 1) | inferred |
| 215 | 0x33b5b4 | (register, 0x50ad, 1) = int_or((register, 0x50ed, 1), (register, 0x50ad, 1)) | (register, 0x50ad, 1) | (register, 0x50ed, 1), (register, 0x50ad, 1) | inferred |
| 216 | 0x33b5b8 | (unique, 0x10000349, 1) = int_right((register, 0x50a3, 1), (const, 0x4, 4)) | (unique, 0x10000349, 1) | (register, 0x50a3, 1), (const, 0x4, 4) | inferred |
| 217 | 0x33b5b8 | (unique, 0x10000382, 1) = int_right((register, 0x50a2, 1), (const, 0x4, 4)) | (unique, 0x10000382, 1) | (register, 0x50a2, 1), (const, 0x4, 4) | inferred |
| 218 | 0x33b5b8 | (unique, 0x100003f4, 1) = int_right((register, 0x50a0, 1), (const, 0x4, 4)) | (unique, 0x100003f4, 1) | (register, 0x50a0, 1), (const, 0x4, 4) | inferred |
| 219 | 0x33b5b8 | (unique, 0x100003f5, 1) = int_right((register, 0x50a1, 1), (const, 0x4, 4)) | (unique, 0x100003f5, 1) | (register, 0x50a1, 1), (const, 0x4, 4) | inferred |
| 220 | 0x33b5bc | (register, 0x5081, 1) = int_or((register, 0x50c1, 1), (register, 0x5081, 1)) | (register, 0x5081, 1) | (register, 0x50c1, 1), (register, 0x5081, 1) | inferred |
| 221 | 0x33b5bc | (register, 0x5085, 1) = int_or((register, 0x50c5, 1), (register, 0x5085, 1)) | (register, 0x5085, 1) | (register, 0x50c5, 1), (register, 0x5085, 1) | inferred |
| 222 | 0x33b5bc | (register, 0x5089, 1) = int_or((register, 0x50c9, 1), (register, 0x5089, 1)) | (register, 0x5089, 1) | (register, 0x50c9, 1), (register, 0x5089, 1) | inferred |
| 223 | 0x33b5bc | (register, 0x508d, 1) = int_or((register, 0x50cd, 1), (register, 0x508d, 1)) | (register, 0x508d, 1) | (register, 0x50cd, 1), (register, 0x508d, 1) | inferred |
| 224 | 0x33b5c4 | (register, 0x5220, 4) = int_right((register, 0x5220, 4), (const, 0x4, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (const, 0x4, 4) | inferred |
| 225 | 0x33b5c4 | (unique, 0x10000355, 1) = int_right((register, 0x50a6, 1), (const, 0x4, 4)) | (unique, 0x10000355, 1) | (register, 0x50a6, 1), (const, 0x4, 4) | inferred |
| 226 | 0x33b5c4 | (unique, 0x10000358, 1) = int_right((register, 0x50a7, 1), (const, 0x4, 4)) | (unique, 0x10000358, 1) | (register, 0x50a7, 1), (const, 0x4, 4) | inferred |
| 227 | 0x33b5c4 | (unique, 0x10000383, 1) = int_right((register, 0x50a5, 1), (const, 0x4, 4)) | (unique, 0x10000383, 1) | (register, 0x50a5, 1), (const, 0x4, 4) | inferred |
| 228 | 0x33b5cc | (register, 0x5060, 1) = int_or((register, 0x4800, 1), (unique, 0x100003f4, 1)) | (register, 0x5060, 1) | (register, 0x4800, 1), (unique, 0x100003f4, 1) | inferred |
| 229 | 0x33b5cc | (register, 0x5064, 1) = int_or((register, 0x4801, 1), (unique, 0x100003f5, 1)) | (register, 0x5064, 1) | (register, 0x4801, 1), (unique, 0x100003f5, 1) | inferred |
| 230 | 0x33b5cc | (register, 0x5068, 1) = int_or((register, 0x4802, 1), (unique, 0x10000382, 1)) | (register, 0x5068, 1) | (register, 0x4802, 1), (unique, 0x10000382, 1) | inferred |
| 231 | 0x33b5cc | (register, 0x506c, 1) = int_or((register, 0x4803, 1), (unique, 0x10000349, 1)) | (register, 0x506c, 1) | (register, 0x4803, 1), (unique, 0x10000349, 1) | inferred |
| 232 | 0x33b5d0 | (register, 0x5080, 1) = int_or((register, 0x4804, 1), (register, 0x5220, 1)) | (register, 0x5080, 1) | (register, 0x4804, 1), (register, 0x5220, 1) | inferred |
| 233 | 0x33b5d0 | (register, 0x5084, 1) = int_or((register, 0x4805, 1), (unique, 0x10000383, 1)) | (register, 0x5084, 1) | (register, 0x4805, 1), (unique, 0x10000383, 1) | inferred |
| 234 | 0x33b5d0 | (register, 0x5088, 1) = int_or((register, 0x4806, 1), (unique, 0x10000355, 1)) | (register, 0x5088, 1) | (register, 0x4806, 1), (unique, 0x10000355, 1) | inferred |
| 235 | 0x33b5d0 | (register, 0x508c, 1) = int_or((register, 0x4807, 1), (unique, 0x10000358, 1)) | (register, 0x508c, 1) | (register, 0x4807, 1), (unique, 0x10000358, 1) | inferred |
| 236 | 0x33b5d0 | (register, 0x5220, 1) = subpiece((register, 0x5220, 4), (const, 0x0, 4)) | (register, 0x5220, 1) | (register, 0x5220, 4), (const, 0x0, 4) | inferred |
| 237 | 0x33b5d0 | (unique, 0x10000400, 2) = piece((register, 0x5089, 1), (register, 0x5088, 1)) | (unique, 0x10000400, 2) | (register, 0x5089, 1), (register, 0x5088, 1) | inferred |
| 238 | 0x33b5d0 | (unique, 0x10000402, 2) = piece((register, 0x508d, 1), (register, 0x508c, 1)) | (unique, 0x10000402, 2) | (register, 0x508d, 1), (register, 0x508c, 1) | inferred |
| 239 | 0x33b5d4 | (unique, 0x10000417, 2) = piece((register, 0x50a1, 1), (register, 0x5060, 1)) | (unique, 0x10000417, 2) | (register, 0x50a1, 1), (register, 0x5060, 1) | inferred |
| 240 | 0x33b5d8 | (register, 0x4800, 4) = piece((unique, 0x10000404, 2), (unique, 0x100000a7, 2)) | (register, 0x4800, 4) | (unique, 0x10000404, 2), (unique, 0x100000a7, 2) | inferred |
| 241 | 0x33b5d8 | (register, 0x5068, 6) = piece((unique, 0x10000400, 2), (register, 0x4800, 4)) | (register, 0x5068, 6) | (unique, 0x10000400, 2), (register, 0x4800, 4) | inferred |
| 242 | 0x33b5d8 | (register, 0x5068, 8) = piece((unique, 0x10000402, 2), (register, 0x5068, 6)) | (register, 0x5068, 8) | (unique, 0x10000402, 2), (register, 0x5068, 6) | inferred |
| 243 | 0x33b5d8 | (unique, 0x100000a7, 2) = piece((register, 0x5081, 1), (register, 0x5080, 1)) | (unique, 0x100000a7, 2) | (register, 0x5081, 1), (register, 0x5080, 1) | inferred |
| 244 | 0x33b5d8 | (unique, 0x10000404, 2) = piece((register, 0x5085, 1), (register, 0x5084, 1)) | (unique, 0x10000404, 2) | (register, 0x5085, 1), (register, 0x5084, 1) | inferred |
| 245 | 0x33b5dc | (unique, 0x10000600, 8) = (unique, 0x100005f8, 8) + (register, 0x4028, 8) | (unique, 0x10000600, 8) | (unique, 0x100005f8, 8), (register, 0x4028, 8) | exact |
| 246 | 0x33b5dc | *((unique, 0x10000000, 8)) = (register, 0x5068, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5068, 8) | exact |
| 247 | 0x33b5dc | *((unique, 0x285300, 8)) = (unique, 0x10000419, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (unique, 0x10000419, 8) | exact |
| 248 | 0x33b5dc | (unique, 0x10000063, 3) = piece((register, 0x5064, 1), (unique, 0x10000417, 2)) | (unique, 0x10000063, 3) | (register, 0x5064, 1), (unique, 0x10000417, 2) | inferred |
| 249 | 0x33b5dc | (unique, 0x1000006a, 5) = piece((register, 0x5068, 1), (unique, 0x10000406, 4)) | (unique, 0x1000006a, 5) | (register, 0x5068, 1), (unique, 0x10000406, 4) | inferred |
| 250 | 0x33b5dc | (unique, 0x10000075, 7) = piece((register, 0x506c, 1), (unique, 0x1000040a, 6)) | (unique, 0x10000075, 7) | (register, 0x506c, 1), (unique, 0x1000040a, 6) | inferred |
| 251 | 0x33b5dc | (unique, 0x10000406, 4) = piece((register, 0x50a5, 1), (unique, 0x10000063, 3)) | (unique, 0x10000406, 4) | (register, 0x50a5, 1), (unique, 0x10000063, 3) | inferred |
| 252 | 0x33b5dc | (unique, 0x1000040a, 6) = piece((register, 0x50a9, 1), (unique, 0x1000006a, 5)) | (unique, 0x1000040a, 6) | (register, 0x50a9, 1), (unique, 0x1000006a, 5) | inferred |
| 253 | 0x33b5dc | (unique, 0x10000419, 8) = piece((register, 0x50ad, 1), (unique, 0x10000075, 7)) | (unique, 0x10000419, 8) | (register, 0x50ad, 1), (unique, 0x10000075, 7) | inferred |
| 254 | 0x33b5dc | (unique, 0x10000000, 8) = ptradd((unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 255 | 0x33b5dc | (unique, 0x100005f8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005f8, 8) | (register, 0x4008, 8) | inferred |
| 256 | 0x33b5dc | (unique, 0x285300, 8) = cast((unique, 0x10000600, 8)) | (unique, 0x285300, 8) | (unique, 0x10000600, 8) | inferred |
| 257 | 0x33b5e0 | (unique, 0x23700, 8) = (register, 0x4028, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x10, 8) | exact |
| 258 | 0x33b5e4 | (unique, 0x31400, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 259 | 0x33b5e4 | if ((unique, 0x31400, 1)) goto (ram, 0x33b560, 1) |  | (ram, 0x33b560, 1), (unique, 0x31400, 1) | inferred |
| 260 | 0x33b5e8 | (register, 0x4090, 4) = subpiece((register, 0x4090, 8), (const, 0x0, 4)) | (register, 0x4090, 4) | (register, 0x4090, 8), (const, 0x0, 4) | inferred |
| 261 | 0x33b5ec | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 262 | 0x33b5ec | if ((unique, 0x31500, 1)) goto (ram, 0x33b634, 1) |  | (ram, 0x33b634, 1), (unique, 0x31500, 1) | inferred |
| 263 | 0x33b5f0 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 264 | 0x33b5f0 | (register, 0x4018, 8) = phi((unique, 0x100005b0, 8), (unique, 0x100005b0, 8), (unique, 0x24100, 8)) | (register, 0x4018, 8) | (unique, 0x100005b0, 8), (unique, 0x100005b0, 8), (unique, 0x24100, 8) | inferred |
| 265 | 0x33b5f0 | (register, 0x4020, 8) = phi((unique, 0x100005b8, 8), (unique, 0x100005b8, 8), (unique, 0x24100, 8)) | (register, 0x4020, 8) | (unique, 0x100005b8, 8), (unique, 0x100005b8, 8), (unique, 0x24100, 8) | inferred |
| 266 | 0x33b5f0 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4090, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4090, 4) | inferred |
| 267 | 0x33b5f4 | (unique, 0x79a00, 4) = (unique, 0x47c00, 4) - (register, 0x4028, 4) | (unique, 0x79a00, 4) | (unique, 0x47c00, 4), (register, 0x4028, 4) | exact |
| 268 | 0x33b5f4 | (unique, 0x10000588, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000588, 8) | (register, 0x4018, 8) | inferred |
| 269 | 0x33b5f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 270 | 0x33b5f8 | (register, 0x4018, 8) = phi((unique, 0x10000588, 8), (unique, 0x10000590, 8)) | (register, 0x4018, 8) | (unique, 0x10000588, 8), (unique, 0x10000590, 8) | inferred |
| 271 | 0x33b5f8 | (register, 0x4020, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 272 | 0x33b5f8 | (register, 0x4028, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4028, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 273 | 0x33b5fc | (unique, 0xcb00, 8) = ptradd((register, 0x4020, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4020, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 274 | 0x33b5fc | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 275 | 0x33b600 | (unique, 0xcb00, 8) = ptradd((register, 0x4020, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4020, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 276 | 0x33b600 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 277 | 0x33b604 | (unique, 0xcb00, 8) = ptradd((register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 278 | 0x33b604 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 279 | 0x33b608 | (register, 0x4030, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4030, 2) | (unique, 0x4a100, 1) | inferred |
| 280 | 0x33b60c | (unique, 0x10000372, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 4)) | (unique, 0x10000372, 1) | (unique, 0x4d400, 1), (const, 0x4, 4) | inferred |
| 281 | 0x33b610 | (unique, 0x10000388, 2) = int_and((register, 0x4030, 2), (const, 0xf0, 2)) | (unique, 0x10000388, 2) | (register, 0x4030, 2), (const, 0xf0, 2) | inferred |
| 282 | 0x33b614 | (unique, 0x1000039a, 2) = int_and((unique, 0x100003a0, 2), (const, 0xf0, 2)) | (unique, 0x1000039a, 2) | (unique, 0x100003a0, 2), (const, 0xf0, 2) | inferred |
| 283 | 0x33b618 | (unique, 0x10000398, 2) = int_left((unique, 0x1000042b, 2), (const, 0x8, 2)) | (unique, 0x10000398, 2) | (unique, 0x1000042b, 2), (const, 0x8, 2) | inferred |
| 284 | 0x33b618 | (unique, 0x100002df, 2) = int_zext((unique, 0x10000372, 1)) | (unique, 0x100002df, 2) | (unique, 0x10000372, 1) | inferred |
| 285 | 0x33b618 | (unique, 0x1000042b, 2) = int_or((unique, 0x10000388, 2), (unique, 0x100002df, 2)) | (unique, 0x1000042b, 2) | (unique, 0x10000388, 2), (unique, 0x100002df, 2) | inferred |
| 286 | 0x33b61c | (unique, 0x10000394, 2) = int_or((unique, 0x10000398, 2), (unique, 0x1000039a, 2)) | (unique, 0x10000394, 2) | (unique, 0x10000398, 2), (unique, 0x1000039a, 2) | inferred |
| 287 | 0x33b620 | (unique, 0x74b00, 2) = int_or((unique, 0x10000394, 2), (unique, 0x10000396, 2)) | (unique, 0x74b00, 2) | (unique, 0x10000394, 2), (unique, 0x10000396, 2) | inferred |
| 288 | 0x33b620 | (unique, 0x10000373, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 4)) | (unique, 0x10000373, 1) | (unique, 0x4d400, 1), (const, 0x4, 4) | inferred |
| 289 | 0x33b624 | (unique, 0x78c00, 4) = (register, 0x4028, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4028, 4), (const, 0xffffffff, 4) | exact |
| 290 | 0x33b628 | *((register, 0x4018, 8)) = (unique, 0x74b00, 2) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74b00, 2) | exact |
| 291 | 0x33b628 | (unique, 0x10000396, 2) = int_zext((unique, 0x10000373, 1)) | (unique, 0x10000396, 2) | (unique, 0x10000373, 1) | inferred |
| 292 | 0x33b628 | (unique, 0x100003a0, 2) = int_zext((unique, 0x4d400, 1)) | (unique, 0x100003a0, 2) | (unique, 0x4d400, 1) | inferred |
| 293 | 0x33b628 | (register, 0x4018, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 294 | 0x33b62c | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 295 | 0x33b630 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 296 | 0x33b630 | if ((unique, 0x31300, 1)) goto (ram, 0x33b5f8, 1) |  | (ram, 0x33b5f8, 1), (unique, 0x31300, 1) | inferred |
| 297 | 0x33b630 | (unique, 0x10000590, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000590, 8) | (register, 0x4018, 8) | inferred |
| 298 | 0x33b634 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 299 | 0x33b638 | (unique, 0x10000610, 8) = (unique, 0x10000608, 8) + (register, 0x4068, 8) | (unique, 0x10000610, 8) | (unique, 0x10000608, 8), (register, 0x4068, 8) | exact |
| 300 | 0x33b638 | (unique, 0x10000608, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000608, 8) | (register, 0x4008, 8) | inferred |
| 301 | 0x33b638 | (unique, 0x24100, 8) = cast((unique, 0x10000610, 8)) | (unique, 0x24100, 8) | (unique, 0x10000610, 8) | inferred |
| 302 | 0x33b63c | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x48000, 4) | inferred |
| 303 | 0x33b63c | (register, 0x4060, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 304 | 0x33b640 | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 305 | 0x33b644 | if ((register, 0x108, 1)) goto (ram, 0x33b4ec, 1) |  | (ram, 0x33b4ec, 1), (register, 0x108, 1) | inferred |
| 306 | 0x33b650 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 307 | 0x33b650 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 308 | 0x33b658 | (unique, 0x2400, 1) = int_sless((unique, 0x48000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48000, 4), (const, 0x1, 4) | inferred |
| 309 | 0x33b658 | if ((unique, 0x2400, 1)) goto (ram, 0x33b6dc, 1) |  | (ram, 0x33b6dc, 1), (unique, 0x2400, 1) | inferred |
| 310 | 0x33b65c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 311 | 0x33b65c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 312 | 0x33b660 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 313 | 0x33b664 | (register, 0x4070, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4070, 8) | (register, 0x4008, 4) | inferred |
| 314 | 0x33b668 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 315 | 0x33b668 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 316 | 0x33b668 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 317 | 0x33b66c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100005c0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100005c0, 4) | inferred |
| 318 | 0x33b66c | if ((unique, 0x2400, 1)) goto (ram, 0x33b6b8, 1) |  | (ram, 0x33b6b8, 1), (unique, 0x2400, 1) | inferred |
| 319 | 0x33b66c | (unique, 0x100005c0, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x100005c0, 4) | (unique, 0x47c00, 4) | inferred |
| 320 | 0x33b670 | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 321 | 0x33b674 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 322 | 0x33b674 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 323 | 0x33b674 | (register, 0x4080, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4080, 8) | (unique, 0x4a300, 1) | inferred |
| 324 | 0x33b674 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 325 | 0x33b678 | (unique, 0x24100, 8) = ptradd((register, 0x4068, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4068, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 326 | 0x33b67c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 327 | 0x33b67c | (unique, 0x1000047f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 328 | 0x33b67c | (unique, 0x100004b8, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x1000047f, 8), (const, 0x0, 8) | inferred |
| 329 | 0x33b67c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005c4, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005c4, 8), (const, 0x3, 8) | inferred |
| 330 | 0x33b67c | (unique, 0x100005c4, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x0, 4)) | (unique, 0x100005c4, 8) | (unique, 0x100004b8, 8), (const, 0x0, 4) | inferred |
| 331 | 0x33b680 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004f8, 8) | exact |
| 332 | 0x33b680 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 333 | 0x33b680 | (unique, 0x100004c8, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0x1000048f, 8), (const, 0x0, 8) | inferred |
| 334 | 0x33b680 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x100005cc, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x100005cc, 8), (const, 0x0, 8) | inferred |
| 335 | 0x33b680 | (unique, 0x100005cc, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x0, 4)) | (unique, 0x100005cc, 8) | (unique, 0x100004c8, 8), (const, 0x0, 4) | inferred |
| 336 | 0x33b684 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 337 | 0x33b684 | (unique, 0x10000497, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 338 | 0x33b684 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x10000497, 8), (const, 0x0, 8) | inferred |
| 339 | 0x33b684 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005d4, 8), (const, 0x1, 8) | inferred |
| 340 | 0x33b684 | (unique, 0x100005d4, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x0, 4)) | (unique, 0x100005d4, 8) | (unique, 0x100004d0, 8), (const, 0x0, 4) | inferred |
| 341 | 0x33b688 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 342 | 0x33b688 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 343 | 0x33b688 | (unique, 0x100004e0, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100004a7, 8), (const, 0x0, 8) | inferred |
| 344 | 0x33b688 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005dc, 8), (const, 0x2, 8) | inferred |
| 345 | 0x33b688 | (unique, 0x100005dc, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x0, 4)) | (unique, 0x100005dc, 8) | (unique, 0x100004e0, 8), (const, 0x0, 4) | inferred |
| 346 | 0x33b68c | (register, 0x4088, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 2) | (unique, 0x4a100, 1) | inferred |
| 347 | 0x33b690 | (unique, 0x10000374, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000374, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 348 | 0x33b694 | (unique, 0x100003ac, 2) = int_and((register, 0x4088, 2), (const, 0xf0, 2)) | (unique, 0x100003ac, 2) | (register, 0x4088, 2), (const, 0xf0, 2) | inferred |
| 349 | 0x33b698 | (unique, 0x100003bc, 2) = int_left((unique, 0x1000042d, 2), (const, 0x8, 2)) | (unique, 0x100003bc, 2) | (unique, 0x1000042d, 2), (const, 0x8, 2) | inferred |
| 350 | 0x33b698 | (unique, 0x1000030b, 2) = int_zext((unique, 0x10000374, 1)) | (unique, 0x1000030b, 2) | (unique, 0x10000374, 1) | inferred |
| 351 | 0x33b698 | (unique, 0x1000042d, 2) = int_or((unique, 0x100003ac, 2), (unique, 0x1000030b, 2)) | (unique, 0x1000042d, 2) | (unique, 0x100003ac, 2), (unique, 0x1000030b, 2) | inferred |
| 352 | 0x33b69c | (unique, 0x100003be, 2) = int_and((unique, 0x100003c4, 2), (const, 0xf0, 2)) | (unique, 0x100003be, 2) | (unique, 0x100003c4, 2), (const, 0xf0, 2) | inferred |
| 353 | 0x33b6a0 | (unique, 0x100003b8, 2) = int_or((unique, 0x100003bc, 2), (unique, 0x100003be, 2)) | (unique, 0x100003b8, 2) | (unique, 0x100003bc, 2), (unique, 0x100003be, 2) | inferred |
| 354 | 0x33b6a4 | (unique, 0x74c00, 2) = int_or((unique, 0x100003b8, 2), (unique, 0x100003ba, 2)) | (unique, 0x74c00, 2) | (unique, 0x100003b8, 2), (unique, 0x100003ba, 2) | inferred |
| 355 | 0x33b6a4 | (unique, 0x10000375, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000375, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 356 | 0x33b6a8 | (unique, 0xda00, 8) = int_mult((register, 0x4078, 8), (const, 0x2, 8)) | (unique, 0xda00, 8) | (register, 0x4078, 8), (const, 0x2, 8) | inferred |
| 357 | 0x33b6a8 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 358 | 0x33b6a8 | *((unique, 0x100005e4, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0x100005e4, 8), (unique, 0x74c00, 2) | exact |
| 359 | 0x33b6a8 | (unique, 0x100003ba, 2) = int_zext((unique, 0x10000375, 1)) | (unique, 0x100003ba, 2) | (unique, 0x10000375, 1) | inferred |
| 360 | 0x33b6a8 | (unique, 0x100003c4, 2) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100003c4, 2) | (unique, 0x4a100, 1) | inferred |
| 361 | 0x33b6a8 | (unique, 0x100005e4, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100005e4, 8) | (unique, 0xe300, 8) | inferred |
| 362 | 0x33b6ac | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 363 | 0x33b6b0 | (register, 0x108, 1) = int_notequal((unique, 0x47e00, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (unique, 0x47e00, 8), (unique, 0x23700, 8) | inferred |
| 364 | 0x33b6b4 | if ((register, 0x108, 1)) goto (ram, 0x33b674, 1) |  | (ram, 0x33b674, 1), (register, 0x108, 1) | inferred |
| 365 | 0x33b6b8 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 366 | 0x33b6bc | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 367 | 0x33b6c0 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48000, 4) | inferred |
| 368 | 0x33b6c4 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 369 | 0x33b6c8 | if ((register, 0x108, 1)) goto (ram, 0x33b668, 1) |  | (ram, 0x33b668, 1), (register, 0x108, 1) | inferred |
| 370 | 0x33b6d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 371 | 0x33b6d0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 372 | 0x33b6d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 373 | 0x33b6d8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 374 | 0x33b6e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 375 | 0x33b6e0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 376 | 0x33b6e8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 377 | 0x33b6e8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x33b47c\n0x33b490"]
    BB1["Block 1\n0x33b494\n0x33b498"]
    BB2["Block 2\n0x33b654\n0x33b658"]
    BB3["Block 3\n0x33b65c\n0x33b664"]
    BB4["Block 4\n0x33b668\n0x33b66c"]
    BB5["Block 5\n0x33b670\n0x33b670"]
    BB6["Block 6\n0x33b674\n0x33b6b4"]
    BB7["Block 7\n0x33b6b8\n0x33b6c8"]
    BB8["Block 8\n0x33b6cc\n0x33b6d0"]
    BB9["Block 9\n0x33b6dc\n0x33b6e0"]
    BB10["Block 10\n0x33b49c\n0x33b4a0"]
    BB11["Block 11\n0x33b6d4\n0x33b6d8"]
    BB12["Block 12\n0x33b4a4\n0x33b4a8"]
    BB13["Block 13\n0x33b6e4\n0x33b6e8"]
    BB14["Block 14\n0x33b4ac\n0x33b4e8"]
    BB15["Block 15\n0x33b4ec\n0x33b4f0"]
    BB16["Block 16\n0x33b4f4\n0x33b4fc"]
    BB17["Block 17\n0x33b500\n0x33b508"]
    BB18["Block 18\n0x33b50c\n0x33b524"]
    BB19["Block 19\n0x33b528\n0x33b538"]
    BB20["Block 20\n0x33b540\n0x33b548"]
    BB21["Block 21\n0x33b54c\n0x33b55c"]
    BB22["Block 22\n0x33b560\n0x33b5e4"]
    BB23["Block 23\n0x33b5e8\n0x33b5ec"]
    BB24["Block 24\n0x33b5f0\n0x33b5f4"]
    BB25["Block 25\n0x33b5f8\n0x33b630"]
    BB26["Block 26\n0x33b634\n0x33b644"]
    BB27["Block 27\n0x33b648\n0x33b650"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB15
    BB26 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33b47c | 0x33b490 | 0 | 2 |
| 1 | 0x33b494 | 0x33b498 | 1 | 2 |
| 2 | 0x33b654 | 0x33b658 | 2 | 2 |
| 3 | 0x33b65c | 0x33b664 | 1 | 1 |
| 4 | 0x33b668 | 0x33b66c | 2 | 2 |
| 5 | 0x33b670 | 0x33b670 | 1 | 1 |
| 6 | 0x33b674 | 0x33b6b4 | 2 | 2 |
| 7 | 0x33b6b8 | 0x33b6c8 | 2 | 2 |
| 8 | 0x33b6cc | 0x33b6d0 | 1 | 0 |
| 9 | 0x33b6dc | 0x33b6e0 | 1 | 0 |
| 10 | 0x33b49c | 0x33b4a0 | 1 | 2 |
| 11 | 0x33b6d4 | 0x33b6d8 | 1 | 0 |
| 12 | 0x33b4a4 | 0x33b4a8 | 1 | 2 |
| 13 | 0x33b6e4 | 0x33b6e8 | 1 | 0 |
| 14 | 0x33b4ac | 0x33b4e8 | 1 | 1 |
| 15 | 0x33b4ec | 0x33b4f0 | 2 | 2 |
| 16 | 0x33b4f4 | 0x33b4fc | 1 | 2 |
| 17 | 0x33b500 | 0x33b508 | 1 | 2 |
| 18 | 0x33b50c | 0x33b524 | 1 | 2 |
| 19 | 0x33b528 | 0x33b538 | 1 | 2 |
| 20 | 0x33b540 | 0x33b548 | 2 | 1 |
| 21 | 0x33b54c | 0x33b55c | 2 | 1 |
| 22 | 0x33b560 | 0x33b5e4 | 2 | 2 |
| 23 | 0x33b5e8 | 0x33b5ec | 1 | 2 |
| 24 | 0x33b5f0 | 0x33b5f4 | 3 | 1 |
| 25 | 0x33b5f8 | 0x33b630 | 2 | 2 |
| 26 | 0x33b634 | 0x33b644 | 3 | 2 |
| 27 | 0x33b648 | 0x33b650 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x33b47c\n0x33b493"]
    BB1["Block 1\n0x33b494\n0x33b49b"]
    BB2["Block 2\n0x33b49c\n0x33b4a3"]
    BB3["Block 3\n0x33b4a4\n0x33b4ab"]
    BB4["Block 4\n0x33b4ac\n0x33b4eb"]
    BB5["Block 5\n0x33b4ec\n0x33b4f3"]
    BB6["Block 6\n0x33b4f4\n0x33b4ff"]
    BB7["Block 7\n0x33b500\n0x33b50b"]
    BB8["Block 8\n0x33b50c\n0x33b527"]
    BB9["Block 9\n0x33b528\n0x33b53b"]
    BB10["Block 10\n0x33b53c\n0x33b53f"]
    BB11["Block 11\n0x33b540\n0x33b54b"]
    BB12["Block 12\n0x33b54c\n0x33b55f"]
    BB13["Block 13\n0x33b560\n0x33b5e7"]
    BB14["Block 14\n0x33b5e8\n0x33b5ef"]
    BB15["Block 15\n0x33b5f0\n0x33b5f7"]
    BB16["Block 16\n0x33b5f8\n0x33b633"]
    BB17["Block 17\n0x33b634\n0x33b647"]
    BB18["Block 18\n0x33b648\n0x33b653"]
    BB19["Block 19\n0x33b654\n0x33b65b"]
    BB20["Block 20\n0x33b65c\n0x33b667"]
    BB21["Block 21\n0x33b668\n0x33b66f"]
    BB22["Block 22\n0x33b670\n0x33b673"]
    BB23["Block 23\n0x33b674\n0x33b6b7"]
    BB24["Block 24\n0x33b6b8\n0x33b6cb"]
    BB25["Block 25\n0x33b6cc\n0x33b6d3"]
    BB26["Block 26\n0x33b6d4\n0x33b6db"]
    BB27["Block 27\n0x33b6dc\n0x33b6e3"]
    BB28["Block 28\n0x33b6e4\n0x33b6eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB26
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB28
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB5
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB21
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33b47c | 0x33b493 | 6 |
| 1 | 0x33b494 | 0x33b49b | 2 |
| 2 | 0x33b49c | 0x33b4a3 | 2 |
| 3 | 0x33b4a4 | 0x33b4ab | 2 |
| 4 | 0x33b4ac | 0x33b4eb | 16 |
| 5 | 0x33b4ec | 0x33b4f3 | 2 |
| 6 | 0x33b4f4 | 0x33b4ff | 3 |
| 7 | 0x33b500 | 0x33b50b | 3 |
| 8 | 0x33b50c | 0x33b527 | 7 |
| 9 | 0x33b528 | 0x33b53b | 5 |
| 10 | 0x33b53c | 0x33b53f | 1 |
| 11 | 0x33b540 | 0x33b54b | 3 |
| 12 | 0x33b54c | 0x33b55f | 5 |
| 13 | 0x33b560 | 0x33b5e7 | 34 |
| 14 | 0x33b5e8 | 0x33b5ef | 2 |
| 15 | 0x33b5f0 | 0x33b5f7 | 2 |
| 16 | 0x33b5f8 | 0x33b633 | 15 |
| 17 | 0x33b634 | 0x33b647 | 5 |
| 18 | 0x33b648 | 0x33b653 | 3 |
| 19 | 0x33b654 | 0x33b65b | 2 |
| 20 | 0x33b65c | 0x33b667 | 3 |
| 21 | 0x33b668 | 0x33b66f | 2 |
| 22 | 0x33b670 | 0x33b673 | 1 |
| 23 | 0x33b674 | 0x33b6b7 | 17 |
| 24 | 0x33b6b8 | 0x33b6cb | 5 |
| 25 | 0x33b6cc | 0x33b6d3 | 2 |
| 26 | 0x33b6d4 | 0x33b6db | 2 |
| 27 | 0x33b6dc | 0x33b6e3 | 2 |
| 28 | 0x33b6e4 | 0x33b6eb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 2 | 9 |
| 1 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 16 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 16 | 24 |
| 24 | 25 |
| 15 | 26 |
| 26 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rasPixels | RwUInt8 * |
| parameter | rasStride | typedef RwInt32 sdword |
| parameter | image | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0x285300, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x100005e4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866df0` | — | — | INDIRECTION | No | Yes |
| `0x888178` | — | — | DATA | No | Yes |
