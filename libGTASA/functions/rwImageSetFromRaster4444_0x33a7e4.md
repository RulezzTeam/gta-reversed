# Function: `_rwImageSetFromRaster4444`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33a7e4` |
| **Signature** | `RwImage * _rwImageSetFromRaster4444(RwImage * image, RwUInt8 * rasPixels, RwInt32 rasStride)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x33a7e4` .. `0x33a943` |

## Function Metadata

**Comment:**

imrascnv.cpp:486
DWARF DIE: 96cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33a7e4
 * Signature: RwImage * _rwImageSetFromRaster4444(RwImage * image, RwUInt8 * rasPixels, RwInt32 rasStride)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined8 | undefined8
 * TYPE: char | char
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: ushort | ushort
 * TYPE: byte * | byte
 * TYPE: uint | uint
 * TYPE: RwImage * | RwImage
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 */

/* imrascnv.cpp:486
   DWARF DIE: 96cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwImage * _rwImageSetFromRaster4444(RwImage *image,RwUInt8 *rasPixels,RwInt32 rasStride)

{
  RwUInt8 *pRVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  ushort *puVar7;
  RwUInt8 *pRVar8;
  long lVar9;
  ushort *puVar10;
  long lVar11;
  RwUInt8 *pRVar12;
  byte *pbVar13;
  long lVar14;
  RwUInt8 *pRVar15;
  ulong uVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  ushort uVar20;
  ushort uVar21;
  char cVar23;
  char cVar24;
  char cVar25;
  undefined8 uVar22;
  char cVar27;
  char cVar28;
  char cVar29;
  undefined8 uVar26;
  RwUInt8 RVar31;
  ulong uVar30;
  ulong uVar32;
  
                    /* Unresolved local var: RwInt32 y@[???]
                       Unresolved local var: RwInt32 height@[???]
                       Unresolved local var: RwInt32 width@[???]
                       Unresolved local var: RwUInt8 * imagePixels@[???]
                       Unresolved local var: RwInt32 x@[???]
                       Unresolved local var: RwInt32 imageStride@[???] */
  iVar2 = image->height;
  if (0 < iVar2) {
    uVar3 = image->width;
    pRVar15 = image->cpPixels;
    iVar4 = image->stride;
    lVar14 = 0;
    uVar16 = (ulong)(uVar3 - 1);
    lVar18 = (uVar16 + 1) - (ulong)(uVar3 & 7);
    puVar7 = (ushort *)rasPixels;
    pRVar8 = pRVar15;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt16 * npIn@[???]
                       Unresolved local var: RwRGBA * rpOut@[???] */
      if (0 < (int)uVar3) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwUInt16 inPixel@[???]
                       Unresolved local var: RwUInt32 pixelAs8888@[???] */
        iVar17 = 0;
        puVar10 = puVar7;
        pRVar12 = pRVar8;
        if (uVar16 + 1 < 8) {
LAB_0033a888:
          iVar17 = 0;
        }
        else if (lVar18 != 0) {
          lVar11 = lVar14 * rasStride;
          lVar9 = lVar14 * iVar4;
          if ((pRVar15 + lVar9 < rasPixels + uVar16 * 2 + 2 + lVar11) &&
             (rasPixels + lVar11 < pRVar15 + uVar16 * 4 + 4 + lVar9)) goto LAB_0033a888;
          lVar11 = 0;
          lVar9 = 0;
          puVar10 = puVar7 + lVar18;
          pRVar12 = pRVar8 + lVar18 * 4;
          lVar19 = lVar18;
          do {
            uVar26 = ((undefined8 *)((long)puVar7 + lVar11))[1];
            uVar22 = *(undefined8 *)((long)puVar7 + lVar11);
            pRVar1 = pRVar8 + lVar9;
            lVar9 = lVar9 + 0x20;
            lVar19 = lVar19 + -8;
            uVar20 = (ushort)((ulong)uVar22 >> 0x10);
            uVar21 = (ushort)((ulong)uVar26 >> 0x10);
            cVar23 = (char)((ulong)uVar22 >> 0x10);
            cVar24 = (char)((ulong)uVar22 >> 0x20);
            cVar25 = (char)((ulong)uVar22 >> 0x30);
            cVar27 = (char)((ulong)uVar26 >> 0x10);
            cVar28 = (char)((ulong)uVar26 >> 0x20);
            cVar29 = (char)((ulong)uVar26 >> 0x30);
            uVar32 = CONCAT17((char)(ushort)((ulong)uVar26 >> 0x34),
                              CONCAT16((char)((ushort)((ulong)uVar26 >> 0x20) >> 4),
                                       CONCAT15((char)(uVar21 >> 4),
                                                CONCAT14((char)((CONCAT24(uVar21,(int)uVar26) &
                                                                0xffff0000ffff) >> 4),
                                                         CONCAT13((char)(ushort)((ulong)uVar22 >>
                                                                                0x34),
                                                                  CONCAT12((char)((ushort)((ulong)
                                                  uVar22 >> 0x20) >> 4),
                                                  CONCAT11((char)(uVar20 >> 4),
                                                           (char)((CONCAT24(uVar20,(int)uVar22) &
                                                                  0xffff0000ffff) >> 4)))))))) &
                     0xf0f0f0f0f0f0f0f0;
            uVar30 = CONCAT17(cVar29,CONCAT16(cVar28,CONCAT15(cVar27,CONCAT14((char)uVar26,
                                                                              CONCAT13(cVar25,
                                                  CONCAT12(cVar24,CONCAT11(cVar23,(char)uVar22))))))
                             ) & 0xf0f0f0f0f0f0f0f0;
            lVar11 = lVar11 + 0x10;
            *pRVar1 = (RwUInt8)uVar30;
            pRVar1[1] = (RwUInt8)uVar30;
            pRVar1[2] = (char)uVar22 << 4;
            pRVar1[3] = (RwUInt8)uVar32;
            RVar31 = (RwUInt8)(uVar30 >> 8);
            pRVar1[4] = RVar31;
            pRVar1[5] = RVar31;
            pRVar1[6] = cVar23 << 4;
            pRVar1[7] = (RwUInt8)(uVar32 >> 8);
            RVar31 = (RwUInt8)(uVar30 >> 0x10);
            pRVar1[8] = RVar31;
            pRVar1[9] = RVar31;
            pRVar1[10] = cVar24 << 4;
            pRVar1[0xb] = (RwUInt8)(uVar32 >> 0x10);
            RVar31 = (RwUInt8)(uVar30 >> 0x18);
            pRVar1[0xc] = RVar31;
            pRVar1[0xd] = RVar31;
            pRVar1[0xe] = cVar25 << 4;
            pRVar1[0xf] = (RwUInt8)(uVar32 >> 0x18);
            RVar31 = (RwUInt8)(uVar30 >> 0x20);
            pRVar1[0x10] = RVar31;
            pRVar1[0x11] = RVar31;
            pRVar1[0x12] = (char)uVar26 << 4;
            pRVar1[0x13] = (RwUInt8)(uVar32 >> 0x20);
            RVar31 = (RwUInt8)(uVar30 >> 0x28);
            pRVar1[0x14] = RVar31;
            pRVar1[0x15] = RVar31;
            pRVar1[0x16] = cVar27 << 4;
            pRVar1[0x17] = (RwUInt8)(uVar32 >> 0x28);
            RVar31 = (RwUInt8)(uVar30 >> 0x30);
            pRVar1[0x18] = RVar31;
            pRVar1[0x19] = RVar31;
            pRVar1[0x1a] = cVar28 << 4;
            pRVar1[0x1b] = (RwUInt8)(uVar32 >> 0x30);
            RVar31 = (RwUInt8)(uVar30 >> 0x38);
            pRVar1[0x1c] = RVar31;
            pRVar1[0x1d] = RVar31;
            pRVar1[0x1e] = cVar29 << 4;
            pRVar1[0x1f] = (RwUInt8)(uVar32 >> 0x38);
          } while (lVar19 != 0);
          iVar17 = (int)lVar18;
          if ((uVar3 & 7) == 0) goto LAB_0033a928;
        }
        iVar17 = uVar3 - iVar17;
        pbVar13 = pRVar12 + 3;
        do {
          uVar20 = *puVar10;
          iVar17 = iVar17 + -1;
          bVar6 = (byte)uVar20;
          bVar5 = bVar6 & 0xf0;
          pbVar13[-3] = bVar5;
          pbVar13[-2] = bVar5;
          pbVar13[-1] = bVar6 << 4;
          *pbVar13 = (byte)(uVar20 >> 4) & 0xf0;
          puVar10 = puVar10 + 1;
          pbVar13 = pbVar13 + 4;
        } while (iVar17 != 0);
      }
LAB_0033a928:
      lVar14 = lVar14 + 1;
      pRVar8 = pRVar8 + iVar4;
      puVar7 = (ushort *)((long)puVar7 + (long)rasStride);
    } while ((int)lVar14 != iVar2);
  }
  return image;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33a7e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x33a7e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x33a7f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x33a7f0` | **CBRANCH** | `` | `(ram, 0x33a93c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x33a7f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x33a7f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x33a7f8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x33a7f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x33a7fc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x33a7fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x33a7fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x33a800` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x33a804` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 13 | `0x33a804` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x33a808` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 15 | `0x33a808` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x33a80c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x33a810` | **INT_MULT** | `(register, 0x4088, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 18 | `0x33a814` | **INT_MULT** | `(register, 0x4090, 8)` | `(register, 0x4080, 8), (const, 0x2, 8)` | Integer multiplication |
| 19 | `0x33a818` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x33a81c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x4, 8)` | Integer addition |
| 21 | `0x33a820` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x2, 8)` | Integer addition |
| 22 | `0x33a824` | **INT_SUB** | `(register, 0x4090, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | Integer subtraction |
| 23 | `0x33a830` | **COPY** | `(unique, 0x10000293, 8)` | `(unique, 0x100002fb, 8)` | Direct copy/assignment of a value |
| 24 | `0x33a830` | **COPY** | `(unique, 0x1000029b, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 25 | `0x33a830` | **CAST** | `(unique, 0x100002fb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x33a834` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000293, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x33a834` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x1000029b, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x33a834` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x33a838` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000303, 4)` | Signed integer less-than (<) |
| 30 | `0x33a838` | **CBRANCH** | `` | `(ram, 0x33a928, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x33a838` | **CAST** | `(unique, 0x10000303, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 32 | `0x33a83c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 33 | `0x33a840` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x33a844` | **CBRANCH** | `` | `(ram, 0x33a888, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 35 | `0x33a844` | **COPY** | `(unique, 0x100002eb, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 36 | `0x33a844` | **COPY** | `(unique, 0x100002f3, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 37 | `0x33a850` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x33a850` | **CBRANCH** | `` | `(ram, 0x33a8f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x33a854` | **INT_MULT** | `(register, 0x4028, 8)` | `(register, 0x4048, 8), (register, 0x4068, 8)` | Integer multiplication |
| 40 | `0x33a858` | **INT_MULT** | `(register, 0x4020, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8)` | Integer multiplication |
| 41 | `0x33a85c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4028, 8)` | Integer addition |
| 42 | `0x33a860` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4020, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x33a864` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x33a868` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 45 | `0x33a86c` | **CBRANCH** | `` | `(ram, 0x33a894, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 46 | `0x33a870` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4020, 8)` | Integer addition |
| 47 | `0x33a874` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x33a878` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4028, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x33a87c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 50 | `0x33a880` | **CBRANCH** | `` | `(ram, 0x33a894, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x33a888` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x33a890` | **BRANCH** | `` | `(ram, 0x33a8f4, 1)` | Unconditional jump to target address |
| 53 | `0x33a894` | **COPY** | `(register, 0x4030, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x33a898` | **COPY** | `(register, 0x4038, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x33a89c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4090, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x33a8a0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4090, 8), (const, 0x4, 8)` | Integer multiplication |
| 57 | `0x33a8a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x33a8a4` | **COPY** | `(unique, 0x100002e3, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 59 | `0x33a8a8` | **INT_ADD** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000307, 8), (register, 0x4030, 8)` | Integer addition |
| 60 | `0x33a8a8` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 61 | `0x33a8a8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6f00, 8)` | Load value from memory address |
| 62 | `0x33a8a8` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x33a8a8` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x33a8a8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100002e3, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x33a8a8` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x33a8a8` | **CAST** | `(unique, 0x10000307, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 67 | `0x33a8a8` | **CAST** | `(unique, 0x1a6f00, 8)` | `(unique, 0x1000030f, 8)` | Type cast without changing bit representation |
| 68 | `0x33a8ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (register, 0x4038, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x33a8b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4038, 8), (const, 0x20, 8)` | Integer addition |
| 70 | `0x33a8b4` | **INT_ADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 71 | `0x33a8b8` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x100001c3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x33a8b8` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x100001cb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x33a8b8` | **SUBPIECE** | `(unique, 0x10000036, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x33a8b8` | **INT_AND** | `(unique, 0x1000003e, 6)` | `(unique, 0x100000ba, 6), (const, 0xffff0000ffff, 6)` | Bitwise AND |
| 75 | `0x33a8b8` | **PIECE** | `(unique, 0x100000ba, 6)` | `(register, 0x4802, 2), (unique, 0x10000036, 4)` | Concatenate two values into a larger one |
| 76 | `0x33a8b8` | **INT_RIGHT** | `(unique, 0x100001c3, 8)` | `(unique, 0x10000317, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x33a8b8` | **INT_RIGHT** | `(unique, 0x100001cb, 8)` | `(unique, 0x1000031f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x33a8b8` | **CAST** | `(unique, 0x10000317, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 79 | `0x33a8b8` | **CAST** | `(unique, 0x1000031f, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 80 | `0x33a8bc` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x100001db, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x33a8bc` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x100001e3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x33a8bc` | **SUBPIECE** | `(unique, 0x1000004a, 4)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x33a8bc` | **INT_AND** | `(unique, 0x10000052, 6)` | `(unique, 0x100000c0, 6), (const, 0xffff0000ffff, 6)` | Bitwise AND |
| 84 | `0x33a8bc` | **PIECE** | `(unique, 0x100000c0, 6)` | `(register, 0x4802, 2), (unique, 0x1000004a, 4)` | Concatenate two values into a larger one |
| 85 | `0x33a8bc` | **INT_RIGHT** | `(unique, 0x100001db, 8)` | `(unique, 0x10000327, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x33a8bc` | **INT_RIGHT** | `(unique, 0x100001e3, 8)` | `(unique, 0x1000032f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x33a8bc` | **CAST** | `(unique, 0x10000327, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 88 | `0x33a8bc` | **CAST** | `(unique, 0x1000032f, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 89 | `0x33a8c0` | **INT_RIGHT** | `(unique, 0x100000c6, 6)` | `(unique, 0x1000003e, 6), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x33a8c0` | **INT_RIGHT** | `(unique, 0x100000cc, 2)` | `(register, 0x4802, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x33a8c0` | **INT_RIGHT** | `(unique, 0x100000ce, 2)` | `(register, 0x4804, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x33a8c0` | **SUBPIECE** | `(unique, 0x100000d0, 2)` | `(unique, 0x100001d3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x33a8c0` | **INT_RIGHT** | `(unique, 0x100001d3, 8)` | `(unique, 0x10000337, 8), (const, 0x34, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x33a8c0` | **CAST** | `(unique, 0x10000337, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 95 | `0x33a8c4` | **INT_RIGHT** | `(unique, 0x100000d6, 6)` | `(unique, 0x10000052, 6), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 96 | `0x33a8c4` | **INT_RIGHT** | `(unique, 0x100000dc, 2)` | `(register, 0x4802, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 97 | `0x33a8c4` | **INT_RIGHT** | `(unique, 0x100000de, 2)` | `(register, 0x4804, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 98 | `0x33a8c4` | **SUBPIECE** | `(unique, 0x100000e0, 2)` | `(unique, 0x100001eb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x33a8c4` | **INT_RIGHT** | `(unique, 0x100001eb, 8)` | `(unique, 0x1000033f, 8), (const, 0x34, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x33a8c4` | **CAST** | `(unique, 0x1000033f, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 101 | `0x33a8c8` | **SUBPIECE** | `(register, 0x5062, 1)` | `(unique, 0x100000cc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x33a8c8` | **SUBPIECE** | `(register, 0x5064, 1)` | `(unique, 0x100000ce, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x33a8c8` | **SUBPIECE** | `(register, 0x5066, 1)` | `(unique, 0x100000d0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x33a8c8` | **SUBPIECE** | `(register, 0x506a, 1)` | `(unique, 0x100000dc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x33a8c8` | **SUBPIECE** | `(register, 0x506c, 1)` | `(unique, 0x100000de, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x33a8c8` | **SUBPIECE** | `(register, 0x506e, 1)` | `(unique, 0x100000e0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x33a8c8` | **SUBPIECE** | `(unique, 0x10000145, 1)` | `(unique, 0x100000d6, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x33a8c8` | **SUBPIECE** | `(unique, 0x10000147, 1)` | `(unique, 0x100000c6, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x33a8c8` | **PIECE** | `(unique, 0x10000149, 2)` | `(register, 0x5062, 1), (unique, 0x10000147, 1)` | Concatenate two values into a larger one |
| 110 | `0x33a8c8` | **PIECE** | `(unique, 0x1000014b, 3)` | `(register, 0x5064, 1), (unique, 0x10000149, 2)` | Concatenate two values into a larger one |
| 111 | `0x33a8c8` | **PIECE** | `(unique, 0x1000014e, 4)` | `(register, 0x5066, 1), (unique, 0x1000014b, 3)` | Concatenate two values into a larger one |
| 112 | `0x33a8c8` | **PIECE** | `(unique, 0x1000016c, 5)` | `(unique, 0x10000145, 1), (unique, 0x1000014e, 4)` | Concatenate two values into a larger one |
| 113 | `0x33a8c8` | **PIECE** | `(unique, 0x10000171, 6)` | `(register, 0x506a, 1), (unique, 0x1000016c, 5)` | Concatenate two values into a larger one |
| 114 | `0x33a8c8` | **PIECE** | `(unique, 0x10000177, 7)` | `(register, 0x506c, 1), (unique, 0x10000171, 6)` | Concatenate two values into a larger one |
| 115 | `0x33a8c8` | **PIECE** | `(unique, 0x1000017e, 8)` | `(register, 0x506e, 1), (unique, 0x10000177, 7)` | Concatenate two values into a larger one |
| 116 | `0x33a8cc` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x100001f3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x33a8cc` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x100001fb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x33a8cc` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x10000203, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x33a8cc` | **SUBPIECE** | `(register, 0x5028, 1)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x33a8cc` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x1000020b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x33a8cc` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x10000213, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x33a8cc` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x1000021b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x33a8cc` | **SUBPIECE** | `(unique, 0x10000090, 1)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x33a8cc` | **PIECE** | `(unique, 0x10000101, 2)` | `(register, 0x5022, 1), (unique, 0x10000090, 1)` | Concatenate two values into a larger one |
| 125 | `0x33a8cc` | **PIECE** | `(unique, 0x10000103, 3)` | `(register, 0x5024, 1), (unique, 0x10000101, 2)` | Concatenate two values into a larger one |
| 126 | `0x33a8cc` | **PIECE** | `(unique, 0x10000106, 4)` | `(register, 0x5026, 1), (unique, 0x10000103, 3)` | Concatenate two values into a larger one |
| 127 | `0x33a8cc` | **PIECE** | `(unique, 0x1000010a, 5)` | `(register, 0x5028, 1), (unique, 0x10000106, 4)` | Concatenate two values into a larger one |
| 128 | `0x33a8cc` | **PIECE** | `(unique, 0x1000010f, 6)` | `(register, 0x502a, 1), (unique, 0x1000010a, 5)` | Concatenate two values into a larger one |
| 129 | `0x33a8cc` | **PIECE** | `(unique, 0x1000012e, 7)` | `(register, 0x502c, 1), (unique, 0x1000010f, 6)` | Concatenate two values into a larger one |
| 130 | `0x33a8cc` | **PIECE** | `(unique, 0x10000135, 8)` | `(register, 0x502e, 1), (unique, 0x1000012e, 7)` | Concatenate two values into a larger one |
| 131 | `0x33a8cc` | **INT_RIGHT** | `(unique, 0x100001f3, 8)` | `(unique, 0x10000347, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 132 | `0x33a8cc` | **INT_RIGHT** | `(unique, 0x100001fb, 8)` | `(unique, 0x1000034f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 133 | `0x33a8cc` | **INT_RIGHT** | `(unique, 0x10000203, 8)` | `(unique, 0x10000357, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 134 | `0x33a8cc` | **INT_RIGHT** | `(unique, 0x1000020b, 8)` | `(unique, 0x1000035f, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 135 | `0x33a8cc` | **INT_RIGHT** | `(unique, 0x10000213, 8)` | `(unique, 0x10000367, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 136 | `0x33a8cc` | **INT_RIGHT** | `(unique, 0x1000021b, 8)` | `(unique, 0x1000036f, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 137 | `0x33a8cc` | **CAST** | `(unique, 0x10000347, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 138 | `0x33a8cc` | **CAST** | `(unique, 0x1000034f, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 139 | `0x33a8cc` | **CAST** | `(unique, 0x10000357, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 140 | `0x33a8cc` | **CAST** | `(unique, 0x1000035f, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 141 | `0x33a8cc` | **CAST** | `(unique, 0x10000367, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 142 | `0x33a8cc` | **CAST** | `(unique, 0x1000036f, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 143 | `0x33a8d0` | **INT_AND** | `(register, 0x50a0, 8)` | `(unique, 0x1000017e, 8), (const, 0xf0f0f0f0f0f0f0f0, 8)` | Bitwise AND |
| 144 | `0x33a8d4` | **INT_AND** | `(register, 0x5040, 8)` | `(unique, 0x10000135, 8), (const, 0xf0f0f0f0f0f0f0f0, 8)` | Bitwise AND |
| 145 | `0x33a8d8` | **INT_LEFT** | `(register, 0x5080, 1)` | `(unique, 0x10000090, 1), (const, 0x4, 1)` | Left bit shift |
| 146 | `0x33a8d8` | **INT_LEFT** | `(register, 0x5081, 1)` | `(register, 0x5022, 1), (const, 0x4, 1)` | Left bit shift |
| 147 | `0x33a8d8` | **INT_LEFT** | `(register, 0x5082, 1)` | `(register, 0x5024, 1), (const, 0x4, 1)` | Left bit shift |
| 148 | `0x33a8d8` | **INT_LEFT** | `(register, 0x5083, 1)` | `(register, 0x5026, 1), (const, 0x4, 1)` | Left bit shift |
| 149 | `0x33a8d8` | **INT_LEFT** | `(register, 0x5084, 1)` | `(register, 0x5028, 1), (const, 0x4, 1)` | Left bit shift |
| 150 | `0x33a8d8` | **INT_LEFT** | `(register, 0x5085, 1)` | `(register, 0x502a, 1), (const, 0x4, 1)` | Left bit shift |
| 151 | `0x33a8d8` | **INT_LEFT** | `(register, 0x5086, 1)` | `(register, 0x502c, 1), (const, 0x4, 1)` | Left bit shift |
| 152 | `0x33a8d8` | **INT_LEFT** | `(register, 0x5087, 1)` | `(register, 0x502e, 1), (const, 0x4, 1)` | Left bit shift |
| 153 | `0x33a8e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4030, 8), (const, 0x10, 8)` | Integer addition |
| 154 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 1)` | Store value to memory address |
| 155 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5040, 1)` | Store value to memory address |
| 157 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5080, 1)` | Store value to memory address |
| 159 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 1)` | Store value to memory address |
| 161 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1)` | Store value to memory address |
| 163 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1)` | Store value to memory address |
| 165 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1)` | Store value to memory address |
| 167 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a1, 1)` | Store value to memory address |
| 169 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1)` | Store value to memory address |
| 171 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1)` | Store value to memory address |
| 173 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1)` | Store value to memory address |
| 175 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a2, 1)` | Store value to memory address |
| 177 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1)` | Store value to memory address |
| 179 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1)` | Store value to memory address |
| 181 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1)` | Store value to memory address |
| 183 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a3, 1)` | Store value to memory address |
| 185 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1)` | Store value to memory address |
| 187 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1)` | Store value to memory address |
| 189 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1)` | Store value to memory address |
| 191 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 1)` | Store value to memory address |
| 193 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1)` | Store value to memory address |
| 195 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1)` | Store value to memory address |
| 197 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1)` | Store value to memory address |
| 199 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a5, 1)` | Store value to memory address |
| 201 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1)` | Store value to memory address |
| 203 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1)` | Store value to memory address |
| 205 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1)` | Store value to memory address |
| 207 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a6, 1)` | Store value to memory address |
| 209 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1)` | Store value to memory address |
| 211 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1)` | Store value to memory address |
| 213 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1)` | Store value to memory address |
| 215 | `0x33a8e4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x33a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a7, 1)` | Store value to memory address |
| 217 | `0x33a8e4` | **SUBPIECE** | `(register, 0x5040, 1)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x33a8e4` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x10000223, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x33a8e4` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x1000022b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x33a8e4` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x10000233, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x33a8e4` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x1000023b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x33a8e4` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x10000243, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x33a8e4` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x1000024b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 224 | `0x33a8e4` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x10000253, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 225 | `0x33a8e4` | **SUBPIECE** | `(register, 0x50a0, 1)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x33a8e4` | **SUBPIECE** | `(register, 0x50a1, 1)` | `(unique, 0x1000025b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 227 | `0x33a8e4` | **SUBPIECE** | `(register, 0x50a2, 1)` | `(unique, 0x10000263, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 228 | `0x33a8e4` | **SUBPIECE** | `(register, 0x50a3, 1)` | `(unique, 0x1000026b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 229 | `0x33a8e4` | **SUBPIECE** | `(register, 0x50a4, 1)` | `(unique, 0x10000273, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 230 | `0x33a8e4` | **SUBPIECE** | `(register, 0x50a5, 1)` | `(unique, 0x1000027b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 231 | `0x33a8e4` | **SUBPIECE** | `(register, 0x50a6, 1)` | `(unique, 0x10000283, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 232 | `0x33a8e4` | **SUBPIECE** | `(register, 0x50a7, 1)` | `(unique, 0x1000028b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 233 | `0x33a8e4` | **INT_RIGHT** | `(unique, 0x10000223, 8)` | `(register, 0x5040, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 234 | `0x33a8e4` | **INT_RIGHT** | `(unique, 0x1000022b, 8)` | `(register, 0x5040, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 235 | `0x33a8e4` | **INT_RIGHT** | `(unique, 0x10000233, 8)` | `(register, 0x5040, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 236 | `0x33a8e4` | **INT_RIGHT** | `(unique, 0x1000023b, 8)` | `(register, 0x5040, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 237 | `0x33a8e4` | **INT_RIGHT** | `(unique, 0x10000243, 8)` | `(register, 0x5040, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 238 | `0x33a8e4` | **INT_RIGHT** | `(unique, 0x1000024b, 8)` | `(register, 0x5040, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 239 | `0x33a8e4` | **INT_RIGHT** | `(unique, 0x10000253, 8)` | `(register, 0x5040, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 240 | `0x33a8e4` | **INT_RIGHT** | `(unique, 0x1000025b, 8)` | `(register, 0x50a0, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 241 | `0x33a8e4` | **INT_RIGHT** | `(unique, 0x10000263, 8)` | `(register, 0x50a0, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 242 | `0x33a8e4` | **INT_RIGHT** | `(unique, 0x1000026b, 8)` | `(register, 0x50a0, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 243 | `0x33a8e4` | **INT_RIGHT** | `(unique, 0x10000273, 8)` | `(register, 0x50a0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 244 | `0x33a8e4` | **INT_RIGHT** | `(unique, 0x1000027b, 8)` | `(register, 0x50a0, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 245 | `0x33a8e4` | **INT_RIGHT** | `(unique, 0x10000283, 8)` | `(register, 0x50a0, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 246 | `0x33a8e4` | **INT_RIGHT** | `(unique, 0x1000028b, 8)` | `(register, 0x50a0, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 247 | `0x33a8e8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 248 | `0x33a8e8` | **CBRANCH** | `` | `(ram, 0x33a8a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 249 | `0x33a8ec` | **SUBPIECE** | `(register, 0x4090, 4)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 250 | `0x33a8f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 251 | `0x33a8f0` | **CBRANCH** | `` | `(ram, 0x33a928, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 252 | `0x33a8f4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4030, 4)` | Integer subtraction |
| 253 | `0x33a8f4` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x100002eb, 8), (unique, 0x100002eb, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x33a8f4` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x100002f3, 8), (unique, 0x100002f3, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x33a8f4` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (register, 0x4030, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x33a8f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x33a8f8` | **COPY** | `(unique, 0x100002b3, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 258 | `0x33a8f8` | **COPY** | `(unique, 0x100002d3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 259 | `0x33a8fc` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 260 | `0x33a8fc` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x100002b3, 8), (unique, 0x100002bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x33a8fc` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x100002d3, 8), (unique, 0x100002db, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x33a8fc` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x33a8fc` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x33a900` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4030, 4), (const, 0xffffffff, 4)` | Integer addition |
| 265 | `0x33a904` | **INT_AND** | `(unique, 0x74e00, 1)` | `(unique, 0x1000013d, 1), (const, 0xf0, 1)` | Bitwise AND |
| 266 | `0x33a908` | **INT_LEFT** | `(unique, 0x74e00, 1)` | `(unique, 0x1000013d, 1), (const, 0x4, 4)` | Left bit shift |
| 267 | `0x33a90c` | **INT_RIGHT** | `(unique, 0x1000011c, 2)` | `(unique, 0x4a700, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 268 | `0x33a910` | **INT_AND** | `(unique, 0x74800, 1)` | `(unique, 0x1000013f, 1), (const, 0xf0, 1)` | Bitwise AND |
| 269 | `0x33a914` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4028, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x33a914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 271 | `0x33a914` | **SUBPIECE** | `(unique, 0x1000013d, 1)` | `(unique, 0x4a700, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 272 | `0x33a918` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4028, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x33a918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 274 | `0x33a91c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4028, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x33a91c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 276 | `0x33a920` | **PTRADD** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x33a920` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 278 | `0x33a920` | **SUBPIECE** | `(unique, 0x1000013f, 1)` | `(unique, 0x1000011c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 279 | `0x33a924` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 280 | `0x33a924` | **CBRANCH** | `` | `(ram, 0x33a8fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 281 | `0x33a924` | **COPY** | `(unique, 0x100002bb, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 282 | `0x33a924` | **COPY** | `(unique, 0x100002db, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 283 | `0x33a928` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 284 | `0x33a92c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x33a930` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 286 | `0x33a930` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 287 | `0x33a934` | **INT_ADD** | `(unique, 0x1000037f, 8)` | `(unique, 0x10000377, 8), (register, 0x4068, 8)` | Integer addition |
| 288 | `0x33a934` | **CAST** | `(unique, 0x10000377, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 289 | `0x33a934` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000037f, 8)` | Type cast without changing bit representation |
| 290 | `0x33a938` | **CBRANCH** | `` | `(ram, 0x33a834, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 291 | `0x33a940` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar26 | (register, 0x5028, 8) | ? | — | 457 | 1335 | 878 |
| cVar25 | (register, 0x5026, 1) | ? | — | 368 | 1239 | 871 |
| cVar24 | (register, 0x5024, 1) | ? | — | 367 | 1238 | 871 |
| cVar23 | (register, 0x5022, 1) | ? | — | 366 | 1237 | 871 |
| uVar30 | (register, 0x5040, 8) | ? | — | 360 | 1299 | 939 |
| cVar29 | (register, 0x502e, 1) | ? | — | 372 | 1248 | 876 |
| cVar28 | (register, 0x502c, 1) | ? | — | 371 | 1247 | 876 |
| cVar27 | (register, 0x502a, 1) | ? | — | 370 | 1241 | 871 |
| lVar18 | (register, 0x4090, 8) | ? | — | 58 | 1317 | 1259 |
| iVar17 | (unique, 0x78c00, 4) | ? | — | 177 | 1207 | 1030 |
| iVar17 | (unique, 0x79a00, 4) | ? | — | 164 | 1207 | 1043 |
| iVar17 | (register, 0x4030, 4) | ? | — | 177 | 1207 | 1030 |
| iVar17 | (register, 0x4030, 4) | ? | — | 164 | 1164 | 1000 |
| iVar17 | (register, 0x4030, 4) | ? | — | 1162 | 1164 | 2 |
| iVar17 | (register, 0x4030, 4) | ? | — | 1163 | 1164 | 1 |
| iVar17 | (register, 0x4090, 4) | ? | — | 725 | 1164 | 439 |
| uVar16 | (register, 0x4080, 8) | ? | — | 31 | 42 | 11 |
| pRVar15 | (register, 0x4058, 8) | ? | — | 25 | 1308 | 1283 |
| uVar22 | (register, 0x5020, 8) | ? | — | 458 | 1332 | 874 |
| uVar21 | (register, 0x4802, 2) | ? | — | 753 | 1226 | 473 |
| uVar20 | (unique, 0x4a700, 2) | ? | — | 175 | 1249 | 1074 |
| uVar20 | (register, 0x4802, 2) | ? | — | 752 | 1220 | 468 |
| lVar19 | (unique, 0x100002e3, 8) | ? | — | 729 | 1317 | 588 |
| lVar19 | (register, 0x4098, 8) | ? | — | 281 | 729 | 448 |
| lVar19 | (register, 0x4098, 8) | ? | — | 281 | 729 | 448 |
| puVar10 | (unique, 0x24100, 8) | ? | — | 664 | 1278 | 614 |
| puVar10 | (unique, 0x100002b3, 8) | ? | — | 667 | 1311 | 644 |
| puVar10 | (unique, 0x100002bb, 8) | ? | — | 667 | 1312 | 645 |
| puVar10 | (unique, 0x100002eb, 8) | ? | — | 664 | 1318 | 654 |
| puVar10 | (register, 0x4020, 8) | ? | — | 175 | 1280 | 1105 |
| puVar10 | (register, 0x4020, 8) | ? | — | 664 | 1311 | 647 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 277 | 692 | 415 |
| lVar9 | (register, 0x4020, 8) | ? | — | 96 | 131 | 35 |
| lVar9 | (register, 0x4038, 8) | ? | — | 270 | 692 | 422 |
| lVar9 | (register, 0x4038, 8) | ? | — | 244 | 692 | 448 |
| pRVar8 | (unique, 0x24100, 8) | ? | — | 212 | 662 | 450 |
| pRVar8 | (unique, 0x1000029b, 8) | ? | — | 662 | 1308 | 646 |
| pRVar8 | (register, 0x4018, 8) | ? | — | 212 | 1319 | 1107 |
| puVar7 | (unique, 0x24100, 8) | ? | — | 660 | 1337 | 677 |
| puVar7 | (unique, 0x10000293, 8) | ? | — | 660 | 1307 | 647 |
| puVar7 | (register, 0x4010, 8) | ? | — | 660 | 1336 | 676 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 205 | 709 | 504 |
| lVar14 | (register, 0x4048, 8) | ? | — | 95 | 709 | 614 |
| lVar14 | (register, 0x4048, 8) | ? | — | 29 | 709 | 680 |
| pbVar13 | (unique, 0x100002d3, 8) | ? | — | 674 | 1315 | 641 |
| pbVar13 | (unique, 0x100002db, 8) | ? | — | 674 | 1316 | 642 |
| pbVar13 | (register, 0x4028, 8) | ? | — | 188 | 674 | 486 |
| pRVar12 | (unique, 0x24100, 8) | ? | — | 257 | 671 | 414 |
| pRVar12 | (unique, 0x100002f3, 8) | ? | — | 671 | 1319 | 648 |
| pRVar12 | (register, 0x4028, 8) | ? | — | 169 | 671 | 502 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 382 | 682 | 300 |
| lVar11 | (register, 0x4028, 8) | ? | — | 95 | 145 | 50 |
| lVar11 | (register, 0x4030, 8) | ? | — | 263 | 682 | 419 |
| lVar11 | (register, 0x4030, 8) | ? | — | 243 | 682 | 439 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 7 | 220 | 213 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 270 | 448 | 178 |
| bVar6 | (unique, 0x1000013d, 1) | ? | — | 179 | 1249 | 1070 |
| bVar5 | (unique, 0x74e00, 1) | ? | — | 179 | 192 | 13 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 27 | 28 | 1 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 22 | 1321 | 1299 |
| image | (register, 0x4000, 8) | ? | — | 242 | 1277 | 1035 |
| rasPixels | (register, 0x4008, 8) | ? | — | 114 | 1320 | 1206 |
| rasStride | (register, 0x4010, 4) | ? | — | 43 | 43 | 0 |
| uVar32 | (register, 0x50a0, 8) | ? | — | 356 | 1306 | 950 |
| RVar31 | (register, 0x5041, 1) | ? | — | 395 | 946 | 551 |
| RVar31 | (register, 0x5042, 1) | ? | — | 403 | 947 | 544 |
| RVar31 | (register, 0x5043, 1) | ? | — | 411 | 948 | 537 |
| RVar31 | (register, 0x5044, 1) | ? | — | 419 | 949 | 530 |
| RVar31 | (register, 0x5045, 1) | ? | — | 427 | 951 | 524 |
| RVar31 | (register, 0x5046, 1) | ? | — | 435 | 952 | 517 |
| RVar31 | (register, 0x5047, 1) | ? | — | 443 | 953 | 510 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |
| rasPixels | RwUInt8 * | 1 |
| rasStride | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| image | RwImage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar17 | (register, 0x4030, 4) | 0x33a8fc | INT_ADD@0x33a900 |
| iVar17 | (register, 0x4030, 4) | 0x33a8f4 | INT_SUB@0x33a8f4 |
| lVar19 | (register, 0x4098, 8) | 0x33a8a8 | INT_ADD@0x33a8b4 |
| puVar10 | (register, 0x4020, 8) | 0x33a8fc | PTRADD@0x33a8fc, LOAD@0x33a8fc |
| puVar10 | (register, 0x4020, 8) | 0x33a8f4 | COPY@0x33a8f8 |
| lVar9 | (register, 0x4038, 8) | 0x33a8a8 | PTRADD@0x33a8ac, INT_ADD@0x33a8b0 |
| pRVar8 | (register, 0x4018, 8) | 0x33a834 | COPY@0x33a844, PTRADD@0x33a8a0, PTRADD@0x33a8ac, PTRADD@0x33a92c |
| puVar7 | (register, 0x4010, 8) | 0x33a834 | COPY@0x33a844, PTRADD@0x33a89c, CAST@0x33a8a8, CAST@0x33a934 |
| lVar14 | (register, 0x4048, 8) | 0x33a834 | INT_MULT@0x33a854, INT_MULT@0x33a858, INT_ADD@0x33a928 |
| pbVar13 | (register, 0x4028, 8) | 0x33a8fc | PTRADD@0x33a914, PTRADD@0x33a918, PTRADD@0x33a91c, PTRADD@0x33a920, STORE@0x33a920 |
| pRVar12 | (register, 0x4028, 8) | 0x33a8f4 | PTRADD@0x33a8f8 |
| lVar11 | (register, 0x4030, 8) | 0x33a8a8 | INT_ADD@0x33a8a8, INT_ADD@0x33a8e0 |

### SSA Def-Use Graph

Nodes: 71 | Edges: 256

## Decompiler AST

Nodes: 600 | Edges: 599

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33a7e4 | — |
| block_1 | BlockNode | B1 | 0x33a7f4 | — |
| block_2 | BlockNode | B2 | 0x33a834 | — |
| block_3 | BlockNode | B3 | 0x33a83c | — |
| block_4 | BlockNode | B4 | 0x33a848 | — |
| block_5 | BlockNode | B5 | 0x33a854 | — |
| block_6 | BlockNode | B6 | 0x33a870 | — |
| block_7 | BlockNode | B7 | 0x33a888 | — |
| block_8 | BlockNode | B8 | 0x33a894 | — |
| block_9 | BlockNode | B9 | 0x33a8a8 | — |
| block_10 | BlockNode | B10 | 0x33a8ec | — |
| block_11 | BlockNode | B11 | 0x33a8f4 | — |
| block_12 | BlockNode | B12 | 0x33a8fc | — |
| block_13 | BlockNode | B13 | 0x33a928 | — |
| block_14 | BlockNode | B14 | 0x33a93c | — |
| stmt_0 | StmtNode | load | 0x33a7e8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33a7e8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33a7f0 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x33a7f0 | 3 |
| expr_7 | ExprNode | None (ram, 0x33a93c, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x33a7f4 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33a7f4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x33a7f8 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33a7f8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | load | 0x33a7fc | 8 |
| expr_17 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33a7fc | 9 |
| expr_19 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x33a7fc | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33a800 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33a804 | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x33a804 | 13 |
| expr_27 | ExprNode | (register, 0x4080, 8) (unique, 0x78c00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x33a808 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x33a808 | 15 |
| expr_31 | ExprNode | (register, 0x4070, 8) (unique, 0x24300, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x33a80c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33a810 | 17 |
| expr_35 | ExprNode | (register, 0x4088, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33a814 | 18 |
| expr_37 | ExprNode | (register, 0x4090, 8) (register, 0x4080, 8), (const, 0x2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33a818 | 19 |
| expr_39 | ExprNode | (register, 0x4068, 8) (register, 0x4010, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x33a81c | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x33a820 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4090, 8), (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x33a824 | 22 |
| expr_45 | ExprNode | (register, 0x4090, 8) (unique, 0x23700, 8), (register, 0x4070, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33a830 | 23 |
| expr_47 | ExprNode | (unique, 0x10000293, 8) (unique, 0x100002fb, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33a830 | 24 |
| expr_49 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4058, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33a830 | 25 |
| expr_51 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x33a834 | 26 |
| expr_53 | ExprNode | (register, 0x4010, 8) (unique, 0x10000293, 8), (unique, 0x24100, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33a834 | 27 |
| expr_55 | ExprNode | (register, 0x4018, 8) (unique, 0x1000029b, 8), (unique, 0x24100, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33a834 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x33a838 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000303, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x33a838 | 30 |
| expr_61 | ExprNode | None (ram, 0x33a928, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x33a838 | 31 |
| expr_63 | ExprNode | (unique, 0x10000303, 4) (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x33a83c | 32 |
| expr_65 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33a840 | 33 |
| expr_67 | ExprNode | (register, 0x4030, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x33a844 | 34 |
| expr_69 | ExprNode | None (ram, 0x33a888, 1), (register, 0x105, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x33a844 | 35 |
| expr_71 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4010, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33a844 | 36 |
| expr_73 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4018, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33a850 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x33a850 | 38 |
| expr_77 | ExprNode | None (ram, 0x33a8f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x33a854 | 39 |
| expr_79 | ExprNode | (register, 0x4028, 8) (register, 0x4048, 8), (register, 0x4068, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x33a858 | 40 |
| expr_81 | ExprNode | (register, 0x4020, 8) (register, 0x4048, 8), (register, 0x4060, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33a85c | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x4028, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33a860 | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4020, 8), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x33a864 | 43 |
| expr_87 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (unique, 0x24100, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | assignment | 0x33a868 | 44 |
| expr_89 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x33a86c | 45 |
| expr_91 | ExprNode | None (ram, 0x33a894, 1), (register, 0x105, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x33a870 | 46 |
| expr_93 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x4020, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x33a874 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (unique, 0x24100, 8), (const, 0x1... | — | — |
| stmt_96 | StmtNode | assignment | 0x33a878 | 48 |
| expr_97 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4028, 8), (const, 0x... | — | — |
| stmt_98 | StmtNode | assignment | 0x33a87c | 49 |
| expr_99 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x33a880 | 50 |
| expr_101 | ExprNode | None (ram, 0x33a894, 1), (register, 0x105, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x33a888 | 51 |
| expr_103 | ExprNode | (register, 0x4030, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x33a890 | 52 |
| expr_105 | ExprNode | None (ram, 0x33a8f4, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x33a894 | 53 |
| expr_107 | ExprNode | (register, 0x4030, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x33a898 | 54 |
| expr_109 | ExprNode | (register, 0x4038, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x33a89c | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (register, 0x4090, 8), (const, 0x... | — | — |
| stmt_112 | StmtNode | assignment | 0x33a8a0 | 56 |
| expr_113 | ExprNode | (unique, 0x8800, 8) (register, 0x4090, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x33a8a0 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (register, 0x4018, 8), (unique, 0x8800, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x33a8a4 | 58 |
| expr_117 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4090, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x33a8a8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x10000307, 8), (register, 0x4030, 8) | — | — |
| stmt_120 | StmtNode | load | 0x33a8a8 | 60 |
| expr_121 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_122 | StmtNode | load | 0x33a8a8 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a6f00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x33a8a8 | 62 |
| expr_125 | ExprNode | (register, 0x4030, 8) (register, 0x4030, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x33a8a8 | 63 |
| expr_127 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x33a8a8 | 64 |
| expr_129 | ExprNode | (register, 0x4098, 8) (unique, 0x100002e3, 8), (register, 0x4098, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x33a8a8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000000, 8) (unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x33a8a8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000307, 8) (register, 0x4010, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x33a8a8 | 67 |
| expr_135 | ExprNode | (unique, 0x1a6f00, 8) (unique, 0x1000030f, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x33a8ac | 68 |
| expr_137 | ExprNode | (unique, 0x24100, 8) (register, 0x4018, 8), (register, 0x4038, 8), (const, 0x... | — | — |
| stmt_138 | StmtNode | assignment | 0x33a8b0 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4038, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x33a8b4 | 70 |
| expr_141 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x33a8b8 | 71 |
| expr_143 | ExprNode | (register, 0x4802, 2) (unique, 0x100001c3, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x33a8b8 | 72 |
| expr_145 | ExprNode | (register, 0x4804, 2) (unique, 0x100001cb, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x33a8b8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000036, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x33a8b8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000003e, 6) (unique, 0x100000ba, 6), (const, 0xffff0000ffff, 6) | — | — |
| stmt_150 | StmtNode | assignment | 0x33a8b8 | 75 |
| expr_151 | ExprNode | (unique, 0x100000ba, 6) (register, 0x4802, 2), (unique, 0x10000036, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x33a8b8 | 76 |
| expr_153 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x10000317, 8), (const, 0x10, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x33a8b8 | 77 |
| expr_155 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x1000031f, 8), (const, 0x20, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x33a8b8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000317, 8) (register, 0x5020, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x33a8b8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000031f, 8) (register, 0x5020, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x33a8bc | 80 |
| expr_161 | ExprNode | (register, 0x4802, 2) (unique, 0x100001db, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x33a8bc | 81 |
| expr_163 | ExprNode | (register, 0x4804, 2) (unique, 0x100001e3, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x33a8bc | 82 |
| expr_165 | ExprNode | (unique, 0x1000004a, 4) (register, 0x5028, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x33a8bc | 83 |
| expr_167 | ExprNode | (unique, 0x10000052, 6) (unique, 0x100000c0, 6), (const, 0xffff0000ffff, 6) | — | — |
| stmt_168 | StmtNode | assignment | 0x33a8bc | 84 |
| expr_169 | ExprNode | (unique, 0x100000c0, 6) (register, 0x4802, 2), (unique, 0x1000004a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x33a8bc | 85 |
| expr_171 | ExprNode | (unique, 0x100001db, 8) (unique, 0x10000327, 8), (const, 0x10, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x33a8bc | 86 |
| expr_173 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x1000032f, 8), (const, 0x20, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x33a8bc | 87 |
| expr_175 | ExprNode | (unique, 0x10000327, 8) (register, 0x5028, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x33a8bc | 88 |
| expr_177 | ExprNode | (unique, 0x1000032f, 8) (register, 0x5028, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x33a8c0 | 89 |
| expr_179 | ExprNode | (unique, 0x100000c6, 6) (unique, 0x1000003e, 6), (const, 0x4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x33a8c0 | 90 |
| expr_181 | ExprNode | (unique, 0x100000cc, 2) (register, 0x4802, 2), (const, 0x4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x33a8c0 | 91 |
| expr_183 | ExprNode | (unique, 0x100000ce, 2) (register, 0x4804, 2), (const, 0x4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x33a8c0 | 92 |
| expr_185 | ExprNode | (unique, 0x100000d0, 2) (unique, 0x100001d3, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x33a8c0 | 93 |
| expr_187 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x10000337, 8), (const, 0x34, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x33a8c0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000337, 8) (register, 0x5020, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x33a8c4 | 95 |
| expr_191 | ExprNode | (unique, 0x100000d6, 6) (unique, 0x10000052, 6), (const, 0x4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x33a8c4 | 96 |
| expr_193 | ExprNode | (unique, 0x100000dc, 2) (register, 0x4802, 2), (const, 0x4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x33a8c4 | 97 |
| expr_195 | ExprNode | (unique, 0x100000de, 2) (register, 0x4804, 2), (const, 0x4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x33a8c4 | 98 |
| expr_197 | ExprNode | (unique, 0x100000e0, 2) (unique, 0x100001eb, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x33a8c4 | 99 |
| expr_199 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x1000033f, 8), (const, 0x34, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x33a8c4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000033f, 8) (register, 0x5028, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x33a8c8 | 101 |
| expr_203 | ExprNode | (register, 0x5062, 1) (unique, 0x100000cc, 2), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x33a8c8 | 102 |
| expr_205 | ExprNode | (register, 0x5064, 1) (unique, 0x100000ce, 2), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x33a8c8 | 103 |
| expr_207 | ExprNode | (register, 0x5066, 1) (unique, 0x100000d0, 2), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x33a8c8 | 104 |
| expr_209 | ExprNode | (register, 0x506a, 1) (unique, 0x100000dc, 2), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x33a8c8 | 105 |
| expr_211 | ExprNode | (register, 0x506c, 1) (unique, 0x100000de, 2), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x33a8c8 | 106 |
| expr_213 | ExprNode | (register, 0x506e, 1) (unique, 0x100000e0, 2), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x33a8c8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000145, 1) (unique, 0x100000d6, 6), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x33a8c8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000147, 1) (unique, 0x100000c6, 6), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x33a8c8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000149, 2) (register, 0x5062, 1), (unique, 0x10000147, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x33a8c8 | 110 |
| expr_221 | ExprNode | (unique, 0x1000014b, 3) (register, 0x5064, 1), (unique, 0x10000149, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x33a8c8 | 111 |
| expr_223 | ExprNode | (unique, 0x1000014e, 4) (register, 0x5066, 1), (unique, 0x1000014b, 3) | — | — |
| stmt_224 | StmtNode | assignment | 0x33a8c8 | 112 |
| expr_225 | ExprNode | (unique, 0x1000016c, 5) (unique, 0x10000145, 1), (unique, 0x1000014e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x33a8c8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000171, 6) (register, 0x506a, 1), (unique, 0x1000016c, 5) | — | — |
| stmt_228 | StmtNode | assignment | 0x33a8c8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000177, 7) (register, 0x506c, 1), (unique, 0x10000171, 6) | — | — |
| stmt_230 | StmtNode | assignment | 0x33a8c8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000017e, 8) (register, 0x506e, 1), (unique, 0x10000177, 7) | — | — |
| stmt_232 | StmtNode | assignment | 0x33a8cc | 116 |
| expr_233 | ExprNode | (register, 0x5022, 1) (unique, 0x100001f3, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x33a8cc | 117 |
| expr_235 | ExprNode | (register, 0x5024, 1) (unique, 0x100001fb, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x33a8cc | 118 |
| expr_237 | ExprNode | (register, 0x5026, 1) (unique, 0x10000203, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x33a8cc | 119 |
| expr_239 | ExprNode | (register, 0x5028, 1) (register, 0x5028, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x33a8cc | 120 |
| expr_241 | ExprNode | (register, 0x502a, 1) (unique, 0x1000020b, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x33a8cc | 121 |
| expr_243 | ExprNode | (register, 0x502c, 1) (unique, 0x10000213, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x33a8cc | 122 |
| expr_245 | ExprNode | (register, 0x502e, 1) (unique, 0x1000021b, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x33a8cc | 123 |
| expr_247 | ExprNode | (unique, 0x10000090, 1) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x33a8cc | 124 |
| expr_249 | ExprNode | (unique, 0x10000101, 2) (register, 0x5022, 1), (unique, 0x10000090, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x33a8cc | 125 |
| expr_251 | ExprNode | (unique, 0x10000103, 3) (register, 0x5024, 1), (unique, 0x10000101, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x33a8cc | 126 |
| expr_253 | ExprNode | (unique, 0x10000106, 4) (register, 0x5026, 1), (unique, 0x10000103, 3) | — | — |
| stmt_254 | StmtNode | assignment | 0x33a8cc | 127 |
| expr_255 | ExprNode | (unique, 0x1000010a, 5) (register, 0x5028, 1), (unique, 0x10000106, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x33a8cc | 128 |
| expr_257 | ExprNode | (unique, 0x1000010f, 6) (register, 0x502a, 1), (unique, 0x1000010a, 5) | — | — |
| stmt_258 | StmtNode | assignment | 0x33a8cc | 129 |
| expr_259 | ExprNode | (unique, 0x1000012e, 7) (register, 0x502c, 1), (unique, 0x1000010f, 6) | — | — |
| stmt_260 | StmtNode | assignment | 0x33a8cc | 130 |
| expr_261 | ExprNode | (unique, 0x10000135, 8) (register, 0x502e, 1), (unique, 0x1000012e, 7) | — | — |
| stmt_262 | StmtNode | assignment | 0x33a8cc | 131 |
| expr_263 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x10000347, 8), (const, 0x10, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x33a8cc | 132 |
| expr_265 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x1000034f, 8), (const, 0x20, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x33a8cc | 133 |
| expr_267 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000357, 8), (const, 0x30, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x33a8cc | 134 |
| expr_269 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x1000035f, 8), (const, 0x10, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x33a8cc | 135 |
| expr_271 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000367, 8), (const, 0x20, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x33a8cc | 136 |
| expr_273 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x1000036f, 8), (const, 0x30, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x33a8cc | 137 |
| expr_275 | ExprNode | (unique, 0x10000347, 8) (register, 0x5020, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x33a8cc | 138 |
| expr_277 | ExprNode | (unique, 0x1000034f, 8) (register, 0x5020, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x33a8cc | 139 |
| expr_279 | ExprNode | (unique, 0x10000357, 8) (register, 0x5020, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x33a8cc | 140 |
| expr_281 | ExprNode | (unique, 0x1000035f, 8) (register, 0x5028, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x33a8cc | 141 |
| expr_283 | ExprNode | (unique, 0x10000367, 8) (register, 0x5028, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x33a8cc | 142 |
| expr_285 | ExprNode | (unique, 0x1000036f, 8) (register, 0x5028, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x33a8d0 | 143 |
| expr_287 | ExprNode | (register, 0x50a0, 8) (unique, 0x1000017e, 8), (const, 0xf0f0f0f0f0f0f0f0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x33a8d4 | 144 |
| expr_289 | ExprNode | (register, 0x5040, 8) (unique, 0x10000135, 8), (const, 0xf0f0f0f0f0f0f0f0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x33a8d8 | 145 |
| expr_291 | ExprNode | (register, 0x5080, 1) (unique, 0x10000090, 1), (const, 0x4, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x33a8d8 | 146 |
| expr_293 | ExprNode | (register, 0x5081, 1) (register, 0x5022, 1), (const, 0x4, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x33a8d8 | 147 |
| expr_295 | ExprNode | (register, 0x5082, 1) (register, 0x5024, 1), (const, 0x4, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x33a8d8 | 148 |
| expr_297 | ExprNode | (register, 0x5083, 1) (register, 0x5026, 1), (const, 0x4, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x33a8d8 | 149 |
| expr_299 | ExprNode | (register, 0x5084, 1) (register, 0x5028, 1), (const, 0x4, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x33a8d8 | 150 |
| expr_301 | ExprNode | (register, 0x5085, 1) (register, 0x502a, 1), (const, 0x4, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x33a8d8 | 151 |
| expr_303 | ExprNode | (register, 0x5086, 1) (register, 0x502c, 1), (const, 0x4, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x33a8d8 | 152 |
| expr_305 | ExprNode | (register, 0x5087, 1) (register, 0x502e, 1), (const, 0x4, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x33a8e0 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x4030, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | store | 0x33a8e4 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x33a8e4 | 155 |
| expr_311 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_312 | StmtNode | store | 0x33a8e4 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5040, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x33a8e4 | 157 |
| expr_315 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | store | 0x33a8e4 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5080, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x33a8e4 | 159 |
| expr_319 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_320 | StmtNode | store | 0x33a8e4 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x33a8e4 | 161 |
| expr_323 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | store | 0x33a8e4 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x33a8e4 | 163 |
| expr_327 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_328 | StmtNode | store | 0x33a8e4 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x33a8e4 | 165 |
| expr_331 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_332 | StmtNode | store | 0x33a8e4 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x33a8e4 | 167 |
| expr_335 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_336 | StmtNode | store | 0x33a8e4 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a1, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x33a8e4 | 169 |
| expr_339 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_340 | StmtNode | store | 0x33a8e4 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x33a8e4 | 171 |
| expr_343 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | store | 0x33a8e4 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x33a8e4 | 173 |
| expr_347 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | store | 0x33a8e4 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x33a8e4 | 175 |
| expr_351 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | store | 0x33a8e4 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a2, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x33a8e4 | 177 |
| expr_355 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_356 | StmtNode | store | 0x33a8e4 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x33a8e4 | 179 |
| expr_359 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_360 | StmtNode | store | 0x33a8e4 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x33a8e4 | 181 |
| expr_363 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | store | 0x33a8e4 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x33a8e4 | 183 |
| expr_367 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | store | 0x33a8e4 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a3, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x33a8e4 | 185 |
| expr_371 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | store | 0x33a8e4 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x33a8e4 | 187 |
| expr_375 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_376 | StmtNode | store | 0x33a8e4 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x33a8e4 | 189 |
| expr_379 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_380 | StmtNode | store | 0x33a8e4 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x33a8e4 | 191 |
| expr_383 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_384 | StmtNode | store | 0x33a8e4 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x33a8e4 | 193 |
| expr_387 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | store | 0x33a8e4 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x33a8e4 | 195 |
| expr_391 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | store | 0x33a8e4 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x33a8e4 | 197 |
| expr_395 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | store | 0x33a8e4 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x33a8e4 | 199 |
| expr_399 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8) | — | — |
| stmt_400 | StmtNode | store | 0x33a8e4 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a5, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x33a8e4 | 201 |
| expr_403 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_404 | StmtNode | store | 0x33a8e4 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x33a8e4 | 203 |
| expr_407 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8) | — | — |
| stmt_408 | StmtNode | store | 0x33a8e4 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x33a8e4 | 205 |
| expr_411 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8) | — | — |
| stmt_412 | StmtNode | store | 0x33a8e4 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x33a8e4 | 207 |
| expr_415 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8) | — | — |
| stmt_416 | StmtNode | store | 0x33a8e4 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a6, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x33a8e4 | 209 |
| expr_419 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | store | 0x33a8e4 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x33a8e4 | 211 |
| expr_423 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8) | — | — |
| stmt_424 | StmtNode | store | 0x33a8e4 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x33a8e4 | 213 |
| expr_427 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8) | — | — |
| stmt_428 | StmtNode | store | 0x33a8e4 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x33a8e4 | 215 |
| expr_431 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8) | — | — |
| stmt_432 | StmtNode | store | 0x33a8e4 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a7, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x33a8e4 | 217 |
| expr_435 | ExprNode | (register, 0x5040, 1) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x33a8e4 | 218 |
| expr_437 | ExprNode | (register, 0x5041, 1) (unique, 0x10000223, 8), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x33a8e4 | 219 |
| expr_439 | ExprNode | (register, 0x5042, 1) (unique, 0x1000022b, 8), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x33a8e4 | 220 |
| expr_441 | ExprNode | (register, 0x5043, 1) (unique, 0x10000233, 8), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x33a8e4 | 221 |
| expr_443 | ExprNode | (register, 0x5044, 1) (unique, 0x1000023b, 8), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x33a8e4 | 222 |
| expr_445 | ExprNode | (register, 0x5045, 1) (unique, 0x10000243, 8), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x33a8e4 | 223 |
| expr_447 | ExprNode | (register, 0x5046, 1) (unique, 0x1000024b, 8), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x33a8e4 | 224 |
| expr_449 | ExprNode | (register, 0x5047, 1) (unique, 0x10000253, 8), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x33a8e4 | 225 |
| expr_451 | ExprNode | (register, 0x50a0, 1) (register, 0x50a0, 8), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x33a8e4 | 226 |
| expr_453 | ExprNode | (register, 0x50a1, 1) (unique, 0x1000025b, 8), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x33a8e4 | 227 |
| expr_455 | ExprNode | (register, 0x50a2, 1) (unique, 0x10000263, 8), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x33a8e4 | 228 |
| expr_457 | ExprNode | (register, 0x50a3, 1) (unique, 0x1000026b, 8), (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x33a8e4 | 229 |
| expr_459 | ExprNode | (register, 0x50a4, 1) (unique, 0x10000273, 8), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x33a8e4 | 230 |
| expr_461 | ExprNode | (register, 0x50a5, 1) (unique, 0x1000027b, 8), (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x33a8e4 | 231 |
| expr_463 | ExprNode | (register, 0x50a6, 1) (unique, 0x10000283, 8), (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x33a8e4 | 232 |
| expr_465 | ExprNode | (register, 0x50a7, 1) (unique, 0x1000028b, 8), (const, 0x0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x33a8e4 | 233 |
| expr_467 | ExprNode | (unique, 0x10000223, 8) (register, 0x5040, 8), (const, 0x8, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x33a8e4 | 234 |
| expr_469 | ExprNode | (unique, 0x1000022b, 8) (register, 0x5040, 8), (const, 0x10, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x33a8e4 | 235 |
| expr_471 | ExprNode | (unique, 0x10000233, 8) (register, 0x5040, 8), (const, 0x18, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x33a8e4 | 236 |
| expr_473 | ExprNode | (unique, 0x1000023b, 8) (register, 0x5040, 8), (const, 0x20, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x33a8e4 | 237 |
| expr_475 | ExprNode | (unique, 0x10000243, 8) (register, 0x5040, 8), (const, 0x28, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x33a8e4 | 238 |
| expr_477 | ExprNode | (unique, 0x1000024b, 8) (register, 0x5040, 8), (const, 0x30, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x33a8e4 | 239 |
| expr_479 | ExprNode | (unique, 0x10000253, 8) (register, 0x5040, 8), (const, 0x38, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x33a8e4 | 240 |
| expr_481 | ExprNode | (unique, 0x1000025b, 8) (register, 0x50a0, 8), (const, 0x8, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x33a8e4 | 241 |
| expr_483 | ExprNode | (unique, 0x10000263, 8) (register, 0x50a0, 8), (const, 0x10, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33a7e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x33a7e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x33a7f0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x33a7f0 | if ((unique, 0x2400, 1)) goto (ram, 0x33a93c, 1) |  | (ram, 0x33a93c, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x33a7f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x33a7f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x33a7f8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x33a7f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x33a7fc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x33a7fc | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 10 | 0x33a7fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x33a800 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x33a804 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 13 | 0x33a804 | (register, 0x4080, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4080, 8) | (unique, 0x78c00, 4) | inferred |
| 14 | 0x33a808 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 15 | 0x33a808 | (register, 0x4070, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4070, 8) | (unique, 0x24300, 4) | inferred |
| 16 | 0x33a80c | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 17 | 0x33a810 | (register, 0x4088, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (register, 0x4088, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 18 | 0x33a814 | (register, 0x4090, 8) = int_mult((register, 0x4080, 8), (const, 0x2, 8)) | (register, 0x4090, 8) | (register, 0x4080, 8), (const, 0x2, 8) | inferred |
| 19 | 0x33a818 | (register, 0x4068, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4068, 8) | (register, 0x4010, 4) | inferred |
| 20 | 0x33a81c | (unique, 0x23700, 8) = (register, 0x4088, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x4, 8) | exact |
| 21 | 0x33a820 | (unique, 0x23700, 8) = (register, 0x4090, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4090, 8), (const, 0x2, 8) | exact |
| 22 | 0x33a824 | (register, 0x4090, 8) = (unique, 0x23700, 8) - (register, 0x4070, 8) | (register, 0x4090, 8) | (unique, 0x23700, 8), (register, 0x4070, 8) | exact |
| 23 | 0x33a830 | (unique, 0x10000293, 8) = copy((unique, 0x100002fb, 8)) | (unique, 0x10000293, 8) | (unique, 0x100002fb, 8) | inferred |
| 24 | 0x33a830 | (unique, 0x1000029b, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000029b, 8) | (register, 0x4058, 8) | inferred |
| 25 | 0x33a830 | (unique, 0x100002fb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002fb, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x33a834 | (register, 0x4010, 8) = phi((unique, 0x10000293, 8), (unique, 0x24100, 8)) | (register, 0x4010, 8) | (unique, 0x10000293, 8), (unique, 0x24100, 8) | inferred |
| 27 | 0x33a834 | (register, 0x4018, 8) = phi((unique, 0x1000029b, 8), (unique, 0x24100, 8)) | (register, 0x4018, 8) | (unique, 0x1000029b, 8), (unique, 0x24100, 8) | inferred |
| 28 | 0x33a834 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x33a838 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000303, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000303, 4) | inferred |
| 30 | 0x33a838 | if ((unique, 0x2400, 1)) goto (ram, 0x33a928, 1) |  | (ram, 0x33a928, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x33a838 | (unique, 0x10000303, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000303, 4) | (unique, 0x48f00, 4) | inferred |
| 32 | 0x33a83c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 33 | 0x33a840 | (register, 0x4030, 4) = copy((const, 0x0, 4)) | (register, 0x4030, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x33a844 | if ((register, 0x105, 1)) goto (ram, 0x33a888, 1) |  | (ram, 0x33a888, 1), (register, 0x105, 1) | inferred |
| 35 | 0x33a844 | (unique, 0x100002eb, 8) = copy((register, 0x4010, 8)) | (unique, 0x100002eb, 8) | (register, 0x4010, 8) | inferred |
| 36 | 0x33a844 | (unique, 0x100002f3, 8) = copy((register, 0x4018, 8)) | (unique, 0x100002f3, 8) | (register, 0x4018, 8) | inferred |
| 37 | 0x33a850 | (unique, 0x31600, 1) = int_notequal((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 38 | 0x33a850 | if ((unique, 0x31600, 1)) goto (ram, 0x33a8f4, 1) |  | (ram, 0x33a8f4, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x33a854 | (register, 0x4028, 8) = int_mult((register, 0x4048, 8), (register, 0x4068, 8)) | (register, 0x4028, 8) | (register, 0x4048, 8), (register, 0x4068, 8) | inferred |
| 40 | 0x33a858 | (register, 0x4020, 8) = int_mult((register, 0x4048, 8), (register, 0x4060, 8)) | (register, 0x4020, 8) | (register, 0x4048, 8), (register, 0x4060, 8) | inferred |
| 41 | 0x33a85c | (unique, 0x24100, 8) = (unique, 0x23700, 8) + (register, 0x4028, 8) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4028, 8) | exact |
| 42 | 0x33a860 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (register, 0x4020, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4020, 8), (const, 0x1, 8) | inferred |
| 43 | 0x33a864 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 44 | 0x33a868 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 45 | 0x33a86c | if ((register, 0x105, 1)) goto (ram, 0x33a894, 1) |  | (ram, 0x33a894, 1), (register, 0x105, 1) | inferred |
| 46 | 0x33a870 | (unique, 0x24100, 8) = (unique, 0x23700, 8) + (register, 0x4020, 8) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4020, 8) | exact |
| 47 | 0x33a874 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 48 | 0x33a878 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4028, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4028, 8), (const, 0x1, 8) | inferred |
| 49 | 0x33a87c | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 50 | 0x33a880 | if ((register, 0x105, 1)) goto (ram, 0x33a894, 1) |  | (ram, 0x33a894, 1), (register, 0x105, 1) | inferred |
| 51 | 0x33a888 | (register, 0x4030, 4) = copy((const, 0x0, 4)) | (register, 0x4030, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x33a890 | branch((ram, 0x33a8f4, 1)) |  | (ram, 0x33a8f4, 1) | inferred |
| 53 | 0x33a894 | (register, 0x4030, 8) = copy((const, 0x0, 8)) | (register, 0x4030, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x33a898 | (register, 0x4038, 8) = copy((const, 0x0, 8)) | (register, 0x4038, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x33a89c | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4090, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4090, 8), (const, 0x2, 8) | inferred |
| 56 | 0x33a8a0 | (unique, 0x8800, 8) = int_mult((register, 0x4090, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4090, 8), (const, 0x4, 8) | inferred |
| 57 | 0x33a8a0 | (unique, 0x24100, 8) = ptradd((register, 0x4018, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4018, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 58 | 0x33a8a4 | (unique, 0x100002e3, 8) = copy((register, 0x4090, 8)) | (unique, 0x100002e3, 8) | (register, 0x4090, 8) | inferred |
| 59 | 0x33a8a8 | (unique, 0x1000030f, 8) = (unique, 0x10000307, 8) + (register, 0x4030, 8) | (unique, 0x1000030f, 8) | (unique, 0x10000307, 8), (register, 0x4030, 8) | exact |
| 60 | 0x33a8a8 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 61 | 0x33a8a8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a6f00, 8) | exact |
| 62 | 0x33a8a8 | (register, 0x4030, 8) = phi((register, 0x4030, 8), (unique, 0x23700, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x33a8a8 | (register, 0x4038, 8) = phi((register, 0x4038, 8), (unique, 0x23700, 8)) | (register, 0x4038, 8) | (register, 0x4038, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x33a8a8 | (register, 0x4098, 8) = phi((unique, 0x100002e3, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x100002e3, 8), (register, 0x4098, 8) | inferred |
| 65 | 0x33a8a8 | (unique, 0x10000000, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 66 | 0x33a8a8 | (unique, 0x10000307, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000307, 8) | (register, 0x4010, 8) | inferred |
| 67 | 0x33a8a8 | (unique, 0x1a6f00, 8) = cast((unique, 0x1000030f, 8)) | (unique, 0x1a6f00, 8) | (unique, 0x1000030f, 8) | inferred |
| 68 | 0x33a8ac | (unique, 0x24100, 8) = ptradd((register, 0x4018, 8), (register, 0x4038, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4018, 8), (register, 0x4038, 8), (const, 0x1, 8) | inferred |
| 69 | 0x33a8b0 | (unique, 0x23700, 8) = (register, 0x4038, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4038, 8), (const, 0x20, 8) | exact |
| 70 | 0x33a8b4 | (register, 0x4098, 8) = (register, 0x4098, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 71 | 0x33a8b8 | (register, 0x4802, 2) = subpiece((unique, 0x100001c3, 8), (const, 0x0, 4)) | (register, 0x4802, 2) | (unique, 0x100001c3, 8), (const, 0x0, 4) | inferred |
| 72 | 0x33a8b8 | (register, 0x4804, 2) = subpiece((unique, 0x100001cb, 8), (const, 0x0, 4)) | (register, 0x4804, 2) | (unique, 0x100001cb, 8), (const, 0x0, 4) | inferred |
| 73 | 0x33a8b8 | (unique, 0x10000036, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (unique, 0x10000036, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 74 | 0x33a8b8 | (unique, 0x1000003e, 6) = int_and((unique, 0x100000ba, 6), (const, 0xffff0000ffff, 6)) | (unique, 0x1000003e, 6) | (unique, 0x100000ba, 6), (const, 0xffff0000ffff, 6) | inferred |
| 75 | 0x33a8b8 | (unique, 0x100000ba, 6) = piece((register, 0x4802, 2), (unique, 0x10000036, 4)) | (unique, 0x100000ba, 6) | (register, 0x4802, 2), (unique, 0x10000036, 4) | inferred |
| 76 | 0x33a8b8 | (unique, 0x100001c3, 8) = int_right((unique, 0x10000317, 8), (const, 0x10, 4)) | (unique, 0x100001c3, 8) | (unique, 0x10000317, 8), (const, 0x10, 4) | inferred |
| 77 | 0x33a8b8 | (unique, 0x100001cb, 8) = int_right((unique, 0x1000031f, 8), (const, 0x20, 4)) | (unique, 0x100001cb, 8) | (unique, 0x1000031f, 8), (const, 0x20, 4) | inferred |
| 78 | 0x33a8b8 | (unique, 0x10000317, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000317, 8) | (register, 0x5020, 8) | inferred |
| 79 | 0x33a8b8 | (unique, 0x1000031f, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000031f, 8) | (register, 0x5020, 8) | inferred |
| 80 | 0x33a8bc | (register, 0x4802, 2) = subpiece((unique, 0x100001db, 8), (const, 0x0, 4)) | (register, 0x4802, 2) | (unique, 0x100001db, 8), (const, 0x0, 4) | inferred |
| 81 | 0x33a8bc | (register, 0x4804, 2) = subpiece((unique, 0x100001e3, 8), (const, 0x0, 4)) | (register, 0x4804, 2) | (unique, 0x100001e3, 8), (const, 0x0, 4) | inferred |
| 82 | 0x33a8bc | (unique, 0x1000004a, 4) = subpiece((register, 0x5028, 8), (const, 0x0, 4)) | (unique, 0x1000004a, 4) | (register, 0x5028, 8), (const, 0x0, 4) | inferred |
| 83 | 0x33a8bc | (unique, 0x10000052, 6) = int_and((unique, 0x100000c0, 6), (const, 0xffff0000ffff, 6)) | (unique, 0x10000052, 6) | (unique, 0x100000c0, 6), (const, 0xffff0000ffff, 6) | inferred |
| 84 | 0x33a8bc | (unique, 0x100000c0, 6) = piece((register, 0x4802, 2), (unique, 0x1000004a, 4)) | (unique, 0x100000c0, 6) | (register, 0x4802, 2), (unique, 0x1000004a, 4) | inferred |
| 85 | 0x33a8bc | (unique, 0x100001db, 8) = int_right((unique, 0x10000327, 8), (const, 0x10, 4)) | (unique, 0x100001db, 8) | (unique, 0x10000327, 8), (const, 0x10, 4) | inferred |
| 86 | 0x33a8bc | (unique, 0x100001e3, 8) = int_right((unique, 0x1000032f, 8), (const, 0x20, 4)) | (unique, 0x100001e3, 8) | (unique, 0x1000032f, 8), (const, 0x20, 4) | inferred |
| 87 | 0x33a8bc | (unique, 0x10000327, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000327, 8) | (register, 0x5028, 8) | inferred |
| 88 | 0x33a8bc | (unique, 0x1000032f, 8) = cast((register, 0x5028, 8)) | (unique, 0x1000032f, 8) | (register, 0x5028, 8) | inferred |
| 89 | 0x33a8c0 | (unique, 0x100000c6, 6) = int_right((unique, 0x1000003e, 6), (const, 0x4, 4)) | (unique, 0x100000c6, 6) | (unique, 0x1000003e, 6), (const, 0x4, 4) | inferred |
| 90 | 0x33a8c0 | (unique, 0x100000cc, 2) = int_right((register, 0x4802, 2), (const, 0x4, 4)) | (unique, 0x100000cc, 2) | (register, 0x4802, 2), (const, 0x4, 4) | inferred |
| 91 | 0x33a8c0 | (unique, 0x100000ce, 2) = int_right((register, 0x4804, 2), (const, 0x4, 4)) | (unique, 0x100000ce, 2) | (register, 0x4804, 2), (const, 0x4, 4) | inferred |
| 92 | 0x33a8c0 | (unique, 0x100000d0, 2) = subpiece((unique, 0x100001d3, 8), (const, 0x0, 4)) | (unique, 0x100000d0, 2) | (unique, 0x100001d3, 8), (const, 0x0, 4) | inferred |
| 93 | 0x33a8c0 | (unique, 0x100001d3, 8) = int_right((unique, 0x10000337, 8), (const, 0x34, 4)) | (unique, 0x100001d3, 8) | (unique, 0x10000337, 8), (const, 0x34, 4) | inferred |
| 94 | 0x33a8c0 | (unique, 0x10000337, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000337, 8) | (register, 0x5020, 8) | inferred |
| 95 | 0x33a8c4 | (unique, 0x100000d6, 6) = int_right((unique, 0x10000052, 6), (const, 0x4, 4)) | (unique, 0x100000d6, 6) | (unique, 0x10000052, 6), (const, 0x4, 4) | inferred |
| 96 | 0x33a8c4 | (unique, 0x100000dc, 2) = int_right((register, 0x4802, 2), (const, 0x4, 4)) | (unique, 0x100000dc, 2) | (register, 0x4802, 2), (const, 0x4, 4) | inferred |
| 97 | 0x33a8c4 | (unique, 0x100000de, 2) = int_right((register, 0x4804, 2), (const, 0x4, 4)) | (unique, 0x100000de, 2) | (register, 0x4804, 2), (const, 0x4, 4) | inferred |
| 98 | 0x33a8c4 | (unique, 0x100000e0, 2) = subpiece((unique, 0x100001eb, 8), (const, 0x0, 4)) | (unique, 0x100000e0, 2) | (unique, 0x100001eb, 8), (const, 0x0, 4) | inferred |
| 99 | 0x33a8c4 | (unique, 0x100001eb, 8) = int_right((unique, 0x1000033f, 8), (const, 0x34, 4)) | (unique, 0x100001eb, 8) | (unique, 0x1000033f, 8), (const, 0x34, 4) | inferred |
| 100 | 0x33a8c4 | (unique, 0x1000033f, 8) = cast((register, 0x5028, 8)) | (unique, 0x1000033f, 8) | (register, 0x5028, 8) | inferred |
| 101 | 0x33a8c8 | (register, 0x5062, 1) = subpiece((unique, 0x100000cc, 2), (const, 0x0, 4)) | (register, 0x5062, 1) | (unique, 0x100000cc, 2), (const, 0x0, 4) | inferred |
| 102 | 0x33a8c8 | (register, 0x5064, 1) = subpiece((unique, 0x100000ce, 2), (const, 0x0, 4)) | (register, 0x5064, 1) | (unique, 0x100000ce, 2), (const, 0x0, 4) | inferred |
| 103 | 0x33a8c8 | (register, 0x5066, 1) = subpiece((unique, 0x100000d0, 2), (const, 0x0, 4)) | (register, 0x5066, 1) | (unique, 0x100000d0, 2), (const, 0x0, 4) | inferred |
| 104 | 0x33a8c8 | (register, 0x506a, 1) = subpiece((unique, 0x100000dc, 2), (const, 0x0, 4)) | (register, 0x506a, 1) | (unique, 0x100000dc, 2), (const, 0x0, 4) | inferred |
| 105 | 0x33a8c8 | (register, 0x506c, 1) = subpiece((unique, 0x100000de, 2), (const, 0x0, 4)) | (register, 0x506c, 1) | (unique, 0x100000de, 2), (const, 0x0, 4) | inferred |
| 106 | 0x33a8c8 | (register, 0x506e, 1) = subpiece((unique, 0x100000e0, 2), (const, 0x0, 4)) | (register, 0x506e, 1) | (unique, 0x100000e0, 2), (const, 0x0, 4) | inferred |
| 107 | 0x33a8c8 | (unique, 0x10000145, 1) = subpiece((unique, 0x100000d6, 6), (const, 0x0, 4)) | (unique, 0x10000145, 1) | (unique, 0x100000d6, 6), (const, 0x0, 4) | inferred |
| 108 | 0x33a8c8 | (unique, 0x10000147, 1) = subpiece((unique, 0x100000c6, 6), (const, 0x0, 4)) | (unique, 0x10000147, 1) | (unique, 0x100000c6, 6), (const, 0x0, 4) | inferred |
| 109 | 0x33a8c8 | (unique, 0x10000149, 2) = piece((register, 0x5062, 1), (unique, 0x10000147, 1)) | (unique, 0x10000149, 2) | (register, 0x5062, 1), (unique, 0x10000147, 1) | inferred |
| 110 | 0x33a8c8 | (unique, 0x1000014b, 3) = piece((register, 0x5064, 1), (unique, 0x10000149, 2)) | (unique, 0x1000014b, 3) | (register, 0x5064, 1), (unique, 0x10000149, 2) | inferred |
| 111 | 0x33a8c8 | (unique, 0x1000014e, 4) = piece((register, 0x5066, 1), (unique, 0x1000014b, 3)) | (unique, 0x1000014e, 4) | (register, 0x5066, 1), (unique, 0x1000014b, 3) | inferred |
| 112 | 0x33a8c8 | (unique, 0x1000016c, 5) = piece((unique, 0x10000145, 1), (unique, 0x1000014e, 4)) | (unique, 0x1000016c, 5) | (unique, 0x10000145, 1), (unique, 0x1000014e, 4) | inferred |
| 113 | 0x33a8c8 | (unique, 0x10000171, 6) = piece((register, 0x506a, 1), (unique, 0x1000016c, 5)) | (unique, 0x10000171, 6) | (register, 0x506a, 1), (unique, 0x1000016c, 5) | inferred |
| 114 | 0x33a8c8 | (unique, 0x10000177, 7) = piece((register, 0x506c, 1), (unique, 0x10000171, 6)) | (unique, 0x10000177, 7) | (register, 0x506c, 1), (unique, 0x10000171, 6) | inferred |
| 115 | 0x33a8c8 | (unique, 0x1000017e, 8) = piece((register, 0x506e, 1), (unique, 0x10000177, 7)) | (unique, 0x1000017e, 8) | (register, 0x506e, 1), (unique, 0x10000177, 7) | inferred |
| 116 | 0x33a8cc | (register, 0x5022, 1) = subpiece((unique, 0x100001f3, 8), (const, 0x0, 4)) | (register, 0x5022, 1) | (unique, 0x100001f3, 8), (const, 0x0, 4) | inferred |
| 117 | 0x33a8cc | (register, 0x5024, 1) = subpiece((unique, 0x100001fb, 8), (const, 0x0, 4)) | (register, 0x5024, 1) | (unique, 0x100001fb, 8), (const, 0x0, 4) | inferred |
| 118 | 0x33a8cc | (register, 0x5026, 1) = subpiece((unique, 0x10000203, 8), (const, 0x0, 4)) | (register, 0x5026, 1) | (unique, 0x10000203, 8), (const, 0x0, 4) | inferred |
| 119 | 0x33a8cc | (register, 0x5028, 1) = subpiece((register, 0x5028, 8), (const, 0x0, 4)) | (register, 0x5028, 1) | (register, 0x5028, 8), (const, 0x0, 4) | inferred |
| 120 | 0x33a8cc | (register, 0x502a, 1) = subpiece((unique, 0x1000020b, 8), (const, 0x0, 4)) | (register, 0x502a, 1) | (unique, 0x1000020b, 8), (const, 0x0, 4) | inferred |
| 121 | 0x33a8cc | (register, 0x502c, 1) = subpiece((unique, 0x10000213, 8), (const, 0x0, 4)) | (register, 0x502c, 1) | (unique, 0x10000213, 8), (const, 0x0, 4) | inferred |
| 122 | 0x33a8cc | (register, 0x502e, 1) = subpiece((unique, 0x1000021b, 8), (const, 0x0, 4)) | (register, 0x502e, 1) | (unique, 0x1000021b, 8), (const, 0x0, 4) | inferred |
| 123 | 0x33a8cc | (unique, 0x10000090, 1) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (unique, 0x10000090, 1) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 124 | 0x33a8cc | (unique, 0x10000101, 2) = piece((register, 0x5022, 1), (unique, 0x10000090, 1)) | (unique, 0x10000101, 2) | (register, 0x5022, 1), (unique, 0x10000090, 1) | inferred |
| 125 | 0x33a8cc | (unique, 0x10000103, 3) = piece((register, 0x5024, 1), (unique, 0x10000101, 2)) | (unique, 0x10000103, 3) | (register, 0x5024, 1), (unique, 0x10000101, 2) | inferred |
| 126 | 0x33a8cc | (unique, 0x10000106, 4) = piece((register, 0x5026, 1), (unique, 0x10000103, 3)) | (unique, 0x10000106, 4) | (register, 0x5026, 1), (unique, 0x10000103, 3) | inferred |
| 127 | 0x33a8cc | (unique, 0x1000010a, 5) = piece((register, 0x5028, 1), (unique, 0x10000106, 4)) | (unique, 0x1000010a, 5) | (register, 0x5028, 1), (unique, 0x10000106, 4) | inferred |
| 128 | 0x33a8cc | (unique, 0x1000010f, 6) = piece((register, 0x502a, 1), (unique, 0x1000010a, 5)) | (unique, 0x1000010f, 6) | (register, 0x502a, 1), (unique, 0x1000010a, 5) | inferred |
| 129 | 0x33a8cc | (unique, 0x1000012e, 7) = piece((register, 0x502c, 1), (unique, 0x1000010f, 6)) | (unique, 0x1000012e, 7) | (register, 0x502c, 1), (unique, 0x1000010f, 6) | inferred |
| 130 | 0x33a8cc | (unique, 0x10000135, 8) = piece((register, 0x502e, 1), (unique, 0x1000012e, 7)) | (unique, 0x10000135, 8) | (register, 0x502e, 1), (unique, 0x1000012e, 7) | inferred |
| 131 | 0x33a8cc | (unique, 0x100001f3, 8) = int_right((unique, 0x10000347, 8), (const, 0x10, 4)) | (unique, 0x100001f3, 8) | (unique, 0x10000347, 8), (const, 0x10, 4) | inferred |
| 132 | 0x33a8cc | (unique, 0x100001fb, 8) = int_right((unique, 0x1000034f, 8), (const, 0x20, 4)) | (unique, 0x100001fb, 8) | (unique, 0x1000034f, 8), (const, 0x20, 4) | inferred |
| 133 | 0x33a8cc | (unique, 0x10000203, 8) = int_right((unique, 0x10000357, 8), (const, 0x30, 4)) | (unique, 0x10000203, 8) | (unique, 0x10000357, 8), (const, 0x30, 4) | inferred |
| 134 | 0x33a8cc | (unique, 0x1000020b, 8) = int_right((unique, 0x1000035f, 8), (const, 0x10, 4)) | (unique, 0x1000020b, 8) | (unique, 0x1000035f, 8), (const, 0x10, 4) | inferred |
| 135 | 0x33a8cc | (unique, 0x10000213, 8) = int_right((unique, 0x10000367, 8), (const, 0x20, 4)) | (unique, 0x10000213, 8) | (unique, 0x10000367, 8), (const, 0x20, 4) | inferred |
| 136 | 0x33a8cc | (unique, 0x1000021b, 8) = int_right((unique, 0x1000036f, 8), (const, 0x30, 4)) | (unique, 0x1000021b, 8) | (unique, 0x1000036f, 8), (const, 0x30, 4) | inferred |
| 137 | 0x33a8cc | (unique, 0x10000347, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000347, 8) | (register, 0x5020, 8) | inferred |
| 138 | 0x33a8cc | (unique, 0x1000034f, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000034f, 8) | (register, 0x5020, 8) | inferred |
| 139 | 0x33a8cc | (unique, 0x10000357, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000357, 8) | (register, 0x5020, 8) | inferred |
| 140 | 0x33a8cc | (unique, 0x1000035f, 8) = cast((register, 0x5028, 8)) | (unique, 0x1000035f, 8) | (register, 0x5028, 8) | inferred |
| 141 | 0x33a8cc | (unique, 0x10000367, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000367, 8) | (register, 0x5028, 8) | inferred |
| 142 | 0x33a8cc | (unique, 0x1000036f, 8) = cast((register, 0x5028, 8)) | (unique, 0x1000036f, 8) | (register, 0x5028, 8) | inferred |
| 143 | 0x33a8d0 | (register, 0x50a0, 8) = int_and((unique, 0x1000017e, 8), (const, 0xf0f0f0f0f0f0f0f0, 8)) | (register, 0x50a0, 8) | (unique, 0x1000017e, 8), (const, 0xf0f0f0f0f0f0f0f0, 8) | inferred |
| 144 | 0x33a8d4 | (register, 0x5040, 8) = int_and((unique, 0x10000135, 8), (const, 0xf0f0f0f0f0f0f0f0, 8)) | (register, 0x5040, 8) | (unique, 0x10000135, 8), (const, 0xf0f0f0f0f0f0f0f0, 8) | inferred |
| 145 | 0x33a8d8 | (register, 0x5080, 1) = int_left((unique, 0x10000090, 1), (const, 0x4, 1)) | (register, 0x5080, 1) | (unique, 0x10000090, 1), (const, 0x4, 1) | inferred |
| 146 | 0x33a8d8 | (register, 0x5081, 1) = int_left((register, 0x5022, 1), (const, 0x4, 1)) | (register, 0x5081, 1) | (register, 0x5022, 1), (const, 0x4, 1) | inferred |
| 147 | 0x33a8d8 | (register, 0x5082, 1) = int_left((register, 0x5024, 1), (const, 0x4, 1)) | (register, 0x5082, 1) | (register, 0x5024, 1), (const, 0x4, 1) | inferred |
| 148 | 0x33a8d8 | (register, 0x5083, 1) = int_left((register, 0x5026, 1), (const, 0x4, 1)) | (register, 0x5083, 1) | (register, 0x5026, 1), (const, 0x4, 1) | inferred |
| 149 | 0x33a8d8 | (register, 0x5084, 1) = int_left((register, 0x5028, 1), (const, 0x4, 1)) | (register, 0x5084, 1) | (register, 0x5028, 1), (const, 0x4, 1) | inferred |
| 150 | 0x33a8d8 | (register, 0x5085, 1) = int_left((register, 0x502a, 1), (const, 0x4, 1)) | (register, 0x5085, 1) | (register, 0x502a, 1), (const, 0x4, 1) | inferred |
| 151 | 0x33a8d8 | (register, 0x5086, 1) = int_left((register, 0x502c, 1), (const, 0x4, 1)) | (register, 0x5086, 1) | (register, 0x502c, 1), (const, 0x4, 1) | inferred |
| 152 | 0x33a8d8 | (register, 0x5087, 1) = int_left((register, 0x502e, 1), (const, 0x4, 1)) | (register, 0x5087, 1) | (register, 0x502e, 1), (const, 0x4, 1) | inferred |
| 153 | 0x33a8e0 | (unique, 0x23700, 8) = (register, 0x4030, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4030, 8), (const, 0x10, 8) | exact |
| 154 | 0x33a8e4 | *((unique, 0x24100, 8)) = (register, 0x5040, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 1) | exact |
| 155 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 156 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5040, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5040, 1) | exact |
| 157 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 158 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5080, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5080, 1) | exact |
| 159 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 160 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x50a0, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 1) | exact |
| 161 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 162 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5041, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1) | exact |
| 163 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 164 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5041, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1) | exact |
| 165 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 166 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5081, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1) | exact |
| 167 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 168 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x50a1, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a1, 1) | exact |
| 169 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 170 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5042, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1) | exact |
| 171 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 172 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5042, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1) | exact |
| 173 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 174 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5082, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1) | exact |
| 175 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 176 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x50a2, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a2, 1) | exact |
| 177 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 178 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5043, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1) | exact |
| 179 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 180 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5043, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1) | exact |
| 181 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 182 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5083, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1) | exact |
| 183 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 184 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x50a3, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a3, 1) | exact |
| 185 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 186 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5044, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1) | exact |
| 187 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 188 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5044, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1) | exact |
| 189 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 190 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5084, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1) | exact |
| 191 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 192 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x50a4, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 1) | exact |
| 193 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 194 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5045, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1) | exact |
| 195 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 196 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5045, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1) | exact |
| 197 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 198 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5085, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1) | exact |
| 199 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 200 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x50a5, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a5, 1) | exact |
| 201 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 202 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5046, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1) | exact |
| 203 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 204 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5046, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1) | exact |
| 205 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 206 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5086, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1) | exact |
| 207 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 208 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x50a6, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a6, 1) | exact |
| 209 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 210 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5047, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1) | exact |
| 211 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 212 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5047, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1) | exact |
| 213 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 214 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x5087, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1) | exact |
| 215 | 0x33a8e4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 216 | 0x33a8e4 | *((register, 0x3104, 8)) = (register, 0x50a7, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a7, 1) | exact |
| 217 | 0x33a8e4 | (register, 0x5040, 1) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 1) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 218 | 0x33a8e4 | (register, 0x5041, 1) = subpiece((unique, 0x10000223, 8), (const, 0x0, 4)) | (register, 0x5041, 1) | (unique, 0x10000223, 8), (const, 0x0, 4) | inferred |
| 219 | 0x33a8e4 | (register, 0x5042, 1) = subpiece((unique, 0x1000022b, 8), (const, 0x0, 4)) | (register, 0x5042, 1) | (unique, 0x1000022b, 8), (const, 0x0, 4) | inferred |
| 220 | 0x33a8e4 | (register, 0x5043, 1) = subpiece((unique, 0x10000233, 8), (const, 0x0, 4)) | (register, 0x5043, 1) | (unique, 0x10000233, 8), (const, 0x0, 4) | inferred |
| 221 | 0x33a8e4 | (register, 0x5044, 1) = subpiece((unique, 0x1000023b, 8), (const, 0x0, 4)) | (register, 0x5044, 1) | (unique, 0x1000023b, 8), (const, 0x0, 4) | inferred |
| 222 | 0x33a8e4 | (register, 0x5045, 1) = subpiece((unique, 0x10000243, 8), (const, 0x0, 4)) | (register, 0x5045, 1) | (unique, 0x10000243, 8), (const, 0x0, 4) | inferred |
| 223 | 0x33a8e4 | (register, 0x5046, 1) = subpiece((unique, 0x1000024b, 8), (const, 0x0, 4)) | (register, 0x5046, 1) | (unique, 0x1000024b, 8), (const, 0x0, 4) | inferred |
| 224 | 0x33a8e4 | (register, 0x5047, 1) = subpiece((unique, 0x10000253, 8), (const, 0x0, 4)) | (register, 0x5047, 1) | (unique, 0x10000253, 8), (const, 0x0, 4) | inferred |
| 225 | 0x33a8e4 | (register, 0x50a0, 1) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 1) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 226 | 0x33a8e4 | (register, 0x50a1, 1) = subpiece((unique, 0x1000025b, 8), (const, 0x0, 4)) | (register, 0x50a1, 1) | (unique, 0x1000025b, 8), (const, 0x0, 4) | inferred |
| 227 | 0x33a8e4 | (register, 0x50a2, 1) = subpiece((unique, 0x10000263, 8), (const, 0x0, 4)) | (register, 0x50a2, 1) | (unique, 0x10000263, 8), (const, 0x0, 4) | inferred |
| 228 | 0x33a8e4 | (register, 0x50a3, 1) = subpiece((unique, 0x1000026b, 8), (const, 0x0, 4)) | (register, 0x50a3, 1) | (unique, 0x1000026b, 8), (const, 0x0, 4) | inferred |
| 229 | 0x33a8e4 | (register, 0x50a4, 1) = subpiece((unique, 0x10000273, 8), (const, 0x0, 4)) | (register, 0x50a4, 1) | (unique, 0x10000273, 8), (const, 0x0, 4) | inferred |
| 230 | 0x33a8e4 | (register, 0x50a5, 1) = subpiece((unique, 0x1000027b, 8), (const, 0x0, 4)) | (register, 0x50a5, 1) | (unique, 0x1000027b, 8), (const, 0x0, 4) | inferred |
| 231 | 0x33a8e4 | (register, 0x50a6, 1) = subpiece((unique, 0x10000283, 8), (const, 0x0, 4)) | (register, 0x50a6, 1) | (unique, 0x10000283, 8), (const, 0x0, 4) | inferred |
| 232 | 0x33a8e4 | (register, 0x50a7, 1) = subpiece((unique, 0x1000028b, 8), (const, 0x0, 4)) | (register, 0x50a7, 1) | (unique, 0x1000028b, 8), (const, 0x0, 4) | inferred |
| 233 | 0x33a8e4 | (unique, 0x10000223, 8) = int_right((register, 0x5040, 8), (const, 0x8, 4)) | (unique, 0x10000223, 8) | (register, 0x5040, 8), (const, 0x8, 4) | inferred |
| 234 | 0x33a8e4 | (unique, 0x1000022b, 8) = int_right((register, 0x5040, 8), (const, 0x10, 4)) | (unique, 0x1000022b, 8) | (register, 0x5040, 8), (const, 0x10, 4) | inferred |
| 235 | 0x33a8e4 | (unique, 0x10000233, 8) = int_right((register, 0x5040, 8), (const, 0x18, 4)) | (unique, 0x10000233, 8) | (register, 0x5040, 8), (const, 0x18, 4) | inferred |
| 236 | 0x33a8e4 | (unique, 0x1000023b, 8) = int_right((register, 0x5040, 8), (const, 0x20, 4)) | (unique, 0x1000023b, 8) | (register, 0x5040, 8), (const, 0x20, 4) | inferred |
| 237 | 0x33a8e4 | (unique, 0x10000243, 8) = int_right((register, 0x5040, 8), (const, 0x28, 4)) | (unique, 0x10000243, 8) | (register, 0x5040, 8), (const, 0x28, 4) | inferred |
| 238 | 0x33a8e4 | (unique, 0x1000024b, 8) = int_right((register, 0x5040, 8), (const, 0x30, 4)) | (unique, 0x1000024b, 8) | (register, 0x5040, 8), (const, 0x30, 4) | inferred |
| 239 | 0x33a8e4 | (unique, 0x10000253, 8) = int_right((register, 0x5040, 8), (const, 0x38, 4)) | (unique, 0x10000253, 8) | (register, 0x5040, 8), (const, 0x38, 4) | inferred |
| 240 | 0x33a8e4 | (unique, 0x1000025b, 8) = int_right((register, 0x50a0, 8), (const, 0x8, 4)) | (unique, 0x1000025b, 8) | (register, 0x50a0, 8), (const, 0x8, 4) | inferred |
| 241 | 0x33a8e4 | (unique, 0x10000263, 8) = int_right((register, 0x50a0, 8), (const, 0x10, 4)) | (unique, 0x10000263, 8) | (register, 0x50a0, 8), (const, 0x10, 4) | inferred |
| 242 | 0x33a8e4 | (unique, 0x1000026b, 8) = int_right((register, 0x50a0, 8), (const, 0x18, 4)) | (unique, 0x1000026b, 8) | (register, 0x50a0, 8), (const, 0x18, 4) | inferred |
| 243 | 0x33a8e4 | (unique, 0x10000273, 8) = int_right((register, 0x50a0, 8), (const, 0x20, 4)) | (unique, 0x10000273, 8) | (register, 0x50a0, 8), (const, 0x20, 4) | inferred |
| 244 | 0x33a8e4 | (unique, 0x1000027b, 8) = int_right((register, 0x50a0, 8), (const, 0x28, 4)) | (unique, 0x1000027b, 8) | (register, 0x50a0, 8), (const, 0x28, 4) | inferred |
| 245 | 0x33a8e4 | (unique, 0x10000283, 8) = int_right((register, 0x50a0, 8), (const, 0x30, 4)) | (unique, 0x10000283, 8) | (register, 0x50a0, 8), (const, 0x30, 4) | inferred |
| 246 | 0x33a8e4 | (unique, 0x1000028b, 8) = int_right((register, 0x50a0, 8), (const, 0x38, 4)) | (unique, 0x1000028b, 8) | (register, 0x50a0, 8), (const, 0x38, 4) | inferred |
| 247 | 0x33a8e8 | (unique, 0x31400, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 248 | 0x33a8e8 | if ((unique, 0x31400, 1)) goto (ram, 0x33a8a8, 1) |  | (ram, 0x33a8a8, 1), (unique, 0x31400, 1) | inferred |
| 249 | 0x33a8ec | (register, 0x4090, 4) = subpiece((register, 0x4090, 8), (const, 0x0, 4)) | (register, 0x4090, 4) | (register, 0x4090, 8), (const, 0x0, 4) | inferred |
| 250 | 0x33a8f0 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 251 | 0x33a8f0 | if ((unique, 0x31500, 1)) goto (ram, 0x33a928, 1) |  | (ram, 0x33a928, 1), (unique, 0x31500, 1) | inferred |
| 252 | 0x33a8f4 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4030, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4030, 4) | exact |
| 253 | 0x33a8f4 | (register, 0x4020, 8) = phi((unique, 0x100002eb, 8), (unique, 0x100002eb, 8), (unique, 0x24100, 8)) | (register, 0x4020, 8) | (unique, 0x100002eb, 8), (unique, 0x100002eb, 8), (unique, 0x24100, 8) | inferred |
| 254 | 0x33a8f4 | (register, 0x4028, 8) = phi((unique, 0x100002f3, 8), (unique, 0x100002f3, 8), (unique, 0x24100, 8)) | (register, 0x4028, 8) | (unique, 0x100002f3, 8), (unique, 0x100002f3, 8), (unique, 0x24100, 8) | inferred |
| 255 | 0x33a8f4 | (register, 0x4030, 4) = phi((register, 0x4030, 4), (register, 0x4030, 4), (register, 0x4090, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (register, 0x4030, 4), (register, 0x4090, 4) | inferred |
| 256 | 0x33a8f8 | (unique, 0x23700, 8) = ptradd((register, 0x4028, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 257 | 0x33a8f8 | (unique, 0x100002b3, 8) = copy((register, 0x4020, 8)) | (unique, 0x100002b3, 8) | (register, 0x4020, 8) | inferred |
| 258 | 0x33a8f8 | (unique, 0x100002d3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002d3, 8) | (unique, 0x23700, 8) | inferred |
| 259 | 0x33a8fc | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 260 | 0x33a8fc | (register, 0x4020, 8) = phi((unique, 0x100002b3, 8), (unique, 0x100002bb, 8)) | (register, 0x4020, 8) | (unique, 0x100002b3, 8), (unique, 0x100002bb, 8) | inferred |
| 261 | 0x33a8fc | (register, 0x4028, 8) = phi((unique, 0x100002d3, 8), (unique, 0x100002db, 8)) | (register, 0x4028, 8) | (unique, 0x100002d3, 8), (unique, 0x100002db, 8) | inferred |
| 262 | 0x33a8fc | (register, 0x4030, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4030, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 263 | 0x33a8fc | (register, 0x4020, 8) = ptradd((register, 0x4020, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 264 | 0x33a900 | (unique, 0x78c00, 4) = (register, 0x4030, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4030, 4), (const, 0xffffffff, 4) | exact |
| 265 | 0x33a904 | (unique, 0x74e00, 1) = int_and((unique, 0x1000013d, 1), (const, 0xf0, 1)) | (unique, 0x74e00, 1) | (unique, 0x1000013d, 1), (const, 0xf0, 1) | inferred |
| 266 | 0x33a908 | (unique, 0x74e00, 1) = int_left((unique, 0x1000013d, 1), (const, 0x4, 4)) | (unique, 0x74e00, 1) | (unique, 0x1000013d, 1), (const, 0x4, 4) | inferred |
| 267 | 0x33a90c | (unique, 0x1000011c, 2) = int_right((unique, 0x4a700, 2), (const, 0x4, 4)) | (unique, 0x1000011c, 2) | (unique, 0x4a700, 2), (const, 0x4, 4) | inferred |
| 268 | 0x33a910 | (unique, 0x74800, 1) = int_and((unique, 0x1000013f, 1), (const, 0xf0, 1)) | (unique, 0x74800, 1) | (unique, 0x1000013f, 1), (const, 0xf0, 1) | inferred |
| 269 | 0x33a914 | (unique, 0xcb00, 8) = ptradd((register, 0x4028, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4028, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 270 | 0x33a914 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 271 | 0x33a914 | (unique, 0x1000013d, 1) = subpiece((unique, 0x4a700, 2), (const, 0x0, 4)) | (unique, 0x1000013d, 1) | (unique, 0x4a700, 2), (const, 0x0, 4) | inferred |
| 272 | 0x33a918 | (unique, 0xcb00, 8) = ptradd((register, 0x4028, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4028, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 273 | 0x33a918 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 274 | 0x33a91c | (unique, 0xcb00, 8) = ptradd((register, 0x4028, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4028, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 275 | 0x33a91c | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 276 | 0x33a920 | (register, 0x4028, 8) = ptradd((register, 0x4028, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 277 | 0x33a920 | *((register, 0x4028, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x74800, 1) | exact |
| 278 | 0x33a920 | (unique, 0x1000013f, 1) = subpiece((unique, 0x1000011c, 2), (const, 0x0, 4)) | (unique, 0x1000013f, 1) | (unique, 0x1000011c, 2), (const, 0x0, 4) | inferred |
| 279 | 0x33a924 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 280 | 0x33a924 | if ((unique, 0x31300, 1)) goto (ram, 0x33a8fc, 1) |  | (ram, 0x33a8fc, 1), (unique, 0x31300, 1) | inferred |
| 281 | 0x33a924 | (unique, 0x100002bb, 8) = copy((register, 0x4020, 8)) | (unique, 0x100002bb, 8) | (register, 0x4020, 8) | inferred |
| 282 | 0x33a924 | (unique, 0x100002db, 8) = copy((register, 0x4028, 8)) | (unique, 0x100002db, 8) | (register, 0x4028, 8) | inferred |
| 283 | 0x33a928 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 284 | 0x33a92c | (unique, 0x24100, 8) = ptradd((register, 0x4018, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4018, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 285 | 0x33a930 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 286 | 0x33a930 | (register, 0x4048, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 287 | 0x33a934 | (unique, 0x1000037f, 8) = (unique, 0x10000377, 8) + (register, 0x4068, 8) | (unique, 0x1000037f, 8) | (unique, 0x10000377, 8), (register, 0x4068, 8) | exact |
| 288 | 0x33a934 | (unique, 0x10000377, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000377, 8) | (register, 0x4010, 8) | inferred |
| 289 | 0x33a934 | (unique, 0x24100, 8) = cast((unique, 0x1000037f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000037f, 8) | inferred |
| 290 | 0x33a938 | if ((register, 0x108, 1)) goto (ram, 0x33a834, 1) |  | (ram, 0x33a834, 1), (register, 0x108, 1) | inferred |
| 291 | 0x33a940 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x33a7e4\n0x33a7f0"]
    BB1["Block 1\n0x33a7f4\n0x33a830"]
    BB2["Block 2\n0x33a834\n0x33a838"]
    BB3["Block 3\n0x33a83c\n0x33a844"]
    BB4["Block 4\n0x33a848\n0x33a850"]
    BB5["Block 5\n0x33a854\n0x33a86c"]
    BB6["Block 6\n0x33a870\n0x33a880"]
    BB7["Block 7\n0x33a888\n0x33a890"]
    BB8["Block 8\n0x33a894\n0x33a8a4"]
    BB9["Block 9\n0x33a8a8\n0x33a8e8"]
    BB10["Block 10\n0x33a8ec\n0x33a8f0"]
    BB11["Block 11\n0x33a8f4\n0x33a8f8"]
    BB12["Block 12\n0x33a8fc\n0x33a924"]
    BB13["Block 13\n0x33a928\n0x33a938"]
    BB14["Block 14\n0x33a93c\n0x33a940"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33a7e4 | 0x33a7f0 | 0 | 2 |
| 1 | 0x33a7f4 | 0x33a830 | 1 | 1 |
| 2 | 0x33a834 | 0x33a838 | 2 | 2 |
| 3 | 0x33a83c | 0x33a844 | 1 | 2 |
| 4 | 0x33a848 | 0x33a850 | 1 | 2 |
| 5 | 0x33a854 | 0x33a86c | 1 | 2 |
| 6 | 0x33a870 | 0x33a880 | 1 | 2 |
| 7 | 0x33a888 | 0x33a890 | 2 | 1 |
| 8 | 0x33a894 | 0x33a8a4 | 2 | 1 |
| 9 | 0x33a8a8 | 0x33a8e8 | 2 | 2 |
| 10 | 0x33a8ec | 0x33a8f0 | 1 | 2 |
| 11 | 0x33a8f4 | 0x33a8f8 | 3 | 1 |
| 12 | 0x33a8fc | 0x33a924 | 2 | 2 |
| 13 | 0x33a928 | 0x33a938 | 3 | 2 |
| 14 | 0x33a93c | 0x33a940 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x33a7e4\n0x33a7f3"]
    BB1["Block 1\n0x33a7f4\n0x33a833"]
    BB2["Block 2\n0x33a834\n0x33a83b"]
    BB3["Block 3\n0x33a83c\n0x33a847"]
    BB4["Block 4\n0x33a848\n0x33a853"]
    BB5["Block 5\n0x33a854\n0x33a86f"]
    BB6["Block 6\n0x33a870\n0x33a883"]
    BB7["Block 7\n0x33a884\n0x33a887"]
    BB8["Block 8\n0x33a888\n0x33a893"]
    BB9["Block 9\n0x33a894\n0x33a8a7"]
    BB10["Block 10\n0x33a8a8\n0x33a8eb"]
    BB11["Block 11\n0x33a8ec\n0x33a8f3"]
    BB12["Block 12\n0x33a8f4\n0x33a8fb"]
    BB13["Block 13\n0x33a8fc\n0x33a927"]
    BB14["Block 14\n0x33a928\n0x33a93b"]
    BB15["Block 15\n0x33a93c\n0x33a943"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33a7e4 | 0x33a7f3 | 4 |
| 1 | 0x33a7f4 | 0x33a833 | 16 |
| 2 | 0x33a834 | 0x33a83b | 2 |
| 3 | 0x33a83c | 0x33a847 | 3 |
| 4 | 0x33a848 | 0x33a853 | 3 |
| 5 | 0x33a854 | 0x33a86f | 7 |
| 6 | 0x33a870 | 0x33a883 | 5 |
| 7 | 0x33a884 | 0x33a887 | 1 |
| 8 | 0x33a888 | 0x33a893 | 3 |
| 9 | 0x33a894 | 0x33a8a7 | 5 |
| 10 | 0x33a8a8 | 0x33a8eb | 17 |
| 11 | 0x33a8ec | 0x33a8f3 | 2 |
| 12 | 0x33a8f4 | 0x33a8fb | 2 |
| 13 | 0x33a8fc | 0x33a927 | 11 |
| 14 | 0x33a928 | 0x33a93b | 5 |
| 15 | 0x33a93c | 0x33a943 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 3 | 11 |
| 11 | 12 |
| 2 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |
| parameter | rasPixels | RwUInt8 * |
| parameter | rasStride | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866da0` | — | — | INDIRECTION | No | Yes |
| `0x888000` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _rwImageSetFromRaster4444 | — | WRITE | Yes | Yes |
