# Function: `_rwImageSetFromRaster1555`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33a944` |
| **Signature** | `RwImage * _rwImageSetFromRaster1555(RwImage * image, RwUInt8 * rasPixels, RwInt32 rasStride)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x33a944` .. `0x33aadb` |

## Function Metadata

**Comment:**

imrascnv.cpp:539
DWARF DIE: 97b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33a944
 * Signature: RwImage * _rwImageSetFromRaster1555(RwImage * image, RwUInt8 * rasPixels, RwInt32 rasStride)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: int | int
 * TYPE: ushort * | ushort
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: undefined8 | undefined8
 * TYPE: RwImage * | RwImage
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* imrascnv.cpp:539
   DWARF DIE: 97b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwImage * _rwImageSetFromRaster1555(RwImage *image,RwUInt8 *rasPixels,RwInt32 rasStride)

{
  RwUInt8 *pRVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  RwUInt8 *pRVar6;
  long lVar7;
  ushort *puVar8;
  long lVar9;
  RwUInt8 *pRVar10;
  long lVar11;
  RwUInt8 *pRVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar21;
  ushort uVar22;
  undefined8 uVar20;
  ushort uVar23;
  undefined8 uVar24;
  ulong uVar25;
  ulong uVar26;
  
                    /* Unresolved local var: RwInt32 y@[???]
                       Unresolved local var: RwInt32 height@[???]
                       Unresolved local var: RwInt32 width@[???]
                       Unresolved local var: RwUInt8 * imagePixels@[???]
                       Unresolved local var: RwInt32 x@[???]
                       Unresolved local var: RwInt32 imageStride@[???] */
  iVar2 = image->height;
  if (0 < iVar2) {
    uVar3 = image->width;
    pRVar12 = image->cpPixels;
    iVar4 = image->stride;
    lVar11 = 0;
    uVar13 = (ulong)(uVar3 - 1);
    lVar15 = (uVar13 + 1) - (ulong)(uVar3 & 7);
    puVar5 = (ushort *)rasPixels;
    pRVar6 = pRVar12;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt16 * npIn@[???]
                       Unresolved local var: RwRGBA * rpOut@[???] */
      if (0 < (int)uVar3) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwUInt16 pixel@[???] */
        iVar14 = 0;
        puVar8 = puVar5;
        pRVar10 = pRVar6;
        if (uVar13 + 1 < 8) {
LAB_0033a9ec:
          iVar14 = 0;
        }
        else if (lVar15 != 0) {
          lVar9 = lVar11 * rasStride;
          lVar7 = lVar11 * iVar4;
          if ((pRVar12 + lVar7 < rasPixels + uVar13 * 2 + 2 + lVar9) &&
             (rasPixels + lVar9 < pRVar12 + uVar13 * 4 + 4 + lVar7)) goto LAB_0033a9ec;
          lVar9 = 0;
          lVar7 = 0;
          puVar8 = puVar5 + lVar15;
          pRVar10 = pRVar6 + lVar15 * 4;
          lVar16 = lVar15;
          do {
            uVar24 = ((undefined8 *)((long)puVar5 + lVar9))[1];
            uVar20 = *(undefined8 *)((long)puVar5 + lVar9);
            pRVar1 = pRVar6 + lVar7;
            lVar7 = lVar7 + 0x20;
            lVar16 = lVar16 + -8;
            uVar21 = (ushort)((ulong)uVar20 >> 0x10);
            uVar22 = (ushort)((ulong)uVar20 >> 0x20);
            uVar23 = (ushort)((ulong)uVar20 >> 0x30);
            uVar17 = (ushort)((ulong)uVar24 >> 0x10);
            uVar18 = (ushort)((ulong)uVar24 >> 0x20);
            uVar19 = (ushort)((ulong)uVar24 >> 0x30);
            uVar25 = CONCAT17((char)(uVar19 >> 7),
                              CONCAT16((char)(uVar18 >> 7),
                                       CONCAT15((char)(uVar17 >> 7),
                                                CONCAT14((char)((ushort)uVar24 >> 7),
                                                         CONCAT13((char)(uVar23 >> 7),
                                                                  CONCAT12((char)(uVar22 >> 7),
                                                                           CONCAT11((char)(uVar21 >>
                                                                                          7),(char)(
                                                  (ushort)uVar20 >> 7)))))))) & 0xf8f8f8f8f8f8f8f8;
            uVar26 = CONCAT17((char)(uVar19 >> 2),
                              CONCAT16((char)(uVar18 >> 2),
                                       CONCAT15((char)(uVar17 >> 2),
                                                CONCAT14((char)((ushort)uVar24 >> 2),
                                                         CONCAT13((char)(uVar23 >> 2),
                                                                  CONCAT12((char)(uVar22 >> 2),
                                                                           CONCAT11((char)(uVar21 >>
                                                                                          2),(char)(
                                                  (ushort)uVar20 >> 2)))))))) & 0xf8f8f8f8f8f8f8f8;
            lVar9 = lVar9 + 0x10;
            *pRVar1 = (RwUInt8)uVar25;
            pRVar1[1] = (RwUInt8)uVar26;
            pRVar1[2] = (char)uVar20 << 3;
            pRVar1[3] = (char)((ulong)uVar20 >> 8) >> 7;
            pRVar1[4] = (RwUInt8)(uVar25 >> 8);
            pRVar1[5] = (RwUInt8)(uVar26 >> 8);
            pRVar1[6] = (char)((ulong)uVar20 >> 0x10) << 3;
            pRVar1[7] = (char)((ulong)uVar20 >> 0x18) >> 7;
            pRVar1[8] = (RwUInt8)(uVar25 >> 0x10);
            pRVar1[9] = (RwUInt8)(uVar26 >> 0x10);
            pRVar1[10] = (char)((ulong)uVar20 >> 0x20) << 3;
            pRVar1[0xb] = (char)((ulong)uVar20 >> 0x28) >> 7;
            pRVar1[0xc] = (RwUInt8)(uVar25 >> 0x18);
            pRVar1[0xd] = (RwUInt8)(uVar26 >> 0x18);
            pRVar1[0xe] = (char)((ulong)uVar20 >> 0x30) << 3;
            pRVar1[0xf] = (RwUInt8)((long)uVar20 >> 0x3f);
            pRVar1[0x10] = (RwUInt8)(uVar25 >> 0x20);
            pRVar1[0x11] = (RwUInt8)(uVar26 >> 0x20);
            pRVar1[0x12] = (char)uVar24 << 3;
            pRVar1[0x13] = (char)((ulong)uVar24 >> 8) >> 7;
            pRVar1[0x14] = (RwUInt8)(uVar25 >> 0x28);
            pRVar1[0x15] = (RwUInt8)(uVar26 >> 0x28);
            pRVar1[0x16] = (char)((ulong)uVar24 >> 0x10) << 3;
            pRVar1[0x17] = (char)((ulong)uVar24 >> 0x18) >> 7;
            pRVar1[0x18] = (RwUInt8)(uVar25 >> 0x30);
            pRVar1[0x19] = (RwUInt8)(uVar26 >> 0x30);
            pRVar1[0x1a] = (char)((ulong)uVar24 >> 0x20) << 3;
            pRVar1[0x1b] = (char)((ulong)uVar24 >> 0x28) >> 7;
            pRVar1[0x1c] = (RwUInt8)(uVar25 >> 0x38);
            pRVar1[0x1d] = (RwUInt8)(uVar26 >> 0x38);
            pRVar1[0x1e] = (char)((ulong)uVar24 >> 0x30) << 3;
            pRVar1[0x1f] = (RwUInt8)((long)uVar24 >> 0x3f);
          } while (lVar16 != 0);
          iVar14 = (int)lVar15;
          if ((uVar3 & 7) == 0) goto LAB_0033aabc;
        }
        pRVar10 = pRVar10 + 3;
        iVar14 = uVar3 - iVar14;
        do {
          uVar17 = *puVar8;
          iVar14 = iVar14 + -1;
          *pRVar10 = (RwUInt8)((short)uVar17 >> 0xf);
          pRVar10[-1] = (char)uVar17 << 3;
          pRVar10[-3] = (byte)(uVar17 >> 7) & 0xf8;
          pRVar10[-2] = (byte)(uVar17 >> 2) & 0xf8;
          pRVar10 = pRVar10 + 4;
          puVar8 = puVar8 + 1;
        } while (iVar14 != 0);
      }
LAB_0033aabc:
      lVar11 = lVar11 + 1;
      pRVar6 = pRVar6 + iVar4;
      puVar5 = (ushort *)((long)puVar5 + (long)rasStride);
    } while ((int)lVar11 != iVar2);
  }
  return image;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33a94c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x33a94c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x33a954` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x33a954` | **CBRANCH** | `` | `(ram, 0x33aad0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x33a958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x33a958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x33a95c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x33a95c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x33a960` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x33a960` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x33a960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x33a964` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x33a968` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 13 | `0x33a968` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x33a96c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 15 | `0x33a96c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x33a970` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x33a974` | **INT_MULT** | `(register, 0x4088, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 18 | `0x33a978` | **INT_MULT** | `(register, 0x4090, 8)` | `(register, 0x4080, 8), (const, 0x2, 8)` | Integer multiplication |
| 19 | `0x33a97c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x33a980` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x4, 8)` | Integer addition |
| 21 | `0x33a984` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x2, 8)` | Integer addition |
| 22 | `0x33a988` | **INT_SUB** | `(register, 0x4090, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | Integer subtraction |
| 23 | `0x33a994` | **COPY** | `(unique, 0x10000371, 8)` | `(unique, 0x100003c9, 8)` | Direct copy/assignment of a value |
| 24 | `0x33a994` | **COPY** | `(unique, 0x10000379, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 25 | `0x33a994` | **CAST** | `(unique, 0x100003c9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x33a998` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000371, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x33a998` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10000379, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x33a998` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x33a99c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100003d1, 4)` | Signed integer less-than (<) |
| 30 | `0x33a99c` | **CBRANCH** | `` | `(ram, 0x33aabc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x33a99c` | **CAST** | `(unique, 0x100003d1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 32 | `0x33a9a0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 33 | `0x33a9a4` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x33a9a8` | **CBRANCH** | `` | `(ram, 0x33a9ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 35 | `0x33a9a8` | **COPY** | `(unique, 0x100003b9, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 36 | `0x33a9a8` | **COPY** | `(unique, 0x100003c1, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 37 | `0x33a9b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x33a9b4` | **CBRANCH** | `` | `(ram, 0x33aa7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x33a9b8` | **INT_MULT** | `(register, 0x4028, 8)` | `(register, 0x4048, 8), (register, 0x4068, 8)` | Integer multiplication |
| 40 | `0x33a9bc` | **INT_MULT** | `(register, 0x4020, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8)` | Integer multiplication |
| 41 | `0x33a9c0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4028, 8)` | Integer addition |
| 42 | `0x33a9c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4020, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x33a9c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x33a9cc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 45 | `0x33a9d0` | **CBRANCH** | `` | `(ram, 0x33a9f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 46 | `0x33a9d4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4020, 8)` | Integer addition |
| 47 | `0x33a9d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x33a9dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4028, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x33a9e0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 50 | `0x33a9e4` | **CBRANCH** | `` | `(ram, 0x33a9f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x33a9ec` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x33a9f4` | **BRANCH** | `` | `(ram, 0x33aa7c, 1)` | Unconditional jump to target address |
| 53 | `0x33a9f8` | **COPY** | `(register, 0x4030, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x33a9fc` | **COPY** | `(register, 0x4038, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x33aa00` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4090, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x33aa04` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4090, 8), (const, 0x4, 8)` | Integer multiplication |
| 57 | `0x33aa04` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x33aa08` | **COPY** | `(unique, 0x100003b1, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 59 | `0x33aa0c` | **INT_ADD** | `(unique, 0x100003dd, 8)` | `(unique, 0x100003d5, 8), (register, 0x4030, 8)` | Integer addition |
| 60 | `0x33aa0c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 61 | `0x33aa0c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6f00, 8)` | Load value from memory address |
| 62 | `0x33aa0c` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x33aa0c` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x33aa0c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100003b1, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x33aa0c` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x33aa0c` | **CAST** | `(unique, 0x100003d5, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 67 | `0x33aa0c` | **CAST** | `(unique, 0x1a6f00, 8)` | `(unique, 0x100003dd, 8)` | Type cast without changing bit representation |
| 68 | `0x33aa10` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (register, 0x4038, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x33aa14` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4038, 8), (const, 0x20, 8)` | Integer addition |
| 70 | `0x33aa18` | **INT_ADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 71 | `0x33aa1c` | **SUBPIECE** | `(register, 0x5020, 2)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x33aa1c` | **SUBPIECE** | `(register, 0x5022, 2)` | `(unique, 0x1000025f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x33aa1c` | **SUBPIECE** | `(register, 0x5024, 2)` | `(unique, 0x10000267, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x33aa1c` | **SUBPIECE** | `(register, 0x5026, 2)` | `(unique, 0x1000026f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x33aa1c` | **INT_RIGHT** | `(unique, 0x1000025f, 8)` | `(unique, 0x100003e5, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x33aa1c` | **INT_RIGHT** | `(unique, 0x10000267, 8)` | `(unique, 0x100003ed, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x33aa1c` | **INT_RIGHT** | `(unique, 0x1000026f, 8)` | `(unique, 0x100003f5, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x33aa1c` | **CAST** | `(unique, 0x100003e5, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 79 | `0x33aa1c` | **CAST** | `(unique, 0x100003ed, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 80 | `0x33aa1c` | **CAST** | `(unique, 0x100003f5, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 81 | `0x33aa24` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x33aa24` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10000277, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x33aa24` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x1000027f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x33aa24` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x10000287, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x33aa24` | **INT_RIGHT** | `(unique, 0x10000277, 8)` | `(unique, 0x100003fd, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x33aa24` | **INT_RIGHT** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000405, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x33aa24` | **INT_RIGHT** | `(unique, 0x10000287, 8)` | `(unique, 0x1000040d, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x33aa24` | **CAST** | `(unique, 0x100003fd, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 89 | `0x33aa24` | **CAST** | `(unique, 0x10000405, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 90 | `0x33aa24` | **CAST** | `(unique, 0x1000040d, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 91 | `0x33aa34` | **INT_RIGHT** | `(unique, 0x10000188, 2)` | `(register, 0x5020, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x33aa34` | **INT_RIGHT** | `(unique, 0x1000018a, 2)` | `(register, 0x5022, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 93 | `0x33aa34` | **INT_RIGHT** | `(unique, 0x1000018c, 2)` | `(register, 0x5024, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x33aa34` | **INT_RIGHT** | `(unique, 0x1000018e, 2)` | `(register, 0x5026, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x33aa3c` | **SUBPIECE** | `(register, 0x5060, 1)` | `(unique, 0x100001a2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x33aa3c` | **SUBPIECE** | `(register, 0x5062, 1)` | `(unique, 0x100001a4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x33aa3c` | **SUBPIECE** | `(register, 0x5064, 1)` | `(unique, 0x1000013e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x33aa3c` | **SUBPIECE** | `(register, 0x5066, 1)` | `(unique, 0x10000140, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x33aa3c` | **INT_RIGHT** | `(unique, 0x1000013e, 2)` | `(register, 0x5024, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x33aa3c` | **INT_RIGHT** | `(unique, 0x10000140, 2)` | `(register, 0x5026, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 101 | `0x33aa3c` | **INT_RIGHT** | `(unique, 0x100001a2, 2)` | `(register, 0x5020, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 102 | `0x33aa3c` | **INT_RIGHT** | `(unique, 0x100001a4, 2)` | `(register, 0x5022, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 103 | `0x33aa40` | **INT_RIGHT** | `(unique, 0x100001a6, 2)` | `(register, 0x4800, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x33aa40` | **INT_RIGHT** | `(unique, 0x100001a8, 2)` | `(register, 0x4802, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x33aa40` | **INT_RIGHT** | `(unique, 0x100001aa, 2)` | `(register, 0x4804, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x33aa40` | **INT_RIGHT** | `(unique, 0x100001ac, 2)` | `(register, 0x4806, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x33aa48` | **INT_RIGHT** | `(unique, 0x1000015e, 2)` | `(register, 0x4804, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x33aa48` | **INT_RIGHT** | `(unique, 0x10000160, 2)` | `(register, 0x4806, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 109 | `0x33aa48` | **INT_RIGHT** | `(unique, 0x100001c0, 2)` | `(register, 0x4800, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x33aa48` | **INT_RIGHT** | `(unique, 0x100001c2, 2)` | `(register, 0x4802, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x33aa4c` | **PIECE** | `(register, 0x4800, 2)` | `(register, 0x50c2, 1), (register, 0x50c0, 1)` | Concatenate two values into a larger one |
| 112 | `0x33aa4c` | **SUBPIECE** | `(register, 0x50c0, 1)` | `(unique, 0x10000188, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x33aa4c` | **SUBPIECE** | `(register, 0x50c2, 1)` | `(unique, 0x1000018a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x33aa4c` | **SUBPIECE** | `(register, 0x50c4, 1)` | `(unique, 0x1000018c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x33aa4c` | **SUBPIECE** | `(register, 0x50c6, 1)` | `(unique, 0x1000018e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x33aa4c` | **SUBPIECE** | `(register, 0x50c8, 1)` | `(unique, 0x100001a6, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x33aa4c` | **SUBPIECE** | `(register, 0x50ca, 1)` | `(unique, 0x100001a8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x33aa4c` | **SUBPIECE** | `(register, 0x50cc, 1)` | `(unique, 0x100001aa, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x33aa4c` | **SUBPIECE** | `(register, 0x50ce, 1)` | `(unique, 0x100001ac, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x33aa50` | **INT_SRIGHT** | `(register, 0x5082, 1)` | `(unique, 0x10000223, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 121 | `0x33aa50` | **INT_SRIGHT** | `(register, 0x5084, 1)` | `(unique, 0x100001df, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 122 | `0x33aa50` | **SUBPIECE** | `(register, 0x5086, 1)` | `(unique, 0x10000297, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x33aa50` | **INT_SRIGHT** | `(register, 0x5088, 1)` | `(unique, 0x10000224, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 124 | `0x33aa50` | **INT_SRIGHT** | `(register, 0x508a, 1)` | `(unique, 0x10000225, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 125 | `0x33aa50` | **INT_SRIGHT** | `(register, 0x508c, 1)` | `(unique, 0x100001e1, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 126 | `0x33aa50` | **SUBPIECE** | `(register, 0x508e, 1)` | `(unique, 0x100002a7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x33aa50` | **INT_SRIGHT** | `(unique, 0x1000016a, 1)` | `(unique, 0x10000226, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 128 | `0x33aa50` | **SUBPIECE** | `(unique, 0x100001df, 1)` | `(unique, 0x1000028f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x33aa50` | **SUBPIECE** | `(unique, 0x100001e1, 1)` | `(unique, 0x1000029f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x33aa50` | **SUBPIECE** | `(unique, 0x10000223, 1)` | `(unique, 0x100002af, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 131 | `0x33aa50` | **SUBPIECE** | `(unique, 0x10000224, 1)` | `(unique, 0x100002b7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x33aa50` | **SUBPIECE** | `(unique, 0x10000225, 1)` | `(unique, 0x100002bf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x33aa50` | **SUBPIECE** | `(unique, 0x10000226, 1)` | `(unique, 0x100002c7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x33aa50` | **INT_RIGHT** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000425, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 135 | `0x33aa50` | **INT_SRIGHT** | `(unique, 0x10000297, 8)` | `(unique, 0x1000042d, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 136 | `0x33aa50` | **INT_RIGHT** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000445, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 137 | `0x33aa50` | **INT_SRIGHT** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000044d, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 138 | `0x33aa50` | **INT_RIGHT** | `(unique, 0x100002af, 8)` | `(unique, 0x1000041d, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 139 | `0x33aa50` | **INT_RIGHT** | `(unique, 0x100002b7, 8)` | `(unique, 0x10000435, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 140 | `0x33aa50` | **INT_RIGHT** | `(unique, 0x100002bf, 8)` | `(unique, 0x1000043d, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 141 | `0x33aa50` | **INT_RIGHT** | `(unique, 0x100002c7, 8)` | `(unique, 0x10000415, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 142 | `0x33aa50` | **CAST** | `(unique, 0x10000415, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 143 | `0x33aa50` | **CAST** | `(unique, 0x1000041d, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 144 | `0x33aa50` | **CAST** | `(unique, 0x10000425, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 145 | `0x33aa50` | **CAST** | `(unique, 0x1000042d, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 146 | `0x33aa50` | **CAST** | `(unique, 0x10000435, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 147 | `0x33aa50` | **CAST** | `(unique, 0x1000043d, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 148 | `0x33aa50` | **CAST** | `(unique, 0x10000445, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 149 | `0x33aa50` | **CAST** | `(unique, 0x1000044d, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 150 | `0x33aa54` | **PIECE** | `(register, 0x4800, 2)` | `(register, 0x5062, 1), (register, 0x5060, 1)` | Concatenate two values into a larger one |
| 151 | `0x33aa54` | **SUBPIECE** | `(register, 0x5068, 1)` | `(unique, 0x100001c0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x33aa54` | **SUBPIECE** | `(register, 0x506a, 1)` | `(unique, 0x100001c2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x33aa54` | **SUBPIECE** | `(register, 0x506c, 1)` | `(unique, 0x1000015e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x33aa54` | **SUBPIECE** | `(register, 0x506e, 1)` | `(unique, 0x10000160, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x33aa58` | **INT_AND** | `(register, 0x5080, 8)` | `(unique, 0x1000004e, 8), (const, 0xf8f8f8f8f8f8f8f8, 8)` | Bitwise AND |
| 156 | `0x33aa58` | **PIECE** | `(unique, 0x10000058, 3)` | `(register, 0x50c4, 1), (register, 0x4800, 2)` | Concatenate two values into a larger one |
| 157 | `0x33aa58` | **PIECE** | `(unique, 0x1000005b, 4)` | `(register, 0x50c6, 1), (unique, 0x10000058, 3)` | Concatenate two values into a larger one |
| 158 | `0x33aa58` | **PIECE** | `(unique, 0x1000005f, 5)` | `(register, 0x50c8, 1), (unique, 0x1000005b, 4)` | Concatenate two values into a larger one |
| 159 | `0x33aa58` | **PIECE** | `(unique, 0x10000064, 6)` | `(register, 0x50ca, 1), (unique, 0x1000005f, 5)` | Concatenate two values into a larger one |
| 160 | `0x33aa58` | **PIECE** | `(unique, 0x1000006a, 7)` | `(register, 0x50cc, 1), (unique, 0x10000064, 6)` | Concatenate two values into a larger one |
| 161 | `0x33aa58` | **PIECE** | `(unique, 0x1000004e, 8)` | `(register, 0x50ce, 1), (unique, 0x1000006a, 7)` | Concatenate two values into a larger one |
| 162 | `0x33aa5c` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x100002cf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x33aa5c` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x100002d7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x33aa5c` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x100002df, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x33aa5c` | **SUBPIECE** | `(register, 0x5028, 1)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x33aa5c` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x100002e7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x33aa5c` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x100002ef, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x33aa5c` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x100002f7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 169 | `0x33aa5c` | **SUBPIECE** | `(unique, 0x1000016c, 1)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 170 | `0x33aa5c` | **INT_RIGHT** | `(unique, 0x100002cf, 8)` | `(unique, 0x10000455, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x33aa5c` | **INT_RIGHT** | `(unique, 0x100002d7, 8)` | `(unique, 0x1000045d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 172 | `0x33aa5c` | **INT_RIGHT** | `(unique, 0x100002df, 8)` | `(unique, 0x10000465, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 173 | `0x33aa5c` | **INT_RIGHT** | `(unique, 0x100002e7, 8)` | `(unique, 0x1000046d, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 174 | `0x33aa5c` | **INT_RIGHT** | `(unique, 0x100002ef, 8)` | `(unique, 0x10000475, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 175 | `0x33aa5c` | **INT_RIGHT** | `(unique, 0x100002f7, 8)` | `(unique, 0x1000047d, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 176 | `0x33aa5c` | **CAST** | `(unique, 0x10000455, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 177 | `0x33aa5c` | **CAST** | `(unique, 0x1000045d, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 178 | `0x33aa5c` | **CAST** | `(unique, 0x10000465, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 179 | `0x33aa5c` | **CAST** | `(unique, 0x1000046d, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 180 | `0x33aa5c` | **CAST** | `(unique, 0x10000475, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 181 | `0x33aa5c` | **CAST** | `(unique, 0x1000047d, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 182 | `0x33aa60` | **INT_AND** | `(register, 0x50a0, 8)` | `(unique, 0x1000009d, 8), (const, 0xf8f8f8f8f8f8f8f8, 8)` | Bitwise AND |
| 183 | `0x33aa60` | **PIECE** | `(unique, 0x100000a7, 3)` | `(register, 0x5064, 1), (register, 0x4800, 2)` | Concatenate two values into a larger one |
| 184 | `0x33aa60` | **PIECE** | `(unique, 0x100000aa, 4)` | `(register, 0x5066, 1), (unique, 0x100000a7, 3)` | Concatenate two values into a larger one |
| 185 | `0x33aa60` | **PIECE** | `(unique, 0x100000ae, 5)` | `(register, 0x5068, 1), (unique, 0x100000aa, 4)` | Concatenate two values into a larger one |
| 186 | `0x33aa60` | **PIECE** | `(unique, 0x100000b3, 6)` | `(register, 0x506a, 1), (unique, 0x100000ae, 5)` | Concatenate two values into a larger one |
| 187 | `0x33aa60` | **PIECE** | `(unique, 0x100000b9, 7)` | `(register, 0x506c, 1), (unique, 0x100000b3, 6)` | Concatenate two values into a larger one |
| 188 | `0x33aa60` | **PIECE** | `(unique, 0x1000009d, 8)` | `(register, 0x506e, 1), (unique, 0x100000b9, 7)` | Concatenate two values into a larger one |
| 189 | `0x33aa64` | **INT_LEFT** | `(register, 0x50c0, 1)` | `(unique, 0x1000016c, 1), (const, 0x3, 1)` | Left bit shift |
| 190 | `0x33aa64` | **INT_LEFT** | `(register, 0x50c1, 1)` | `(register, 0x5022, 1), (const, 0x3, 1)` | Left bit shift |
| 191 | `0x33aa64` | **INT_LEFT** | `(register, 0x50c2, 1)` | `(register, 0x5024, 1), (const, 0x3, 1)` | Left bit shift |
| 192 | `0x33aa64` | **INT_LEFT** | `(register, 0x50c3, 1)` | `(register, 0x5026, 1), (const, 0x3, 1)` | Left bit shift |
| 193 | `0x33aa64` | **INT_LEFT** | `(register, 0x50c4, 1)` | `(register, 0x5028, 1), (const, 0x3, 1)` | Left bit shift |
| 194 | `0x33aa64` | **INT_LEFT** | `(register, 0x50c5, 1)` | `(register, 0x502a, 1), (const, 0x3, 1)` | Left bit shift |
| 195 | `0x33aa64` | **INT_LEFT** | `(register, 0x50c6, 1)` | `(register, 0x502c, 1), (const, 0x3, 1)` | Left bit shift |
| 196 | `0x33aa64` | **INT_LEFT** | `(register, 0x50c7, 1)` | `(register, 0x502e, 1), (const, 0x3, 1)` | Left bit shift |
| 197 | `0x33aa68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4030, 8), (const, 0x10, 8)` | Integer addition |
| 198 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5080, 1)` | Store value to memory address |
| 199 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 1)` | Store value to memory address |
| 201 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c0, 1)` | Store value to memory address |
| 203 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (unique, 0x1000016a, 1)` | Store value to memory address |
| 205 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1)` | Store value to memory address |
| 207 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a1, 1)` | Store value to memory address |
| 209 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c1, 1)` | Store value to memory address |
| 211 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1)` | Store value to memory address |
| 213 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1)` | Store value to memory address |
| 215 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a2, 1)` | Store value to memory address |
| 217 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c2, 1)` | Store value to memory address |
| 219 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1)` | Store value to memory address |
| 221 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1)` | Store value to memory address |
| 223 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a3, 1)` | Store value to memory address |
| 225 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c3, 1)` | Store value to memory address |
| 227 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1)` | Store value to memory address |
| 229 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1)` | Store value to memory address |
| 231 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 1)` | Store value to memory address |
| 233 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c4, 1)` | Store value to memory address |
| 235 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5088, 1)` | Store value to memory address |
| 237 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1)` | Store value to memory address |
| 239 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a5, 1)` | Store value to memory address |
| 241 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c5, 1)` | Store value to memory address |
| 243 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508a, 1)` | Store value to memory address |
| 245 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1)` | Store value to memory address |
| 247 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a6, 1)` | Store value to memory address |
| 249 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c6, 1)` | Store value to memory address |
| 251 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508c, 1)` | Store value to memory address |
| 253 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1)` | Store value to memory address |
| 255 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a7, 1)` | Store value to memory address |
| 257 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c7, 1)` | Store value to memory address |
| 259 | `0x33aa6c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x33aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508e, 1)` | Store value to memory address |
| 261 | `0x33aa6c` | **SUBPIECE** | `(register, 0x5080, 1)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 262 | `0x33aa6c` | **SUBPIECE** | `(register, 0x5081, 1)` | `(unique, 0x100002ff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 263 | `0x33aa6c` | **SUBPIECE** | `(register, 0x5082, 1)` | `(unique, 0x10000307, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 264 | `0x33aa6c` | **SUBPIECE** | `(register, 0x5083, 1)` | `(unique, 0x1000030f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 265 | `0x33aa6c` | **SUBPIECE** | `(register, 0x5084, 1)` | `(unique, 0x10000317, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x33aa6c` | **SUBPIECE** | `(register, 0x5085, 1)` | `(unique, 0x1000031f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 267 | `0x33aa6c` | **SUBPIECE** | `(register, 0x5086, 1)` | `(unique, 0x10000327, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x33aa6c` | **SUBPIECE** | `(register, 0x5087, 1)` | `(unique, 0x1000032f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 269 | `0x33aa6c` | **SUBPIECE** | `(register, 0x50a0, 1)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 270 | `0x33aa6c` | **SUBPIECE** | `(register, 0x50a1, 1)` | `(unique, 0x10000337, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 271 | `0x33aa6c` | **SUBPIECE** | `(register, 0x50a2, 1)` | `(unique, 0x1000033f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 272 | `0x33aa6c` | **SUBPIECE** | `(register, 0x50a3, 1)` | `(unique, 0x10000347, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 273 | `0x33aa6c` | **SUBPIECE** | `(register, 0x50a4, 1)` | `(unique, 0x1000034f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x33aa6c` | **SUBPIECE** | `(register, 0x50a5, 1)` | `(unique, 0x10000357, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 275 | `0x33aa6c` | **SUBPIECE** | `(register, 0x50a6, 1)` | `(unique, 0x1000035f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 276 | `0x33aa6c` | **SUBPIECE** | `(register, 0x50a7, 1)` | `(unique, 0x10000367, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x33aa6c` | **INT_RIGHT** | `(unique, 0x100002ff, 8)` | `(register, 0x5080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 278 | `0x33aa6c` | **INT_RIGHT** | `(unique, 0x10000307, 8)` | `(register, 0x5080, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 279 | `0x33aa6c` | **INT_RIGHT** | `(unique, 0x1000030f, 8)` | `(register, 0x5080, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 280 | `0x33aa6c` | **INT_RIGHT** | `(unique, 0x10000317, 8)` | `(register, 0x5080, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 281 | `0x33aa6c` | **INT_RIGHT** | `(unique, 0x1000031f, 8)` | `(register, 0x5080, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 282 | `0x33aa6c` | **INT_RIGHT** | `(unique, 0x10000327, 8)` | `(register, 0x5080, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 283 | `0x33aa6c` | **INT_RIGHT** | `(unique, 0x1000032f, 8)` | `(register, 0x5080, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 284 | `0x33aa6c` | **INT_RIGHT** | `(unique, 0x10000337, 8)` | `(register, 0x50a0, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 285 | `0x33aa6c` | **INT_RIGHT** | `(unique, 0x1000033f, 8)` | `(register, 0x50a0, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 286 | `0x33aa6c` | **INT_RIGHT** | `(unique, 0x10000347, 8)` | `(register, 0x50a0, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 287 | `0x33aa6c` | **INT_RIGHT** | `(unique, 0x1000034f, 8)` | `(register, 0x50a0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 288 | `0x33aa6c` | **INT_RIGHT** | `(unique, 0x10000357, 8)` | `(register, 0x50a0, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 289 | `0x33aa6c` | **INT_RIGHT** | `(unique, 0x1000035f, 8)` | `(register, 0x50a0, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 290 | `0x33aa6c` | **INT_RIGHT** | `(unique, 0x10000367, 8)` | `(register, 0x50a0, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 291 | `0x33aa70` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 292 | `0x33aa70` | **CBRANCH** | `` | `(ram, 0x33aa0c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 293 | `0x33aa74` | **SUBPIECE** | `(register, 0x4090, 4)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 294 | `0x33aa78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 295 | `0x33aa78` | **CBRANCH** | `` | `(ram, 0x33aabc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 296 | `0x33aa7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x33aa7c` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x100003b9, 8), (unique, 0x100003b9, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x33aa7c` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x100003c1, 8), (unique, 0x100003c1, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x33aa7c` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (register, 0x4030, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x33aa80` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4030, 4)` | Integer subtraction |
| 301 | `0x33aa80` | **COPY** | `(unique, 0x10000391, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 302 | `0x33aa84` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 303 | `0x33aa84` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x10000391, 8), (unique, 0x10000399, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x33aa84` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x33aa84` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x33aa84` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x33aa88` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4030, 4), (const, 0xffffffff, 4)` | Integer addition |
| 308 | `0x33aa90` | **INT_RIGHT** | `(unique, 0x10000176, 2)` | `(unique, 0x4a700, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 309 | `0x33aa94` | **INT_RIGHT** | `(unique, 0x10000200, 2)` | `(unique, 0x4a700, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 310 | `0x33aa98` | **INT_LEFT** | `(unique, 0x74e00, 1)` | `(unique, 0x10000202, 1), (const, 0x3, 4)` | Left bit shift |
| 311 | `0x33aa9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x10000219, 1)` | Store value to memory address |
| 312 | `0x33aa9c` | **SUBPIECE** | `(unique, 0x10000219, 1)` | `(unique, 0x1000036f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 313 | `0x33aa9c` | **INT_SRIGHT** | `(unique, 0x1000036f, 2)` | `(unique, 0x10000485, 2), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 314 | `0x33aa9c` | **CAST** | `(unique, 0x10000485, 2)` | `(unique, 0x4a700, 2)` | Type cast without changing bit representation |
| 315 | `0x33aaa0` | **INT_AND** | `(unique, 0x74e00, 1)` | `(unique, 0x1000021a, 1), (const, 0xf8, 1)` | Bitwise AND |
| 316 | `0x33aaa4` | **INT_AND** | `(unique, 0x74e00, 1)` | `(unique, 0x1000021c, 1), (const, 0xf8, 1)` | Bitwise AND |
| 317 | `0x33aaa8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4028, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x33aaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 319 | `0x33aaa8` | **SUBPIECE** | `(unique, 0x10000202, 1)` | `(unique, 0x4a700, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 320 | `0x33aaac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4028, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x33aaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 322 | `0x33aaac` | **SUBPIECE** | `(unique, 0x1000021a, 1)` | `(unique, 0x10000176, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 323 | `0x33aab0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4028, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x33aab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 325 | `0x33aab0` | **SUBPIECE** | `(unique, 0x1000021c, 1)` | `(unique, 0x10000200, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 326 | `0x33aab4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x33aab8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 328 | `0x33aab8` | **CBRANCH** | `` | `(ram, 0x33aa84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 329 | `0x33aab8` | **COPY** | `(unique, 0x10000399, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 330 | `0x33aabc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 331 | `0x33aac0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x33aac4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 333 | `0x33aac4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 334 | `0x33aac8` | **INT_ADD** | `(unique, 0x1000048f, 8)` | `(unique, 0x10000487, 8), (register, 0x4068, 8)` | Integer addition |
| 335 | `0x33aac8` | **CAST** | `(unique, 0x10000487, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 336 | `0x33aac8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000048f, 8)` | Type cast without changing bit representation |
| 337 | `0x33aacc` | **CBRANCH** | `` | `(ram, 0x33a998, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 338 | `0x33aad8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 287 | 578 | 291 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 30 | 31 | 1 |
| puVar5 | (unique, 0x24100, 8) | ? | — | 815 | 1956 | 1141 |
| puVar5 | (unique, 0x10000371, 8) | ? | — | 815 | 1919 | 1104 |
| puVar5 | (register, 0x4010, 8) | ? | — | 815 | 1955 | 1140 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 10 | 235 | 225 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 25 | 1931 | 1906 |
| puVar8 | (unique, 0x24100, 8) | ? | — | 819 | 1881 | 1062 |
| puVar8 | (unique, 0x10000391, 8) | ? | — | 822 | 1923 | 1101 |
| puVar8 | (unique, 0x10000399, 8) | ? | — | 822 | 1924 | 1102 |
| puVar8 | (unique, 0x100003b9, 8) | ? | — | 819 | 1928 | 1109 |
| puVar8 | (register, 0x4020, 8) | ? | — | 178 | 1883 | 1705 |
| puVar8 | (register, 0x4020, 8) | ? | — | 819 | 1923 | 1104 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 512 | 837 | 325 |
| lVar9 | (register, 0x4028, 8) | ? | — | 98 | 148 | 50 |
| lVar9 | (register, 0x4030, 8) | ? | — | 280 | 837 | 557 |
| lVar9 | (register, 0x4030, 8) | ? | — | 260 | 837 | 577 |
| pRVar6 | (unique, 0x24100, 8) | ? | — | 227 | 817 | 590 |
| pRVar6 | (unique, 0x10000379, 8) | ? | — | 817 | 1920 | 1103 |
| pRVar6 | (register, 0x4018, 8) | ? | — | 227 | 1929 | 1702 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 294 | 847 | 553 |
| lVar7 | (register, 0x4020, 8) | ? | — | 99 | 134 | 35 |
| lVar7 | (register, 0x4038, 8) | ? | — | 287 | 847 | 560 |
| lVar7 | (register, 0x4038, 8) | ? | — | 261 | 847 | 586 |
| pRVar12 | (register, 0x4058, 8) | ? | — | 28 | 1920 | 1892 |
| uVar13 | (register, 0x4080, 8) | ? | — | 34 | 45 | 11 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 170 | 829 | 659 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 211 | 829 | 618 |
| pRVar10 | (unique, 0x24100, 8) | ? | — | 274 | 826 | 552 |
| pRVar10 | (unique, 0x100003c1, 8) | ? | — | 826 | 1929 | 1103 |
| pRVar10 | (register, 0x4028, 8) | ? | — | 194 | 829 | 635 |
| pRVar10 | (register, 0x4028, 8) | ? | — | 170 | 826 | 656 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 220 | 864 | 644 |
| lVar11 | (register, 0x4048, 8) | ? | — | 98 | 864 | 766 |
| lVar11 | (register, 0x4048, 8) | ? | — | 32 | 864 | 832 |
| lVar16 | (unique, 0x100003b1, 8) | ? | — | 884 | 1927 | 1043 |
| lVar16 | (register, 0x4098, 8) | ? | — | 298 | 884 | 586 |
| lVar16 | (register, 0x4098, 8) | ? | — | 298 | 884 | 586 |
| uVar17 | (unique, 0x4a700, 2) | ? | — | 178 | 1954 | 1776 |
| uVar17 | (register, 0x4802, 2) | ? | — | 926 | 1837 | 911 |
| iVar14 | (unique, 0x78c00, 4) | ? | — | 180 | 1803 | 1623 |
| iVar14 | (unique, 0x79a00, 4) | ? | — | 174 | 1803 | 1629 |
| iVar14 | (register, 0x4030, 4) | ? | — | 180 | 1803 | 1623 |
| iVar14 | (register, 0x4030, 4) | ? | — | 174 | 1717 | 1543 |
| iVar14 | (register, 0x4030, 4) | ? | — | 1715 | 1717 | 2 |
| iVar14 | (register, 0x4030, 4) | ? | — | 1716 | 1717 | 1 |
| iVar14 | (register, 0x4090, 4) | ? | — | 880 | 1717 | 837 |
| lVar15 | (register, 0x4090, 8) | ? | — | 61 | 1927 | 1866 |
| uVar20 | (register, 0x5020, 8) | ? | — | 588 | 1950 | 1362 |
| uVar21 | (register, 0x5022, 2) | ? | — | 1196 | 1825 | 629 |
| uVar18 | (register, 0x4804, 2) | ? | — | 939 | 1828 | 889 |
| uVar19 | (register, 0x4806, 2) | ? | — | 957 | 1829 | 872 |
| uVar24 | (register, 0x5028, 8) | ? | — | 587 | 1953 | 1366 |
| uVar25 | (register, 0x5080, 8) | ? | — | 470 | 1910 | 1440 |
| uVar22 | (register, 0x5024, 2) | ? | — | 1200 | 1816 | 616 |
| uVar23 | (register, 0x5026, 2) | ? | — | 1204 | 1817 | 613 |
| uVar26 | (register, 0x50a0, 8) | ? | — | 493 | 1917 | 1424 |
| image | (register, 0x4000, 8) | ? | — | 259 | 1880 | 1621 |
| rasPixels | (register, 0x4008, 8) | ? | — | 117 | 1930 | 1813 |
| rasStride | (register, 0x4010, 4) | ? | — | 46 | 46 | 0 |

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
| puVar5 | (register, 0x4010, 8) | 0x33a998 | COPY@0x33a9a8, PTRADD@0x33aa00, CAST@0x33aa0c, CAST@0x33aac8 |
| puVar8 | (register, 0x4020, 8) | 0x33aa84 | PTRADD@0x33aa84, LOAD@0x33aa84 |
| puVar8 | (register, 0x4020, 8) | 0x33aa7c | COPY@0x33aa80 |
| lVar9 | (register, 0x4030, 8) | 0x33aa0c | INT_ADD@0x33aa0c, INT_ADD@0x33aa68 |
| pRVar6 | (register, 0x4018, 8) | 0x33a998 | COPY@0x33a9a8, PTRADD@0x33aa04, PTRADD@0x33aa10, PTRADD@0x33aac0 |
| lVar7 | (register, 0x4038, 8) | 0x33aa0c | PTRADD@0x33aa10, INT_ADD@0x33aa14 |
| pRVar10 | (register, 0x4028, 8) | 0x33aa84 | STORE@0x33aa9c, PTRADD@0x33aaa8, PTRADD@0x33aaac, PTRADD@0x33aab0, PTRADD@0x33aab4 |
| pRVar10 | (register, 0x4028, 8) | 0x33aa7c | PTRADD@0x33aa7c |
| lVar11 | (register, 0x4048, 8) | 0x33a998 | INT_MULT@0x33a9b8, INT_MULT@0x33a9bc, INT_ADD@0x33aabc |
| lVar16 | (register, 0x4098, 8) | 0x33aa0c | INT_ADD@0x33aa18 |
| iVar14 | (register, 0x4030, 4) | 0x33aa84 | INT_ADD@0x33aa88 |
| iVar14 | (register, 0x4030, 4) | 0x33aa7c | INT_SUB@0x33aa80 |

### SSA Def-Use Graph

Nodes: 60 | Edges: 233

## Decompiler AST

Nodes: 694 | Edges: 693

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33a944 | — |
| block_1 | BlockNode | B1 | 0x33a958 | — |
| block_2 | BlockNode | B2 | 0x33a998 | — |
| block_3 | BlockNode | B3 | 0x33a9a0 | — |
| block_4 | BlockNode | B4 | 0x33a9ac | — |
| block_5 | BlockNode | B5 | 0x33a9b8 | — |
| block_6 | BlockNode | B6 | 0x33a9d4 | — |
| block_7 | BlockNode | B7 | 0x33a9ec | — |
| block_8 | BlockNode | B8 | 0x33a9f8 | — |
| block_9 | BlockNode | B9 | 0x33aa0c | — |
| block_10 | BlockNode | B10 | 0x33aa74 | — |
| block_11 | BlockNode | B11 | 0x33aa7c | — |
| block_12 | BlockNode | B12 | 0x33aa84 | — |
| block_13 | BlockNode | B13 | 0x33aabc | — |
| block_14 | BlockNode | B14 | 0x33aad0 | — |
| stmt_0 | StmtNode | load | 0x33a94c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33a94c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33a954 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x33a954 | 3 |
| expr_7 | ExprNode | None (ram, 0x33aad0, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x33a958 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33a958 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x33a95c | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33a95c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | load | 0x33a960 | 8 |
| expr_17 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33a960 | 9 |
| expr_19 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x33a960 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33a964 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33a968 | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x33a968 | 13 |
| expr_27 | ExprNode | (register, 0x4080, 8) (unique, 0x78c00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x33a96c | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x33a96c | 15 |
| expr_31 | ExprNode | (register, 0x4070, 8) (unique, 0x24300, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x33a970 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33a974 | 17 |
| expr_35 | ExprNode | (register, 0x4088, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33a978 | 18 |
| expr_37 | ExprNode | (register, 0x4090, 8) (register, 0x4080, 8), (const, 0x2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33a97c | 19 |
| expr_39 | ExprNode | (register, 0x4068, 8) (register, 0x4010, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x33a980 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x33a984 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4090, 8), (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x33a988 | 22 |
| expr_45 | ExprNode | (register, 0x4090, 8) (unique, 0x23700, 8), (register, 0x4070, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33a994 | 23 |
| expr_47 | ExprNode | (unique, 0x10000371, 8) (unique, 0x100003c9, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33a994 | 24 |
| expr_49 | ExprNode | (unique, 0x10000379, 8) (register, 0x4058, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33a994 | 25 |
| expr_51 | ExprNode | (unique, 0x100003c9, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x33a998 | 26 |
| expr_53 | ExprNode | (register, 0x4010, 8) (unique, 0x10000371, 8), (unique, 0x24100, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33a998 | 27 |
| expr_55 | ExprNode | (register, 0x4018, 8) (unique, 0x10000379, 8), (unique, 0x24100, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33a998 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x33a99c | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100003d1, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x33a99c | 30 |
| expr_61 | ExprNode | None (ram, 0x33aabc, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x33a99c | 31 |
| expr_63 | ExprNode | (unique, 0x100003d1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x33a9a0 | 32 |
| expr_65 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33a9a4 | 33 |
| expr_67 | ExprNode | (register, 0x4030, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x33a9a8 | 34 |
| expr_69 | ExprNode | None (ram, 0x33a9ec, 1), (register, 0x105, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x33a9a8 | 35 |
| expr_71 | ExprNode | (unique, 0x100003b9, 8) (register, 0x4010, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33a9a8 | 36 |
| expr_73 | ExprNode | (unique, 0x100003c1, 8) (register, 0x4018, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33a9b4 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x33a9b4 | 38 |
| expr_77 | ExprNode | None (ram, 0x33aa7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x33a9b8 | 39 |
| expr_79 | ExprNode | (register, 0x4028, 8) (register, 0x4048, 8), (register, 0x4068, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x33a9bc | 40 |
| expr_81 | ExprNode | (register, 0x4020, 8) (register, 0x4048, 8), (register, 0x4060, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33a9c0 | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x4028, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33a9c4 | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4020, 8), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x33a9c8 | 43 |
| expr_87 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (unique, 0x24100, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | assignment | 0x33a9cc | 44 |
| expr_89 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x33a9d0 | 45 |
| expr_91 | ExprNode | None (ram, 0x33a9f8, 1), (register, 0x105, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x33a9d4 | 46 |
| expr_93 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x4020, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x33a9d8 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (unique, 0x24100, 8), (const, 0x1... | — | — |
| stmt_96 | StmtNode | assignment | 0x33a9dc | 48 |
| expr_97 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4028, 8), (const, 0x... | — | — |
| stmt_98 | StmtNode | assignment | 0x33a9e0 | 49 |
| expr_99 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x33a9e4 | 50 |
| expr_101 | ExprNode | None (ram, 0x33a9f8, 1), (register, 0x105, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x33a9ec | 51 |
| expr_103 | ExprNode | (register, 0x4030, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x33a9f4 | 52 |
| expr_105 | ExprNode | None (ram, 0x33aa7c, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x33a9f8 | 53 |
| expr_107 | ExprNode | (register, 0x4030, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x33a9fc | 54 |
| expr_109 | ExprNode | (register, 0x4038, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x33aa00 | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (register, 0x4090, 8), (const, 0x... | — | — |
| stmt_112 | StmtNode | assignment | 0x33aa04 | 56 |
| expr_113 | ExprNode | (unique, 0x8800, 8) (register, 0x4090, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x33aa04 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (register, 0x4018, 8), (unique, 0x8800, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x33aa08 | 58 |
| expr_117 | ExprNode | (unique, 0x100003b1, 8) (register, 0x4090, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x33aa0c | 59 |
| expr_119 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x100003d5, 8), (register, 0x4030, 8) | — | — |
| stmt_120 | StmtNode | load | 0x33aa0c | 60 |
| expr_121 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_122 | StmtNode | load | 0x33aa0c | 61 |
| expr_123 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a6f00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x33aa0c | 62 |
| expr_125 | ExprNode | (register, 0x4030, 8) (register, 0x4030, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x33aa0c | 63 |
| expr_127 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x33aa0c | 64 |
| expr_129 | ExprNode | (register, 0x4098, 8) (unique, 0x100003b1, 8), (register, 0x4098, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x33aa0c | 65 |
| expr_131 | ExprNode | (unique, 0x10000000, 8) (unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x33aa0c | 66 |
| expr_133 | ExprNode | (unique, 0x100003d5, 8) (register, 0x4010, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x33aa0c | 67 |
| expr_135 | ExprNode | (unique, 0x1a6f00, 8) (unique, 0x100003dd, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x33aa10 | 68 |
| expr_137 | ExprNode | (unique, 0x24100, 8) (register, 0x4018, 8), (register, 0x4038, 8), (const, 0x... | — | — |
| stmt_138 | StmtNode | assignment | 0x33aa14 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4038, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x33aa18 | 70 |
| expr_141 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x33aa1c | 71 |
| expr_143 | ExprNode | (register, 0x5020, 2) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x33aa1c | 72 |
| expr_145 | ExprNode | (register, 0x5022, 2) (unique, 0x1000025f, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x33aa1c | 73 |
| expr_147 | ExprNode | (register, 0x5024, 2) (unique, 0x10000267, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x33aa1c | 74 |
| expr_149 | ExprNode | (register, 0x5026, 2) (unique, 0x1000026f, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x33aa1c | 75 |
| expr_151 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x100003e5, 8), (const, 0x10, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x33aa1c | 76 |
| expr_153 | ExprNode | (unique, 0x10000267, 8) (unique, 0x100003ed, 8), (const, 0x20, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x33aa1c | 77 |
| expr_155 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x100003f5, 8), (const, 0x30, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x33aa1c | 78 |
| expr_157 | ExprNode | (unique, 0x100003e5, 8) (register, 0x5020, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x33aa1c | 79 |
| expr_159 | ExprNode | (unique, 0x100003ed, 8) (register, 0x5020, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x33aa1c | 80 |
| expr_161 | ExprNode | (unique, 0x100003f5, 8) (register, 0x5020, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x33aa24 | 81 |
| expr_163 | ExprNode | (register, 0x4800, 2) (register, 0x5028, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x33aa24 | 82 |
| expr_165 | ExprNode | (register, 0x4802, 2) (unique, 0x10000277, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x33aa24 | 83 |
| expr_167 | ExprNode | (register, 0x4804, 2) (unique, 0x1000027f, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x33aa24 | 84 |
| expr_169 | ExprNode | (register, 0x4806, 2) (unique, 0x10000287, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x33aa24 | 85 |
| expr_171 | ExprNode | (unique, 0x10000277, 8) (unique, 0x100003fd, 8), (const, 0x10, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x33aa24 | 86 |
| expr_173 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000405, 8), (const, 0x20, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x33aa24 | 87 |
| expr_175 | ExprNode | (unique, 0x10000287, 8) (unique, 0x1000040d, 8), (const, 0x30, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x33aa24 | 88 |
| expr_177 | ExprNode | (unique, 0x100003fd, 8) (register, 0x5028, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x33aa24 | 89 |
| expr_179 | ExprNode | (unique, 0x10000405, 8) (register, 0x5028, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x33aa24 | 90 |
| expr_181 | ExprNode | (unique, 0x1000040d, 8) (register, 0x5028, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x33aa34 | 91 |
| expr_183 | ExprNode | (unique, 0x10000188, 2) (register, 0x5020, 2), (const, 0x7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x33aa34 | 92 |
| expr_185 | ExprNode | (unique, 0x1000018a, 2) (register, 0x5022, 2), (const, 0x7, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x33aa34 | 93 |
| expr_187 | ExprNode | (unique, 0x1000018c, 2) (register, 0x5024, 2), (const, 0x7, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x33aa34 | 94 |
| expr_189 | ExprNode | (unique, 0x1000018e, 2) (register, 0x5026, 2), (const, 0x7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x33aa3c | 95 |
| expr_191 | ExprNode | (register, 0x5060, 1) (unique, 0x100001a2, 2), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x33aa3c | 96 |
| expr_193 | ExprNode | (register, 0x5062, 1) (unique, 0x100001a4, 2), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x33aa3c | 97 |
| expr_195 | ExprNode | (register, 0x5064, 1) (unique, 0x1000013e, 2), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x33aa3c | 98 |
| expr_197 | ExprNode | (register, 0x5066, 1) (unique, 0x10000140, 2), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x33aa3c | 99 |
| expr_199 | ExprNode | (unique, 0x1000013e, 2) (register, 0x5024, 2), (const, 0x2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x33aa3c | 100 |
| expr_201 | ExprNode | (unique, 0x10000140, 2) (register, 0x5026, 2), (const, 0x2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x33aa3c | 101 |
| expr_203 | ExprNode | (unique, 0x100001a2, 2) (register, 0x5020, 2), (const, 0x2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x33aa3c | 102 |
| expr_205 | ExprNode | (unique, 0x100001a4, 2) (register, 0x5022, 2), (const, 0x2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x33aa40 | 103 |
| expr_207 | ExprNode | (unique, 0x100001a6, 2) (register, 0x4800, 2), (const, 0x7, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x33aa40 | 104 |
| expr_209 | ExprNode | (unique, 0x100001a8, 2) (register, 0x4802, 2), (const, 0x7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x33aa40 | 105 |
| expr_211 | ExprNode | (unique, 0x100001aa, 2) (register, 0x4804, 2), (const, 0x7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x33aa40 | 106 |
| expr_213 | ExprNode | (unique, 0x100001ac, 2) (register, 0x4806, 2), (const, 0x7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x33aa48 | 107 |
| expr_215 | ExprNode | (unique, 0x1000015e, 2) (register, 0x4804, 2), (const, 0x2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x33aa48 | 108 |
| expr_217 | ExprNode | (unique, 0x10000160, 2) (register, 0x4806, 2), (const, 0x2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x33aa48 | 109 |
| expr_219 | ExprNode | (unique, 0x100001c0, 2) (register, 0x4800, 2), (const, 0x2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x33aa48 | 110 |
| expr_221 | ExprNode | (unique, 0x100001c2, 2) (register, 0x4802, 2), (const, 0x2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x33aa4c | 111 |
| expr_223 | ExprNode | (register, 0x4800, 2) (register, 0x50c2, 1), (register, 0x50c0, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x33aa4c | 112 |
| expr_225 | ExprNode | (register, 0x50c0, 1) (unique, 0x10000188, 2), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x33aa4c | 113 |
| expr_227 | ExprNode | (register, 0x50c2, 1) (unique, 0x1000018a, 2), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x33aa4c | 114 |
| expr_229 | ExprNode | (register, 0x50c4, 1) (unique, 0x1000018c, 2), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x33aa4c | 115 |
| expr_231 | ExprNode | (register, 0x50c6, 1) (unique, 0x1000018e, 2), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x33aa4c | 116 |
| expr_233 | ExprNode | (register, 0x50c8, 1) (unique, 0x100001a6, 2), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x33aa4c | 117 |
| expr_235 | ExprNode | (register, 0x50ca, 1) (unique, 0x100001a8, 2), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x33aa4c | 118 |
| expr_237 | ExprNode | (register, 0x50cc, 1) (unique, 0x100001aa, 2), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x33aa4c | 119 |
| expr_239 | ExprNode | (register, 0x50ce, 1) (unique, 0x100001ac, 2), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x33aa50 | 120 |
| expr_241 | ExprNode | (register, 0x5082, 1) (unique, 0x10000223, 1), (const, 0x7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x33aa50 | 121 |
| expr_243 | ExprNode | (register, 0x5084, 1) (unique, 0x100001df, 1), (const, 0x7, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x33aa50 | 122 |
| expr_245 | ExprNode | (register, 0x5086, 1) (unique, 0x10000297, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x33aa50 | 123 |
| expr_247 | ExprNode | (register, 0x5088, 1) (unique, 0x10000224, 1), (const, 0x7, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x33aa50 | 124 |
| expr_249 | ExprNode | (register, 0x508a, 1) (unique, 0x10000225, 1), (const, 0x7, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x33aa50 | 125 |
| expr_251 | ExprNode | (register, 0x508c, 1) (unique, 0x100001e1, 1), (const, 0x7, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x33aa50 | 126 |
| expr_253 | ExprNode | (register, 0x508e, 1) (unique, 0x100002a7, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x33aa50 | 127 |
| expr_255 | ExprNode | (unique, 0x1000016a, 1) (unique, 0x10000226, 1), (const, 0x7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x33aa50 | 128 |
| expr_257 | ExprNode | (unique, 0x100001df, 1) (unique, 0x1000028f, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x33aa50 | 129 |
| expr_259 | ExprNode | (unique, 0x100001e1, 1) (unique, 0x1000029f, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x33aa50 | 130 |
| expr_261 | ExprNode | (unique, 0x10000223, 1) (unique, 0x100002af, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x33aa50 | 131 |
| expr_263 | ExprNode | (unique, 0x10000224, 1) (unique, 0x100002b7, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x33aa50 | 132 |
| expr_265 | ExprNode | (unique, 0x10000225, 1) (unique, 0x100002bf, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x33aa50 | 133 |
| expr_267 | ExprNode | (unique, 0x10000226, 1) (unique, 0x100002c7, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x33aa50 | 134 |
| expr_269 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000425, 8), (const, 0x28, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x33aa50 | 135 |
| expr_271 | ExprNode | (unique, 0x10000297, 8) (unique, 0x1000042d, 8), (const, 0x3f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x33aa50 | 136 |
| expr_273 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000445, 8), (const, 0x28, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x33aa50 | 137 |
| expr_275 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x1000044d, 8), (const, 0x3f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x33aa50 | 138 |
| expr_277 | ExprNode | (unique, 0x100002af, 8) (unique, 0x1000041d, 8), (const, 0x18, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x33aa50 | 139 |
| expr_279 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x10000435, 8), (const, 0x8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x33aa50 | 140 |
| expr_281 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x1000043d, 8), (const, 0x18, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x33aa50 | 141 |
| expr_283 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x10000415, 8), (const, 0x8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x33aa50 | 142 |
| expr_285 | ExprNode | (unique, 0x10000415, 8) (register, 0x5020, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x33aa50 | 143 |
| expr_287 | ExprNode | (unique, 0x1000041d, 8) (register, 0x5020, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x33aa50 | 144 |
| expr_289 | ExprNode | (unique, 0x10000425, 8) (register, 0x5020, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x33aa50 | 145 |
| expr_291 | ExprNode | (unique, 0x1000042d, 8) (register, 0x5020, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x33aa50 | 146 |
| expr_293 | ExprNode | (unique, 0x10000435, 8) (register, 0x5028, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x33aa50 | 147 |
| expr_295 | ExprNode | (unique, 0x1000043d, 8) (register, 0x5028, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x33aa50 | 148 |
| expr_297 | ExprNode | (unique, 0x10000445, 8) (register, 0x5028, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x33aa50 | 149 |
| expr_299 | ExprNode | (unique, 0x1000044d, 8) (register, 0x5028, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x33aa54 | 150 |
| expr_301 | ExprNode | (register, 0x4800, 2) (register, 0x5062, 1), (register, 0x5060, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x33aa54 | 151 |
| expr_303 | ExprNode | (register, 0x5068, 1) (unique, 0x100001c0, 2), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x33aa54 | 152 |
| expr_305 | ExprNode | (register, 0x506a, 1) (unique, 0x100001c2, 2), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x33aa54 | 153 |
| expr_307 | ExprNode | (register, 0x506c, 1) (unique, 0x1000015e, 2), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x33aa54 | 154 |
| expr_309 | ExprNode | (register, 0x506e, 1) (unique, 0x10000160, 2), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x33aa58 | 155 |
| expr_311 | ExprNode | (register, 0x5080, 8) (unique, 0x1000004e, 8), (const, 0xf8f8f8f8f8f8f8f8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x33aa58 | 156 |
| expr_313 | ExprNode | (unique, 0x10000058, 3) (register, 0x50c4, 1), (register, 0x4800, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x33aa58 | 157 |
| expr_315 | ExprNode | (unique, 0x1000005b, 4) (register, 0x50c6, 1), (unique, 0x10000058, 3) | — | — |
| stmt_316 | StmtNode | assignment | 0x33aa58 | 158 |
| expr_317 | ExprNode | (unique, 0x1000005f, 5) (register, 0x50c8, 1), (unique, 0x1000005b, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x33aa58 | 159 |
| expr_319 | ExprNode | (unique, 0x10000064, 6) (register, 0x50ca, 1), (unique, 0x1000005f, 5) | — | — |
| stmt_320 | StmtNode | assignment | 0x33aa58 | 160 |
| expr_321 | ExprNode | (unique, 0x1000006a, 7) (register, 0x50cc, 1), (unique, 0x10000064, 6) | — | — |
| stmt_322 | StmtNode | assignment | 0x33aa58 | 161 |
| expr_323 | ExprNode | (unique, 0x1000004e, 8) (register, 0x50ce, 1), (unique, 0x1000006a, 7) | — | — |
| stmt_324 | StmtNode | assignment | 0x33aa5c | 162 |
| expr_325 | ExprNode | (register, 0x5022, 1) (unique, 0x100002cf, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x33aa5c | 163 |
| expr_327 | ExprNode | (register, 0x5024, 1) (unique, 0x100002d7, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x33aa5c | 164 |
| expr_329 | ExprNode | (register, 0x5026, 1) (unique, 0x100002df, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x33aa5c | 165 |
| expr_331 | ExprNode | (register, 0x5028, 1) (register, 0x5028, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x33aa5c | 166 |
| expr_333 | ExprNode | (register, 0x502a, 1) (unique, 0x100002e7, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x33aa5c | 167 |
| expr_335 | ExprNode | (register, 0x502c, 1) (unique, 0x100002ef, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x33aa5c | 168 |
| expr_337 | ExprNode | (register, 0x502e, 1) (unique, 0x100002f7, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x33aa5c | 169 |
| expr_339 | ExprNode | (unique, 0x1000016c, 1) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x33aa5c | 170 |
| expr_341 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x10000455, 8), (const, 0x10, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x33aa5c | 171 |
| expr_343 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x1000045d, 8), (const, 0x20, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x33aa5c | 172 |
| expr_345 | ExprNode | (unique, 0x100002df, 8) (unique, 0x10000465, 8), (const, 0x30, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x33aa5c | 173 |
| expr_347 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x1000046d, 8), (const, 0x10, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x33aa5c | 174 |
| expr_349 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x10000475, 8), (const, 0x20, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x33aa5c | 175 |
| expr_351 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x1000047d, 8), (const, 0x30, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x33aa5c | 176 |
| expr_353 | ExprNode | (unique, 0x10000455, 8) (register, 0x5020, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x33aa5c | 177 |
| expr_355 | ExprNode | (unique, 0x1000045d, 8) (register, 0x5020, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x33aa5c | 178 |
| expr_357 | ExprNode | (unique, 0x10000465, 8) (register, 0x5020, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x33aa5c | 179 |
| expr_359 | ExprNode | (unique, 0x1000046d, 8) (register, 0x5028, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x33aa5c | 180 |
| expr_361 | ExprNode | (unique, 0x10000475, 8) (register, 0x5028, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x33aa5c | 181 |
| expr_363 | ExprNode | (unique, 0x1000047d, 8) (register, 0x5028, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x33aa60 | 182 |
| expr_365 | ExprNode | (register, 0x50a0, 8) (unique, 0x1000009d, 8), (const, 0xf8f8f8f8f8f8f8f8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x33aa60 | 183 |
| expr_367 | ExprNode | (unique, 0x100000a7, 3) (register, 0x5064, 1), (register, 0x4800, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x33aa60 | 184 |
| expr_369 | ExprNode | (unique, 0x100000aa, 4) (register, 0x5066, 1), (unique, 0x100000a7, 3) | — | — |
| stmt_370 | StmtNode | assignment | 0x33aa60 | 185 |
| expr_371 | ExprNode | (unique, 0x100000ae, 5) (register, 0x5068, 1), (unique, 0x100000aa, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x33aa60 | 186 |
| expr_373 | ExprNode | (unique, 0x100000b3, 6) (register, 0x506a, 1), (unique, 0x100000ae, 5) | — | — |
| stmt_374 | StmtNode | assignment | 0x33aa60 | 187 |
| expr_375 | ExprNode | (unique, 0x100000b9, 7) (register, 0x506c, 1), (unique, 0x100000b3, 6) | — | — |
| stmt_376 | StmtNode | assignment | 0x33aa60 | 188 |
| expr_377 | ExprNode | (unique, 0x1000009d, 8) (register, 0x506e, 1), (unique, 0x100000b9, 7) | — | — |
| stmt_378 | StmtNode | assignment | 0x33aa64 | 189 |
| expr_379 | ExprNode | (register, 0x50c0, 1) (unique, 0x1000016c, 1), (const, 0x3, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x33aa64 | 190 |
| expr_381 | ExprNode | (register, 0x50c1, 1) (register, 0x5022, 1), (const, 0x3, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x33aa64 | 191 |
| expr_383 | ExprNode | (register, 0x50c2, 1) (register, 0x5024, 1), (const, 0x3, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x33aa64 | 192 |
| expr_385 | ExprNode | (register, 0x50c3, 1) (register, 0x5026, 1), (const, 0x3, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x33aa64 | 193 |
| expr_387 | ExprNode | (register, 0x50c4, 1) (register, 0x5028, 1), (const, 0x3, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x33aa64 | 194 |
| expr_389 | ExprNode | (register, 0x50c5, 1) (register, 0x502a, 1), (const, 0x3, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x33aa64 | 195 |
| expr_391 | ExprNode | (register, 0x50c6, 1) (register, 0x502c, 1), (const, 0x3, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x33aa64 | 196 |
| expr_393 | ExprNode | (register, 0x50c7, 1) (register, 0x502e, 1), (const, 0x3, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x33aa68 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x4030, 8), (const, 0x10, 8) | — | — |
| stmt_396 | StmtNode | store | 0x33aa6c | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5080, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x33aa6c | 199 |
| expr_399 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_400 | StmtNode | store | 0x33aa6c | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x33aa6c | 201 |
| expr_403 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_404 | StmtNode | store | 0x33aa6c | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c0, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x33aa6c | 203 |
| expr_407 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_408 | StmtNode | store | 0x33aa6c | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (unique, 0x1000016a, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x33aa6c | 205 |
| expr_411 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_412 | StmtNode | store | 0x33aa6c | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x33aa6c | 207 |
| expr_415 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_416 | StmtNode | store | 0x33aa6c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a1, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x33aa6c | 209 |
| expr_419 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | store | 0x33aa6c | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c1, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x33aa6c | 211 |
| expr_423 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_424 | StmtNode | store | 0x33aa6c | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x33aa6c | 213 |
| expr_427 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_428 | StmtNode | store | 0x33aa6c | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x33aa6c | 215 |
| expr_431 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_432 | StmtNode | store | 0x33aa6c | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a2, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x33aa6c | 217 |
| expr_435 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_436 | StmtNode | store | 0x33aa6c | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c2, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x33aa6c | 219 |
| expr_439 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_440 | StmtNode | store | 0x33aa6c | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x33aa6c | 221 |
| expr_443 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_444 | StmtNode | store | 0x33aa6c | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x33aa6c | 223 |
| expr_447 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_448 | StmtNode | store | 0x33aa6c | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a3, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x33aa6c | 225 |
| expr_451 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_452 | StmtNode | store | 0x33aa6c | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c3, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x33aa6c | 227 |
| expr_455 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_456 | StmtNode | store | 0x33aa6c | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x33aa6c | 229 |
| expr_459 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_460 | StmtNode | store | 0x33aa6c | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x33aa6c | 231 |
| expr_463 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_464 | StmtNode | store | 0x33aa6c | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x33aa6c | 233 |
| expr_467 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_468 | StmtNode | store | 0x33aa6c | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c4, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x33aa6c | 235 |
| expr_471 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_472 | StmtNode | store | 0x33aa6c | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5088, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x33aa6c | 237 |
| expr_475 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_476 | StmtNode | store | 0x33aa6c | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x33aa6c | 239 |
| expr_479 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | — | — |
| stmt_480 | StmtNode | store | 0x33aa6c | 240 |
| expr_481 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a5, 1) | — | — |
| stmt_482 | StmtNode | assignment | 0x33aa6c | 241 |
| expr_483 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33a94c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x33a94c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x33a954 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x33a954 | if ((unique, 0x2400, 1)) goto (ram, 0x33aad0, 1) |  | (ram, 0x33aad0, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x33a958 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x33a958 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x33a95c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x33a95c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x33a960 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x33a960 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 10 | 0x33a960 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x33a964 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x33a968 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 13 | 0x33a968 | (register, 0x4080, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4080, 8) | (unique, 0x78c00, 4) | inferred |
| 14 | 0x33a96c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 15 | 0x33a96c | (register, 0x4070, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4070, 8) | (unique, 0x24300, 4) | inferred |
| 16 | 0x33a970 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 17 | 0x33a974 | (register, 0x4088, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (register, 0x4088, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 18 | 0x33a978 | (register, 0x4090, 8) = int_mult((register, 0x4080, 8), (const, 0x2, 8)) | (register, 0x4090, 8) | (register, 0x4080, 8), (const, 0x2, 8) | inferred |
| 19 | 0x33a97c | (register, 0x4068, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4068, 8) | (register, 0x4010, 4) | inferred |
| 20 | 0x33a980 | (unique, 0x23700, 8) = (register, 0x4088, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x4, 8) | exact |
| 21 | 0x33a984 | (unique, 0x23700, 8) = (register, 0x4090, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4090, 8), (const, 0x2, 8) | exact |
| 22 | 0x33a988 | (register, 0x4090, 8) = (unique, 0x23700, 8) - (register, 0x4070, 8) | (register, 0x4090, 8) | (unique, 0x23700, 8), (register, 0x4070, 8) | exact |
| 23 | 0x33a994 | (unique, 0x10000371, 8) = copy((unique, 0x100003c9, 8)) | (unique, 0x10000371, 8) | (unique, 0x100003c9, 8) | inferred |
| 24 | 0x33a994 | (unique, 0x10000379, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000379, 8) | (register, 0x4058, 8) | inferred |
| 25 | 0x33a994 | (unique, 0x100003c9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003c9, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x33a998 | (register, 0x4010, 8) = phi((unique, 0x10000371, 8), (unique, 0x24100, 8)) | (register, 0x4010, 8) | (unique, 0x10000371, 8), (unique, 0x24100, 8) | inferred |
| 27 | 0x33a998 | (register, 0x4018, 8) = phi((unique, 0x10000379, 8), (unique, 0x24100, 8)) | (register, 0x4018, 8) | (unique, 0x10000379, 8), (unique, 0x24100, 8) | inferred |
| 28 | 0x33a998 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x33a99c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100003d1, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100003d1, 4) | inferred |
| 30 | 0x33a99c | if ((unique, 0x2400, 1)) goto (ram, 0x33aabc, 1) |  | (ram, 0x33aabc, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x33a99c | (unique, 0x100003d1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003d1, 4) | (unique, 0x48f00, 4) | inferred |
| 32 | 0x33a9a0 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 33 | 0x33a9a4 | (register, 0x4030, 4) = copy((const, 0x0, 4)) | (register, 0x4030, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x33a9a8 | if ((register, 0x105, 1)) goto (ram, 0x33a9ec, 1) |  | (ram, 0x33a9ec, 1), (register, 0x105, 1) | inferred |
| 35 | 0x33a9a8 | (unique, 0x100003b9, 8) = copy((register, 0x4010, 8)) | (unique, 0x100003b9, 8) | (register, 0x4010, 8) | inferred |
| 36 | 0x33a9a8 | (unique, 0x100003c1, 8) = copy((register, 0x4018, 8)) | (unique, 0x100003c1, 8) | (register, 0x4018, 8) | inferred |
| 37 | 0x33a9b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 38 | 0x33a9b4 | if ((unique, 0x31600, 1)) goto (ram, 0x33aa7c, 1) |  | (ram, 0x33aa7c, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x33a9b8 | (register, 0x4028, 8) = int_mult((register, 0x4048, 8), (register, 0x4068, 8)) | (register, 0x4028, 8) | (register, 0x4048, 8), (register, 0x4068, 8) | inferred |
| 40 | 0x33a9bc | (register, 0x4020, 8) = int_mult((register, 0x4048, 8), (register, 0x4060, 8)) | (register, 0x4020, 8) | (register, 0x4048, 8), (register, 0x4060, 8) | inferred |
| 41 | 0x33a9c0 | (unique, 0x24100, 8) = (unique, 0x23700, 8) + (register, 0x4028, 8) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4028, 8) | exact |
| 42 | 0x33a9c4 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (register, 0x4020, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4020, 8), (const, 0x1, 8) | inferred |
| 43 | 0x33a9c8 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 44 | 0x33a9cc | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 45 | 0x33a9d0 | if ((register, 0x105, 1)) goto (ram, 0x33a9f8, 1) |  | (ram, 0x33a9f8, 1), (register, 0x105, 1) | inferred |
| 46 | 0x33a9d4 | (unique, 0x24100, 8) = (unique, 0x23700, 8) + (register, 0x4020, 8) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4020, 8) | exact |
| 47 | 0x33a9d8 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 48 | 0x33a9dc | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4028, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4028, 8), (const, 0x1, 8) | inferred |
| 49 | 0x33a9e0 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 50 | 0x33a9e4 | if ((register, 0x105, 1)) goto (ram, 0x33a9f8, 1) |  | (ram, 0x33a9f8, 1), (register, 0x105, 1) | inferred |
| 51 | 0x33a9ec | (register, 0x4030, 4) = copy((const, 0x0, 4)) | (register, 0x4030, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x33a9f4 | branch((ram, 0x33aa7c, 1)) |  | (ram, 0x33aa7c, 1) | inferred |
| 53 | 0x33a9f8 | (register, 0x4030, 8) = copy((const, 0x0, 8)) | (register, 0x4030, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x33a9fc | (register, 0x4038, 8) = copy((const, 0x0, 8)) | (register, 0x4038, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x33aa00 | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4090, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4090, 8), (const, 0x2, 8) | inferred |
| 56 | 0x33aa04 | (unique, 0x8800, 8) = int_mult((register, 0x4090, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4090, 8), (const, 0x4, 8) | inferred |
| 57 | 0x33aa04 | (unique, 0x24100, 8) = ptradd((register, 0x4018, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4018, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 58 | 0x33aa08 | (unique, 0x100003b1, 8) = copy((register, 0x4090, 8)) | (unique, 0x100003b1, 8) | (register, 0x4090, 8) | inferred |
| 59 | 0x33aa0c | (unique, 0x100003dd, 8) = (unique, 0x100003d5, 8) + (register, 0x4030, 8) | (unique, 0x100003dd, 8) | (unique, 0x100003d5, 8), (register, 0x4030, 8) | exact |
| 60 | 0x33aa0c | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 61 | 0x33aa0c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a6f00, 8) | exact |
| 62 | 0x33aa0c | (register, 0x4030, 8) = phi((register, 0x4030, 8), (unique, 0x23700, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x33aa0c | (register, 0x4038, 8) = phi((register, 0x4038, 8), (unique, 0x23700, 8)) | (register, 0x4038, 8) | (register, 0x4038, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x33aa0c | (register, 0x4098, 8) = phi((unique, 0x100003b1, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x100003b1, 8), (register, 0x4098, 8) | inferred |
| 65 | 0x33aa0c | (unique, 0x10000000, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 66 | 0x33aa0c | (unique, 0x100003d5, 8) = cast((register, 0x4010, 8)) | (unique, 0x100003d5, 8) | (register, 0x4010, 8) | inferred |
| 67 | 0x33aa0c | (unique, 0x1a6f00, 8) = cast((unique, 0x100003dd, 8)) | (unique, 0x1a6f00, 8) | (unique, 0x100003dd, 8) | inferred |
| 68 | 0x33aa10 | (unique, 0x24100, 8) = ptradd((register, 0x4018, 8), (register, 0x4038, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4018, 8), (register, 0x4038, 8), (const, 0x1, 8) | inferred |
| 69 | 0x33aa14 | (unique, 0x23700, 8) = (register, 0x4038, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4038, 8), (const, 0x20, 8) | exact |
| 70 | 0x33aa18 | (register, 0x4098, 8) = (register, 0x4098, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 71 | 0x33aa1c | (register, 0x5020, 2) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 2) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 72 | 0x33aa1c | (register, 0x5022, 2) = subpiece((unique, 0x1000025f, 8), (const, 0x0, 4)) | (register, 0x5022, 2) | (unique, 0x1000025f, 8), (const, 0x0, 4) | inferred |
| 73 | 0x33aa1c | (register, 0x5024, 2) = subpiece((unique, 0x10000267, 8), (const, 0x0, 4)) | (register, 0x5024, 2) | (unique, 0x10000267, 8), (const, 0x0, 4) | inferred |
| 74 | 0x33aa1c | (register, 0x5026, 2) = subpiece((unique, 0x1000026f, 8), (const, 0x0, 4)) | (register, 0x5026, 2) | (unique, 0x1000026f, 8), (const, 0x0, 4) | inferred |
| 75 | 0x33aa1c | (unique, 0x1000025f, 8) = int_right((unique, 0x100003e5, 8), (const, 0x10, 4)) | (unique, 0x1000025f, 8) | (unique, 0x100003e5, 8), (const, 0x10, 4) | inferred |
| 76 | 0x33aa1c | (unique, 0x10000267, 8) = int_right((unique, 0x100003ed, 8), (const, 0x20, 4)) | (unique, 0x10000267, 8) | (unique, 0x100003ed, 8), (const, 0x20, 4) | inferred |
| 77 | 0x33aa1c | (unique, 0x1000026f, 8) = int_right((unique, 0x100003f5, 8), (const, 0x30, 4)) | (unique, 0x1000026f, 8) | (unique, 0x100003f5, 8), (const, 0x30, 4) | inferred |
| 78 | 0x33aa1c | (unique, 0x100003e5, 8) = cast((register, 0x5020, 8)) | (unique, 0x100003e5, 8) | (register, 0x5020, 8) | inferred |
| 79 | 0x33aa1c | (unique, 0x100003ed, 8) = cast((register, 0x5020, 8)) | (unique, 0x100003ed, 8) | (register, 0x5020, 8) | inferred |
| 80 | 0x33aa1c | (unique, 0x100003f5, 8) = cast((register, 0x5020, 8)) | (unique, 0x100003f5, 8) | (register, 0x5020, 8) | inferred |
| 81 | 0x33aa24 | (register, 0x4800, 2) = subpiece((register, 0x5028, 8), (const, 0x0, 4)) | (register, 0x4800, 2) | (register, 0x5028, 8), (const, 0x0, 4) | inferred |
| 82 | 0x33aa24 | (register, 0x4802, 2) = subpiece((unique, 0x10000277, 8), (const, 0x0, 4)) | (register, 0x4802, 2) | (unique, 0x10000277, 8), (const, 0x0, 4) | inferred |
| 83 | 0x33aa24 | (register, 0x4804, 2) = subpiece((unique, 0x1000027f, 8), (const, 0x0, 4)) | (register, 0x4804, 2) | (unique, 0x1000027f, 8), (const, 0x0, 4) | inferred |
| 84 | 0x33aa24 | (register, 0x4806, 2) = subpiece((unique, 0x10000287, 8), (const, 0x0, 4)) | (register, 0x4806, 2) | (unique, 0x10000287, 8), (const, 0x0, 4) | inferred |
| 85 | 0x33aa24 | (unique, 0x10000277, 8) = int_right((unique, 0x100003fd, 8), (const, 0x10, 4)) | (unique, 0x10000277, 8) | (unique, 0x100003fd, 8), (const, 0x10, 4) | inferred |
| 86 | 0x33aa24 | (unique, 0x1000027f, 8) = int_right((unique, 0x10000405, 8), (const, 0x20, 4)) | (unique, 0x1000027f, 8) | (unique, 0x10000405, 8), (const, 0x20, 4) | inferred |
| 87 | 0x33aa24 | (unique, 0x10000287, 8) = int_right((unique, 0x1000040d, 8), (const, 0x30, 4)) | (unique, 0x10000287, 8) | (unique, 0x1000040d, 8), (const, 0x30, 4) | inferred |
| 88 | 0x33aa24 | (unique, 0x100003fd, 8) = cast((register, 0x5028, 8)) | (unique, 0x100003fd, 8) | (register, 0x5028, 8) | inferred |
| 89 | 0x33aa24 | (unique, 0x10000405, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000405, 8) | (register, 0x5028, 8) | inferred |
| 90 | 0x33aa24 | (unique, 0x1000040d, 8) = cast((register, 0x5028, 8)) | (unique, 0x1000040d, 8) | (register, 0x5028, 8) | inferred |
| 91 | 0x33aa34 | (unique, 0x10000188, 2) = int_right((register, 0x5020, 2), (const, 0x7, 4)) | (unique, 0x10000188, 2) | (register, 0x5020, 2), (const, 0x7, 4) | inferred |
| 92 | 0x33aa34 | (unique, 0x1000018a, 2) = int_right((register, 0x5022, 2), (const, 0x7, 4)) | (unique, 0x1000018a, 2) | (register, 0x5022, 2), (const, 0x7, 4) | inferred |
| 93 | 0x33aa34 | (unique, 0x1000018c, 2) = int_right((register, 0x5024, 2), (const, 0x7, 4)) | (unique, 0x1000018c, 2) | (register, 0x5024, 2), (const, 0x7, 4) | inferred |
| 94 | 0x33aa34 | (unique, 0x1000018e, 2) = int_right((register, 0x5026, 2), (const, 0x7, 4)) | (unique, 0x1000018e, 2) | (register, 0x5026, 2), (const, 0x7, 4) | inferred |
| 95 | 0x33aa3c | (register, 0x5060, 1) = subpiece((unique, 0x100001a2, 2), (const, 0x0, 4)) | (register, 0x5060, 1) | (unique, 0x100001a2, 2), (const, 0x0, 4) | inferred |
| 96 | 0x33aa3c | (register, 0x5062, 1) = subpiece((unique, 0x100001a4, 2), (const, 0x0, 4)) | (register, 0x5062, 1) | (unique, 0x100001a4, 2), (const, 0x0, 4) | inferred |
| 97 | 0x33aa3c | (register, 0x5064, 1) = subpiece((unique, 0x1000013e, 2), (const, 0x0, 4)) | (register, 0x5064, 1) | (unique, 0x1000013e, 2), (const, 0x0, 4) | inferred |
| 98 | 0x33aa3c | (register, 0x5066, 1) = subpiece((unique, 0x10000140, 2), (const, 0x0, 4)) | (register, 0x5066, 1) | (unique, 0x10000140, 2), (const, 0x0, 4) | inferred |
| 99 | 0x33aa3c | (unique, 0x1000013e, 2) = int_right((register, 0x5024, 2), (const, 0x2, 4)) | (unique, 0x1000013e, 2) | (register, 0x5024, 2), (const, 0x2, 4) | inferred |
| 100 | 0x33aa3c | (unique, 0x10000140, 2) = int_right((register, 0x5026, 2), (const, 0x2, 4)) | (unique, 0x10000140, 2) | (register, 0x5026, 2), (const, 0x2, 4) | inferred |
| 101 | 0x33aa3c | (unique, 0x100001a2, 2) = int_right((register, 0x5020, 2), (const, 0x2, 4)) | (unique, 0x100001a2, 2) | (register, 0x5020, 2), (const, 0x2, 4) | inferred |
| 102 | 0x33aa3c | (unique, 0x100001a4, 2) = int_right((register, 0x5022, 2), (const, 0x2, 4)) | (unique, 0x100001a4, 2) | (register, 0x5022, 2), (const, 0x2, 4) | inferred |
| 103 | 0x33aa40 | (unique, 0x100001a6, 2) = int_right((register, 0x4800, 2), (const, 0x7, 4)) | (unique, 0x100001a6, 2) | (register, 0x4800, 2), (const, 0x7, 4) | inferred |
| 104 | 0x33aa40 | (unique, 0x100001a8, 2) = int_right((register, 0x4802, 2), (const, 0x7, 4)) | (unique, 0x100001a8, 2) | (register, 0x4802, 2), (const, 0x7, 4) | inferred |
| 105 | 0x33aa40 | (unique, 0x100001aa, 2) = int_right((register, 0x4804, 2), (const, 0x7, 4)) | (unique, 0x100001aa, 2) | (register, 0x4804, 2), (const, 0x7, 4) | inferred |
| 106 | 0x33aa40 | (unique, 0x100001ac, 2) = int_right((register, 0x4806, 2), (const, 0x7, 4)) | (unique, 0x100001ac, 2) | (register, 0x4806, 2), (const, 0x7, 4) | inferred |
| 107 | 0x33aa48 | (unique, 0x1000015e, 2) = int_right((register, 0x4804, 2), (const, 0x2, 4)) | (unique, 0x1000015e, 2) | (register, 0x4804, 2), (const, 0x2, 4) | inferred |
| 108 | 0x33aa48 | (unique, 0x10000160, 2) = int_right((register, 0x4806, 2), (const, 0x2, 4)) | (unique, 0x10000160, 2) | (register, 0x4806, 2), (const, 0x2, 4) | inferred |
| 109 | 0x33aa48 | (unique, 0x100001c0, 2) = int_right((register, 0x4800, 2), (const, 0x2, 4)) | (unique, 0x100001c0, 2) | (register, 0x4800, 2), (const, 0x2, 4) | inferred |
| 110 | 0x33aa48 | (unique, 0x100001c2, 2) = int_right((register, 0x4802, 2), (const, 0x2, 4)) | (unique, 0x100001c2, 2) | (register, 0x4802, 2), (const, 0x2, 4) | inferred |
| 111 | 0x33aa4c | (register, 0x4800, 2) = piece((register, 0x50c2, 1), (register, 0x50c0, 1)) | (register, 0x4800, 2) | (register, 0x50c2, 1), (register, 0x50c0, 1) | inferred |
| 112 | 0x33aa4c | (register, 0x50c0, 1) = subpiece((unique, 0x10000188, 2), (const, 0x0, 4)) | (register, 0x50c0, 1) | (unique, 0x10000188, 2), (const, 0x0, 4) | inferred |
| 113 | 0x33aa4c | (register, 0x50c2, 1) = subpiece((unique, 0x1000018a, 2), (const, 0x0, 4)) | (register, 0x50c2, 1) | (unique, 0x1000018a, 2), (const, 0x0, 4) | inferred |
| 114 | 0x33aa4c | (register, 0x50c4, 1) = subpiece((unique, 0x1000018c, 2), (const, 0x0, 4)) | (register, 0x50c4, 1) | (unique, 0x1000018c, 2), (const, 0x0, 4) | inferred |
| 115 | 0x33aa4c | (register, 0x50c6, 1) = subpiece((unique, 0x1000018e, 2), (const, 0x0, 4)) | (register, 0x50c6, 1) | (unique, 0x1000018e, 2), (const, 0x0, 4) | inferred |
| 116 | 0x33aa4c | (register, 0x50c8, 1) = subpiece((unique, 0x100001a6, 2), (const, 0x0, 4)) | (register, 0x50c8, 1) | (unique, 0x100001a6, 2), (const, 0x0, 4) | inferred |
| 117 | 0x33aa4c | (register, 0x50ca, 1) = subpiece((unique, 0x100001a8, 2), (const, 0x0, 4)) | (register, 0x50ca, 1) | (unique, 0x100001a8, 2), (const, 0x0, 4) | inferred |
| 118 | 0x33aa4c | (register, 0x50cc, 1) = subpiece((unique, 0x100001aa, 2), (const, 0x0, 4)) | (register, 0x50cc, 1) | (unique, 0x100001aa, 2), (const, 0x0, 4) | inferred |
| 119 | 0x33aa4c | (register, 0x50ce, 1) = subpiece((unique, 0x100001ac, 2), (const, 0x0, 4)) | (register, 0x50ce, 1) | (unique, 0x100001ac, 2), (const, 0x0, 4) | inferred |
| 120 | 0x33aa50 | (register, 0x5082, 1) = int_sright((unique, 0x10000223, 1), (const, 0x7, 4)) | (register, 0x5082, 1) | (unique, 0x10000223, 1), (const, 0x7, 4) | inferred |
| 121 | 0x33aa50 | (register, 0x5084, 1) = int_sright((unique, 0x100001df, 1), (const, 0x7, 4)) | (register, 0x5084, 1) | (unique, 0x100001df, 1), (const, 0x7, 4) | inferred |
| 122 | 0x33aa50 | (register, 0x5086, 1) = subpiece((unique, 0x10000297, 8), (const, 0x0, 4)) | (register, 0x5086, 1) | (unique, 0x10000297, 8), (const, 0x0, 4) | inferred |
| 123 | 0x33aa50 | (register, 0x5088, 1) = int_sright((unique, 0x10000224, 1), (const, 0x7, 4)) | (register, 0x5088, 1) | (unique, 0x10000224, 1), (const, 0x7, 4) | inferred |
| 124 | 0x33aa50 | (register, 0x508a, 1) = int_sright((unique, 0x10000225, 1), (const, 0x7, 4)) | (register, 0x508a, 1) | (unique, 0x10000225, 1), (const, 0x7, 4) | inferred |
| 125 | 0x33aa50 | (register, 0x508c, 1) = int_sright((unique, 0x100001e1, 1), (const, 0x7, 4)) | (register, 0x508c, 1) | (unique, 0x100001e1, 1), (const, 0x7, 4) | inferred |
| 126 | 0x33aa50 | (register, 0x508e, 1) = subpiece((unique, 0x100002a7, 8), (const, 0x0, 4)) | (register, 0x508e, 1) | (unique, 0x100002a7, 8), (const, 0x0, 4) | inferred |
| 127 | 0x33aa50 | (unique, 0x1000016a, 1) = int_sright((unique, 0x10000226, 1), (const, 0x7, 4)) | (unique, 0x1000016a, 1) | (unique, 0x10000226, 1), (const, 0x7, 4) | inferred |
| 128 | 0x33aa50 | (unique, 0x100001df, 1) = subpiece((unique, 0x1000028f, 8), (const, 0x0, 4)) | (unique, 0x100001df, 1) | (unique, 0x1000028f, 8), (const, 0x0, 4) | inferred |
| 129 | 0x33aa50 | (unique, 0x100001e1, 1) = subpiece((unique, 0x1000029f, 8), (const, 0x0, 4)) | (unique, 0x100001e1, 1) | (unique, 0x1000029f, 8), (const, 0x0, 4) | inferred |
| 130 | 0x33aa50 | (unique, 0x10000223, 1) = subpiece((unique, 0x100002af, 8), (const, 0x0, 4)) | (unique, 0x10000223, 1) | (unique, 0x100002af, 8), (const, 0x0, 4) | inferred |
| 131 | 0x33aa50 | (unique, 0x10000224, 1) = subpiece((unique, 0x100002b7, 8), (const, 0x0, 4)) | (unique, 0x10000224, 1) | (unique, 0x100002b7, 8), (const, 0x0, 4) | inferred |
| 132 | 0x33aa50 | (unique, 0x10000225, 1) = subpiece((unique, 0x100002bf, 8), (const, 0x0, 4)) | (unique, 0x10000225, 1) | (unique, 0x100002bf, 8), (const, 0x0, 4) | inferred |
| 133 | 0x33aa50 | (unique, 0x10000226, 1) = subpiece((unique, 0x100002c7, 8), (const, 0x0, 4)) | (unique, 0x10000226, 1) | (unique, 0x100002c7, 8), (const, 0x0, 4) | inferred |
| 134 | 0x33aa50 | (unique, 0x1000028f, 8) = int_right((unique, 0x10000425, 8), (const, 0x28, 4)) | (unique, 0x1000028f, 8) | (unique, 0x10000425, 8), (const, 0x28, 4) | inferred |
| 135 | 0x33aa50 | (unique, 0x10000297, 8) = int_sright((unique, 0x1000042d, 8), (const, 0x3f, 4)) | (unique, 0x10000297, 8) | (unique, 0x1000042d, 8), (const, 0x3f, 4) | inferred |
| 136 | 0x33aa50 | (unique, 0x1000029f, 8) = int_right((unique, 0x10000445, 8), (const, 0x28, 4)) | (unique, 0x1000029f, 8) | (unique, 0x10000445, 8), (const, 0x28, 4) | inferred |
| 137 | 0x33aa50 | (unique, 0x100002a7, 8) = int_sright((unique, 0x1000044d, 8), (const, 0x3f, 4)) | (unique, 0x100002a7, 8) | (unique, 0x1000044d, 8), (const, 0x3f, 4) | inferred |
| 138 | 0x33aa50 | (unique, 0x100002af, 8) = int_right((unique, 0x1000041d, 8), (const, 0x18, 4)) | (unique, 0x100002af, 8) | (unique, 0x1000041d, 8), (const, 0x18, 4) | inferred |
| 139 | 0x33aa50 | (unique, 0x100002b7, 8) = int_right((unique, 0x10000435, 8), (const, 0x8, 4)) | (unique, 0x100002b7, 8) | (unique, 0x10000435, 8), (const, 0x8, 4) | inferred |
| 140 | 0x33aa50 | (unique, 0x100002bf, 8) = int_right((unique, 0x1000043d, 8), (const, 0x18, 4)) | (unique, 0x100002bf, 8) | (unique, 0x1000043d, 8), (const, 0x18, 4) | inferred |
| 141 | 0x33aa50 | (unique, 0x100002c7, 8) = int_right((unique, 0x10000415, 8), (const, 0x8, 4)) | (unique, 0x100002c7, 8) | (unique, 0x10000415, 8), (const, 0x8, 4) | inferred |
| 142 | 0x33aa50 | (unique, 0x10000415, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000415, 8) | (register, 0x5020, 8) | inferred |
| 143 | 0x33aa50 | (unique, 0x1000041d, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000041d, 8) | (register, 0x5020, 8) | inferred |
| 144 | 0x33aa50 | (unique, 0x10000425, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000425, 8) | (register, 0x5020, 8) | inferred |
| 145 | 0x33aa50 | (unique, 0x1000042d, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000042d, 8) | (register, 0x5020, 8) | inferred |
| 146 | 0x33aa50 | (unique, 0x10000435, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000435, 8) | (register, 0x5028, 8) | inferred |
| 147 | 0x33aa50 | (unique, 0x1000043d, 8) = cast((register, 0x5028, 8)) | (unique, 0x1000043d, 8) | (register, 0x5028, 8) | inferred |
| 148 | 0x33aa50 | (unique, 0x10000445, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000445, 8) | (register, 0x5028, 8) | inferred |
| 149 | 0x33aa50 | (unique, 0x1000044d, 8) = cast((register, 0x5028, 8)) | (unique, 0x1000044d, 8) | (register, 0x5028, 8) | inferred |
| 150 | 0x33aa54 | (register, 0x4800, 2) = piece((register, 0x5062, 1), (register, 0x5060, 1)) | (register, 0x4800, 2) | (register, 0x5062, 1), (register, 0x5060, 1) | inferred |
| 151 | 0x33aa54 | (register, 0x5068, 1) = subpiece((unique, 0x100001c0, 2), (const, 0x0, 4)) | (register, 0x5068, 1) | (unique, 0x100001c0, 2), (const, 0x0, 4) | inferred |
| 152 | 0x33aa54 | (register, 0x506a, 1) = subpiece((unique, 0x100001c2, 2), (const, 0x0, 4)) | (register, 0x506a, 1) | (unique, 0x100001c2, 2), (const, 0x0, 4) | inferred |
| 153 | 0x33aa54 | (register, 0x506c, 1) = subpiece((unique, 0x1000015e, 2), (const, 0x0, 4)) | (register, 0x506c, 1) | (unique, 0x1000015e, 2), (const, 0x0, 4) | inferred |
| 154 | 0x33aa54 | (register, 0x506e, 1) = subpiece((unique, 0x10000160, 2), (const, 0x0, 4)) | (register, 0x506e, 1) | (unique, 0x10000160, 2), (const, 0x0, 4) | inferred |
| 155 | 0x33aa58 | (register, 0x5080, 8) = int_and((unique, 0x1000004e, 8), (const, 0xf8f8f8f8f8f8f8f8, 8)) | (register, 0x5080, 8) | (unique, 0x1000004e, 8), (const, 0xf8f8f8f8f8f8f8f8, 8) | inferred |
| 156 | 0x33aa58 | (unique, 0x10000058, 3) = piece((register, 0x50c4, 1), (register, 0x4800, 2)) | (unique, 0x10000058, 3) | (register, 0x50c4, 1), (register, 0x4800, 2) | inferred |
| 157 | 0x33aa58 | (unique, 0x1000005b, 4) = piece((register, 0x50c6, 1), (unique, 0x10000058, 3)) | (unique, 0x1000005b, 4) | (register, 0x50c6, 1), (unique, 0x10000058, 3) | inferred |
| 158 | 0x33aa58 | (unique, 0x1000005f, 5) = piece((register, 0x50c8, 1), (unique, 0x1000005b, 4)) | (unique, 0x1000005f, 5) | (register, 0x50c8, 1), (unique, 0x1000005b, 4) | inferred |
| 159 | 0x33aa58 | (unique, 0x10000064, 6) = piece((register, 0x50ca, 1), (unique, 0x1000005f, 5)) | (unique, 0x10000064, 6) | (register, 0x50ca, 1), (unique, 0x1000005f, 5) | inferred |
| 160 | 0x33aa58 | (unique, 0x1000006a, 7) = piece((register, 0x50cc, 1), (unique, 0x10000064, 6)) | (unique, 0x1000006a, 7) | (register, 0x50cc, 1), (unique, 0x10000064, 6) | inferred |
| 161 | 0x33aa58 | (unique, 0x1000004e, 8) = piece((register, 0x50ce, 1), (unique, 0x1000006a, 7)) | (unique, 0x1000004e, 8) | (register, 0x50ce, 1), (unique, 0x1000006a, 7) | inferred |
| 162 | 0x33aa5c | (register, 0x5022, 1) = subpiece((unique, 0x100002cf, 8), (const, 0x0, 4)) | (register, 0x5022, 1) | (unique, 0x100002cf, 8), (const, 0x0, 4) | inferred |
| 163 | 0x33aa5c | (register, 0x5024, 1) = subpiece((unique, 0x100002d7, 8), (const, 0x0, 4)) | (register, 0x5024, 1) | (unique, 0x100002d7, 8), (const, 0x0, 4) | inferred |
| 164 | 0x33aa5c | (register, 0x5026, 1) = subpiece((unique, 0x100002df, 8), (const, 0x0, 4)) | (register, 0x5026, 1) | (unique, 0x100002df, 8), (const, 0x0, 4) | inferred |
| 165 | 0x33aa5c | (register, 0x5028, 1) = subpiece((register, 0x5028, 8), (const, 0x0, 4)) | (register, 0x5028, 1) | (register, 0x5028, 8), (const, 0x0, 4) | inferred |
| 166 | 0x33aa5c | (register, 0x502a, 1) = subpiece((unique, 0x100002e7, 8), (const, 0x0, 4)) | (register, 0x502a, 1) | (unique, 0x100002e7, 8), (const, 0x0, 4) | inferred |
| 167 | 0x33aa5c | (register, 0x502c, 1) = subpiece((unique, 0x100002ef, 8), (const, 0x0, 4)) | (register, 0x502c, 1) | (unique, 0x100002ef, 8), (const, 0x0, 4) | inferred |
| 168 | 0x33aa5c | (register, 0x502e, 1) = subpiece((unique, 0x100002f7, 8), (const, 0x0, 4)) | (register, 0x502e, 1) | (unique, 0x100002f7, 8), (const, 0x0, 4) | inferred |
| 169 | 0x33aa5c | (unique, 0x1000016c, 1) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (unique, 0x1000016c, 1) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 170 | 0x33aa5c | (unique, 0x100002cf, 8) = int_right((unique, 0x10000455, 8), (const, 0x10, 4)) | (unique, 0x100002cf, 8) | (unique, 0x10000455, 8), (const, 0x10, 4) | inferred |
| 171 | 0x33aa5c | (unique, 0x100002d7, 8) = int_right((unique, 0x1000045d, 8), (const, 0x20, 4)) | (unique, 0x100002d7, 8) | (unique, 0x1000045d, 8), (const, 0x20, 4) | inferred |
| 172 | 0x33aa5c | (unique, 0x100002df, 8) = int_right((unique, 0x10000465, 8), (const, 0x30, 4)) | (unique, 0x100002df, 8) | (unique, 0x10000465, 8), (const, 0x30, 4) | inferred |
| 173 | 0x33aa5c | (unique, 0x100002e7, 8) = int_right((unique, 0x1000046d, 8), (const, 0x10, 4)) | (unique, 0x100002e7, 8) | (unique, 0x1000046d, 8), (const, 0x10, 4) | inferred |
| 174 | 0x33aa5c | (unique, 0x100002ef, 8) = int_right((unique, 0x10000475, 8), (const, 0x20, 4)) | (unique, 0x100002ef, 8) | (unique, 0x10000475, 8), (const, 0x20, 4) | inferred |
| 175 | 0x33aa5c | (unique, 0x100002f7, 8) = int_right((unique, 0x1000047d, 8), (const, 0x30, 4)) | (unique, 0x100002f7, 8) | (unique, 0x1000047d, 8), (const, 0x30, 4) | inferred |
| 176 | 0x33aa5c | (unique, 0x10000455, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000455, 8) | (register, 0x5020, 8) | inferred |
| 177 | 0x33aa5c | (unique, 0x1000045d, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000045d, 8) | (register, 0x5020, 8) | inferred |
| 178 | 0x33aa5c | (unique, 0x10000465, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000465, 8) | (register, 0x5020, 8) | inferred |
| 179 | 0x33aa5c | (unique, 0x1000046d, 8) = cast((register, 0x5028, 8)) | (unique, 0x1000046d, 8) | (register, 0x5028, 8) | inferred |
| 180 | 0x33aa5c | (unique, 0x10000475, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000475, 8) | (register, 0x5028, 8) | inferred |
| 181 | 0x33aa5c | (unique, 0x1000047d, 8) = cast((register, 0x5028, 8)) | (unique, 0x1000047d, 8) | (register, 0x5028, 8) | inferred |
| 182 | 0x33aa60 | (register, 0x50a0, 8) = int_and((unique, 0x1000009d, 8), (const, 0xf8f8f8f8f8f8f8f8, 8)) | (register, 0x50a0, 8) | (unique, 0x1000009d, 8), (const, 0xf8f8f8f8f8f8f8f8, 8) | inferred |
| 183 | 0x33aa60 | (unique, 0x100000a7, 3) = piece((register, 0x5064, 1), (register, 0x4800, 2)) | (unique, 0x100000a7, 3) | (register, 0x5064, 1), (register, 0x4800, 2) | inferred |
| 184 | 0x33aa60 | (unique, 0x100000aa, 4) = piece((register, 0x5066, 1), (unique, 0x100000a7, 3)) | (unique, 0x100000aa, 4) | (register, 0x5066, 1), (unique, 0x100000a7, 3) | inferred |
| 185 | 0x33aa60 | (unique, 0x100000ae, 5) = piece((register, 0x5068, 1), (unique, 0x100000aa, 4)) | (unique, 0x100000ae, 5) | (register, 0x5068, 1), (unique, 0x100000aa, 4) | inferred |
| 186 | 0x33aa60 | (unique, 0x100000b3, 6) = piece((register, 0x506a, 1), (unique, 0x100000ae, 5)) | (unique, 0x100000b3, 6) | (register, 0x506a, 1), (unique, 0x100000ae, 5) | inferred |
| 187 | 0x33aa60 | (unique, 0x100000b9, 7) = piece((register, 0x506c, 1), (unique, 0x100000b3, 6)) | (unique, 0x100000b9, 7) | (register, 0x506c, 1), (unique, 0x100000b3, 6) | inferred |
| 188 | 0x33aa60 | (unique, 0x1000009d, 8) = piece((register, 0x506e, 1), (unique, 0x100000b9, 7)) | (unique, 0x1000009d, 8) | (register, 0x506e, 1), (unique, 0x100000b9, 7) | inferred |
| 189 | 0x33aa64 | (register, 0x50c0, 1) = int_left((unique, 0x1000016c, 1), (const, 0x3, 1)) | (register, 0x50c0, 1) | (unique, 0x1000016c, 1), (const, 0x3, 1) | inferred |
| 190 | 0x33aa64 | (register, 0x50c1, 1) = int_left((register, 0x5022, 1), (const, 0x3, 1)) | (register, 0x50c1, 1) | (register, 0x5022, 1), (const, 0x3, 1) | inferred |
| 191 | 0x33aa64 | (register, 0x50c2, 1) = int_left((register, 0x5024, 1), (const, 0x3, 1)) | (register, 0x50c2, 1) | (register, 0x5024, 1), (const, 0x3, 1) | inferred |
| 192 | 0x33aa64 | (register, 0x50c3, 1) = int_left((register, 0x5026, 1), (const, 0x3, 1)) | (register, 0x50c3, 1) | (register, 0x5026, 1), (const, 0x3, 1) | inferred |
| 193 | 0x33aa64 | (register, 0x50c4, 1) = int_left((register, 0x5028, 1), (const, 0x3, 1)) | (register, 0x50c4, 1) | (register, 0x5028, 1), (const, 0x3, 1) | inferred |
| 194 | 0x33aa64 | (register, 0x50c5, 1) = int_left((register, 0x502a, 1), (const, 0x3, 1)) | (register, 0x50c5, 1) | (register, 0x502a, 1), (const, 0x3, 1) | inferred |
| 195 | 0x33aa64 | (register, 0x50c6, 1) = int_left((register, 0x502c, 1), (const, 0x3, 1)) | (register, 0x50c6, 1) | (register, 0x502c, 1), (const, 0x3, 1) | inferred |
| 196 | 0x33aa64 | (register, 0x50c7, 1) = int_left((register, 0x502e, 1), (const, 0x3, 1)) | (register, 0x50c7, 1) | (register, 0x502e, 1), (const, 0x3, 1) | inferred |
| 197 | 0x33aa68 | (unique, 0x23700, 8) = (register, 0x4030, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4030, 8), (const, 0x10, 8) | exact |
| 198 | 0x33aa6c | *((unique, 0x24100, 8)) = (register, 0x5080, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5080, 1) | exact |
| 199 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 200 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x50a0, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 1) | exact |
| 201 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 202 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x50c0, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c0, 1) | exact |
| 203 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 204 | 0x33aa6c | *((register, 0x3104, 8)) = (unique, 0x1000016a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (unique, 0x1000016a, 1) | exact |
| 205 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 206 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x5081, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1) | exact |
| 207 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 208 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x50a1, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a1, 1) | exact |
| 209 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 210 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x50c1, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c1, 1) | exact |
| 211 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 212 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x5082, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1) | exact |
| 213 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 214 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x5082, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1) | exact |
| 215 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 216 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x50a2, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a2, 1) | exact |
| 217 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 218 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x50c2, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c2, 1) | exact |
| 219 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 220 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x5084, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1) | exact |
| 221 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 222 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x5083, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1) | exact |
| 223 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 224 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x50a3, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a3, 1) | exact |
| 225 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 226 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x50c3, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c3, 1) | exact |
| 227 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 228 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x5086, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1) | exact |
| 229 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 230 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x5084, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1) | exact |
| 231 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 232 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x50a4, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 1) | exact |
| 233 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 234 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x50c4, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c4, 1) | exact |
| 235 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 236 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x5088, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5088, 1) | exact |
| 237 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 238 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x5085, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1) | exact |
| 239 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 240 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x50a5, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a5, 1) | exact |
| 241 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 242 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x50c5, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c5, 1) | exact |
| 243 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 244 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x508a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508a, 1) | exact |
| 245 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 246 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x5086, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1) | exact |
| 247 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 248 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x50a6, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a6, 1) | exact |
| 249 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 250 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x50c6, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c6, 1) | exact |
| 251 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 252 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x508c, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508c, 1) | exact |
| 253 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 254 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x5087, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1) | exact |
| 255 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 256 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x50a7, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a7, 1) | exact |
| 257 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 258 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x50c7, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c7, 1) | exact |
| 259 | 0x33aa6c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 260 | 0x33aa6c | *((register, 0x3104, 8)) = (register, 0x508e, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508e, 1) | exact |
| 261 | 0x33aa6c | (register, 0x5080, 1) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 1) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 262 | 0x33aa6c | (register, 0x5081, 1) = subpiece((unique, 0x100002ff, 8), (const, 0x0, 4)) | (register, 0x5081, 1) | (unique, 0x100002ff, 8), (const, 0x0, 4) | inferred |
| 263 | 0x33aa6c | (register, 0x5082, 1) = subpiece((unique, 0x10000307, 8), (const, 0x0, 4)) | (register, 0x5082, 1) | (unique, 0x10000307, 8), (const, 0x0, 4) | inferred |
| 264 | 0x33aa6c | (register, 0x5083, 1) = subpiece((unique, 0x1000030f, 8), (const, 0x0, 4)) | (register, 0x5083, 1) | (unique, 0x1000030f, 8), (const, 0x0, 4) | inferred |
| 265 | 0x33aa6c | (register, 0x5084, 1) = subpiece((unique, 0x10000317, 8), (const, 0x0, 4)) | (register, 0x5084, 1) | (unique, 0x10000317, 8), (const, 0x0, 4) | inferred |
| 266 | 0x33aa6c | (register, 0x5085, 1) = subpiece((unique, 0x1000031f, 8), (const, 0x0, 4)) | (register, 0x5085, 1) | (unique, 0x1000031f, 8), (const, 0x0, 4) | inferred |
| 267 | 0x33aa6c | (register, 0x5086, 1) = subpiece((unique, 0x10000327, 8), (const, 0x0, 4)) | (register, 0x5086, 1) | (unique, 0x10000327, 8), (const, 0x0, 4) | inferred |
| 268 | 0x33aa6c | (register, 0x5087, 1) = subpiece((unique, 0x1000032f, 8), (const, 0x0, 4)) | (register, 0x5087, 1) | (unique, 0x1000032f, 8), (const, 0x0, 4) | inferred |
| 269 | 0x33aa6c | (register, 0x50a0, 1) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 1) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 270 | 0x33aa6c | (register, 0x50a1, 1) = subpiece((unique, 0x10000337, 8), (const, 0x0, 4)) | (register, 0x50a1, 1) | (unique, 0x10000337, 8), (const, 0x0, 4) | inferred |
| 271 | 0x33aa6c | (register, 0x50a2, 1) = subpiece((unique, 0x1000033f, 8), (const, 0x0, 4)) | (register, 0x50a2, 1) | (unique, 0x1000033f, 8), (const, 0x0, 4) | inferred |
| 272 | 0x33aa6c | (register, 0x50a3, 1) = subpiece((unique, 0x10000347, 8), (const, 0x0, 4)) | (register, 0x50a3, 1) | (unique, 0x10000347, 8), (const, 0x0, 4) | inferred |
| 273 | 0x33aa6c | (register, 0x50a4, 1) = subpiece((unique, 0x1000034f, 8), (const, 0x0, 4)) | (register, 0x50a4, 1) | (unique, 0x1000034f, 8), (const, 0x0, 4) | inferred |
| 274 | 0x33aa6c | (register, 0x50a5, 1) = subpiece((unique, 0x10000357, 8), (const, 0x0, 4)) | (register, 0x50a5, 1) | (unique, 0x10000357, 8), (const, 0x0, 4) | inferred |
| 275 | 0x33aa6c | (register, 0x50a6, 1) = subpiece((unique, 0x1000035f, 8), (const, 0x0, 4)) | (register, 0x50a6, 1) | (unique, 0x1000035f, 8), (const, 0x0, 4) | inferred |
| 276 | 0x33aa6c | (register, 0x50a7, 1) = subpiece((unique, 0x10000367, 8), (const, 0x0, 4)) | (register, 0x50a7, 1) | (unique, 0x10000367, 8), (const, 0x0, 4) | inferred |
| 277 | 0x33aa6c | (unique, 0x100002ff, 8) = int_right((register, 0x5080, 8), (const, 0x8, 4)) | (unique, 0x100002ff, 8) | (register, 0x5080, 8), (const, 0x8, 4) | inferred |
| 278 | 0x33aa6c | (unique, 0x10000307, 8) = int_right((register, 0x5080, 8), (const, 0x10, 4)) | (unique, 0x10000307, 8) | (register, 0x5080, 8), (const, 0x10, 4) | inferred |
| 279 | 0x33aa6c | (unique, 0x1000030f, 8) = int_right((register, 0x5080, 8), (const, 0x18, 4)) | (unique, 0x1000030f, 8) | (register, 0x5080, 8), (const, 0x18, 4) | inferred |
| 280 | 0x33aa6c | (unique, 0x10000317, 8) = int_right((register, 0x5080, 8), (const, 0x20, 4)) | (unique, 0x10000317, 8) | (register, 0x5080, 8), (const, 0x20, 4) | inferred |
| 281 | 0x33aa6c | (unique, 0x1000031f, 8) = int_right((register, 0x5080, 8), (const, 0x28, 4)) | (unique, 0x1000031f, 8) | (register, 0x5080, 8), (const, 0x28, 4) | inferred |
| 282 | 0x33aa6c | (unique, 0x10000327, 8) = int_right((register, 0x5080, 8), (const, 0x30, 4)) | (unique, 0x10000327, 8) | (register, 0x5080, 8), (const, 0x30, 4) | inferred |
| 283 | 0x33aa6c | (unique, 0x1000032f, 8) = int_right((register, 0x5080, 8), (const, 0x38, 4)) | (unique, 0x1000032f, 8) | (register, 0x5080, 8), (const, 0x38, 4) | inferred |
| 284 | 0x33aa6c | (unique, 0x10000337, 8) = int_right((register, 0x50a0, 8), (const, 0x8, 4)) | (unique, 0x10000337, 8) | (register, 0x50a0, 8), (const, 0x8, 4) | inferred |
| 285 | 0x33aa6c | (unique, 0x1000033f, 8) = int_right((register, 0x50a0, 8), (const, 0x10, 4)) | (unique, 0x1000033f, 8) | (register, 0x50a0, 8), (const, 0x10, 4) | inferred |
| 286 | 0x33aa6c | (unique, 0x10000347, 8) = int_right((register, 0x50a0, 8), (const, 0x18, 4)) | (unique, 0x10000347, 8) | (register, 0x50a0, 8), (const, 0x18, 4) | inferred |
| 287 | 0x33aa6c | (unique, 0x1000034f, 8) = int_right((register, 0x50a0, 8), (const, 0x20, 4)) | (unique, 0x1000034f, 8) | (register, 0x50a0, 8), (const, 0x20, 4) | inferred |
| 288 | 0x33aa6c | (unique, 0x10000357, 8) = int_right((register, 0x50a0, 8), (const, 0x28, 4)) | (unique, 0x10000357, 8) | (register, 0x50a0, 8), (const, 0x28, 4) | inferred |
| 289 | 0x33aa6c | (unique, 0x1000035f, 8) = int_right((register, 0x50a0, 8), (const, 0x30, 4)) | (unique, 0x1000035f, 8) | (register, 0x50a0, 8), (const, 0x30, 4) | inferred |
| 290 | 0x33aa6c | (unique, 0x10000367, 8) = int_right((register, 0x50a0, 8), (const, 0x38, 4)) | (unique, 0x10000367, 8) | (register, 0x50a0, 8), (const, 0x38, 4) | inferred |
| 291 | 0x33aa70 | (unique, 0x31400, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 292 | 0x33aa70 | if ((unique, 0x31400, 1)) goto (ram, 0x33aa0c, 1) |  | (ram, 0x33aa0c, 1), (unique, 0x31400, 1) | inferred |
| 293 | 0x33aa74 | (register, 0x4090, 4) = subpiece((register, 0x4090, 8), (const, 0x0, 4)) | (register, 0x4090, 4) | (register, 0x4090, 8), (const, 0x0, 4) | inferred |
| 294 | 0x33aa78 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 295 | 0x33aa78 | if ((unique, 0x31500, 1)) goto (ram, 0x33aabc, 1) |  | (ram, 0x33aabc, 1), (unique, 0x31500, 1) | inferred |
| 296 | 0x33aa7c | (unique, 0x23700, 8) = ptradd((register, 0x4028, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 297 | 0x33aa7c | (register, 0x4020, 8) = phi((unique, 0x100003b9, 8), (unique, 0x100003b9, 8), (unique, 0x24100, 8)) | (register, 0x4020, 8) | (unique, 0x100003b9, 8), (unique, 0x100003b9, 8), (unique, 0x24100, 8) | inferred |
| 298 | 0x33aa7c | (register, 0x4028, 8) = phi((unique, 0x100003c1, 8), (unique, 0x100003c1, 8), (unique, 0x24100, 8)) | (register, 0x4028, 8) | (unique, 0x100003c1, 8), (unique, 0x100003c1, 8), (unique, 0x24100, 8) | inferred |
| 299 | 0x33aa7c | (register, 0x4030, 4) = phi((register, 0x4030, 4), (register, 0x4030, 4), (register, 0x4090, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (register, 0x4030, 4), (register, 0x4090, 4) | inferred |
| 300 | 0x33aa80 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4030, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4030, 4) | exact |
| 301 | 0x33aa80 | (unique, 0x10000391, 8) = copy((register, 0x4020, 8)) | (unique, 0x10000391, 8) | (register, 0x4020, 8) | inferred |
| 302 | 0x33aa84 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 303 | 0x33aa84 | (register, 0x4020, 8) = phi((unique, 0x10000391, 8), (unique, 0x10000399, 8)) | (register, 0x4020, 8) | (unique, 0x10000391, 8), (unique, 0x10000399, 8) | inferred |
| 304 | 0x33aa84 | (register, 0x4028, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4028, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 305 | 0x33aa84 | (register, 0x4030, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4030, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 306 | 0x33aa84 | (register, 0x4020, 8) = ptradd((register, 0x4020, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 307 | 0x33aa88 | (unique, 0x78c00, 4) = (register, 0x4030, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4030, 4), (const, 0xffffffff, 4) | exact |
| 308 | 0x33aa90 | (unique, 0x10000176, 2) = int_right((unique, 0x4a700, 2), (const, 0x7, 4)) | (unique, 0x10000176, 2) | (unique, 0x4a700, 2), (const, 0x7, 4) | inferred |
| 309 | 0x33aa94 | (unique, 0x10000200, 2) = int_right((unique, 0x4a700, 2), (const, 0x2, 4)) | (unique, 0x10000200, 2) | (unique, 0x4a700, 2), (const, 0x2, 4) | inferred |
| 310 | 0x33aa98 | (unique, 0x74e00, 1) = int_left((unique, 0x10000202, 1), (const, 0x3, 4)) | (unique, 0x74e00, 1) | (unique, 0x10000202, 1), (const, 0x3, 4) | inferred |
| 311 | 0x33aa9c | *((register, 0x4028, 8)) = (unique, 0x10000219, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x10000219, 1) | exact |
| 312 | 0x33aa9c | (unique, 0x10000219, 1) = subpiece((unique, 0x1000036f, 2), (const, 0x0, 4)) | (unique, 0x10000219, 1) | (unique, 0x1000036f, 2), (const, 0x0, 4) | inferred |
| 313 | 0x33aa9c | (unique, 0x1000036f, 2) = int_sright((unique, 0x10000485, 2), (const, 0xf, 4)) | (unique, 0x1000036f, 2) | (unique, 0x10000485, 2), (const, 0xf, 4) | inferred |
| 314 | 0x33aa9c | (unique, 0x10000485, 2) = cast((unique, 0x4a700, 2)) | (unique, 0x10000485, 2) | (unique, 0x4a700, 2) | inferred |
| 315 | 0x33aaa0 | (unique, 0x74e00, 1) = int_and((unique, 0x1000021a, 1), (const, 0xf8, 1)) | (unique, 0x74e00, 1) | (unique, 0x1000021a, 1), (const, 0xf8, 1) | inferred |
| 316 | 0x33aaa4 | (unique, 0x74e00, 1) = int_and((unique, 0x1000021c, 1), (const, 0xf8, 1)) | (unique, 0x74e00, 1) | (unique, 0x1000021c, 1), (const, 0xf8, 1) | inferred |
| 317 | 0x33aaa8 | (unique, 0xcb00, 8) = ptradd((register, 0x4028, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4028, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 318 | 0x33aaa8 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 319 | 0x33aaa8 | (unique, 0x10000202, 1) = subpiece((unique, 0x4a700, 2), (const, 0x0, 4)) | (unique, 0x10000202, 1) | (unique, 0x4a700, 2), (const, 0x0, 4) | inferred |
| 320 | 0x33aaac | (unique, 0xcb00, 8) = ptradd((register, 0x4028, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4028, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 321 | 0x33aaac | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 322 | 0x33aaac | (unique, 0x1000021a, 1) = subpiece((unique, 0x10000176, 2), (const, 0x0, 4)) | (unique, 0x1000021a, 1) | (unique, 0x10000176, 2), (const, 0x0, 4) | inferred |
| 323 | 0x33aab0 | (unique, 0xcb00, 8) = ptradd((register, 0x4028, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4028, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 324 | 0x33aab0 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 325 | 0x33aab0 | (unique, 0x1000021c, 1) = subpiece((unique, 0x10000200, 2), (const, 0x0, 4)) | (unique, 0x1000021c, 1) | (unique, 0x10000200, 2), (const, 0x0, 4) | inferred |
| 326 | 0x33aab4 | (unique, 0x23700, 8) = ptradd((register, 0x4028, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 327 | 0x33aab8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 328 | 0x33aab8 | if ((unique, 0x31300, 1)) goto (ram, 0x33aa84, 1) |  | (ram, 0x33aa84, 1), (unique, 0x31300, 1) | inferred |
| 329 | 0x33aab8 | (unique, 0x10000399, 8) = copy((register, 0x4020, 8)) | (unique, 0x10000399, 8) | (register, 0x4020, 8) | inferred |
| 330 | 0x33aabc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 331 | 0x33aac0 | (unique, 0x24100, 8) = ptradd((register, 0x4018, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4018, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 332 | 0x33aac4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 333 | 0x33aac4 | (register, 0x4048, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 334 | 0x33aac8 | (unique, 0x1000048f, 8) = (unique, 0x10000487, 8) + (register, 0x4068, 8) | (unique, 0x1000048f, 8) | (unique, 0x10000487, 8), (register, 0x4068, 8) | exact |
| 335 | 0x33aac8 | (unique, 0x10000487, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000487, 8) | (register, 0x4010, 8) | inferred |
| 336 | 0x33aac8 | (unique, 0x24100, 8) = cast((unique, 0x1000048f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000048f, 8) | inferred |
| 337 | 0x33aacc | if ((register, 0x108, 1)) goto (ram, 0x33a998, 1) |  | (ram, 0x33a998, 1), (register, 0x108, 1) | inferred |
| 338 | 0x33aad8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x33a944\n0x33a954"]
    BB1["Block 1\n0x33a958\n0x33a994"]
    BB2["Block 2\n0x33a998\n0x33a99c"]
    BB3["Block 3\n0x33a9a0\n0x33a9a8"]
    BB4["Block 4\n0x33a9ac\n0x33a9b4"]
    BB5["Block 5\n0x33a9b8\n0x33a9d0"]
    BB6["Block 6\n0x33a9d4\n0x33a9e4"]
    BB7["Block 7\n0x33a9ec\n0x33a9f4"]
    BB8["Block 8\n0x33a9f8\n0x33aa08"]
    BB9["Block 9\n0x33aa0c\n0x33aa70"]
    BB10["Block 10\n0x33aa74\n0x33aa78"]
    BB11["Block 11\n0x33aa7c\n0x33aa80"]
    BB12["Block 12\n0x33aa84\n0x33aab8"]
    BB13["Block 13\n0x33aabc\n0x33aacc"]
    BB14["Block 14\n0x33aad0\n0x33aad8"]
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
| 0 | 0x33a944 | 0x33a954 | 0 | 2 |
| 1 | 0x33a958 | 0x33a994 | 1 | 1 |
| 2 | 0x33a998 | 0x33a99c | 2 | 2 |
| 3 | 0x33a9a0 | 0x33a9a8 | 1 | 2 |
| 4 | 0x33a9ac | 0x33a9b4 | 1 | 2 |
| 5 | 0x33a9b8 | 0x33a9d0 | 1 | 2 |
| 6 | 0x33a9d4 | 0x33a9e4 | 1 | 2 |
| 7 | 0x33a9ec | 0x33a9f4 | 2 | 1 |
| 8 | 0x33a9f8 | 0x33aa08 | 2 | 1 |
| 9 | 0x33aa0c | 0x33aa70 | 2 | 2 |
| 10 | 0x33aa74 | 0x33aa78 | 1 | 2 |
| 11 | 0x33aa7c | 0x33aa80 | 3 | 1 |
| 12 | 0x33aa84 | 0x33aab8 | 2 | 2 |
| 13 | 0x33aabc | 0x33aacc | 3 | 2 |
| 14 | 0x33aad0 | 0x33aad8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x33a944\n0x33a957"]
    BB1["Block 1\n0x33a958\n0x33a997"]
    BB2["Block 2\n0x33a998\n0x33a99f"]
    BB3["Block 3\n0x33a9a0\n0x33a9ab"]
    BB4["Block 4\n0x33a9ac\n0x33a9b7"]
    BB5["Block 5\n0x33a9b8\n0x33a9d3"]
    BB6["Block 6\n0x33a9d4\n0x33a9e7"]
    BB7["Block 7\n0x33a9e8\n0x33a9eb"]
    BB8["Block 8\n0x33a9ec\n0x33a9f7"]
    BB9["Block 9\n0x33a9f8\n0x33aa0b"]
    BB10["Block 10\n0x33aa0c\n0x33aa73"]
    BB11["Block 11\n0x33aa74\n0x33aa7b"]
    BB12["Block 12\n0x33aa7c\n0x33aa83"]
    BB13["Block 13\n0x33aa84\n0x33aabb"]
    BB14["Block 14\n0x33aabc\n0x33aacf"]
    BB15["Block 15\n0x33aad0\n0x33aadb"]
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
| 0 | 0x33a944 | 0x33a957 | 5 |
| 1 | 0x33a958 | 0x33a997 | 16 |
| 2 | 0x33a998 | 0x33a99f | 2 |
| 3 | 0x33a9a0 | 0x33a9ab | 3 |
| 4 | 0x33a9ac | 0x33a9b7 | 3 |
| 5 | 0x33a9b8 | 0x33a9d3 | 7 |
| 6 | 0x33a9d4 | 0x33a9e7 | 5 |
| 7 | 0x33a9e8 | 0x33a9eb | 1 |
| 8 | 0x33a9ec | 0x33a9f7 | 3 |
| 9 | 0x33a9f8 | 0x33aa0b | 5 |
| 10 | 0x33aa0c | 0x33aa73 | 26 |
| 11 | 0x33aa74 | 0x33aa7b | 2 |
| 12 | 0x33aa7c | 0x33aa83 | 2 |
| 13 | 0x33aa84 | 0x33aabb | 14 |
| 14 | 0x33aabc | 0x33aacf | 5 |
| 15 | 0x33aad0 | 0x33aadb | 3 |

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
| `0x866da8` | — | — | INDIRECTION | No | Yes |
| `0x888018` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwImageSetFromRaster1555 | — | WRITE | Yes | Yes |
