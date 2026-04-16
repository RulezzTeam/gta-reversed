# Function: `_rwRasterSetFromImage565`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33b964` |
| **Signature** | `RwBool _rwRasterSetFromImage565(RwUInt8 * rasPixels, RwInt32 rasStride, RwImage * image)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 146 |
| **Body Range** | `0x33b964` .. `0x33bbab` |

## Function Metadata

**Comment:**

imrascnv.cpp:1253
DWARF DIE: a32b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33b964
 * Signature: RwBool _rwRasterSetFromImage565(RwUInt8 * rasPixels, RwInt32 rasStride, RwImage * image)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: ushort * | ushort
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: uint | uint
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwImage * | RwImage
 */

/* imrascnv.cpp:1253
   DWARF DIE: a32b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rwRasterSetFromImage565(RwUInt8 *rasPixels,RwInt32 rasStride,RwImage *image)

{
  byte *pbVar1;
  RwRGBA *pRVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  byte *pbVar6;
  long lVar7;
  ushort *puVar8;
  byte *pbVar9;
  long lVar10;
  long lVar11;
  byte *pbVar12;
  long lVar13;
  long lVar14;
  RwRGBA *pRVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  
                    /* Unresolved local var: RwInt32 height@[???]
                       Unresolved local var: RwUInt8 * imagePixels@[???]
                       Unresolved local var: RwInt32 y@[???]
                       Unresolved local var: RwInt32 x@[???]
                       Unresolved local var: RwInt32 width@[???]
                       Unresolved local var: RwInt32 imageStride@[???] */
  iVar27 = image->depth;
  uVar3 = image->width;
  iVar4 = image->height;
  pbVar12 = image->cpPixels;
  lVar13 = (long)image->stride;
  if ((iVar27 == 4) || (iVar27 == 8)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwRGBA * palette@[???] */
    if (iVar4 < 1) {
      return 1;
    }
    pRVar15 = image->palette;
    iVar27 = 0;
    do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RwUInt16 * npOut@[???] */
      if (0 < (int)uVar3) {
        uVar16 = 0;
        do {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: RwRGBA * rpIn@[???] */
          pRVar2 = pRVar15 + pbVar12[uVar16];
          *(ushort *)(rasPixels + uVar16 * 2) =
               ((pRVar2->super_RwRGBA_Base).field_0.field_0.red & 0xf8) << 8 |
               (ushort)((pRVar2->super_RwRGBA_Base).field_0.field_0.green >> 2) << 5 |
               (ushort)((pRVar2->super_RwRGBA_Base).field_0.field_0.blue >> 3);
          uVar16 = uVar16 + 1;
        } while (uVar3 != uVar16);
      }
      iVar27 = iVar27 + 1;
      rasPixels = rasPixels + rasStride;
      pbVar12 = pbVar12 + lVar13;
    } while (iVar27 != iVar4);
    return 1;
  }
  if (iVar27 != 0x20) {
    return 0;
  }
  if (iVar4 < 1) {
    return 1;
  }
  uVar17 = (ulong)(uVar3 - 1);
  uVar16 = 8;
  if ((uVar3 & 7) != 0) {
    uVar16 = (ulong)(uVar3 & 7);
  }
  lVar14 = 0;
  lVar18 = (uVar17 + 1) - uVar16;
  puVar5 = (ushort *)rasPixels;
  pbVar6 = pbVar12;
  do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt16 * npOut@[???]
                       Unresolved local var: RwRGBA * rpIn@[???] */
    if (0 < (int)uVar3) {
      iVar27 = 0;
      puVar8 = puVar5;
      pbVar9 = pbVar6;
      if (uVar17 + 1 < 8) {
LAB_0033ba34:
        iVar27 = 0;
      }
      else if (lVar18 != 0) {
        lVar7 = lVar14 * rasStride;
        if ((rasPixels + lVar7 < pbVar12 + (uVar17 << 2 | 3) + lVar14 * lVar13) &&
           (pbVar12 + lVar14 * lVar13 < rasPixels + uVar17 * 2 + 2 + lVar7)) goto LAB_0033ba34;
        lVar10 = 0;
        lVar7 = 0;
        puVar8 = puVar5 + lVar18;
        pbVar9 = pbVar6 + lVar18 * 4;
        lVar11 = lVar18;
        do {
          pbVar1 = pbVar6 + lVar7;
          bVar19 = *pbVar1;
          bVar23 = pbVar1[2];
          bVar20 = pbVar1[4];
          bVar24 = pbVar1[6];
          bVar21 = pbVar1[8];
          bVar25 = pbVar1[10];
          bVar22 = pbVar1[0xc];
          bVar26 = pbVar1[0xe];
          lVar7 = lVar7 + 0x20;
          lVar11 = lVar11 + -8;
          iVar27 = (CONCAT12(pbVar1[5],(ushort)pbVar1[1]) & 0xffff) << 3;
          iVar28 = (uint)pbVar1[5] << 3;
          iVar29 = (CONCAT12(pbVar1[0xd],(ushort)pbVar1[9]) & 0xffff) << 3;
          iVar30 = (uint)pbVar1[0xd] << 3;
          iVar31 = (CONCAT12(pbVar1[0x15],(ushort)pbVar1[0x11]) & 0xffff) << 3;
          iVar32 = (uint)pbVar1[0x15] << 3;
          ((undefined8 *)((long)puVar5 + lVar10))[1] =
               CONCAT26(CONCAT11((byte)(((uint)pbVar1[0x1d] << 3) >> 8) | pbVar1[0x1c] & 0xf8,
                                 (byte)((uint)pbVar1[0x1d] << 3) & 0xe0 | pbVar1[0x1e] >> 3),
                        CONCAT24(CONCAT11((byte)(((uint)pbVar1[0x19] << 3) >> 8) |
                                          pbVar1[0x18] & 0xf8,
                                          (byte)((uint)pbVar1[0x19] << 3) & 0xe0 | pbVar1[0x1a] >> 3
                                         ),
                                 CONCAT22(CONCAT11((byte)((uint)iVar32 >> 8) | pbVar1[0x14] & 0xf8,
                                                   (byte)iVar32 & 0xe0 | pbVar1[0x16] >> 3),
                                          CONCAT11((byte)((uint)iVar31 >> 8) | pbVar1[0x10] & 0xf8,
                                                   (byte)iVar31 & 0xe0 | pbVar1[0x12] >> 3))));
          *(undefined8 *)((long)puVar5 + lVar10) =
               CONCAT17((byte)((uint)iVar30 >> 8) | bVar22 & 0xf8,
                        CONCAT16((byte)iVar30 & 0xe0 | bVar26 >> 3,
                                 CONCAT15((byte)((uint)iVar29 >> 8) | bVar21 & 0xf8,
                                          CONCAT14((byte)iVar29 & 0xe0 | bVar25 >> 3,
                                                   CONCAT13((byte)((uint)iVar28 >> 8) |
                                                            bVar20 & 0xf8,
                                                            CONCAT12((byte)iVar28 & 0xe0 |
                                                                     bVar24 >> 3,
                                                                     CONCAT11((byte)((uint)iVar27 >>
                                                                                    8) |
                                                                              bVar19 & 0xf8,
                                                                              (byte)iVar27 & 0xe0 |
                                                                              bVar23 >> 3)))))));
          lVar10 = lVar10 + 0x10;
        } while (lVar11 != 0);
        iVar27 = (int)lVar18;
        if (uVar16 == 0) goto LAB_0033bb00;
      }
      iVar27 = uVar3 - iVar27;
      do {
        iVar27 = iVar27 + -1;
        *puVar8 = (*pbVar9 & 0xf8) << 8 | (ushort)(pbVar9[1] >> 2) << 5 | (ushort)(pbVar9[2] >> 3);
        pbVar9 = pbVar9 + 4;
        puVar8 = puVar8 + 1;
      } while (iVar27 != 0);
    }
LAB_0033bb00:
    lVar14 = lVar14 + 1;
    puVar5 = (ushort *)((long)puVar5 + (long)rasStride);
    pbVar6 = pbVar6 + lVar13;
    if ((int)lVar14 == iVar4) {
      return 1;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33b964` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x33b964` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x33b964` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x33b964` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x33b968` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x33b968` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x33b968` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 7 | `0x33b968` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x33b968` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x33b96c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x33b96c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x33b970` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 12 | `0x33b974` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x48000, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x33b978` | **CBRANCH** | `` | `(ram, 0x33bb20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x33b97c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 15 | `0x33b980` | **CBRANCH** | `` | `(ram, 0x33bb20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x33b984` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 17 | `0x33b988` | **CBRANCH** | `` | `(ram, 0x33bb94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x33b990` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 19 | `0x33b990` | **CBRANCH** | `` | `(ram, 0x33bba4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x33b998` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x47c00, 4), (const, 0x1, 4)` | Integer subtraction |
| 21 | `0x33b998` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x33b9a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x47c00, 4), (const, 0x7, 4)` | Bitwise AND |
| 23 | `0x33b9a0` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x33b9a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000287, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x33b9a4` | **INT_AND** | `(unique, 0x10000287, 4)` | `(unique, 0x47c00, 4), (const, 0x7, 4)` | Bitwise AND |
| 26 | `0x33b9ac` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x33b9b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 28 | `0x33b9b8` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x4080, 8), (const, 0x2, 8)` | Integer multiplication |
| 29 | `0x33b9bc` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4080, 8), (const, 0x2, 8)` | Left bit shift |
| 30 | `0x33b9bc` | **INT_OR** | `(unique, 0x29600, 8)` | `(unique, 0x29400, 8), (const, 0x3, 8)` | Bitwise OR |
| 31 | `0x33b9c0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 32 | `0x33b9c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x33b9c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000043a, 8), (unique, 0x10000442, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x33b9c0` | **COPY** | `(unique, 0x1000043a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 35 | `0x33b9c0` | **COPY** | `(unique, 0x10000442, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 36 | `0x33b9c4` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x33b9cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x2, 8)` | Integer addition |
| 38 | `0x33b9d0` | **INT_SUB** | `(register, 0x4090, 8)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 39 | `0x33b9dc` | **COPY** | `(unique, 0x1000044a, 8)` | `(unique, 0x100004c6, 8)` | Direct copy/assignment of a value |
| 40 | `0x33b9dc` | **COPY** | `(unique, 0x10000452, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 41 | `0x33b9dc` | **CAST** | `(unique, 0x100004c6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 42 | `0x33b9e0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000044a, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x33b9e0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000452, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x33b9e0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x33b9e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100004ce, 4)` | Signed integer less-than (<) |
| 46 | `0x33b9e4` | **CBRANCH** | `` | `(ram, 0x33bb00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x33b9e4` | **CAST** | `(unique, 0x100004ce, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 48 | `0x33b9e8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 49 | `0x33b9ec` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x33b9f0` | **CBRANCH** | `` | `(ram, 0x33ba34, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x33b9f0` | **COPY** | `(unique, 0x10000492, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 52 | `0x33b9f0` | **COPY** | `(unique, 0x1000049a, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 53 | `0x33b9fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x33b9fc` | **CBRANCH** | `` | `(ram, 0x33bacc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x33ba00` | **INT_MULT** | `(register, 0x4020, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8)` | Integer multiplication |
| 56 | `0x33ba04` | **INT_MULT** | `(register, 0x4018, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8)` | Integer multiplication |
| 57 | `0x33ba08` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x29600, 8), (register, 0x4020, 8)` | Integer addition |
| 58 | `0x33ba0c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x33ba10` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x33ba14` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 61 | `0x33ba18` | **CBRANCH** | `` | `(ram, 0x33ba40, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 62 | `0x33ba1c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4018, 8)` | Integer addition |
| 63 | `0x33ba20` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x33ba24` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4020, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x33ba28` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 66 | `0x33ba2c` | **CBRANCH** | `` | `(ram, 0x33ba40, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 67 | `0x33ba34` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x33ba3c` | **BRANCH** | `` | `(ram, 0x33bacc, 1)` | Unconditional jump to target address |
| 69 | `0x33ba40` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x33ba44` | **COPY** | `(register, 0x4030, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x33ba48` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4090, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x33ba4c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4090, 8), (const, 0x4, 8)` | Integer multiplication |
| 73 | `0x33ba4c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x33ba50` | **COPY** | `(unique, 0x1000048a, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 75 | `0x33ba54` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4030, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x33ba54` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x33ba54` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x33ba54` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(unique, 0x1000048a, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x33ba58` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 80 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x33ba58` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 82 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x33ba58` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 84 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x33ba58` | **LOAD** | `(register, 0x5041, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 86 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x33ba58` | **LOAD** | `(register, 0x5061, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 88 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x33ba58` | **LOAD** | `(register, 0x5081, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 90 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x33ba58` | **LOAD** | `(register, 0x5042, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 92 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x33ba58` | **LOAD** | `(register, 0x5062, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 94 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x33ba58` | **LOAD** | `(register, 0x5082, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 96 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x33ba58` | **LOAD** | `(register, 0x5043, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 98 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x33ba58` | **LOAD** | `(register, 0x5063, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 100 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x33ba58` | **LOAD** | `(register, 0x5083, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 102 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x33ba58` | **LOAD** | `(register, 0x5044, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 104 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x33ba58` | **LOAD** | `(register, 0x5064, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 106 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x33ba58` | **LOAD** | `(register, 0x5084, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 108 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x33ba58` | **LOAD** | `(register, 0x5045, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 110 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x33ba58` | **LOAD** | `(register, 0x5065, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 112 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x33ba58` | **LOAD** | `(register, 0x5085, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 114 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x33ba58` | **LOAD** | `(register, 0x5046, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 116 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x33ba58` | **LOAD** | `(register, 0x5066, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 118 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x33ba58` | **LOAD** | `(register, 0x5086, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 120 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x33ba58` | **LOAD** | `(register, 0x5047, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 122 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x33ba58` | **LOAD** | `(register, 0x5067, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 124 | `0x33ba58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x33ba58` | **LOAD** | `(register, 0x5087, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 126 | `0x33ba5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4030, 8), (const, 0x20, 8)` | Integer addition |
| 127 | `0x33ba60` | **INT_ADD** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 128 | `0x33ba68` | **INT_ZEXT** | `(register, 0x50e0, 4)` | `(unique, 0x10000343, 3)` | Zero-extend integer to a larger bit-width |
| 129 | `0x33ba68` | **INT_ZEXT** | `(register, 0x50e4, 2)` | `(register, 0x5062, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x33ba68` | **INT_ZEXT** | `(register, 0x50e4, 4)` | `(unique, 0x100001c6, 3)` | Zero-extend integer to a larger bit-width |
| 131 | `0x33ba68` | **PIECE** | `(unique, 0x100001c6, 3)` | `(register, 0x5063, 1), (register, 0x50e4, 2)` | Concatenate two values into a larger one |
| 132 | `0x33ba68` | **INT_ZEXT** | `(unique, 0x10000341, 2)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 133 | `0x33ba68` | **PIECE** | `(unique, 0x10000343, 3)` | `(register, 0x5061, 1), (unique, 0x10000341, 2)` | Concatenate two values into a larger one |
| 134 | `0x33ba74` | **INT_AND** | `(register, 0x4800, 4)` | `(register, 0x50e0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 135 | `0x33ba74` | **INT_AND** | `(register, 0x4808, 4)` | `(register, 0x50e4, 4), (const, 0xffff, 4)` | Bitwise AND |
| 136 | `0x33ba74` | **INT_LEFT** | `(register, 0x50a0, 4)` | `(register, 0x4800, 4), (const, 0x3, 4)` | Left bit shift |
| 137 | `0x33ba74` | **INT_LEFT** | `(register, 0x50a4, 4)` | `(unique, 0x100001e6, 4), (const, 0x3, 4)` | Left bit shift |
| 138 | `0x33ba74` | **INT_LEFT** | `(register, 0x50a8, 4)` | `(register, 0x4808, 4), (const, 0x3, 4)` | Left bit shift |
| 139 | `0x33ba74` | **INT_LEFT** | `(register, 0x50ac, 4)` | `(unique, 0x100001ea, 4), (const, 0x3, 4)` | Left bit shift |
| 140 | `0x33ba74` | **INT_ZEXT** | `(unique, 0x100001e6, 4)` | `(register, 0x5061, 1)` | Zero-extend integer to a larger bit-width |
| 141 | `0x33ba74` | **INT_ZEXT** | `(unique, 0x100001ea, 4)` | `(register, 0x5063, 1)` | Zero-extend integer to a larger bit-width |
| 142 | `0x33ba7c` | **INT_AND** | `(register, 0x4820, 4)` | `(unique, 0x1000014a, 4), (const, 0xffff, 4)` | Bitwise AND |
| 143 | `0x33ba7c` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x5066, 1)` | Zero-extend integer to a larger bit-width |
| 144 | `0x33ba7c` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x5067, 1)` | Zero-extend integer to a larger bit-width |
| 145 | `0x33ba7c` | **INT_LEFT** | `(register, 0x50c0, 4)` | `(register, 0x4820, 4), (const, 0x3, 4)` | Left bit shift |
| 146 | `0x33ba7c` | **INT_LEFT** | `(register, 0x50c4, 4)` | `(unique, 0x10000327, 4), (const, 0x3, 4)` | Left bit shift |
| 147 | `0x33ba7c` | **INT_LEFT** | `(unique, 0x10000126, 4)` | `(register, 0x4828, 4), (const, 0x3, 4)` | Left bit shift |
| 148 | `0x33ba7c` | **INT_LEFT** | `(unique, 0x1000012e, 4)` | `(register, 0x482c, 4), (const, 0x3, 4)` | Left bit shift |
| 149 | `0x33ba7c` | **INT_ZEXT** | `(unique, 0x10000327, 4)` | `(register, 0x5065, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x33ba7c` | **SUBPIECE** | `(register, 0x50c8, 1)` | `(unique, 0x10000126, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x33ba7c` | **SUBPIECE** | `(register, 0x50c9, 1)` | `(unique, 0x1000041a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x33ba7c` | **SUBPIECE** | `(register, 0x50cc, 1)` | `(unique, 0x1000012e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x33ba7c` | **SUBPIECE** | `(register, 0x50cd, 1)` | `(unique, 0x1000041e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x33ba7c` | **INT_ZEXT** | `(unique, 0x10000145, 2)` | `(register, 0x5064, 1)` | Zero-extend integer to a larger bit-width |
| 155 | `0x33ba7c` | **PIECE** | `(unique, 0x10000147, 3)` | `(register, 0x5065, 1), (unique, 0x10000145, 2)` | Concatenate two values into a larger one |
| 156 | `0x33ba7c` | **INT_ZEXT** | `(unique, 0x1000014a, 4)` | `(unique, 0x10000147, 3)` | Zero-extend integer to a larger bit-width |
| 157 | `0x33ba7c` | **INT_RIGHT** | `(unique, 0x1000041a, 4)` | `(unique, 0x10000126, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 158 | `0x33ba7c` | **INT_RIGHT** | `(unique, 0x1000041e, 4)` | `(unique, 0x1000012e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 159 | `0x33ba88` | **INT_AND** | `(register, 0x5061, 1)` | `(register, 0x5040, 1), (const, 0xf8, 1)` | Bitwise AND |
| 160 | `0x33ba88` | **INT_AND** | `(register, 0x5065, 1)` | `(register, 0x5041, 1), (const, 0xf8, 1)` | Bitwise AND |
| 161 | `0x33ba88` | **INT_AND** | `(register, 0x5069, 1)` | `(register, 0x5042, 1), (const, 0xf8, 1)` | Bitwise AND |
| 162 | `0x33ba88` | **INT_AND** | `(register, 0x506d, 1)` | `(register, 0x5043, 1), (const, 0xf8, 1)` | Bitwise AND |
| 163 | `0x33ba8c` | **INT_AND** | `(register, 0x50a0, 1)` | `(register, 0x50a0, 1), (const, 0xe0, 1)` | Bitwise AND |
| 164 | `0x33ba8c` | **INT_AND** | `(register, 0x50a4, 1)` | `(register, 0x50a4, 1), (const, 0xe0, 1)` | Bitwise AND |
| 165 | `0x33ba8c` | **INT_AND** | `(register, 0x50a8, 1)` | `(register, 0x50a8, 1), (const, 0xe0, 1)` | Bitwise AND |
| 166 | `0x33ba8c` | **INT_AND** | `(register, 0x50ac, 1)` | `(register, 0x50ac, 1), (const, 0xe0, 1)` | Bitwise AND |
| 167 | `0x33ba8c` | **SUBPIECE** | `(register, 0x50a0, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x33ba8c` | **SUBPIECE** | `(register, 0x50a1, 1)` | `(unique, 0x10000422, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 169 | `0x33ba8c` | **SUBPIECE** | `(register, 0x50a4, 1)` | `(register, 0x50a4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 170 | `0x33ba8c` | **SUBPIECE** | `(register, 0x50a5, 1)` | `(unique, 0x10000426, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x33ba8c` | **SUBPIECE** | `(register, 0x50a8, 1)` | `(register, 0x50a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 172 | `0x33ba8c` | **SUBPIECE** | `(register, 0x50a9, 1)` | `(unique, 0x1000042a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 173 | `0x33ba8c` | **SUBPIECE** | `(register, 0x50ac, 1)` | `(register, 0x50ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x33ba8c` | **SUBPIECE** | `(register, 0x50ad, 1)` | `(unique, 0x1000042e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x33ba8c` | **INT_RIGHT** | `(unique, 0x10000422, 4)` | `(unique, 0x100004d2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 176 | `0x33ba8c` | **INT_RIGHT** | `(unique, 0x10000426, 4)` | `(unique, 0x100004d6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 177 | `0x33ba8c` | **INT_RIGHT** | `(unique, 0x1000042a, 4)` | `(unique, 0x100004da, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 178 | `0x33ba8c` | **INT_RIGHT** | `(unique, 0x1000042e, 4)` | `(unique, 0x100004de, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 179 | `0x33ba8c` | **CAST** | `(unique, 0x100004d2, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 180 | `0x33ba8c` | **CAST** | `(unique, 0x100004d6, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 181 | `0x33ba8c` | **CAST** | `(unique, 0x100004da, 4)` | `(register, 0x50a8, 4)` | Type cast without changing bit representation |
| 182 | `0x33ba8c` | **CAST** | `(unique, 0x100004de, 4)` | `(register, 0x50ac, 4)` | Type cast without changing bit representation |
| 183 | `0x33ba90` | **INT_AND** | `(register, 0x5081, 1)` | `(register, 0x5044, 1), (const, 0xf8, 1)` | Bitwise AND |
| 184 | `0x33ba90` | **INT_AND** | `(register, 0x5085, 1)` | `(register, 0x5045, 1), (const, 0xf8, 1)` | Bitwise AND |
| 185 | `0x33ba90` | **INT_AND** | `(register, 0x5089, 1)` | `(register, 0x5046, 1), (const, 0xf8, 1)` | Bitwise AND |
| 186 | `0x33ba90` | **INT_AND** | `(register, 0x508d, 1)` | `(register, 0x5047, 1), (const, 0xf8, 1)` | Bitwise AND |
| 187 | `0x33ba94` | **INT_AND** | `(register, 0x50c0, 1)` | `(register, 0x50c0, 1), (const, 0xe0, 1)` | Bitwise AND |
| 188 | `0x33ba94` | **INT_AND** | `(register, 0x50c4, 1)` | `(register, 0x50c4, 1), (const, 0xe0, 1)` | Bitwise AND |
| 189 | `0x33ba94` | **INT_AND** | `(register, 0x50c8, 1)` | `(register, 0x50c8, 1), (const, 0xe0, 1)` | Bitwise AND |
| 190 | `0x33ba94` | **INT_AND** | `(register, 0x50cc, 1)` | `(register, 0x50cc, 1), (const, 0xe0, 1)` | Bitwise AND |
| 191 | `0x33ba94` | **SUBPIECE** | `(register, 0x50c0, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x33ba94` | **SUBPIECE** | `(register, 0x50c1, 1)` | `(unique, 0x10000432, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x33ba94` | **SUBPIECE** | `(register, 0x50c4, 1)` | `(register, 0x50c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x33ba94` | **SUBPIECE** | `(register, 0x50c5, 1)` | `(unique, 0x10000436, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x33ba94` | **INT_RIGHT** | `(unique, 0x10000432, 4)` | `(unique, 0x100004e2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 196 | `0x33ba94` | **INT_RIGHT** | `(unique, 0x10000436, 4)` | `(unique, 0x100004e6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 197 | `0x33ba94` | **CAST** | `(unique, 0x100004e2, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 198 | `0x33ba94` | **CAST** | `(unique, 0x100004e6, 4)` | `(register, 0x50c4, 4)` | Type cast without changing bit representation |
| 199 | `0x33ba98` | **INT_RIGHT** | `(unique, 0x100002a7, 1)` | `(register, 0x5083, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 200 | `0x33ba98` | **INT_RIGHT** | `(unique, 0x100002ec, 1)` | `(register, 0x5082, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 201 | `0x33ba98` | **INT_RIGHT** | `(unique, 0x1000032f, 1)` | `(register, 0x5080, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 202 | `0x33ba98` | **INT_RIGHT** | `(unique, 0x10000330, 1)` | `(register, 0x5081, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 203 | `0x33ba9c` | **INT_OR** | `(register, 0x5061, 1)` | `(register, 0x50a1, 1), (register, 0x5061, 1)` | Bitwise OR |
| 204 | `0x33ba9c` | **INT_OR** | `(register, 0x5065, 1)` | `(register, 0x50a5, 1), (register, 0x5065, 1)` | Bitwise OR |
| 205 | `0x33ba9c` | **INT_OR** | `(register, 0x5069, 1)` | `(register, 0x50a9, 1), (register, 0x5069, 1)` | Bitwise OR |
| 206 | `0x33ba9c` | **INT_OR** | `(register, 0x506d, 1)` | `(register, 0x50ad, 1), (register, 0x506d, 1)` | Bitwise OR |
| 207 | `0x33baa0` | **INT_RIGHT** | `(unique, 0x100002af, 1)` | `(register, 0x5087, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 208 | `0x33baa0` | **INT_RIGHT** | `(unique, 0x100002b1, 1)` | `(register, 0x5086, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 209 | `0x33baa0` | **INT_RIGHT** | `(unique, 0x100002ed, 1)` | `(register, 0x5084, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 210 | `0x33baa0` | **INT_RIGHT** | `(unique, 0x100002ee, 1)` | `(register, 0x5085, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 211 | `0x33baa4` | **INT_OR** | `(register, 0x5081, 1)` | `(register, 0x50c1, 1), (register, 0x5081, 1)` | Bitwise OR |
| 212 | `0x33baa4` | **INT_OR** | `(register, 0x5085, 1)` | `(register, 0x50c5, 1), (register, 0x5085, 1)` | Bitwise OR |
| 213 | `0x33baa4` | **INT_OR** | `(register, 0x5089, 1)` | `(register, 0x50c9, 1), (register, 0x5089, 1)` | Bitwise OR |
| 214 | `0x33baa4` | **INT_OR** | `(register, 0x508d, 1)` | `(register, 0x50cd, 1), (register, 0x508d, 1)` | Bitwise OR |
| 215 | `0x33baa8` | **INT_OR** | `(register, 0x5040, 1)` | `(register, 0x50a0, 1), (unique, 0x1000032f, 1)` | Bitwise OR |
| 216 | `0x33baa8` | **INT_OR** | `(register, 0x5044, 1)` | `(register, 0x50a4, 1), (unique, 0x10000330, 1)` | Bitwise OR |
| 217 | `0x33baa8` | **INT_OR** | `(register, 0x5048, 1)` | `(register, 0x50a8, 1), (unique, 0x100002ec, 1)` | Bitwise OR |
| 218 | `0x33baa8` | **INT_OR** | `(register, 0x504c, 1)` | `(register, 0x50ac, 1), (unique, 0x100002a7, 1)` | Bitwise OR |
| 219 | `0x33baac` | **INT_OR** | `(register, 0x5080, 1)` | `(register, 0x50c0, 1), (unique, 0x100002ed, 1)` | Bitwise OR |
| 220 | `0x33baac` | **INT_OR** | `(register, 0x5084, 1)` | `(register, 0x50c4, 1), (unique, 0x100002ee, 1)` | Bitwise OR |
| 221 | `0x33baac` | **INT_OR** | `(register, 0x5088, 1)` | `(register, 0x50c8, 1), (unique, 0x100002b1, 1)` | Bitwise OR |
| 222 | `0x33baac` | **INT_OR** | `(register, 0x508c, 1)` | `(register, 0x50cc, 1), (unique, 0x100002af, 1)` | Bitwise OR |
| 223 | `0x33baac` | **PIECE** | `(unique, 0x100002ca, 2)` | `(register, 0x508d, 1), (register, 0x508c, 1)` | Concatenate two values into a larger one |
| 224 | `0x33baac` | **PIECE** | `(unique, 0x10000331, 2)` | `(register, 0x5089, 1), (register, 0x5088, 1)` | Concatenate two values into a larger one |
| 225 | `0x33bab0` | **PIECE** | `(unique, 0x1000034d, 2)` | `(register, 0x5061, 1), (register, 0x5040, 1)` | Concatenate two values into a larger one |
| 226 | `0x33bab4` | **PIECE** | `(register, 0x4800, 4)` | `(unique, 0x10000335, 2), (unique, 0x1000034f, 2)` | Concatenate two values into a larger one |
| 227 | `0x33bab4` | **PIECE** | `(register, 0x5048, 6)` | `(unique, 0x10000331, 2), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 228 | `0x33bab4` | **PIECE** | `(register, 0x5048, 8)` | `(unique, 0x100002ca, 2), (register, 0x5048, 6)` | Concatenate two values into a larger one |
| 229 | `0x33bab4` | **PIECE** | `(unique, 0x10000335, 2)` | `(register, 0x5085, 1), (register, 0x5084, 1)` | Concatenate two values into a larger one |
| 230 | `0x33bab4` | **PIECE** | `(unique, 0x1000034f, 2)` | `(register, 0x5081, 1), (register, 0x5080, 1)` | Concatenate two values into a larger one |
| 231 | `0x33bab8` | **INT_ADD** | `(unique, 0x100004f2, 8)` | `(unique, 0x100004ea, 8), (register, 0x4028, 8)` | Integer addition |
| 232 | `0x33bab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5048, 8)` | Store value to memory address |
| 233 | `0x33bab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (unique, 0x10000351, 8)` | Store value to memory address |
| 234 | `0x33bab8` | **PIECE** | `(unique, 0x10000063, 3)` | `(register, 0x5044, 1), (unique, 0x1000034d, 2)` | Concatenate two values into a larger one |
| 235 | `0x33bab8` | **PIECE** | `(unique, 0x1000006a, 5)` | `(register, 0x5048, 1), (unique, 0x10000337, 4)` | Concatenate two values into a larger one |
| 236 | `0x33bab8` | **PIECE** | `(unique, 0x10000075, 7)` | `(register, 0x504c, 1), (unique, 0x1000033b, 6)` | Concatenate two values into a larger one |
| 237 | `0x33bab8` | **PIECE** | `(unique, 0x10000337, 4)` | `(register, 0x5065, 1), (unique, 0x10000063, 3)` | Concatenate two values into a larger one |
| 238 | `0x33bab8` | **PIECE** | `(unique, 0x1000033b, 6)` | `(register, 0x5069, 1), (unique, 0x1000006a, 5)` | Concatenate two values into a larger one |
| 239 | `0x33bab8` | **PIECE** | `(unique, 0x10000351, 8)` | `(register, 0x506d, 1), (unique, 0x10000075, 7)` | Concatenate two values into a larger one |
| 240 | `0x33bab8` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x33bab8` | **CAST** | `(unique, 0x100004ea, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 242 | `0x33bab8` | **CAST** | `(unique, 0x285300, 8)` | `(unique, 0x100004f2, 8)` | Type cast without changing bit representation |
| 243 | `0x33babc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Integer addition |
| 244 | `0x33bac0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 245 | `0x33bac0` | **CBRANCH** | `` | `(ram, 0x33ba54, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 246 | `0x33bac4` | **SUBPIECE** | `(register, 0x4090, 4)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 247 | `0x33bac8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 248 | `0x33bac8` | **CBRANCH** | `` | `(ram, 0x33bb00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 249 | `0x33bacc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x47c00, 4), (register, 0x4028, 4)` | Integer subtraction |
| 250 | `0x33bacc` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10000492, 8), (unique, 0x10000492, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x33bacc` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x1000049a, 8), (unique, 0x1000049a, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x33bacc` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x33bacc` | **COPY** | `(unique, 0x1000046a, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 254 | `0x33bad0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 255 | `0x33bad0` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x1000046a, 8), (unique, 0x10000472, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x33bad0` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x33bad0` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x33bad4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4020, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x33bad4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 260 | `0x33bad8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4020, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x33bad8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 262 | `0x33badc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4028, 4), (const, 0xffffffff, 4)` | Integer addition |
| 263 | `0x33bae0` | **INT_ZEXT** | `(register, 0x4030, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 264 | `0x33bae4` | **INT_RIGHT** | `(unique, 0x100002cc, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 265 | `0x33bae8` | **INT_LEFT** | `(unique, 0x24300, 2)` | `(unique, 0x100002f3, 2), (const, 0x8, 2)` | Left bit shift |
| 266 | `0x33bae8` | **INT_AND** | `(unique, 0x100002f3, 2)` | `(register, 0x4030, 2), (const, 0xf8, 2)` | Bitwise AND |
| 267 | `0x33baec` | **INT_OR** | `(unique, 0x100002ff, 2)` | `(unique, 0x24300, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 268 | `0x33baec` | **INT_ZEXT** | `(unique, 0x1000024b, 2)` | `(unique, 0x100002cc, 1)` | Zero-extend integer to a larger bit-width |
| 269 | `0x33baec` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x1000024b, 2), (const, 0x5, 2)` | Left bit shift |
| 270 | `0x33baf0` | **INT_OR** | `(unique, 0x74b00, 2)` | `(unique, 0x100002ff, 2), (unique, 0x10000301, 2)` | Bitwise OR |
| 271 | `0x33baf0` | **INT_RIGHT** | `(unique, 0x100002cd, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 272 | `0x33baf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74b00, 2)` | Store value to memory address |
| 273 | `0x33baf4` | **INT_ZEXT** | `(unique, 0x10000301, 2)` | `(unique, 0x100002cd, 1)` | Zero-extend integer to a larger bit-width |
| 274 | `0x33baf4` | **PTRADD** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x33baf8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x33bafc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 277 | `0x33bafc` | **CBRANCH** | `` | `(ram, 0x33bad0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 278 | `0x33bafc` | **COPY** | `(unique, 0x10000472, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 279 | `0x33bb00` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 280 | `0x33bb04` | **INT_ADD** | `(unique, 0x10000502, 8)` | `(unique, 0x100004fa, 8), (register, 0x4068, 8)` | Integer addition |
| 281 | `0x33bb04` | **CAST** | `(unique, 0x100004fa, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 282 | `0x33bb04` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000502, 8)` | Type cast without changing bit representation |
| 283 | `0x33bb08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x48000, 4)` | Integer equality comparison (==) |
| 284 | `0x33bb08` | **SUBPIECE** | `(register, 0x4060, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 285 | `0x33bb0c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x33bb10` | **CBRANCH** | `` | `(ram, 0x33b9e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 287 | `0x33bb1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 288 | `0x33bb1c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 289 | `0x33bb24` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 290 | `0x33bb24` | **CBRANCH** | `` | `(ram, 0x33bb9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 291 | `0x33bb28` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x33bb28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x33bb2c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 294 | `0x33bb30` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 295 | `0x33bb34` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x33bb34` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x33bb34` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x33bb38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100004a2, 4)` | Signed integer less-than (<) |
| 299 | `0x33bb38` | **CBRANCH** | `` | `(ram, 0x33bb78, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 300 | `0x33bb38` | **CAST** | `(unique, 0x100004a2, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 301 | `0x33bb3c` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 302 | `0x33bb40` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x33bb40` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 304 | `0x33bb40` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 305 | `0x33bb40` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x33bb44` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x33bb48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000402, 8)` | Load value from memory address |
| 308 | `0x33bb48` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x33bb48` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x100003b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x33bb48` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x100004a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x33bb48` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 312 | `0x33bb4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 313 | `0x33bb4c` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x33bb4c` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x100003b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x33bb4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ae, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x33bb4c` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 317 | `0x33bb50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 318 | `0x33bb50` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x33bb50` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x100003c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x33bb50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004b6, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x33bb50` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x100003f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 322 | `0x33bb54` | **INT_ZEXT** | `(register, 0x4088, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 323 | `0x33bb58` | **INT_RIGHT** | `(unique, 0x100002ce, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 324 | `0x33bb5c` | **INT_LEFT** | `(unique, 0x24300, 2)` | `(unique, 0x1000030f, 2), (const, 0x8, 2)` | Left bit shift |
| 325 | `0x33bb5c` | **INT_AND** | `(unique, 0x1000030f, 2)` | `(register, 0x4088, 2), (const, 0xf8, 2)` | Bitwise AND |
| 326 | `0x33bb60` | **INT_OR** | `(unique, 0x1000031b, 2)` | `(unique, 0x24300, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 327 | `0x33bb60` | **INT_ZEXT** | `(unique, 0x10000273, 2)` | `(unique, 0x100002ce, 1)` | Zero-extend integer to a larger bit-width |
| 328 | `0x33bb60` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x10000273, 2), (const, 0x5, 2)` | Left bit shift |
| 329 | `0x33bb64` | **INT_OR** | `(unique, 0x74c00, 2)` | `(unique, 0x1000031b, 2), (unique, 0x1000031d, 2)` | Bitwise OR |
| 330 | `0x33bb64` | **INT_RIGHT** | `(unique, 0x100002cf, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 331 | `0x33bb68` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4078, 8), (const, 0x2, 8)` | Integer multiplication |
| 332 | `0x33bb68` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x33bb68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004be, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 334 | `0x33bb68` | **INT_ZEXT** | `(unique, 0x1000031d, 2)` | `(unique, 0x100002cf, 1)` | Zero-extend integer to a larger bit-width |
| 335 | `0x33bb68` | **CAST** | `(unique, 0x100004be, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 336 | `0x33bb6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 337 | `0x33bb70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47e00, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 338 | `0x33bb74` | **CBRANCH** | `` | `(ram, 0x33bb40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 339 | `0x33bb78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 340 | `0x33bb7c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x33bb80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 342 | `0x33bb84` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x33bb88` | **CBRANCH** | `` | `(ram, 0x33bb34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 344 | `0x33bb90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 345 | `0x33bb90` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 346 | `0x33bb98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 347 | `0x33bb98` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 348 | `0x33bba0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 349 | `0x33bba0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 350 | `0x33bba8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 351 | `0x33bba8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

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
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar32 | (register, 0x50c4, 4) | ? | — | 500 | 2651 | 2151 |
| bVar22 | (register, 0x5043, 1) | ? | — | 378 | 532 | 154 |
| bVar23 | (register, 0x5080, 1) | ? | — | 358 | 2558 | 2200 |
| bVar20 | (register, 0x5041, 1) | ? | — | 362 | 524 | 162 |
| bVar21 | (register, 0x5042, 1) | ? | — | 370 | 528 | 158 |
| lVar18 | (register, 0x4090, 8) | ? | — | 129 | 2636 | 2507 |
| bVar19 | (register, 0x5040, 1) | ? | — | 354 | 520 | 166 |
| uVar16 | (unique, 0x23700, 8) | ? | — | 808 | 1326 | 518 |
| uVar16 | (unique, 0x3b500, 8) | ? | — | 129 | 1082 | 953 |
| uVar16 | (unique, 0x1000043a, 8) | ? | — | 1082 | 2626 | 1544 |
| uVar16 | (unique, 0x10000442, 8) | ? | — | 1082 | 2627 | 1545 |
| uVar16 | (register, 0x4078, 8) | ? | — | 753 | 1326 | 573 |
| uVar16 | (register, 0x4078, 8) | ? | — | 749 | 1326 | 577 |
| uVar17 | (register, 0x4080, 8) | ? | — | 69 | 105 | 36 |
| iVar30 | (register, 0x50ac, 4) | ? | — | 478 | 2649 | 2171 |
| iVar31 | (register, 0x50c0, 4) | ? | — | 499 | 2650 | 2151 |
| iVar28 | (register, 0x50a4, 4) | ? | — | 476 | 2647 | 2171 |
| iVar29 | (register, 0x50a8, 4) | ? | — | 477 | 2648 | 2171 |
| bVar26 | (register, 0x5083, 1) | ? | — | 382 | 2502 | 2120 |
| iVar27 | (unique, 0x22f00, 4) | ? | — | 826 | 2471 | 1645 |
| iVar27 | (unique, 0x47c00, 4) | ? | — | 1 | 46 | 45 |
| iVar27 | (unique, 0x78c00, 4) | ? | — | 248 | 2456 | 2208 |
| iVar27 | (unique, 0x79a00, 4) | ? | — | 237 | 2456 | 2219 |
| iVar27 | (register, 0x4028, 4) | ? | — | 248 | 2456 | 2208 |
| iVar27 | (register, 0x4028, 4) | ? | — | 237 | 2379 | 2142 |
| iVar27 | (register, 0x4028, 4) | ? | — | 2377 | 2379 | 2 |
| iVar27 | (register, 0x4028, 4) | ? | — | 2378 | 2379 | 1 |
| iVar27 | (register, 0x4060, 4) | ? | — | 826 | 2471 | 1645 |
| iVar27 | (register, 0x4060, 4) | ? | — | 2470 | 2471 | 1 |
| iVar27 | (register, 0x4090, 4) | ? | — | 1340 | 2379 | 1039 |
| iVar27 | (register, 0x50a0, 4) | ? | — | 475 | 2646 | 2171 |
| bVar24 | (register, 0x5081, 1) | ? | — | 366 | 2559 | 2193 |
| bVar25 | (register, 0x5082, 1) | ? | — | 374 | 2533 | 2159 |
| pbVar6 | (unique, 0x24100, 8) | ? | — | 315 | 1241 | 926 |
| pbVar6 | (unique, 0x10000452, 8) | ? | — | 1241 | 2629 | 1388 |
| pbVar6 | (register, 0x4010, 8) | ? | — | 315 | 2638 | 2323 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 421 | 1268 | 847 |
| lVar7 | (register, 0x4018, 8) | ? | — | 169 | 204 | 35 |
| lVar7 | (register, 0x4030, 8) | ? | — | 349 | 1268 | 919 |
| lVar7 | (register, 0x4030, 8) | ? | — | 328 | 1268 | 940 |
| iVar4 | (unique, 0x48000, 4) | ? | — | 12 | 841 | 829 |
| puVar5 | (unique, 0x24100, 8) | ? | — | 1240 | 2655 | 1415 |
| puVar5 | (unique, 0x1000044a, 8) | ? | — | 1240 | 2628 | 1388 |
| puVar5 | (register, 0x4008, 8) | ? | — | 1240 | 2654 | 1414 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 2603 | 2607 | 4 |
| uVar3 | (unique, 0x47c00, 4) | ? | — | 9 | 2645 | 2636 |
| pbVar1 | (unique, 0x24100, 8) | ? | — | 349 | 413 | 64 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 292 | 1323 | 1031 |
| lVar14 | (register, 0x4060, 8) | ? | — | 168 | 1323 | 1155 |
| lVar14 | (register, 0x4060, 8) | ? | — | 115 | 1323 | 1208 |
| rasPixels | (unique, 0x24100, 8) | ? | — | 833 | 1232 | 399 |
| rasPixels | (register, 0x4000, 8) | ? | — | 803 | 1232 | 429 |
| rasPixels | (register, 0x4000, 8) | ? | — | 180 | 2644 | 2464 |
| pRVar15 | (register, 0x4068, 8) | ? | — | 733 | 2603 | 1870 |
| rasStride | (register, 0x4008, 4) | ? | — | 83 | 736 | 653 |
| image | (register, 0x4010, 8) | ? | — | 2594 | 2602 | 8 |
| pbVar12 | (unique, 0x24100, 8) | ? | — | 849 | 1303 | 454 |
| pbVar12 | (register, 0x4050, 8) | ? | — | 753 | 1303 | 550 |
| pbVar12 | (register, 0x4050, 8) | ? | — | 17 | 2629 | 2612 |
| lVar13 | (register, 0x4058, 8) | ? | — | 28 | 849 | 821 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 704 | 1259 | 555 |
| lVar10 | (register, 0x4028, 8) | ? | — | 699 | 1259 | 560 |
| lVar10 | (register, 0x4028, 8) | ? | — | 327 | 1259 | 932 |
| lVar11 | (unique, 0x1000048a, 8) | ? | — | 1276 | 2636 | 1360 |
| lVar11 | (register, 0x4038, 8) | ? | — | 425 | 1276 | 851 |
| lVar11 | (register, 0x4038, 8) | ? | — | 425 | 1276 | 851 |
| puVar8 | (unique, 0x24100, 8) | ? | — | 1243 | 2599 | 1356 |
| puVar8 | (unique, 0x1000046a, 8) | ? | — | 1246 | 2632 | 1386 |
| puVar8 | (unique, 0x10000472, 8) | ? | — | 1246 | 2633 | 1387 |
| puVar8 | (unique, 0x10000492, 8) | ? | — | 1243 | 2637 | 1394 |
| puVar8 | (register, 0x4018, 8) | ? | — | 279 | 2601 | 2322 |
| puVar8 | (register, 0x4018, 8) | ? | — | 1243 | 2632 | 1389 |
| pbVar9 | (unique, 0x23700, 8) | ? | — | 283 | 1252 | 969 |
| pbVar9 | (unique, 0x24100, 8) | ? | — | 341 | 1249 | 908 |
| pbVar9 | (unique, 0x1000049a, 8) | ? | — | 1249 | 2638 | 1389 |
| pbVar9 | (register, 0x4020, 8) | ? | — | 240 | 1252 | 1012 |
| pbVar9 | (register, 0x4020, 8) | ? | — | 1249 | 1252 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rasPixels | RwUInt8 * | 3 |
| rasStride | typedef RwInt32 sdword | 1 |
| image | RwImage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar16 | (unique, 0x3b500, 8) | 0x33b9c0 | INT_SUB@0x33b9d0, INT_EQUAL@0x33bac8 |
| uVar16 | (register, 0x4078, 8) | 0x33bb40 | PTRADD@0x33bb40, INT_MULT@0x33bb68, INT_ADD@0x33bb6c |
| iVar27 | (register, 0x4028, 4) | 0x33bad0 | INT_ADD@0x33badc |
| iVar27 | (register, 0x4028, 4) | 0x33bacc | INT_SUB@0x33bacc |
| iVar27 | (register, 0x4060, 4) | 0x33bb34 | INT_ADD@0x33bb78 |
| pbVar6 | (register, 0x4010, 8) | 0x33b9e0 | COPY@0x33b9f0, PTRADD@0x33ba4c, PTRADD@0x33ba54, PTRADD@0x33bb0c |
| lVar7 | (register, 0x4030, 8) | 0x33ba54 | PTRADD@0x33ba54, INT_ADD@0x33ba5c |
| puVar5 | (register, 0x4008, 8) | 0x33b9e0 | COPY@0x33b9f0, PTRADD@0x33ba48, CAST@0x33bab8, CAST@0x33bb04 |
| lVar14 | (register, 0x4060, 8) | 0x33b9e0 | INT_MULT@0x33ba00, INT_MULT@0x33ba04, INT_ADD@0x33bb00 |
| rasPixels | (register, 0x4000, 8) | 0x33bb34 | PTRADD@0x33bb68, PTRADD@0x33bb7c |
| pbVar12 | (register, 0x4050, 8) | 0x33bb34 | PTRADD@0x33bb40, PTRADD@0x33bb84 |
| lVar10 | (register, 0x4028, 8) | 0x33ba54 | INT_ADD@0x33bab8, INT_ADD@0x33babc |
| lVar11 | (register, 0x4038, 8) | 0x33ba54 | INT_ADD@0x33ba60 |
| puVar8 | (register, 0x4018, 8) | 0x33bad0 | PTRADD@0x33baf4, STORE@0x33baf4 |
| puVar8 | (register, 0x4018, 8) | 0x33bacc | COPY@0x33bacc |
| pbVar9 | (register, 0x4020, 8) | 0x33bad0 | LOAD@0x33bad0, PTRADD@0x33bad4, PTRADD@0x33bad8, PTRADD@0x33baf8 |
| pbVar9 | (register, 0x4020, 8) | 0x33bacc | MULTIEQUAL@0x33bad0 |

### SSA Def-Use Graph

Nodes: 77 | Edges: 240

## Decompiler AST

Nodes: 735 | Edges: 734

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33b964 | — |
| block_1 | BlockNode | B1 | 0x33b97c | — |
| block_2 | BlockNode | B2 | 0x33bb20 | — |
| block_3 | BlockNode | B3 | 0x33bb28 | — |
| block_4 | BlockNode | B4 | 0x33bb34 | — |
| block_5 | BlockNode | B5 | 0x33bb3c | — |
| block_6 | BlockNode | B6 | 0x33bb40 | — |
| block_7 | BlockNode | B7 | 0x33bb78 | — |
| block_8 | BlockNode | B8 | 0x33bb8c | — |
| block_9 | BlockNode | B9 | 0x33bb9c | — |
| block_10 | BlockNode | B10 | 0x33b984 | — |
| block_11 | BlockNode | B11 | 0x33bb94 | — |
| block_12 | BlockNode | B12 | 0x33b98c | — |
| block_13 | BlockNode | B13 | 0x33bba4 | — |
| block_14 | BlockNode | B14 | 0x33b994 | — |
| block_15 | BlockNode | B15 | 0x33b9c0 | — |
| block_16 | BlockNode | B16 | 0x33b9c0 | — |
| block_17 | BlockNode | B17 | 0x33b9e0 | — |
| block_18 | BlockNode | B18 | 0x33b9e8 | — |
| block_19 | BlockNode | B19 | 0x33b9f4 | — |
| block_20 | BlockNode | B20 | 0x33ba00 | — |
| block_21 | BlockNode | B21 | 0x33ba1c | — |
| block_22 | BlockNode | B22 | 0x33ba34 | — |
| block_23 | BlockNode | B23 | 0x33ba40 | — |
| block_24 | BlockNode | B24 | 0x33ba54 | — |
| block_25 | BlockNode | B25 | 0x33bac4 | — |
| block_26 | BlockNode | B26 | 0x33bacc | — |
| block_27 | BlockNode | B27 | 0x33bad0 | — |
| block_28 | BlockNode | B28 | 0x33bb00 | — |
| block_29 | BlockNode | B29 | 0x33bb14 | — |
| stmt_0 | StmtNode | load | 0x33b964 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x33b964 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33b964 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33b964 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x33b968 | 4 |
| expr_9 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33b968 | 5 |
| expr_11 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_12 | StmtNode | load | 0x33b968 | 6 |
| expr_13 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33b968 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33b968 | 8 |
| expr_17 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x33b96c | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33b96c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33b970 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x33b974 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (unique, 0x48000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x33b978 | 13 |
| expr_27 | ExprNode | None (ram, 0x33bb20, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x33b97c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x8, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x33b980 | 15 |
| expr_31 | ExprNode | None (ram, 0x33bb20, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x33b984 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x20, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x33b988 | 17 |
| expr_35 | ExprNode | None (ram, 0x33bb94, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x33b990 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x33b990 | 19 |
| expr_39 | ExprNode | None (ram, 0x33bba4, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x33b998 | 20 |
| expr_41 | ExprNode | (unique, 0x78c00, 4) (unique, 0x47c00, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x33b998 | 21 |
| expr_43 | ExprNode | (register, 0x4080, 8) (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x33b9a0 | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 4) (unique, 0x47c00, 4), (const, 0x7, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x33b9a0 | 23 |
| expr_47 | ExprNode | (register, 0x4088, 8) (unique, 0x24300, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x33b9a4 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x10000287, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x33b9a4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000287, 4) (unique, 0x47c00, 4), (const, 0x7, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x33b9ac | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x33b9b4 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33b9b8 | 28 |
| expr_57 | ExprNode | (register, 0x4010, 8) (register, 0x4080, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x33b9bc | 29 |
| expr_59 | ExprNode | (unique, 0x29400, 8) (register, 0x4080, 8), (const, 0x2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33b9bc | 30 |
| expr_61 | ExprNode | (unique, 0x29600, 8) (unique, 0x29400, 8), (const, 0x3, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33b9c0 | 31 |
| expr_63 | ExprNode | (unique, 0x3b500, 8) (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x33b9c0 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x33b9c0 | 33 |
| expr_67 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000043a, 8), (unique, 0x10000442, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x33b9c0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x3b500, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x33b9c0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000442, 8) (register, 0x4088, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33b9c4 | 36 |
| expr_73 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33b9cc | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x2, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x33b9d0 | 38 |
| expr_77 | ExprNode | (register, 0x4090, 8) (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33b9dc | 39 |
| expr_79 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x100004c6, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x33b9dc | 40 |
| expr_81 | ExprNode | (unique, 0x10000452, 8) (register, 0x4050, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33b9dc | 41 |
| expr_83 | ExprNode | (unique, 0x100004c6, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33b9e0 | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (unique, 0x1000044a, 8), (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x33b9e0 | 43 |
| expr_87 | ExprNode | (register, 0x4010, 8) (unique, 0x10000452, 8), (unique, 0x24100, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x33b9e0 | 44 |
| expr_89 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x33b9e4 | 45 |
| expr_91 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100004ce, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x33b9e4 | 46 |
| expr_93 | ExprNode | None (ram, 0x33bb00, 1), (unique, 0x2400, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x33b9e4 | 47 |
| expr_95 | ExprNode | (unique, 0x100004ce, 4) (unique, 0x47c00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x33b9e8 | 48 |
| expr_97 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x33b9ec | 49 |
| expr_99 | ExprNode | (register, 0x4028, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x33b9f0 | 50 |
| expr_101 | ExprNode | None (ram, 0x33ba34, 1), (register, 0x105, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x33b9f0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000492, 8) (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x33b9f0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000049a, 8) (register, 0x4010, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x33b9fc | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x33b9fc | 54 |
| expr_109 | ExprNode | None (ram, 0x33bacc, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x33ba00 | 55 |
| expr_111 | ExprNode | (register, 0x4020, 8) (register, 0x4060, 8), (register, 0x4058, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x33ba04 | 56 |
| expr_113 | ExprNode | (register, 0x4018, 8) (register, 0x4060, 8), (register, 0x4068, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x33ba08 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (unique, 0x29600, 8), (register, 0x4020, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x33ba0c | 58 |
| expr_117 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4018, 8), (const, 0x... | — | — |
| stmt_118 | StmtNode | assignment | 0x33ba10 | 59 |
| expr_119 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (unique, 0x24100, 8), (const, 0x1... | — | — |
| stmt_120 | StmtNode | assignment | 0x33ba14 | 60 |
| expr_121 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x33ba18 | 61 |
| expr_123 | ExprNode | None (ram, 0x33ba40, 1), (register, 0x105, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x33ba1c | 62 |
| expr_125 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x4018, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x33ba20 | 63 |
| expr_127 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1... | — | — |
| stmt_128 | StmtNode | assignment | 0x33ba24 | 64 |
| expr_129 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4020, 8), (const, 0x... | — | — |
| stmt_130 | StmtNode | assignment | 0x33ba28 | 65 |
| expr_131 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x33ba2c | 66 |
| expr_133 | ExprNode | None (ram, 0x33ba40, 1), (register, 0x105, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x33ba34 | 67 |
| expr_135 | ExprNode | (register, 0x4028, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x33ba3c | 68 |
| expr_137 | ExprNode | None (ram, 0x33bacc, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x33ba40 | 69 |
| expr_139 | ExprNode | (register, 0x4028, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x33ba44 | 70 |
| expr_141 | ExprNode | (register, 0x4030, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x33ba48 | 71 |
| expr_143 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4090, 8), (const, 0x... | — | — |
| stmt_144 | StmtNode | assignment | 0x33ba4c | 72 |
| expr_145 | ExprNode | (unique, 0x8800, 8) (register, 0x4090, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x33ba4c | 73 |
| expr_147 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (unique, 0x8800, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x33ba50 | 74 |
| expr_149 | ExprNode | (unique, 0x1000048a, 8) (register, 0x4090, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x33ba54 | 75 |
| expr_151 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (register, 0x4030, 8), (const, 0x... | — | — |
| stmt_152 | StmtNode | assignment | 0x33ba54 | 76 |
| expr_153 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x33ba54 | 77 |
| expr_155 | ExprNode | (register, 0x4030, 8) (register, 0x4030, 8), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x33ba54 | 78 |
| expr_157 | ExprNode | (register, 0x4038, 8) (unique, 0x1000048a, 8), (register, 0x4038, 8) | — | — |
| stmt_158 | StmtNode | load | 0x33ba58 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x33ba58 | 80 |
| expr_161 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | load | 0x33ba58 | 81 |
| expr_163 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x33ba58 | 82 |
| expr_165 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | load | 0x33ba58 | 83 |
| expr_167 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x33ba58 | 84 |
| expr_169 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | load | 0x33ba58 | 85 |
| expr_171 | ExprNode | (register, 0x5041, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x33ba58 | 86 |
| expr_173 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | load | 0x33ba58 | 87 |
| expr_175 | ExprNode | (register, 0x5061, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x33ba58 | 88 |
| expr_177 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | load | 0x33ba58 | 89 |
| expr_179 | ExprNode | (register, 0x5081, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x33ba58 | 90 |
| expr_181 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | load | 0x33ba58 | 91 |
| expr_183 | ExprNode | (register, 0x5042, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x33ba58 | 92 |
| expr_185 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | load | 0x33ba58 | 93 |
| expr_187 | ExprNode | (register, 0x5062, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x33ba58 | 94 |
| expr_189 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | load | 0x33ba58 | 95 |
| expr_191 | ExprNode | (register, 0x5082, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x33ba58 | 96 |
| expr_193 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | load | 0x33ba58 | 97 |
| expr_195 | ExprNode | (register, 0x5043, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x33ba58 | 98 |
| expr_197 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | load | 0x33ba58 | 99 |
| expr_199 | ExprNode | (register, 0x5063, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x33ba58 | 100 |
| expr_201 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | load | 0x33ba58 | 101 |
| expr_203 | ExprNode | (register, 0x5083, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x33ba58 | 102 |
| expr_205 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | load | 0x33ba58 | 103 |
| expr_207 | ExprNode | (register, 0x5044, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x33ba58 | 104 |
| expr_209 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | load | 0x33ba58 | 105 |
| expr_211 | ExprNode | (register, 0x5064, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x33ba58 | 106 |
| expr_213 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | load | 0x33ba58 | 107 |
| expr_215 | ExprNode | (register, 0x5084, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x33ba58 | 108 |
| expr_217 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | load | 0x33ba58 | 109 |
| expr_219 | ExprNode | (register, 0x5045, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x33ba58 | 110 |
| expr_221 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | load | 0x33ba58 | 111 |
| expr_223 | ExprNode | (register, 0x5065, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x33ba58 | 112 |
| expr_225 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | load | 0x33ba58 | 113 |
| expr_227 | ExprNode | (register, 0x5085, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x33ba58 | 114 |
| expr_229 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | load | 0x33ba58 | 115 |
| expr_231 | ExprNode | (register, 0x5046, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x33ba58 | 116 |
| expr_233 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | load | 0x33ba58 | 117 |
| expr_235 | ExprNode | (register, 0x5066, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x33ba58 | 118 |
| expr_237 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | load | 0x33ba58 | 119 |
| expr_239 | ExprNode | (register, 0x5086, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x33ba58 | 120 |
| expr_241 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | load | 0x33ba58 | 121 |
| expr_243 | ExprNode | (register, 0x5047, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x33ba58 | 122 |
| expr_245 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | load | 0x33ba58 | 123 |
| expr_247 | ExprNode | (register, 0x5067, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x33ba58 | 124 |
| expr_249 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | load | 0x33ba58 | 125 |
| expr_251 | ExprNode | (register, 0x5087, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x33ba5c | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x4030, 8), (const, 0x20, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x33ba60 | 127 |
| expr_255 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x33ba68 | 128 |
| expr_257 | ExprNode | (register, 0x50e0, 4) (unique, 0x10000343, 3) | — | — |
| stmt_258 | StmtNode | assignment | 0x33ba68 | 129 |
| expr_259 | ExprNode | (register, 0x50e4, 2) (register, 0x5062, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x33ba68 | 130 |
| expr_261 | ExprNode | (register, 0x50e4, 4) (unique, 0x100001c6, 3) | — | — |
| stmt_262 | StmtNode | assignment | 0x33ba68 | 131 |
| expr_263 | ExprNode | (unique, 0x100001c6, 3) (register, 0x5063, 1), (register, 0x50e4, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x33ba68 | 132 |
| expr_265 | ExprNode | (unique, 0x10000341, 2) (register, 0x5060, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x33ba68 | 133 |
| expr_267 | ExprNode | (unique, 0x10000343, 3) (register, 0x5061, 1), (unique, 0x10000341, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x33ba74 | 134 |
| expr_269 | ExprNode | (register, 0x4800, 4) (register, 0x50e0, 4), (const, 0xffff, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x33ba74 | 135 |
| expr_271 | ExprNode | (register, 0x4808, 4) (register, 0x50e4, 4), (const, 0xffff, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x33ba74 | 136 |
| expr_273 | ExprNode | (register, 0x50a0, 4) (register, 0x4800, 4), (const, 0x3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x33ba74 | 137 |
| expr_275 | ExprNode | (register, 0x50a4, 4) (unique, 0x100001e6, 4), (const, 0x3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x33ba74 | 138 |
| expr_277 | ExprNode | (register, 0x50a8, 4) (register, 0x4808, 4), (const, 0x3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x33ba74 | 139 |
| expr_279 | ExprNode | (register, 0x50ac, 4) (unique, 0x100001ea, 4), (const, 0x3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x33ba74 | 140 |
| expr_281 | ExprNode | (unique, 0x100001e6, 4) (register, 0x5061, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x33ba74 | 141 |
| expr_283 | ExprNode | (unique, 0x100001ea, 4) (register, 0x5063, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x33ba7c | 142 |
| expr_285 | ExprNode | (register, 0x4820, 4) (unique, 0x1000014a, 4), (const, 0xffff, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x33ba7c | 143 |
| expr_287 | ExprNode | (register, 0x4828, 4) (register, 0x5066, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x33ba7c | 144 |
| expr_289 | ExprNode | (register, 0x482c, 4) (register, 0x5067, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x33ba7c | 145 |
| expr_291 | ExprNode | (register, 0x50c0, 4) (register, 0x4820, 4), (const, 0x3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x33ba7c | 146 |
| expr_293 | ExprNode | (register, 0x50c4, 4) (unique, 0x10000327, 4), (const, 0x3, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x33ba7c | 147 |
| expr_295 | ExprNode | (unique, 0x10000126, 4) (register, 0x4828, 4), (const, 0x3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x33ba7c | 148 |
| expr_297 | ExprNode | (unique, 0x1000012e, 4) (register, 0x482c, 4), (const, 0x3, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x33ba7c | 149 |
| expr_299 | ExprNode | (unique, 0x10000327, 4) (register, 0x5065, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x33ba7c | 150 |
| expr_301 | ExprNode | (register, 0x50c8, 1) (unique, 0x10000126, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x33ba7c | 151 |
| expr_303 | ExprNode | (register, 0x50c9, 1) (unique, 0x1000041a, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x33ba7c | 152 |
| expr_305 | ExprNode | (register, 0x50cc, 1) (unique, 0x1000012e, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x33ba7c | 153 |
| expr_307 | ExprNode | (register, 0x50cd, 1) (unique, 0x1000041e, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x33ba7c | 154 |
| expr_309 | ExprNode | (unique, 0x10000145, 2) (register, 0x5064, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x33ba7c | 155 |
| expr_311 | ExprNode | (unique, 0x10000147, 3) (register, 0x5065, 1), (unique, 0x10000145, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x33ba7c | 156 |
| expr_313 | ExprNode | (unique, 0x1000014a, 4) (unique, 0x10000147, 3) | — | — |
| stmt_314 | StmtNode | assignment | 0x33ba7c | 157 |
| expr_315 | ExprNode | (unique, 0x1000041a, 4) (unique, 0x10000126, 4), (const, 0x8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x33ba7c | 158 |
| expr_317 | ExprNode | (unique, 0x1000041e, 4) (unique, 0x1000012e, 4), (const, 0x8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x33ba88 | 159 |
| expr_319 | ExprNode | (register, 0x5061, 1) (register, 0x5040, 1), (const, 0xf8, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x33ba88 | 160 |
| expr_321 | ExprNode | (register, 0x5065, 1) (register, 0x5041, 1), (const, 0xf8, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x33ba88 | 161 |
| expr_323 | ExprNode | (register, 0x5069, 1) (register, 0x5042, 1), (const, 0xf8, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x33ba88 | 162 |
| expr_325 | ExprNode | (register, 0x506d, 1) (register, 0x5043, 1), (const, 0xf8, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x33ba8c | 163 |
| expr_327 | ExprNode | (register, 0x50a0, 1) (register, 0x50a0, 1), (const, 0xe0, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x33ba8c | 164 |
| expr_329 | ExprNode | (register, 0x50a4, 1) (register, 0x50a4, 1), (const, 0xe0, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x33ba8c | 165 |
| expr_331 | ExprNode | (register, 0x50a8, 1) (register, 0x50a8, 1), (const, 0xe0, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x33ba8c | 166 |
| expr_333 | ExprNode | (register, 0x50ac, 1) (register, 0x50ac, 1), (const, 0xe0, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x33ba8c | 167 |
| expr_335 | ExprNode | (register, 0x50a0, 1) (register, 0x50a0, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x33ba8c | 168 |
| expr_337 | ExprNode | (register, 0x50a1, 1) (unique, 0x10000422, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x33ba8c | 169 |
| expr_339 | ExprNode | (register, 0x50a4, 1) (register, 0x50a4, 4), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x33ba8c | 170 |
| expr_341 | ExprNode | (register, 0x50a5, 1) (unique, 0x10000426, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x33ba8c | 171 |
| expr_343 | ExprNode | (register, 0x50a8, 1) (register, 0x50a8, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x33ba8c | 172 |
| expr_345 | ExprNode | (register, 0x50a9, 1) (unique, 0x1000042a, 4), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x33ba8c | 173 |
| expr_347 | ExprNode | (register, 0x50ac, 1) (register, 0x50ac, 4), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x33ba8c | 174 |
| expr_349 | ExprNode | (register, 0x50ad, 1) (unique, 0x1000042e, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x33ba8c | 175 |
| expr_351 | ExprNode | (unique, 0x10000422, 4) (unique, 0x100004d2, 4), (const, 0x8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x33ba8c | 176 |
| expr_353 | ExprNode | (unique, 0x10000426, 4) (unique, 0x100004d6, 4), (const, 0x8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x33ba8c | 177 |
| expr_355 | ExprNode | (unique, 0x1000042a, 4) (unique, 0x100004da, 4), (const, 0x8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x33ba8c | 178 |
| expr_357 | ExprNode | (unique, 0x1000042e, 4) (unique, 0x100004de, 4), (const, 0x8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x33ba8c | 179 |
| expr_359 | ExprNode | (unique, 0x100004d2, 4) (register, 0x50a0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x33ba8c | 180 |
| expr_361 | ExprNode | (unique, 0x100004d6, 4) (register, 0x50a4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x33ba8c | 181 |
| expr_363 | ExprNode | (unique, 0x100004da, 4) (register, 0x50a8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x33ba8c | 182 |
| expr_365 | ExprNode | (unique, 0x100004de, 4) (register, 0x50ac, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x33ba90 | 183 |
| expr_367 | ExprNode | (register, 0x5081, 1) (register, 0x5044, 1), (const, 0xf8, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x33ba90 | 184 |
| expr_369 | ExprNode | (register, 0x5085, 1) (register, 0x5045, 1), (const, 0xf8, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x33ba90 | 185 |
| expr_371 | ExprNode | (register, 0x5089, 1) (register, 0x5046, 1), (const, 0xf8, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x33ba90 | 186 |
| expr_373 | ExprNode | (register, 0x508d, 1) (register, 0x5047, 1), (const, 0xf8, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x33ba94 | 187 |
| expr_375 | ExprNode | (register, 0x50c0, 1) (register, 0x50c0, 1), (const, 0xe0, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x33ba94 | 188 |
| expr_377 | ExprNode | (register, 0x50c4, 1) (register, 0x50c4, 1), (const, 0xe0, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x33ba94 | 189 |
| expr_379 | ExprNode | (register, 0x50c8, 1) (register, 0x50c8, 1), (const, 0xe0, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x33ba94 | 190 |
| expr_381 | ExprNode | (register, 0x50cc, 1) (register, 0x50cc, 1), (const, 0xe0, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x33ba94 | 191 |
| expr_383 | ExprNode | (register, 0x50c0, 1) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x33ba94 | 192 |
| expr_385 | ExprNode | (register, 0x50c1, 1) (unique, 0x10000432, 4), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x33ba94 | 193 |
| expr_387 | ExprNode | (register, 0x50c4, 1) (register, 0x50c4, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x33ba94 | 194 |
| expr_389 | ExprNode | (register, 0x50c5, 1) (unique, 0x10000436, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x33ba94 | 195 |
| expr_391 | ExprNode | (unique, 0x10000432, 4) (unique, 0x100004e2, 4), (const, 0x8, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x33ba94 | 196 |
| expr_393 | ExprNode | (unique, 0x10000436, 4) (unique, 0x100004e6, 4), (const, 0x8, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x33ba94 | 197 |
| expr_395 | ExprNode | (unique, 0x100004e2, 4) (register, 0x50c0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x33ba94 | 198 |
| expr_397 | ExprNode | (unique, 0x100004e6, 4) (register, 0x50c4, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x33ba98 | 199 |
| expr_399 | ExprNode | (unique, 0x100002a7, 1) (register, 0x5083, 1), (const, 0x3, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x33ba98 | 200 |
| expr_401 | ExprNode | (unique, 0x100002ec, 1) (register, 0x5082, 1), (const, 0x3, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x33ba98 | 201 |
| expr_403 | ExprNode | (unique, 0x1000032f, 1) (register, 0x5080, 1), (const, 0x3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x33ba98 | 202 |
| expr_405 | ExprNode | (unique, 0x10000330, 1) (register, 0x5081, 1), (const, 0x3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x33ba9c | 203 |
| expr_407 | ExprNode | (register, 0x5061, 1) (register, 0x50a1, 1), (register, 0x5061, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x33ba9c | 204 |
| expr_409 | ExprNode | (register, 0x5065, 1) (register, 0x50a5, 1), (register, 0x5065, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x33ba9c | 205 |
| expr_411 | ExprNode | (register, 0x5069, 1) (register, 0x50a9, 1), (register, 0x5069, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x33ba9c | 206 |
| expr_413 | ExprNode | (register, 0x506d, 1) (register, 0x50ad, 1), (register, 0x506d, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x33baa0 | 207 |
| expr_415 | ExprNode | (unique, 0x100002af, 1) (register, 0x5087, 1), (const, 0x3, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x33baa0 | 208 |
| expr_417 | ExprNode | (unique, 0x100002b1, 1) (register, 0x5086, 1), (const, 0x3, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x33baa0 | 209 |
| expr_419 | ExprNode | (unique, 0x100002ed, 1) (register, 0x5084, 1), (const, 0x3, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x33baa0 | 210 |
| expr_421 | ExprNode | (unique, 0x100002ee, 1) (register, 0x5085, 1), (const, 0x3, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x33baa4 | 211 |
| expr_423 | ExprNode | (register, 0x5081, 1) (register, 0x50c1, 1), (register, 0x5081, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x33baa4 | 212 |
| expr_425 | ExprNode | (register, 0x5085, 1) (register, 0x50c5, 1), (register, 0x5085, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x33baa4 | 213 |
| expr_427 | ExprNode | (register, 0x5089, 1) (register, 0x50c9, 1), (register, 0x5089, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x33baa4 | 214 |
| expr_429 | ExprNode | (register, 0x508d, 1) (register, 0x50cd, 1), (register, 0x508d, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x33baa8 | 215 |
| expr_431 | ExprNode | (register, 0x5040, 1) (register, 0x50a0, 1), (unique, 0x1000032f, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x33baa8 | 216 |
| expr_433 | ExprNode | (register, 0x5044, 1) (register, 0x50a4, 1), (unique, 0x10000330, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x33baa8 | 217 |
| expr_435 | ExprNode | (register, 0x5048, 1) (register, 0x50a8, 1), (unique, 0x100002ec, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x33baa8 | 218 |
| expr_437 | ExprNode | (register, 0x504c, 1) (register, 0x50ac, 1), (unique, 0x100002a7, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x33baac | 219 |
| expr_439 | ExprNode | (register, 0x5080, 1) (register, 0x50c0, 1), (unique, 0x100002ed, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x33baac | 220 |
| expr_441 | ExprNode | (register, 0x5084, 1) (register, 0x50c4, 1), (unique, 0x100002ee, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x33baac | 221 |
| expr_443 | ExprNode | (register, 0x5088, 1) (register, 0x50c8, 1), (unique, 0x100002b1, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x33baac | 222 |
| expr_445 | ExprNode | (register, 0x508c, 1) (register, 0x50cc, 1), (unique, 0x100002af, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x33baac | 223 |
| expr_447 | ExprNode | (unique, 0x100002ca, 2) (register, 0x508d, 1), (register, 0x508c, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x33baac | 224 |
| expr_449 | ExprNode | (unique, 0x10000331, 2) (register, 0x5089, 1), (register, 0x5088, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x33bab0 | 225 |
| expr_451 | ExprNode | (unique, 0x1000034d, 2) (register, 0x5061, 1), (register, 0x5040, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x33bab4 | 226 |
| expr_453 | ExprNode | (register, 0x4800, 4) (unique, 0x10000335, 2), (unique, 0x1000034f, 2) | — | — |
| stmt_454 | StmtNode | assignment | 0x33bab4 | 227 |
| expr_455 | ExprNode | (register, 0x5048, 6) (unique, 0x10000331, 2), (register, 0x4800, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x33bab4 | 228 |
| expr_457 | ExprNode | (register, 0x5048, 8) (unique, 0x100002ca, 2), (register, 0x5048, 6) | — | — |
| stmt_458 | StmtNode | assignment | 0x33bab4 | 229 |
| expr_459 | ExprNode | (unique, 0x10000335, 2) (register, 0x5085, 1), (register, 0x5084, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x33bab4 | 230 |
| expr_461 | ExprNode | (unique, 0x1000034f, 2) (register, 0x5081, 1), (register, 0x5080, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x33bab8 | 231 |
| expr_463 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x100004ea, 8), (register, 0x4028, 8) | — | — |
| stmt_464 | StmtNode | store | 0x33bab8 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5048, 8) | — | — |
| stmt_466 | StmtNode | store | 0x33bab8 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x285300, 8), (unique, 0x10000351, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x33bab8 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33b964 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x33b964 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x33b964 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 3 | 0x33b964 | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 4 | 0x33b968 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x33b968 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 6 | 0x33b968 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 7 | 0x33b968 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 8 | 0x33b968 | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 9 | 0x33b96c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x33b96c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 11 | 0x33b970 | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x4, 4) | inferred |
| 12 | 0x33b974 | (register, 0x4058, 8) = int_sext((unique, 0x48000, 4)) | (register, 0x4058, 8) | (unique, 0x48000, 4) | inferred |
| 13 | 0x33b978 | if ((register, 0x108, 1)) goto (ram, 0x33bb20, 1) |  | (ram, 0x33bb20, 1), (register, 0x108, 1) | inferred |
| 14 | 0x33b97c | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x8, 4) | inferred |
| 15 | 0x33b980 | if ((register, 0x108, 1)) goto (ram, 0x33bb20, 1) |  | (ram, 0x33bb20, 1), (register, 0x108, 1) | inferred |
| 16 | 0x33b984 | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x20, 4) | inferred |
| 17 | 0x33b988 | if ((register, 0x108, 1)) goto (ram, 0x33bb94, 1) |  | (ram, 0x33bb94, 1), (register, 0x108, 1) | inferred |
| 18 | 0x33b990 | (unique, 0x2400, 1) = int_sless((unique, 0x48000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48000, 4), (const, 0x1, 4) | inferred |
| 19 | 0x33b990 | if ((unique, 0x2400, 1)) goto (ram, 0x33bba4, 1) |  | (ram, 0x33bba4, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x33b998 | (unique, 0x78c00, 4) = (unique, 0x47c00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x47c00, 4), (const, 0x1, 4) | exact |
| 21 | 0x33b998 | (register, 0x4080, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4080, 8) | (unique, 0x78c00, 4) | inferred |
| 22 | 0x33b9a0 | (unique, 0x24300, 4) = int_and((unique, 0x47c00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x47c00, 4), (const, 0x7, 4) | inferred |
| 23 | 0x33b9a0 | (register, 0x4088, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4088, 8) | (unique, 0x24300, 4) | inferred |
| 24 | 0x33b9a4 | (register, 0x108, 1) = int_notequal((unique, 0x10000287, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x10000287, 4), (const, 0x0, 4) | inferred |
| 25 | 0x33b9a4 | (unique, 0x10000287, 4) = int_and((unique, 0x47c00, 4), (const, 0x7, 4)) | (unique, 0x10000287, 4) | (unique, 0x47c00, 4), (const, 0x7, 4) | inferred |
| 26 | 0x33b9ac | (register, 0x4068, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4068, 8) | (register, 0x4008, 4) | inferred |
| 27 | 0x33b9b4 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 28 | 0x33b9b8 | (register, 0x4010, 8) = int_mult((register, 0x4080, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x4080, 8), (const, 0x2, 8) | inferred |
| 29 | 0x33b9bc | (unique, 0x29400, 8) = int_left((register, 0x4080, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (register, 0x4080, 8), (const, 0x2, 8) | inferred |
| 30 | 0x33b9bc | (unique, 0x29600, 8) = int_or((unique, 0x29400, 8), (const, 0x3, 8)) | (unique, 0x29600, 8) | (unique, 0x29400, 8), (const, 0x3, 8) | inferred |
| 31 | 0x33b9c0 | (unique, 0x3b500, 8) = copy((const, 0x8, 8)) | (unique, 0x3b500, 8) | (const, 0x8, 8) | inferred |
| 32 | 0x33b9c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x33b9c0 | (unique, 0x3b500, 8) = phi((unique, 0x1000043a, 8), (unique, 0x10000442, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000043a, 8), (unique, 0x10000442, 8) | inferred |
| 34 | 0x33b9c0 | (unique, 0x1000043a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000043a, 8) | (unique, 0x3b500, 8) | inferred |
| 35 | 0x33b9c0 | (unique, 0x10000442, 8) = copy((register, 0x4088, 8)) | (unique, 0x10000442, 8) | (register, 0x4088, 8) | inferred |
| 36 | 0x33b9c4 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x33b9cc | (unique, 0x23700, 8) = (register, 0x4010, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x2, 8) | exact |
| 38 | 0x33b9d0 | (register, 0x4090, 8) = (unique, 0x23700, 8) - (unique, 0x3b500, 8) | (register, 0x4090, 8) | (unique, 0x23700, 8), (unique, 0x3b500, 8) | exact |
| 39 | 0x33b9dc | (unique, 0x1000044a, 8) = copy((unique, 0x100004c6, 8)) | (unique, 0x1000044a, 8) | (unique, 0x100004c6, 8) | inferred |
| 40 | 0x33b9dc | (unique, 0x10000452, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000452, 8) | (register, 0x4050, 8) | inferred |
| 41 | 0x33b9dc | (unique, 0x100004c6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004c6, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x33b9e0 | (register, 0x4008, 8) = phi((unique, 0x1000044a, 8), (unique, 0x24100, 8)) | (register, 0x4008, 8) | (unique, 0x1000044a, 8), (unique, 0x24100, 8) | inferred |
| 43 | 0x33b9e0 | (register, 0x4010, 8) = phi((unique, 0x10000452, 8), (unique, 0x24100, 8)) | (register, 0x4010, 8) | (unique, 0x10000452, 8), (unique, 0x24100, 8) | inferred |
| 44 | 0x33b9e0 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x33b9e4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100004ce, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100004ce, 4) | inferred |
| 46 | 0x33b9e4 | if ((unique, 0x2400, 1)) goto (ram, 0x33bb00, 1) |  | (ram, 0x33bb00, 1), (unique, 0x2400, 1) | inferred |
| 47 | 0x33b9e4 | (unique, 0x100004ce, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x100004ce, 4) | (unique, 0x47c00, 4) | inferred |
| 48 | 0x33b9e8 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 49 | 0x33b9ec | (register, 0x4028, 4) = copy((const, 0x0, 4)) | (register, 0x4028, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x33b9f0 | if ((register, 0x105, 1)) goto (ram, 0x33ba34, 1) |  | (ram, 0x33ba34, 1), (register, 0x105, 1) | inferred |
| 51 | 0x33b9f0 | (unique, 0x10000492, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000492, 8) | (register, 0x4008, 8) | inferred |
| 52 | 0x33b9f0 | (unique, 0x1000049a, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000049a, 8) | (register, 0x4010, 8) | inferred |
| 53 | 0x33b9fc | (unique, 0x31600, 1) = int_notequal((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 54 | 0x33b9fc | if ((unique, 0x31600, 1)) goto (ram, 0x33bacc, 1) |  | (ram, 0x33bacc, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x33ba00 | (register, 0x4020, 8) = int_mult((register, 0x4060, 8), (register, 0x4058, 8)) | (register, 0x4020, 8) | (register, 0x4060, 8), (register, 0x4058, 8) | inferred |
| 56 | 0x33ba04 | (register, 0x4018, 8) = int_mult((register, 0x4060, 8), (register, 0x4068, 8)) | (register, 0x4018, 8) | (register, 0x4060, 8), (register, 0x4068, 8) | inferred |
| 57 | 0x33ba08 | (unique, 0x24100, 8) = (unique, 0x29600, 8) + (register, 0x4020, 8) | (unique, 0x24100, 8) | (unique, 0x29600, 8), (register, 0x4020, 8) | exact |
| 58 | 0x33ba0c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4018, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4018, 8), (const, 0x1, 8) | inferred |
| 59 | 0x33ba10 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 60 | 0x33ba14 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 61 | 0x33ba18 | if ((register, 0x105, 1)) goto (ram, 0x33ba40, 1) |  | (ram, 0x33ba40, 1), (register, 0x105, 1) | inferred |
| 62 | 0x33ba1c | (unique, 0x24100, 8) = (unique, 0x23700, 8) + (register, 0x4018, 8) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4018, 8) | exact |
| 63 | 0x33ba20 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 64 | 0x33ba24 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4020, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4020, 8), (const, 0x1, 8) | inferred |
| 65 | 0x33ba28 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 66 | 0x33ba2c | if ((register, 0x105, 1)) goto (ram, 0x33ba40, 1) |  | (ram, 0x33ba40, 1), (register, 0x105, 1) | inferred |
| 67 | 0x33ba34 | (register, 0x4028, 4) = copy((const, 0x0, 4)) | (register, 0x4028, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x33ba3c | branch((ram, 0x33bacc, 1)) |  | (ram, 0x33bacc, 1) | inferred |
| 69 | 0x33ba40 | (register, 0x4028, 8) = copy((const, 0x0, 8)) | (register, 0x4028, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x33ba44 | (register, 0x4030, 8) = copy((const, 0x0, 8)) | (register, 0x4030, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x33ba48 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4090, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4090, 8), (const, 0x2, 8) | inferred |
| 72 | 0x33ba4c | (unique, 0x8800, 8) = int_mult((register, 0x4090, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4090, 8), (const, 0x4, 8) | inferred |
| 73 | 0x33ba4c | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 74 | 0x33ba50 | (unique, 0x1000048a, 8) = copy((register, 0x4090, 8)) | (unique, 0x1000048a, 8) | (register, 0x4090, 8) | inferred |
| 75 | 0x33ba54 | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4030, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4030, 8), (const, 0x1, 8) | inferred |
| 76 | 0x33ba54 | (register, 0x4028, 8) = phi((register, 0x4028, 8), (unique, 0x23700, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x33ba54 | (register, 0x4030, 8) = phi((register, 0x4030, 8), (unique, 0x23700, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (unique, 0x23700, 8) | inferred |
| 78 | 0x33ba54 | (register, 0x4038, 8) = phi((unique, 0x1000048a, 8), (register, 0x4038, 8)) | (register, 0x4038, 8) | (unique, 0x1000048a, 8), (register, 0x4038, 8) | inferred |
| 79 | 0x33ba58 | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 80 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 81 | 0x33ba58 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 82 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 83 | 0x33ba58 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 84 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 85 | 0x33ba58 | (register, 0x5041, 1) = *((const, 0x1b1, 4)) | (register, 0x5041, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 86 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 87 | 0x33ba58 | (register, 0x5061, 1) = *((const, 0x1b1, 4)) | (register, 0x5061, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 88 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 89 | 0x33ba58 | (register, 0x5081, 1) = *((const, 0x1b1, 4)) | (register, 0x5081, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 90 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 91 | 0x33ba58 | (register, 0x5042, 1) = *((const, 0x1b1, 4)) | (register, 0x5042, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 92 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 93 | 0x33ba58 | (register, 0x5062, 1) = *((const, 0x1b1, 4)) | (register, 0x5062, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 94 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 95 | 0x33ba58 | (register, 0x5082, 1) = *((const, 0x1b1, 4)) | (register, 0x5082, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 96 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 97 | 0x33ba58 | (register, 0x5043, 1) = *((const, 0x1b1, 4)) | (register, 0x5043, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 98 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 99 | 0x33ba58 | (register, 0x5063, 1) = *((const, 0x1b1, 4)) | (register, 0x5063, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 100 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 101 | 0x33ba58 | (register, 0x5083, 1) = *((const, 0x1b1, 4)) | (register, 0x5083, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 102 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 103 | 0x33ba58 | (register, 0x5044, 1) = *((const, 0x1b1, 4)) | (register, 0x5044, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 104 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 105 | 0x33ba58 | (register, 0x5064, 1) = *((const, 0x1b1, 4)) | (register, 0x5064, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 106 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 107 | 0x33ba58 | (register, 0x5084, 1) = *((const, 0x1b1, 4)) | (register, 0x5084, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 108 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 109 | 0x33ba58 | (register, 0x5045, 1) = *((const, 0x1b1, 4)) | (register, 0x5045, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 110 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 111 | 0x33ba58 | (register, 0x5065, 1) = *((const, 0x1b1, 4)) | (register, 0x5065, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 112 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 113 | 0x33ba58 | (register, 0x5085, 1) = *((const, 0x1b1, 4)) | (register, 0x5085, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 114 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 115 | 0x33ba58 | (register, 0x5046, 1) = *((const, 0x1b1, 4)) | (register, 0x5046, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 116 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 117 | 0x33ba58 | (register, 0x5066, 1) = *((const, 0x1b1, 4)) | (register, 0x5066, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 118 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 119 | 0x33ba58 | (register, 0x5086, 1) = *((const, 0x1b1, 4)) | (register, 0x5086, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 120 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 121 | 0x33ba58 | (register, 0x5047, 1) = *((const, 0x1b1, 4)) | (register, 0x5047, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 122 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 123 | 0x33ba58 | (register, 0x5067, 1) = *((const, 0x1b1, 4)) | (register, 0x5067, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 124 | 0x33ba58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 125 | 0x33ba58 | (register, 0x5087, 1) = *((const, 0x1b1, 4)) | (register, 0x5087, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 126 | 0x33ba5c | (unique, 0x23700, 8) = (register, 0x4030, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4030, 8), (const, 0x20, 8) | exact |
| 127 | 0x33ba60 | (register, 0x4038, 8) = (register, 0x4038, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 128 | 0x33ba68 | (register, 0x50e0, 4) = int_zext((unique, 0x10000343, 3)) | (register, 0x50e0, 4) | (unique, 0x10000343, 3) | inferred |
| 129 | 0x33ba68 | (register, 0x50e4, 2) = int_zext((register, 0x5062, 1)) | (register, 0x50e4, 2) | (register, 0x5062, 1) | inferred |
| 130 | 0x33ba68 | (register, 0x50e4, 4) = int_zext((unique, 0x100001c6, 3)) | (register, 0x50e4, 4) | (unique, 0x100001c6, 3) | inferred |
| 131 | 0x33ba68 | (unique, 0x100001c6, 3) = piece((register, 0x5063, 1), (register, 0x50e4, 2)) | (unique, 0x100001c6, 3) | (register, 0x5063, 1), (register, 0x50e4, 2) | inferred |
| 132 | 0x33ba68 | (unique, 0x10000341, 2) = int_zext((register, 0x5060, 1)) | (unique, 0x10000341, 2) | (register, 0x5060, 1) | inferred |
| 133 | 0x33ba68 | (unique, 0x10000343, 3) = piece((register, 0x5061, 1), (unique, 0x10000341, 2)) | (unique, 0x10000343, 3) | (register, 0x5061, 1), (unique, 0x10000341, 2) | inferred |
| 134 | 0x33ba74 | (register, 0x4800, 4) = int_and((register, 0x50e0, 4), (const, 0xffff, 4)) | (register, 0x4800, 4) | (register, 0x50e0, 4), (const, 0xffff, 4) | inferred |
| 135 | 0x33ba74 | (register, 0x4808, 4) = int_and((register, 0x50e4, 4), (const, 0xffff, 4)) | (register, 0x4808, 4) | (register, 0x50e4, 4), (const, 0xffff, 4) | inferred |
| 136 | 0x33ba74 | (register, 0x50a0, 4) = int_left((register, 0x4800, 4), (const, 0x3, 4)) | (register, 0x50a0, 4) | (register, 0x4800, 4), (const, 0x3, 4) | inferred |
| 137 | 0x33ba74 | (register, 0x50a4, 4) = int_left((unique, 0x100001e6, 4), (const, 0x3, 4)) | (register, 0x50a4, 4) | (unique, 0x100001e6, 4), (const, 0x3, 4) | inferred |
| 138 | 0x33ba74 | (register, 0x50a8, 4) = int_left((register, 0x4808, 4), (const, 0x3, 4)) | (register, 0x50a8, 4) | (register, 0x4808, 4), (const, 0x3, 4) | inferred |
| 139 | 0x33ba74 | (register, 0x50ac, 4) = int_left((unique, 0x100001ea, 4), (const, 0x3, 4)) | (register, 0x50ac, 4) | (unique, 0x100001ea, 4), (const, 0x3, 4) | inferred |
| 140 | 0x33ba74 | (unique, 0x100001e6, 4) = int_zext((register, 0x5061, 1)) | (unique, 0x100001e6, 4) | (register, 0x5061, 1) | inferred |
| 141 | 0x33ba74 | (unique, 0x100001ea, 4) = int_zext((register, 0x5063, 1)) | (unique, 0x100001ea, 4) | (register, 0x5063, 1) | inferred |
| 142 | 0x33ba7c | (register, 0x4820, 4) = int_and((unique, 0x1000014a, 4), (const, 0xffff, 4)) | (register, 0x4820, 4) | (unique, 0x1000014a, 4), (const, 0xffff, 4) | inferred |
| 143 | 0x33ba7c | (register, 0x4828, 4) = int_zext((register, 0x5066, 1)) | (register, 0x4828, 4) | (register, 0x5066, 1) | inferred |
| 144 | 0x33ba7c | (register, 0x482c, 4) = int_zext((register, 0x5067, 1)) | (register, 0x482c, 4) | (register, 0x5067, 1) | inferred |
| 145 | 0x33ba7c | (register, 0x50c0, 4) = int_left((register, 0x4820, 4), (const, 0x3, 4)) | (register, 0x50c0, 4) | (register, 0x4820, 4), (const, 0x3, 4) | inferred |
| 146 | 0x33ba7c | (register, 0x50c4, 4) = int_left((unique, 0x10000327, 4), (const, 0x3, 4)) | (register, 0x50c4, 4) | (unique, 0x10000327, 4), (const, 0x3, 4) | inferred |
| 147 | 0x33ba7c | (unique, 0x10000126, 4) = int_left((register, 0x4828, 4), (const, 0x3, 4)) | (unique, 0x10000126, 4) | (register, 0x4828, 4), (const, 0x3, 4) | inferred |
| 148 | 0x33ba7c | (unique, 0x1000012e, 4) = int_left((register, 0x482c, 4), (const, 0x3, 4)) | (unique, 0x1000012e, 4) | (register, 0x482c, 4), (const, 0x3, 4) | inferred |
| 149 | 0x33ba7c | (unique, 0x10000327, 4) = int_zext((register, 0x5065, 1)) | (unique, 0x10000327, 4) | (register, 0x5065, 1) | inferred |
| 150 | 0x33ba7c | (register, 0x50c8, 1) = subpiece((unique, 0x10000126, 4), (const, 0x0, 4)) | (register, 0x50c8, 1) | (unique, 0x10000126, 4), (const, 0x0, 4) | inferred |
| 151 | 0x33ba7c | (register, 0x50c9, 1) = subpiece((unique, 0x1000041a, 4), (const, 0x0, 4)) | (register, 0x50c9, 1) | (unique, 0x1000041a, 4), (const, 0x0, 4) | inferred |
| 152 | 0x33ba7c | (register, 0x50cc, 1) = subpiece((unique, 0x1000012e, 4), (const, 0x0, 4)) | (register, 0x50cc, 1) | (unique, 0x1000012e, 4), (const, 0x0, 4) | inferred |
| 153 | 0x33ba7c | (register, 0x50cd, 1) = subpiece((unique, 0x1000041e, 4), (const, 0x0, 4)) | (register, 0x50cd, 1) | (unique, 0x1000041e, 4), (const, 0x0, 4) | inferred |
| 154 | 0x33ba7c | (unique, 0x10000145, 2) = int_zext((register, 0x5064, 1)) | (unique, 0x10000145, 2) | (register, 0x5064, 1) | inferred |
| 155 | 0x33ba7c | (unique, 0x10000147, 3) = piece((register, 0x5065, 1), (unique, 0x10000145, 2)) | (unique, 0x10000147, 3) | (register, 0x5065, 1), (unique, 0x10000145, 2) | inferred |
| 156 | 0x33ba7c | (unique, 0x1000014a, 4) = int_zext((unique, 0x10000147, 3)) | (unique, 0x1000014a, 4) | (unique, 0x10000147, 3) | inferred |
| 157 | 0x33ba7c | (unique, 0x1000041a, 4) = int_right((unique, 0x10000126, 4), (const, 0x8, 4)) | (unique, 0x1000041a, 4) | (unique, 0x10000126, 4), (const, 0x8, 4) | inferred |
| 158 | 0x33ba7c | (unique, 0x1000041e, 4) = int_right((unique, 0x1000012e, 4), (const, 0x8, 4)) | (unique, 0x1000041e, 4) | (unique, 0x1000012e, 4), (const, 0x8, 4) | inferred |
| 159 | 0x33ba88 | (register, 0x5061, 1) = int_and((register, 0x5040, 1), (const, 0xf8, 1)) | (register, 0x5061, 1) | (register, 0x5040, 1), (const, 0xf8, 1) | inferred |
| 160 | 0x33ba88 | (register, 0x5065, 1) = int_and((register, 0x5041, 1), (const, 0xf8, 1)) | (register, 0x5065, 1) | (register, 0x5041, 1), (const, 0xf8, 1) | inferred |
| 161 | 0x33ba88 | (register, 0x5069, 1) = int_and((register, 0x5042, 1), (const, 0xf8, 1)) | (register, 0x5069, 1) | (register, 0x5042, 1), (const, 0xf8, 1) | inferred |
| 162 | 0x33ba88 | (register, 0x506d, 1) = int_and((register, 0x5043, 1), (const, 0xf8, 1)) | (register, 0x506d, 1) | (register, 0x5043, 1), (const, 0xf8, 1) | inferred |
| 163 | 0x33ba8c | (register, 0x50a0, 1) = int_and((register, 0x50a0, 1), (const, 0xe0, 1)) | (register, 0x50a0, 1) | (register, 0x50a0, 1), (const, 0xe0, 1) | inferred |
| 164 | 0x33ba8c | (register, 0x50a4, 1) = int_and((register, 0x50a4, 1), (const, 0xe0, 1)) | (register, 0x50a4, 1) | (register, 0x50a4, 1), (const, 0xe0, 1) | inferred |
| 165 | 0x33ba8c | (register, 0x50a8, 1) = int_and((register, 0x50a8, 1), (const, 0xe0, 1)) | (register, 0x50a8, 1) | (register, 0x50a8, 1), (const, 0xe0, 1) | inferred |
| 166 | 0x33ba8c | (register, 0x50ac, 1) = int_and((register, 0x50ac, 1), (const, 0xe0, 1)) | (register, 0x50ac, 1) | (register, 0x50ac, 1), (const, 0xe0, 1) | inferred |
| 167 | 0x33ba8c | (register, 0x50a0, 1) = subpiece((register, 0x50a0, 4), (const, 0x0, 4)) | (register, 0x50a0, 1) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 168 | 0x33ba8c | (register, 0x50a1, 1) = subpiece((unique, 0x10000422, 4), (const, 0x0, 4)) | (register, 0x50a1, 1) | (unique, 0x10000422, 4), (const, 0x0, 4) | inferred |
| 169 | 0x33ba8c | (register, 0x50a4, 1) = subpiece((register, 0x50a4, 4), (const, 0x0, 4)) | (register, 0x50a4, 1) | (register, 0x50a4, 4), (const, 0x0, 4) | inferred |
| 170 | 0x33ba8c | (register, 0x50a5, 1) = subpiece((unique, 0x10000426, 4), (const, 0x0, 4)) | (register, 0x50a5, 1) | (unique, 0x10000426, 4), (const, 0x0, 4) | inferred |
| 171 | 0x33ba8c | (register, 0x50a8, 1) = subpiece((register, 0x50a8, 4), (const, 0x0, 4)) | (register, 0x50a8, 1) | (register, 0x50a8, 4), (const, 0x0, 4) | inferred |
| 172 | 0x33ba8c | (register, 0x50a9, 1) = subpiece((unique, 0x1000042a, 4), (const, 0x0, 4)) | (register, 0x50a9, 1) | (unique, 0x1000042a, 4), (const, 0x0, 4) | inferred |
| 173 | 0x33ba8c | (register, 0x50ac, 1) = subpiece((register, 0x50ac, 4), (const, 0x0, 4)) | (register, 0x50ac, 1) | (register, 0x50ac, 4), (const, 0x0, 4) | inferred |
| 174 | 0x33ba8c | (register, 0x50ad, 1) = subpiece((unique, 0x1000042e, 4), (const, 0x0, 4)) | (register, 0x50ad, 1) | (unique, 0x1000042e, 4), (const, 0x0, 4) | inferred |
| 175 | 0x33ba8c | (unique, 0x10000422, 4) = int_right((unique, 0x100004d2, 4), (const, 0x8, 4)) | (unique, 0x10000422, 4) | (unique, 0x100004d2, 4), (const, 0x8, 4) | inferred |
| 176 | 0x33ba8c | (unique, 0x10000426, 4) = int_right((unique, 0x100004d6, 4), (const, 0x8, 4)) | (unique, 0x10000426, 4) | (unique, 0x100004d6, 4), (const, 0x8, 4) | inferred |
| 177 | 0x33ba8c | (unique, 0x1000042a, 4) = int_right((unique, 0x100004da, 4), (const, 0x8, 4)) | (unique, 0x1000042a, 4) | (unique, 0x100004da, 4), (const, 0x8, 4) | inferred |
| 178 | 0x33ba8c | (unique, 0x1000042e, 4) = int_right((unique, 0x100004de, 4), (const, 0x8, 4)) | (unique, 0x1000042e, 4) | (unique, 0x100004de, 4), (const, 0x8, 4) | inferred |
| 179 | 0x33ba8c | (unique, 0x100004d2, 4) = cast((register, 0x50a0, 4)) | (unique, 0x100004d2, 4) | (register, 0x50a0, 4) | inferred |
| 180 | 0x33ba8c | (unique, 0x100004d6, 4) = cast((register, 0x50a4, 4)) | (unique, 0x100004d6, 4) | (register, 0x50a4, 4) | inferred |
| 181 | 0x33ba8c | (unique, 0x100004da, 4) = cast((register, 0x50a8, 4)) | (unique, 0x100004da, 4) | (register, 0x50a8, 4) | inferred |
| 182 | 0x33ba8c | (unique, 0x100004de, 4) = cast((register, 0x50ac, 4)) | (unique, 0x100004de, 4) | (register, 0x50ac, 4) | inferred |
| 183 | 0x33ba90 | (register, 0x5081, 1) = int_and((register, 0x5044, 1), (const, 0xf8, 1)) | (register, 0x5081, 1) | (register, 0x5044, 1), (const, 0xf8, 1) | inferred |
| 184 | 0x33ba90 | (register, 0x5085, 1) = int_and((register, 0x5045, 1), (const, 0xf8, 1)) | (register, 0x5085, 1) | (register, 0x5045, 1), (const, 0xf8, 1) | inferred |
| 185 | 0x33ba90 | (register, 0x5089, 1) = int_and((register, 0x5046, 1), (const, 0xf8, 1)) | (register, 0x5089, 1) | (register, 0x5046, 1), (const, 0xf8, 1) | inferred |
| 186 | 0x33ba90 | (register, 0x508d, 1) = int_and((register, 0x5047, 1), (const, 0xf8, 1)) | (register, 0x508d, 1) | (register, 0x5047, 1), (const, 0xf8, 1) | inferred |
| 187 | 0x33ba94 | (register, 0x50c0, 1) = int_and((register, 0x50c0, 1), (const, 0xe0, 1)) | (register, 0x50c0, 1) | (register, 0x50c0, 1), (const, 0xe0, 1) | inferred |
| 188 | 0x33ba94 | (register, 0x50c4, 1) = int_and((register, 0x50c4, 1), (const, 0xe0, 1)) | (register, 0x50c4, 1) | (register, 0x50c4, 1), (const, 0xe0, 1) | inferred |
| 189 | 0x33ba94 | (register, 0x50c8, 1) = int_and((register, 0x50c8, 1), (const, 0xe0, 1)) | (register, 0x50c8, 1) | (register, 0x50c8, 1), (const, 0xe0, 1) | inferred |
| 190 | 0x33ba94 | (register, 0x50cc, 1) = int_and((register, 0x50cc, 1), (const, 0xe0, 1)) | (register, 0x50cc, 1) | (register, 0x50cc, 1), (const, 0xe0, 1) | inferred |
| 191 | 0x33ba94 | (register, 0x50c0, 1) = subpiece((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x50c0, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 192 | 0x33ba94 | (register, 0x50c1, 1) = subpiece((unique, 0x10000432, 4), (const, 0x0, 4)) | (register, 0x50c1, 1) | (unique, 0x10000432, 4), (const, 0x0, 4) | inferred |
| 193 | 0x33ba94 | (register, 0x50c4, 1) = subpiece((register, 0x50c4, 4), (const, 0x0, 4)) | (register, 0x50c4, 1) | (register, 0x50c4, 4), (const, 0x0, 4) | inferred |
| 194 | 0x33ba94 | (register, 0x50c5, 1) = subpiece((unique, 0x10000436, 4), (const, 0x0, 4)) | (register, 0x50c5, 1) | (unique, 0x10000436, 4), (const, 0x0, 4) | inferred |
| 195 | 0x33ba94 | (unique, 0x10000432, 4) = int_right((unique, 0x100004e2, 4), (const, 0x8, 4)) | (unique, 0x10000432, 4) | (unique, 0x100004e2, 4), (const, 0x8, 4) | inferred |
| 196 | 0x33ba94 | (unique, 0x10000436, 4) = int_right((unique, 0x100004e6, 4), (const, 0x8, 4)) | (unique, 0x10000436, 4) | (unique, 0x100004e6, 4), (const, 0x8, 4) | inferred |
| 197 | 0x33ba94 | (unique, 0x100004e2, 4) = cast((register, 0x50c0, 4)) | (unique, 0x100004e2, 4) | (register, 0x50c0, 4) | inferred |
| 198 | 0x33ba94 | (unique, 0x100004e6, 4) = cast((register, 0x50c4, 4)) | (unique, 0x100004e6, 4) | (register, 0x50c4, 4) | inferred |
| 199 | 0x33ba98 | (unique, 0x100002a7, 1) = int_right((register, 0x5083, 1), (const, 0x3, 4)) | (unique, 0x100002a7, 1) | (register, 0x5083, 1), (const, 0x3, 4) | inferred |
| 200 | 0x33ba98 | (unique, 0x100002ec, 1) = int_right((register, 0x5082, 1), (const, 0x3, 4)) | (unique, 0x100002ec, 1) | (register, 0x5082, 1), (const, 0x3, 4) | inferred |
| 201 | 0x33ba98 | (unique, 0x1000032f, 1) = int_right((register, 0x5080, 1), (const, 0x3, 4)) | (unique, 0x1000032f, 1) | (register, 0x5080, 1), (const, 0x3, 4) | inferred |
| 202 | 0x33ba98 | (unique, 0x10000330, 1) = int_right((register, 0x5081, 1), (const, 0x3, 4)) | (unique, 0x10000330, 1) | (register, 0x5081, 1), (const, 0x3, 4) | inferred |
| 203 | 0x33ba9c | (register, 0x5061, 1) = int_or((register, 0x50a1, 1), (register, 0x5061, 1)) | (register, 0x5061, 1) | (register, 0x50a1, 1), (register, 0x5061, 1) | inferred |
| 204 | 0x33ba9c | (register, 0x5065, 1) = int_or((register, 0x50a5, 1), (register, 0x5065, 1)) | (register, 0x5065, 1) | (register, 0x50a5, 1), (register, 0x5065, 1) | inferred |
| 205 | 0x33ba9c | (register, 0x5069, 1) = int_or((register, 0x50a9, 1), (register, 0x5069, 1)) | (register, 0x5069, 1) | (register, 0x50a9, 1), (register, 0x5069, 1) | inferred |
| 206 | 0x33ba9c | (register, 0x506d, 1) = int_or((register, 0x50ad, 1), (register, 0x506d, 1)) | (register, 0x506d, 1) | (register, 0x50ad, 1), (register, 0x506d, 1) | inferred |
| 207 | 0x33baa0 | (unique, 0x100002af, 1) = int_right((register, 0x5087, 1), (const, 0x3, 4)) | (unique, 0x100002af, 1) | (register, 0x5087, 1), (const, 0x3, 4) | inferred |
| 208 | 0x33baa0 | (unique, 0x100002b1, 1) = int_right((register, 0x5086, 1), (const, 0x3, 4)) | (unique, 0x100002b1, 1) | (register, 0x5086, 1), (const, 0x3, 4) | inferred |
| 209 | 0x33baa0 | (unique, 0x100002ed, 1) = int_right((register, 0x5084, 1), (const, 0x3, 4)) | (unique, 0x100002ed, 1) | (register, 0x5084, 1), (const, 0x3, 4) | inferred |
| 210 | 0x33baa0 | (unique, 0x100002ee, 1) = int_right((register, 0x5085, 1), (const, 0x3, 4)) | (unique, 0x100002ee, 1) | (register, 0x5085, 1), (const, 0x3, 4) | inferred |
| 211 | 0x33baa4 | (register, 0x5081, 1) = int_or((register, 0x50c1, 1), (register, 0x5081, 1)) | (register, 0x5081, 1) | (register, 0x50c1, 1), (register, 0x5081, 1) | inferred |
| 212 | 0x33baa4 | (register, 0x5085, 1) = int_or((register, 0x50c5, 1), (register, 0x5085, 1)) | (register, 0x5085, 1) | (register, 0x50c5, 1), (register, 0x5085, 1) | inferred |
| 213 | 0x33baa4 | (register, 0x5089, 1) = int_or((register, 0x50c9, 1), (register, 0x5089, 1)) | (register, 0x5089, 1) | (register, 0x50c9, 1), (register, 0x5089, 1) | inferred |
| 214 | 0x33baa4 | (register, 0x508d, 1) = int_or((register, 0x50cd, 1), (register, 0x508d, 1)) | (register, 0x508d, 1) | (register, 0x50cd, 1), (register, 0x508d, 1) | inferred |
| 215 | 0x33baa8 | (register, 0x5040, 1) = int_or((register, 0x50a0, 1), (unique, 0x1000032f, 1)) | (register, 0x5040, 1) | (register, 0x50a0, 1), (unique, 0x1000032f, 1) | inferred |
| 216 | 0x33baa8 | (register, 0x5044, 1) = int_or((register, 0x50a4, 1), (unique, 0x10000330, 1)) | (register, 0x5044, 1) | (register, 0x50a4, 1), (unique, 0x10000330, 1) | inferred |
| 217 | 0x33baa8 | (register, 0x5048, 1) = int_or((register, 0x50a8, 1), (unique, 0x100002ec, 1)) | (register, 0x5048, 1) | (register, 0x50a8, 1), (unique, 0x100002ec, 1) | inferred |
| 218 | 0x33baa8 | (register, 0x504c, 1) = int_or((register, 0x50ac, 1), (unique, 0x100002a7, 1)) | (register, 0x504c, 1) | (register, 0x50ac, 1), (unique, 0x100002a7, 1) | inferred |
| 219 | 0x33baac | (register, 0x5080, 1) = int_or((register, 0x50c0, 1), (unique, 0x100002ed, 1)) | (register, 0x5080, 1) | (register, 0x50c0, 1), (unique, 0x100002ed, 1) | inferred |
| 220 | 0x33baac | (register, 0x5084, 1) = int_or((register, 0x50c4, 1), (unique, 0x100002ee, 1)) | (register, 0x5084, 1) | (register, 0x50c4, 1), (unique, 0x100002ee, 1) | inferred |
| 221 | 0x33baac | (register, 0x5088, 1) = int_or((register, 0x50c8, 1), (unique, 0x100002b1, 1)) | (register, 0x5088, 1) | (register, 0x50c8, 1), (unique, 0x100002b1, 1) | inferred |
| 222 | 0x33baac | (register, 0x508c, 1) = int_or((register, 0x50cc, 1), (unique, 0x100002af, 1)) | (register, 0x508c, 1) | (register, 0x50cc, 1), (unique, 0x100002af, 1) | inferred |
| 223 | 0x33baac | (unique, 0x100002ca, 2) = piece((register, 0x508d, 1), (register, 0x508c, 1)) | (unique, 0x100002ca, 2) | (register, 0x508d, 1), (register, 0x508c, 1) | inferred |
| 224 | 0x33baac | (unique, 0x10000331, 2) = piece((register, 0x5089, 1), (register, 0x5088, 1)) | (unique, 0x10000331, 2) | (register, 0x5089, 1), (register, 0x5088, 1) | inferred |
| 225 | 0x33bab0 | (unique, 0x1000034d, 2) = piece((register, 0x5061, 1), (register, 0x5040, 1)) | (unique, 0x1000034d, 2) | (register, 0x5061, 1), (register, 0x5040, 1) | inferred |
| 226 | 0x33bab4 | (register, 0x4800, 4) = piece((unique, 0x10000335, 2), (unique, 0x1000034f, 2)) | (register, 0x4800, 4) | (unique, 0x10000335, 2), (unique, 0x1000034f, 2) | inferred |
| 227 | 0x33bab4 | (register, 0x5048, 6) = piece((unique, 0x10000331, 2), (register, 0x4800, 4)) | (register, 0x5048, 6) | (unique, 0x10000331, 2), (register, 0x4800, 4) | inferred |
| 228 | 0x33bab4 | (register, 0x5048, 8) = piece((unique, 0x100002ca, 2), (register, 0x5048, 6)) | (register, 0x5048, 8) | (unique, 0x100002ca, 2), (register, 0x5048, 6) | inferred |
| 229 | 0x33bab4 | (unique, 0x10000335, 2) = piece((register, 0x5085, 1), (register, 0x5084, 1)) | (unique, 0x10000335, 2) | (register, 0x5085, 1), (register, 0x5084, 1) | inferred |
| 230 | 0x33bab4 | (unique, 0x1000034f, 2) = piece((register, 0x5081, 1), (register, 0x5080, 1)) | (unique, 0x1000034f, 2) | (register, 0x5081, 1), (register, 0x5080, 1) | inferred |
| 231 | 0x33bab8 | (unique, 0x100004f2, 8) = (unique, 0x100004ea, 8) + (register, 0x4028, 8) | (unique, 0x100004f2, 8) | (unique, 0x100004ea, 8), (register, 0x4028, 8) | exact |
| 232 | 0x33bab8 | *((unique, 0x10000000, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5048, 8) | exact |
| 233 | 0x33bab8 | *((unique, 0x285300, 8)) = (unique, 0x10000351, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (unique, 0x10000351, 8) | exact |
| 234 | 0x33bab8 | (unique, 0x10000063, 3) = piece((register, 0x5044, 1), (unique, 0x1000034d, 2)) | (unique, 0x10000063, 3) | (register, 0x5044, 1), (unique, 0x1000034d, 2) | inferred |
| 235 | 0x33bab8 | (unique, 0x1000006a, 5) = piece((register, 0x5048, 1), (unique, 0x10000337, 4)) | (unique, 0x1000006a, 5) | (register, 0x5048, 1), (unique, 0x10000337, 4) | inferred |
| 236 | 0x33bab8 | (unique, 0x10000075, 7) = piece((register, 0x504c, 1), (unique, 0x1000033b, 6)) | (unique, 0x10000075, 7) | (register, 0x504c, 1), (unique, 0x1000033b, 6) | inferred |
| 237 | 0x33bab8 | (unique, 0x10000337, 4) = piece((register, 0x5065, 1), (unique, 0x10000063, 3)) | (unique, 0x10000337, 4) | (register, 0x5065, 1), (unique, 0x10000063, 3) | inferred |
| 238 | 0x33bab8 | (unique, 0x1000033b, 6) = piece((register, 0x5069, 1), (unique, 0x1000006a, 5)) | (unique, 0x1000033b, 6) | (register, 0x5069, 1), (unique, 0x1000006a, 5) | inferred |
| 239 | 0x33bab8 | (unique, 0x10000351, 8) = piece((register, 0x506d, 1), (unique, 0x10000075, 7)) | (unique, 0x10000351, 8) | (register, 0x506d, 1), (unique, 0x10000075, 7) | inferred |
| 240 | 0x33bab8 | (unique, 0x10000000, 8) = ptradd((unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 241 | 0x33bab8 | (unique, 0x100004ea, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004ea, 8) | (register, 0x4008, 8) | inferred |
| 242 | 0x33bab8 | (unique, 0x285300, 8) = cast((unique, 0x100004f2, 8)) | (unique, 0x285300, 8) | (unique, 0x100004f2, 8) | inferred |
| 243 | 0x33babc | (unique, 0x23700, 8) = (register, 0x4028, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x10, 8) | exact |
| 244 | 0x33bac0 | (unique, 0x31400, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 245 | 0x33bac0 | if ((unique, 0x31400, 1)) goto (ram, 0x33ba54, 1) |  | (ram, 0x33ba54, 1), (unique, 0x31400, 1) | inferred |
| 246 | 0x33bac4 | (register, 0x4090, 4) = subpiece((register, 0x4090, 8), (const, 0x0, 4)) | (register, 0x4090, 4) | (register, 0x4090, 8), (const, 0x0, 4) | inferred |
| 247 | 0x33bac8 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 248 | 0x33bac8 | if ((unique, 0x31600, 1)) goto (ram, 0x33bb00, 1) |  | (ram, 0x33bb00, 1), (unique, 0x31600, 1) | inferred |
| 249 | 0x33bacc | (unique, 0x79a00, 4) = (unique, 0x47c00, 4) - (register, 0x4028, 4) | (unique, 0x79a00, 4) | (unique, 0x47c00, 4), (register, 0x4028, 4) | exact |
| 250 | 0x33bacc | (register, 0x4018, 8) = phi((unique, 0x10000492, 8), (unique, 0x10000492, 8), (unique, 0x24100, 8)) | (register, 0x4018, 8) | (unique, 0x10000492, 8), (unique, 0x10000492, 8), (unique, 0x24100, 8) | inferred |
| 251 | 0x33bacc | (register, 0x4020, 8) = phi((unique, 0x1000049a, 8), (unique, 0x1000049a, 8), (unique, 0x24100, 8)) | (register, 0x4020, 8) | (unique, 0x1000049a, 8), (unique, 0x1000049a, 8), (unique, 0x24100, 8) | inferred |
| 252 | 0x33bacc | (register, 0x4028, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4090, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4090, 4) | inferred |
| 253 | 0x33bacc | (unique, 0x1000046a, 8) = copy((register, 0x4018, 8)) | (unique, 0x1000046a, 8) | (register, 0x4018, 8) | inferred |
| 254 | 0x33bad0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 255 | 0x33bad0 | (register, 0x4018, 8) = phi((unique, 0x1000046a, 8), (unique, 0x10000472, 8)) | (register, 0x4018, 8) | (unique, 0x1000046a, 8), (unique, 0x10000472, 8) | inferred |
| 256 | 0x33bad0 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (unique, 0x23700, 8) | inferred |
| 257 | 0x33bad0 | (register, 0x4028, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4028, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 258 | 0x33bad4 | (unique, 0xbc00, 8) = ptradd((register, 0x4020, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4020, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 259 | 0x33bad4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 260 | 0x33bad8 | (unique, 0xbc00, 8) = ptradd((register, 0x4020, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4020, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 261 | 0x33bad8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 262 | 0x33badc | (unique, 0x78c00, 4) = (register, 0x4028, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4028, 4), (const, 0xffffffff, 4) | exact |
| 263 | 0x33bae0 | (register, 0x4030, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4030, 2) | (unique, 0x4a100, 1) | inferred |
| 264 | 0x33bae4 | (unique, 0x100002cc, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100002cc, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 265 | 0x33bae8 | (unique, 0x24300, 2) = int_left((unique, 0x100002f3, 2), (const, 0x8, 2)) | (unique, 0x24300, 2) | (unique, 0x100002f3, 2), (const, 0x8, 2) | inferred |
| 266 | 0x33bae8 | (unique, 0x100002f3, 2) = int_and((register, 0x4030, 2), (const, 0xf8, 2)) | (unique, 0x100002f3, 2) | (register, 0x4030, 2), (const, 0xf8, 2) | inferred |
| 267 | 0x33baec | (unique, 0x100002ff, 2) = int_or((unique, 0x24300, 2), (unique, 0x28200, 2)) | (unique, 0x100002ff, 2) | (unique, 0x24300, 2), (unique, 0x28200, 2) | inferred |
| 268 | 0x33baec | (unique, 0x1000024b, 2) = int_zext((unique, 0x100002cc, 1)) | (unique, 0x1000024b, 2) | (unique, 0x100002cc, 1) | inferred |
| 269 | 0x33baec | (unique, 0x28200, 2) = int_left((unique, 0x1000024b, 2), (const, 0x5, 2)) | (unique, 0x28200, 2) | (unique, 0x1000024b, 2), (const, 0x5, 2) | inferred |
| 270 | 0x33baf0 | (unique, 0x74b00, 2) = int_or((unique, 0x100002ff, 2), (unique, 0x10000301, 2)) | (unique, 0x74b00, 2) | (unique, 0x100002ff, 2), (unique, 0x10000301, 2) | inferred |
| 271 | 0x33baf0 | (unique, 0x100002cd, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100002cd, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 272 | 0x33baf4 | *((register, 0x4018, 8)) = (unique, 0x74b00, 2) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74b00, 2) | exact |
| 273 | 0x33baf4 | (unique, 0x10000301, 2) = int_zext((unique, 0x100002cd, 1)) | (unique, 0x10000301, 2) | (unique, 0x100002cd, 1) | inferred |
| 274 | 0x33baf4 | (register, 0x4018, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 275 | 0x33baf8 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 276 | 0x33bafc | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 277 | 0x33bafc | if ((unique, 0x31300, 1)) goto (ram, 0x33bad0, 1) |  | (ram, 0x33bad0, 1), (unique, 0x31300, 1) | inferred |
| 278 | 0x33bafc | (unique, 0x10000472, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000472, 8) | (register, 0x4018, 8) | inferred |
| 279 | 0x33bb00 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 280 | 0x33bb04 | (unique, 0x10000502, 8) = (unique, 0x100004fa, 8) + (register, 0x4068, 8) | (unique, 0x10000502, 8) | (unique, 0x100004fa, 8), (register, 0x4068, 8) | exact |
| 281 | 0x33bb04 | (unique, 0x100004fa, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004fa, 8) | (register, 0x4008, 8) | inferred |
| 282 | 0x33bb04 | (unique, 0x24100, 8) = cast((unique, 0x10000502, 8)) | (unique, 0x24100, 8) | (unique, 0x10000502, 8) | inferred |
| 283 | 0x33bb08 | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x48000, 4) | inferred |
| 284 | 0x33bb08 | (register, 0x4060, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 285 | 0x33bb0c | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 286 | 0x33bb10 | if ((register, 0x108, 1)) goto (ram, 0x33b9e0, 1) |  | (ram, 0x33b9e0, 1), (register, 0x108, 1) | inferred |
| 287 | 0x33bb1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 288 | 0x33bb1c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 289 | 0x33bb24 | (unique, 0x2400, 1) = int_sless((unique, 0x48000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48000, 4), (const, 0x1, 4) | inferred |
| 290 | 0x33bb24 | if ((unique, 0x2400, 1)) goto (ram, 0x33bb9c, 1) |  | (ram, 0x33bb9c, 1), (unique, 0x2400, 1) | inferred |
| 291 | 0x33bb28 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x33bb28 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 293 | 0x33bb2c | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 294 | 0x33bb30 | (register, 0x4070, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4070, 8) | (register, 0x4008, 4) | inferred |
| 295 | 0x33bb34 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 296 | 0x33bb34 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 297 | 0x33bb34 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 298 | 0x33bb38 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100004a2, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100004a2, 4) | inferred |
| 299 | 0x33bb38 | if ((unique, 0x2400, 1)) goto (ram, 0x33bb78, 1) |  | (ram, 0x33bb78, 1), (unique, 0x2400, 1) | inferred |
| 300 | 0x33bb38 | (unique, 0x100004a2, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x100004a2, 4) | (unique, 0x47c00, 4) | inferred |
| 301 | 0x33bb3c | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 302 | 0x33bb40 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 303 | 0x33bb40 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 304 | 0x33bb40 | (register, 0x4080, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4080, 8) | (unique, 0x4a300, 1) | inferred |
| 305 | 0x33bb40 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 306 | 0x33bb44 | (unique, 0x24100, 8) = ptradd((register, 0x4068, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4068, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 307 | 0x33bb48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000402, 8) | exact |
| 308 | 0x33bb48 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 309 | 0x33bb48 | (unique, 0x100003da, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x100003b1, 8), (const, 0x0, 8) | inferred |
| 310 | 0x33bb48 | (unique, 0x10000402, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x100004a6, 8), (const, 0x0, 8) | inferred |
| 311 | 0x33bb48 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 4)) | (unique, 0x100004a6, 8) | (unique, 0x100003da, 8), (const, 0x0, 4) | inferred |
| 312 | 0x33bb4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 313 | 0x33bb4c | (unique, 0x100003b9, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 314 | 0x33bb4c | (unique, 0x100003e2, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x100003b9, 8), (const, 0x0, 8) | inferred |
| 315 | 0x33bb4c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ae, 8), (const, 0x1, 8) | inferred |
| 316 | 0x33bb4c | (unique, 0x100004ae, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 4)) | (unique, 0x100004ae, 8) | (unique, 0x100003e2, 8), (const, 0x0, 4) | inferred |
| 317 | 0x33bb50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 318 | 0x33bb50 | (unique, 0x100003c9, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 319 | 0x33bb50 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x100003c9, 8), (const, 0x0, 8) | inferred |
| 320 | 0x33bb50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004b6, 8), (const, 0x2, 8) | inferred |
| 321 | 0x33bb50 | (unique, 0x100004b6, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x0, 4)) | (unique, 0x100004b6, 8) | (unique, 0x100003f2, 8), (const, 0x0, 4) | inferred |
| 322 | 0x33bb54 | (register, 0x4088, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 2) | (unique, 0x4a100, 1) | inferred |
| 323 | 0x33bb58 | (unique, 0x100002ce, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100002ce, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 324 | 0x33bb5c | (unique, 0x24300, 2) = int_left((unique, 0x1000030f, 2), (const, 0x8, 2)) | (unique, 0x24300, 2) | (unique, 0x1000030f, 2), (const, 0x8, 2) | inferred |
| 325 | 0x33bb5c | (unique, 0x1000030f, 2) = int_and((register, 0x4088, 2), (const, 0xf8, 2)) | (unique, 0x1000030f, 2) | (register, 0x4088, 2), (const, 0xf8, 2) | inferred |
| 326 | 0x33bb60 | (unique, 0x1000031b, 2) = int_or((unique, 0x24300, 2), (unique, 0x28200, 2)) | (unique, 0x1000031b, 2) | (unique, 0x24300, 2), (unique, 0x28200, 2) | inferred |
| 327 | 0x33bb60 | (unique, 0x10000273, 2) = int_zext((unique, 0x100002ce, 1)) | (unique, 0x10000273, 2) | (unique, 0x100002ce, 1) | inferred |
| 328 | 0x33bb60 | (unique, 0x28200, 2) = int_left((unique, 0x10000273, 2), (const, 0x5, 2)) | (unique, 0x28200, 2) | (unique, 0x10000273, 2), (const, 0x5, 2) | inferred |
| 329 | 0x33bb64 | (unique, 0x74c00, 2) = int_or((unique, 0x1000031b, 2), (unique, 0x1000031d, 2)) | (unique, 0x74c00, 2) | (unique, 0x1000031b, 2), (unique, 0x1000031d, 2) | inferred |
| 330 | 0x33bb64 | (unique, 0x100002cf, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100002cf, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 331 | 0x33bb68 | (unique, 0xda00, 8) = int_mult((register, 0x4078, 8), (const, 0x2, 8)) | (unique, 0xda00, 8) | (register, 0x4078, 8), (const, 0x2, 8) | inferred |
| 332 | 0x33bb68 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 333 | 0x33bb68 | *((unique, 0x100004be, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0x100004be, 8), (unique, 0x74c00, 2) | exact |
| 334 | 0x33bb68 | (unique, 0x1000031d, 2) = int_zext((unique, 0x100002cf, 1)) | (unique, 0x1000031d, 2) | (unique, 0x100002cf, 1) | inferred |
| 335 | 0x33bb68 | (unique, 0x100004be, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100004be, 8) | (unique, 0xe300, 8) | inferred |
| 336 | 0x33bb6c | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 337 | 0x33bb70 | (register, 0x108, 1) = int_notequal((unique, 0x47e00, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (unique, 0x47e00, 8), (unique, 0x23700, 8) | inferred |
| 338 | 0x33bb74 | if ((register, 0x108, 1)) goto (ram, 0x33bb40, 1) |  | (ram, 0x33bb40, 1), (register, 0x108, 1) | inferred |
| 339 | 0x33bb78 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 340 | 0x33bb7c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 341 | 0x33bb80 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48000, 4) | inferred |
| 342 | 0x33bb84 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 343 | 0x33bb88 | if ((register, 0x108, 1)) goto (ram, 0x33bb34, 1) |  | (ram, 0x33bb34, 1), (register, 0x108, 1) | inferred |
| 344 | 0x33bb90 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 345 | 0x33bb90 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 346 | 0x33bb98 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 347 | 0x33bb98 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 348 | 0x33bba0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 349 | 0x33bba0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 350 | 0x33bba8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 351 | 0x33bba8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x33b964\n0x33b978"]
    BB1["Block 1\n0x33b97c\n0x33b980"]
    BB2["Block 2\n0x33bb20\n0x33bb24"]
    BB3["Block 3\n0x33bb28\n0x33bb30"]
    BB4["Block 4\n0x33bb34\n0x33bb38"]
    BB5["Block 5\n0x33bb3c\n0x33bb3c"]
    BB6["Block 6\n0x33bb40\n0x33bb74"]
    BB7["Block 7\n0x33bb78\n0x33bb88"]
    BB8["Block 8\n0x33bb8c\n0x33bb90"]
    BB9["Block 9\n0x33bb9c\n0x33bba0"]
    BB10["Block 10\n0x33b984\n0x33b988"]
    BB11["Block 11\n0x33bb94\n0x33bb98"]
    BB12["Block 12\n0x33b98c\n0x33b990"]
    BB13["Block 13\n0x33bba4\n0x33bba8"]
    BB14["Block 14\n0x33b994\n0x33b9c0"]
    BB15["Block 15\n0x33b9c0\n0x33b9c0"]
    BB16["Block 16\n0x33b9c0\n0x33b9dc"]
    BB17["Block 17\n0x33b9e0\n0x33b9e4"]
    BB18["Block 18\n0x33b9e8\n0x33b9f0"]
    BB19["Block 19\n0x33b9f4\n0x33b9fc"]
    BB20["Block 20\n0x33ba00\n0x33ba18"]
    BB21["Block 21\n0x33ba1c\n0x33ba2c"]
    BB22["Block 22\n0x33ba34\n0x33ba3c"]
    BB23["Block 23\n0x33ba40\n0x33ba50"]
    BB24["Block 24\n0x33ba54\n0x33bac0"]
    BB25["Block 25\n0x33bac4\n0x33bac8"]
    BB26["Block 26\n0x33bacc\n0x33bacc"]
    BB27["Block 27\n0x33bad0\n0x33bafc"]
    BB28["Block 28\n0x33bb00\n0x33bb10"]
    BB29["Block 29\n0x33bb14\n0x33bb1c"]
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
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB28
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB17
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33b964 | 0x33b978 | 0 | 2 |
| 1 | 0x33b97c | 0x33b980 | 1 | 2 |
| 2 | 0x33bb20 | 0x33bb24 | 2 | 2 |
| 3 | 0x33bb28 | 0x33bb30 | 1 | 1 |
| 4 | 0x33bb34 | 0x33bb38 | 2 | 2 |
| 5 | 0x33bb3c | 0x33bb3c | 1 | 1 |
| 6 | 0x33bb40 | 0x33bb74 | 2 | 2 |
| 7 | 0x33bb78 | 0x33bb88 | 2 | 2 |
| 8 | 0x33bb8c | 0x33bb90 | 1 | 0 |
| 9 | 0x33bb9c | 0x33bba0 | 1 | 0 |
| 10 | 0x33b984 | 0x33b988 | 1 | 2 |
| 11 | 0x33bb94 | 0x33bb98 | 1 | 0 |
| 12 | 0x33b98c | 0x33b990 | 1 | 2 |
| 13 | 0x33bba4 | 0x33bba8 | 1 | 0 |
| 14 | 0x33b994 | 0x33b9c0 | 1 | 2 |
| 15 | 0x33b9c0 | 0x33b9c0 | 1 | 1 |
| 16 | 0x33b9c0 | 0x33b9dc | 2 | 1 |
| 17 | 0x33b9e0 | 0x33b9e4 | 2 | 2 |
| 18 | 0x33b9e8 | 0x33b9f0 | 1 | 2 |
| 19 | 0x33b9f4 | 0x33b9fc | 1 | 2 |
| 20 | 0x33ba00 | 0x33ba18 | 1 | 2 |
| 21 | 0x33ba1c | 0x33ba2c | 1 | 2 |
| 22 | 0x33ba34 | 0x33ba3c | 2 | 1 |
| 23 | 0x33ba40 | 0x33ba50 | 2 | 1 |
| 24 | 0x33ba54 | 0x33bac0 | 2 | 2 |
| 25 | 0x33bac4 | 0x33bac8 | 1 | 2 |
| 26 | 0x33bacc | 0x33bacc | 3 | 1 |
| 27 | 0x33bad0 | 0x33bafc | 2 | 2 |
| 28 | 0x33bb00 | 0x33bb10 | 3 | 2 |
| 29 | 0x33bb14 | 0x33bb1c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x33b964\n0x33b97b"]
    BB1["Block 1\n0x33b97c\n0x33b983"]
    BB2["Block 2\n0x33b984\n0x33b98b"]
    BB3["Block 3\n0x33b98c\n0x33b993"]
    BB4["Block 4\n0x33b994\n0x33b9df"]
    BB5["Block 5\n0x33b9e0\n0x33b9e7"]
    BB6["Block 6\n0x33b9e8\n0x33b9f3"]
    BB7["Block 7\n0x33b9f4\n0x33b9ff"]
    BB8["Block 8\n0x33ba00\n0x33ba1b"]
    BB9["Block 9\n0x33ba1c\n0x33ba2f"]
    BB10["Block 10\n0x33ba30\n0x33ba33"]
    BB11["Block 11\n0x33ba34\n0x33ba3f"]
    BB12["Block 12\n0x33ba40\n0x33ba53"]
    BB13["Block 13\n0x33ba54\n0x33bac3"]
    BB14["Block 14\n0x33bac4\n0x33bacb"]
    BB15["Block 15\n0x33bacc\n0x33bacf"]
    BB16["Block 16\n0x33bad0\n0x33baff"]
    BB17["Block 17\n0x33bb00\n0x33bb13"]
    BB18["Block 18\n0x33bb14\n0x33bb1f"]
    BB19["Block 19\n0x33bb20\n0x33bb27"]
    BB20["Block 20\n0x33bb28\n0x33bb33"]
    BB21["Block 21\n0x33bb34\n0x33bb3b"]
    BB22["Block 22\n0x33bb3c\n0x33bb3f"]
    BB23["Block 23\n0x33bb40\n0x33bb77"]
    BB24["Block 24\n0x33bb78\n0x33bb8b"]
    BB25["Block 25\n0x33bb8c\n0x33bb93"]
    BB26["Block 26\n0x33bb94\n0x33bb9b"]
    BB27["Block 27\n0x33bb9c\n0x33bba3"]
    BB28["Block 28\n0x33bba4\n0x33bbab"]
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
| 0 | 0x33b964 | 0x33b97b | 6 |
| 1 | 0x33b97c | 0x33b983 | 2 |
| 2 | 0x33b984 | 0x33b98b | 2 |
| 3 | 0x33b98c | 0x33b993 | 2 |
| 4 | 0x33b994 | 0x33b9df | 19 |
| 5 | 0x33b9e0 | 0x33b9e7 | 2 |
| 6 | 0x33b9e8 | 0x33b9f3 | 3 |
| 7 | 0x33b9f4 | 0x33b9ff | 3 |
| 8 | 0x33ba00 | 0x33ba1b | 7 |
| 9 | 0x33ba1c | 0x33ba2f | 5 |
| 10 | 0x33ba30 | 0x33ba33 | 1 |
| 11 | 0x33ba34 | 0x33ba3f | 3 |
| 12 | 0x33ba40 | 0x33ba53 | 5 |
| 13 | 0x33ba54 | 0x33bac3 | 28 |
| 14 | 0x33bac4 | 0x33bacb | 2 |
| 15 | 0x33bacc | 0x33bacf | 1 |
| 16 | 0x33bad0 | 0x33baff | 12 |
| 17 | 0x33bb00 | 0x33bb13 | 5 |
| 18 | 0x33bb14 | 0x33bb1f | 3 |
| 19 | 0x33bb20 | 0x33bb27 | 2 |
| 20 | 0x33bb28 | 0x33bb33 | 3 |
| 21 | 0x33bb34 | 0x33bb3b | 2 |
| 22 | 0x33bb3c | 0x33bb3f | 1 |
| 23 | 0x33bb40 | 0x33bb77 | 14 |
| 24 | 0x33bb78 | 0x33bb8b | 5 |
| 25 | 0x33bb8c | 0x33bb93 | 2 |
| 26 | 0x33bb94 | 0x33bb9b | 2 |
| 27 | 0x33bb9c | 0x33bba3 | 2 |
| 28 | 0x33bba4 | 0x33bbab | 2 |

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
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 18 | 22 |
| 20 | 23 |
| 23 | 24 |
| 24 | 25 |
| 18 | 26 |
| 26 | 27 |
| 17 | 28 |
| 28 | 29 |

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
| global_write | addr: (unique, 0x100004be, 8) |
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
| `0x866e00` | — | — | INDIRECTION | No | Yes |
| `0x8881a8` | — | — | DATA | No | Yes |
