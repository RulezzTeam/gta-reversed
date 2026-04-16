# Function: `_rwImageSetFromRaster565`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33aadc` |
| **Signature** | `RwImage * _rwImageSetFromRaster565(RwImage * image, RwUInt8 * rasPixels, RwInt32 rasStride)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x33aadc` .. `0x33ac5f` |

## Function Metadata

**Comment:**

imrascnv.cpp:587
DWARF DIE: 9895
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33aadc
 * Signature: RwImage * _rwImageSetFromRaster565(RwImage * image, RwUInt8 * rasPixels, RwInt32 rasStride)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwImage * | RwImage
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: undefined8 | undefined8
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: ushort * | ushort
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* imrascnv.cpp:587
   DWARF DIE: 9895
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwImage * _rwImageSetFromRaster565(RwImage *image,RwUInt8 *rasPixels,RwInt32 rasStride)

{
  RwUInt8 *pRVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  ushort *puVar8;
  RwUInt8 *pRVar9;
  long lVar10;
  ushort *puVar11;
  long lVar12;
  RwUInt8 *pRVar13;
  long lVar14;
  RwUInt8 *pRVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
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
    iVar5 = image->stride;
    uVar16 = (ulong)(uVar3 - 1);
    lVar14 = 0;
    lVar7 = (uVar16 + 1) - (ulong)(uVar3 & 7);
    puVar8 = (ushort *)rasPixels;
    pRVar9 = pRVar15;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt16 * npIn@[???]
                       Unresolved local var: RwRGBA * rpOut@[???] */
      if (0 < (int)uVar3) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwUInt16 pixel@[???] */
        iVar6 = 0;
        puVar11 = puVar8;
        pRVar13 = pRVar9;
        if (uVar16 + 1 < 8) {
LAB_0033ab90:
          iVar6 = 0;
        }
        else if (lVar7 != 0) {
          lVar12 = lVar14 * rasStride;
          lVar10 = lVar14 * iVar5;
          if ((pRVar15 + lVar10 < rasPixels + uVar16 * 2 + 2 + lVar12) &&
             (rasPixels + lVar12 < pRVar15 + uVar16 * 4 + 4 + lVar10)) goto LAB_0033ab90;
          lVar12 = 0;
          lVar10 = 0;
          puVar11 = puVar8 + lVar7;
          pRVar13 = pRVar9 + lVar7 * 4;
          lVar17 = lVar7;
          do {
            uVar21 = ((undefined8 *)((long)puVar8 + lVar12))[1];
            uVar20 = *(undefined8 *)((long)puVar8 + lVar12);
            pRVar1 = pRVar9 + lVar10;
            lVar10 = lVar10 + 0x20;
            lVar17 = lVar17 + -8;
            uVar18 = CONCAT17((char)((ulong)uVar21 >> 0x38),
                              CONCAT16((char)((ulong)uVar21 >> 0x28),
                                       CONCAT15((char)((ulong)uVar21 >> 0x18),
                                                CONCAT14((char)((ulong)uVar21 >> 8),
                                                         CONCAT13((char)((ulong)uVar20 >> 0x38),
                                                                  CONCAT12((char)((ulong)uVar20 >>
                                                                                 0x28),
                                                                           CONCAT11((char)((ulong)
                                                  uVar20 >> 0x18),(char)((ulong)uVar20 >> 8))))))))
                     & 0xf8f8f8f8f8f8f8f8;
            uVar19 = CONCAT17((char)(ushort)((ulong)uVar21 >> 0x33),
                              CONCAT16((char)((ushort)((ulong)uVar21 >> 0x20) >> 3),
                                       CONCAT15((char)((ushort)((ulong)uVar21 >> 0x10) >> 3),
                                                CONCAT14((char)((ushort)uVar21 >> 3),
                                                         CONCAT13((char)(ushort)((ulong)uVar20 >>
                                                                                0x33),
                                                                  CONCAT12((char)((ushort)((ulong)
                                                  uVar20 >> 0x20) >> 3),
                                                  CONCAT11((char)((ushort)((ulong)uVar20 >> 0x10) >>
                                                                 3),(char)((ushort)uVar20 >> 3))))))
                                      )) & 0xfcfcfcfcfcfcfcfc;
            lVar12 = lVar12 + 0x10;
            *pRVar1 = (RwUInt8)uVar18;
            pRVar1[1] = (RwUInt8)uVar19;
            pRVar1[2] = (char)uVar20 << 3;
            pRVar1[3] = 0xff;
            pRVar1[4] = (RwUInt8)(uVar18 >> 8);
            pRVar1[5] = (RwUInt8)(uVar19 >> 8);
            pRVar1[6] = (char)((ulong)uVar20 >> 0x10) << 3;
            pRVar1[7] = 0xff;
            pRVar1[8] = (RwUInt8)(uVar18 >> 0x10);
            pRVar1[9] = (RwUInt8)(uVar19 >> 0x10);
            pRVar1[10] = (char)((ulong)uVar20 >> 0x20) << 3;
            pRVar1[0xb] = 0xff;
            pRVar1[0xc] = (RwUInt8)(uVar18 >> 0x18);
            pRVar1[0xd] = (RwUInt8)(uVar19 >> 0x18);
            pRVar1[0xe] = (char)((ulong)uVar20 >> 0x30) << 3;
            pRVar1[0xf] = 0xff;
            pRVar1[0x10] = (RwUInt8)(uVar18 >> 0x20);
            pRVar1[0x11] = (RwUInt8)(uVar19 >> 0x20);
            pRVar1[0x12] = (char)uVar21 << 3;
            pRVar1[0x13] = 0xff;
            pRVar1[0x14] = (RwUInt8)(uVar18 >> 0x28);
            pRVar1[0x15] = (RwUInt8)(uVar19 >> 0x28);
            pRVar1[0x16] = (char)((ulong)uVar21 >> 0x10) << 3;
            pRVar1[0x17] = 0xff;
            pRVar1[0x18] = (RwUInt8)(uVar18 >> 0x30);
            pRVar1[0x19] = (RwUInt8)(uVar19 >> 0x30);
            pRVar1[0x1a] = (char)((ulong)uVar21 >> 0x20) << 3;
            pRVar1[0x1b] = 0xff;
            pRVar1[0x1c] = (RwUInt8)(uVar18 >> 0x38);
            pRVar1[0x1d] = (RwUInt8)(uVar19 >> 0x38);
            pRVar1[0x1e] = (char)((ulong)uVar21 >> 0x30) << 3;
            pRVar1[0x1f] = 0xff;
          } while (lVar17 != 0);
          iVar6 = (int)lVar7;
          if ((uVar3 & 7) == 0) goto LAB_0033ac40;
        }
        pRVar13 = pRVar13 + 3;
        iVar6 = uVar3 - iVar6;
        do {
          uVar4 = *puVar11;
          *pRVar13 = 0xff;
          iVar6 = iVar6 + -1;
          pRVar13[-1] = (char)uVar4 << 3;
          pRVar13[-3] = (byte)(uVar4 >> 8) & 0xf8;
          pRVar13[-2] = (byte)(uVar4 >> 3) & 0xfc;
          pRVar13 = pRVar13 + 4;
          puVar11 = puVar11 + 1;
        } while (iVar6 != 0);
      }
LAB_0033ac40:
      lVar14 = lVar14 + 1;
      pRVar9 = pRVar9 + iVar5;
      puVar8 = (ushort *)((long)puVar8 + (long)rasStride);
    } while ((int)lVar14 != iVar2);
  }
  return image;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33aae4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x33aae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x33aaec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x33aaec` | **CBRANCH** | `` | `(ram, 0x33ac54, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x33aaf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x33aaf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x33aaf4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x33aaf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x33aaf8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x33aaf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x33aaf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x33aafc` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x33ab00` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 13 | `0x33ab00` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x33ab04` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 15 | `0x33ab04` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x33ab08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x33ab0c` | **INT_MULT** | `(register, 0x4090, 8)` | `(register, 0x4088, 8), (const, 0x4, 8)` | Integer multiplication |
| 18 | `0x33ab10` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x4088, 8), (const, 0x2, 8)` | Integer multiplication |
| 19 | `0x33ab14` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x33ab24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x4, 8)` | Integer addition |
| 21 | `0x33ab28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x2, 8)` | Integer addition |
| 22 | `0x33ab2c` | **INT_SUB** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (register, 0x4078, 8)` | Integer subtraction |
| 23 | `0x33ab38` | **COPY** | `(unique, 0x1000034a, 8)` | `(unique, 0x100003a2, 8)` | Direct copy/assignment of a value |
| 24 | `0x33ab38` | **COPY** | `(unique, 0x10000352, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 25 | `0x33ab38` | **CAST** | `(unique, 0x100003a2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x33ab3c` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x1000034a, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x33ab3c` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x10000352, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x33ab3c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x33ab40` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100003aa, 4)` | Signed integer less-than (<) |
| 30 | `0x33ab40` | **CBRANCH** | `` | `(ram, 0x33ac40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x33ab40` | **CAST** | `(unique, 0x100003aa, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 32 | `0x33ab44` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 33 | `0x33ab48` | **COPY** | `(register, 0x4038, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x33ab4c` | **CBRANCH** | `` | `(ram, 0x33ab90, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 35 | `0x33ab4c` | **COPY** | `(unique, 0x10000392, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 36 | `0x33ab4c` | **COPY** | `(unique, 0x1000039a, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 37 | `0x33ab58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x33ab58` | **CBRANCH** | `` | `(ram, 0x33ac04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x33ab5c` | **INT_MULT** | `(register, 0x4030, 8)` | `(register, 0x4048, 8), (register, 0x4068, 8)` | Integer multiplication |
| 40 | `0x33ab60` | **INT_MULT** | `(register, 0x4028, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8)` | Integer multiplication |
| 41 | `0x33ab64` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4030, 8)` | Integer addition |
| 42 | `0x33ab68` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4028, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x33ab6c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x33ab70` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 45 | `0x33ab74` | **CBRANCH** | `` | `(ram, 0x33ab9c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 46 | `0x33ab78` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4028, 8)` | Integer addition |
| 47 | `0x33ab7c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x33ab80` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4030, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x33ab84` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 50 | `0x33ab88` | **CBRANCH** | `` | `(ram, 0x33ab9c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x33ab90` | **COPY** | `(register, 0x4038, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x33ab98` | **BRANCH** | `` | `(ram, 0x33ac04, 1)` | Unconditional jump to target address |
| 53 | `0x33ab9c` | **COPY** | `(register, 0x4038, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x33aba0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x33aba4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (register, 0x4010, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x33aba8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Integer multiplication |
| 57 | `0x33aba8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4020, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x33abac` | **COPY** | `(unique, 0x1000038a, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 59 | `0x33abb0` | **INT_ADD** | `(unique, 0x100003b6, 8)` | `(unique, 0x100003ae, 8), (register, 0x4038, 8)` | Integer addition |
| 60 | `0x33abb0` | **LOAD** | `(register, 0x50c8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 61 | `0x33abb0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6f00, 8)` | Load value from memory address |
| 62 | `0x33abb0` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x33abb0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x33abb0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000038a, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x33abb0` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x33abb0` | **CAST** | `(unique, 0x100003ae, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 67 | `0x33abb0` | **CAST** | `(unique, 0x1a6f00, 8)` | `(unique, 0x100003b6, 8)` | Type cast without changing bit representation |
| 68 | `0x33abb4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4020, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x33abb8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Integer addition |
| 70 | `0x33abbc` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 71 | `0x33abc0` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x50c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x33abc0` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10000238, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x33abc0` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x10000240, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x33abc0` | **INT_RIGHT** | `(unique, 0x10000238, 8)` | `(unique, 0x100003be, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x33abc0` | **INT_RIGHT** | `(unique, 0x10000240, 8)` | `(unique, 0x100003c6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x33abc0` | **CAST** | `(unique, 0x100003be, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 77 | `0x33abc0` | **CAST** | `(unique, 0x100003c6, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 78 | `0x33abc4` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x50c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x33abc4` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10000250, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x33abc4` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x10000258, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x33abc4` | **INT_RIGHT** | `(unique, 0x10000250, 8)` | `(unique, 0x100003ce, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 82 | `0x33abc4` | **INT_RIGHT** | `(unique, 0x10000258, 8)` | `(unique, 0x100003d6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x33abc4` | **CAST** | `(unique, 0x100003ce, 8)` | `(register, 0x50c8, 8)` | Type cast without changing bit representation |
| 84 | `0x33abc4` | **CAST** | `(unique, 0x100003d6, 8)` | `(register, 0x50c8, 8)` | Type cast without changing bit representation |
| 85 | `0x33abcc` | **SUBPIECE** | `(register, 0x5200, 1)` | `(unique, 0x1000013f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x33abcc` | **SUBPIECE** | `(register, 0x5202, 1)` | `(unique, 0x10000141, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x33abcc` | **SUBPIECE** | `(register, 0x5204, 1)` | `(unique, 0x100000fc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x33abcc` | **SUBPIECE** | `(register, 0x5206, 1)` | `(unique, 0x100000fe, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x33abcc` | **INT_RIGHT** | `(unique, 0x100000fc, 2)` | `(register, 0x4804, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x33abcc` | **SUBPIECE** | `(unique, 0x100000fe, 2)` | `(unique, 0x10000248, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x33abcc` | **INT_RIGHT** | `(unique, 0x1000013f, 2)` | `(register, 0x4800, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x33abcc` | **INT_RIGHT** | `(unique, 0x10000141, 2)` | `(register, 0x4802, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 93 | `0x33abcc` | **INT_RIGHT** | `(unique, 0x10000248, 8)` | `(unique, 0x100003f6, 8), (const, 0x33, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x33abcc` | **CAST** | `(unique, 0x100003f6, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 95 | `0x33abd4` | **INT_RIGHT** | `(unique, 0x10000102, 2)` | `(register, 0x4804, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 96 | `0x33abd4` | **SUBPIECE** | `(unique, 0x10000104, 2)` | `(unique, 0x10000260, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x33abd4` | **INT_RIGHT** | `(unique, 0x1000015e, 2)` | `(register, 0x4800, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 98 | `0x33abd4` | **INT_RIGHT** | `(unique, 0x10000160, 2)` | `(register, 0x4802, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 99 | `0x33abd4` | **INT_RIGHT** | `(unique, 0x10000260, 8)` | `(unique, 0x10000406, 8), (const, 0x33, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x33abd4` | **CAST** | `(unique, 0x10000406, 8)` | `(register, 0x50c8, 8)` | Type cast without changing bit representation |
| 101 | `0x33abd8` | **SUBPIECE** | `(register, 0x5220, 1)` | `(unique, 0x10000268, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x33abd8` | **SUBPIECE** | `(register, 0x5228, 1)` | `(unique, 0x10000270, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x33abd8` | **SUBPIECE** | `(register, 0x522a, 1)` | `(unique, 0x10000278, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x33abd8` | **SUBPIECE** | `(register, 0x522c, 1)` | `(unique, 0x10000280, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x33abd8` | **SUBPIECE** | `(unique, 0x10000162, 1)` | `(unique, 0x10000288, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x33abd8` | **SUBPIECE** | `(unique, 0x10000164, 1)` | `(unique, 0x10000290, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x33abd8` | **SUBPIECE** | `(unique, 0x10000166, 1)` | `(unique, 0x10000298, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x33abd8` | **SUBPIECE** | `(unique, 0x10000168, 1)` | `(unique, 0x100002a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x33abd8` | **PIECE** | `(unique, 0x10000188, 2)` | `(unique, 0x10000162, 1), (register, 0x5220, 1)` | Concatenate two values into a larger one |
| 110 | `0x33abd8` | **PIECE** | `(unique, 0x1000019c, 3)` | `(unique, 0x10000164, 1), (unique, 0x10000188, 2)` | Concatenate two values into a larger one |
| 111 | `0x33abd8` | **PIECE** | `(unique, 0x100001ae, 4)` | `(unique, 0x10000166, 1), (unique, 0x1000019c, 3)` | Concatenate two values into a larger one |
| 112 | `0x33abd8` | **PIECE** | `(unique, 0x100001b2, 5)` | `(register, 0x5228, 1), (unique, 0x100001ae, 4)` | Concatenate two values into a larger one |
| 113 | `0x33abd8` | **INT_RIGHT** | `(unique, 0x10000268, 8)` | `(unique, 0x1000040e, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 114 | `0x33abd8` | **INT_RIGHT** | `(unique, 0x10000270, 8)` | `(unique, 0x10000416, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x33abd8` | **INT_RIGHT** | `(unique, 0x10000278, 8)` | `(unique, 0x1000041e, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 116 | `0x33abd8` | **INT_RIGHT** | `(unique, 0x10000280, 8)` | `(unique, 0x10000426, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 117 | `0x33abd8` | **INT_RIGHT** | `(unique, 0x10000288, 8)` | `(unique, 0x100003de, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 118 | `0x33abd8` | **INT_RIGHT** | `(unique, 0x10000290, 8)` | `(unique, 0x100003e6, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 119 | `0x33abd8` | **INT_RIGHT** | `(unique, 0x10000298, 8)` | `(unique, 0x100003ee, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x33abd8` | **INT_RIGHT** | `(unique, 0x100002a0, 8)` | `(unique, 0x100003fe, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 121 | `0x33abd8` | **CAST** | `(unique, 0x100003de, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 122 | `0x33abd8` | **CAST** | `(unique, 0x100003e6, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 123 | `0x33abd8` | **CAST** | `(unique, 0x100003ee, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 124 | `0x33abd8` | **CAST** | `(unique, 0x100003fe, 8)` | `(register, 0x50c8, 8)` | Type cast without changing bit representation |
| 125 | `0x33abd8` | **CAST** | `(unique, 0x1000040e, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 126 | `0x33abd8` | **CAST** | `(unique, 0x10000416, 8)` | `(register, 0x50c8, 8)` | Type cast without changing bit representation |
| 127 | `0x33abd8` | **CAST** | `(unique, 0x1000041e, 8)` | `(register, 0x50c8, 8)` | Type cast without changing bit representation |
| 128 | `0x33abd8` | **CAST** | `(unique, 0x10000426, 8)` | `(register, 0x50c8, 8)` | Type cast without changing bit representation |
| 129 | `0x33abdc` | **PIECE** | `(register, 0x4800, 2)` | `(register, 0x5202, 1), (register, 0x5200, 1)` | Concatenate two values into a larger one |
| 130 | `0x33abdc` | **SUBPIECE** | `(register, 0x5208, 1)` | `(unique, 0x1000015e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 131 | `0x33abdc` | **SUBPIECE** | `(register, 0x520a, 1)` | `(unique, 0x10000160, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x33abdc` | **SUBPIECE** | `(register, 0x520c, 1)` | `(unique, 0x10000102, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x33abdc` | **SUBPIECE** | `(register, 0x520e, 1)` | `(unique, 0x10000104, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x33abe0` | **INT_AND** | `(register, 0x5040, 8)` | `(unique, 0x100001f3, 8), (const, 0xf8f8f8f8f8f8f8f8, 8)` | Bitwise AND |
| 135 | `0x33abe0` | **PIECE** | `(unique, 0x100001e6, 6)` | `(register, 0x522a, 1), (unique, 0x100001b2, 5)` | Concatenate two values into a larger one |
| 136 | `0x33abe0` | **PIECE** | `(unique, 0x100001ec, 7)` | `(register, 0x522c, 1), (unique, 0x100001e6, 6)` | Concatenate two values into a larger one |
| 137 | `0x33abe0` | **PIECE** | `(unique, 0x100001f3, 8)` | `(unique, 0x10000168, 1), (unique, 0x100001ec, 7)` | Concatenate two values into a larger one |
| 138 | `0x33abe4` | **SUBPIECE** | `(register, 0x50c2, 1)` | `(unique, 0x100002a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x33abe4` | **SUBPIECE** | `(register, 0x50c4, 1)` | `(unique, 0x100002b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 140 | `0x33abe4` | **SUBPIECE** | `(register, 0x50c6, 1)` | `(unique, 0x100002b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 141 | `0x33abe4` | **SUBPIECE** | `(register, 0x50c8, 1)` | `(register, 0x50c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x33abe4` | **SUBPIECE** | `(register, 0x50ca, 1)` | `(unique, 0x100002c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x33abe4` | **SUBPIECE** | `(register, 0x50cc, 1)` | `(unique, 0x100002c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 144 | `0x33abe4` | **SUBPIECE** | `(register, 0x50ce, 1)` | `(unique, 0x100002d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 145 | `0x33abe4` | **SUBPIECE** | `(unique, 0x10000106, 1)` | `(register, 0x50c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x33abe4` | **INT_RIGHT** | `(unique, 0x100002a8, 8)` | `(unique, 0x1000042e, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 147 | `0x33abe4` | **INT_RIGHT** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000436, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 148 | `0x33abe4` | **INT_RIGHT** | `(unique, 0x100002b8, 8)` | `(unique, 0x1000043e, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 149 | `0x33abe4` | **INT_RIGHT** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000446, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 150 | `0x33abe4` | **INT_RIGHT** | `(unique, 0x100002c8, 8)` | `(unique, 0x1000044e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 151 | `0x33abe4` | **INT_RIGHT** | `(unique, 0x100002d0, 8)` | `(unique, 0x10000456, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 152 | `0x33abe4` | **CAST** | `(unique, 0x1000042e, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 153 | `0x33abe4` | **CAST** | `(unique, 0x10000436, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 154 | `0x33abe4` | **CAST** | `(unique, 0x1000043e, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 155 | `0x33abe4` | **CAST** | `(unique, 0x10000446, 8)` | `(register, 0x50c8, 8)` | Type cast without changing bit representation |
| 156 | `0x33abe4` | **CAST** | `(unique, 0x1000044e, 8)` | `(register, 0x50c8, 8)` | Type cast without changing bit representation |
| 157 | `0x33abe4` | **CAST** | `(unique, 0x10000456, 8)` | `(register, 0x50c8, 8)` | Type cast without changing bit representation |
| 158 | `0x33abe8` | **INT_AND** | `(register, 0x5060, 8)` | `(unique, 0x1000008d, 8), (const, 0xfcfcfcfcfcfcfcfc, 8)` | Bitwise AND |
| 159 | `0x33abe8` | **PIECE** | `(unique, 0x10000097, 3)` | `(register, 0x5204, 1), (register, 0x4800, 2)` | Concatenate two values into a larger one |
| 160 | `0x33abe8` | **PIECE** | `(unique, 0x1000009a, 4)` | `(register, 0x5206, 1), (unique, 0x10000097, 3)` | Concatenate two values into a larger one |
| 161 | `0x33abe8` | **PIECE** | `(unique, 0x1000009e, 5)` | `(register, 0x5208, 1), (unique, 0x1000009a, 4)` | Concatenate two values into a larger one |
| 162 | `0x33abe8` | **PIECE** | `(unique, 0x100000a3, 6)` | `(register, 0x520a, 1), (unique, 0x1000009e, 5)` | Concatenate two values into a larger one |
| 163 | `0x33abe8` | **PIECE** | `(unique, 0x100000a9, 7)` | `(register, 0x520c, 1), (unique, 0x100000a3, 6)` | Concatenate two values into a larger one |
| 164 | `0x33abe8` | **PIECE** | `(unique, 0x1000008d, 8)` | `(register, 0x520e, 1), (unique, 0x100000a9, 7)` | Concatenate two values into a larger one |
| 165 | `0x33abec` | **INT_LEFT** | `(register, 0x5080, 1)` | `(unique, 0x10000106, 1), (const, 0x3, 1)` | Left bit shift |
| 166 | `0x33abec` | **INT_LEFT** | `(register, 0x5081, 1)` | `(register, 0x50c2, 1), (const, 0x3, 1)` | Left bit shift |
| 167 | `0x33abec` | **INT_LEFT** | `(register, 0x5082, 1)` | `(register, 0x50c4, 1), (const, 0x3, 1)` | Left bit shift |
| 168 | `0x33abec` | **INT_LEFT** | `(register, 0x5083, 1)` | `(register, 0x50c6, 1), (const, 0x3, 1)` | Left bit shift |
| 169 | `0x33abec` | **INT_LEFT** | `(register, 0x5084, 1)` | `(register, 0x50c8, 1), (const, 0x3, 1)` | Left bit shift |
| 170 | `0x33abec` | **INT_LEFT** | `(register, 0x5085, 1)` | `(register, 0x50ca, 1), (const, 0x3, 1)` | Left bit shift |
| 171 | `0x33abec` | **INT_LEFT** | `(register, 0x5086, 1)` | `(register, 0x50cc, 1), (const, 0x3, 1)` | Left bit shift |
| 172 | `0x33abec` | **INT_LEFT** | `(register, 0x5087, 1)` | `(register, 0x50ce, 1), (const, 0x3, 1)` | Left bit shift |
| 173 | `0x33abf0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4038, 8), (const, 0x10, 8)` | Integer addition |
| 174 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 1)` | Store value to memory address |
| 175 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5060, 1)` | Store value to memory address |
| 177 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5080, 1)` | Store value to memory address |
| 179 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 181 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1)` | Store value to memory address |
| 183 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5061, 1)` | Store value to memory address |
| 185 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1)` | Store value to memory address |
| 187 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 189 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1)` | Store value to memory address |
| 191 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5062, 1)` | Store value to memory address |
| 193 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1)` | Store value to memory address |
| 195 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 197 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1)` | Store value to memory address |
| 199 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5063, 1)` | Store value to memory address |
| 201 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1)` | Store value to memory address |
| 203 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 205 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1)` | Store value to memory address |
| 207 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5064, 1)` | Store value to memory address |
| 209 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1)` | Store value to memory address |
| 211 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 213 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1)` | Store value to memory address |
| 215 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5065, 1)` | Store value to memory address |
| 217 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1)` | Store value to memory address |
| 219 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 221 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1)` | Store value to memory address |
| 223 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5066, 1)` | Store value to memory address |
| 225 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1)` | Store value to memory address |
| 227 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 229 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1)` | Store value to memory address |
| 231 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5067, 1)` | Store value to memory address |
| 233 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1)` | Store value to memory address |
| 235 | `0x33abf4` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x33abf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 237 | `0x33abf4` | **SUBPIECE** | `(register, 0x5040, 1)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 238 | `0x33abf4` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x100002d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x33abf4` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x100002e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 240 | `0x33abf4` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x100002e8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 241 | `0x33abf4` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x100002f0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x33abf4` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x100002f8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x33abf4` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x10000300, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 244 | `0x33abf4` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x10000308, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 245 | `0x33abf4` | **SUBPIECE** | `(register, 0x5060, 1)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x33abf4` | **SUBPIECE** | `(register, 0x5061, 1)` | `(unique, 0x10000310, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 247 | `0x33abf4` | **SUBPIECE** | `(register, 0x5062, 1)` | `(unique, 0x10000318, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 248 | `0x33abf4` | **SUBPIECE** | `(register, 0x5063, 1)` | `(unique, 0x10000320, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x33abf4` | **SUBPIECE** | `(register, 0x5064, 1)` | `(unique, 0x10000328, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 250 | `0x33abf4` | **SUBPIECE** | `(register, 0x5065, 1)` | `(unique, 0x10000330, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x33abf4` | **SUBPIECE** | `(register, 0x5066, 1)` | `(unique, 0x10000338, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 252 | `0x33abf4` | **SUBPIECE** | `(register, 0x5067, 1)` | `(unique, 0x10000340, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 253 | `0x33abf4` | **INT_RIGHT** | `(unique, 0x100002d8, 8)` | `(register, 0x5040, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 254 | `0x33abf4` | **INT_RIGHT** | `(unique, 0x100002e0, 8)` | `(register, 0x5040, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 255 | `0x33abf4` | **INT_RIGHT** | `(unique, 0x100002e8, 8)` | `(register, 0x5040, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 256 | `0x33abf4` | **INT_RIGHT** | `(unique, 0x100002f0, 8)` | `(register, 0x5040, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 257 | `0x33abf4` | **INT_RIGHT** | `(unique, 0x100002f8, 8)` | `(register, 0x5040, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 258 | `0x33abf4` | **INT_RIGHT** | `(unique, 0x10000300, 8)` | `(register, 0x5040, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 259 | `0x33abf4` | **INT_RIGHT** | `(unique, 0x10000308, 8)` | `(register, 0x5040, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 260 | `0x33abf4` | **INT_RIGHT** | `(unique, 0x10000310, 8)` | `(register, 0x5060, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 261 | `0x33abf4` | **INT_RIGHT** | `(unique, 0x10000318, 8)` | `(register, 0x5060, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 262 | `0x33abf4` | **INT_RIGHT** | `(unique, 0x10000320, 8)` | `(register, 0x5060, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 263 | `0x33abf4` | **INT_RIGHT** | `(unique, 0x10000328, 8)` | `(register, 0x5060, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 264 | `0x33abf4` | **INT_RIGHT** | `(unique, 0x10000330, 8)` | `(register, 0x5060, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 265 | `0x33abf4` | **INT_RIGHT** | `(unique, 0x10000338, 8)` | `(register, 0x5060, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 266 | `0x33abf4` | **INT_RIGHT** | `(unique, 0x10000340, 8)` | `(register, 0x5060, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 267 | `0x33abf8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 268 | `0x33abf8` | **CBRANCH** | `` | `(ram, 0x33abb0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 269 | `0x33abfc` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 270 | `0x33ac00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 271 | `0x33ac00` | **CBRANCH** | `` | `(ram, 0x33ac40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 272 | `0x33ac04` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4030, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x33ac04` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x10000392, 8), (unique, 0x10000392, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x33ac04` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(unique, 0x1000039a, 8), (unique, 0x1000039a, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x33ac04` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(register, 0x4038, 4), (register, 0x4038, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x33ac08` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4038, 4)` | Integer subtraction |
| 277 | `0x33ac08` | **COPY** | `(unique, 0x1000036a, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 278 | `0x33ac0c` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 279 | `0x33ac0c` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x1000036a, 8), (unique, 0x10000372, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x33ac0c` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x33ac0c` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x33ac0c` | **PTRADD** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x33ac10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (const, 0xff, 1)` | Store value to memory address |
| 284 | `0x33ac14` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4038, 4), (const, 0xffffffff, 4)` | Integer addition |
| 285 | `0x33ac1c` | **INT_RIGHT** | `(unique, 0x10000185, 2)` | `(unique, 0x4a700, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 286 | `0x33ac20` | **INT_LEFT** | `(unique, 0x74e00, 1)` | `(unique, 0x100001cc, 1), (const, 0x3, 4)` | Left bit shift |
| 287 | `0x33ac24` | **INT_AND** | `(unique, 0x74e00, 1)` | `(unique, 0x10000187, 1), (const, 0xf8, 1)` | Bitwise AND |
| 288 | `0x33ac24` | **SUBPIECE** | `(unique, 0x10000187, 1)` | `(unique, 0x10000348, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 289 | `0x33ac24` | **INT_RIGHT** | `(unique, 0x10000348, 2)` | `(unique, 0x4a700, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 290 | `0x33ac28` | **INT_AND** | `(unique, 0x74e00, 1)` | `(unique, 0x100001cf, 1), (const, 0xfc, 1)` | Bitwise AND |
| 291 | `0x33ac2c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4030, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x33ac2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 293 | `0x33ac2c` | **SUBPIECE** | `(unique, 0x100001cc, 1)` | `(unique, 0x4a700, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 294 | `0x33ac30` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4030, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x33ac30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 296 | `0x33ac34` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4030, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x33ac34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 298 | `0x33ac34` | **SUBPIECE** | `(unique, 0x100001cf, 1)` | `(unique, 0x10000185, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 299 | `0x33ac38` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4030, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x33ac3c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 301 | `0x33ac3c` | **CBRANCH** | `` | `(ram, 0x33ac0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 302 | `0x33ac3c` | **COPY** | `(unique, 0x10000372, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 303 | `0x33ac40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 304 | `0x33ac44` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4020, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x33ac48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 306 | `0x33ac48` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x33ac4c` | **INT_ADD** | `(unique, 0x10000466, 8)` | `(unique, 0x1000045e, 8), (register, 0x4068, 8)` | Integer addition |
| 308 | `0x33ac4c` | **CAST** | `(unique, 0x1000045e, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 309 | `0x33ac4c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000466, 8)` | Type cast without changing bit representation |
| 310 | `0x33ac50` | **CBRANCH** | `` | `(ram, 0x33ab3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 311 | `0x33ac5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| image | (register, 0x4000, 8) | ? | — | 266 | 1555 | 1289 |
| rasPixels | (register, 0x4008, 8) | ? | — | 128 | 1605 | 1477 |
| rasStride | (register, 0x4010, 4) | ? | — | 32 | 32 | 0 |
| uVar20 | (register, 0x50c0, 8) | ? | — | 520 | 1625 | 1105 |
| uVar21 | (register, 0x50c8, 8) | ? | — | 519 | 1628 | 1109 |
| uVar18 | (register, 0x5040, 8) | ? | — | 402 | 1585 | 1183 |
| uVar19 | (register, 0x5060, 8) | ? | — | 425 | 1592 | 1167 |
| uVar16 | (register, 0x4088, 8) | ? | — | 34 | 45 | 11 |
| lVar17 | (unique, 0x1000038a, 8) | ? | — | 802 | 1602 | 800 |
| lVar17 | (register, 0x40a0, 8) | ? | — | 305 | 802 | 497 |
| lVar17 | (register, 0x40a0, 8) | ? | — | 305 | 802 | 497 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 227 | 771 | 544 |
| lVar14 | (register, 0x4048, 8) | ? | — | 109 | 771 | 662 |
| lVar14 | (register, 0x4048, 8) | ? | — | 46 | 771 | 725 |
| pRVar15 | (register, 0x4058, 8) | ? | — | 28 | 1595 | 1567 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 444 | 756 | 312 |
| lVar12 | (register, 0x4030, 8) | ? | — | 109 | 159 | 50 |
| lVar12 | (register, 0x4038, 8) | ? | — | 287 | 756 | 469 |
| lVar12 | (register, 0x4038, 8) | ? | — | 267 | 756 | 489 |
| pRVar13 | (unique, 0x23700, 8) | ? | — | 181 | 748 | 567 |
| pRVar13 | (unique, 0x23700, 8) | ? | — | 218 | 748 | 530 |
| pRVar13 | (unique, 0x24100, 8) | ? | — | 281 | 745 | 464 |
| pRVar13 | (unique, 0x1000039a, 8) | ? | — | 745 | 1604 | 859 |
| pRVar13 | (register, 0x4030, 8) | ? | — | 193 | 748 | 555 |
| pRVar13 | (register, 0x4030, 8) | ? | — | 181 | 745 | 564 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 301 | 793 | 492 |
| lVar10 | (register, 0x4028, 8) | ? | — | 110 | 145 | 35 |
| lVar10 | (register, 0x4098, 8) | ? | — | 294 | 793 | 499 |
| lVar10 | (register, 0x4098, 8) | ? | — | 268 | 793 | 525 |
| puVar11 | (unique, 0x24100, 8) | ? | — | 738 | 1556 | 818 |
| puVar11 | (unique, 0x1000036a, 8) | ? | — | 741 | 1598 | 857 |
| puVar11 | (unique, 0x10000372, 8) | ? | — | 741 | 1599 | 858 |
| puVar11 | (unique, 0x10000392, 8) | ? | — | 738 | 1603 | 865 |
| puVar11 | (register, 0x4028, 8) | ? | — | 189 | 1558 | 1369 |
| puVar11 | (register, 0x4028, 8) | ? | — | 738 | 1598 | 860 |
| puVar8 | (unique, 0x24100, 8) | ? | — | 734 | 1630 | 896 |
| puVar8 | (unique, 0x1000034a, 8) | ? | — | 734 | 1594 | 860 |
| puVar8 | (register, 0x4018, 8) | ? | — | 734 | 1629 | 895 |
| pRVar9 | (unique, 0x24100, 8) | ? | — | 234 | 736 | 502 |
| pRVar9 | (unique, 0x10000352, 8) | ? | — | 736 | 1595 | 859 |
| pRVar9 | (register, 0x4020, 8) | ? | — | 234 | 1604 | 1370 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 194 | 1480 | 1286 |
| iVar6 | (unique, 0x79a00, 4) | ? | — | 185 | 1480 | 1295 |
| iVar6 | (register, 0x4010, 4) | ? | — | 731 | 1445 | 714 |
| iVar6 | (register, 0x4038, 4) | ? | — | 194 | 1480 | 1286 |
| iVar6 | (register, 0x4038, 4) | ? | — | 185 | 1445 | 1260 |
| iVar6 | (register, 0x4038, 4) | ? | — | 1443 | 1445 | 2 |
| iVar6 | (register, 0x4038, 4) | ? | — | 1444 | 1445 | 1 |
| lVar7 | (register, 0x4010, 8) | ? | — | 72 | 1602 | 1530 |
| uVar4 | (unique, 0x4a700, 2) | ? | — | 189 | 1593 | 1404 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 30 | 31 | 1 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 10 | 242 | 232 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 25 | 1606 | 1581 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 294 | 510 | 216 |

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
| lVar17 | (register, 0x40a0, 8) | 0x33abb0 | INT_ADD@0x33abbc |
| lVar14 | (register, 0x4048, 8) | 0x33ab3c | INT_MULT@0x33ab5c, INT_MULT@0x33ab60, INT_ADD@0x33ac40 |
| lVar12 | (register, 0x4038, 8) | 0x33abb0 | INT_ADD@0x33abb0, INT_ADD@0x33abf0 |
| pRVar13 | (register, 0x4030, 8) | 0x33ac0c | STORE@0x33ac10, PTRADD@0x33ac2c, PTRADD@0x33ac30, PTRADD@0x33ac34, PTRADD@0x33ac38 |
| pRVar13 | (register, 0x4030, 8) | 0x33ac04 | PTRADD@0x33ac04 |
| lVar10 | (register, 0x4098, 8) | 0x33abb0 | PTRADD@0x33abb4, INT_ADD@0x33abb8 |
| puVar11 | (register, 0x4028, 8) | 0x33ac0c | PTRADD@0x33ac0c, LOAD@0x33ac0c |
| puVar11 | (register, 0x4028, 8) | 0x33ac04 | COPY@0x33ac08 |
| puVar8 | (register, 0x4018, 8) | 0x33ab3c | COPY@0x33ab4c, PTRADD@0x33aba4, CAST@0x33abb0, CAST@0x33ac4c |
| pRVar9 | (register, 0x4020, 8) | 0x33ab3c | COPY@0x33ab4c, PTRADD@0x33aba8, PTRADD@0x33abb4, PTRADD@0x33ac44 |
| iVar6 | (register, 0x4038, 4) | 0x33ac0c | INT_ADD@0x33ac14 |
| iVar6 | (register, 0x4038, 4) | 0x33ac04 | INT_SUB@0x33ac08 |

### SSA Def-Use Graph

Nodes: 54 | Edges: 214

## Decompiler AST

Nodes: 640 | Edges: 639

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33aadc | — |
| block_1 | BlockNode | B1 | 0x33aaf0 | — |
| block_2 | BlockNode | B2 | 0x33ab3c | — |
| block_3 | BlockNode | B3 | 0x33ab44 | — |
| block_4 | BlockNode | B4 | 0x33ab50 | — |
| block_5 | BlockNode | B5 | 0x33ab5c | — |
| block_6 | BlockNode | B6 | 0x33ab78 | — |
| block_7 | BlockNode | B7 | 0x33ab90 | — |
| block_8 | BlockNode | B8 | 0x33ab9c | — |
| block_9 | BlockNode | B9 | 0x33abb0 | — |
| block_10 | BlockNode | B10 | 0x33abfc | — |
| block_11 | BlockNode | B11 | 0x33ac04 | — |
| block_12 | BlockNode | B12 | 0x33ac0c | — |
| block_13 | BlockNode | B13 | 0x33ac40 | — |
| block_14 | BlockNode | B14 | 0x33ac54 | — |
| stmt_0 | StmtNode | load | 0x33aae4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33aae4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33aaec | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x33aaec | 3 |
| expr_7 | ExprNode | None (ram, 0x33ac54, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x33aaf0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33aaf0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x33aaf4 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33aaf4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | load | 0x33aaf8 | 8 |
| expr_17 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33aaf8 | 9 |
| expr_19 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x33aaf8 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33aafc | 11 |
| expr_23 | ExprNode | (register, 0x4068, 8) (register, 0x4010, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x33ab00 | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x33ab00 | 13 |
| expr_27 | ExprNode | (register, 0x4088, 8) (unique, 0x78c00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x33ab04 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x33ab04 | 15 |
| expr_31 | ExprNode | (register, 0x4078, 8) (unique, 0x24300, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x33ab08 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33ab0c | 17 |
| expr_35 | ExprNode | (register, 0x4090, 8) (register, 0x4088, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33ab10 | 18 |
| expr_37 | ExprNode | (register, 0x4010, 8) (register, 0x4088, 8), (const, 0x2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33ab14 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x33ab24 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4090, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x33ab28 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x33ab2c | 22 |
| expr_45 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (register, 0x4078, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33ab38 | 23 |
| expr_47 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x100003a2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33ab38 | 24 |
| expr_49 | ExprNode | (unique, 0x10000352, 8) (register, 0x4058, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33ab38 | 25 |
| expr_51 | ExprNode | (unique, 0x100003a2, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x33ab3c | 26 |
| expr_53 | ExprNode | (register, 0x4018, 8) (unique, 0x1000034a, 8), (unique, 0x24100, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33ab3c | 27 |
| expr_55 | ExprNode | (register, 0x4020, 8) (unique, 0x10000352, 8), (unique, 0x24100, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33ab3c | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x33ab40 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100003aa, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x33ab40 | 30 |
| expr_61 | ExprNode | None (ram, 0x33ac40, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x33ab40 | 31 |
| expr_63 | ExprNode | (unique, 0x100003aa, 4) (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x33ab44 | 32 |
| expr_65 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33ab48 | 33 |
| expr_67 | ExprNode | (register, 0x4038, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x33ab4c | 34 |
| expr_69 | ExprNode | None (ram, 0x33ab90, 1), (register, 0x105, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x33ab4c | 35 |
| expr_71 | ExprNode | (unique, 0x10000392, 8) (register, 0x4018, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33ab4c | 36 |
| expr_73 | ExprNode | (unique, 0x1000039a, 8) (register, 0x4020, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33ab58 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x33ab58 | 38 |
| expr_77 | ExprNode | None (ram, 0x33ac04, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x33ab5c | 39 |
| expr_79 | ExprNode | (register, 0x4030, 8) (register, 0x4048, 8), (register, 0x4068, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x33ab60 | 40 |
| expr_81 | ExprNode | (register, 0x4028, 8) (register, 0x4048, 8), (register, 0x4060, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33ab64 | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x4030, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33ab68 | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4028, 8), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x33ab6c | 43 |
| expr_87 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (unique, 0x24100, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | assignment | 0x33ab70 | 44 |
| expr_89 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x33ab74 | 45 |
| expr_91 | ExprNode | None (ram, 0x33ab9c, 1), (register, 0x105, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x33ab78 | 46 |
| expr_93 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x4028, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x33ab7c | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (unique, 0x24100, 8), (const, 0x1... | — | — |
| stmt_96 | StmtNode | assignment | 0x33ab80 | 48 |
| expr_97 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4030, 8), (const, 0x... | — | — |
| stmt_98 | StmtNode | assignment | 0x33ab84 | 49 |
| expr_99 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x33ab88 | 50 |
| expr_101 | ExprNode | None (ram, 0x33ab9c, 1), (register, 0x105, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x33ab90 | 51 |
| expr_103 | ExprNode | (register, 0x4038, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x33ab98 | 52 |
| expr_105 | ExprNode | None (ram, 0x33ac04, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x33ab9c | 53 |
| expr_107 | ExprNode | (register, 0x4038, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x33aba0 | 54 |
| expr_109 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x33aba4 | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (register, 0x4018, 8), (register, 0x4010, 8), (const, 0x... | — | — |
| stmt_112 | StmtNode | assignment | 0x33aba8 | 56 |
| expr_113 | ExprNode | (unique, 0x8800, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x33aba8 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (register, 0x4020, 8), (unique, 0x8800, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x33abac | 58 |
| expr_117 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4010, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x33abb0 | 59 |
| expr_119 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x100003ae, 8), (register, 0x4038, 8) | — | — |
| stmt_120 | StmtNode | load | 0x33abb0 | 60 |
| expr_121 | ExprNode | (register, 0x50c8, 8) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_122 | StmtNode | load | 0x33abb0 | 61 |
| expr_123 | ExprNode | (register, 0x50c0, 8) (const, 0x1b1, 4), (unique, 0x1a6f00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x33abb0 | 62 |
| expr_125 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x33abb0 | 63 |
| expr_127 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x33abb0 | 64 |
| expr_129 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000038a, 8), (register, 0x40a0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x33abb0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000000, 8) (unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x33abb0 | 66 |
| expr_133 | ExprNode | (unique, 0x100003ae, 8) (register, 0x4018, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x33abb0 | 67 |
| expr_135 | ExprNode | (unique, 0x1a6f00, 8) (unique, 0x100003b6, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x33abb4 | 68 |
| expr_137 | ExprNode | (unique, 0x24100, 8) (register, 0x4020, 8), (register, 0x4098, 8), (const, 0x... | — | — |
| stmt_138 | StmtNode | assignment | 0x33abb8 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x33abbc | 70 |
| expr_141 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x33abc0 | 71 |
| expr_143 | ExprNode | (register, 0x4800, 2) (register, 0x50c0, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x33abc0 | 72 |
| expr_145 | ExprNode | (register, 0x4802, 2) (unique, 0x10000238, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x33abc0 | 73 |
| expr_147 | ExprNode | (register, 0x4804, 2) (unique, 0x10000240, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x33abc0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000238, 8) (unique, 0x100003be, 8), (const, 0x10, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x33abc0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000240, 8) (unique, 0x100003c6, 8), (const, 0x20, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x33abc0 | 76 |
| expr_153 | ExprNode | (unique, 0x100003be, 8) (register, 0x50c0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x33abc0 | 77 |
| expr_155 | ExprNode | (unique, 0x100003c6, 8) (register, 0x50c0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x33abc4 | 78 |
| expr_157 | ExprNode | (register, 0x4800, 2) (register, 0x50c8, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x33abc4 | 79 |
| expr_159 | ExprNode | (register, 0x4802, 2) (unique, 0x10000250, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x33abc4 | 80 |
| expr_161 | ExprNode | (register, 0x4804, 2) (unique, 0x10000258, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x33abc4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000250, 8) (unique, 0x100003ce, 8), (const, 0x10, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x33abc4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000258, 8) (unique, 0x100003d6, 8), (const, 0x20, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x33abc4 | 83 |
| expr_167 | ExprNode | (unique, 0x100003ce, 8) (register, 0x50c8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x33abc4 | 84 |
| expr_169 | ExprNode | (unique, 0x100003d6, 8) (register, 0x50c8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x33abcc | 85 |
| expr_171 | ExprNode | (register, 0x5200, 1) (unique, 0x1000013f, 2), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x33abcc | 86 |
| expr_173 | ExprNode | (register, 0x5202, 1) (unique, 0x10000141, 2), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x33abcc | 87 |
| expr_175 | ExprNode | (register, 0x5204, 1) (unique, 0x100000fc, 2), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x33abcc | 88 |
| expr_177 | ExprNode | (register, 0x5206, 1) (unique, 0x100000fe, 2), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x33abcc | 89 |
| expr_179 | ExprNode | (unique, 0x100000fc, 2) (register, 0x4804, 2), (const, 0x3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x33abcc | 90 |
| expr_181 | ExprNode | (unique, 0x100000fe, 2) (unique, 0x10000248, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x33abcc | 91 |
| expr_183 | ExprNode | (unique, 0x1000013f, 2) (register, 0x4800, 2), (const, 0x3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x33abcc | 92 |
| expr_185 | ExprNode | (unique, 0x10000141, 2) (register, 0x4802, 2), (const, 0x3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x33abcc | 93 |
| expr_187 | ExprNode | (unique, 0x10000248, 8) (unique, 0x100003f6, 8), (const, 0x33, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x33abcc | 94 |
| expr_189 | ExprNode | (unique, 0x100003f6, 8) (register, 0x50c0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x33abd4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000102, 2) (register, 0x4804, 2), (const, 0x3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x33abd4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000104, 2) (unique, 0x10000260, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x33abd4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000015e, 2) (register, 0x4800, 2), (const, 0x3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x33abd4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000160, 2) (register, 0x4802, 2), (const, 0x3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x33abd4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000406, 8), (const, 0x33, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x33abd4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000406, 8) (register, 0x50c8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x33abd8 | 101 |
| expr_203 | ExprNode | (register, 0x5220, 1) (unique, 0x10000268, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x33abd8 | 102 |
| expr_205 | ExprNode | (register, 0x5228, 1) (unique, 0x10000270, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x33abd8 | 103 |
| expr_207 | ExprNode | (register, 0x522a, 1) (unique, 0x10000278, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x33abd8 | 104 |
| expr_209 | ExprNode | (register, 0x522c, 1) (unique, 0x10000280, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x33abd8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000162, 1) (unique, 0x10000288, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x33abd8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000164, 1) (unique, 0x10000290, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x33abd8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000166, 1) (unique, 0x10000298, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x33abd8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000168, 1) (unique, 0x100002a0, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x33abd8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000188, 2) (unique, 0x10000162, 1), (register, 0x5220, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x33abd8 | 110 |
| expr_221 | ExprNode | (unique, 0x1000019c, 3) (unique, 0x10000164, 1), (unique, 0x10000188, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x33abd8 | 111 |
| expr_223 | ExprNode | (unique, 0x100001ae, 4) (unique, 0x10000166, 1), (unique, 0x1000019c, 3) | — | — |
| stmt_224 | StmtNode | assignment | 0x33abd8 | 112 |
| expr_225 | ExprNode | (unique, 0x100001b2, 5) (register, 0x5228, 1), (unique, 0x100001ae, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x33abd8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000268, 8) (unique, 0x1000040e, 8), (const, 0x8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x33abd8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000416, 8), (const, 0x8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x33abd8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000278, 8) (unique, 0x1000041e, 8), (const, 0x18, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x33abd8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000426, 8), (const, 0x28, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x33abd8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000288, 8) (unique, 0x100003de, 8), (const, 0x18, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x33abd8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000290, 8) (unique, 0x100003e6, 8), (const, 0x28, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x33abd8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000298, 8) (unique, 0x100003ee, 8), (const, 0x38, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x33abd8 | 120 |
| expr_241 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x100003fe, 8), (const, 0x38, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x33abd8 | 121 |
| expr_243 | ExprNode | (unique, 0x100003de, 8) (register, 0x50c0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x33abd8 | 122 |
| expr_245 | ExprNode | (unique, 0x100003e6, 8) (register, 0x50c0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x33abd8 | 123 |
| expr_247 | ExprNode | (unique, 0x100003ee, 8) (register, 0x50c0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x33abd8 | 124 |
| expr_249 | ExprNode | (unique, 0x100003fe, 8) (register, 0x50c8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x33abd8 | 125 |
| expr_251 | ExprNode | (unique, 0x1000040e, 8) (register, 0x50c0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x33abd8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000416, 8) (register, 0x50c8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x33abd8 | 127 |
| expr_255 | ExprNode | (unique, 0x1000041e, 8) (register, 0x50c8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x33abd8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000426, 8) (register, 0x50c8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x33abdc | 129 |
| expr_259 | ExprNode | (register, 0x4800, 2) (register, 0x5202, 1), (register, 0x5200, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x33abdc | 130 |
| expr_261 | ExprNode | (register, 0x5208, 1) (unique, 0x1000015e, 2), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x33abdc | 131 |
| expr_263 | ExprNode | (register, 0x520a, 1) (unique, 0x10000160, 2), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x33abdc | 132 |
| expr_265 | ExprNode | (register, 0x520c, 1) (unique, 0x10000102, 2), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x33abdc | 133 |
| expr_267 | ExprNode | (register, 0x520e, 1) (unique, 0x10000104, 2), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x33abe0 | 134 |
| expr_269 | ExprNode | (register, 0x5040, 8) (unique, 0x100001f3, 8), (const, 0xf8f8f8f8f8f8f8f8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x33abe0 | 135 |
| expr_271 | ExprNode | (unique, 0x100001e6, 6) (register, 0x522a, 1), (unique, 0x100001b2, 5) | — | — |
| stmt_272 | StmtNode | assignment | 0x33abe0 | 136 |
| expr_273 | ExprNode | (unique, 0x100001ec, 7) (register, 0x522c, 1), (unique, 0x100001e6, 6) | — | — |
| stmt_274 | StmtNode | assignment | 0x33abe0 | 137 |
| expr_275 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x10000168, 1), (unique, 0x100001ec, 7) | — | — |
| stmt_276 | StmtNode | assignment | 0x33abe4 | 138 |
| expr_277 | ExprNode | (register, 0x50c2, 1) (unique, 0x100002a8, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x33abe4 | 139 |
| expr_279 | ExprNode | (register, 0x50c4, 1) (unique, 0x100002b0, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x33abe4 | 140 |
| expr_281 | ExprNode | (register, 0x50c6, 1) (unique, 0x100002b8, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x33abe4 | 141 |
| expr_283 | ExprNode | (register, 0x50c8, 1) (register, 0x50c8, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x33abe4 | 142 |
| expr_285 | ExprNode | (register, 0x50ca, 1) (unique, 0x100002c0, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x33abe4 | 143 |
| expr_287 | ExprNode | (register, 0x50cc, 1) (unique, 0x100002c8, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x33abe4 | 144 |
| expr_289 | ExprNode | (register, 0x50ce, 1) (unique, 0x100002d0, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x33abe4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000106, 1) (register, 0x50c0, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x33abe4 | 146 |
| expr_293 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x1000042e, 8), (const, 0x10, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x33abe4 | 147 |
| expr_295 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000436, 8), (const, 0x20, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x33abe4 | 148 |
| expr_297 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x1000043e, 8), (const, 0x30, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x33abe4 | 149 |
| expr_299 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000446, 8), (const, 0x10, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x33abe4 | 150 |
| expr_301 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x1000044e, 8), (const, 0x20, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x33abe4 | 151 |
| expr_303 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x10000456, 8), (const, 0x30, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x33abe4 | 152 |
| expr_305 | ExprNode | (unique, 0x1000042e, 8) (register, 0x50c0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x33abe4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000436, 8) (register, 0x50c0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x33abe4 | 154 |
| expr_309 | ExprNode | (unique, 0x1000043e, 8) (register, 0x50c0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x33abe4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000446, 8) (register, 0x50c8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x33abe4 | 156 |
| expr_313 | ExprNode | (unique, 0x1000044e, 8) (register, 0x50c8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x33abe4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000456, 8) (register, 0x50c8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x33abe8 | 158 |
| expr_317 | ExprNode | (register, 0x5060, 8) (unique, 0x1000008d, 8), (const, 0xfcfcfcfcfcfcfcfc, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x33abe8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000097, 3) (register, 0x5204, 1), (register, 0x4800, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x33abe8 | 160 |
| expr_321 | ExprNode | (unique, 0x1000009a, 4) (register, 0x5206, 1), (unique, 0x10000097, 3) | — | — |
| stmt_322 | StmtNode | assignment | 0x33abe8 | 161 |
| expr_323 | ExprNode | (unique, 0x1000009e, 5) (register, 0x5208, 1), (unique, 0x1000009a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x33abe8 | 162 |
| expr_325 | ExprNode | (unique, 0x100000a3, 6) (register, 0x520a, 1), (unique, 0x1000009e, 5) | — | — |
| stmt_326 | StmtNode | assignment | 0x33abe8 | 163 |
| expr_327 | ExprNode | (unique, 0x100000a9, 7) (register, 0x520c, 1), (unique, 0x100000a3, 6) | — | — |
| stmt_328 | StmtNode | assignment | 0x33abe8 | 164 |
| expr_329 | ExprNode | (unique, 0x1000008d, 8) (register, 0x520e, 1), (unique, 0x100000a9, 7) | — | — |
| stmt_330 | StmtNode | assignment | 0x33abec | 165 |
| expr_331 | ExprNode | (register, 0x5080, 1) (unique, 0x10000106, 1), (const, 0x3, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x33abec | 166 |
| expr_333 | ExprNode | (register, 0x5081, 1) (register, 0x50c2, 1), (const, 0x3, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x33abec | 167 |
| expr_335 | ExprNode | (register, 0x5082, 1) (register, 0x50c4, 1), (const, 0x3, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x33abec | 168 |
| expr_337 | ExprNode | (register, 0x5083, 1) (register, 0x50c6, 1), (const, 0x3, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x33abec | 169 |
| expr_339 | ExprNode | (register, 0x5084, 1) (register, 0x50c8, 1), (const, 0x3, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x33abec | 170 |
| expr_341 | ExprNode | (register, 0x5085, 1) (register, 0x50ca, 1), (const, 0x3, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x33abec | 171 |
| expr_343 | ExprNode | (register, 0x5086, 1) (register, 0x50cc, 1), (const, 0x3, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x33abec | 172 |
| expr_345 | ExprNode | (register, 0x5087, 1) (register, 0x50ce, 1), (const, 0x3, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x33abf0 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x4038, 8), (const, 0x10, 8) | — | — |
| stmt_348 | StmtNode | store | 0x33abf4 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x33abf4 | 175 |
| expr_351 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | store | 0x33abf4 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5060, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x33abf4 | 177 |
| expr_355 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_356 | StmtNode | store | 0x33abf4 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5080, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x33abf4 | 179 |
| expr_359 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_360 | StmtNode | store | 0x33abf4 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x33abf4 | 181 |
| expr_363 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | store | 0x33abf4 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x33abf4 | 183 |
| expr_367 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | store | 0x33abf4 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5061, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x33abf4 | 185 |
| expr_371 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | store | 0x33abf4 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x33abf4 | 187 |
| expr_375 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_376 | StmtNode | store | 0x33abf4 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x33abf4 | 189 |
| expr_379 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_380 | StmtNode | store | 0x33abf4 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x33abf4 | 191 |
| expr_383 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_384 | StmtNode | store | 0x33abf4 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5062, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x33abf4 | 193 |
| expr_387 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | store | 0x33abf4 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x33abf4 | 195 |
| expr_391 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | store | 0x33abf4 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x33abf4 | 197 |
| expr_395 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | store | 0x33abf4 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x33abf4 | 199 |
| expr_399 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_400 | StmtNode | store | 0x33abf4 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5063, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x33abf4 | 201 |
| expr_403 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_404 | StmtNode | store | 0x33abf4 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x33abf4 | 203 |
| expr_407 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_408 | StmtNode | store | 0x33abf4 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x33abf4 | 205 |
| expr_411 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_412 | StmtNode | store | 0x33abf4 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x33abf4 | 207 |
| expr_415 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_416 | StmtNode | store | 0x33abf4 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5064, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x33abf4 | 209 |
| expr_419 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | store | 0x33abf4 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x33abf4 | 211 |
| expr_423 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_424 | StmtNode | store | 0x33abf4 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x33abf4 | 213 |
| expr_427 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_428 | StmtNode | store | 0x33abf4 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x33abf4 | 215 |
| expr_431 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | — | — |
| stmt_432 | StmtNode | store | 0x33abf4 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5065, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x33abf4 | 217 |
| expr_435 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |
| stmt_436 | StmtNode | store | 0x33abf4 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x33abf4 | 219 |
| expr_439 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8) | — | — |
| stmt_440 | StmtNode | store | 0x33abf4 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x33abf4 | 221 |
| expr_443 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_444 | StmtNode | store | 0x33abf4 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x33abf4 | 223 |
| expr_447 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8) | — | — |
| stmt_448 | StmtNode | store | 0x33abf4 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5066, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x33abf4 | 225 |
| expr_451 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8) | — | — |
| stmt_452 | StmtNode | store | 0x33abf4 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x33abf4 | 227 |
| expr_455 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8) | — | — |
| stmt_456 | StmtNode | store | 0x33abf4 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x33abf4 | 229 |
| expr_459 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_460 | StmtNode | store | 0x33abf4 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x33abf4 | 231 |
| expr_463 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8) | — | — |
| stmt_464 | StmtNode | store | 0x33abf4 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5067, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x33abf4 | 233 |
| expr_467 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8) | — | — |
| stmt_468 | StmtNode | store | 0x33abf4 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x33abf4 | 235 |
| expr_471 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8) | — | — |
| stmt_472 | StmtNode | store | 0x33abf4 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x33abf4 | 237 |
| expr_475 | ExprNode | (register, 0x5040, 1) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x33abf4 | 238 |
| expr_477 | ExprNode | (register, 0x5041, 1) (unique, 0x100002d8, 8), (const, 0x0, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x33abf4 | 239 |
| expr_479 | ExprNode | (register, 0x5042, 1) (unique, 0x100002e0, 8), (const, 0x0, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x33abf4 | 240 |
| expr_481 | ExprNode | (register, 0x5043, 1) (unique, 0x100002e8, 8), (const, 0x0, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x33abf4 | 241 |
| expr_483 | ExprNode | (register, 0x5044, 1) (unique, 0x100002f0, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33aae4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x33aae4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x33aaec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x33aaec | if ((unique, 0x2400, 1)) goto (ram, 0x33ac54, 1) |  | (ram, 0x33ac54, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x33aaf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x33aaf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x33aaf4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x33aaf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x33aaf8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x33aaf8 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 10 | 0x33aaf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x33aafc | (register, 0x4068, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4068, 8) | (register, 0x4010, 4) | inferred |
| 12 | 0x33ab00 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 13 | 0x33ab00 | (register, 0x4088, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4088, 8) | (unique, 0x78c00, 4) | inferred |
| 14 | 0x33ab04 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 15 | 0x33ab04 | (register, 0x4078, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4078, 8) | (unique, 0x24300, 4) | inferred |
| 16 | 0x33ab08 | (unique, 0x23700, 8) = (register, 0x4088, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x1, 8) | exact |
| 17 | 0x33ab0c | (register, 0x4090, 8) = int_mult((register, 0x4088, 8), (const, 0x4, 8)) | (register, 0x4090, 8) | (register, 0x4088, 8), (const, 0x4, 8) | inferred |
| 18 | 0x33ab10 | (register, 0x4010, 8) = int_mult((register, 0x4088, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x4088, 8), (const, 0x2, 8) | inferred |
| 19 | 0x33ab14 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x33ab24 | (unique, 0x23700, 8) = (register, 0x4090, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4090, 8), (const, 0x4, 8) | exact |
| 21 | 0x33ab28 | (unique, 0x23700, 8) = (register, 0x4010, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x2, 8) | exact |
| 22 | 0x33ab2c | (register, 0x4010, 8) = (unique, 0x23700, 8) - (register, 0x4078, 8) | (register, 0x4010, 8) | (unique, 0x23700, 8), (register, 0x4078, 8) | exact |
| 23 | 0x33ab38 | (unique, 0x1000034a, 8) = copy((unique, 0x100003a2, 8)) | (unique, 0x1000034a, 8) | (unique, 0x100003a2, 8) | inferred |
| 24 | 0x33ab38 | (unique, 0x10000352, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000352, 8) | (register, 0x4058, 8) | inferred |
| 25 | 0x33ab38 | (unique, 0x100003a2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003a2, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x33ab3c | (register, 0x4018, 8) = phi((unique, 0x1000034a, 8), (unique, 0x24100, 8)) | (register, 0x4018, 8) | (unique, 0x1000034a, 8), (unique, 0x24100, 8) | inferred |
| 27 | 0x33ab3c | (register, 0x4020, 8) = phi((unique, 0x10000352, 8), (unique, 0x24100, 8)) | (register, 0x4020, 8) | (unique, 0x10000352, 8), (unique, 0x24100, 8) | inferred |
| 28 | 0x33ab3c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x33ab40 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100003aa, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100003aa, 4) | inferred |
| 30 | 0x33ab40 | if ((unique, 0x2400, 1)) goto (ram, 0x33ac40, 1) |  | (ram, 0x33ac40, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x33ab40 | (unique, 0x100003aa, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003aa, 4) | (unique, 0x48f00, 4) | inferred |
| 32 | 0x33ab44 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 33 | 0x33ab48 | (register, 0x4038, 4) = copy((const, 0x0, 4)) | (register, 0x4038, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x33ab4c | if ((register, 0x105, 1)) goto (ram, 0x33ab90, 1) |  | (ram, 0x33ab90, 1), (register, 0x105, 1) | inferred |
| 35 | 0x33ab4c | (unique, 0x10000392, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000392, 8) | (register, 0x4018, 8) | inferred |
| 36 | 0x33ab4c | (unique, 0x1000039a, 8) = copy((register, 0x4020, 8)) | (unique, 0x1000039a, 8) | (register, 0x4020, 8) | inferred |
| 37 | 0x33ab58 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 38 | 0x33ab58 | if ((unique, 0x31600, 1)) goto (ram, 0x33ac04, 1) |  | (ram, 0x33ac04, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x33ab5c | (register, 0x4030, 8) = int_mult((register, 0x4048, 8), (register, 0x4068, 8)) | (register, 0x4030, 8) | (register, 0x4048, 8), (register, 0x4068, 8) | inferred |
| 40 | 0x33ab60 | (register, 0x4028, 8) = int_mult((register, 0x4048, 8), (register, 0x4060, 8)) | (register, 0x4028, 8) | (register, 0x4048, 8), (register, 0x4060, 8) | inferred |
| 41 | 0x33ab64 | (unique, 0x24100, 8) = (unique, 0x23700, 8) + (register, 0x4030, 8) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4030, 8) | exact |
| 42 | 0x33ab68 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (register, 0x4028, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4028, 8), (const, 0x1, 8) | inferred |
| 43 | 0x33ab6c | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 44 | 0x33ab70 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 45 | 0x33ab74 | if ((register, 0x105, 1)) goto (ram, 0x33ab9c, 1) |  | (ram, 0x33ab9c, 1), (register, 0x105, 1) | inferred |
| 46 | 0x33ab78 | (unique, 0x24100, 8) = (unique, 0x23700, 8) + (register, 0x4028, 8) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4028, 8) | exact |
| 47 | 0x33ab7c | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 48 | 0x33ab80 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4030, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4030, 8), (const, 0x1, 8) | inferred |
| 49 | 0x33ab84 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 50 | 0x33ab88 | if ((register, 0x105, 1)) goto (ram, 0x33ab9c, 1) |  | (ram, 0x33ab9c, 1), (register, 0x105, 1) | inferred |
| 51 | 0x33ab90 | (register, 0x4038, 4) = copy((const, 0x0, 4)) | (register, 0x4038, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x33ab98 | branch((ram, 0x33ac04, 1)) |  | (ram, 0x33ac04, 1) | inferred |
| 53 | 0x33ab9c | (register, 0x4038, 8) = copy((const, 0x0, 8)) | (register, 0x4038, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x33aba0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x33aba4 | (unique, 0x24100, 8) = ptradd((register, 0x4018, 8), (register, 0x4010, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (register, 0x4018, 8), (register, 0x4010, 8), (const, 0x2, 8) | inferred |
| 56 | 0x33aba8 | (unique, 0x8800, 8) = int_mult((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 57 | 0x33aba8 | (unique, 0x24100, 8) = ptradd((register, 0x4020, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4020, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 58 | 0x33abac | (unique, 0x1000038a, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000038a, 8) | (register, 0x4010, 8) | inferred |
| 59 | 0x33abb0 | (unique, 0x100003b6, 8) = (unique, 0x100003ae, 8) + (register, 0x4038, 8) | (unique, 0x100003b6, 8) | (unique, 0x100003ae, 8), (register, 0x4038, 8) | exact |
| 60 | 0x33abb0 | (register, 0x50c8, 8) = *((const, 0x1b1, 4)) | (register, 0x50c8, 8) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 61 | 0x33abb0 | (register, 0x50c0, 8) = *((const, 0x1b1, 4)) | (register, 0x50c0, 8) | (const, 0x1b1, 4), (unique, 0x1a6f00, 8) | exact |
| 62 | 0x33abb0 | (register, 0x4038, 8) = phi((register, 0x4038, 8), (unique, 0x23700, 8)) | (register, 0x4038, 8) | (register, 0x4038, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x33abb0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x33abb0 | (register, 0x40a0, 8) = phi((unique, 0x1000038a, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x1000038a, 8), (register, 0x40a0, 8) | inferred |
| 65 | 0x33abb0 | (unique, 0x10000000, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 66 | 0x33abb0 | (unique, 0x100003ae, 8) = cast((register, 0x4018, 8)) | (unique, 0x100003ae, 8) | (register, 0x4018, 8) | inferred |
| 67 | 0x33abb0 | (unique, 0x1a6f00, 8) = cast((unique, 0x100003b6, 8)) | (unique, 0x1a6f00, 8) | (unique, 0x100003b6, 8) | inferred |
| 68 | 0x33abb4 | (unique, 0x24100, 8) = ptradd((register, 0x4020, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4020, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 69 | 0x33abb8 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x20, 8) | exact |
| 70 | 0x33abbc | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 71 | 0x33abc0 | (register, 0x4800, 2) = subpiece((register, 0x50c0, 8), (const, 0x0, 4)) | (register, 0x4800, 2) | (register, 0x50c0, 8), (const, 0x0, 4) | inferred |
| 72 | 0x33abc0 | (register, 0x4802, 2) = subpiece((unique, 0x10000238, 8), (const, 0x0, 4)) | (register, 0x4802, 2) | (unique, 0x10000238, 8), (const, 0x0, 4) | inferred |
| 73 | 0x33abc0 | (register, 0x4804, 2) = subpiece((unique, 0x10000240, 8), (const, 0x0, 4)) | (register, 0x4804, 2) | (unique, 0x10000240, 8), (const, 0x0, 4) | inferred |
| 74 | 0x33abc0 | (unique, 0x10000238, 8) = int_right((unique, 0x100003be, 8), (const, 0x10, 4)) | (unique, 0x10000238, 8) | (unique, 0x100003be, 8), (const, 0x10, 4) | inferred |
| 75 | 0x33abc0 | (unique, 0x10000240, 8) = int_right((unique, 0x100003c6, 8), (const, 0x20, 4)) | (unique, 0x10000240, 8) | (unique, 0x100003c6, 8), (const, 0x20, 4) | inferred |
| 76 | 0x33abc0 | (unique, 0x100003be, 8) = cast((register, 0x50c0, 8)) | (unique, 0x100003be, 8) | (register, 0x50c0, 8) | inferred |
| 77 | 0x33abc0 | (unique, 0x100003c6, 8) = cast((register, 0x50c0, 8)) | (unique, 0x100003c6, 8) | (register, 0x50c0, 8) | inferred |
| 78 | 0x33abc4 | (register, 0x4800, 2) = subpiece((register, 0x50c8, 8), (const, 0x0, 4)) | (register, 0x4800, 2) | (register, 0x50c8, 8), (const, 0x0, 4) | inferred |
| 79 | 0x33abc4 | (register, 0x4802, 2) = subpiece((unique, 0x10000250, 8), (const, 0x0, 4)) | (register, 0x4802, 2) | (unique, 0x10000250, 8), (const, 0x0, 4) | inferred |
| 80 | 0x33abc4 | (register, 0x4804, 2) = subpiece((unique, 0x10000258, 8), (const, 0x0, 4)) | (register, 0x4804, 2) | (unique, 0x10000258, 8), (const, 0x0, 4) | inferred |
| 81 | 0x33abc4 | (unique, 0x10000250, 8) = int_right((unique, 0x100003ce, 8), (const, 0x10, 4)) | (unique, 0x10000250, 8) | (unique, 0x100003ce, 8), (const, 0x10, 4) | inferred |
| 82 | 0x33abc4 | (unique, 0x10000258, 8) = int_right((unique, 0x100003d6, 8), (const, 0x20, 4)) | (unique, 0x10000258, 8) | (unique, 0x100003d6, 8), (const, 0x20, 4) | inferred |
| 83 | 0x33abc4 | (unique, 0x100003ce, 8) = cast((register, 0x50c8, 8)) | (unique, 0x100003ce, 8) | (register, 0x50c8, 8) | inferred |
| 84 | 0x33abc4 | (unique, 0x100003d6, 8) = cast((register, 0x50c8, 8)) | (unique, 0x100003d6, 8) | (register, 0x50c8, 8) | inferred |
| 85 | 0x33abcc | (register, 0x5200, 1) = subpiece((unique, 0x1000013f, 2), (const, 0x0, 4)) | (register, 0x5200, 1) | (unique, 0x1000013f, 2), (const, 0x0, 4) | inferred |
| 86 | 0x33abcc | (register, 0x5202, 1) = subpiece((unique, 0x10000141, 2), (const, 0x0, 4)) | (register, 0x5202, 1) | (unique, 0x10000141, 2), (const, 0x0, 4) | inferred |
| 87 | 0x33abcc | (register, 0x5204, 1) = subpiece((unique, 0x100000fc, 2), (const, 0x0, 4)) | (register, 0x5204, 1) | (unique, 0x100000fc, 2), (const, 0x0, 4) | inferred |
| 88 | 0x33abcc | (register, 0x5206, 1) = subpiece((unique, 0x100000fe, 2), (const, 0x0, 4)) | (register, 0x5206, 1) | (unique, 0x100000fe, 2), (const, 0x0, 4) | inferred |
| 89 | 0x33abcc | (unique, 0x100000fc, 2) = int_right((register, 0x4804, 2), (const, 0x3, 4)) | (unique, 0x100000fc, 2) | (register, 0x4804, 2), (const, 0x3, 4) | inferred |
| 90 | 0x33abcc | (unique, 0x100000fe, 2) = subpiece((unique, 0x10000248, 8), (const, 0x0, 4)) | (unique, 0x100000fe, 2) | (unique, 0x10000248, 8), (const, 0x0, 4) | inferred |
| 91 | 0x33abcc | (unique, 0x1000013f, 2) = int_right((register, 0x4800, 2), (const, 0x3, 4)) | (unique, 0x1000013f, 2) | (register, 0x4800, 2), (const, 0x3, 4) | inferred |
| 92 | 0x33abcc | (unique, 0x10000141, 2) = int_right((register, 0x4802, 2), (const, 0x3, 4)) | (unique, 0x10000141, 2) | (register, 0x4802, 2), (const, 0x3, 4) | inferred |
| 93 | 0x33abcc | (unique, 0x10000248, 8) = int_right((unique, 0x100003f6, 8), (const, 0x33, 4)) | (unique, 0x10000248, 8) | (unique, 0x100003f6, 8), (const, 0x33, 4) | inferred |
| 94 | 0x33abcc | (unique, 0x100003f6, 8) = cast((register, 0x50c0, 8)) | (unique, 0x100003f6, 8) | (register, 0x50c0, 8) | inferred |
| 95 | 0x33abd4 | (unique, 0x10000102, 2) = int_right((register, 0x4804, 2), (const, 0x3, 4)) | (unique, 0x10000102, 2) | (register, 0x4804, 2), (const, 0x3, 4) | inferred |
| 96 | 0x33abd4 | (unique, 0x10000104, 2) = subpiece((unique, 0x10000260, 8), (const, 0x0, 4)) | (unique, 0x10000104, 2) | (unique, 0x10000260, 8), (const, 0x0, 4) | inferred |
| 97 | 0x33abd4 | (unique, 0x1000015e, 2) = int_right((register, 0x4800, 2), (const, 0x3, 4)) | (unique, 0x1000015e, 2) | (register, 0x4800, 2), (const, 0x3, 4) | inferred |
| 98 | 0x33abd4 | (unique, 0x10000160, 2) = int_right((register, 0x4802, 2), (const, 0x3, 4)) | (unique, 0x10000160, 2) | (register, 0x4802, 2), (const, 0x3, 4) | inferred |
| 99 | 0x33abd4 | (unique, 0x10000260, 8) = int_right((unique, 0x10000406, 8), (const, 0x33, 4)) | (unique, 0x10000260, 8) | (unique, 0x10000406, 8), (const, 0x33, 4) | inferred |
| 100 | 0x33abd4 | (unique, 0x10000406, 8) = cast((register, 0x50c8, 8)) | (unique, 0x10000406, 8) | (register, 0x50c8, 8) | inferred |
| 101 | 0x33abd8 | (register, 0x5220, 1) = subpiece((unique, 0x10000268, 8), (const, 0x0, 4)) | (register, 0x5220, 1) | (unique, 0x10000268, 8), (const, 0x0, 4) | inferred |
| 102 | 0x33abd8 | (register, 0x5228, 1) = subpiece((unique, 0x10000270, 8), (const, 0x0, 4)) | (register, 0x5228, 1) | (unique, 0x10000270, 8), (const, 0x0, 4) | inferred |
| 103 | 0x33abd8 | (register, 0x522a, 1) = subpiece((unique, 0x10000278, 8), (const, 0x0, 4)) | (register, 0x522a, 1) | (unique, 0x10000278, 8), (const, 0x0, 4) | inferred |
| 104 | 0x33abd8 | (register, 0x522c, 1) = subpiece((unique, 0x10000280, 8), (const, 0x0, 4)) | (register, 0x522c, 1) | (unique, 0x10000280, 8), (const, 0x0, 4) | inferred |
| 105 | 0x33abd8 | (unique, 0x10000162, 1) = subpiece((unique, 0x10000288, 8), (const, 0x0, 4)) | (unique, 0x10000162, 1) | (unique, 0x10000288, 8), (const, 0x0, 4) | inferred |
| 106 | 0x33abd8 | (unique, 0x10000164, 1) = subpiece((unique, 0x10000290, 8), (const, 0x0, 4)) | (unique, 0x10000164, 1) | (unique, 0x10000290, 8), (const, 0x0, 4) | inferred |
| 107 | 0x33abd8 | (unique, 0x10000166, 1) = subpiece((unique, 0x10000298, 8), (const, 0x0, 4)) | (unique, 0x10000166, 1) | (unique, 0x10000298, 8), (const, 0x0, 4) | inferred |
| 108 | 0x33abd8 | (unique, 0x10000168, 1) = subpiece((unique, 0x100002a0, 8), (const, 0x0, 4)) | (unique, 0x10000168, 1) | (unique, 0x100002a0, 8), (const, 0x0, 4) | inferred |
| 109 | 0x33abd8 | (unique, 0x10000188, 2) = piece((unique, 0x10000162, 1), (register, 0x5220, 1)) | (unique, 0x10000188, 2) | (unique, 0x10000162, 1), (register, 0x5220, 1) | inferred |
| 110 | 0x33abd8 | (unique, 0x1000019c, 3) = piece((unique, 0x10000164, 1), (unique, 0x10000188, 2)) | (unique, 0x1000019c, 3) | (unique, 0x10000164, 1), (unique, 0x10000188, 2) | inferred |
| 111 | 0x33abd8 | (unique, 0x100001ae, 4) = piece((unique, 0x10000166, 1), (unique, 0x1000019c, 3)) | (unique, 0x100001ae, 4) | (unique, 0x10000166, 1), (unique, 0x1000019c, 3) | inferred |
| 112 | 0x33abd8 | (unique, 0x100001b2, 5) = piece((register, 0x5228, 1), (unique, 0x100001ae, 4)) | (unique, 0x100001b2, 5) | (register, 0x5228, 1), (unique, 0x100001ae, 4) | inferred |
| 113 | 0x33abd8 | (unique, 0x10000268, 8) = int_right((unique, 0x1000040e, 8), (const, 0x8, 4)) | (unique, 0x10000268, 8) | (unique, 0x1000040e, 8), (const, 0x8, 4) | inferred |
| 114 | 0x33abd8 | (unique, 0x10000270, 8) = int_right((unique, 0x10000416, 8), (const, 0x8, 4)) | (unique, 0x10000270, 8) | (unique, 0x10000416, 8), (const, 0x8, 4) | inferred |
| 115 | 0x33abd8 | (unique, 0x10000278, 8) = int_right((unique, 0x1000041e, 8), (const, 0x18, 4)) | (unique, 0x10000278, 8) | (unique, 0x1000041e, 8), (const, 0x18, 4) | inferred |
| 116 | 0x33abd8 | (unique, 0x10000280, 8) = int_right((unique, 0x10000426, 8), (const, 0x28, 4)) | (unique, 0x10000280, 8) | (unique, 0x10000426, 8), (const, 0x28, 4) | inferred |
| 117 | 0x33abd8 | (unique, 0x10000288, 8) = int_right((unique, 0x100003de, 8), (const, 0x18, 4)) | (unique, 0x10000288, 8) | (unique, 0x100003de, 8), (const, 0x18, 4) | inferred |
| 118 | 0x33abd8 | (unique, 0x10000290, 8) = int_right((unique, 0x100003e6, 8), (const, 0x28, 4)) | (unique, 0x10000290, 8) | (unique, 0x100003e6, 8), (const, 0x28, 4) | inferred |
| 119 | 0x33abd8 | (unique, 0x10000298, 8) = int_right((unique, 0x100003ee, 8), (const, 0x38, 4)) | (unique, 0x10000298, 8) | (unique, 0x100003ee, 8), (const, 0x38, 4) | inferred |
| 120 | 0x33abd8 | (unique, 0x100002a0, 8) = int_right((unique, 0x100003fe, 8), (const, 0x38, 4)) | (unique, 0x100002a0, 8) | (unique, 0x100003fe, 8), (const, 0x38, 4) | inferred |
| 121 | 0x33abd8 | (unique, 0x100003de, 8) = cast((register, 0x50c0, 8)) | (unique, 0x100003de, 8) | (register, 0x50c0, 8) | inferred |
| 122 | 0x33abd8 | (unique, 0x100003e6, 8) = cast((register, 0x50c0, 8)) | (unique, 0x100003e6, 8) | (register, 0x50c0, 8) | inferred |
| 123 | 0x33abd8 | (unique, 0x100003ee, 8) = cast((register, 0x50c0, 8)) | (unique, 0x100003ee, 8) | (register, 0x50c0, 8) | inferred |
| 124 | 0x33abd8 | (unique, 0x100003fe, 8) = cast((register, 0x50c8, 8)) | (unique, 0x100003fe, 8) | (register, 0x50c8, 8) | inferred |
| 125 | 0x33abd8 | (unique, 0x1000040e, 8) = cast((register, 0x50c0, 8)) | (unique, 0x1000040e, 8) | (register, 0x50c0, 8) | inferred |
| 126 | 0x33abd8 | (unique, 0x10000416, 8) = cast((register, 0x50c8, 8)) | (unique, 0x10000416, 8) | (register, 0x50c8, 8) | inferred |
| 127 | 0x33abd8 | (unique, 0x1000041e, 8) = cast((register, 0x50c8, 8)) | (unique, 0x1000041e, 8) | (register, 0x50c8, 8) | inferred |
| 128 | 0x33abd8 | (unique, 0x10000426, 8) = cast((register, 0x50c8, 8)) | (unique, 0x10000426, 8) | (register, 0x50c8, 8) | inferred |
| 129 | 0x33abdc | (register, 0x4800, 2) = piece((register, 0x5202, 1), (register, 0x5200, 1)) | (register, 0x4800, 2) | (register, 0x5202, 1), (register, 0x5200, 1) | inferred |
| 130 | 0x33abdc | (register, 0x5208, 1) = subpiece((unique, 0x1000015e, 2), (const, 0x0, 4)) | (register, 0x5208, 1) | (unique, 0x1000015e, 2), (const, 0x0, 4) | inferred |
| 131 | 0x33abdc | (register, 0x520a, 1) = subpiece((unique, 0x10000160, 2), (const, 0x0, 4)) | (register, 0x520a, 1) | (unique, 0x10000160, 2), (const, 0x0, 4) | inferred |
| 132 | 0x33abdc | (register, 0x520c, 1) = subpiece((unique, 0x10000102, 2), (const, 0x0, 4)) | (register, 0x520c, 1) | (unique, 0x10000102, 2), (const, 0x0, 4) | inferred |
| 133 | 0x33abdc | (register, 0x520e, 1) = subpiece((unique, 0x10000104, 2), (const, 0x0, 4)) | (register, 0x520e, 1) | (unique, 0x10000104, 2), (const, 0x0, 4) | inferred |
| 134 | 0x33abe0 | (register, 0x5040, 8) = int_and((unique, 0x100001f3, 8), (const, 0xf8f8f8f8f8f8f8f8, 8)) | (register, 0x5040, 8) | (unique, 0x100001f3, 8), (const, 0xf8f8f8f8f8f8f8f8, 8) | inferred |
| 135 | 0x33abe0 | (unique, 0x100001e6, 6) = piece((register, 0x522a, 1), (unique, 0x100001b2, 5)) | (unique, 0x100001e6, 6) | (register, 0x522a, 1), (unique, 0x100001b2, 5) | inferred |
| 136 | 0x33abe0 | (unique, 0x100001ec, 7) = piece((register, 0x522c, 1), (unique, 0x100001e6, 6)) | (unique, 0x100001ec, 7) | (register, 0x522c, 1), (unique, 0x100001e6, 6) | inferred |
| 137 | 0x33abe0 | (unique, 0x100001f3, 8) = piece((unique, 0x10000168, 1), (unique, 0x100001ec, 7)) | (unique, 0x100001f3, 8) | (unique, 0x10000168, 1), (unique, 0x100001ec, 7) | inferred |
| 138 | 0x33abe4 | (register, 0x50c2, 1) = subpiece((unique, 0x100002a8, 8), (const, 0x0, 4)) | (register, 0x50c2, 1) | (unique, 0x100002a8, 8), (const, 0x0, 4) | inferred |
| 139 | 0x33abe4 | (register, 0x50c4, 1) = subpiece((unique, 0x100002b0, 8), (const, 0x0, 4)) | (register, 0x50c4, 1) | (unique, 0x100002b0, 8), (const, 0x0, 4) | inferred |
| 140 | 0x33abe4 | (register, 0x50c6, 1) = subpiece((unique, 0x100002b8, 8), (const, 0x0, 4)) | (register, 0x50c6, 1) | (unique, 0x100002b8, 8), (const, 0x0, 4) | inferred |
| 141 | 0x33abe4 | (register, 0x50c8, 1) = subpiece((register, 0x50c8, 8), (const, 0x0, 4)) | (register, 0x50c8, 1) | (register, 0x50c8, 8), (const, 0x0, 4) | inferred |
| 142 | 0x33abe4 | (register, 0x50ca, 1) = subpiece((unique, 0x100002c0, 8), (const, 0x0, 4)) | (register, 0x50ca, 1) | (unique, 0x100002c0, 8), (const, 0x0, 4) | inferred |
| 143 | 0x33abe4 | (register, 0x50cc, 1) = subpiece((unique, 0x100002c8, 8), (const, 0x0, 4)) | (register, 0x50cc, 1) | (unique, 0x100002c8, 8), (const, 0x0, 4) | inferred |
| 144 | 0x33abe4 | (register, 0x50ce, 1) = subpiece((unique, 0x100002d0, 8), (const, 0x0, 4)) | (register, 0x50ce, 1) | (unique, 0x100002d0, 8), (const, 0x0, 4) | inferred |
| 145 | 0x33abe4 | (unique, 0x10000106, 1) = subpiece((register, 0x50c0, 8), (const, 0x0, 4)) | (unique, 0x10000106, 1) | (register, 0x50c0, 8), (const, 0x0, 4) | inferred |
| 146 | 0x33abe4 | (unique, 0x100002a8, 8) = int_right((unique, 0x1000042e, 8), (const, 0x10, 4)) | (unique, 0x100002a8, 8) | (unique, 0x1000042e, 8), (const, 0x10, 4) | inferred |
| 147 | 0x33abe4 | (unique, 0x100002b0, 8) = int_right((unique, 0x10000436, 8), (const, 0x20, 4)) | (unique, 0x100002b0, 8) | (unique, 0x10000436, 8), (const, 0x20, 4) | inferred |
| 148 | 0x33abe4 | (unique, 0x100002b8, 8) = int_right((unique, 0x1000043e, 8), (const, 0x30, 4)) | (unique, 0x100002b8, 8) | (unique, 0x1000043e, 8), (const, 0x30, 4) | inferred |
| 149 | 0x33abe4 | (unique, 0x100002c0, 8) = int_right((unique, 0x10000446, 8), (const, 0x10, 4)) | (unique, 0x100002c0, 8) | (unique, 0x10000446, 8), (const, 0x10, 4) | inferred |
| 150 | 0x33abe4 | (unique, 0x100002c8, 8) = int_right((unique, 0x1000044e, 8), (const, 0x20, 4)) | (unique, 0x100002c8, 8) | (unique, 0x1000044e, 8), (const, 0x20, 4) | inferred |
| 151 | 0x33abe4 | (unique, 0x100002d0, 8) = int_right((unique, 0x10000456, 8), (const, 0x30, 4)) | (unique, 0x100002d0, 8) | (unique, 0x10000456, 8), (const, 0x30, 4) | inferred |
| 152 | 0x33abe4 | (unique, 0x1000042e, 8) = cast((register, 0x50c0, 8)) | (unique, 0x1000042e, 8) | (register, 0x50c0, 8) | inferred |
| 153 | 0x33abe4 | (unique, 0x10000436, 8) = cast((register, 0x50c0, 8)) | (unique, 0x10000436, 8) | (register, 0x50c0, 8) | inferred |
| 154 | 0x33abe4 | (unique, 0x1000043e, 8) = cast((register, 0x50c0, 8)) | (unique, 0x1000043e, 8) | (register, 0x50c0, 8) | inferred |
| 155 | 0x33abe4 | (unique, 0x10000446, 8) = cast((register, 0x50c8, 8)) | (unique, 0x10000446, 8) | (register, 0x50c8, 8) | inferred |
| 156 | 0x33abe4 | (unique, 0x1000044e, 8) = cast((register, 0x50c8, 8)) | (unique, 0x1000044e, 8) | (register, 0x50c8, 8) | inferred |
| 157 | 0x33abe4 | (unique, 0x10000456, 8) = cast((register, 0x50c8, 8)) | (unique, 0x10000456, 8) | (register, 0x50c8, 8) | inferred |
| 158 | 0x33abe8 | (register, 0x5060, 8) = int_and((unique, 0x1000008d, 8), (const, 0xfcfcfcfcfcfcfcfc, 8)) | (register, 0x5060, 8) | (unique, 0x1000008d, 8), (const, 0xfcfcfcfcfcfcfcfc, 8) | inferred |
| 159 | 0x33abe8 | (unique, 0x10000097, 3) = piece((register, 0x5204, 1), (register, 0x4800, 2)) | (unique, 0x10000097, 3) | (register, 0x5204, 1), (register, 0x4800, 2) | inferred |
| 160 | 0x33abe8 | (unique, 0x1000009a, 4) = piece((register, 0x5206, 1), (unique, 0x10000097, 3)) | (unique, 0x1000009a, 4) | (register, 0x5206, 1), (unique, 0x10000097, 3) | inferred |
| 161 | 0x33abe8 | (unique, 0x1000009e, 5) = piece((register, 0x5208, 1), (unique, 0x1000009a, 4)) | (unique, 0x1000009e, 5) | (register, 0x5208, 1), (unique, 0x1000009a, 4) | inferred |
| 162 | 0x33abe8 | (unique, 0x100000a3, 6) = piece((register, 0x520a, 1), (unique, 0x1000009e, 5)) | (unique, 0x100000a3, 6) | (register, 0x520a, 1), (unique, 0x1000009e, 5) | inferred |
| 163 | 0x33abe8 | (unique, 0x100000a9, 7) = piece((register, 0x520c, 1), (unique, 0x100000a3, 6)) | (unique, 0x100000a9, 7) | (register, 0x520c, 1), (unique, 0x100000a3, 6) | inferred |
| 164 | 0x33abe8 | (unique, 0x1000008d, 8) = piece((register, 0x520e, 1), (unique, 0x100000a9, 7)) | (unique, 0x1000008d, 8) | (register, 0x520e, 1), (unique, 0x100000a9, 7) | inferred |
| 165 | 0x33abec | (register, 0x5080, 1) = int_left((unique, 0x10000106, 1), (const, 0x3, 1)) | (register, 0x5080, 1) | (unique, 0x10000106, 1), (const, 0x3, 1) | inferred |
| 166 | 0x33abec | (register, 0x5081, 1) = int_left((register, 0x50c2, 1), (const, 0x3, 1)) | (register, 0x5081, 1) | (register, 0x50c2, 1), (const, 0x3, 1) | inferred |
| 167 | 0x33abec | (register, 0x5082, 1) = int_left((register, 0x50c4, 1), (const, 0x3, 1)) | (register, 0x5082, 1) | (register, 0x50c4, 1), (const, 0x3, 1) | inferred |
| 168 | 0x33abec | (register, 0x5083, 1) = int_left((register, 0x50c6, 1), (const, 0x3, 1)) | (register, 0x5083, 1) | (register, 0x50c6, 1), (const, 0x3, 1) | inferred |
| 169 | 0x33abec | (register, 0x5084, 1) = int_left((register, 0x50c8, 1), (const, 0x3, 1)) | (register, 0x5084, 1) | (register, 0x50c8, 1), (const, 0x3, 1) | inferred |
| 170 | 0x33abec | (register, 0x5085, 1) = int_left((register, 0x50ca, 1), (const, 0x3, 1)) | (register, 0x5085, 1) | (register, 0x50ca, 1), (const, 0x3, 1) | inferred |
| 171 | 0x33abec | (register, 0x5086, 1) = int_left((register, 0x50cc, 1), (const, 0x3, 1)) | (register, 0x5086, 1) | (register, 0x50cc, 1), (const, 0x3, 1) | inferred |
| 172 | 0x33abec | (register, 0x5087, 1) = int_left((register, 0x50ce, 1), (const, 0x3, 1)) | (register, 0x5087, 1) | (register, 0x50ce, 1), (const, 0x3, 1) | inferred |
| 173 | 0x33abf0 | (unique, 0x23700, 8) = (register, 0x4038, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4038, 8), (const, 0x10, 8) | exact |
| 174 | 0x33abf4 | *((unique, 0x24100, 8)) = (register, 0x5040, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 1) | exact |
| 175 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 176 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5060, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5060, 1) | exact |
| 177 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 178 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5080, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5080, 1) | exact |
| 179 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 180 | 0x33abf4 | *((register, 0x3104, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1) | exact |
| 181 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 182 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5041, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1) | exact |
| 183 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 184 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5061, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5061, 1) | exact |
| 185 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 186 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5081, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1) | exact |
| 187 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 188 | 0x33abf4 | *((register, 0x3104, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1) | exact |
| 189 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 190 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5042, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1) | exact |
| 191 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 192 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5062, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5062, 1) | exact |
| 193 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 194 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5082, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1) | exact |
| 195 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 196 | 0x33abf4 | *((register, 0x3104, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1) | exact |
| 197 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 198 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5043, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1) | exact |
| 199 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 200 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5063, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5063, 1) | exact |
| 201 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 202 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5083, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1) | exact |
| 203 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 204 | 0x33abf4 | *((register, 0x3104, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1) | exact |
| 205 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 206 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5044, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1) | exact |
| 207 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 208 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5064, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5064, 1) | exact |
| 209 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 210 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5084, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1) | exact |
| 211 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 212 | 0x33abf4 | *((register, 0x3104, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1) | exact |
| 213 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 214 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5045, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1) | exact |
| 215 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 216 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5065, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5065, 1) | exact |
| 217 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 218 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5085, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1) | exact |
| 219 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 220 | 0x33abf4 | *((register, 0x3104, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1) | exact |
| 221 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 222 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5046, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1) | exact |
| 223 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 224 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5066, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5066, 1) | exact |
| 225 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 226 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5086, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1) | exact |
| 227 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 228 | 0x33abf4 | *((register, 0x3104, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1) | exact |
| 229 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 230 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5047, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1) | exact |
| 231 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 232 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5067, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5067, 1) | exact |
| 233 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 234 | 0x33abf4 | *((register, 0x3104, 8)) = (register, 0x5087, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1) | exact |
| 235 | 0x33abf4 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 236 | 0x33abf4 | *((register, 0x3104, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1) | exact |
| 237 | 0x33abf4 | (register, 0x5040, 1) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 1) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 238 | 0x33abf4 | (register, 0x5041, 1) = subpiece((unique, 0x100002d8, 8), (const, 0x0, 4)) | (register, 0x5041, 1) | (unique, 0x100002d8, 8), (const, 0x0, 4) | inferred |
| 239 | 0x33abf4 | (register, 0x5042, 1) = subpiece((unique, 0x100002e0, 8), (const, 0x0, 4)) | (register, 0x5042, 1) | (unique, 0x100002e0, 8), (const, 0x0, 4) | inferred |
| 240 | 0x33abf4 | (register, 0x5043, 1) = subpiece((unique, 0x100002e8, 8), (const, 0x0, 4)) | (register, 0x5043, 1) | (unique, 0x100002e8, 8), (const, 0x0, 4) | inferred |
| 241 | 0x33abf4 | (register, 0x5044, 1) = subpiece((unique, 0x100002f0, 8), (const, 0x0, 4)) | (register, 0x5044, 1) | (unique, 0x100002f0, 8), (const, 0x0, 4) | inferred |
| 242 | 0x33abf4 | (register, 0x5045, 1) = subpiece((unique, 0x100002f8, 8), (const, 0x0, 4)) | (register, 0x5045, 1) | (unique, 0x100002f8, 8), (const, 0x0, 4) | inferred |
| 243 | 0x33abf4 | (register, 0x5046, 1) = subpiece((unique, 0x10000300, 8), (const, 0x0, 4)) | (register, 0x5046, 1) | (unique, 0x10000300, 8), (const, 0x0, 4) | inferred |
| 244 | 0x33abf4 | (register, 0x5047, 1) = subpiece((unique, 0x10000308, 8), (const, 0x0, 4)) | (register, 0x5047, 1) | (unique, 0x10000308, 8), (const, 0x0, 4) | inferred |
| 245 | 0x33abf4 | (register, 0x5060, 1) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 1) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 246 | 0x33abf4 | (register, 0x5061, 1) = subpiece((unique, 0x10000310, 8), (const, 0x0, 4)) | (register, 0x5061, 1) | (unique, 0x10000310, 8), (const, 0x0, 4) | inferred |
| 247 | 0x33abf4 | (register, 0x5062, 1) = subpiece((unique, 0x10000318, 8), (const, 0x0, 4)) | (register, 0x5062, 1) | (unique, 0x10000318, 8), (const, 0x0, 4) | inferred |
| 248 | 0x33abf4 | (register, 0x5063, 1) = subpiece((unique, 0x10000320, 8), (const, 0x0, 4)) | (register, 0x5063, 1) | (unique, 0x10000320, 8), (const, 0x0, 4) | inferred |
| 249 | 0x33abf4 | (register, 0x5064, 1) = subpiece((unique, 0x10000328, 8), (const, 0x0, 4)) | (register, 0x5064, 1) | (unique, 0x10000328, 8), (const, 0x0, 4) | inferred |
| 250 | 0x33abf4 | (register, 0x5065, 1) = subpiece((unique, 0x10000330, 8), (const, 0x0, 4)) | (register, 0x5065, 1) | (unique, 0x10000330, 8), (const, 0x0, 4) | inferred |
| 251 | 0x33abf4 | (register, 0x5066, 1) = subpiece((unique, 0x10000338, 8), (const, 0x0, 4)) | (register, 0x5066, 1) | (unique, 0x10000338, 8), (const, 0x0, 4) | inferred |
| 252 | 0x33abf4 | (register, 0x5067, 1) = subpiece((unique, 0x10000340, 8), (const, 0x0, 4)) | (register, 0x5067, 1) | (unique, 0x10000340, 8), (const, 0x0, 4) | inferred |
| 253 | 0x33abf4 | (unique, 0x100002d8, 8) = int_right((register, 0x5040, 8), (const, 0x8, 4)) | (unique, 0x100002d8, 8) | (register, 0x5040, 8), (const, 0x8, 4) | inferred |
| 254 | 0x33abf4 | (unique, 0x100002e0, 8) = int_right((register, 0x5040, 8), (const, 0x10, 4)) | (unique, 0x100002e0, 8) | (register, 0x5040, 8), (const, 0x10, 4) | inferred |
| 255 | 0x33abf4 | (unique, 0x100002e8, 8) = int_right((register, 0x5040, 8), (const, 0x18, 4)) | (unique, 0x100002e8, 8) | (register, 0x5040, 8), (const, 0x18, 4) | inferred |
| 256 | 0x33abf4 | (unique, 0x100002f0, 8) = int_right((register, 0x5040, 8), (const, 0x20, 4)) | (unique, 0x100002f0, 8) | (register, 0x5040, 8), (const, 0x20, 4) | inferred |
| 257 | 0x33abf4 | (unique, 0x100002f8, 8) = int_right((register, 0x5040, 8), (const, 0x28, 4)) | (unique, 0x100002f8, 8) | (register, 0x5040, 8), (const, 0x28, 4) | inferred |
| 258 | 0x33abf4 | (unique, 0x10000300, 8) = int_right((register, 0x5040, 8), (const, 0x30, 4)) | (unique, 0x10000300, 8) | (register, 0x5040, 8), (const, 0x30, 4) | inferred |
| 259 | 0x33abf4 | (unique, 0x10000308, 8) = int_right((register, 0x5040, 8), (const, 0x38, 4)) | (unique, 0x10000308, 8) | (register, 0x5040, 8), (const, 0x38, 4) | inferred |
| 260 | 0x33abf4 | (unique, 0x10000310, 8) = int_right((register, 0x5060, 8), (const, 0x8, 4)) | (unique, 0x10000310, 8) | (register, 0x5060, 8), (const, 0x8, 4) | inferred |
| 261 | 0x33abf4 | (unique, 0x10000318, 8) = int_right((register, 0x5060, 8), (const, 0x10, 4)) | (unique, 0x10000318, 8) | (register, 0x5060, 8), (const, 0x10, 4) | inferred |
| 262 | 0x33abf4 | (unique, 0x10000320, 8) = int_right((register, 0x5060, 8), (const, 0x18, 4)) | (unique, 0x10000320, 8) | (register, 0x5060, 8), (const, 0x18, 4) | inferred |
| 263 | 0x33abf4 | (unique, 0x10000328, 8) = int_right((register, 0x5060, 8), (const, 0x20, 4)) | (unique, 0x10000328, 8) | (register, 0x5060, 8), (const, 0x20, 4) | inferred |
| 264 | 0x33abf4 | (unique, 0x10000330, 8) = int_right((register, 0x5060, 8), (const, 0x28, 4)) | (unique, 0x10000330, 8) | (register, 0x5060, 8), (const, 0x28, 4) | inferred |
| 265 | 0x33abf4 | (unique, 0x10000338, 8) = int_right((register, 0x5060, 8), (const, 0x30, 4)) | (unique, 0x10000338, 8) | (register, 0x5060, 8), (const, 0x30, 4) | inferred |
| 266 | 0x33abf4 | (unique, 0x10000340, 8) = int_right((register, 0x5060, 8), (const, 0x38, 4)) | (unique, 0x10000340, 8) | (register, 0x5060, 8), (const, 0x38, 4) | inferred |
| 267 | 0x33abf8 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 268 | 0x33abf8 | if ((unique, 0x31400, 1)) goto (ram, 0x33abb0, 1) |  | (ram, 0x33abb0, 1), (unique, 0x31400, 1) | inferred |
| 269 | 0x33abfc | (register, 0x4010, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 270 | 0x33ac00 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 271 | 0x33ac00 | if ((unique, 0x31500, 1)) goto (ram, 0x33ac40, 1) |  | (ram, 0x33ac40, 1), (unique, 0x31500, 1) | inferred |
| 272 | 0x33ac04 | (unique, 0x23700, 8) = ptradd((register, 0x4030, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4030, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 273 | 0x33ac04 | (register, 0x4028, 8) = phi((unique, 0x10000392, 8), (unique, 0x10000392, 8), (unique, 0x24100, 8)) | (register, 0x4028, 8) | (unique, 0x10000392, 8), (unique, 0x10000392, 8), (unique, 0x24100, 8) | inferred |
| 274 | 0x33ac04 | (register, 0x4030, 8) = phi((unique, 0x1000039a, 8), (unique, 0x1000039a, 8), (unique, 0x24100, 8)) | (register, 0x4030, 8) | (unique, 0x1000039a, 8), (unique, 0x1000039a, 8), (unique, 0x24100, 8) | inferred |
| 275 | 0x33ac04 | (register, 0x4038, 4) = phi((register, 0x4038, 4), (register, 0x4038, 4), (register, 0x4010, 4)) | (register, 0x4038, 4) | (register, 0x4038, 4), (register, 0x4038, 4), (register, 0x4010, 4) | inferred |
| 276 | 0x33ac08 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4038, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4038, 4) | exact |
| 277 | 0x33ac08 | (unique, 0x1000036a, 8) = copy((register, 0x4028, 8)) | (unique, 0x1000036a, 8) | (register, 0x4028, 8) | inferred |
| 278 | 0x33ac0c | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 279 | 0x33ac0c | (register, 0x4028, 8) = phi((unique, 0x1000036a, 8), (unique, 0x10000372, 8)) | (register, 0x4028, 8) | (unique, 0x1000036a, 8), (unique, 0x10000372, 8) | inferred |
| 280 | 0x33ac0c | (register, 0x4030, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4030, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 281 | 0x33ac0c | (register, 0x4038, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4038, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 282 | 0x33ac0c | (register, 0x4028, 8) = ptradd((register, 0x4028, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 283 | 0x33ac10 | *((register, 0x4030, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (const, 0xff, 1) | exact |
| 284 | 0x33ac14 | (unique, 0x78c00, 4) = (register, 0x4038, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4038, 4), (const, 0xffffffff, 4) | exact |
| 285 | 0x33ac1c | (unique, 0x10000185, 2) = int_right((unique, 0x4a700, 2), (const, 0x3, 4)) | (unique, 0x10000185, 2) | (unique, 0x4a700, 2), (const, 0x3, 4) | inferred |
| 286 | 0x33ac20 | (unique, 0x74e00, 1) = int_left((unique, 0x100001cc, 1), (const, 0x3, 4)) | (unique, 0x74e00, 1) | (unique, 0x100001cc, 1), (const, 0x3, 4) | inferred |
| 287 | 0x33ac24 | (unique, 0x74e00, 1) = int_and((unique, 0x10000187, 1), (const, 0xf8, 1)) | (unique, 0x74e00, 1) | (unique, 0x10000187, 1), (const, 0xf8, 1) | inferred |
| 288 | 0x33ac24 | (unique, 0x10000187, 1) = subpiece((unique, 0x10000348, 2), (const, 0x0, 4)) | (unique, 0x10000187, 1) | (unique, 0x10000348, 2), (const, 0x0, 4) | inferred |
| 289 | 0x33ac24 | (unique, 0x10000348, 2) = int_right((unique, 0x4a700, 2), (const, 0x8, 4)) | (unique, 0x10000348, 2) | (unique, 0x4a700, 2), (const, 0x8, 4) | inferred |
| 290 | 0x33ac28 | (unique, 0x74e00, 1) = int_and((unique, 0x100001cf, 1), (const, 0xfc, 1)) | (unique, 0x74e00, 1) | (unique, 0x100001cf, 1), (const, 0xfc, 1) | inferred |
| 291 | 0x33ac2c | (unique, 0xcb00, 8) = ptradd((register, 0x4030, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4030, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 292 | 0x33ac2c | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 293 | 0x33ac2c | (unique, 0x100001cc, 1) = subpiece((unique, 0x4a700, 2), (const, 0x0, 4)) | (unique, 0x100001cc, 1) | (unique, 0x4a700, 2), (const, 0x0, 4) | inferred |
| 294 | 0x33ac30 | (unique, 0xcb00, 8) = ptradd((register, 0x4030, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4030, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 295 | 0x33ac30 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 296 | 0x33ac34 | (unique, 0xcb00, 8) = ptradd((register, 0x4030, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4030, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 297 | 0x33ac34 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 298 | 0x33ac34 | (unique, 0x100001cf, 1) = subpiece((unique, 0x10000185, 2), (const, 0x0, 4)) | (unique, 0x100001cf, 1) | (unique, 0x10000185, 2), (const, 0x0, 4) | inferred |
| 299 | 0x33ac38 | (unique, 0x23700, 8) = ptradd((register, 0x4030, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4030, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 300 | 0x33ac3c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 301 | 0x33ac3c | if ((unique, 0x31300, 1)) goto (ram, 0x33ac0c, 1) |  | (ram, 0x33ac0c, 1), (unique, 0x31300, 1) | inferred |
| 302 | 0x33ac3c | (unique, 0x10000372, 8) = copy((register, 0x4028, 8)) | (unique, 0x10000372, 8) | (register, 0x4028, 8) | inferred |
| 303 | 0x33ac40 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 304 | 0x33ac44 | (unique, 0x24100, 8) = ptradd((register, 0x4020, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4020, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 305 | 0x33ac48 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 306 | 0x33ac48 | (register, 0x4048, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 307 | 0x33ac4c | (unique, 0x10000466, 8) = (unique, 0x1000045e, 8) + (register, 0x4068, 8) | (unique, 0x10000466, 8) | (unique, 0x1000045e, 8), (register, 0x4068, 8) | exact |
| 308 | 0x33ac4c | (unique, 0x1000045e, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000045e, 8) | (register, 0x4018, 8) | inferred |
| 309 | 0x33ac4c | (unique, 0x24100, 8) = cast((unique, 0x10000466, 8)) | (unique, 0x24100, 8) | (unique, 0x10000466, 8) | inferred |
| 310 | 0x33ac50 | if ((register, 0x108, 1)) goto (ram, 0x33ab3c, 1) |  | (ram, 0x33ab3c, 1), (register, 0x108, 1) | inferred |
| 311 | 0x33ac5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x33aadc\n0x33aaec"]
    BB1["Block 1\n0x33aaf0\n0x33ab38"]
    BB2["Block 2\n0x33ab3c\n0x33ab40"]
    BB3["Block 3\n0x33ab44\n0x33ab4c"]
    BB4["Block 4\n0x33ab50\n0x33ab58"]
    BB5["Block 5\n0x33ab5c\n0x33ab74"]
    BB6["Block 6\n0x33ab78\n0x33ab88"]
    BB7["Block 7\n0x33ab90\n0x33ab98"]
    BB8["Block 8\n0x33ab9c\n0x33abac"]
    BB9["Block 9\n0x33abb0\n0x33abf8"]
    BB10["Block 10\n0x33abfc\n0x33ac00"]
    BB11["Block 11\n0x33ac04\n0x33ac08"]
    BB12["Block 12\n0x33ac0c\n0x33ac3c"]
    BB13["Block 13\n0x33ac40\n0x33ac50"]
    BB14["Block 14\n0x33ac54\n0x33ac5c"]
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
| 0 | 0x33aadc | 0x33aaec | 0 | 2 |
| 1 | 0x33aaf0 | 0x33ab38 | 1 | 1 |
| 2 | 0x33ab3c | 0x33ab40 | 2 | 2 |
| 3 | 0x33ab44 | 0x33ab4c | 1 | 2 |
| 4 | 0x33ab50 | 0x33ab58 | 1 | 2 |
| 5 | 0x33ab5c | 0x33ab74 | 1 | 2 |
| 6 | 0x33ab78 | 0x33ab88 | 1 | 2 |
| 7 | 0x33ab90 | 0x33ab98 | 2 | 1 |
| 8 | 0x33ab9c | 0x33abac | 2 | 1 |
| 9 | 0x33abb0 | 0x33abf8 | 2 | 2 |
| 10 | 0x33abfc | 0x33ac00 | 1 | 2 |
| 11 | 0x33ac04 | 0x33ac08 | 3 | 1 |
| 12 | 0x33ac0c | 0x33ac3c | 2 | 2 |
| 13 | 0x33ac40 | 0x33ac50 | 3 | 2 |
| 14 | 0x33ac54 | 0x33ac5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x33aadc\n0x33aaef"]
    BB1["Block 1\n0x33aaf0\n0x33ab3b"]
    BB2["Block 2\n0x33ab3c\n0x33ab43"]
    BB3["Block 3\n0x33ab44\n0x33ab4f"]
    BB4["Block 4\n0x33ab50\n0x33ab5b"]
    BB5["Block 5\n0x33ab5c\n0x33ab77"]
    BB6["Block 6\n0x33ab78\n0x33ab8b"]
    BB7["Block 7\n0x33ab8c\n0x33ab8f"]
    BB8["Block 8\n0x33ab90\n0x33ab9b"]
    BB9["Block 9\n0x33ab9c\n0x33abaf"]
    BB10["Block 10\n0x33abb0\n0x33abfb"]
    BB11["Block 11\n0x33abfc\n0x33ac03"]
    BB12["Block 12\n0x33ac04\n0x33ac0b"]
    BB13["Block 13\n0x33ac0c\n0x33ac3f"]
    BB14["Block 14\n0x33ac40\n0x33ac53"]
    BB15["Block 15\n0x33ac54\n0x33ac5f"]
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
| 0 | 0x33aadc | 0x33aaef | 5 |
| 1 | 0x33aaf0 | 0x33ab3b | 19 |
| 2 | 0x33ab3c | 0x33ab43 | 2 |
| 3 | 0x33ab44 | 0x33ab4f | 3 |
| 4 | 0x33ab50 | 0x33ab5b | 3 |
| 5 | 0x33ab5c | 0x33ab77 | 7 |
| 6 | 0x33ab78 | 0x33ab8b | 5 |
| 7 | 0x33ab8c | 0x33ab8f | 1 |
| 8 | 0x33ab90 | 0x33ab9b | 3 |
| 9 | 0x33ab9c | 0x33abaf | 5 |
| 10 | 0x33abb0 | 0x33abfb | 19 |
| 11 | 0x33abfc | 0x33ac03 | 2 |
| 12 | 0x33ac04 | 0x33ac0b | 2 |
| 13 | 0x33ac0c | 0x33ac3f | 13 |
| 14 | 0x33ac40 | 0x33ac53 | 5 |
| 15 | 0x33ac54 | 0x33ac5f | 3 |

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
| `0x866db0` | — | — | INDIRECTION | No | Yes |
| `0x888038` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwImageSetFromRaster565 | — | WRITE | Yes | Yes |
