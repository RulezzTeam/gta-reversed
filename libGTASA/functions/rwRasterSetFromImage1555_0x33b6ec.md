# Function: `_rwRasterSetFromImage1555`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33b6ec` |
| **Signature** | `RwBool _rwRasterSetFromImage1555(RwUInt8 * rasPixels, RwInt32 rasStride, RwImage * image)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 158 |
| **Body Range** | `0x33b6ec` .. `0x33b963` |

## Function Metadata

**Comment:**

imrascnv.cpp:1166
DWARF DIE: a217
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33b6ec
 * Signature: RwBool _rwRasterSetFromImage1555(RwUInt8 * rasPixels, RwInt32 rasStride, RwImage * image)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: int | int
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: ushort * | ushort
 * TYPE: long | long
 * TYPE: byte * | byte
 * TYPE: ulong | ulong
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwImage * | RwImage
 */

/* imrascnv.cpp:1166
   DWARF DIE: a217
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rwRasterSetFromImage1555(RwUInt8 *rasPixels,RwInt32 rasStride,RwImage *image)

{
  RwRGBA *pRVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  RwUInt8 *pRVar6;
  long lVar7;
  ushort *puVar8;
  RwUInt8 *pRVar9;
  byte *pbVar10;
  long lVar11;
  long lVar12;
  RwUInt8 *pRVar13;
  long lVar14;
  long lVar15;
  RwRGBA *pRVar16;
  ulong uVar17;
  int iVar18;
  long lVar19;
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
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  
                    /* Unresolved local var: RwInt32 height@[???]
                       Unresolved local var: RwUInt8 * imagePixels@[???]
                       Unresolved local var: RwInt32 y@[???]
                       Unresolved local var: RwInt32 x@[???]
                       Unresolved local var: RwInt32 width@[???]
                       Unresolved local var: RwInt32 imageStride@[???] */
  iVar18 = image->depth;
  uVar2 = image->width;
  iVar3 = image->height;
  pRVar13 = image->cpPixels;
  lVar14 = (long)image->stride;
  if ((iVar18 == 4) || (iVar18 == 8)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwRGBA * palette@[???] */
    if (iVar3 < 1) {
      return 1;
    }
    pRVar16 = image->palette;
    iVar18 = 0;
    do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RwUInt16 * npOut@[???] */
      if (0 < (int)uVar2) {
        uVar17 = 0;
        do {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: RwRGBA * rpIn@[???] */
          pRVar1 = pRVar16 + pRVar13[uVar17];
          *(ushort *)(rasPixels + uVar17 * 2) =
               ((pRVar1->super_RwRGBA_Base).field_0.field_0.alpha & 0x80) << 8 |
               (ushort)((pRVar1->super_RwRGBA_Base).field_0.field_0.red >> 3) << 10 |
               (ushort)((pRVar1->super_RwRGBA_Base).field_0.field_0.green >> 3) << 5 |
               (ushort)((pRVar1->super_RwRGBA_Base).field_0.field_0.blue >> 3);
          uVar17 = uVar17 + 1;
        } while (uVar2 != uVar17);
      }
      iVar18 = iVar18 + 1;
      rasPixels = rasPixels + rasStride;
      pRVar13 = pRVar13 + lVar14;
    } while (iVar18 != iVar3);
    return 1;
  }
  if (iVar18 != 0x20) {
    return 0;
  }
  if (iVar3 < 1) {
    return 1;
  }
  uVar17 = (ulong)(uVar2 - 1);
  lVar15 = 0;
  lVar19 = (uVar17 + 1) - (ulong)(uVar2 & 7);
  puVar5 = (ushort *)rasPixels;
  pRVar6 = pRVar13;
  do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt16 * npOut@[???]
                       Unresolved local var: RwRGBA * rpIn@[???] */
    if (0 < (int)uVar2) {
      iVar18 = 0;
      puVar8 = puVar5;
      pRVar9 = pRVar6;
      if (uVar17 + 1 < 8) {
LAB_0033b7b4:
        iVar18 = 0;
      }
      else if (lVar19 != 0) {
        lVar7 = lVar15 * rasStride;
        if ((rasPixels + lVar7 < pRVar13 + uVar17 * 4 + 4 + lVar15 * lVar14) &&
           (pRVar13 + lVar15 * lVar14 < rasPixels + uVar17 * 2 + 2 + lVar7)) goto LAB_0033b7b4;
        lVar11 = 0;
        lVar7 = 0;
        puVar8 = puVar5 + lVar19;
        pRVar9 = pRVar6 + lVar19 * 4;
        lVar12 = lVar19;
        do {
          pbVar10 = pRVar6 + lVar7;
          bVar20 = *pbVar10;
          bVar24 = pbVar10[2];
          bVar28 = pbVar10[3];
          bVar21 = pbVar10[4];
          bVar25 = pbVar10[6];
          bVar29 = pbVar10[7];
          bVar22 = pbVar10[8];
          bVar26 = pbVar10[10];
          bVar30 = pbVar10[0xb];
          bVar23 = pbVar10[0xc];
          bVar27 = pbVar10[0xe];
          bVar31 = pbVar10[0xf];
          lVar7 = lVar7 + 0x20;
          lVar12 = lVar12 + -8;
          iVar32 = (CONCAT12(pbVar10[5],(ushort)pbVar10[1]) & 0xffff) << 2;
          iVar33 = (uint)pbVar10[5] << 2;
          iVar18 = (CONCAT12(pbVar10[0xd],(ushort)pbVar10[9]) & 0xffff) << 2;
          iVar4 = (uint)pbVar10[0xd] << 2;
          iVar34 = (CONCAT12(pbVar10[0x15],(ushort)pbVar10[0x11]) & 0xffff) << 2;
          iVar35 = (uint)pbVar10[0x15] << 2;
          ((undefined8 *)((long)puVar5 + lVar11))[1] =
               CONCAT26(CONCAT11((byte)(((uint)pbVar10[0x1c] << 7) >> 8) & 0x7c |
                                 pbVar10[0x1f] & 0x80 | (byte)(((uint)pbVar10[0x1d] << 2) >> 8),
                                 (byte)((uint)pbVar10[0x1d] << 2) & 0xe0 | pbVar10[0x1e] >> 3),
                        CONCAT24(CONCAT11((byte)(((uint)pbVar10[0x18] << 7) >> 8) & 0x7c |
                                          pbVar10[0x1b] & 0x80 |
                                          (byte)(((uint)pbVar10[0x19] << 2) >> 8),
                                          (byte)((uint)pbVar10[0x19] << 2) & 0xe0 |
                                          pbVar10[0x1a] >> 3),
                                 CONCAT22(CONCAT11((byte)(((uint)pbVar10[0x14] << 7) >> 8) & 0x7c |
                                                   pbVar10[0x17] & 0x80 | (byte)((uint)iVar35 >> 8),
                                                   (byte)iVar35 & 0xe0 | pbVar10[0x16] >> 3),
                                          CONCAT11((byte)(((CONCAT12(pbVar10[0x14],
                                                                     (ushort)pbVar10[0x10]) & 0xffff
                                                           ) << 7) >> 8) & 0x7c |
                                                   pbVar10[0x13] & 0x80 | (byte)((uint)iVar34 >> 8),
                                                   (byte)iVar34 & 0xe0 | pbVar10[0x12] >> 3))));
          *(undefined8 *)((long)puVar5 + lVar11) =
               CONCAT17((byte)(((uint)bVar23 << 7) >> 8) & 0x7c | bVar31 & 0x80 |
                        (byte)((uint)iVar4 >> 8),
                        CONCAT16((byte)iVar4 & 0xe0 | bVar27 >> 3,
                                 CONCAT15((byte)(((CONCAT12(bVar23,(ushort)bVar22) & 0xffff) << 7)
                                                >> 8) & 0x7c | bVar30 & 0x80 |
                                          (byte)((uint)iVar18 >> 8),
                                          CONCAT14((byte)iVar18 & 0xe0 | bVar26 >> 3,
                                                   CONCAT13((byte)(((uint)bVar21 << 7) >> 8) & 0x7c
                                                            | bVar29 & 0x80 |
                                                            (byte)((uint)iVar33 >> 8),
                                                            CONCAT12((byte)iVar33 & 0xe0 |
                                                                     bVar25 >> 3,
                                                                     CONCAT11((byte)(((CONCAT12(
                                                  bVar21,(ushort)bVar20) & 0xffff) << 7) >> 8) &
                                                  0x7c | bVar28 & 0x80 | (byte)((uint)iVar32 >> 8),
                                                  (byte)iVar32 & 0xe0 | bVar24 >> 3)))))));
          lVar11 = lVar11 + 0x10;
        } while (lVar12 != 0);
        iVar18 = (int)lVar19;
        if ((uVar2 & 7) == 0) goto LAB_0033b8ac;
      }
      pbVar10 = pRVar9 + 3;
      iVar18 = uVar2 - iVar18;
      do {
        iVar18 = iVar18 + -1;
        *puVar8 = (*pbVar10 & 0x80) << 8 | (ushort)(pbVar10[-3] >> 3) << 10 |
                  (ushort)(pbVar10[-2] >> 3) << 5 | (ushort)(pbVar10[-1] >> 3);
        pbVar10 = pbVar10 + 4;
        puVar8 = puVar8 + 1;
      } while (iVar18 != 0);
    }
LAB_0033b8ac:
    lVar15 = lVar15 + 1;
    puVar5 = (ushort *)((long)puVar5 + (long)rasStride);
    pRVar6 = pRVar6 + lVar14;
    if ((int)lVar15 == iVar3) {
      return 1;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33b6ec` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x33b6ec` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x33b6ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x33b6ec` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x33b6f0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x33b6f0` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x33b6f0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 7 | `0x33b6f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x33b6f0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x33b6f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x33b6f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x33b6f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 12 | `0x33b6fc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x48000, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x33b700` | **CBRANCH** | `` | `(ram, 0x33b8cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x33b704` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 15 | `0x33b708` | **CBRANCH** | `` | `(ram, 0x33b8cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x33b70c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 17 | `0x33b710` | **CBRANCH** | `` | `(ram, 0x33b94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x33b718` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 19 | `0x33b718` | **CBRANCH** | `` | `(ram, 0x33b95c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x33b720` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x47c00, 4), (const, 0x1, 4)` | Integer subtraction |
| 21 | `0x33b720` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x33b724` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x33b728` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x47c00, 4), (const, 0x7, 4)` | Bitwise AND |
| 24 | `0x33b728` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x33b730` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 26 | `0x33b734` | **INT_MULT** | `(register, 0x4088, 8)` | `(register, 0x4080, 8), (const, 0x2, 8)` | Integer multiplication |
| 27 | `0x33b738` | **INT_MULT** | `(register, 0x4090, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 28 | `0x33b73c` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x33b748` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x2, 8)` | Integer addition |
| 30 | `0x33b74c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x4, 8)` | Integer addition |
| 31 | `0x33b750` | **INT_SUB** | `(register, 0x4090, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | Integer subtraction |
| 32 | `0x33b75c` | **COPY** | `(unique, 0x1000054b, 8)` | `(unique, 0x100005cf, 8)` | Direct copy/assignment of a value |
| 33 | `0x33b75c` | **COPY** | `(unique, 0x10000553, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 34 | `0x33b75c` | **CAST** | `(unique, 0x100005cf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x33b760` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000054b, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x33b760` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000553, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x33b760` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x33b764` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100005d7, 4)` | Signed integer less-than (<) |
| 39 | `0x33b764` | **CBRANCH** | `` | `(ram, 0x33b8ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x33b764` | **CAST** | `(unique, 0x100005d7, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 41 | `0x33b768` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 42 | `0x33b76c` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x33b770` | **CBRANCH** | `` | `(ram, 0x33b7b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x33b770` | **COPY** | `(unique, 0x10000593, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 45 | `0x33b770` | **COPY** | `(unique, 0x1000059b, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 46 | `0x33b77c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x33b77c` | **CBRANCH** | `` | `(ram, 0x33b868, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x33b780` | **INT_MULT** | `(register, 0x4020, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8)` | Integer multiplication |
| 49 | `0x33b784` | **INT_MULT** | `(register, 0x4018, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8)` | Integer multiplication |
| 50 | `0x33b788` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4020, 8)` | Integer addition |
| 51 | `0x33b78c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x33b790` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x33b794` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 54 | `0x33b798` | **CBRANCH** | `` | `(ram, 0x33b7c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x33b79c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4018, 8)` | Integer addition |
| 56 | `0x33b7a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x33b7a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4020, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x33b7a8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 59 | `0x33b7ac` | **CBRANCH** | `` | `(ram, 0x33b7c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 60 | `0x33b7b4` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x33b7bc` | **BRANCH** | `` | `(ram, 0x33b868, 1)` | Unconditional jump to target address |
| 62 | `0x33b7c0` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 63 | `0x33b7c4` | **COPY** | `(register, 0x4030, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x33b7c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4090, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x33b7cc` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4090, 8), (const, 0x4, 8)` | Integer multiplication |
| 66 | `0x33b7cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x33b7d0` | **COPY** | `(unique, 0x1000058b, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 68 | `0x33b7d4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4030, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x33b7d4` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x33b7d4` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x33b7d4` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(unique, 0x1000058b, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x33b7d8` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 73 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x33b7d8` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 75 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x33b7d8` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 77 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x33b7d8` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 79 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x33b7d8` | **LOAD** | `(register, 0x5061, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 81 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x33b7d8` | **LOAD** | `(register, 0x5081, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 83 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x33b7d8` | **LOAD** | `(register, 0x50a1, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 85 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x33b7d8` | **LOAD** | `(register, 0x50c1, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 87 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x33b7d8` | **LOAD** | `(register, 0x5062, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 89 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x33b7d8` | **LOAD** | `(register, 0x5082, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 91 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x33b7d8` | **LOAD** | `(register, 0x50a2, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 93 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x33b7d8` | **LOAD** | `(register, 0x50c2, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 95 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x33b7d8` | **LOAD** | `(register, 0x5063, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 97 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x33b7d8` | **LOAD** | `(register, 0x5083, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 99 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x33b7d8` | **LOAD** | `(register, 0x50a3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 101 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x33b7d8` | **LOAD** | `(register, 0x50c3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 103 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x33b7d8` | **LOAD** | `(register, 0x5064, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 105 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x33b7d8` | **LOAD** | `(register, 0x5084, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 107 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x33b7d8` | **LOAD** | `(register, 0x50a4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 109 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x33b7d8` | **LOAD** | `(register, 0x50c4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 111 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x33b7d8` | **LOAD** | `(register, 0x5065, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 113 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x33b7d8` | **LOAD** | `(register, 0x5085, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 115 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x33b7d8` | **LOAD** | `(register, 0x50a5, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 117 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x33b7d8` | **LOAD** | `(register, 0x50c5, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 119 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x33b7d8` | **LOAD** | `(register, 0x5066, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 121 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x33b7d8` | **LOAD** | `(register, 0x5086, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 123 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x33b7d8` | **LOAD** | `(register, 0x50a6, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 125 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x33b7d8` | **LOAD** | `(register, 0x50c6, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 127 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x33b7d8` | **LOAD** | `(register, 0x5067, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 129 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x33b7d8` | **LOAD** | `(register, 0x5087, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 131 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x33b7d8` | **LOAD** | `(register, 0x50a7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 133 | `0x33b7d8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x33b7d8` | **LOAD** | `(register, 0x50c7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 135 | `0x33b7dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4030, 8), (const, 0x20, 8)` | Integer addition |
| 136 | `0x33b7e0` | **INT_ADD** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 137 | `0x33b7e8` | **INT_ZEXT** | `(register, 0x5200, 4)` | `(unique, 0x10000408, 3)` | Zero-extend integer to a larger bit-width |
| 138 | `0x33b7e8` | **INT_ZEXT** | `(register, 0x5204, 2)` | `(register, 0x5062, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x33b7e8` | **INT_ZEXT** | `(register, 0x5204, 4)` | `(unique, 0x100001f6, 3)` | Zero-extend integer to a larger bit-width |
| 140 | `0x33b7e8` | **PIECE** | `(unique, 0x100001f6, 3)` | `(register, 0x5063, 1), (register, 0x5204, 2)` | Concatenate two values into a larger one |
| 141 | `0x33b7e8` | **INT_ZEXT** | `(unique, 0x10000406, 2)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 142 | `0x33b7e8` | **PIECE** | `(unique, 0x10000408, 3)` | `(register, 0x5061, 1), (unique, 0x10000406, 2)` | Concatenate two values into a larger one |
| 143 | `0x33b7ec` | **INT_ZEXT** | `(register, 0x5220, 4)` | `(unique, 0x1000040d, 3)` | Zero-extend integer to a larger bit-width |
| 144 | `0x33b7ec` | **INT_ZEXT** | `(register, 0x5224, 2)` | `(register, 0x5082, 1)` | Zero-extend integer to a larger bit-width |
| 145 | `0x33b7ec` | **INT_ZEXT** | `(register, 0x5224, 4)` | `(unique, 0x100001fc, 3)` | Zero-extend integer to a larger bit-width |
| 146 | `0x33b7ec` | **PIECE** | `(unique, 0x100001fc, 3)` | `(register, 0x5083, 1), (register, 0x5224, 2)` | Concatenate two values into a larger one |
| 147 | `0x33b7ec` | **INT_ZEXT** | `(unique, 0x1000040b, 2)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 148 | `0x33b7ec` | **PIECE** | `(unique, 0x1000040d, 3)` | `(register, 0x5081, 1), (unique, 0x1000040b, 2)` | Concatenate two values into a larger one |
| 149 | `0x33b7fc` | **INT_AND** | `(register, 0x4800, 4)` | `(register, 0x5200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 150 | `0x33b7fc` | **INT_AND** | `(register, 0x4808, 4)` | `(register, 0x5204, 4), (const, 0xffff, 4)` | Bitwise AND |
| 151 | `0x33b7fc` | **INT_LEFT** | `(register, 0x50e0, 4)` | `(register, 0x4800, 4), (const, 0x7, 4)` | Left bit shift |
| 152 | `0x33b7fc` | **INT_LEFT** | `(register, 0x50e4, 4)` | `(unique, 0x1000021c, 4), (const, 0x7, 4)` | Left bit shift |
| 153 | `0x33b7fc` | **INT_LEFT** | `(unique, 0x10000151, 4)` | `(register, 0x4808, 4), (const, 0x7, 4)` | Left bit shift |
| 154 | `0x33b7fc` | **INT_LEFT** | `(unique, 0x10000159, 4)` | `(unique, 0x10000220, 4), (const, 0x7, 4)` | Left bit shift |
| 155 | `0x33b7fc` | **SUBPIECE** | `(register, 0x50e9, 1)` | `(unique, 0x1000050b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x33b7fc` | **SUBPIECE** | `(register, 0x50ed, 1)` | `(unique, 0x1000050f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x33b7fc` | **INT_ZEXT** | `(unique, 0x1000021c, 4)` | `(register, 0x5061, 1)` | Zero-extend integer to a larger bit-width |
| 158 | `0x33b7fc` | **INT_ZEXT** | `(unique, 0x10000220, 4)` | `(register, 0x5063, 1)` | Zero-extend integer to a larger bit-width |
| 159 | `0x33b7fc` | **INT_RIGHT** | `(unique, 0x1000050b, 4)` | `(unique, 0x10000151, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 160 | `0x33b7fc` | **INT_RIGHT** | `(unique, 0x1000050f, 4)` | `(unique, 0x10000159, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 161 | `0x33b800` | **INT_AND** | `(register, 0x4820, 4)` | `(unique, 0x1000016c, 4), (const, 0xffff, 4)` | Bitwise AND |
| 162 | `0x33b800` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x5066, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x33b800` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x5067, 1)` | Zero-extend integer to a larger bit-width |
| 164 | `0x33b800` | **INT_LEFT** | `(unique, 0x10000124, 4)` | `(register, 0x4820, 4), (const, 0x7, 4)` | Left bit shift |
| 165 | `0x33b800` | **INT_LEFT** | `(unique, 0x10000128, 4)` | `(unique, 0x100003e5, 4), (const, 0x7, 4)` | Left bit shift |
| 166 | `0x33b800` | **INT_LEFT** | `(register, 0x50c8, 4)` | `(register, 0x4828, 4), (const, 0x7, 4)` | Left bit shift |
| 167 | `0x33b800` | **INT_LEFT** | `(register, 0x50cc, 4)` | `(register, 0x482c, 4), (const, 0x7, 4)` | Left bit shift |
| 168 | `0x33b800` | **INT_ZEXT** | `(unique, 0x100003e5, 4)` | `(register, 0x5065, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0x33b800` | **SUBPIECE** | `(register, 0x50c1, 1)` | `(unique, 0x10000513, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 170 | `0x33b800` | **SUBPIECE** | `(register, 0x50c5, 1)` | `(unique, 0x10000517, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x33b800` | **INT_ZEXT** | `(unique, 0x10000167, 2)` | `(register, 0x5064, 1)` | Zero-extend integer to a larger bit-width |
| 172 | `0x33b800` | **PIECE** | `(unique, 0x10000169, 3)` | `(register, 0x5065, 1), (unique, 0x10000167, 2)` | Concatenate two values into a larger one |
| 173 | `0x33b800` | **INT_ZEXT** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000169, 3)` | Zero-extend integer to a larger bit-width |
| 174 | `0x33b800` | **INT_RIGHT** | `(unique, 0x10000513, 4)` | `(unique, 0x10000124, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 175 | `0x33b800` | **INT_RIGHT** | `(unique, 0x10000517, 4)` | `(unique, 0x10000128, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 176 | `0x33b804` | **INT_AND** | `(register, 0x4800, 4)` | `(register, 0x5220, 4), (const, 0xffff, 4)` | Bitwise AND |
| 177 | `0x33b804` | **INT_AND** | `(register, 0x4808, 4)` | `(register, 0x5224, 4), (const, 0xffff, 4)` | Bitwise AND |
| 178 | `0x33b804` | **INT_LEFT** | `(register, 0x5200, 4)` | `(register, 0x4800, 4), (const, 0x2, 4)` | Left bit shift |
| 179 | `0x33b804` | **INT_LEFT** | `(register, 0x5204, 4)` | `(unique, 0x1000022a, 4), (const, 0x2, 4)` | Left bit shift |
| 180 | `0x33b804` | **INT_LEFT** | `(unique, 0x10000184, 4)` | `(register, 0x4808, 4), (const, 0x2, 4)` | Left bit shift |
| 181 | `0x33b804` | **INT_LEFT** | `(unique, 0x1000018c, 4)` | `(unique, 0x1000022e, 4), (const, 0x2, 4)` | Left bit shift |
| 182 | `0x33b804` | **SUBPIECE** | `(register, 0x5208, 1)` | `(unique, 0x10000184, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 183 | `0x33b804` | **SUBPIECE** | `(register, 0x5209, 1)` | `(unique, 0x1000051b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 184 | `0x33b804` | **SUBPIECE** | `(register, 0x520c, 1)` | `(unique, 0x1000018c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x33b804` | **SUBPIECE** | `(register, 0x520d, 1)` | `(unique, 0x1000051f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x33b804` | **INT_ZEXT** | `(unique, 0x1000022a, 4)` | `(register, 0x5081, 1)` | Zero-extend integer to a larger bit-width |
| 187 | `0x33b804` | **INT_ZEXT** | `(unique, 0x1000022e, 4)` | `(register, 0x5083, 1)` | Zero-extend integer to a larger bit-width |
| 188 | `0x33b804` | **INT_RIGHT** | `(unique, 0x1000051b, 4)` | `(unique, 0x100005db, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 189 | `0x33b804` | **INT_RIGHT** | `(unique, 0x1000051f, 4)` | `(unique, 0x100005df, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 190 | `0x33b804` | **CAST** | `(unique, 0x100005db, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| 191 | `0x33b804` | **CAST** | `(unique, 0x100005df, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| 192 | `0x33b808` | **INT_AND** | `(register, 0x50a1, 1)` | `(register, 0x50c0, 1), (const, 0x80, 1)` | Bitwise AND |
| 193 | `0x33b808` | **INT_AND** | `(register, 0x50a5, 1)` | `(register, 0x50c1, 1), (const, 0x80, 1)` | Bitwise AND |
| 194 | `0x33b808` | **INT_AND** | `(register, 0x50a9, 1)` | `(register, 0x50c2, 1), (const, 0x80, 1)` | Bitwise AND |
| 195 | `0x33b808` | **INT_AND** | `(register, 0x50ad, 1)` | `(register, 0x50c3, 1), (const, 0x80, 1)` | Bitwise AND |
| 196 | `0x33b80c` | **INT_AND** | `(register, 0x50e1, 1)` | `(register, 0x50e1, 1), (const, 0x7c, 1)` | Bitwise AND |
| 197 | `0x33b80c` | **INT_AND** | `(register, 0x50e5, 1)` | `(register, 0x50e5, 1), (const, 0x7c, 1)` | Bitwise AND |
| 198 | `0x33b80c` | **INT_AND** | `(register, 0x50e9, 1)` | `(register, 0x50e9, 1), (const, 0x7c, 1)` | Bitwise AND |
| 199 | `0x33b80c` | **INT_AND** | `(register, 0x50ed, 1)` | `(register, 0x50ed, 1), (const, 0x7c, 1)` | Bitwise AND |
| 200 | `0x33b80c` | **SUBPIECE** | `(register, 0x50e1, 1)` | `(unique, 0x10000523, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 201 | `0x33b80c` | **SUBPIECE** | `(register, 0x50e5, 1)` | `(unique, 0x10000527, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x33b80c` | **INT_RIGHT** | `(unique, 0x10000523, 4)` | `(register, 0x50e0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 203 | `0x33b80c` | **INT_RIGHT** | `(unique, 0x10000527, 4)` | `(register, 0x50e4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 204 | `0x33b810` | **INT_AND** | `(register, 0x4820, 4)` | `(unique, 0x1000019f, 4), (const, 0xffff, 4)` | Bitwise AND |
| 205 | `0x33b810` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x5086, 1)` | Zero-extend integer to a larger bit-width |
| 206 | `0x33b810` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x5087, 1)` | Zero-extend integer to a larger bit-width |
| 207 | `0x33b810` | **INT_LEFT** | `(register, 0x5220, 4)` | `(register, 0x4820, 4), (const, 0x2, 4)` | Left bit shift |
| 208 | `0x33b810` | **INT_LEFT** | `(register, 0x5224, 4)` | `(unique, 0x100003ec, 4), (const, 0x2, 4)` | Left bit shift |
| 209 | `0x33b810` | **INT_LEFT** | `(unique, 0x100001b7, 4)` | `(register, 0x4828, 4), (const, 0x2, 4)` | Left bit shift |
| 210 | `0x33b810` | **INT_LEFT** | `(unique, 0x100001bf, 4)` | `(register, 0x482c, 4), (const, 0x2, 4)` | Left bit shift |
| 211 | `0x33b810` | **INT_ZEXT** | `(unique, 0x100003ec, 4)` | `(register, 0x5085, 1)` | Zero-extend integer to a larger bit-width |
| 212 | `0x33b810` | **INT_ZEXT** | `(unique, 0x1000019a, 2)` | `(register, 0x5084, 1)` | Zero-extend integer to a larger bit-width |
| 213 | `0x33b810` | **PIECE** | `(unique, 0x1000019c, 3)` | `(register, 0x5085, 1), (unique, 0x1000019a, 2)` | Concatenate two values into a larger one |
| 214 | `0x33b810` | **INT_ZEXT** | `(unique, 0x1000019f, 4)` | `(unique, 0x1000019c, 3)` | Zero-extend integer to a larger bit-width |
| 215 | `0x33b810` | **SUBPIECE** | `(register, 0x5228, 1)` | `(unique, 0x100001b7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x33b810` | **SUBPIECE** | `(register, 0x5229, 1)` | `(unique, 0x1000052b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x33b810` | **SUBPIECE** | `(register, 0x522c, 1)` | `(unique, 0x100001bf, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x33b810` | **SUBPIECE** | `(register, 0x522d, 1)` | `(unique, 0x1000052f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x33b810` | **INT_RIGHT** | `(unique, 0x1000052b, 4)` | `(unique, 0x100001b7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 220 | `0x33b810` | **INT_RIGHT** | `(unique, 0x1000052f, 4)` | `(unique, 0x100001bf, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 221 | `0x33b81c` | **INT_AND** | `(register, 0x5081, 1)` | `(register, 0x50c4, 1), (const, 0x80, 1)` | Bitwise AND |
| 222 | `0x33b81c` | **INT_AND** | `(register, 0x5085, 1)` | `(register, 0x50c5, 1), (const, 0x80, 1)` | Bitwise AND |
| 223 | `0x33b81c` | **INT_AND** | `(register, 0x5089, 1)` | `(register, 0x50c6, 1), (const, 0x80, 1)` | Bitwise AND |
| 224 | `0x33b81c` | **INT_AND** | `(register, 0x508d, 1)` | `(register, 0x50c7, 1), (const, 0x80, 1)` | Bitwise AND |
| 225 | `0x33b820` | **INT_AND** | `(register, 0x50c1, 1)` | `(register, 0x50c1, 1), (const, 0x7c, 1)` | Bitwise AND |
| 226 | `0x33b820` | **INT_AND** | `(register, 0x50c5, 1)` | `(register, 0x50c5, 1), (const, 0x7c, 1)` | Bitwise AND |
| 227 | `0x33b820` | **INT_AND** | `(register, 0x50c9, 1)` | `(register, 0x50c9, 1), (const, 0x7c, 1)` | Bitwise AND |
| 228 | `0x33b820` | **INT_AND** | `(register, 0x50cd, 1)` | `(register, 0x50cd, 1), (const, 0x7c, 1)` | Bitwise AND |
| 229 | `0x33b820` | **SUBPIECE** | `(register, 0x50c9, 1)` | `(unique, 0x10000533, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 230 | `0x33b820` | **SUBPIECE** | `(register, 0x50cd, 1)` | `(unique, 0x10000537, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 231 | `0x33b820` | **INT_RIGHT** | `(unique, 0x10000533, 4)` | `(register, 0x50c8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 232 | `0x33b820` | **INT_RIGHT** | `(unique, 0x10000537, 4)` | `(register, 0x50cc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 233 | `0x33b824` | **INT_AND** | `(register, 0x5200, 1)` | `(register, 0x5200, 1), (const, 0xe0, 1)` | Bitwise AND |
| 234 | `0x33b824` | **INT_AND** | `(register, 0x5204, 1)` | `(register, 0x5204, 1), (const, 0xe0, 1)` | Bitwise AND |
| 235 | `0x33b824` | **INT_AND** | `(register, 0x5208, 1)` | `(register, 0x5208, 1), (const, 0xe0, 1)` | Bitwise AND |
| 236 | `0x33b824` | **INT_AND** | `(register, 0x520c, 1)` | `(register, 0x520c, 1), (const, 0xe0, 1)` | Bitwise AND |
| 237 | `0x33b824` | **SUBPIECE** | `(register, 0x5200, 1)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 238 | `0x33b824` | **SUBPIECE** | `(register, 0x5201, 1)` | `(unique, 0x1000053b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x33b824` | **SUBPIECE** | `(register, 0x5204, 1)` | `(register, 0x5204, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 240 | `0x33b824` | **SUBPIECE** | `(register, 0x5205, 1)` | `(unique, 0x1000053f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 241 | `0x33b824` | **INT_RIGHT** | `(unique, 0x1000053b, 4)` | `(unique, 0x100005e3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 242 | `0x33b824` | **INT_RIGHT** | `(unique, 0x1000053f, 4)` | `(unique, 0x100005e7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 243 | `0x33b824` | **CAST** | `(unique, 0x100005e3, 4)` | `(register, 0x5200, 4)` | Type cast without changing bit representation |
| 244 | `0x33b824` | **CAST** | `(unique, 0x100005e7, 4)` | `(register, 0x5204, 4)` | Type cast without changing bit representation |
| 245 | `0x33b828` | **INT_OR** | `(register, 0x50a1, 1)` | `(register, 0x50e1, 1), (register, 0x50a1, 1)` | Bitwise OR |
| 246 | `0x33b828` | **INT_OR** | `(register, 0x50a5, 1)` | `(register, 0x50e5, 1), (register, 0x50a5, 1)` | Bitwise OR |
| 247 | `0x33b828` | **INT_OR** | `(register, 0x50a9, 1)` | `(register, 0x50e9, 1), (register, 0x50a9, 1)` | Bitwise OR |
| 248 | `0x33b828` | **INT_OR** | `(register, 0x50ad, 1)` | `(register, 0x50ed, 1), (register, 0x50ad, 1)` | Bitwise OR |
| 249 | `0x33b82c` | **INT_AND** | `(register, 0x5220, 1)` | `(register, 0x5220, 1), (const, 0xe0, 1)` | Bitwise AND |
| 250 | `0x33b82c` | **INT_AND** | `(register, 0x5224, 1)` | `(register, 0x5224, 1), (const, 0xe0, 1)` | Bitwise AND |
| 251 | `0x33b82c` | **INT_AND** | `(register, 0x5228, 1)` | `(register, 0x5228, 1), (const, 0xe0, 1)` | Bitwise AND |
| 252 | `0x33b82c` | **INT_AND** | `(register, 0x522c, 1)` | `(register, 0x522c, 1), (const, 0xe0, 1)` | Bitwise AND |
| 253 | `0x33b82c` | **SUBPIECE** | `(register, 0x5220, 1)` | `(register, 0x5220, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x33b82c` | **SUBPIECE** | `(register, 0x5221, 1)` | `(unique, 0x10000543, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x33b82c` | **SUBPIECE** | `(register, 0x5224, 1)` | `(register, 0x5224, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x33b82c` | **SUBPIECE** | `(register, 0x5225, 1)` | `(unique, 0x10000547, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x33b82c` | **INT_RIGHT** | `(unique, 0x10000543, 4)` | `(unique, 0x100005eb, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 258 | `0x33b82c` | **INT_RIGHT** | `(unique, 0x10000547, 4)` | `(unique, 0x100005ef, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 259 | `0x33b82c` | **CAST** | `(unique, 0x100005eb, 4)` | `(register, 0x5220, 4)` | Type cast without changing bit representation |
| 260 | `0x33b82c` | **CAST** | `(unique, 0x100005ef, 4)` | `(register, 0x5224, 4)` | Type cast without changing bit representation |
| 261 | `0x33b830` | **INT_RIGHT** | `(unique, 0x10000352, 1)` | `(register, 0x50a3, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 262 | `0x33b830` | **INT_RIGHT** | `(unique, 0x1000038a, 1)` | `(register, 0x50a2, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 263 | `0x33b830` | **INT_RIGHT** | `(unique, 0x100003f4, 1)` | `(register, 0x50a0, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 264 | `0x33b830` | **INT_RIGHT** | `(unique, 0x100003f5, 1)` | `(register, 0x50a1, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 265 | `0x33b834` | **INT_OR** | `(register, 0x5081, 1)` | `(register, 0x50c1, 1), (register, 0x5081, 1)` | Bitwise OR |
| 266 | `0x33b834` | **INT_OR** | `(register, 0x5085, 1)` | `(register, 0x50c5, 1), (register, 0x5085, 1)` | Bitwise OR |
| 267 | `0x33b834` | **INT_OR** | `(register, 0x5089, 1)` | `(register, 0x50c9, 1), (register, 0x5089, 1)` | Bitwise OR |
| 268 | `0x33b834` | **INT_OR** | `(register, 0x508d, 1)` | `(register, 0x50cd, 1), (register, 0x508d, 1)` | Bitwise OR |
| 269 | `0x33b838` | **INT_OR** | `(register, 0x50a1, 1)` | `(register, 0x50a1, 1), (register, 0x5201, 1)` | Bitwise OR |
| 270 | `0x33b838` | **INT_OR** | `(register, 0x50a5, 1)` | `(register, 0x50a5, 1), (register, 0x5205, 1)` | Bitwise OR |
| 271 | `0x33b838` | **INT_OR** | `(register, 0x50a9, 1)` | `(register, 0x50a9, 1), (register, 0x5209, 1)` | Bitwise OR |
| 272 | `0x33b838` | **INT_OR** | `(register, 0x50ad, 1)` | `(register, 0x50ad, 1), (register, 0x520d, 1)` | Bitwise OR |
| 273 | `0x33b83c` | **INT_RIGHT** | `(unique, 0x10000289, 1)` | `(register, 0x50a7, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 274 | `0x33b83c` | **INT_RIGHT** | `(unique, 0x1000035c, 1)` | `(register, 0x50a6, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 275 | `0x33b83c` | **INT_RIGHT** | `(unique, 0x1000038b, 1)` | `(register, 0x50a4, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 276 | `0x33b83c` | **INT_RIGHT** | `(unique, 0x1000038c, 1)` | `(register, 0x50a5, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 277 | `0x33b840` | **INT_OR** | `(register, 0x5081, 1)` | `(register, 0x5081, 1), (register, 0x5221, 1)` | Bitwise OR |
| 278 | `0x33b840` | **INT_OR** | `(register, 0x5085, 1)` | `(register, 0x5085, 1), (register, 0x5225, 1)` | Bitwise OR |
| 279 | `0x33b840` | **INT_OR** | `(register, 0x5089, 1)` | `(register, 0x5089, 1), (register, 0x5229, 1)` | Bitwise OR |
| 280 | `0x33b840` | **INT_OR** | `(register, 0x508d, 1)` | `(register, 0x508d, 1), (register, 0x522d, 1)` | Bitwise OR |
| 281 | `0x33b844` | **INT_OR** | `(register, 0x5060, 1)` | `(register, 0x5200, 1), (unique, 0x100003f4, 1)` | Bitwise OR |
| 282 | `0x33b844` | **INT_OR** | `(register, 0x5064, 1)` | `(register, 0x5204, 1), (unique, 0x100003f5, 1)` | Bitwise OR |
| 283 | `0x33b844` | **INT_OR** | `(register, 0x5068, 1)` | `(register, 0x5208, 1), (unique, 0x1000038a, 1)` | Bitwise OR |
| 284 | `0x33b844` | **INT_OR** | `(register, 0x506c, 1)` | `(register, 0x520c, 1), (unique, 0x10000352, 1)` | Bitwise OR |
| 285 | `0x33b848` | **INT_OR** | `(register, 0x5080, 1)` | `(register, 0x5220, 1), (unique, 0x1000038b, 1)` | Bitwise OR |
| 286 | `0x33b848` | **INT_OR** | `(register, 0x5084, 1)` | `(register, 0x5224, 1), (unique, 0x1000038c, 1)` | Bitwise OR |
| 287 | `0x33b848` | **INT_OR** | `(register, 0x5088, 1)` | `(register, 0x5228, 1), (unique, 0x1000035c, 1)` | Bitwise OR |
| 288 | `0x33b848` | **INT_OR** | `(register, 0x508c, 1)` | `(register, 0x522c, 1), (unique, 0x10000289, 1)` | Bitwise OR |
| 289 | `0x33b848` | **PIECE** | `(unique, 0x10000375, 2)` | `(register, 0x508d, 1), (register, 0x508c, 1)` | Concatenate two values into a larger one |
| 290 | `0x33b848` | **PIECE** | `(unique, 0x100003f6, 2)` | `(register, 0x5089, 1), (register, 0x5088, 1)` | Concatenate two values into a larger one |
| 291 | `0x33b84c` | **PIECE** | `(unique, 0x10000417, 2)` | `(register, 0x50a1, 1), (register, 0x5060, 1)` | Concatenate two values into a larger one |
| 292 | `0x33b850` | **PIECE** | `(register, 0x4800, 4)` | `(unique, 0x100003fa, 2), (unique, 0x10000419, 2)` | Concatenate two values into a larger one |
| 293 | `0x33b850` | **PIECE** | `(register, 0x5068, 6)` | `(unique, 0x100003f6, 2), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 294 | `0x33b850` | **PIECE** | `(register, 0x5068, 8)` | `(unique, 0x10000375, 2), (register, 0x5068, 6)` | Concatenate two values into a larger one |
| 295 | `0x33b850` | **PIECE** | `(unique, 0x100003fa, 2)` | `(register, 0x5085, 1), (register, 0x5084, 1)` | Concatenate two values into a larger one |
| 296 | `0x33b850` | **PIECE** | `(unique, 0x10000419, 2)` | `(register, 0x5081, 1), (register, 0x5080, 1)` | Concatenate two values into a larger one |
| 297 | `0x33b854` | **INT_ADD** | `(unique, 0x100005fb, 8)` | `(unique, 0x100005f3, 8), (register, 0x4028, 8)` | Integer addition |
| 298 | `0x33b854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5068, 8)` | Store value to memory address |
| 299 | `0x33b854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (unique, 0x1000041b, 8)` | Store value to memory address |
| 300 | `0x33b854` | **PIECE** | `(unique, 0x10000063, 3)` | `(register, 0x5064, 1), (unique, 0x10000417, 2)` | Concatenate two values into a larger one |
| 301 | `0x33b854` | **PIECE** | `(unique, 0x1000006a, 5)` | `(register, 0x5068, 1), (unique, 0x100003fc, 4)` | Concatenate two values into a larger one |
| 302 | `0x33b854` | **PIECE** | `(unique, 0x10000075, 7)` | `(register, 0x506c, 1), (unique, 0x10000400, 6)` | Concatenate two values into a larger one |
| 303 | `0x33b854` | **PIECE** | `(unique, 0x100003fc, 4)` | `(register, 0x50a5, 1), (unique, 0x10000063, 3)` | Concatenate two values into a larger one |
| 304 | `0x33b854` | **PIECE** | `(unique, 0x10000400, 6)` | `(register, 0x50a9, 1), (unique, 0x1000006a, 5)` | Concatenate two values into a larger one |
| 305 | `0x33b854` | **PIECE** | `(unique, 0x1000041b, 8)` | `(register, 0x50ad, 1), (unique, 0x10000075, 7)` | Concatenate two values into a larger one |
| 306 | `0x33b854` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x33b854` | **CAST** | `(unique, 0x100005f3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 308 | `0x33b854` | **CAST** | `(unique, 0x285300, 8)` | `(unique, 0x100005fb, 8)` | Type cast without changing bit representation |
| 309 | `0x33b858` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Integer addition |
| 310 | `0x33b85c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 311 | `0x33b85c` | **CBRANCH** | `` | `(ram, 0x33b7d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 312 | `0x33b860` | **SUBPIECE** | `(register, 0x4090, 4)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 313 | `0x33b864` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 314 | `0x33b864` | **CBRANCH** | `` | `(ram, 0x33b8ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 315 | `0x33b868` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x33b868` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10000593, 8), (unique, 0x10000593, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x33b868` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x1000059b, 8), (unique, 0x1000059b, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x33b868` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x33b86c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x47c00, 4), (register, 0x4028, 4)` | Integer subtraction |
| 320 | `0x33b86c` | **COPY** | `(unique, 0x1000056b, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 321 | `0x33b870` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 322 | `0x33b870` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x1000056b, 8), (unique, 0x10000573, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x33b870` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x33b870` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x33b874` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x33b874` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 327 | `0x33b878` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x33b878` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 329 | `0x33b87c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x33b87c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 331 | `0x33b880` | **INT_ZEXT** | `(register, 0x4030, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 332 | `0x33b884` | **INT_RIGHT** | `(unique, 0x10000377, 1)` | `(unique, 0x4d400, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 333 | `0x33b888` | **INT_LEFT** | `(unique, 0x24300, 2)` | `(unique, 0x10000391, 2), (const, 0x8, 2)` | Left bit shift |
| 334 | `0x33b888` | **INT_AND** | `(unique, 0x10000391, 2)` | `(register, 0x4030, 2), (const, 0x80, 2)` | Bitwise AND |
| 335 | `0x33b88c` | **INT_RIGHT** | `(unique, 0x10000378, 1)` | `(unique, 0x4d400, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 336 | `0x33b890` | **INT_OR** | `(unique, 0x100003ad, 2)` | `(unique, 0x24300, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 337 | `0x33b890` | **INT_ZEXT** | `(unique, 0x100002b9, 2)` | `(unique, 0x10000377, 1)` | Zero-extend integer to a larger bit-width |
| 338 | `0x33b890` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x100002b9, 2), (const, 0xa, 2)` | Left bit shift |
| 339 | `0x33b894` | **INT_OR** | `(unique, 0x100003a5, 2)` | `(unique, 0x100003ad, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 340 | `0x33b894` | **INT_ZEXT** | `(unique, 0x100002cd, 2)` | `(unique, 0x10000378, 1)` | Zero-extend integer to a larger bit-width |
| 341 | `0x33b894` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x100002cd, 2), (const, 0x5, 2)` | Left bit shift |
| 342 | `0x33b898` | **INT_OR** | `(unique, 0x74b00, 2)` | `(unique, 0x100003a5, 2), (unique, 0x100003a7, 2)` | Bitwise OR |
| 343 | `0x33b898` | **INT_RIGHT** | `(unique, 0x10000379, 1)` | `(unique, 0x4d400, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 344 | `0x33b89c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4028, 4), (const, 0xffffffff, 4)` | Integer addition |
| 345 | `0x33b8a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74b00, 2)` | Store value to memory address |
| 346 | `0x33b8a0` | **INT_ZEXT** | `(unique, 0x100003a7, 2)` | `(unique, 0x10000379, 1)` | Zero-extend integer to a larger bit-width |
| 347 | `0x33b8a0` | **PTRADD** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x33b8a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x33b8a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 350 | `0x33b8a8` | **CBRANCH** | `` | `(ram, 0x33b870, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 351 | `0x33b8a8` | **COPY** | `(unique, 0x10000573, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 352 | `0x33b8ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 353 | `0x33b8b0` | **INT_ADD** | `(unique, 0x1000060b, 8)` | `(unique, 0x10000603, 8), (register, 0x4068, 8)` | Integer addition |
| 354 | `0x33b8b0` | **CAST** | `(unique, 0x10000603, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 355 | `0x33b8b0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000060b, 8)` | Type cast without changing bit representation |
| 356 | `0x33b8b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x48000, 4)` | Integer equality comparison (==) |
| 357 | `0x33b8b4` | **SUBPIECE** | `(register, 0x4060, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 358 | `0x33b8b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x33b8bc` | **CBRANCH** | `` | `(ram, 0x33b760, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 360 | `0x33b8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 361 | `0x33b8c8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 362 | `0x33b8d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 363 | `0x33b8d0` | **CBRANCH** | `` | `(ram, 0x33b954, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 364 | `0x33b8d4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 365 | `0x33b8d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x33b8d8` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 367 | `0x33b8dc` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 368 | `0x33b8e0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x33b8e0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x33b8e0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x33b8e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100005a3, 4)` | Signed integer less-than (<) |
| 372 | `0x33b8e4` | **CBRANCH** | `` | `(ram, 0x33b930, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 373 | `0x33b8e4` | **CAST** | `(unique, 0x100005a3, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 374 | `0x33b8e8` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 375 | `0x33b8ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x33b8ec` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 377 | `0x33b8ec` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 378 | `0x33b8ec` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x33b8f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x33b8f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 381 | `0x33b8f4` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x33b8f4` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x33b8f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a7, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x33b8f4` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 385 | `0x33b8f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004f3, 8)` | Load value from memory address |
| 386 | `0x33b8f8` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x33b8f8` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x33b8f8` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x100005af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x33b8f8` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x100004c3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 390 | `0x33b8fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 391 | `0x33b8fc` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x33b8fc` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x33b8fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005b7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x33b8fc` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x100004cb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 395 | `0x33b900` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 396 | `0x33b900` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x33b900` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x100004a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x33b900` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005bf, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x33b900` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x100004db, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 400 | `0x33b904` | **INT_ZEXT** | `(register, 0x4088, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 401 | `0x33b908` | **INT_RIGHT** | `(unique, 0x1000037a, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 402 | `0x33b90c` | **INT_LEFT** | `(unique, 0x24300, 2)` | `(unique, 0x100003bd, 2), (const, 0x8, 2)` | Left bit shift |
| 403 | `0x33b90c` | **INT_AND** | `(unique, 0x100003bd, 2)` | `(register, 0x4088, 2), (const, 0x80, 2)` | Bitwise AND |
| 404 | `0x33b910` | **INT_OR** | `(unique, 0x100003d9, 2)` | `(unique, 0x24300, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 405 | `0x33b910` | **INT_ZEXT** | `(unique, 0x100002f9, 2)` | `(unique, 0x1000037a, 1)` | Zero-extend integer to a larger bit-width |
| 406 | `0x33b910` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x100002f9, 2), (const, 0xa, 2)` | Left bit shift |
| 407 | `0x33b914` | **INT_RIGHT** | `(unique, 0x1000037b, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 408 | `0x33b918` | **INT_OR** | `(unique, 0x100003d1, 2)` | `(unique, 0x100003d9, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 409 | `0x33b918` | **INT_ZEXT** | `(unique, 0x10000315, 2)` | `(unique, 0x1000037b, 1)` | Zero-extend integer to a larger bit-width |
| 410 | `0x33b918` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x10000315, 2), (const, 0x5, 2)` | Left bit shift |
| 411 | `0x33b91c` | **INT_OR** | `(unique, 0x74c00, 2)` | `(unique, 0x100003d1, 2), (unique, 0x100003d3, 2)` | Bitwise OR |
| 412 | `0x33b91c` | **INT_RIGHT** | `(unique, 0x1000037c, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 413 | `0x33b920` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4078, 8), (const, 0x2, 8)` | Integer multiplication |
| 414 | `0x33b920` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x33b920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c7, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 416 | `0x33b920` | **INT_ZEXT** | `(unique, 0x100003d3, 2)` | `(unique, 0x1000037c, 1)` | Zero-extend integer to a larger bit-width |
| 417 | `0x33b920` | **CAST** | `(unique, 0x100005c7, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 418 | `0x33b924` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 419 | `0x33b928` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47e00, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 420 | `0x33b92c` | **CBRANCH** | `` | `(ram, 0x33b8ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 421 | `0x33b930` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 422 | `0x33b934` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x33b938` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 424 | `0x33b93c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x33b940` | **CBRANCH** | `` | `(ram, 0x33b8e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 426 | `0x33b948` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 427 | `0x33b948` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 428 | `0x33b950` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 429 | `0x33b950` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 430 | `0x33b958` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 431 | `0x33b958` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 432 | `0x33b960` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 433 | `0x33b960` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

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
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x47c00, 4) | ? | — | 9 | 3159 | 3150 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 3105 | 3111 | 6 |
| iVar4 | (unique, 0x1000018c, 4) | ? | — | 543 | 3161 | 2618 |
| iVar3 | (unique, 0x48000, 4) | ? | — | 12 | 988 | 976 |
| pRVar6 | (unique, 0x24100, 8) | ? | — | 330 | 1397 | 1067 |
| pRVar6 | (unique, 0x10000553, 8) | ? | — | 1397 | 3142 | 1745 |
| pRVar6 | (register, 0x4010, 8) | ? | — | 330 | 3151 | 2821 |
| puVar5 | (unique, 0x24100, 8) | ? | — | 1393 | 3169 | 1776 |
| puVar5 | (unique, 0x1000054b, 8) | ? | — | 1393 | 3141 | 1748 |
| puVar5 | (register, 0x4008, 8) | ? | — | 1393 | 3168 | 1775 |
| puVar8 | (unique, 0x24100, 8) | ? | — | 1399 | 3101 | 1702 |
| puVar8 | (unique, 0x1000056b, 8) | ? | — | 1402 | 3145 | 1743 |
| puVar8 | (unique, 0x10000573, 8) | ? | — | 1402 | 3146 | 1744 |
| puVar8 | (unique, 0x10000593, 8) | ? | — | 1399 | 3150 | 1751 |
| puVar8 | (register, 0x4018, 8) | ? | — | 294 | 3103 | 2809 |
| puVar8 | (register, 0x4018, 8) | ? | — | 1399 | 3145 | 1746 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 440 | 1425 | 985 |
| lVar7 | (register, 0x4018, 8) | ? | — | 155 | 190 | 35 |
| lVar7 | (register, 0x4030, 8) | ? | — | 368 | 1425 | 1057 |
| lVar7 | (register, 0x4030, 8) | ? | — | 347 | 1425 | 1078 |
| pbVar10 | (unique, 0x23700, 8) | ? | — | 226 | 1408 | 1182 |
| pbVar10 | (unique, 0x23700, 8) | ? | — | 298 | 1408 | 1110 |
| pbVar10 | (unique, 0x24100, 8) | ? | — | 368 | 434 | 66 |
| pbVar10 | (register, 0x4020, 8) | ? | — | 233 | 1408 | 1175 |
| pRVar9 | (unique, 0x24100, 8) | ? | — | 360 | 1405 | 1045 |
| pRVar9 | (unique, 0x1000059b, 8) | ? | — | 1405 | 3151 | 1746 |
| pRVar9 | (register, 0x4020, 8) | ? | — | 226 | 1405 | 1179 |
| lVar12 | (unique, 0x1000058b, 8) | ? | — | 1433 | 3149 | 1716 |
| lVar12 | (register, 0x4038, 8) | ? | — | 444 | 1433 | 989 |
| lVar12 | (register, 0x4038, 8) | ? | — | 444 | 1433 | 989 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 829 | 1415 | 586 |
| lVar11 | (register, 0x4028, 8) | ? | — | 824 | 1415 | 591 |
| lVar11 | (register, 0x4028, 8) | ? | — | 346 | 1415 | 1069 |
| lVar14 | (register, 0x4058, 8) | ? | — | 28 | 996 | 968 |
| pRVar13 | (unique, 0x24100, 8) | ? | — | 996 | 1459 | 463 |
| pRVar13 | (register, 0x4050, 8) | ? | — | 878 | 1459 | 581 |
| pRVar13 | (register, 0x4050, 8) | ? | — | 17 | 3142 | 3125 |
| pRVar16 | (register, 0x4068, 8) | ? | — | 858 | 3105 | 2247 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 307 | 1479 | 1172 |
| lVar15 | (register, 0x4060, 8) | ? | — | 154 | 1479 | 1325 |
| lVar15 | (register, 0x4060, 8) | ? | — | 88 | 1479 | 1391 |
| iVar18 | (unique, 0x22f00, 4) | ? | — | 973 | 2941 | 1968 |
| iVar18 | (unique, 0x47c00, 4) | ? | — | 1 | 46 | 45 |
| iVar18 | (unique, 0x78c00, 4) | ? | — | 289 | 2920 | 2631 |
| iVar18 | (unique, 0x79a00, 4) | ? | — | 230 | 2920 | 2690 |
| iVar18 | (unique, 0x10000184, 4) | ? | — | 542 | 3160 | 2618 |
| iVar18 | (register, 0x4028, 4) | ? | — | 289 | 2920 | 2631 |
| iVar18 | (register, 0x4028, 4) | ? | — | 230 | 2812 | 2582 |
| iVar18 | (register, 0x4028, 4) | ? | — | 2810 | 2812 | 2 |
| iVar18 | (register, 0x4028, 4) | ? | — | 2811 | 2812 | 1 |
| iVar18 | (register, 0x4060, 4) | ? | — | 973 | 2941 | 1968 |
| iVar18 | (register, 0x4060, 4) | ? | — | 2940 | 2941 | 1 |
| iVar18 | (register, 0x4090, 4) | ? | — | 1498 | 2812 | 1314 |
| uVar17 | (unique, 0x23700, 8) | ? | — | 955 | 1483 | 528 |
| uVar17 | (register, 0x4078, 8) | ? | — | 878 | 1483 | 605 |
| uVar17 | (register, 0x4078, 8) | ? | — | 874 | 1483 | 609 |
| uVar17 | (register, 0x4080, 8) | ? | — | 72 | 87 | 15 |
| bVar20 | (register, 0x5060, 1) | ? | — | 373 | 3060 | 2687 |
| lVar19 | (register, 0x4090, 8) | ? | — | 115 | 3149 | 3034 |
| bVar22 | (register, 0x5062, 1) | ? | — | 389 | 2559 | 2170 |
| bVar21 | (register, 0x5061, 1) | ? | — | 381 | 3061 | 2680 |
| bVar24 | (register, 0x50a0, 1) | ? | — | 377 | 3053 | 2676 |
| bVar23 | (register, 0x5063, 1) | ? | — | 397 | 2819 | 2422 |
| bVar26 | (register, 0x50a2, 1) | ? | — | 393 | 3015 | 2622 |
| bVar25 | (register, 0x50a1, 1) | ? | — | 385 | 3054 | 2669 |
| bVar28 | (register, 0x50c0, 1) | ? | — | 379 | 547 | 168 |
| bVar27 | (register, 0x50a3, 1) | ? | — | 401 | 2984 | 2583 |
| bVar30 | (register, 0x50c2, 1) | ? | — | 395 | 555 | 160 |
| bVar29 | (register, 0x50c1, 1) | ? | — | 387 | 551 | 164 |
| iVar32 | (register, 0x5200, 4) | ? | — | 540 | 3162 | 2622 |
| bVar31 | (register, 0x50c3, 1) | ? | — | 403 | 559 | 156 |
| iVar34 | (register, 0x5220, 4) | ? | — | 588 | 3164 | 2576 |
| iVar33 | (register, 0x5204, 4) | ? | — | 541 | 3163 | 2622 |
| iVar35 | (register, 0x5224, 4) | ? | — | 589 | 3165 | 2576 |
| rasPixels | (unique, 0x24100, 8) | ? | — | 980 | 1384 | 404 |
| rasPixels | (register, 0x4000, 8) | ? | — | 950 | 1384 | 434 |
| rasPixels | (register, 0x4000, 8) | ? | — | 166 | 3158 | 2992 |
| rasStride | (register, 0x4008, 4) | ? | — | 73 | 861 | 788 |
| image | (register, 0x4010, 8) | ? | — | 3096 | 3104 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rasPixels | RwUInt8 * | 3 |
| rasStride | typedef RwInt32 sdword | 1 |
| image | RwImage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar6 | (register, 0x4010, 8) | 0x33b760 | COPY@0x33b770, PTRADD@0x33b7cc, PTRADD@0x33b7d4, PTRADD@0x33b8b8 |
| puVar5 | (register, 0x4008, 8) | 0x33b760 | COPY@0x33b770, PTRADD@0x33b7c8, CAST@0x33b854, CAST@0x33b8b0 |
| puVar8 | (register, 0x4018, 8) | 0x33b870 | PTRADD@0x33b8a0, STORE@0x33b8a0 |
| puVar8 | (register, 0x4018, 8) | 0x33b868 | COPY@0x33b86c |
| lVar7 | (register, 0x4030, 8) | 0x33b7d4 | PTRADD@0x33b7d4, INT_ADD@0x33b7dc |
| pbVar10 | (register, 0x4020, 8) | 0x33b870 | LOAD@0x33b870, PTRADD@0x33b874, PTRADD@0x33b878, PTRADD@0x33b87c, PTRADD@0x33b8a4 |
| pRVar9 | (register, 0x4020, 8) | 0x33b868 | PTRADD@0x33b868 |
| lVar12 | (register, 0x4038, 8) | 0x33b7d4 | INT_ADD@0x33b7e0 |
| lVar11 | (register, 0x4028, 8) | 0x33b7d4 | INT_ADD@0x33b854, INT_ADD@0x33b858 |
| pRVar13 | (register, 0x4050, 8) | 0x33b8e0 | PTRADD@0x33b8ec, PTRADD@0x33b93c |
| lVar15 | (register, 0x4060, 8) | 0x33b760 | INT_MULT@0x33b780, INT_MULT@0x33b784, INT_ADD@0x33b8ac |
| iVar18 | (register, 0x4028, 4) | 0x33b870 | INT_ADD@0x33b89c |
| iVar18 | (register, 0x4028, 4) | 0x33b868 | INT_SUB@0x33b86c |
| iVar18 | (register, 0x4060, 4) | 0x33b8e0 | INT_ADD@0x33b930 |
| uVar17 | (register, 0x4078, 8) | 0x33b8ec | PTRADD@0x33b8ec, INT_MULT@0x33b920, INT_ADD@0x33b924 |
| rasPixels | (register, 0x4000, 8) | 0x33b8e0 | PTRADD@0x33b920, PTRADD@0x33b934 |

### SSA Def-Use Graph

Nodes: 79 | Edges: 254

## Decompiler AST

Nodes: 897 | Edges: 896

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33b6ec | — |
| block_1 | BlockNode | B1 | 0x33b704 | — |
| block_2 | BlockNode | B2 | 0x33b8cc | — |
| block_3 | BlockNode | B3 | 0x33b8d4 | — |
| block_4 | BlockNode | B4 | 0x33b8e0 | — |
| block_5 | BlockNode | B5 | 0x33b8e8 | — |
| block_6 | BlockNode | B6 | 0x33b8ec | — |
| block_7 | BlockNode | B7 | 0x33b930 | — |
| block_8 | BlockNode | B8 | 0x33b944 | — |
| block_9 | BlockNode | B9 | 0x33b954 | — |
| block_10 | BlockNode | B10 | 0x33b70c | — |
| block_11 | BlockNode | B11 | 0x33b94c | — |
| block_12 | BlockNode | B12 | 0x33b714 | — |
| block_13 | BlockNode | B13 | 0x33b95c | — |
| block_14 | BlockNode | B14 | 0x33b71c | — |
| block_15 | BlockNode | B15 | 0x33b760 | — |
| block_16 | BlockNode | B16 | 0x33b768 | — |
| block_17 | BlockNode | B17 | 0x33b774 | — |
| block_18 | BlockNode | B18 | 0x33b780 | — |
| block_19 | BlockNode | B19 | 0x33b79c | — |
| block_20 | BlockNode | B20 | 0x33b7b4 | — |
| block_21 | BlockNode | B21 | 0x33b7c0 | — |
| block_22 | BlockNode | B22 | 0x33b7d4 | — |
| block_23 | BlockNode | B23 | 0x33b860 | — |
| block_24 | BlockNode | B24 | 0x33b868 | — |
| block_25 | BlockNode | B25 | 0x33b870 | — |
| block_26 | BlockNode | B26 | 0x33b8ac | — |
| block_27 | BlockNode | B27 | 0x33b8c0 | — |
| stmt_0 | StmtNode | load | 0x33b6ec | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x33b6ec | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33b6ec | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33b6ec | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x33b6f0 | 4 |
| expr_9 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33b6f0 | 5 |
| expr_11 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_12 | StmtNode | load | 0x33b6f0 | 6 |
| expr_13 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33b6f0 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33b6f0 | 8 |
| expr_17 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x33b6f4 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33b6f4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33b6f8 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x33b6fc | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (unique, 0x48000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x33b700 | 13 |
| expr_27 | ExprNode | None (ram, 0x33b8cc, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x33b704 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x8, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x33b708 | 15 |
| expr_31 | ExprNode | None (ram, 0x33b8cc, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x33b70c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x20, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x33b710 | 17 |
| expr_35 | ExprNode | None (ram, 0x33b94c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x33b718 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x33b718 | 19 |
| expr_39 | ExprNode | None (ram, 0x33b95c, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x33b720 | 20 |
| expr_41 | ExprNode | (unique, 0x78c00, 4) (unique, 0x47c00, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x33b720 | 21 |
| expr_43 | ExprNode | (register, 0x4080, 8) (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x33b724 | 22 |
| expr_45 | ExprNode | (register, 0x4068, 8) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x33b728 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 4) (unique, 0x47c00, 4), (const, 0x7, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x33b728 | 24 |
| expr_49 | ExprNode | (register, 0x4070, 8) (unique, 0x24300, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x33b730 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x33b734 | 26 |
| expr_53 | ExprNode | (register, 0x4088, 8) (register, 0x4080, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33b738 | 27 |
| expr_55 | ExprNode | (register, 0x4090, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33b73c | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x33b748 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33b74c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4090, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33b750 | 31 |
| expr_63 | ExprNode | (register, 0x4090, 8) (unique, 0x23700, 8), (register, 0x4070, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33b75c | 32 |
| expr_65 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x100005cf, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33b75c | 33 |
| expr_67 | ExprNode | (unique, 0x10000553, 8) (register, 0x4050, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x33b75c | 34 |
| expr_69 | ExprNode | (unique, 0x100005cf, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x33b760 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 8) (unique, 0x1000054b, 8), (unique, 0x24100, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33b760 | 36 |
| expr_73 | ExprNode | (register, 0x4010, 8) (unique, 0x10000553, 8), (unique, 0x24100, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33b760 | 37 |
| expr_75 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x33b764 | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100005d7, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x33b764 | 39 |
| expr_79 | ExprNode | None (ram, 0x33b8ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x33b764 | 40 |
| expr_81 | ExprNode | (unique, 0x100005d7, 4) (unique, 0x47c00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x33b768 | 41 |
| expr_83 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33b76c | 42 |
| expr_85 | ExprNode | (register, 0x4028, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x33b770 | 43 |
| expr_87 | ExprNode | None (ram, 0x33b7b4, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x33b770 | 44 |
| expr_89 | ExprNode | (unique, 0x10000593, 8) (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x33b770 | 45 |
| expr_91 | ExprNode | (unique, 0x1000059b, 8) (register, 0x4010, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x33b77c | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x33b77c | 47 |
| expr_95 | ExprNode | None (ram, 0x33b868, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x33b780 | 48 |
| expr_97 | ExprNode | (register, 0x4020, 8) (register, 0x4060, 8), (register, 0x4058, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x33b784 | 49 |
| expr_99 | ExprNode | (register, 0x4018, 8) (register, 0x4060, 8), (register, 0x4068, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x33b788 | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x4020, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x33b78c | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4018, 8), (const, 0x... | — | — |
| stmt_104 | StmtNode | assignment | 0x33b790 | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (unique, 0x24100, 8), (const, 0x1... | — | — |
| stmt_106 | StmtNode | assignment | 0x33b794 | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x33b798 | 54 |
| expr_109 | ExprNode | None (ram, 0x33b7c0, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x33b79c | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x4018, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x33b7a0 | 56 |
| expr_113 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1... | — | — |
| stmt_114 | StmtNode | assignment | 0x33b7a4 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4020, 8), (const, 0x... | — | — |
| stmt_116 | StmtNode | assignment | 0x33b7a8 | 58 |
| expr_117 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x33b7ac | 59 |
| expr_119 | ExprNode | None (ram, 0x33b7c0, 1), (register, 0x105, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x33b7b4 | 60 |
| expr_121 | ExprNode | (register, 0x4028, 4) (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x33b7bc | 61 |
| expr_123 | ExprNode | None (ram, 0x33b868, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x33b7c0 | 62 |
| expr_125 | ExprNode | (register, 0x4028, 8) (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x33b7c4 | 63 |
| expr_127 | ExprNode | (register, 0x4030, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x33b7c8 | 64 |
| expr_129 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4090, 8), (const, 0x... | — | — |
| stmt_130 | StmtNode | assignment | 0x33b7cc | 65 |
| expr_131 | ExprNode | (unique, 0x8800, 8) (register, 0x4090, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x33b7cc | 66 |
| expr_133 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (unique, 0x8800, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x33b7d0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000058b, 8) (register, 0x4090, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x33b7d4 | 68 |
| expr_137 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (register, 0x4030, 8), (const, 0x... | — | — |
| stmt_138 | StmtNode | assignment | 0x33b7d4 | 69 |
| expr_139 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x33b7d4 | 70 |
| expr_141 | ExprNode | (register, 0x4030, 8) (register, 0x4030, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x33b7d4 | 71 |
| expr_143 | ExprNode | (register, 0x4038, 8) (unique, 0x1000058b, 8), (register, 0x4038, 8) | — | — |
| stmt_144 | StmtNode | load | 0x33b7d8 | 72 |
| expr_145 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x33b7d8 | 73 |
| expr_147 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | load | 0x33b7d8 | 74 |
| expr_149 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x33b7d8 | 75 |
| expr_151 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | load | 0x33b7d8 | 76 |
| expr_153 | ExprNode | (register, 0x50a0, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x33b7d8 | 77 |
| expr_155 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | load | 0x33b7d8 | 78 |
| expr_157 | ExprNode | (register, 0x50c0, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x33b7d8 | 79 |
| expr_159 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | load | 0x33b7d8 | 80 |
| expr_161 | ExprNode | (register, 0x5061, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x33b7d8 | 81 |
| expr_163 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | load | 0x33b7d8 | 82 |
| expr_165 | ExprNode | (register, 0x5081, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x33b7d8 | 83 |
| expr_167 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | load | 0x33b7d8 | 84 |
| expr_169 | ExprNode | (register, 0x50a1, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x33b7d8 | 85 |
| expr_171 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | load | 0x33b7d8 | 86 |
| expr_173 | ExprNode | (register, 0x50c1, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x33b7d8 | 87 |
| expr_175 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | load | 0x33b7d8 | 88 |
| expr_177 | ExprNode | (register, 0x5062, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x33b7d8 | 89 |
| expr_179 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | load | 0x33b7d8 | 90 |
| expr_181 | ExprNode | (register, 0x5082, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x33b7d8 | 91 |
| expr_183 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | load | 0x33b7d8 | 92 |
| expr_185 | ExprNode | (register, 0x50a2, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x33b7d8 | 93 |
| expr_187 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | load | 0x33b7d8 | 94 |
| expr_189 | ExprNode | (register, 0x50c2, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x33b7d8 | 95 |
| expr_191 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | load | 0x33b7d8 | 96 |
| expr_193 | ExprNode | (register, 0x5063, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x33b7d8 | 97 |
| expr_195 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | load | 0x33b7d8 | 98 |
| expr_197 | ExprNode | (register, 0x5083, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x33b7d8 | 99 |
| expr_199 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | load | 0x33b7d8 | 100 |
| expr_201 | ExprNode | (register, 0x50a3, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x33b7d8 | 101 |
| expr_203 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | load | 0x33b7d8 | 102 |
| expr_205 | ExprNode | (register, 0x50c3, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x33b7d8 | 103 |
| expr_207 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | load | 0x33b7d8 | 104 |
| expr_209 | ExprNode | (register, 0x5064, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x33b7d8 | 105 |
| expr_211 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | load | 0x33b7d8 | 106 |
| expr_213 | ExprNode | (register, 0x5084, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x33b7d8 | 107 |
| expr_215 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | load | 0x33b7d8 | 108 |
| expr_217 | ExprNode | (register, 0x50a4, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x33b7d8 | 109 |
| expr_219 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | load | 0x33b7d8 | 110 |
| expr_221 | ExprNode | (register, 0x50c4, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x33b7d8 | 111 |
| expr_223 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | load | 0x33b7d8 | 112 |
| expr_225 | ExprNode | (register, 0x5065, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x33b7d8 | 113 |
| expr_227 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | load | 0x33b7d8 | 114 |
| expr_229 | ExprNode | (register, 0x5085, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x33b7d8 | 115 |
| expr_231 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | load | 0x33b7d8 | 116 |
| expr_233 | ExprNode | (register, 0x50a5, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x33b7d8 | 117 |
| expr_235 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | load | 0x33b7d8 | 118 |
| expr_237 | ExprNode | (register, 0x50c5, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x33b7d8 | 119 |
| expr_239 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | load | 0x33b7d8 | 120 |
| expr_241 | ExprNode | (register, 0x5066, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x33b7d8 | 121 |
| expr_243 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | load | 0x33b7d8 | 122 |
| expr_245 | ExprNode | (register, 0x5086, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x33b7d8 | 123 |
| expr_247 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | load | 0x33b7d8 | 124 |
| expr_249 | ExprNode | (register, 0x50a6, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x33b7d8 | 125 |
| expr_251 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | load | 0x33b7d8 | 126 |
| expr_253 | ExprNode | (register, 0x50c6, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x33b7d8 | 127 |
| expr_255 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | load | 0x33b7d8 | 128 |
| expr_257 | ExprNode | (register, 0x5067, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x33b7d8 | 129 |
| expr_259 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | load | 0x33b7d8 | 130 |
| expr_261 | ExprNode | (register, 0x5087, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x33b7d8 | 131 |
| expr_263 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | load | 0x33b7d8 | 132 |
| expr_265 | ExprNode | (register, 0x50a7, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x33b7d8 | 133 |
| expr_267 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | load | 0x33b7d8 | 134 |
| expr_269 | ExprNode | (register, 0x50c7, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x33b7dc | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x4030, 8), (const, 0x20, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x33b7e0 | 136 |
| expr_273 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x33b7e8 | 137 |
| expr_275 | ExprNode | (register, 0x5200, 4) (unique, 0x10000408, 3) | — | — |
| stmt_276 | StmtNode | assignment | 0x33b7e8 | 138 |
| expr_277 | ExprNode | (register, 0x5204, 2) (register, 0x5062, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x33b7e8 | 139 |
| expr_279 | ExprNode | (register, 0x5204, 4) (unique, 0x100001f6, 3) | — | — |
| stmt_280 | StmtNode | assignment | 0x33b7e8 | 140 |
| expr_281 | ExprNode | (unique, 0x100001f6, 3) (register, 0x5063, 1), (register, 0x5204, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x33b7e8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000406, 2) (register, 0x5060, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x33b7e8 | 142 |
| expr_285 | ExprNode | (unique, 0x10000408, 3) (register, 0x5061, 1), (unique, 0x10000406, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x33b7ec | 143 |
| expr_287 | ExprNode | (register, 0x5220, 4) (unique, 0x1000040d, 3) | — | — |
| stmt_288 | StmtNode | assignment | 0x33b7ec | 144 |
| expr_289 | ExprNode | (register, 0x5224, 2) (register, 0x5082, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x33b7ec | 145 |
| expr_291 | ExprNode | (register, 0x5224, 4) (unique, 0x100001fc, 3) | — | — |
| stmt_292 | StmtNode | assignment | 0x33b7ec | 146 |
| expr_293 | ExprNode | (unique, 0x100001fc, 3) (register, 0x5083, 1), (register, 0x5224, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x33b7ec | 147 |
| expr_295 | ExprNode | (unique, 0x1000040b, 2) (register, 0x5080, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x33b7ec | 148 |
| expr_297 | ExprNode | (unique, 0x1000040d, 3) (register, 0x5081, 1), (unique, 0x1000040b, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x33b7fc | 149 |
| expr_299 | ExprNode | (register, 0x4800, 4) (register, 0x5200, 4), (const, 0xffff, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x33b7fc | 150 |
| expr_301 | ExprNode | (register, 0x4808, 4) (register, 0x5204, 4), (const, 0xffff, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x33b7fc | 151 |
| expr_303 | ExprNode | (register, 0x50e0, 4) (register, 0x4800, 4), (const, 0x7, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x33b7fc | 152 |
| expr_305 | ExprNode | (register, 0x50e4, 4) (unique, 0x1000021c, 4), (const, 0x7, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x33b7fc | 153 |
| expr_307 | ExprNode | (unique, 0x10000151, 4) (register, 0x4808, 4), (const, 0x7, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x33b7fc | 154 |
| expr_309 | ExprNode | (unique, 0x10000159, 4) (unique, 0x10000220, 4), (const, 0x7, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x33b7fc | 155 |
| expr_311 | ExprNode | (register, 0x50e9, 1) (unique, 0x1000050b, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x33b7fc | 156 |
| expr_313 | ExprNode | (register, 0x50ed, 1) (unique, 0x1000050f, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x33b7fc | 157 |
| expr_315 | ExprNode | (unique, 0x1000021c, 4) (register, 0x5061, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x33b7fc | 158 |
| expr_317 | ExprNode | (unique, 0x10000220, 4) (register, 0x5063, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x33b7fc | 159 |
| expr_319 | ExprNode | (unique, 0x1000050b, 4) (unique, 0x10000151, 4), (const, 0x8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x33b7fc | 160 |
| expr_321 | ExprNode | (unique, 0x1000050f, 4) (unique, 0x10000159, 4), (const, 0x8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x33b800 | 161 |
| expr_323 | ExprNode | (register, 0x4820, 4) (unique, 0x1000016c, 4), (const, 0xffff, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x33b800 | 162 |
| expr_325 | ExprNode | (register, 0x4828, 4) (register, 0x5066, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x33b800 | 163 |
| expr_327 | ExprNode | (register, 0x482c, 4) (register, 0x5067, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x33b800 | 164 |
| expr_329 | ExprNode | (unique, 0x10000124, 4) (register, 0x4820, 4), (const, 0x7, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x33b800 | 165 |
| expr_331 | ExprNode | (unique, 0x10000128, 4) (unique, 0x100003e5, 4), (const, 0x7, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x33b800 | 166 |
| expr_333 | ExprNode | (register, 0x50c8, 4) (register, 0x4828, 4), (const, 0x7, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x33b800 | 167 |
| expr_335 | ExprNode | (register, 0x50cc, 4) (register, 0x482c, 4), (const, 0x7, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x33b800 | 168 |
| expr_337 | ExprNode | (unique, 0x100003e5, 4) (register, 0x5065, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x33b800 | 169 |
| expr_339 | ExprNode | (register, 0x50c1, 1) (unique, 0x10000513, 4), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x33b800 | 170 |
| expr_341 | ExprNode | (register, 0x50c5, 1) (unique, 0x10000517, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x33b800 | 171 |
| expr_343 | ExprNode | (unique, 0x10000167, 2) (register, 0x5064, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x33b800 | 172 |
| expr_345 | ExprNode | (unique, 0x10000169, 3) (register, 0x5065, 1), (unique, 0x10000167, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x33b800 | 173 |
| expr_347 | ExprNode | (unique, 0x1000016c, 4) (unique, 0x10000169, 3) | — | — |
| stmt_348 | StmtNode | assignment | 0x33b800 | 174 |
| expr_349 | ExprNode | (unique, 0x10000513, 4) (unique, 0x10000124, 4), (const, 0x8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x33b800 | 175 |
| expr_351 | ExprNode | (unique, 0x10000517, 4) (unique, 0x10000128, 4), (const, 0x8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x33b804 | 176 |
| expr_353 | ExprNode | (register, 0x4800, 4) (register, 0x5220, 4), (const, 0xffff, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x33b804 | 177 |
| expr_355 | ExprNode | (register, 0x4808, 4) (register, 0x5224, 4), (const, 0xffff, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x33b804 | 178 |
| expr_357 | ExprNode | (register, 0x5200, 4) (register, 0x4800, 4), (const, 0x2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x33b804 | 179 |
| expr_359 | ExprNode | (register, 0x5204, 4) (unique, 0x1000022a, 4), (const, 0x2, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x33b804 | 180 |
| expr_361 | ExprNode | (unique, 0x10000184, 4) (register, 0x4808, 4), (const, 0x2, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x33b804 | 181 |
| expr_363 | ExprNode | (unique, 0x1000018c, 4) (unique, 0x1000022e, 4), (const, 0x2, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x33b804 | 182 |
| expr_365 | ExprNode | (register, 0x5208, 1) (unique, 0x10000184, 4), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x33b804 | 183 |
| expr_367 | ExprNode | (register, 0x5209, 1) (unique, 0x1000051b, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x33b804 | 184 |
| expr_369 | ExprNode | (register, 0x520c, 1) (unique, 0x1000018c, 4), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x33b804 | 185 |
| expr_371 | ExprNode | (register, 0x520d, 1) (unique, 0x1000051f, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x33b804 | 186 |
| expr_373 | ExprNode | (unique, 0x1000022a, 4) (register, 0x5081, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x33b804 | 187 |
| expr_375 | ExprNode | (unique, 0x1000022e, 4) (register, 0x5083, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x33b804 | 188 |
| expr_377 | ExprNode | (unique, 0x1000051b, 4) (unique, 0x100005db, 4), (const, 0x8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x33b804 | 189 |
| expr_379 | ExprNode | (unique, 0x1000051f, 4) (unique, 0x100005df, 4), (const, 0x8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x33b804 | 190 |
| expr_381 | ExprNode | (unique, 0x100005db, 4) (unique, 0x10000184, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x33b804 | 191 |
| expr_383 | ExprNode | (unique, 0x100005df, 4) (unique, 0x1000018c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x33b808 | 192 |
| expr_385 | ExprNode | (register, 0x50a1, 1) (register, 0x50c0, 1), (const, 0x80, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x33b808 | 193 |
| expr_387 | ExprNode | (register, 0x50a5, 1) (register, 0x50c1, 1), (const, 0x80, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x33b808 | 194 |
| expr_389 | ExprNode | (register, 0x50a9, 1) (register, 0x50c2, 1), (const, 0x80, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x33b808 | 195 |
| expr_391 | ExprNode | (register, 0x50ad, 1) (register, 0x50c3, 1), (const, 0x80, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x33b80c | 196 |
| expr_393 | ExprNode | (register, 0x50e1, 1) (register, 0x50e1, 1), (const, 0x7c, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x33b80c | 197 |
| expr_395 | ExprNode | (register, 0x50e5, 1) (register, 0x50e5, 1), (const, 0x7c, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x33b80c | 198 |
| expr_397 | ExprNode | (register, 0x50e9, 1) (register, 0x50e9, 1), (const, 0x7c, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x33b80c | 199 |
| expr_399 | ExprNode | (register, 0x50ed, 1) (register, 0x50ed, 1), (const, 0x7c, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x33b80c | 200 |
| expr_401 | ExprNode | (register, 0x50e1, 1) (unique, 0x10000523, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x33b80c | 201 |
| expr_403 | ExprNode | (register, 0x50e5, 1) (unique, 0x10000527, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x33b80c | 202 |
| expr_405 | ExprNode | (unique, 0x10000523, 4) (register, 0x50e0, 4), (const, 0x8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x33b80c | 203 |
| expr_407 | ExprNode | (unique, 0x10000527, 4) (register, 0x50e4, 4), (const, 0x8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x33b810 | 204 |
| expr_409 | ExprNode | (register, 0x4820, 4) (unique, 0x1000019f, 4), (const, 0xffff, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x33b810 | 205 |
| expr_411 | ExprNode | (register, 0x4828, 4) (register, 0x5086, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x33b810 | 206 |
| expr_413 | ExprNode | (register, 0x482c, 4) (register, 0x5087, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x33b810 | 207 |
| expr_415 | ExprNode | (register, 0x5220, 4) (register, 0x4820, 4), (const, 0x2, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x33b810 | 208 |
| expr_417 | ExprNode | (register, 0x5224, 4) (unique, 0x100003ec, 4), (const, 0x2, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x33b810 | 209 |
| expr_419 | ExprNode | (unique, 0x100001b7, 4) (register, 0x4828, 4), (const, 0x2, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x33b810 | 210 |
| expr_421 | ExprNode | (unique, 0x100001bf, 4) (register, 0x482c, 4), (const, 0x2, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x33b810 | 211 |
| expr_423 | ExprNode | (unique, 0x100003ec, 4) (register, 0x5085, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x33b810 | 212 |
| expr_425 | ExprNode | (unique, 0x1000019a, 2) (register, 0x5084, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x33b810 | 213 |
| expr_427 | ExprNode | (unique, 0x1000019c, 3) (register, 0x5085, 1), (unique, 0x1000019a, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x33b810 | 214 |
| expr_429 | ExprNode | (unique, 0x1000019f, 4) (unique, 0x1000019c, 3) | — | — |
| stmt_430 | StmtNode | assignment | 0x33b810 | 215 |
| expr_431 | ExprNode | (register, 0x5228, 1) (unique, 0x100001b7, 4), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x33b810 | 216 |
| expr_433 | ExprNode | (register, 0x5229, 1) (unique, 0x1000052b, 4), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x33b810 | 217 |
| expr_435 | ExprNode | (register, 0x522c, 1) (unique, 0x100001bf, 4), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x33b810 | 218 |
| expr_437 | ExprNode | (register, 0x522d, 1) (unique, 0x1000052f, 4), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x33b810 | 219 |
| expr_439 | ExprNode | (unique, 0x1000052b, 4) (unique, 0x100001b7, 4), (const, 0x8, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x33b810 | 220 |
| expr_441 | ExprNode | (unique, 0x1000052f, 4) (unique, 0x100001bf, 4), (const, 0x8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x33b81c | 221 |
| expr_443 | ExprNode | (register, 0x5081, 1) (register, 0x50c4, 1), (const, 0x80, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x33b81c | 222 |
| expr_445 | ExprNode | (register, 0x5085, 1) (register, 0x50c5, 1), (const, 0x80, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x33b81c | 223 |
| expr_447 | ExprNode | (register, 0x5089, 1) (register, 0x50c6, 1), (const, 0x80, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x33b81c | 224 |
| expr_449 | ExprNode | (register, 0x508d, 1) (register, 0x50c7, 1), (const, 0x80, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x33b820 | 225 |
| expr_451 | ExprNode | (register, 0x50c1, 1) (register, 0x50c1, 1), (const, 0x7c, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x33b820 | 226 |
| expr_453 | ExprNode | (register, 0x50c5, 1) (register, 0x50c5, 1), (const, 0x7c, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x33b820 | 227 |
| expr_455 | ExprNode | (register, 0x50c9, 1) (register, 0x50c9, 1), (const, 0x7c, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x33b820 | 228 |
| expr_457 | ExprNode | (register, 0x50cd, 1) (register, 0x50cd, 1), (const, 0x7c, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x33b820 | 229 |
| expr_459 | ExprNode | (register, 0x50c9, 1) (unique, 0x10000533, 4), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x33b820 | 230 |
| expr_461 | ExprNode | (register, 0x50cd, 1) (unique, 0x10000537, 4), (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x33b820 | 231 |
| expr_463 | ExprNode | (unique, 0x10000533, 4) (register, 0x50c8, 4), (const, 0x8, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x33b820 | 232 |
| expr_465 | ExprNode | (unique, 0x10000537, 4) (register, 0x50cc, 4), (const, 0x8, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x33b824 | 233 |
| expr_467 | ExprNode | (register, 0x5200, 1) (register, 0x5200, 1), (const, 0xe0, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x33b824 | 234 |
| expr_469 | ExprNode | (register, 0x5204, 1) (register, 0x5204, 1), (const, 0xe0, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x33b824 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33b6ec | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x33b6ec | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x33b6ec | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 3 | 0x33b6ec | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 4 | 0x33b6f0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x33b6f0 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 6 | 0x33b6f0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 7 | 0x33b6f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 8 | 0x33b6f0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 9 | 0x33b6f4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x33b6f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 11 | 0x33b6f8 | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x4, 4) | inferred |
| 12 | 0x33b6fc | (register, 0x4058, 8) = int_sext((unique, 0x48000, 4)) | (register, 0x4058, 8) | (unique, 0x48000, 4) | inferred |
| 13 | 0x33b700 | if ((register, 0x108, 1)) goto (ram, 0x33b8cc, 1) |  | (ram, 0x33b8cc, 1), (register, 0x108, 1) | inferred |
| 14 | 0x33b704 | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x8, 4) | inferred |
| 15 | 0x33b708 | if ((register, 0x108, 1)) goto (ram, 0x33b8cc, 1) |  | (ram, 0x33b8cc, 1), (register, 0x108, 1) | inferred |
| 16 | 0x33b70c | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x20, 4) | inferred |
| 17 | 0x33b710 | if ((register, 0x108, 1)) goto (ram, 0x33b94c, 1) |  | (ram, 0x33b94c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x33b718 | (unique, 0x2400, 1) = int_sless((unique, 0x48000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48000, 4), (const, 0x1, 4) | inferred |
| 19 | 0x33b718 | if ((unique, 0x2400, 1)) goto (ram, 0x33b95c, 1) |  | (ram, 0x33b95c, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x33b720 | (unique, 0x78c00, 4) = (unique, 0x47c00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x47c00, 4), (const, 0x1, 4) | exact |
| 21 | 0x33b720 | (register, 0x4080, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4080, 8) | (unique, 0x78c00, 4) | inferred |
| 22 | 0x33b724 | (register, 0x4068, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4068, 8) | (register, 0x4008, 4) | inferred |
| 23 | 0x33b728 | (unique, 0x24300, 4) = int_and((unique, 0x47c00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x47c00, 4), (const, 0x7, 4) | inferred |
| 24 | 0x33b728 | (register, 0x4070, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4070, 8) | (unique, 0x24300, 4) | inferred |
| 25 | 0x33b730 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 26 | 0x33b734 | (register, 0x4088, 8) = int_mult((register, 0x4080, 8), (const, 0x2, 8)) | (register, 0x4088, 8) | (register, 0x4080, 8), (const, 0x2, 8) | inferred |
| 27 | 0x33b738 | (register, 0x4090, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (register, 0x4090, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 28 | 0x33b73c | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x33b748 | (unique, 0x23700, 8) = (register, 0x4088, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x2, 8) | exact |
| 30 | 0x33b74c | (unique, 0x23700, 8) = (register, 0x4090, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4090, 8), (const, 0x4, 8) | exact |
| 31 | 0x33b750 | (register, 0x4090, 8) = (unique, 0x23700, 8) - (register, 0x4070, 8) | (register, 0x4090, 8) | (unique, 0x23700, 8), (register, 0x4070, 8) | exact |
| 32 | 0x33b75c | (unique, 0x1000054b, 8) = copy((unique, 0x100005cf, 8)) | (unique, 0x1000054b, 8) | (unique, 0x100005cf, 8) | inferred |
| 33 | 0x33b75c | (unique, 0x10000553, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000553, 8) | (register, 0x4050, 8) | inferred |
| 34 | 0x33b75c | (unique, 0x100005cf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005cf, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x33b760 | (register, 0x4008, 8) = phi((unique, 0x1000054b, 8), (unique, 0x24100, 8)) | (register, 0x4008, 8) | (unique, 0x1000054b, 8), (unique, 0x24100, 8) | inferred |
| 36 | 0x33b760 | (register, 0x4010, 8) = phi((unique, 0x10000553, 8), (unique, 0x24100, 8)) | (register, 0x4010, 8) | (unique, 0x10000553, 8), (unique, 0x24100, 8) | inferred |
| 37 | 0x33b760 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x33b764 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100005d7, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100005d7, 4) | inferred |
| 39 | 0x33b764 | if ((unique, 0x2400, 1)) goto (ram, 0x33b8ac, 1) |  | (ram, 0x33b8ac, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x33b764 | (unique, 0x100005d7, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x100005d7, 4) | (unique, 0x47c00, 4) | inferred |
| 41 | 0x33b768 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 42 | 0x33b76c | (register, 0x4028, 4) = copy((const, 0x0, 4)) | (register, 0x4028, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x33b770 | if ((register, 0x105, 1)) goto (ram, 0x33b7b4, 1) |  | (ram, 0x33b7b4, 1), (register, 0x105, 1) | inferred |
| 44 | 0x33b770 | (unique, 0x10000593, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000593, 8) | (register, 0x4008, 8) | inferred |
| 45 | 0x33b770 | (unique, 0x1000059b, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000059b, 8) | (register, 0x4010, 8) | inferred |
| 46 | 0x33b77c | (unique, 0x31600, 1) = int_notequal((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 47 | 0x33b77c | if ((unique, 0x31600, 1)) goto (ram, 0x33b868, 1) |  | (ram, 0x33b868, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x33b780 | (register, 0x4020, 8) = int_mult((register, 0x4060, 8), (register, 0x4058, 8)) | (register, 0x4020, 8) | (register, 0x4060, 8), (register, 0x4058, 8) | inferred |
| 49 | 0x33b784 | (register, 0x4018, 8) = int_mult((register, 0x4060, 8), (register, 0x4068, 8)) | (register, 0x4018, 8) | (register, 0x4060, 8), (register, 0x4068, 8) | inferred |
| 50 | 0x33b788 | (unique, 0x24100, 8) = (unique, 0x23700, 8) + (register, 0x4020, 8) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4020, 8) | exact |
| 51 | 0x33b78c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4018, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4018, 8), (const, 0x1, 8) | inferred |
| 52 | 0x33b790 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 53 | 0x33b794 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 54 | 0x33b798 | if ((register, 0x105, 1)) goto (ram, 0x33b7c0, 1) |  | (ram, 0x33b7c0, 1), (register, 0x105, 1) | inferred |
| 55 | 0x33b79c | (unique, 0x24100, 8) = (unique, 0x23700, 8) + (register, 0x4018, 8) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4018, 8) | exact |
| 56 | 0x33b7a0 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 57 | 0x33b7a4 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4020, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4020, 8), (const, 0x1, 8) | inferred |
| 58 | 0x33b7a8 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 59 | 0x33b7ac | if ((register, 0x105, 1)) goto (ram, 0x33b7c0, 1) |  | (ram, 0x33b7c0, 1), (register, 0x105, 1) | inferred |
| 60 | 0x33b7b4 | (register, 0x4028, 4) = copy((const, 0x0, 4)) | (register, 0x4028, 4) | (const, 0x0, 4) | inferred |
| 61 | 0x33b7bc | branch((ram, 0x33b868, 1)) |  | (ram, 0x33b868, 1) | inferred |
| 62 | 0x33b7c0 | (register, 0x4028, 8) = copy((const, 0x0, 8)) | (register, 0x4028, 8) | (const, 0x0, 8) | inferred |
| 63 | 0x33b7c4 | (register, 0x4030, 8) = copy((const, 0x0, 8)) | (register, 0x4030, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x33b7c8 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4090, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4090, 8), (const, 0x2, 8) | inferred |
| 65 | 0x33b7cc | (unique, 0x8800, 8) = int_mult((register, 0x4090, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4090, 8), (const, 0x4, 8) | inferred |
| 66 | 0x33b7cc | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 67 | 0x33b7d0 | (unique, 0x1000058b, 8) = copy((register, 0x4090, 8)) | (unique, 0x1000058b, 8) | (register, 0x4090, 8) | inferred |
| 68 | 0x33b7d4 | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4030, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4030, 8), (const, 0x1, 8) | inferred |
| 69 | 0x33b7d4 | (register, 0x4028, 8) = phi((register, 0x4028, 8), (unique, 0x23700, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (unique, 0x23700, 8) | inferred |
| 70 | 0x33b7d4 | (register, 0x4030, 8) = phi((register, 0x4030, 8), (unique, 0x23700, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x33b7d4 | (register, 0x4038, 8) = phi((unique, 0x1000058b, 8), (register, 0x4038, 8)) | (register, 0x4038, 8) | (unique, 0x1000058b, 8), (register, 0x4038, 8) | inferred |
| 72 | 0x33b7d8 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 73 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 74 | 0x33b7d8 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 75 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 76 | 0x33b7d8 | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 77 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 78 | 0x33b7d8 | (register, 0x50c0, 1) = *((const, 0x1b1, 4)) | (register, 0x50c0, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 79 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 80 | 0x33b7d8 | (register, 0x5061, 1) = *((const, 0x1b1, 4)) | (register, 0x5061, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 81 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 82 | 0x33b7d8 | (register, 0x5081, 1) = *((const, 0x1b1, 4)) | (register, 0x5081, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 83 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 84 | 0x33b7d8 | (register, 0x50a1, 1) = *((const, 0x1b1, 4)) | (register, 0x50a1, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 85 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 86 | 0x33b7d8 | (register, 0x50c1, 1) = *((const, 0x1b1, 4)) | (register, 0x50c1, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 87 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 88 | 0x33b7d8 | (register, 0x5062, 1) = *((const, 0x1b1, 4)) | (register, 0x5062, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 89 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 90 | 0x33b7d8 | (register, 0x5082, 1) = *((const, 0x1b1, 4)) | (register, 0x5082, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 91 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 92 | 0x33b7d8 | (register, 0x50a2, 1) = *((const, 0x1b1, 4)) | (register, 0x50a2, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 93 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 94 | 0x33b7d8 | (register, 0x50c2, 1) = *((const, 0x1b1, 4)) | (register, 0x50c2, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 95 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 96 | 0x33b7d8 | (register, 0x5063, 1) = *((const, 0x1b1, 4)) | (register, 0x5063, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 97 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 98 | 0x33b7d8 | (register, 0x5083, 1) = *((const, 0x1b1, 4)) | (register, 0x5083, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 99 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 100 | 0x33b7d8 | (register, 0x50a3, 1) = *((const, 0x1b1, 4)) | (register, 0x50a3, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 101 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 102 | 0x33b7d8 | (register, 0x50c3, 1) = *((const, 0x1b1, 4)) | (register, 0x50c3, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 103 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 104 | 0x33b7d8 | (register, 0x5064, 1) = *((const, 0x1b1, 4)) | (register, 0x5064, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 105 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 106 | 0x33b7d8 | (register, 0x5084, 1) = *((const, 0x1b1, 4)) | (register, 0x5084, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 107 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 108 | 0x33b7d8 | (register, 0x50a4, 1) = *((const, 0x1b1, 4)) | (register, 0x50a4, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 109 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 110 | 0x33b7d8 | (register, 0x50c4, 1) = *((const, 0x1b1, 4)) | (register, 0x50c4, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 111 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 112 | 0x33b7d8 | (register, 0x5065, 1) = *((const, 0x1b1, 4)) | (register, 0x5065, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 113 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 114 | 0x33b7d8 | (register, 0x5085, 1) = *((const, 0x1b1, 4)) | (register, 0x5085, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 115 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 116 | 0x33b7d8 | (register, 0x50a5, 1) = *((const, 0x1b1, 4)) | (register, 0x50a5, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 117 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 118 | 0x33b7d8 | (register, 0x50c5, 1) = *((const, 0x1b1, 4)) | (register, 0x50c5, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 119 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 120 | 0x33b7d8 | (register, 0x5066, 1) = *((const, 0x1b1, 4)) | (register, 0x5066, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 121 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 122 | 0x33b7d8 | (register, 0x5086, 1) = *((const, 0x1b1, 4)) | (register, 0x5086, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 123 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 124 | 0x33b7d8 | (register, 0x50a6, 1) = *((const, 0x1b1, 4)) | (register, 0x50a6, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 125 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 126 | 0x33b7d8 | (register, 0x50c6, 1) = *((const, 0x1b1, 4)) | (register, 0x50c6, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 127 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 128 | 0x33b7d8 | (register, 0x5067, 1) = *((const, 0x1b1, 4)) | (register, 0x5067, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 129 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 130 | 0x33b7d8 | (register, 0x5087, 1) = *((const, 0x1b1, 4)) | (register, 0x5087, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 131 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 132 | 0x33b7d8 | (register, 0x50a7, 1) = *((const, 0x1b1, 4)) | (register, 0x50a7, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 133 | 0x33b7d8 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 134 | 0x33b7d8 | (register, 0x50c7, 1) = *((const, 0x1b1, 4)) | (register, 0x50c7, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 135 | 0x33b7dc | (unique, 0x23700, 8) = (register, 0x4030, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4030, 8), (const, 0x20, 8) | exact |
| 136 | 0x33b7e0 | (register, 0x4038, 8) = (register, 0x4038, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 137 | 0x33b7e8 | (register, 0x5200, 4) = int_zext((unique, 0x10000408, 3)) | (register, 0x5200, 4) | (unique, 0x10000408, 3) | inferred |
| 138 | 0x33b7e8 | (register, 0x5204, 2) = int_zext((register, 0x5062, 1)) | (register, 0x5204, 2) | (register, 0x5062, 1) | inferred |
| 139 | 0x33b7e8 | (register, 0x5204, 4) = int_zext((unique, 0x100001f6, 3)) | (register, 0x5204, 4) | (unique, 0x100001f6, 3) | inferred |
| 140 | 0x33b7e8 | (unique, 0x100001f6, 3) = piece((register, 0x5063, 1), (register, 0x5204, 2)) | (unique, 0x100001f6, 3) | (register, 0x5063, 1), (register, 0x5204, 2) | inferred |
| 141 | 0x33b7e8 | (unique, 0x10000406, 2) = int_zext((register, 0x5060, 1)) | (unique, 0x10000406, 2) | (register, 0x5060, 1) | inferred |
| 142 | 0x33b7e8 | (unique, 0x10000408, 3) = piece((register, 0x5061, 1), (unique, 0x10000406, 2)) | (unique, 0x10000408, 3) | (register, 0x5061, 1), (unique, 0x10000406, 2) | inferred |
| 143 | 0x33b7ec | (register, 0x5220, 4) = int_zext((unique, 0x1000040d, 3)) | (register, 0x5220, 4) | (unique, 0x1000040d, 3) | inferred |
| 144 | 0x33b7ec | (register, 0x5224, 2) = int_zext((register, 0x5082, 1)) | (register, 0x5224, 2) | (register, 0x5082, 1) | inferred |
| 145 | 0x33b7ec | (register, 0x5224, 4) = int_zext((unique, 0x100001fc, 3)) | (register, 0x5224, 4) | (unique, 0x100001fc, 3) | inferred |
| 146 | 0x33b7ec | (unique, 0x100001fc, 3) = piece((register, 0x5083, 1), (register, 0x5224, 2)) | (unique, 0x100001fc, 3) | (register, 0x5083, 1), (register, 0x5224, 2) | inferred |
| 147 | 0x33b7ec | (unique, 0x1000040b, 2) = int_zext((register, 0x5080, 1)) | (unique, 0x1000040b, 2) | (register, 0x5080, 1) | inferred |
| 148 | 0x33b7ec | (unique, 0x1000040d, 3) = piece((register, 0x5081, 1), (unique, 0x1000040b, 2)) | (unique, 0x1000040d, 3) | (register, 0x5081, 1), (unique, 0x1000040b, 2) | inferred |
| 149 | 0x33b7fc | (register, 0x4800, 4) = int_and((register, 0x5200, 4), (const, 0xffff, 4)) | (register, 0x4800, 4) | (register, 0x5200, 4), (const, 0xffff, 4) | inferred |
| 150 | 0x33b7fc | (register, 0x4808, 4) = int_and((register, 0x5204, 4), (const, 0xffff, 4)) | (register, 0x4808, 4) | (register, 0x5204, 4), (const, 0xffff, 4) | inferred |
| 151 | 0x33b7fc | (register, 0x50e0, 4) = int_left((register, 0x4800, 4), (const, 0x7, 4)) | (register, 0x50e0, 4) | (register, 0x4800, 4), (const, 0x7, 4) | inferred |
| 152 | 0x33b7fc | (register, 0x50e4, 4) = int_left((unique, 0x1000021c, 4), (const, 0x7, 4)) | (register, 0x50e4, 4) | (unique, 0x1000021c, 4), (const, 0x7, 4) | inferred |
| 153 | 0x33b7fc | (unique, 0x10000151, 4) = int_left((register, 0x4808, 4), (const, 0x7, 4)) | (unique, 0x10000151, 4) | (register, 0x4808, 4), (const, 0x7, 4) | inferred |
| 154 | 0x33b7fc | (unique, 0x10000159, 4) = int_left((unique, 0x10000220, 4), (const, 0x7, 4)) | (unique, 0x10000159, 4) | (unique, 0x10000220, 4), (const, 0x7, 4) | inferred |
| 155 | 0x33b7fc | (register, 0x50e9, 1) = subpiece((unique, 0x1000050b, 4), (const, 0x0, 4)) | (register, 0x50e9, 1) | (unique, 0x1000050b, 4), (const, 0x0, 4) | inferred |
| 156 | 0x33b7fc | (register, 0x50ed, 1) = subpiece((unique, 0x1000050f, 4), (const, 0x0, 4)) | (register, 0x50ed, 1) | (unique, 0x1000050f, 4), (const, 0x0, 4) | inferred |
| 157 | 0x33b7fc | (unique, 0x1000021c, 4) = int_zext((register, 0x5061, 1)) | (unique, 0x1000021c, 4) | (register, 0x5061, 1) | inferred |
| 158 | 0x33b7fc | (unique, 0x10000220, 4) = int_zext((register, 0x5063, 1)) | (unique, 0x10000220, 4) | (register, 0x5063, 1) | inferred |
| 159 | 0x33b7fc | (unique, 0x1000050b, 4) = int_right((unique, 0x10000151, 4), (const, 0x8, 4)) | (unique, 0x1000050b, 4) | (unique, 0x10000151, 4), (const, 0x8, 4) | inferred |
| 160 | 0x33b7fc | (unique, 0x1000050f, 4) = int_right((unique, 0x10000159, 4), (const, 0x8, 4)) | (unique, 0x1000050f, 4) | (unique, 0x10000159, 4), (const, 0x8, 4) | inferred |
| 161 | 0x33b800 | (register, 0x4820, 4) = int_and((unique, 0x1000016c, 4), (const, 0xffff, 4)) | (register, 0x4820, 4) | (unique, 0x1000016c, 4), (const, 0xffff, 4) | inferred |
| 162 | 0x33b800 | (register, 0x4828, 4) = int_zext((register, 0x5066, 1)) | (register, 0x4828, 4) | (register, 0x5066, 1) | inferred |
| 163 | 0x33b800 | (register, 0x482c, 4) = int_zext((register, 0x5067, 1)) | (register, 0x482c, 4) | (register, 0x5067, 1) | inferred |
| 164 | 0x33b800 | (unique, 0x10000124, 4) = int_left((register, 0x4820, 4), (const, 0x7, 4)) | (unique, 0x10000124, 4) | (register, 0x4820, 4), (const, 0x7, 4) | inferred |
| 165 | 0x33b800 | (unique, 0x10000128, 4) = int_left((unique, 0x100003e5, 4), (const, 0x7, 4)) | (unique, 0x10000128, 4) | (unique, 0x100003e5, 4), (const, 0x7, 4) | inferred |
| 166 | 0x33b800 | (register, 0x50c8, 4) = int_left((register, 0x4828, 4), (const, 0x7, 4)) | (register, 0x50c8, 4) | (register, 0x4828, 4), (const, 0x7, 4) | inferred |
| 167 | 0x33b800 | (register, 0x50cc, 4) = int_left((register, 0x482c, 4), (const, 0x7, 4)) | (register, 0x50cc, 4) | (register, 0x482c, 4), (const, 0x7, 4) | inferred |
| 168 | 0x33b800 | (unique, 0x100003e5, 4) = int_zext((register, 0x5065, 1)) | (unique, 0x100003e5, 4) | (register, 0x5065, 1) | inferred |
| 169 | 0x33b800 | (register, 0x50c1, 1) = subpiece((unique, 0x10000513, 4), (const, 0x0, 4)) | (register, 0x50c1, 1) | (unique, 0x10000513, 4), (const, 0x0, 4) | inferred |
| 170 | 0x33b800 | (register, 0x50c5, 1) = subpiece((unique, 0x10000517, 4), (const, 0x0, 4)) | (register, 0x50c5, 1) | (unique, 0x10000517, 4), (const, 0x0, 4) | inferred |
| 171 | 0x33b800 | (unique, 0x10000167, 2) = int_zext((register, 0x5064, 1)) | (unique, 0x10000167, 2) | (register, 0x5064, 1) | inferred |
| 172 | 0x33b800 | (unique, 0x10000169, 3) = piece((register, 0x5065, 1), (unique, 0x10000167, 2)) | (unique, 0x10000169, 3) | (register, 0x5065, 1), (unique, 0x10000167, 2) | inferred |
| 173 | 0x33b800 | (unique, 0x1000016c, 4) = int_zext((unique, 0x10000169, 3)) | (unique, 0x1000016c, 4) | (unique, 0x10000169, 3) | inferred |
| 174 | 0x33b800 | (unique, 0x10000513, 4) = int_right((unique, 0x10000124, 4), (const, 0x8, 4)) | (unique, 0x10000513, 4) | (unique, 0x10000124, 4), (const, 0x8, 4) | inferred |
| 175 | 0x33b800 | (unique, 0x10000517, 4) = int_right((unique, 0x10000128, 4), (const, 0x8, 4)) | (unique, 0x10000517, 4) | (unique, 0x10000128, 4), (const, 0x8, 4) | inferred |
| 176 | 0x33b804 | (register, 0x4800, 4) = int_and((register, 0x5220, 4), (const, 0xffff, 4)) | (register, 0x4800, 4) | (register, 0x5220, 4), (const, 0xffff, 4) | inferred |
| 177 | 0x33b804 | (register, 0x4808, 4) = int_and((register, 0x5224, 4), (const, 0xffff, 4)) | (register, 0x4808, 4) | (register, 0x5224, 4), (const, 0xffff, 4) | inferred |
| 178 | 0x33b804 | (register, 0x5200, 4) = int_left((register, 0x4800, 4), (const, 0x2, 4)) | (register, 0x5200, 4) | (register, 0x4800, 4), (const, 0x2, 4) | inferred |
| 179 | 0x33b804 | (register, 0x5204, 4) = int_left((unique, 0x1000022a, 4), (const, 0x2, 4)) | (register, 0x5204, 4) | (unique, 0x1000022a, 4), (const, 0x2, 4) | inferred |
| 180 | 0x33b804 | (unique, 0x10000184, 4) = int_left((register, 0x4808, 4), (const, 0x2, 4)) | (unique, 0x10000184, 4) | (register, 0x4808, 4), (const, 0x2, 4) | inferred |
| 181 | 0x33b804 | (unique, 0x1000018c, 4) = int_left((unique, 0x1000022e, 4), (const, 0x2, 4)) | (unique, 0x1000018c, 4) | (unique, 0x1000022e, 4), (const, 0x2, 4) | inferred |
| 182 | 0x33b804 | (register, 0x5208, 1) = subpiece((unique, 0x10000184, 4), (const, 0x0, 4)) | (register, 0x5208, 1) | (unique, 0x10000184, 4), (const, 0x0, 4) | inferred |
| 183 | 0x33b804 | (register, 0x5209, 1) = subpiece((unique, 0x1000051b, 4), (const, 0x0, 4)) | (register, 0x5209, 1) | (unique, 0x1000051b, 4), (const, 0x0, 4) | inferred |
| 184 | 0x33b804 | (register, 0x520c, 1) = subpiece((unique, 0x1000018c, 4), (const, 0x0, 4)) | (register, 0x520c, 1) | (unique, 0x1000018c, 4), (const, 0x0, 4) | inferred |
| 185 | 0x33b804 | (register, 0x520d, 1) = subpiece((unique, 0x1000051f, 4), (const, 0x0, 4)) | (register, 0x520d, 1) | (unique, 0x1000051f, 4), (const, 0x0, 4) | inferred |
| 186 | 0x33b804 | (unique, 0x1000022a, 4) = int_zext((register, 0x5081, 1)) | (unique, 0x1000022a, 4) | (register, 0x5081, 1) | inferred |
| 187 | 0x33b804 | (unique, 0x1000022e, 4) = int_zext((register, 0x5083, 1)) | (unique, 0x1000022e, 4) | (register, 0x5083, 1) | inferred |
| 188 | 0x33b804 | (unique, 0x1000051b, 4) = int_right((unique, 0x100005db, 4), (const, 0x8, 4)) | (unique, 0x1000051b, 4) | (unique, 0x100005db, 4), (const, 0x8, 4) | inferred |
| 189 | 0x33b804 | (unique, 0x1000051f, 4) = int_right((unique, 0x100005df, 4), (const, 0x8, 4)) | (unique, 0x1000051f, 4) | (unique, 0x100005df, 4), (const, 0x8, 4) | inferred |
| 190 | 0x33b804 | (unique, 0x100005db, 4) = cast((unique, 0x10000184, 4)) | (unique, 0x100005db, 4) | (unique, 0x10000184, 4) | inferred |
| 191 | 0x33b804 | (unique, 0x100005df, 4) = cast((unique, 0x1000018c, 4)) | (unique, 0x100005df, 4) | (unique, 0x1000018c, 4) | inferred |
| 192 | 0x33b808 | (register, 0x50a1, 1) = int_and((register, 0x50c0, 1), (const, 0x80, 1)) | (register, 0x50a1, 1) | (register, 0x50c0, 1), (const, 0x80, 1) | inferred |
| 193 | 0x33b808 | (register, 0x50a5, 1) = int_and((register, 0x50c1, 1), (const, 0x80, 1)) | (register, 0x50a5, 1) | (register, 0x50c1, 1), (const, 0x80, 1) | inferred |
| 194 | 0x33b808 | (register, 0x50a9, 1) = int_and((register, 0x50c2, 1), (const, 0x80, 1)) | (register, 0x50a9, 1) | (register, 0x50c2, 1), (const, 0x80, 1) | inferred |
| 195 | 0x33b808 | (register, 0x50ad, 1) = int_and((register, 0x50c3, 1), (const, 0x80, 1)) | (register, 0x50ad, 1) | (register, 0x50c3, 1), (const, 0x80, 1) | inferred |
| 196 | 0x33b80c | (register, 0x50e1, 1) = int_and((register, 0x50e1, 1), (const, 0x7c, 1)) | (register, 0x50e1, 1) | (register, 0x50e1, 1), (const, 0x7c, 1) | inferred |
| 197 | 0x33b80c | (register, 0x50e5, 1) = int_and((register, 0x50e5, 1), (const, 0x7c, 1)) | (register, 0x50e5, 1) | (register, 0x50e5, 1), (const, 0x7c, 1) | inferred |
| 198 | 0x33b80c | (register, 0x50e9, 1) = int_and((register, 0x50e9, 1), (const, 0x7c, 1)) | (register, 0x50e9, 1) | (register, 0x50e9, 1), (const, 0x7c, 1) | inferred |
| 199 | 0x33b80c | (register, 0x50ed, 1) = int_and((register, 0x50ed, 1), (const, 0x7c, 1)) | (register, 0x50ed, 1) | (register, 0x50ed, 1), (const, 0x7c, 1) | inferred |
| 200 | 0x33b80c | (register, 0x50e1, 1) = subpiece((unique, 0x10000523, 4), (const, 0x0, 4)) | (register, 0x50e1, 1) | (unique, 0x10000523, 4), (const, 0x0, 4) | inferred |
| 201 | 0x33b80c | (register, 0x50e5, 1) = subpiece((unique, 0x10000527, 4), (const, 0x0, 4)) | (register, 0x50e5, 1) | (unique, 0x10000527, 4), (const, 0x0, 4) | inferred |
| 202 | 0x33b80c | (unique, 0x10000523, 4) = int_right((register, 0x50e0, 4), (const, 0x8, 4)) | (unique, 0x10000523, 4) | (register, 0x50e0, 4), (const, 0x8, 4) | inferred |
| 203 | 0x33b80c | (unique, 0x10000527, 4) = int_right((register, 0x50e4, 4), (const, 0x8, 4)) | (unique, 0x10000527, 4) | (register, 0x50e4, 4), (const, 0x8, 4) | inferred |
| 204 | 0x33b810 | (register, 0x4820, 4) = int_and((unique, 0x1000019f, 4), (const, 0xffff, 4)) | (register, 0x4820, 4) | (unique, 0x1000019f, 4), (const, 0xffff, 4) | inferred |
| 205 | 0x33b810 | (register, 0x4828, 4) = int_zext((register, 0x5086, 1)) | (register, 0x4828, 4) | (register, 0x5086, 1) | inferred |
| 206 | 0x33b810 | (register, 0x482c, 4) = int_zext((register, 0x5087, 1)) | (register, 0x482c, 4) | (register, 0x5087, 1) | inferred |
| 207 | 0x33b810 | (register, 0x5220, 4) = int_left((register, 0x4820, 4), (const, 0x2, 4)) | (register, 0x5220, 4) | (register, 0x4820, 4), (const, 0x2, 4) | inferred |
| 208 | 0x33b810 | (register, 0x5224, 4) = int_left((unique, 0x100003ec, 4), (const, 0x2, 4)) | (register, 0x5224, 4) | (unique, 0x100003ec, 4), (const, 0x2, 4) | inferred |
| 209 | 0x33b810 | (unique, 0x100001b7, 4) = int_left((register, 0x4828, 4), (const, 0x2, 4)) | (unique, 0x100001b7, 4) | (register, 0x4828, 4), (const, 0x2, 4) | inferred |
| 210 | 0x33b810 | (unique, 0x100001bf, 4) = int_left((register, 0x482c, 4), (const, 0x2, 4)) | (unique, 0x100001bf, 4) | (register, 0x482c, 4), (const, 0x2, 4) | inferred |
| 211 | 0x33b810 | (unique, 0x100003ec, 4) = int_zext((register, 0x5085, 1)) | (unique, 0x100003ec, 4) | (register, 0x5085, 1) | inferred |
| 212 | 0x33b810 | (unique, 0x1000019a, 2) = int_zext((register, 0x5084, 1)) | (unique, 0x1000019a, 2) | (register, 0x5084, 1) | inferred |
| 213 | 0x33b810 | (unique, 0x1000019c, 3) = piece((register, 0x5085, 1), (unique, 0x1000019a, 2)) | (unique, 0x1000019c, 3) | (register, 0x5085, 1), (unique, 0x1000019a, 2) | inferred |
| 214 | 0x33b810 | (unique, 0x1000019f, 4) = int_zext((unique, 0x1000019c, 3)) | (unique, 0x1000019f, 4) | (unique, 0x1000019c, 3) | inferred |
| 215 | 0x33b810 | (register, 0x5228, 1) = subpiece((unique, 0x100001b7, 4), (const, 0x0, 4)) | (register, 0x5228, 1) | (unique, 0x100001b7, 4), (const, 0x0, 4) | inferred |
| 216 | 0x33b810 | (register, 0x5229, 1) = subpiece((unique, 0x1000052b, 4), (const, 0x0, 4)) | (register, 0x5229, 1) | (unique, 0x1000052b, 4), (const, 0x0, 4) | inferred |
| 217 | 0x33b810 | (register, 0x522c, 1) = subpiece((unique, 0x100001bf, 4), (const, 0x0, 4)) | (register, 0x522c, 1) | (unique, 0x100001bf, 4), (const, 0x0, 4) | inferred |
| 218 | 0x33b810 | (register, 0x522d, 1) = subpiece((unique, 0x1000052f, 4), (const, 0x0, 4)) | (register, 0x522d, 1) | (unique, 0x1000052f, 4), (const, 0x0, 4) | inferred |
| 219 | 0x33b810 | (unique, 0x1000052b, 4) = int_right((unique, 0x100001b7, 4), (const, 0x8, 4)) | (unique, 0x1000052b, 4) | (unique, 0x100001b7, 4), (const, 0x8, 4) | inferred |
| 220 | 0x33b810 | (unique, 0x1000052f, 4) = int_right((unique, 0x100001bf, 4), (const, 0x8, 4)) | (unique, 0x1000052f, 4) | (unique, 0x100001bf, 4), (const, 0x8, 4) | inferred |
| 221 | 0x33b81c | (register, 0x5081, 1) = int_and((register, 0x50c4, 1), (const, 0x80, 1)) | (register, 0x5081, 1) | (register, 0x50c4, 1), (const, 0x80, 1) | inferred |
| 222 | 0x33b81c | (register, 0x5085, 1) = int_and((register, 0x50c5, 1), (const, 0x80, 1)) | (register, 0x5085, 1) | (register, 0x50c5, 1), (const, 0x80, 1) | inferred |
| 223 | 0x33b81c | (register, 0x5089, 1) = int_and((register, 0x50c6, 1), (const, 0x80, 1)) | (register, 0x5089, 1) | (register, 0x50c6, 1), (const, 0x80, 1) | inferred |
| 224 | 0x33b81c | (register, 0x508d, 1) = int_and((register, 0x50c7, 1), (const, 0x80, 1)) | (register, 0x508d, 1) | (register, 0x50c7, 1), (const, 0x80, 1) | inferred |
| 225 | 0x33b820 | (register, 0x50c1, 1) = int_and((register, 0x50c1, 1), (const, 0x7c, 1)) | (register, 0x50c1, 1) | (register, 0x50c1, 1), (const, 0x7c, 1) | inferred |
| 226 | 0x33b820 | (register, 0x50c5, 1) = int_and((register, 0x50c5, 1), (const, 0x7c, 1)) | (register, 0x50c5, 1) | (register, 0x50c5, 1), (const, 0x7c, 1) | inferred |
| 227 | 0x33b820 | (register, 0x50c9, 1) = int_and((register, 0x50c9, 1), (const, 0x7c, 1)) | (register, 0x50c9, 1) | (register, 0x50c9, 1), (const, 0x7c, 1) | inferred |
| 228 | 0x33b820 | (register, 0x50cd, 1) = int_and((register, 0x50cd, 1), (const, 0x7c, 1)) | (register, 0x50cd, 1) | (register, 0x50cd, 1), (const, 0x7c, 1) | inferred |
| 229 | 0x33b820 | (register, 0x50c9, 1) = subpiece((unique, 0x10000533, 4), (const, 0x0, 4)) | (register, 0x50c9, 1) | (unique, 0x10000533, 4), (const, 0x0, 4) | inferred |
| 230 | 0x33b820 | (register, 0x50cd, 1) = subpiece((unique, 0x10000537, 4), (const, 0x0, 4)) | (register, 0x50cd, 1) | (unique, 0x10000537, 4), (const, 0x0, 4) | inferred |
| 231 | 0x33b820 | (unique, 0x10000533, 4) = int_right((register, 0x50c8, 4), (const, 0x8, 4)) | (unique, 0x10000533, 4) | (register, 0x50c8, 4), (const, 0x8, 4) | inferred |
| 232 | 0x33b820 | (unique, 0x10000537, 4) = int_right((register, 0x50cc, 4), (const, 0x8, 4)) | (unique, 0x10000537, 4) | (register, 0x50cc, 4), (const, 0x8, 4) | inferred |
| 233 | 0x33b824 | (register, 0x5200, 1) = int_and((register, 0x5200, 1), (const, 0xe0, 1)) | (register, 0x5200, 1) | (register, 0x5200, 1), (const, 0xe0, 1) | inferred |
| 234 | 0x33b824 | (register, 0x5204, 1) = int_and((register, 0x5204, 1), (const, 0xe0, 1)) | (register, 0x5204, 1) | (register, 0x5204, 1), (const, 0xe0, 1) | inferred |
| 235 | 0x33b824 | (register, 0x5208, 1) = int_and((register, 0x5208, 1), (const, 0xe0, 1)) | (register, 0x5208, 1) | (register, 0x5208, 1), (const, 0xe0, 1) | inferred |
| 236 | 0x33b824 | (register, 0x520c, 1) = int_and((register, 0x520c, 1), (const, 0xe0, 1)) | (register, 0x520c, 1) | (register, 0x520c, 1), (const, 0xe0, 1) | inferred |
| 237 | 0x33b824 | (register, 0x5200, 1) = subpiece((register, 0x5200, 4), (const, 0x0, 4)) | (register, 0x5200, 1) | (register, 0x5200, 4), (const, 0x0, 4) | inferred |
| 238 | 0x33b824 | (register, 0x5201, 1) = subpiece((unique, 0x1000053b, 4), (const, 0x0, 4)) | (register, 0x5201, 1) | (unique, 0x1000053b, 4), (const, 0x0, 4) | inferred |
| 239 | 0x33b824 | (register, 0x5204, 1) = subpiece((register, 0x5204, 4), (const, 0x0, 4)) | (register, 0x5204, 1) | (register, 0x5204, 4), (const, 0x0, 4) | inferred |
| 240 | 0x33b824 | (register, 0x5205, 1) = subpiece((unique, 0x1000053f, 4), (const, 0x0, 4)) | (register, 0x5205, 1) | (unique, 0x1000053f, 4), (const, 0x0, 4) | inferred |
| 241 | 0x33b824 | (unique, 0x1000053b, 4) = int_right((unique, 0x100005e3, 4), (const, 0x8, 4)) | (unique, 0x1000053b, 4) | (unique, 0x100005e3, 4), (const, 0x8, 4) | inferred |
| 242 | 0x33b824 | (unique, 0x1000053f, 4) = int_right((unique, 0x100005e7, 4), (const, 0x8, 4)) | (unique, 0x1000053f, 4) | (unique, 0x100005e7, 4), (const, 0x8, 4) | inferred |
| 243 | 0x33b824 | (unique, 0x100005e3, 4) = cast((register, 0x5200, 4)) | (unique, 0x100005e3, 4) | (register, 0x5200, 4) | inferred |
| 244 | 0x33b824 | (unique, 0x100005e7, 4) = cast((register, 0x5204, 4)) | (unique, 0x100005e7, 4) | (register, 0x5204, 4) | inferred |
| 245 | 0x33b828 | (register, 0x50a1, 1) = int_or((register, 0x50e1, 1), (register, 0x50a1, 1)) | (register, 0x50a1, 1) | (register, 0x50e1, 1), (register, 0x50a1, 1) | inferred |
| 246 | 0x33b828 | (register, 0x50a5, 1) = int_or((register, 0x50e5, 1), (register, 0x50a5, 1)) | (register, 0x50a5, 1) | (register, 0x50e5, 1), (register, 0x50a5, 1) | inferred |
| 247 | 0x33b828 | (register, 0x50a9, 1) = int_or((register, 0x50e9, 1), (register, 0x50a9, 1)) | (register, 0x50a9, 1) | (register, 0x50e9, 1), (register, 0x50a9, 1) | inferred |
| 248 | 0x33b828 | (register, 0x50ad, 1) = int_or((register, 0x50ed, 1), (register, 0x50ad, 1)) | (register, 0x50ad, 1) | (register, 0x50ed, 1), (register, 0x50ad, 1) | inferred |
| 249 | 0x33b82c | (register, 0x5220, 1) = int_and((register, 0x5220, 1), (const, 0xe0, 1)) | (register, 0x5220, 1) | (register, 0x5220, 1), (const, 0xe0, 1) | inferred |
| 250 | 0x33b82c | (register, 0x5224, 1) = int_and((register, 0x5224, 1), (const, 0xe0, 1)) | (register, 0x5224, 1) | (register, 0x5224, 1), (const, 0xe0, 1) | inferred |
| 251 | 0x33b82c | (register, 0x5228, 1) = int_and((register, 0x5228, 1), (const, 0xe0, 1)) | (register, 0x5228, 1) | (register, 0x5228, 1), (const, 0xe0, 1) | inferred |
| 252 | 0x33b82c | (register, 0x522c, 1) = int_and((register, 0x522c, 1), (const, 0xe0, 1)) | (register, 0x522c, 1) | (register, 0x522c, 1), (const, 0xe0, 1) | inferred |
| 253 | 0x33b82c | (register, 0x5220, 1) = subpiece((register, 0x5220, 4), (const, 0x0, 4)) | (register, 0x5220, 1) | (register, 0x5220, 4), (const, 0x0, 4) | inferred |
| 254 | 0x33b82c | (register, 0x5221, 1) = subpiece((unique, 0x10000543, 4), (const, 0x0, 4)) | (register, 0x5221, 1) | (unique, 0x10000543, 4), (const, 0x0, 4) | inferred |
| 255 | 0x33b82c | (register, 0x5224, 1) = subpiece((register, 0x5224, 4), (const, 0x0, 4)) | (register, 0x5224, 1) | (register, 0x5224, 4), (const, 0x0, 4) | inferred |
| 256 | 0x33b82c | (register, 0x5225, 1) = subpiece((unique, 0x10000547, 4), (const, 0x0, 4)) | (register, 0x5225, 1) | (unique, 0x10000547, 4), (const, 0x0, 4) | inferred |
| 257 | 0x33b82c | (unique, 0x10000543, 4) = int_right((unique, 0x100005eb, 4), (const, 0x8, 4)) | (unique, 0x10000543, 4) | (unique, 0x100005eb, 4), (const, 0x8, 4) | inferred |
| 258 | 0x33b82c | (unique, 0x10000547, 4) = int_right((unique, 0x100005ef, 4), (const, 0x8, 4)) | (unique, 0x10000547, 4) | (unique, 0x100005ef, 4), (const, 0x8, 4) | inferred |
| 259 | 0x33b82c | (unique, 0x100005eb, 4) = cast((register, 0x5220, 4)) | (unique, 0x100005eb, 4) | (register, 0x5220, 4) | inferred |
| 260 | 0x33b82c | (unique, 0x100005ef, 4) = cast((register, 0x5224, 4)) | (unique, 0x100005ef, 4) | (register, 0x5224, 4) | inferred |
| 261 | 0x33b830 | (unique, 0x10000352, 1) = int_right((register, 0x50a3, 1), (const, 0x3, 4)) | (unique, 0x10000352, 1) | (register, 0x50a3, 1), (const, 0x3, 4) | inferred |
| 262 | 0x33b830 | (unique, 0x1000038a, 1) = int_right((register, 0x50a2, 1), (const, 0x3, 4)) | (unique, 0x1000038a, 1) | (register, 0x50a2, 1), (const, 0x3, 4) | inferred |
| 263 | 0x33b830 | (unique, 0x100003f4, 1) = int_right((register, 0x50a0, 1), (const, 0x3, 4)) | (unique, 0x100003f4, 1) | (register, 0x50a0, 1), (const, 0x3, 4) | inferred |
| 264 | 0x33b830 | (unique, 0x100003f5, 1) = int_right((register, 0x50a1, 1), (const, 0x3, 4)) | (unique, 0x100003f5, 1) | (register, 0x50a1, 1), (const, 0x3, 4) | inferred |
| 265 | 0x33b834 | (register, 0x5081, 1) = int_or((register, 0x50c1, 1), (register, 0x5081, 1)) | (register, 0x5081, 1) | (register, 0x50c1, 1), (register, 0x5081, 1) | inferred |
| 266 | 0x33b834 | (register, 0x5085, 1) = int_or((register, 0x50c5, 1), (register, 0x5085, 1)) | (register, 0x5085, 1) | (register, 0x50c5, 1), (register, 0x5085, 1) | inferred |
| 267 | 0x33b834 | (register, 0x5089, 1) = int_or((register, 0x50c9, 1), (register, 0x5089, 1)) | (register, 0x5089, 1) | (register, 0x50c9, 1), (register, 0x5089, 1) | inferred |
| 268 | 0x33b834 | (register, 0x508d, 1) = int_or((register, 0x50cd, 1), (register, 0x508d, 1)) | (register, 0x508d, 1) | (register, 0x50cd, 1), (register, 0x508d, 1) | inferred |
| 269 | 0x33b838 | (register, 0x50a1, 1) = int_or((register, 0x50a1, 1), (register, 0x5201, 1)) | (register, 0x50a1, 1) | (register, 0x50a1, 1), (register, 0x5201, 1) | inferred |
| 270 | 0x33b838 | (register, 0x50a5, 1) = int_or((register, 0x50a5, 1), (register, 0x5205, 1)) | (register, 0x50a5, 1) | (register, 0x50a5, 1), (register, 0x5205, 1) | inferred |
| 271 | 0x33b838 | (register, 0x50a9, 1) = int_or((register, 0x50a9, 1), (register, 0x5209, 1)) | (register, 0x50a9, 1) | (register, 0x50a9, 1), (register, 0x5209, 1) | inferred |
| 272 | 0x33b838 | (register, 0x50ad, 1) = int_or((register, 0x50ad, 1), (register, 0x520d, 1)) | (register, 0x50ad, 1) | (register, 0x50ad, 1), (register, 0x520d, 1) | inferred |
| 273 | 0x33b83c | (unique, 0x10000289, 1) = int_right((register, 0x50a7, 1), (const, 0x3, 4)) | (unique, 0x10000289, 1) | (register, 0x50a7, 1), (const, 0x3, 4) | inferred |
| 274 | 0x33b83c | (unique, 0x1000035c, 1) = int_right((register, 0x50a6, 1), (const, 0x3, 4)) | (unique, 0x1000035c, 1) | (register, 0x50a6, 1), (const, 0x3, 4) | inferred |
| 275 | 0x33b83c | (unique, 0x1000038b, 1) = int_right((register, 0x50a4, 1), (const, 0x3, 4)) | (unique, 0x1000038b, 1) | (register, 0x50a4, 1), (const, 0x3, 4) | inferred |
| 276 | 0x33b83c | (unique, 0x1000038c, 1) = int_right((register, 0x50a5, 1), (const, 0x3, 4)) | (unique, 0x1000038c, 1) | (register, 0x50a5, 1), (const, 0x3, 4) | inferred |
| 277 | 0x33b840 | (register, 0x5081, 1) = int_or((register, 0x5081, 1), (register, 0x5221, 1)) | (register, 0x5081, 1) | (register, 0x5081, 1), (register, 0x5221, 1) | inferred |
| 278 | 0x33b840 | (register, 0x5085, 1) = int_or((register, 0x5085, 1), (register, 0x5225, 1)) | (register, 0x5085, 1) | (register, 0x5085, 1), (register, 0x5225, 1) | inferred |
| 279 | 0x33b840 | (register, 0x5089, 1) = int_or((register, 0x5089, 1), (register, 0x5229, 1)) | (register, 0x5089, 1) | (register, 0x5089, 1), (register, 0x5229, 1) | inferred |
| 280 | 0x33b840 | (register, 0x508d, 1) = int_or((register, 0x508d, 1), (register, 0x522d, 1)) | (register, 0x508d, 1) | (register, 0x508d, 1), (register, 0x522d, 1) | inferred |
| 281 | 0x33b844 | (register, 0x5060, 1) = int_or((register, 0x5200, 1), (unique, 0x100003f4, 1)) | (register, 0x5060, 1) | (register, 0x5200, 1), (unique, 0x100003f4, 1) | inferred |
| 282 | 0x33b844 | (register, 0x5064, 1) = int_or((register, 0x5204, 1), (unique, 0x100003f5, 1)) | (register, 0x5064, 1) | (register, 0x5204, 1), (unique, 0x100003f5, 1) | inferred |
| 283 | 0x33b844 | (register, 0x5068, 1) = int_or((register, 0x5208, 1), (unique, 0x1000038a, 1)) | (register, 0x5068, 1) | (register, 0x5208, 1), (unique, 0x1000038a, 1) | inferred |
| 284 | 0x33b844 | (register, 0x506c, 1) = int_or((register, 0x520c, 1), (unique, 0x10000352, 1)) | (register, 0x506c, 1) | (register, 0x520c, 1), (unique, 0x10000352, 1) | inferred |
| 285 | 0x33b848 | (register, 0x5080, 1) = int_or((register, 0x5220, 1), (unique, 0x1000038b, 1)) | (register, 0x5080, 1) | (register, 0x5220, 1), (unique, 0x1000038b, 1) | inferred |
| 286 | 0x33b848 | (register, 0x5084, 1) = int_or((register, 0x5224, 1), (unique, 0x1000038c, 1)) | (register, 0x5084, 1) | (register, 0x5224, 1), (unique, 0x1000038c, 1) | inferred |
| 287 | 0x33b848 | (register, 0x5088, 1) = int_or((register, 0x5228, 1), (unique, 0x1000035c, 1)) | (register, 0x5088, 1) | (register, 0x5228, 1), (unique, 0x1000035c, 1) | inferred |
| 288 | 0x33b848 | (register, 0x508c, 1) = int_or((register, 0x522c, 1), (unique, 0x10000289, 1)) | (register, 0x508c, 1) | (register, 0x522c, 1), (unique, 0x10000289, 1) | inferred |
| 289 | 0x33b848 | (unique, 0x10000375, 2) = piece((register, 0x508d, 1), (register, 0x508c, 1)) | (unique, 0x10000375, 2) | (register, 0x508d, 1), (register, 0x508c, 1) | inferred |
| 290 | 0x33b848 | (unique, 0x100003f6, 2) = piece((register, 0x5089, 1), (register, 0x5088, 1)) | (unique, 0x100003f6, 2) | (register, 0x5089, 1), (register, 0x5088, 1) | inferred |
| 291 | 0x33b84c | (unique, 0x10000417, 2) = piece((register, 0x50a1, 1), (register, 0x5060, 1)) | (unique, 0x10000417, 2) | (register, 0x50a1, 1), (register, 0x5060, 1) | inferred |
| 292 | 0x33b850 | (register, 0x4800, 4) = piece((unique, 0x100003fa, 2), (unique, 0x10000419, 2)) | (register, 0x4800, 4) | (unique, 0x100003fa, 2), (unique, 0x10000419, 2) | inferred |
| 293 | 0x33b850 | (register, 0x5068, 6) = piece((unique, 0x100003f6, 2), (register, 0x4800, 4)) | (register, 0x5068, 6) | (unique, 0x100003f6, 2), (register, 0x4800, 4) | inferred |
| 294 | 0x33b850 | (register, 0x5068, 8) = piece((unique, 0x10000375, 2), (register, 0x5068, 6)) | (register, 0x5068, 8) | (unique, 0x10000375, 2), (register, 0x5068, 6) | inferred |
| 295 | 0x33b850 | (unique, 0x100003fa, 2) = piece((register, 0x5085, 1), (register, 0x5084, 1)) | (unique, 0x100003fa, 2) | (register, 0x5085, 1), (register, 0x5084, 1) | inferred |
| 296 | 0x33b850 | (unique, 0x10000419, 2) = piece((register, 0x5081, 1), (register, 0x5080, 1)) | (unique, 0x10000419, 2) | (register, 0x5081, 1), (register, 0x5080, 1) | inferred |
| 297 | 0x33b854 | (unique, 0x100005fb, 8) = (unique, 0x100005f3, 8) + (register, 0x4028, 8) | (unique, 0x100005fb, 8) | (unique, 0x100005f3, 8), (register, 0x4028, 8) | exact |
| 298 | 0x33b854 | *((unique, 0x10000000, 8)) = (register, 0x5068, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5068, 8) | exact |
| 299 | 0x33b854 | *((unique, 0x285300, 8)) = (unique, 0x1000041b, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (unique, 0x1000041b, 8) | exact |
| 300 | 0x33b854 | (unique, 0x10000063, 3) = piece((register, 0x5064, 1), (unique, 0x10000417, 2)) | (unique, 0x10000063, 3) | (register, 0x5064, 1), (unique, 0x10000417, 2) | inferred |
| 301 | 0x33b854 | (unique, 0x1000006a, 5) = piece((register, 0x5068, 1), (unique, 0x100003fc, 4)) | (unique, 0x1000006a, 5) | (register, 0x5068, 1), (unique, 0x100003fc, 4) | inferred |
| 302 | 0x33b854 | (unique, 0x10000075, 7) = piece((register, 0x506c, 1), (unique, 0x10000400, 6)) | (unique, 0x10000075, 7) | (register, 0x506c, 1), (unique, 0x10000400, 6) | inferred |
| 303 | 0x33b854 | (unique, 0x100003fc, 4) = piece((register, 0x50a5, 1), (unique, 0x10000063, 3)) | (unique, 0x100003fc, 4) | (register, 0x50a5, 1), (unique, 0x10000063, 3) | inferred |
| 304 | 0x33b854 | (unique, 0x10000400, 6) = piece((register, 0x50a9, 1), (unique, 0x1000006a, 5)) | (unique, 0x10000400, 6) | (register, 0x50a9, 1), (unique, 0x1000006a, 5) | inferred |
| 305 | 0x33b854 | (unique, 0x1000041b, 8) = piece((register, 0x50ad, 1), (unique, 0x10000075, 7)) | (unique, 0x1000041b, 8) | (register, 0x50ad, 1), (unique, 0x10000075, 7) | inferred |
| 306 | 0x33b854 | (unique, 0x10000000, 8) = ptradd((unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 307 | 0x33b854 | (unique, 0x100005f3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005f3, 8) | (register, 0x4008, 8) | inferred |
| 308 | 0x33b854 | (unique, 0x285300, 8) = cast((unique, 0x100005fb, 8)) | (unique, 0x285300, 8) | (unique, 0x100005fb, 8) | inferred |
| 309 | 0x33b858 | (unique, 0x23700, 8) = (register, 0x4028, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x10, 8) | exact |
| 310 | 0x33b85c | (unique, 0x31400, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 311 | 0x33b85c | if ((unique, 0x31400, 1)) goto (ram, 0x33b7d4, 1) |  | (ram, 0x33b7d4, 1), (unique, 0x31400, 1) | inferred |
| 312 | 0x33b860 | (register, 0x4090, 4) = subpiece((register, 0x4090, 8), (const, 0x0, 4)) | (register, 0x4090, 4) | (register, 0x4090, 8), (const, 0x0, 4) | inferred |
| 313 | 0x33b864 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 314 | 0x33b864 | if ((unique, 0x31500, 1)) goto (ram, 0x33b8ac, 1) |  | (ram, 0x33b8ac, 1), (unique, 0x31500, 1) | inferred |
| 315 | 0x33b868 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 316 | 0x33b868 | (register, 0x4018, 8) = phi((unique, 0x10000593, 8), (unique, 0x10000593, 8), (unique, 0x24100, 8)) | (register, 0x4018, 8) | (unique, 0x10000593, 8), (unique, 0x10000593, 8), (unique, 0x24100, 8) | inferred |
| 317 | 0x33b868 | (register, 0x4020, 8) = phi((unique, 0x1000059b, 8), (unique, 0x1000059b, 8), (unique, 0x24100, 8)) | (register, 0x4020, 8) | (unique, 0x1000059b, 8), (unique, 0x1000059b, 8), (unique, 0x24100, 8) | inferred |
| 318 | 0x33b868 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4090, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4090, 4) | inferred |
| 319 | 0x33b86c | (unique, 0x79a00, 4) = (unique, 0x47c00, 4) - (register, 0x4028, 4) | (unique, 0x79a00, 4) | (unique, 0x47c00, 4), (register, 0x4028, 4) | exact |
| 320 | 0x33b86c | (unique, 0x1000056b, 8) = copy((register, 0x4018, 8)) | (unique, 0x1000056b, 8) | (register, 0x4018, 8) | inferred |
| 321 | 0x33b870 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 322 | 0x33b870 | (register, 0x4018, 8) = phi((unique, 0x1000056b, 8), (unique, 0x10000573, 8)) | (register, 0x4018, 8) | (unique, 0x1000056b, 8), (unique, 0x10000573, 8) | inferred |
| 323 | 0x33b870 | (register, 0x4020, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 324 | 0x33b870 | (register, 0x4028, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4028, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 325 | 0x33b874 | (unique, 0xcb00, 8) = ptradd((register, 0x4020, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4020, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 326 | 0x33b874 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 327 | 0x33b878 | (unique, 0xcb00, 8) = ptradd((register, 0x4020, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4020, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 328 | 0x33b878 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 329 | 0x33b87c | (unique, 0xcb00, 8) = ptradd((register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 330 | 0x33b87c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 331 | 0x33b880 | (register, 0x4030, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4030, 2) | (unique, 0x4a100, 1) | inferred |
| 332 | 0x33b884 | (unique, 0x10000377, 1) = int_right((unique, 0x4d400, 1), (const, 0x3, 4)) | (unique, 0x10000377, 1) | (unique, 0x4d400, 1), (const, 0x3, 4) | inferred |
| 333 | 0x33b888 | (unique, 0x24300, 2) = int_left((unique, 0x10000391, 2), (const, 0x8, 2)) | (unique, 0x24300, 2) | (unique, 0x10000391, 2), (const, 0x8, 2) | inferred |
| 334 | 0x33b888 | (unique, 0x10000391, 2) = int_and((register, 0x4030, 2), (const, 0x80, 2)) | (unique, 0x10000391, 2) | (register, 0x4030, 2), (const, 0x80, 2) | inferred |
| 335 | 0x33b88c | (unique, 0x10000378, 1) = int_right((unique, 0x4d400, 1), (const, 0x3, 4)) | (unique, 0x10000378, 1) | (unique, 0x4d400, 1), (const, 0x3, 4) | inferred |
| 336 | 0x33b890 | (unique, 0x100003ad, 2) = int_or((unique, 0x24300, 2), (unique, 0x28200, 2)) | (unique, 0x100003ad, 2) | (unique, 0x24300, 2), (unique, 0x28200, 2) | inferred |
| 337 | 0x33b890 | (unique, 0x100002b9, 2) = int_zext((unique, 0x10000377, 1)) | (unique, 0x100002b9, 2) | (unique, 0x10000377, 1) | inferred |
| 338 | 0x33b890 | (unique, 0x28200, 2) = int_left((unique, 0x100002b9, 2), (const, 0xa, 2)) | (unique, 0x28200, 2) | (unique, 0x100002b9, 2), (const, 0xa, 2) | inferred |
| 339 | 0x33b894 | (unique, 0x100003a5, 2) = int_or((unique, 0x100003ad, 2), (unique, 0x28200, 2)) | (unique, 0x100003a5, 2) | (unique, 0x100003ad, 2), (unique, 0x28200, 2) | inferred |
| 340 | 0x33b894 | (unique, 0x100002cd, 2) = int_zext((unique, 0x10000378, 1)) | (unique, 0x100002cd, 2) | (unique, 0x10000378, 1) | inferred |
| 341 | 0x33b894 | (unique, 0x28200, 2) = int_left((unique, 0x100002cd, 2), (const, 0x5, 2)) | (unique, 0x28200, 2) | (unique, 0x100002cd, 2), (const, 0x5, 2) | inferred |
| 342 | 0x33b898 | (unique, 0x74b00, 2) = int_or((unique, 0x100003a5, 2), (unique, 0x100003a7, 2)) | (unique, 0x74b00, 2) | (unique, 0x100003a5, 2), (unique, 0x100003a7, 2) | inferred |
| 343 | 0x33b898 | (unique, 0x10000379, 1) = int_right((unique, 0x4d400, 1), (const, 0x3, 4)) | (unique, 0x10000379, 1) | (unique, 0x4d400, 1), (const, 0x3, 4) | inferred |
| 344 | 0x33b89c | (unique, 0x78c00, 4) = (register, 0x4028, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4028, 4), (const, 0xffffffff, 4) | exact |
| 345 | 0x33b8a0 | *((register, 0x4018, 8)) = (unique, 0x74b00, 2) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74b00, 2) | exact |
| 346 | 0x33b8a0 | (unique, 0x100003a7, 2) = int_zext((unique, 0x10000379, 1)) | (unique, 0x100003a7, 2) | (unique, 0x10000379, 1) | inferred |
| 347 | 0x33b8a0 | (register, 0x4018, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 348 | 0x33b8a4 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 349 | 0x33b8a8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 350 | 0x33b8a8 | if ((unique, 0x31300, 1)) goto (ram, 0x33b870, 1) |  | (ram, 0x33b870, 1), (unique, 0x31300, 1) | inferred |
| 351 | 0x33b8a8 | (unique, 0x10000573, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000573, 8) | (register, 0x4018, 8) | inferred |
| 352 | 0x33b8ac | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 353 | 0x33b8b0 | (unique, 0x1000060b, 8) = (unique, 0x10000603, 8) + (register, 0x4068, 8) | (unique, 0x1000060b, 8) | (unique, 0x10000603, 8), (register, 0x4068, 8) | exact |
| 354 | 0x33b8b0 | (unique, 0x10000603, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000603, 8) | (register, 0x4008, 8) | inferred |
| 355 | 0x33b8b0 | (unique, 0x24100, 8) = cast((unique, 0x1000060b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000060b, 8) | inferred |
| 356 | 0x33b8b4 | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x48000, 4) | inferred |
| 357 | 0x33b8b4 | (register, 0x4060, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 358 | 0x33b8b8 | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 359 | 0x33b8bc | if ((register, 0x108, 1)) goto (ram, 0x33b760, 1) |  | (ram, 0x33b760, 1), (register, 0x108, 1) | inferred |
| 360 | 0x33b8c8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 361 | 0x33b8c8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 362 | 0x33b8d0 | (unique, 0x2400, 1) = int_sless((unique, 0x48000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48000, 4), (const, 0x1, 4) | inferred |
| 363 | 0x33b8d0 | if ((unique, 0x2400, 1)) goto (ram, 0x33b954, 1) |  | (ram, 0x33b954, 1), (unique, 0x2400, 1) | inferred |
| 364 | 0x33b8d4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 365 | 0x33b8d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 366 | 0x33b8d8 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 367 | 0x33b8dc | (register, 0x4070, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4070, 8) | (register, 0x4008, 4) | inferred |
| 368 | 0x33b8e0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 369 | 0x33b8e0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 370 | 0x33b8e0 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 371 | 0x33b8e4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100005a3, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100005a3, 4) | inferred |
| 372 | 0x33b8e4 | if ((unique, 0x2400, 1)) goto (ram, 0x33b930, 1) |  | (ram, 0x33b930, 1), (unique, 0x2400, 1) | inferred |
| 373 | 0x33b8e4 | (unique, 0x100005a3, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x100005a3, 4) | (unique, 0x47c00, 4) | inferred |
| 374 | 0x33b8e8 | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 375 | 0x33b8ec | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 376 | 0x33b8ec | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 377 | 0x33b8ec | (register, 0x4080, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4080, 8) | (unique, 0x4a300, 1) | inferred |
| 378 | 0x33b8ec | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 379 | 0x33b8f0 | (unique, 0x24100, 8) = ptradd((register, 0x4068, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4068, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 380 | 0x33b8f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 381 | 0x33b8f4 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 382 | 0x33b8f4 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0x1000047a, 8), (const, 0x0, 8) | inferred |
| 383 | 0x33b8f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005a7, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a7, 8), (const, 0x3, 8) | inferred |
| 384 | 0x33b8f4 | (unique, 0x100005a7, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 4)) | (unique, 0x100005a7, 8) | (unique, 0x100004b3, 8), (const, 0x0, 4) | inferred |
| 385 | 0x33b8f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004f3, 8) | exact |
| 386 | 0x33b8f8 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 387 | 0x33b8f8 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x1000048a, 8), (const, 0x0, 8) | inferred |
| 388 | 0x33b8f8 | (unique, 0x100004f3, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (unique, 0x100005af, 8), (const, 0x0, 8) | inferred |
| 389 | 0x33b8f8 | (unique, 0x100005af, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x0, 4)) | (unique, 0x100005af, 8) | (unique, 0x100004c3, 8), (const, 0x0, 4) | inferred |
| 390 | 0x33b8fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 391 | 0x33b8fc | (unique, 0x10000492, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 392 | 0x33b8fc | (unique, 0x100004cb, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (unique, 0x10000492, 8), (const, 0x0, 8) | inferred |
| 393 | 0x33b8fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005b7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005b7, 8), (const, 0x1, 8) | inferred |
| 394 | 0x33b8fc | (unique, 0x100005b7, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x0, 4)) | (unique, 0x100005b7, 8) | (unique, 0x100004cb, 8), (const, 0x0, 4) | inferred |
| 395 | 0x33b900 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 396 | 0x33b900 | (unique, 0x100004a2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 397 | 0x33b900 | (unique, 0x100004db, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (unique, 0x100004a2, 8), (const, 0x0, 8) | inferred |
| 398 | 0x33b900 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005bf, 8), (const, 0x2, 8) | inferred |
| 399 | 0x33b900 | (unique, 0x100005bf, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x0, 4)) | (unique, 0x100005bf, 8) | (unique, 0x100004db, 8), (const, 0x0, 4) | inferred |
| 400 | 0x33b904 | (register, 0x4088, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 2) | (unique, 0x4a100, 1) | inferred |
| 401 | 0x33b908 | (unique, 0x1000037a, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000037a, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 402 | 0x33b90c | (unique, 0x24300, 2) = int_left((unique, 0x100003bd, 2), (const, 0x8, 2)) | (unique, 0x24300, 2) | (unique, 0x100003bd, 2), (const, 0x8, 2) | inferred |
| 403 | 0x33b90c | (unique, 0x100003bd, 2) = int_and((register, 0x4088, 2), (const, 0x80, 2)) | (unique, 0x100003bd, 2) | (register, 0x4088, 2), (const, 0x80, 2) | inferred |
| 404 | 0x33b910 | (unique, 0x100003d9, 2) = int_or((unique, 0x24300, 2), (unique, 0x28200, 2)) | (unique, 0x100003d9, 2) | (unique, 0x24300, 2), (unique, 0x28200, 2) | inferred |
| 405 | 0x33b910 | (unique, 0x100002f9, 2) = int_zext((unique, 0x1000037a, 1)) | (unique, 0x100002f9, 2) | (unique, 0x1000037a, 1) | inferred |
| 406 | 0x33b910 | (unique, 0x28200, 2) = int_left((unique, 0x100002f9, 2), (const, 0xa, 2)) | (unique, 0x28200, 2) | (unique, 0x100002f9, 2), (const, 0xa, 2) | inferred |
| 407 | 0x33b914 | (unique, 0x1000037b, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000037b, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 408 | 0x33b918 | (unique, 0x100003d1, 2) = int_or((unique, 0x100003d9, 2), (unique, 0x28200, 2)) | (unique, 0x100003d1, 2) | (unique, 0x100003d9, 2), (unique, 0x28200, 2) | inferred |
| 409 | 0x33b918 | (unique, 0x10000315, 2) = int_zext((unique, 0x1000037b, 1)) | (unique, 0x10000315, 2) | (unique, 0x1000037b, 1) | inferred |
| 410 | 0x33b918 | (unique, 0x28200, 2) = int_left((unique, 0x10000315, 2), (const, 0x5, 2)) | (unique, 0x28200, 2) | (unique, 0x10000315, 2), (const, 0x5, 2) | inferred |
| 411 | 0x33b91c | (unique, 0x74c00, 2) = int_or((unique, 0x100003d1, 2), (unique, 0x100003d3, 2)) | (unique, 0x74c00, 2) | (unique, 0x100003d1, 2), (unique, 0x100003d3, 2) | inferred |
| 412 | 0x33b91c | (unique, 0x1000037c, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000037c, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 413 | 0x33b920 | (unique, 0xda00, 8) = int_mult((register, 0x4078, 8), (const, 0x2, 8)) | (unique, 0xda00, 8) | (register, 0x4078, 8), (const, 0x2, 8) | inferred |
| 414 | 0x33b920 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 415 | 0x33b920 | *((unique, 0x100005c7, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0x100005c7, 8), (unique, 0x74c00, 2) | exact |
| 416 | 0x33b920 | (unique, 0x100003d3, 2) = int_zext((unique, 0x1000037c, 1)) | (unique, 0x100003d3, 2) | (unique, 0x1000037c, 1) | inferred |
| 417 | 0x33b920 | (unique, 0x100005c7, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100005c7, 8) | (unique, 0xe300, 8) | inferred |
| 418 | 0x33b924 | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 419 | 0x33b928 | (register, 0x108, 1) = int_notequal((unique, 0x47e00, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (unique, 0x47e00, 8), (unique, 0x23700, 8) | inferred |
| 420 | 0x33b92c | if ((register, 0x108, 1)) goto (ram, 0x33b8ec, 1) |  | (ram, 0x33b8ec, 1), (register, 0x108, 1) | inferred |
| 421 | 0x33b930 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 422 | 0x33b934 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 423 | 0x33b938 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48000, 4) | inferred |
| 424 | 0x33b93c | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 425 | 0x33b940 | if ((register, 0x108, 1)) goto (ram, 0x33b8e0, 1) |  | (ram, 0x33b8e0, 1), (register, 0x108, 1) | inferred |
| 426 | 0x33b948 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 427 | 0x33b948 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 428 | 0x33b950 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 429 | 0x33b950 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 430 | 0x33b958 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 431 | 0x33b958 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 432 | 0x33b960 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 433 | 0x33b960 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x33b6ec\n0x33b700"]
    BB1["Block 1\n0x33b704\n0x33b708"]
    BB2["Block 2\n0x33b8cc\n0x33b8d0"]
    BB3["Block 3\n0x33b8d4\n0x33b8dc"]
    BB4["Block 4\n0x33b8e0\n0x33b8e4"]
    BB5["Block 5\n0x33b8e8\n0x33b8e8"]
    BB6["Block 6\n0x33b8ec\n0x33b92c"]
    BB7["Block 7\n0x33b930\n0x33b940"]
    BB8["Block 8\n0x33b944\n0x33b948"]
    BB9["Block 9\n0x33b954\n0x33b958"]
    BB10["Block 10\n0x33b70c\n0x33b710"]
    BB11["Block 11\n0x33b94c\n0x33b950"]
    BB12["Block 12\n0x33b714\n0x33b718"]
    BB13["Block 13\n0x33b95c\n0x33b960"]
    BB14["Block 14\n0x33b71c\n0x33b75c"]
    BB15["Block 15\n0x33b760\n0x33b764"]
    BB16["Block 16\n0x33b768\n0x33b770"]
    BB17["Block 17\n0x33b774\n0x33b77c"]
    BB18["Block 18\n0x33b780\n0x33b798"]
    BB19["Block 19\n0x33b79c\n0x33b7ac"]
    BB20["Block 20\n0x33b7b4\n0x33b7bc"]
    BB21["Block 21\n0x33b7c0\n0x33b7d0"]
    BB22["Block 22\n0x33b7d4\n0x33b85c"]
    BB23["Block 23\n0x33b860\n0x33b864"]
    BB24["Block 24\n0x33b868\n0x33b86c"]
    BB25["Block 25\n0x33b870\n0x33b8a8"]
    BB26["Block 26\n0x33b8ac\n0x33b8bc"]
    BB27["Block 27\n0x33b8c0\n0x33b8c8"]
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
| 0 | 0x33b6ec | 0x33b700 | 0 | 2 |
| 1 | 0x33b704 | 0x33b708 | 1 | 2 |
| 2 | 0x33b8cc | 0x33b8d0 | 2 | 2 |
| 3 | 0x33b8d4 | 0x33b8dc | 1 | 1 |
| 4 | 0x33b8e0 | 0x33b8e4 | 2 | 2 |
| 5 | 0x33b8e8 | 0x33b8e8 | 1 | 1 |
| 6 | 0x33b8ec | 0x33b92c | 2 | 2 |
| 7 | 0x33b930 | 0x33b940 | 2 | 2 |
| 8 | 0x33b944 | 0x33b948 | 1 | 0 |
| 9 | 0x33b954 | 0x33b958 | 1 | 0 |
| 10 | 0x33b70c | 0x33b710 | 1 | 2 |
| 11 | 0x33b94c | 0x33b950 | 1 | 0 |
| 12 | 0x33b714 | 0x33b718 | 1 | 2 |
| 13 | 0x33b95c | 0x33b960 | 1 | 0 |
| 14 | 0x33b71c | 0x33b75c | 1 | 1 |
| 15 | 0x33b760 | 0x33b764 | 2 | 2 |
| 16 | 0x33b768 | 0x33b770 | 1 | 2 |
| 17 | 0x33b774 | 0x33b77c | 1 | 2 |
| 18 | 0x33b780 | 0x33b798 | 1 | 2 |
| 19 | 0x33b79c | 0x33b7ac | 1 | 2 |
| 20 | 0x33b7b4 | 0x33b7bc | 2 | 1 |
| 21 | 0x33b7c0 | 0x33b7d0 | 2 | 1 |
| 22 | 0x33b7d4 | 0x33b85c | 2 | 2 |
| 23 | 0x33b860 | 0x33b864 | 1 | 2 |
| 24 | 0x33b868 | 0x33b86c | 3 | 1 |
| 25 | 0x33b870 | 0x33b8a8 | 2 | 2 |
| 26 | 0x33b8ac | 0x33b8bc | 3 | 2 |
| 27 | 0x33b8c0 | 0x33b8c8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x33b6ec\n0x33b703"]
    BB1["Block 1\n0x33b704\n0x33b70b"]
    BB2["Block 2\n0x33b70c\n0x33b713"]
    BB3["Block 3\n0x33b714\n0x33b71b"]
    BB4["Block 4\n0x33b71c\n0x33b75f"]
    BB5["Block 5\n0x33b760\n0x33b767"]
    BB6["Block 6\n0x33b768\n0x33b773"]
    BB7["Block 7\n0x33b774\n0x33b77f"]
    BB8["Block 8\n0x33b780\n0x33b79b"]
    BB9["Block 9\n0x33b79c\n0x33b7af"]
    BB10["Block 10\n0x33b7b0\n0x33b7b3"]
    BB11["Block 11\n0x33b7b4\n0x33b7bf"]
    BB12["Block 12\n0x33b7c0\n0x33b7d3"]
    BB13["Block 13\n0x33b7d4\n0x33b85f"]
    BB14["Block 14\n0x33b860\n0x33b867"]
    BB15["Block 15\n0x33b868\n0x33b86f"]
    BB16["Block 16\n0x33b870\n0x33b8ab"]
    BB17["Block 17\n0x33b8ac\n0x33b8bf"]
    BB18["Block 18\n0x33b8c0\n0x33b8cb"]
    BB19["Block 19\n0x33b8cc\n0x33b8d3"]
    BB20["Block 20\n0x33b8d4\n0x33b8df"]
    BB21["Block 21\n0x33b8e0\n0x33b8e7"]
    BB22["Block 22\n0x33b8e8\n0x33b8eb"]
    BB23["Block 23\n0x33b8ec\n0x33b92f"]
    BB24["Block 24\n0x33b930\n0x33b943"]
    BB25["Block 25\n0x33b944\n0x33b94b"]
    BB26["Block 26\n0x33b94c\n0x33b953"]
    BB27["Block 27\n0x33b954\n0x33b95b"]
    BB28["Block 28\n0x33b95c\n0x33b963"]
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
| 0 | 0x33b6ec | 0x33b703 | 6 |
| 1 | 0x33b704 | 0x33b70b | 2 |
| 2 | 0x33b70c | 0x33b713 | 2 |
| 3 | 0x33b714 | 0x33b71b | 2 |
| 4 | 0x33b71c | 0x33b75f | 17 |
| 5 | 0x33b760 | 0x33b767 | 2 |
| 6 | 0x33b768 | 0x33b773 | 3 |
| 7 | 0x33b774 | 0x33b77f | 3 |
| 8 | 0x33b780 | 0x33b79b | 7 |
| 9 | 0x33b79c | 0x33b7af | 5 |
| 10 | 0x33b7b0 | 0x33b7b3 | 1 |
| 11 | 0x33b7b4 | 0x33b7bf | 3 |
| 12 | 0x33b7c0 | 0x33b7d3 | 5 |
| 13 | 0x33b7d4 | 0x33b85f | 35 |
| 14 | 0x33b860 | 0x33b867 | 2 |
| 15 | 0x33b868 | 0x33b86f | 2 |
| 16 | 0x33b870 | 0x33b8ab | 15 |
| 17 | 0x33b8ac | 0x33b8bf | 5 |
| 18 | 0x33b8c0 | 0x33b8cb | 3 |
| 19 | 0x33b8cc | 0x33b8d3 | 2 |
| 20 | 0x33b8d4 | 0x33b8df | 3 |
| 21 | 0x33b8e0 | 0x33b8e7 | 2 |
| 22 | 0x33b8e8 | 0x33b8eb | 1 |
| 23 | 0x33b8ec | 0x33b92f | 17 |
| 24 | 0x33b930 | 0x33b943 | 5 |
| 25 | 0x33b944 | 0x33b94b | 2 |
| 26 | 0x33b94c | 0x33b953 | 2 |
| 27 | 0x33b954 | 0x33b95b | 2 |
| 28 | 0x33b95c | 0x33b963 | 2 |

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
| global_write | addr: (unique, 0x100005c7, 8) |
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
| `0x866df8` | — | — | INDIRECTION | No | Yes |
| `0x888190` | — | — | DATA | No | Yes |
