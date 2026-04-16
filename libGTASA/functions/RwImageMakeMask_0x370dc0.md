# Function: `RwImageMakeMask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x370dc0` |
| **Signature** | `RwImage * RwImageMakeMask(RwImage * image)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x370dc0` .. `0x370f57` |

## Function Metadata

**Comment:**

baimage.cpp:1089
DWARF DIE: e2de6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x370dc0
 * Signature: RwImage * RwImageMakeMask(RwImage * image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10e, 4) | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: long | long
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: ulong | ulong
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: RwImage * | RwImage
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: uint | uint
 */

/* baimage.cpp:1089
   DWARF DIE: e2de6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwImage * RwImageMakeMask(RwImage *image)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte bVar5;
  ulong uVar6;
  uint uVar7;
  undefined1[16] auVar8 [16];
  byte bVar9;
  ulong uVar10;
  RwUInt8 *pRVar11;
  int iVar12;
  RwRGBA *pRVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  byte *pbVar17;
  long lVar18;
  undefined1 uVar19;
  undefined1[16] auVar20 [16];
  undefined1[16] auVar21 [16];
  undefined1[16] auVar22 [16];
  undefined8 uVar23;
  
                    /* Unresolved local var: RwInt32 i@[???] */
  uVar7 = image->depth;
  if (uVar7 != 4) {
    if (uVar7 == 0x20) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwUInt8 * cpSpan@[???]
                       Unresolved local var: RwInt32 j@[???] */
      iVar16 = image->height;
      if (iVar16 < 1) {
        return image;
      }
      pRVar11 = image->cpPixels;
      uVar15 = (ulong)(uint)image->width;
      iVar12 = 0;
      do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RwRGBA * rpCur@[???] */
        if (0 < (int)uVar15) {
          lVar14 = 0;
                    /* Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: RwInt32 nOpacity@[???] */
          pbVar17 = pRVar11 + 1;
          do {
            lVar14 = lVar14 + 1;
            bVar9 = *pbVar17;
            if (*pbVar17 <= pbVar17[-1]) {
              bVar9 = pbVar17[-1];
            }
            bVar5 = pbVar17[1];
            if (pbVar17[1] <= bVar9) {
              bVar5 = bVar9;
            }
            pbVar17[2] = bVar5;
            uVar15 = (ulong)image->width;
            pbVar17 = pbVar17 + 4;
          } while (lVar14 < (long)uVar15);
          iVar16 = image->height;
        }
        iVar12 = iVar12 + 1;
        pRVar11 = pRVar11 + image->stride;
      } while (iVar12 < iVar16);
      return image;
    }
    if (uVar7 != 8) {
      return image;
    }
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwInt32 palSize@[???]
                       Unresolved local var: RwRGBA * rpPal@[???] */
  pRVar13 = image->palette;
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwInt32 nOpacity@[???] */
  uVar10 = (ulong)(1 << (ulong)(uVar7 & 0x1f));
  uVar15 = uVar10;
  if ((long)uVar10 < 2) {
    uVar15 = 1;
  }
  if (uVar15 < 8) {
    lVar14 = 0;
  }
  else {
    uVar6 = 8;
    if ((uVar15 & 7) != 0) {
      uVar6 = uVar15 & 7;
    }
    lVar14 = uVar15 - uVar6;
    if (lVar14 != 0) {
      pRVar11 = &pRVar13[3].super_RwRGBA_Base.field_0.field_0.alpha;
      lVar18 = lVar14;
      do {
        uVar23 = NEON_umax(CONCAT17(pRVar11[0xe],
                                    CONCAT16(pRVar11[10],
                                             CONCAT15(pRVar11[6],
                                                      CONCAT14(pRVar11[2],
                                                               CONCAT13(pRVar11[-2],
                                                                        CONCAT12(pRVar11[-6],
                                                                                 CONCAT11(pRVar11[
                                                  -10],pRVar11[-0xe]))))))),
                           CONCAT17(pRVar11[0xd],
                                    CONCAT16(pRVar11[9],
                                             CONCAT15(pRVar11[5],
                                                      CONCAT14(pRVar11[1],
                                                               CONCAT13(((
                                                  anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0
                                                  *)(pRVar11 + -3))->red,
                                                  CONCAT12(pRVar11[-7],
                                                           CONCAT11(pRVar11[-0xb],pRVar11[-0xf])))))
                                            )),1);
        uVar19 = (undefined1)((ulong)uVar23 >> 8);
        auVar20._1_3_ = 0;
        auVar20[0] = pRVar11[3];
        auVar20[4] = pRVar11[7];
        auVar20._5_3_ = 0;
        auVar20[8] = pRVar11[0xb];
        auVar20._9_3_ = 0;
        auVar20[0xc] = pRVar11[0xf];
        auVar20._13_3_ = 0;
        auVar21._1_3_ = 0;
        auVar21[0] = (byte)((ulong)uVar23 >> 0x20);
        auVar21[4] = (char)((ulong)uVar23 >> 0x28);
        auVar21._5_3_ = 0;
        auVar21[8] = (char)((ulong)uVar23 >> 0x30);
        auVar21._9_3_ = 0;
        auVar21[0xc] = (char)((ulong)uVar23 >> 0x38);
        auVar21._13_3_ = 0;
        auVar20 = NEON_umax(auVar21,auVar20,4);
        auVar22._5_3_ = 0;
        auVar22._0_5_ =
             CONCAT14(pRVar11[-9],(uint)CONCAT12(pRVar11[-9],(ushort)pRVar11[-0xd])) & 0xff0000ffff;
        auVar22[8] = pRVar11[-5];
        auVar22._9_3_ = 0;
        auVar22[0xc] = pRVar11[-1];
        auVar22._13_3_ = 0;
        auVar8._5_3_ = 0;
        auVar8._0_5_ = CONCAT14(uVar19,(uint)CONCAT12(uVar19,(ushort)(byte)uVar23)) & 0xff0000ffff;
        auVar8[8] = (char)((ulong)uVar23 >> 0x10);
        auVar8._9_3_ = 0;
        auVar8[0xc] = (char)((ulong)uVar23 >> 0x18);
        auVar8._13_3_ = 0;
        auVar22 = NEON_umax(auVar8,auVar22,4);
        puVar1 = pRVar11 + 4;
        puVar2 = pRVar11 + 8;
        puVar3 = pRVar11 + 0xc;
        puVar4 = pRVar11 + 0x10;
        lVar18 = lVar18 + -8;
        pRVar11[-0xc] = auVar22[0];
        pRVar11[-8] = auVar22[4];
        pRVar11[-4] = auVar22[8];
        *pRVar11 = auVar22[0xc];
        pRVar11 = pRVar11 + 0x20;
        *puVar1 = auVar20[0];
        *puVar2 = auVar20[4];
        *puVar3 = auVar20[8];
        *puVar4 = auVar20[0xc];
      } while (lVar18 != 0);
    }
  }
  pRVar11 = &pRVar13[lVar14].super_RwRGBA_Base.field_0.field_0.green;
  do {
    lVar14 = lVar14 + 1;
    bVar9 = *pRVar11;
    if (*pRVar11 <=
        ((anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0 *)(pRVar11 + -1))
        ->red) {
      bVar9 = ((anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0 *)
              (pRVar11 + -1))->red;
    }
    bVar5 = pRVar11[1];
    if (pRVar11[1] <= bVar9) {
      bVar5 = bVar9;
    }
    pRVar11[2] = bVar5;
    pRVar11 = pRVar11 + 4;
  } while (lVar14 < (long)uVar10);
  return image;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x370dc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x370dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x370dc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 3 | `0x370dc8` | **CBRANCH** | `` | `(ram, 0x370ddc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x370dcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 5 | `0x370dd0` | **CBRANCH** | `` | `(ram, 0x370e04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x370dd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 7 | `0x370dd8` | **CBRANCH** | `` | `(ram, 0x370f54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x370de0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 9 | `0x370de0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x370de0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 11 | `0x370de4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x370de4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x370de8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x370df0` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000044b, 8), (const, 0x2, 8)` | Signed integer less-than (<) |
| 15 | `0x370df0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 16 | `0x370df0` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 17 | `0x370df0` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x10000427, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x370df0` | **COPY** | `(unique, 0x10000427, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 19 | `0x370df0` | **CAST** | `(unique, 0x1000044b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 20 | `0x370df4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x3c900, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 21 | `0x370df8` | **CBRANCH** | `` | `(ram, 0x370e7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x370dfc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x370e00` | **BRANCH** | `` | `(ram, 0x370f1c, 1)` | Unconditional jump to target address |
| 24 | `0x370e04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x370e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x370e0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 27 | `0x370e0c` | **CBRANCH** | `` | `(ram, 0x370f54, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x370e10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x370e10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x370e14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x370e14` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000043f, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x370e14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x370e14` | **CAST** | `(unique, 0x1000043f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 34 | `0x370e18` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x370e1c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x370e1c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x370e1c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x370e1c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x370e1c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x370e20` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 41 | `0x370e20` | **CBRANCH** | `` | `(ram, 0x370e64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x370e24` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x370e28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x370e2c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x370e2c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 46 | `0x370e2c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x370e2c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x370e30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 49 | `0x370e34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x370e34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x370e38` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 52 | `0x370e40` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x4a100, 1), (unique, 0x4d400, 1)` | Unsigned integer less-than-or-equal (<=) |
| 53 | `0x370e40` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x370e40` | **MULTIEQUAL** | `(unique, 0x100002b1, 1)` | `(unique, 0x10000437, 1), (unique, 0x10000438, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x370e40` | **COPY** | `(unique, 0x10000437, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 56 | `0x370e40` | **COPY** | `(unique, 0x10000438, 1)` | `(unique, 0x4d400, 1)` | Direct copy/assignment of a value |
| 57 | `0x370e44` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (unique, 0x100002b1, 1)` | Unsigned integer less-than-or-equal (<=) |
| 58 | `0x370e48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 59 | `0x370e48` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000439, 1), (unique, 0x1000043a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x370e48` | **COPY** | `(unique, 0x10000439, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 61 | `0x370e48` | **COPY** | `(unique, 0x1000043a, 1)` | `(unique, 0x100002b1, 1)` | Direct copy/assignment of a value |
| 62 | `0x370e4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x370e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 64 | `0x370e50` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x370e50` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 66 | `0x370e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x370e54` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x370e5c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000443, 8)` | Signed integer less-than (<) |
| 69 | `0x370e5c` | **CBRANCH** | `` | `(ram, 0x370e2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 70 | `0x370e5c` | **CAST** | `(unique, 0x10000443, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 71 | `0x370e60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x370e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x370e64` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x370e64` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x370e64` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x370e64` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x370e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x370e68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 79 | `0x370e70` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x370e74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 81 | `0x370e74` | **CBRANCH** | `` | `(ram, 0x370e1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 82 | `0x370e7c` | **INT_AND** | `(register, 0x4058, 8)` | `(unique, 0x3c900, 8), (const, 0x7, 8)` | Bitwise AND |
| 83 | `0x370e80` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x3c900, 8), (const, 0x7, 8)` | Bitwise AND |
| 84 | `0x370e80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x370e88` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 86 | `0x370e88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x370e88` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000417, 8), (unique, 0x1000041f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x370e88` | **COPY** | `(unique, 0x10000417, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 89 | `0x370e88` | **COPY** | `(unique, 0x1000041f, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 90 | `0x370e8c` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x3c900, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 91 | `0x370e90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x370e90` | **CBRANCH** | `` | `(ram, 0x370f1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x370e94` | **PTRADD** | `(unique, 0x1000035e, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x370e94` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x1000035e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x370e94` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x370e94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000453, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x370e94` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x1000039e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x370e98` | **COPY** | `(unique, 0x1000042f, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 99 | `0x370e9c` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x370e9c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x370e9c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000042f, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x370ea0` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 103 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x370ea0` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 105 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x370ea0` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 107 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x370ea0` | **LOAD** | `(register, 0x5001, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 109 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x370ea0` | **LOAD** | `(register, 0x5021, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 111 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x370ea0` | **LOAD** | `(register, 0x5041, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 113 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x370ea0` | **LOAD** | `(register, 0x5002, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 115 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x370ea0` | **LOAD** | `(register, 0x5022, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 117 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x370ea0` | **LOAD** | `(register, 0x5042, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 119 | `0x370ea0` | **PTRADD** | `(unique, 0x1000045b, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x370ea0` | **LOAD** | `(register, 0x5003, 1)` | `(const, 0x1b1, 4), (unique, 0x10000376, 8)` | Load value from memory address |
| 121 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x370ea0` | **LOAD** | `(register, 0x5023, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 123 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x370ea0` | **LOAD** | `(register, 0x5043, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 125 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x370ea0` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 127 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x370ea0` | **LOAD** | `(register, 0x5024, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 129 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x370ea0` | **LOAD** | `(register, 0x5044, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 131 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x370ea0` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 133 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x370ea0` | **LOAD** | `(register, 0x5025, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 135 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x370ea0` | **LOAD** | `(register, 0x5045, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 137 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x370ea0` | **LOAD** | `(register, 0x5006, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 139 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x370ea0` | **LOAD** | `(register, 0x5026, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 141 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x370ea0` | **LOAD** | `(register, 0x5046, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 143 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x370ea0` | **LOAD** | `(register, 0x5007, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 145 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x370ea0` | **LOAD** | `(register, 0x5027, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 147 | `0x370ea0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x370ea0` | **LOAD** | `(register, 0x5047, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 149 | `0x370ea0` | **PIECE** | `(register, 0x5000, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 150 | `0x370ea0` | **PIECE** | `(register, 0x5000, 3)` | `(register, 0x5002, 1), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 151 | `0x370ea0` | **PIECE** | `(register, 0x5000, 4)` | `(register, 0x5003, 1), (register, 0x5000, 3)` | Concatenate two values into a larger one |
| 152 | `0x370ea0` | **PIECE** | `(register, 0x5000, 5)` | `(register, 0x5004, 1), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 153 | `0x370ea0` | **PIECE** | `(register, 0x5000, 6)` | `(register, 0x5005, 1), (register, 0x5000, 5)` | Concatenate two values into a larger one |
| 154 | `0x370ea0` | **PIECE** | `(register, 0x5000, 7)` | `(register, 0x5006, 1), (register, 0x5000, 6)` | Concatenate two values into a larger one |
| 155 | `0x370ea0` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5007, 1), (register, 0x5000, 7)` | Concatenate two values into a larger one |
| 156 | `0x370ea0` | **PIECE** | `(register, 0x5020, 2)` | `(register, 0x5021, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 157 | `0x370ea0` | **PIECE** | `(register, 0x5020, 3)` | `(register, 0x5022, 1), (register, 0x5020, 2)` | Concatenate two values into a larger one |
| 158 | `0x370ea0` | **PIECE** | `(register, 0x5020, 4)` | `(register, 0x5023, 1), (register, 0x5020, 3)` | Concatenate two values into a larger one |
| 159 | `0x370ea0` | **PIECE** | `(register, 0x5020, 5)` | `(register, 0x5024, 1), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 160 | `0x370ea0` | **PIECE** | `(register, 0x5020, 6)` | `(register, 0x5025, 1), (register, 0x5020, 5)` | Concatenate two values into a larger one |
| 161 | `0x370ea0` | **PIECE** | `(register, 0x5020, 7)` | `(register, 0x5026, 1), (register, 0x5020, 6)` | Concatenate two values into a larger one |
| 162 | `0x370ea0` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5027, 1), (register, 0x5020, 7)` | Concatenate two values into a larger one |
| 163 | `0x370ea0` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x370ea0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000045b, 8)` | Type cast without changing bit representation |
| 165 | `0x370ea4` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x370ea8` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x370eac` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x370eb0` | **CALLOTHER** | `(register, 0x5080, 8)` | `(const, 0x10e, 4), (register, 0x5020, 8), (register, 0x5000, 8), (con...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 169 | `0x370eb4` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(unique, 0x10000311, 3)` | Zero-extend integer to a larger bit-width |
| 170 | `0x370eb4` | **INT_ZEXT** | `(unique, 0x1000030f, 2)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 171 | `0x370eb4` | **PIECE** | `(unique, 0x10000311, 3)` | `(register, 0x5041, 1), (unique, 0x1000030f, 2)` | Concatenate two values into a larger one |
| 172 | `0x370eb8` | **INT_ZEXT** | `(register, 0x5020, 2)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 173 | `0x370eb8` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x370eb8` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x100003df, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x370eb8` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x100003e7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x370eb8` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x100003ef, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x370eb8` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x100003f7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x370eb8` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x100003ff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 179 | `0x370eb8` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x10000407, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x370eb8` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x1000040f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x370eb8` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(unique, 0x10000144, 3)` | Zero-extend integer to a larger bit-width |
| 182 | `0x370eb8` | **PIECE** | `(unique, 0x10000144, 3)` | `(register, 0x4801, 1), (register, 0x5020, 2)` | Concatenate two values into a larger one |
| 183 | `0x370eb8` | **INT_RIGHT** | `(unique, 0x100003df, 8)` | `(unique, 0x10000463, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 184 | `0x370eb8` | **INT_RIGHT** | `(unique, 0x100003e7, 8)` | `(unique, 0x1000046b, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 185 | `0x370eb8` | **INT_RIGHT** | `(unique, 0x100003ef, 8)` | `(unique, 0x10000473, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 186 | `0x370eb8` | **INT_RIGHT** | `(unique, 0x100003f7, 8)` | `(unique, 0x1000047b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 187 | `0x370eb8` | **INT_RIGHT** | `(unique, 0x100003ff, 8)` | `(unique, 0x10000483, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 188 | `0x370eb8` | **INT_RIGHT** | `(unique, 0x10000407, 8)` | `(unique, 0x1000048b, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 189 | `0x370eb8` | **INT_RIGHT** | `(unique, 0x1000040f, 8)` | `(unique, 0x10000493, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 190 | `0x370eb8` | **CAST** | `(unique, 0x10000463, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 191 | `0x370eb8` | **CAST** | `(unique, 0x1000046b, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 192 | `0x370eb8` | **CAST** | `(unique, 0x10000473, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 193 | `0x370eb8` | **CAST** | `(unique, 0x1000047b, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 194 | `0x370eb8` | **CAST** | `(unique, 0x10000483, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 195 | `0x370eb8` | **CAST** | `(unique, 0x1000048b, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 196 | `0x370eb8` | **CAST** | `(unique, 0x10000493, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 197 | `0x370ec0` | **PIECE** | `(register, 0x5000, 4)` | `(register, 0x5001, 3), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 198 | `0x370ec0` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5005, 3), (register, 0x5000, 5)` | Concatenate two values into a larger one |
| 199 | `0x370ec0` | **PIECE** | `(register, 0x5000, 12)` | `(register, 0x5009, 3), (register, 0x5000, 9)` | Concatenate two values into a larger one |
| 200 | `0x370ec0` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x500d, 3), (register, 0x5000, 13)` | Concatenate two values into a larger one |
| 201 | `0x370ec0` | **PIECE** | `(register, 0x5000, 13)` | `(register, 0x500c, 1), (register, 0x5000, 12)` | Concatenate two values into a larger one |
| 202 | `0x370ec0` | **PIECE** | `(register, 0x5000, 9)` | `(register, 0x5008, 1), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 203 | `0x370ec0` | **PIECE** | `(register, 0x5000, 5)` | `(register, 0x5004, 1), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 204 | `0x370ec0` | **COPY** | `(register, 0x500d, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 205 | `0x370ec0` | **COPY** | `(register, 0x500c, 1)` | `(register, 0x5047, 1)` | Direct copy/assignment of a value |
| 206 | `0x370ec0` | **COPY** | `(register, 0x5009, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 207 | `0x370ec0` | **COPY** | `(register, 0x5008, 1)` | `(register, 0x5046, 1)` | Direct copy/assignment of a value |
| 208 | `0x370ec0` | **COPY** | `(register, 0x5005, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 209 | `0x370ec0` | **COPY** | `(register, 0x5004, 1)` | `(register, 0x5045, 1)` | Direct copy/assignment of a value |
| 210 | `0x370ec0` | **COPY** | `(register, 0x5001, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 211 | `0x370ec0` | **COPY** | `(register, 0x5000, 1)` | `(register, 0x5044, 1)` | Direct copy/assignment of a value |
| 212 | `0x370ec8` | **PIECE** | `(register, 0x5020, 4)` | `(register, 0x5021, 3), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 213 | `0x370ec8` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5025, 3), (register, 0x5020, 5)` | Concatenate two values into a larger one |
| 214 | `0x370ec8` | **PIECE** | `(register, 0x5020, 12)` | `(register, 0x5029, 3), (register, 0x5020, 9)` | Concatenate two values into a larger one |
| 215 | `0x370ec8` | **PIECE** | `(register, 0x5020, 16)` | `(register, 0x502d, 3), (register, 0x5020, 13)` | Concatenate two values into a larger one |
| 216 | `0x370ec8` | **PIECE** | `(register, 0x5020, 13)` | `(register, 0x502c, 1), (register, 0x5020, 12)` | Concatenate two values into a larger one |
| 217 | `0x370ec8` | **PIECE** | `(register, 0x5020, 9)` | `(register, 0x5028, 1), (register, 0x5020, 8)` | Concatenate two values into a larger one |
| 218 | `0x370ec8` | **PIECE** | `(register, 0x5020, 5)` | `(register, 0x5024, 1), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 219 | `0x370ec8` | **COPY** | `(register, 0x502d, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 220 | `0x370ec8` | **COPY** | `(register, 0x502c, 1)` | `(register, 0x4807, 1)` | Direct copy/assignment of a value |
| 221 | `0x370ec8` | **COPY** | `(register, 0x5029, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 222 | `0x370ec8` | **COPY** | `(register, 0x5028, 1)` | `(register, 0x4806, 1)` | Direct copy/assignment of a value |
| 223 | `0x370ec8` | **COPY** | `(register, 0x5025, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 224 | `0x370ec8` | **COPY** | `(register, 0x5024, 1)` | `(register, 0x4805, 1)` | Direct copy/assignment of a value |
| 225 | `0x370ec8` | **COPY** | `(register, 0x5021, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 226 | `0x370ec8` | **COPY** | `(register, 0x5020, 1)` | `(register, 0x4804, 1)` | Direct copy/assignment of a value |
| 227 | `0x370ecc` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0x10e, 4), (register, 0x5020, 16), (register, 0x5000, 16), (c...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 228 | `0x370ed0` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0x10e, 4), (unique, 0x1000006a, 16), (unique, 0x10000023, 16)...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 229 | `0x370ed0` | **INT_AND** | `(unique, 0x1000003c, 5)` | `(unique, 0x100002f3, 5), (const, 0xff0000ffff, 5)` | Bitwise AND |
| 230 | `0x370ed0` | **PIECE** | `(unique, 0x10000023, 8)` | `(unique, 0x10000028, 3), (unique, 0x10000023, 5)` | Concatenate two values into a larger one |
| 231 | `0x370ed0` | **PIECE** | `(unique, 0x10000023, 12)` | `(unique, 0x1000002c, 3), (unique, 0x10000023, 9)` | Concatenate two values into a larger one |
| 232 | `0x370ed0` | **PIECE** | `(unique, 0x10000023, 16)` | `(unique, 0x10000030, 3), (unique, 0x10000023, 13)` | Concatenate two values into a larger one |
| 233 | `0x370ed0` | **INT_AND** | `(unique, 0x10000083, 5)` | `(unique, 0x100002f8, 5), (const, 0xff0000ffff, 5)` | Bitwise AND |
| 234 | `0x370ed0` | **PIECE** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000006f, 3), (unique, 0x1000006a, 5)` | Concatenate two values into a larger one |
| 235 | `0x370ed0` | **PIECE** | `(unique, 0x1000006a, 12)` | `(unique, 0x10000073, 3), (unique, 0x1000006a, 9)` | Concatenate two values into a larger one |
| 236 | `0x370ed0` | **PIECE** | `(unique, 0x1000006a, 16)` | `(unique, 0x10000077, 3), (unique, 0x1000006a, 13)` | Concatenate two values into a larger one |
| 237 | `0x370ed0` | **PIECE** | `(unique, 0x10000023, 13)` | `(unique, 0x1000002f, 1), (unique, 0x10000023, 12)` | Concatenate two values into a larger one |
| 238 | `0x370ed0` | **PIECE** | `(unique, 0x1000006a, 13)` | `(unique, 0x10000076, 1), (unique, 0x1000006a, 12)` | Concatenate two values into a larger one |
| 239 | `0x370ed0` | **PIECE** | `(unique, 0x100002f3, 5)` | `(register, 0x5041, 1), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 240 | `0x370ed0` | **PIECE** | `(unique, 0x100002f8, 5)` | `(register, 0x4801, 1), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 241 | `0x370ed0` | **PIECE** | `(unique, 0x10000023, 9)` | `(unique, 0x1000002b, 1), (unique, 0x10000023, 8)` | Concatenate two values into a larger one |
| 242 | `0x370ed0` | **PIECE** | `(unique, 0x1000006a, 9)` | `(unique, 0x10000072, 1), (unique, 0x1000006a, 8)` | Concatenate two values into a larger one |
| 243 | `0x370ed0` | **COPY** | `(unique, 0x10000030, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 244 | `0x370ed0` | **COPY** | `(unique, 0x1000002f, 1)` | `(register, 0x5043, 1)` | Direct copy/assignment of a value |
| 245 | `0x370ed0` | **COPY** | `(unique, 0x1000002c, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 246 | `0x370ed0` | **COPY** | `(unique, 0x1000002b, 1)` | `(register, 0x5042, 1)` | Direct copy/assignment of a value |
| 247 | `0x370ed0` | **COPY** | `(unique, 0x10000028, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 248 | `0x370ed0` | **COPY** | `(unique, 0x10000023, 5)` | `(unique, 0x1000003c, 5)` | Direct copy/assignment of a value |
| 249 | `0x370ed0` | **COPY** | `(unique, 0x10000077, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 250 | `0x370ed0` | **COPY** | `(unique, 0x10000076, 1)` | `(register, 0x4803, 1)` | Direct copy/assignment of a value |
| 251 | `0x370ed0` | **COPY** | `(unique, 0x10000073, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 252 | `0x370ed0` | **COPY** | `(unique, 0x10000072, 1)` | `(register, 0x4802, 1)` | Direct copy/assignment of a value |
| 253 | `0x370ed0` | **COPY** | `(unique, 0x1000006f, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 254 | `0x370ed0` | **COPY** | `(unique, 0x1000006a, 5)` | `(unique, 0x10000083, 5)` | Direct copy/assignment of a value |
| 255 | `0x370edc` | **SUBPIECE** | `(register, 0x5020, 1)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x370edc` | **SUBPIECE** | `(register, 0x5022, 1)` | `(register, 0x5020, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x370edc` | **SUBPIECE** | `(register, 0x5024, 1)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x370edc` | **SUBPIECE** | `(register, 0x5026, 1)` | `(register, 0x5020, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 259 | `0x370edc` | **SUBPIECE** | `(register, 0x5028, 1)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 260 | `0x370edc` | **SUBPIECE** | `(register, 0x502a, 1)` | `(register, 0x5000, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 261 | `0x370edc` | **SUBPIECE** | `(register, 0x502c, 1)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 262 | `0x370edc` | **SUBPIECE** | `(register, 0x502e, 1)` | `(register, 0x5000, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 263 | `0x370ee0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x370ee4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x370ee8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x370eec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x370ef0` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 268 | `0x370ef4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5020, 1)` | Store value to memory address |
| 269 | `0x370ef8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (register, 0x5022, 1)` | Store value to memory address |
| 270 | `0x370efc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (register, 0x5024, 1)` | Store value to memory address |
| 271 | `0x370f00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5026, 1)` | Store value to memory address |
| 272 | `0x370f04` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x370f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5028, 1)` | Store value to memory address |
| 274 | `0x370f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x502a, 1)` | Store value to memory address |
| 275 | `0x370f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x502c, 1)` | Store value to memory address |
| 276 | `0x370f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x502e, 1)` | Store value to memory address |
| 277 | `0x370f18` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 278 | `0x370f18` | **CBRANCH** | `` | `(ram, 0x370e9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 279 | `0x370f1c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x370f20` | **PTRADD** | `(unique, 0x10000386, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x370f20` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x370f20` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x370f20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000049b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x370f20` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x100003b6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 285 | `0x370f24` | **PTRADD** | `(unique, 0x100004a3, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x370f24` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x100003d6, 8)` | Load value from memory address |
| 287 | `0x370f24` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x370f24` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x370f24` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x370f24` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004a3, 8)` | Type cast without changing bit representation |
| 291 | `0x370f28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 292 | `0x370f2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x370f2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 294 | `0x370f30` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 295 | `0x370f38` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x4a100, 1), (unique, 0x4d400, 1)` | Unsigned integer less-than-or-equal (<=) |
| 296 | `0x370f38` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 297 | `0x370f38` | **MULTIEQUAL** | `(unique, 0x100002b2, 1)` | `(unique, 0x1000043b, 1), (unique, 0x1000043c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x370f38` | **COPY** | `(unique, 0x1000043b, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 299 | `0x370f38` | **COPY** | `(unique, 0x1000043c, 1)` | `(unique, 0x4d400, 1)` | Direct copy/assignment of a value |
| 300 | `0x370f3c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (unique, 0x100002b2, 1)` | Unsigned integer less-than-or-equal (<=) |
| 301 | `0x370f40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 302 | `0x370f40` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000043d, 1), (unique, 0x1000043e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x370f40` | **COPY** | `(unique, 0x1000043d, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 304 | `0x370f40` | **COPY** | `(unique, 0x1000043e, 1)` | `(unique, 0x100002b2, 1)` | Direct copy/assignment of a value |
| 305 | `0x370f48` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x370f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 307 | `0x370f4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x370f50` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100004ab, 8)` | Signed integer less-than (<) |
| 309 | `0x370f50` | **CBRANCH** | `` | `(ram, 0x370f24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 310 | `0x370f50` | **CAST** | `(unique, 0x100004ab, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 311 | `0x370f54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 312 | `0x370f54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 313 | `0x370f54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 314 | `0x370f54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar23 | (register, 0x5080, 8) | ? | — | 251 | 1544 | 1293 |
| auVar20 | (register, 0x5000, 16) | ? | — | 302 | 1078 | 776 |
| auVar20 | (register, 0x5000, 16) | ? | — | 302 | 1104 | 802 |
| auVar21 | (register, 0x5020, 16) | ? | — | 302 | 1200 | 898 |
| lVar18 | (unique, 0x1000042f, 8) | ? | — | 820 | 1524 | 704 |
| lVar18 | (register, 0x4060, 8) | ? | — | 372 | 820 | 448 |
| lVar18 | (register, 0x4060, 8) | ? | — | 372 | 820 | 448 |
| uVar19 | (register, 0x4801, 1) | ? | — | 871 | 1435 | 564 |
| iVar16 | (unique, 0x48f00, 4) | ? | — | 407 | 1337 | 930 |
| iVar16 | (unique, 0x48f00, 4) | ? | — | 518 | 1338 | 820 |
| iVar16 | (register, 0x4058, 4) | ? | — | 1337 | 1338 | 1 |
| iVar16 | (register, 0x4058, 4) | ? | — | 546 | 1338 | 792 |
| pbVar17 | (unique, 0x23700, 8) | ? | — | 444 | 817 | 373 |
| pbVar17 | (unique, 0x23700, 8) | ? | — | 502 | 817 | 315 |
| pbVar17 | (register, 0x4060, 8) | ? | — | 448 | 817 | 369 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 460 | 811 | 351 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 102 | 789 | 687 |
| lVar14 | (register, 0x4050, 8) | ? | — | 102 | 789 | 687 |
| lVar14 | (register, 0x4050, 8) | ? | — | 789 | 1471 | 682 |
| lVar14 | (register, 0x4050, 8) | ? | — | 73 | 790 | 717 |
| lVar14 | (register, 0x4050, 8) | ? | — | 171 | 1524 | 1353 |
| lVar14 | (register, 0x4058, 8) | ? | — | 460 | 811 | 351 |
| lVar14 | (register, 0x4058, 8) | ? | — | 440 | 811 | 371 |
| uVar15 | (unique, 0x3c900, 8) | ? | — | 63 | 653 | 590 |
| uVar15 | (unique, 0x3c900, 8) | ? | — | 60 | 653 | 593 |
| uVar15 | (unique, 0x10000427, 8) | ? | — | 653 | 1523 | 870 |
| uVar15 | (register, 0x4050, 8) | ? | — | 786 | 787 | 1 |
| uVar15 | (register, 0x4050, 8) | ? | — | 774 | 787 | 13 |
| uVar15 | (register, 0x4050, 8) | ? | — | 498 | 1534 | 1036 |
| uVar15 | (register, 0x4050, 8) | ? | — | 425 | 787 | 362 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 526 | 1342 | 816 |
| iVar12 | (register, 0x4048, 4) | ? | — | 526 | 1342 | 816 |
| iVar12 | (register, 0x4048, 4) | ? | — | 1341 | 1342 | 1 |
| pRVar13 | (register, 0x4048, 8) | ? | — | 43 | 1471 | 1428 |
| image | (register, 0x4000, 8) | ? | — | 157 | 1484 | 1327 |
| uVar10 | (register, 0x4040, 8) | ? | — | 44 | 1547 | 1503 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 810 | 1479 | 669 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 388 | 810 | 422 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 770 | 1480 | 710 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 150 | 770 | 620 |
| pRVar11 | (unique, 0x24100, 8) | ? | — | 542 | 761 | 219 |
| pRVar11 | (register, 0x4040, 8) | ? | — | 444 | 761 | 317 |
| pRVar11 | (register, 0x4040, 8) | ? | — | 422 | 761 | 339 |
| pRVar11 | (register, 0x4048, 8) | ? | — | 90 | 770 | 680 |
| pRVar11 | (register, 0x4058, 8) | ? | — | 182 | 810 | 628 |
| auVar8 | (unique, 0x1000006a, 16) | ? | — | 303 | 1282 | 979 |
| bVar9 | (unique, 0x100002b1, 1) | ? | — | 479 | 1528 | 1049 |
| bVar9 | (unique, 0x100002b2, 1) | ? | — | 121 | 1532 | 1411 |
| bVar9 | (unique, 0x10000437, 1) | ? | — | 1410 | 1525 | 115 |
| bVar9 | (unique, 0x10000438, 1) | ? | — | 1410 | 1526 | 116 |
| bVar9 | (unique, 0x1000043b, 1) | ? | — | 1414 | 1529 | 115 |
| bVar9 | (unique, 0x1000043c, 1) | ? | — | 1414 | 1530 | 116 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 1 | 38 | 37 |
| auVar22 | (unique, 0x10000023, 16) | ? | — | 303 | 1229 | 926 |
| auVar22 | (register, 0x5020, 16) | ? | — | 303 | 1097 | 794 |
| bVar5 | (unique, 0x3b200, 1) | ? | — | 495 | 1413 | 918 |
| bVar5 | (unique, 0x3b200, 1) | ? | — | 146 | 1417 | 1271 |
| bVar5 | (unique, 0x10000439, 1) | ? | — | 1413 | 1527 | 114 |
| bVar5 | (unique, 0x1000043a, 1) | ? | — | 1413 | 1528 | 115 |
| bVar5 | (unique, 0x1000043d, 1) | ? | — | 1417 | 1531 | 114 |
| bVar5 | (unique, 0x1000043e, 1) | ? | — | 1417 | 1532 | 115 |
| uVar6 | (unique, 0x3b500, 8) | ? | — | 171 | 650 | 479 |
| uVar6 | (unique, 0x10000417, 8) | ? | — | 650 | 1521 | 871 |
| uVar6 | (unique, 0x1000041f, 8) | ? | — | 650 | 1522 | 872 |
| puVar3 | (unique, 0x23700, 8) | ? | — | 361 | 399 | 38 |
| puVar4 | (unique, 0x23700, 8) | ? | — | 368 | 402 | 34 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 347 | 393 | 46 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 354 | 396 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| image | RwImage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar18 | (register, 0x4060, 8) | 0x370e9c | INT_ADD@0x370ef0 |
| iVar16 | (register, 0x4058, 4) | 0x370e1c | MULTIEQUAL@0x370e64 |
| iVar16 | (register, 0x4058, 4) | 0x370e64 | MULTIEQUAL@0x370e1c, INT_SLESS@0x370e74 |
| pbVar17 | (register, 0x4060, 8) | 0x370e2c | PTRADD@0x370e2c, LOAD@0x370e30, PTRADD@0x370e34, PTRADD@0x370e4c, PTRADD@0x370e54 |
| lVar14 | (register, 0x4050, 8) | 0x370f24 | INT_ADD@0x370f30 |
| lVar14 | (register, 0x4050, 8) | 0x370f1c | PTRADD@0x370f20, MULTIEQUAL@0x370f24 |
| lVar14 | (register, 0x4058, 8) | 0x370e2c | INT_ADD@0x370e38 |
| uVar15 | (unique, 0x3c900, 8) | 0x370df0 | INT_LESS@0x370df4, INT_AND@0x370e7c, INT_AND@0x370e80, INT_SUB@0x370e8c |
| uVar15 | (register, 0x4050, 8) | 0x370e64 | MULTIEQUAL@0x370e1c |
| uVar15 | (register, 0x4050, 8) | 0x370e1c | SUBPIECE@0x370e1c, MULTIEQUAL@0x370e64 |
| iVar12 | (register, 0x4048, 4) | 0x370e1c | INT_ADD@0x370e68 |
| pRVar11 | (register, 0x4040, 8) | 0x370e1c | PTRADD@0x370e28, PTRADD@0x370e70 |
| pRVar11 | (register, 0x4048, 8) | 0x370f24 | PTRADD@0x370f24, LOAD@0x370f28, PTRADD@0x370f2c, PTRADD@0x370f48, PTRADD@0x370f4c |
| pRVar11 | (register, 0x4058, 8) | 0x370e9c | PTRADD@0x370e9c, PTRADD@0x370ea0, PTRADD@0x370ea0, PTRADD@0x370ea0, PTRADD@0x370ea0, PT... |
| bVar9 | (unique, 0x100002b1, 1) | 0x370e40 | INT_LESSEQUAL@0x370e44, COPY@0x370e48 |
| bVar9 | (unique, 0x100002b2, 1) | 0x370f38 | INT_LESSEQUAL@0x370f3c, COPY@0x370f40 |
| bVar5 | (unique, 0x3b200, 1) | 0x370e48 | STORE@0x370e4c |
| bVar5 | (unique, 0x3b200, 1) | 0x370f40 | STORE@0x370f48 |
| uVar6 | (unique, 0x3b500, 8) | 0x370e88 | INT_SUB@0x370e8c |

### SSA Def-Use Graph

Nodes: 68 | Edges: 224

## Decompiler AST

Nodes: 664 | Edges: 663

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x370dc0 | — |
| block_1 | BlockNode | B1 | 0x370dcc | — |
| block_2 | BlockNode | B2 | 0x370e04 | — |
| block_3 | BlockNode | B3 | 0x370e10 | — |
| block_4 | BlockNode | B4 | 0x370e1c | — |
| block_5 | BlockNode | B5 | 0x370e24 | — |
| block_6 | BlockNode | B6 | 0x370e2c | — |
| block_7 | BlockNode | B7 | 0x370e40 | — |
| block_8 | BlockNode | B8 | 0x370e40 | — |
| block_9 | BlockNode | B9 | 0x370e48 | — |
| block_10 | BlockNode | B10 | 0x370e48 | — |
| block_11 | BlockNode | B11 | 0x370e60 | — |
| block_12 | BlockNode | B12 | 0x370e64 | — |
| block_13 | BlockNode | B13 | 0x370f54 | — |
| block_14 | BlockNode | B14 | 0x370f54 | — |
| block_15 | BlockNode | B15 | 0x370dd4 | — |
| block_16 | BlockNode | B16 | 0x370f54 | — |
| block_17 | BlockNode | B17 | 0x370ddc | — |
| block_18 | BlockNode | B18 | 0x370df0 | — |
| block_19 | BlockNode | B19 | 0x370df0 | — |
| block_20 | BlockNode | B20 | 0x370e7c | — |
| block_21 | BlockNode | B21 | 0x370e88 | — |
| block_22 | BlockNode | B22 | 0x370e88 | — |
| block_23 | BlockNode | B23 | 0x370e94 | — |
| block_24 | BlockNode | B24 | 0x370e9c | — |
| block_25 | BlockNode | B25 | 0x370dfc | — |
| block_26 | BlockNode | B26 | 0x370f1c | — |
| block_27 | BlockNode | B27 | 0x370f24 | — |
| block_28 | BlockNode | B28 | 0x370f38 | — |
| block_29 | BlockNode | B29 | 0x370f38 | — |
| block_30 | BlockNode | B30 | 0x370f40 | — |
| block_31 | BlockNode | B31 | 0x370f40 | — |
| block_32 | BlockNode | B32 | 0x370f54 | — |
| stmt_0 | StmtNode | load | 0x370dc0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x370dc0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x370dc4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x370dc8 | 3 |
| expr_7 | ExprNode | None (ram, 0x370ddc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x370dcc | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x20, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x370dd0 | 5 |
| expr_11 | ExprNode | None (ram, 0x370e04, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x370dd4 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x370dd8 | 7 |
| expr_15 | ExprNode | None (ram, 0x370f54, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x370de0 | 8 |
| expr_17 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x370de0 | 9 |
| expr_19 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x370de0 | 10 |
| expr_21 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x370de4 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x370de4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x370de8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x4f200, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x370df0 | 14 |
| expr_29 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000044b, 8), (const, 0x2, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x370df0 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x370df0 | 16 |
| expr_33 | ExprNode | (unique, 0x3c900, 8) (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x370df0 | 17 |
| expr_35 | ExprNode | (unique, 0x3c900, 8) (unique, 0x10000427, 8), (unique, 0x3c900, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x370df0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000427, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x370df0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000044b, 8) (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x370df4 | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (unique, 0x3c900, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x370df8 | 21 |
| expr_43 | ExprNode | None (ram, 0x370e7c, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x370dfc | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x370e00 | 23 |
| expr_47 | ExprNode | None (ram, 0x370f1c, 1) | — | — |
| stmt_48 | StmtNode | load | 0x370e04 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x370e04 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x370e0c | 26 |
| expr_53 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x370e0c | 27 |
| expr_55 | ExprNode | None (ram, 0x370f54, 1), (unique, 0x2400, 1) | — | — |
| stmt_56 | StmtNode | load | 0x370e10 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x370e10 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | load | 0x370e14 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x370e14 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (unique, 0x1000043f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x370e14 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x370e14 | 33 |
| expr_67 | ExprNode | (unique, 0x1000043f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x370e18 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x370e1c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x370e1c | 36 |
| expr_73 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x370e1c | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x370e1c | 38 |
| expr_77 | ExprNode | (register, 0x4058, 4) (unique, 0x48f00, 4), (register, 0x4058, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x370e1c | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x370e20 | 40 |
| expr_81 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4050, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x370e20 | 41 |
| expr_83 | ExprNode | None (ram, 0x370e64, 1), (unique, 0x2400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x370e24 | 42 |
| expr_85 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x370e28 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x370e2c | 44 |
| expr_89 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_90 | StmtNode | load | 0x370e2c | 45 |
| expr_91 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x370e2c | 46 |
| expr_93 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x370e2c | 47 |
| expr_95 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | load | 0x370e30 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x370e34 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | load | 0x370e34 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x370e38 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x370e40 | 52 |
| expr_105 | ExprNode | (unique, 0x3600, 1) (unique, 0x4a100, 1), (unique, 0x4d400, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x370e40 | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x370e40 | 54 |
| expr_109 | ExprNode | (unique, 0x100002b1, 1) (unique, 0x10000437, 1), (unique, 0x10000438, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x370e40 | 55 |
| expr_111 | ExprNode | (unique, 0x10000437, 1) (unique, 0x4a100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x370e40 | 56 |
| expr_113 | ExprNode | (unique, 0x10000438, 1) (unique, 0x4d400, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x370e44 | 57 |
| expr_115 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (unique, 0x100002b1, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x370e48 | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x370e48 | 59 |
| expr_119 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000439, 1), (unique, 0x1000043a, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x370e48 | 60 |
| expr_121 | ExprNode | (unique, 0x10000439, 1) (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x370e48 | 61 |
| expr_123 | ExprNode | (unique, 0x1000043a, 1) (unique, 0x100002b1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x370e4c | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | store | 0x370e4c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_128 | StmtNode | load | 0x370e50 | 64 |
| expr_129 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x370e50 | 65 |
| expr_131 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x370e50 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x370e54 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x370e5c | 68 |
| expr_137 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000443, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x370e5c | 69 |
| expr_139 | ExprNode | None (ram, 0x370e2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x370e5c | 70 |
| expr_141 | ExprNode | (unique, 0x10000443, 8) (register, 0x4050, 8) | — | — |
| stmt_142 | StmtNode | load | 0x370e60 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x370e60 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | load | 0x370e64 | 73 |
| expr_147 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x370e64 | 74 |
| expr_149 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x370e64 | 75 |
| expr_151 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x370e64 | 76 |
| expr_153 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x370e64 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x370e68 | 78 |
| expr_157 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x370e70 | 79 |
| expr_159 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4060, 8), (const, 0x... | — | — |
| stmt_160 | StmtNode | assignment | 0x370e74 | 80 |
| expr_161 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4058, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x370e74 | 81 |
| expr_163 | ExprNode | None (ram, 0x370e1c, 1), (unique, 0x2400, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x370e7c | 82 |
| expr_165 | ExprNode | (register, 0x4058, 8) (unique, 0x3c900, 8), (const, 0x7, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x370e80 | 83 |
| expr_167 | ExprNode | (unique, 0x7e500, 8) (unique, 0x3c900, 8), (const, 0x7, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x370e80 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x370e88 | 85 |
| expr_171 | ExprNode | (unique, 0x3b500, 8) (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x370e88 | 86 |
| expr_173 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x370e88 | 87 |
| expr_175 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000417, 8), (unique, 0x1000041f, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x370e88 | 88 |
| expr_177 | ExprNode | (unique, 0x10000417, 8) (unique, 0x3b500, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x370e88 | 89 |
| expr_179 | ExprNode | (unique, 0x1000041f, 8) (register, 0x4058, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x370e8c | 90 |
| expr_181 | ExprNode | (register, 0x4050, 8) (unique, 0x3c900, 8), (unique, 0x3b500, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x370e90 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x370e90 | 92 |
| expr_185 | ExprNode | None (ram, 0x370f1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x370e94 | 93 |
| expr_187 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x370e94 | 94 |
| expr_189 | ExprNode | (unique, 0x10000366, 8) (unique, 0x1000035e, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x370e94 | 95 |
| expr_191 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x10000366, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x370e94 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000453, 8), (const, 0x3, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x370e94 | 97 |
| expr_195 | ExprNode | (unique, 0x10000453, 8) (unique, 0x1000039e, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x370e98 | 98 |
| expr_197 | ExprNode | (unique, 0x1000042f, 8) (register, 0x4050, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x370e9c | 99 |
| expr_199 | ExprNode | (register, 0x4068, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff1, 8), ... | — | — |
| stmt_200 | StmtNode | assignment | 0x370e9c | 100 |
| expr_201 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x370e9c | 101 |
| expr_203 | ExprNode | (register, 0x4060, 8) (unique, 0x1000042f, 8), (register, 0x4060, 8) | — | — |
| stmt_204 | StmtNode | load | 0x370ea0 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x370ea0 | 103 |
| expr_207 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff2, 8), ... | — | — |
| stmt_208 | StmtNode | load | 0x370ea0 | 104 |
| expr_209 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x370ea0 | 105 |
| expr_211 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff3, 8), ... | — | — |
| stmt_212 | StmtNode | load | 0x370ea0 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x370ea0 | 107 |
| expr_215 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff5, 8), ... | — | — |
| stmt_216 | StmtNode | load | 0x370ea0 | 108 |
| expr_217 | ExprNode | (register, 0x5001, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x370ea0 | 109 |
| expr_219 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff6, 8), ... | — | — |
| stmt_220 | StmtNode | load | 0x370ea0 | 110 |
| expr_221 | ExprNode | (register, 0x5021, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x370ea0 | 111 |
| expr_223 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff7, 8), ... | — | — |
| stmt_224 | StmtNode | load | 0x370ea0 | 112 |
| expr_225 | ExprNode | (register, 0x5041, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x370ea0 | 113 |
| expr_227 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff9, 8), ... | — | — |
| stmt_228 | StmtNode | load | 0x370ea0 | 114 |
| expr_229 | ExprNode | (register, 0x5002, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x370ea0 | 115 |
| expr_231 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffa, 8), ... | — | — |
| stmt_232 | StmtNode | load | 0x370ea0 | 116 |
| expr_233 | ExprNode | (register, 0x5022, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x370ea0 | 117 |
| expr_235 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), ... | — | — |
| stmt_236 | StmtNode | load | 0x370ea0 | 118 |
| expr_237 | ExprNode | (register, 0x5042, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x370ea0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000045b, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_240 | StmtNode | load | 0x370ea0 | 120 |
| expr_241 | ExprNode | (register, 0x5003, 1) (const, 0x1b1, 4), (unique, 0x10000376, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x370ea0 | 121 |
| expr_243 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), ... | — | — |
| stmt_244 | StmtNode | load | 0x370ea0 | 122 |
| expr_245 | ExprNode | (register, 0x5023, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x370ea0 | 123 |
| expr_247 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_248 | StmtNode | load | 0x370ea0 | 124 |
| expr_249 | ExprNode | (register, 0x5043, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x370ea0 | 125 |
| expr_251 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | load | 0x370ea0 | 126 |
| expr_253 | ExprNode | (register, 0x5004, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x370ea0 | 127 |
| expr_255 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | load | 0x370ea0 | 128 |
| expr_257 | ExprNode | (register, 0x5024, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x370ea0 | 129 |
| expr_259 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | load | 0x370ea0 | 130 |
| expr_261 | ExprNode | (register, 0x5044, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x370ea0 | 131 |
| expr_263 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | load | 0x370ea0 | 132 |
| expr_265 | ExprNode | (register, 0x5005, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x370ea0 | 133 |
| expr_267 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | load | 0x370ea0 | 134 |
| expr_269 | ExprNode | (register, 0x5025, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x370ea0 | 135 |
| expr_271 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_272 | StmtNode | load | 0x370ea0 | 136 |
| expr_273 | ExprNode | (register, 0x5045, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x370ea0 | 137 |
| expr_275 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | load | 0x370ea0 | 138 |
| expr_277 | ExprNode | (register, 0x5006, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x370ea0 | 139 |
| expr_279 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | load | 0x370ea0 | 140 |
| expr_281 | ExprNode | (register, 0x5026, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x370ea0 | 141 |
| expr_283 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | load | 0x370ea0 | 142 |
| expr_285 | ExprNode | (register, 0x5046, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x370ea0 | 143 |
| expr_287 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | load | 0x370ea0 | 144 |
| expr_289 | ExprNode | (register, 0x5007, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x370ea0 | 145 |
| expr_291 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | load | 0x370ea0 | 146 |
| expr_293 | ExprNode | (register, 0x5027, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x370ea0 | 147 |
| expr_295 | ExprNode | (register, 0x3104, 8) (register, 0x4058, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | load | 0x370ea0 | 148 |
| expr_297 | ExprNode | (register, 0x5047, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x370ea0 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 2) (register, 0x5001, 1), (register, 0x5000, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x370ea0 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 3) (register, 0x5002, 1), (register, 0x5000, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x370ea0 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5003, 1), (register, 0x5000, 3) | — | — |
| stmt_304 | StmtNode | assignment | 0x370ea0 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 5) (register, 0x5004, 1), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x370ea0 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 6) (register, 0x5005, 1), (register, 0x5000, 5) | — | — |
| stmt_308 | StmtNode | assignment | 0x370ea0 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 7) (register, 0x5006, 1), (register, 0x5000, 6) | — | — |
| stmt_310 | StmtNode | assignment | 0x370ea0 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 8) (register, 0x5007, 1), (register, 0x5000, 7) | — | — |
| stmt_312 | StmtNode | assignment | 0x370ea0 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 2) (register, 0x5021, 1), (register, 0x5020, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x370ea0 | 157 |
| expr_315 | ExprNode | (register, 0x5020, 3) (register, 0x5022, 1), (register, 0x5020, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x370ea0 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (register, 0x5023, 1), (register, 0x5020, 3) | — | — |
| stmt_318 | StmtNode | assignment | 0x370ea0 | 159 |
| expr_319 | ExprNode | (register, 0x5020, 5) (register, 0x5024, 1), (register, 0x5020, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x370ea0 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 6) (register, 0x5025, 1), (register, 0x5020, 5) | — | — |
| stmt_322 | StmtNode | assignment | 0x370ea0 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 7) (register, 0x5026, 1), (register, 0x5020, 6) | — | — |
| stmt_324 | StmtNode | assignment | 0x370ea0 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 8) (register, 0x5027, 1), (register, 0x5020, 7) | — | — |
| stmt_326 | StmtNode | assignment | 0x370ea0 | 163 |
| expr_327 | ExprNode | (unique, 0x10000376, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x370ea0 | 164 |
| expr_329 | ExprNode | (register, 0x3104, 8) (unique, 0x1000045b, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x370ea4 | 165 |
| expr_331 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff4, 8), ... | — | — |
| stmt_332 | StmtNode | assignment | 0x370ea8 | 166 |
| expr_333 | ExprNode | (register, 0x4078, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), ... | — | — |
| stmt_334 | StmtNode | assignment | 0x370eac | 167 |
| expr_335 | ExprNode | (register, 0x4080, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), ... | — | — |
| stmt_336 | StmtNode | call | 0x370eb0 | 168 |
| expr_337 | ExprNode | (register, 0x5080, 8) (const, 0x10e, 4), (register, 0x5020, 8), (register, 0x... | — | — |
| stmt_338 | StmtNode | assignment | 0x370eb4 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (unique, 0x10000311, 3) | — | — |
| stmt_340 | StmtNode | assignment | 0x370eb4 | 170 |
| expr_341 | ExprNode | (unique, 0x1000030f, 2) (register, 0x5040, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x370eb4 | 171 |
| expr_343 | ExprNode | (unique, 0x10000311, 3) (register, 0x5041, 1), (unique, 0x1000030f, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x370eb8 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 2) (register, 0x4800, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x370eb8 | 173 |
| expr_347 | ExprNode | (register, 0x4800, 1) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x370eb8 | 174 |
| expr_349 | ExprNode | (register, 0x4801, 1) (unique, 0x100003df, 8), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x370eb8 | 175 |
| expr_351 | ExprNode | (register, 0x4802, 1) (unique, 0x100003e7, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x370eb8 | 176 |
| expr_353 | ExprNode | (register, 0x4803, 1) (unique, 0x100003ef, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x370eb8 | 177 |
| expr_355 | ExprNode | (register, 0x4804, 1) (unique, 0x100003f7, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x370eb8 | 178 |
| expr_357 | ExprNode | (register, 0x4805, 1) (unique, 0x100003ff, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x370eb8 | 179 |
| expr_359 | ExprNode | (register, 0x4806, 1) (unique, 0x10000407, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x370eb8 | 180 |
| expr_361 | ExprNode | (register, 0x4807, 1) (unique, 0x1000040f, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x370eb8 | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (unique, 0x10000144, 3) | — | — |
| stmt_364 | StmtNode | assignment | 0x370eb8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000144, 3) (register, 0x4801, 1), (register, 0x5020, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x370eb8 | 183 |
| expr_367 | ExprNode | (unique, 0x100003df, 8) (unique, 0x10000463, 8), (const, 0x8, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x370eb8 | 184 |
| expr_369 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x1000046b, 8), (const, 0x10, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x370eb8 | 185 |
| expr_371 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x10000473, 8), (const, 0x18, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x370eb8 | 186 |
| expr_373 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x1000047b, 8), (const, 0x20, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x370eb8 | 187 |
| expr_375 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x10000483, 8), (const, 0x28, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x370eb8 | 188 |
| expr_377 | ExprNode | (unique, 0x10000407, 8) (unique, 0x1000048b, 8), (const, 0x30, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x370eb8 | 189 |
| expr_379 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x10000493, 8), (const, 0x38, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x370eb8 | 190 |
| expr_381 | ExprNode | (unique, 0x10000463, 8) (register, 0x5080, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x370eb8 | 191 |
| expr_383 | ExprNode | (unique, 0x1000046b, 8) (register, 0x5080, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x370eb8 | 192 |
| expr_385 | ExprNode | (unique, 0x10000473, 8) (register, 0x5080, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x370eb8 | 193 |
| expr_387 | ExprNode | (unique, 0x1000047b, 8) (register, 0x5080, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x370eb8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000483, 8) (register, 0x5080, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x370eb8 | 195 |
| expr_391 | ExprNode | (unique, 0x1000048b, 8) (register, 0x5080, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x370eb8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000493, 8) (register, 0x5080, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x370ec0 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (register, 0x5001, 3), (register, 0x5000, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x370ec0 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 8) (register, 0x5005, 3), (register, 0x5000, 5) | — | — |
| stmt_398 | StmtNode | assignment | 0x370ec0 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 12) (register, 0x5009, 3), (register, 0x5000, 9) | — | — |
| stmt_400 | StmtNode | assignment | 0x370ec0 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 16) (register, 0x500d, 3), (register, 0x5000, 13) | — | — |
| stmt_402 | StmtNode | assignment | 0x370ec0 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 13) (register, 0x500c, 1), (register, 0x5000, 12) | — | — |
| stmt_404 | StmtNode | assignment | 0x370ec0 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 9) (register, 0x5008, 1), (register, 0x5000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x370ec0 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 5) (register, 0x5004, 1), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x370ec0 | 204 |
| expr_409 | ExprNode | (register, 0x500d, 3) (const, 0x0, 3) | — | — |
| stmt_410 | StmtNode | assignment | 0x370ec0 | 205 |
| expr_411 | ExprNode | (register, 0x500c, 1) (register, 0x5047, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x370ec0 | 206 |
| expr_413 | ExprNode | (register, 0x5009, 3) (const, 0x0, 3) | — | — |
| stmt_414 | StmtNode | assignment | 0x370ec0 | 207 |
| expr_415 | ExprNode | (register, 0x5008, 1) (register, 0x5046, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x370ec0 | 208 |
| expr_417 | ExprNode | (register, 0x5005, 3) (const, 0x0, 3) | — | — |
| stmt_418 | StmtNode | assignment | 0x370ec0 | 209 |
| expr_419 | ExprNode | (register, 0x5004, 1) (register, 0x5045, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x370ec0 | 210 |
| expr_421 | ExprNode | (register, 0x5001, 3) (const, 0x0, 3) | — | — |
| stmt_422 | StmtNode | assignment | 0x370ec0 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 1) (register, 0x5044, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x370ec8 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (register, 0x5021, 3), (register, 0x5020, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x370ec8 | 213 |
| expr_427 | ExprNode | (register, 0x5020, 8) (register, 0x5025, 3), (register, 0x5020, 5) | — | — |
| stmt_428 | StmtNode | assignment | 0x370ec8 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 12) (register, 0x5029, 3), (register, 0x5020, 9) | — | — |
| stmt_430 | StmtNode | assignment | 0x370ec8 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 16) (register, 0x502d, 3), (register, 0x5020, 13) | — | — |
| stmt_432 | StmtNode | assignment | 0x370ec8 | 216 |
| expr_433 | ExprNode | (register, 0x5020, 13) (register, 0x502c, 1), (register, 0x5020, 12) | — | — |
| stmt_434 | StmtNode | assignment | 0x370ec8 | 217 |
| expr_435 | ExprNode | (register, 0x5020, 9) (register, 0x5028, 1), (register, 0x5020, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x370ec8 | 218 |
| expr_437 | ExprNode | (register, 0x5020, 5) (register, 0x5024, 1), (register, 0x5020, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x370ec8 | 219 |
| expr_439 | ExprNode | (register, 0x502d, 3) (const, 0x0, 3) | — | — |
| stmt_440 | StmtNode | assignment | 0x370ec8 | 220 |
| expr_441 | ExprNode | (register, 0x502c, 1) (register, 0x4807, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x370ec8 | 221 |
| expr_443 | ExprNode | (register, 0x5029, 3) (const, 0x0, 3) | — | — |
| stmt_444 | StmtNode | assignment | 0x370ec8 | 222 |
| expr_445 | ExprNode | (register, 0x5028, 1) (register, 0x4806, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x370ec8 | 223 |
| expr_447 | ExprNode | (register, 0x5025, 3) (const, 0x0, 3) | — | — |
| stmt_448 | StmtNode | assignment | 0x370ec8 | 224 |
| expr_449 | ExprNode | (register, 0x5024, 1) (register, 0x4805, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x370ec8 | 225 |
| expr_451 | ExprNode | (register, 0x5021, 3) (const, 0x0, 3) | — | — |
| stmt_452 | StmtNode | assignment | 0x370ec8 | 226 |
| expr_453 | ExprNode | (register, 0x5020, 1) (register, 0x4804, 1) | — | — |
| stmt_454 | StmtNode | call | 0x370ecc | 227 |
| expr_455 | ExprNode | (register, 0x5000, 16) (const, 0x10e, 4), (register, 0x5020, 16), (register, ... | — | — |
| stmt_456 | StmtNode | call | 0x370ed0 | 228 |
| expr_457 | ExprNode | (register, 0x5020, 16) (const, 0x10e, 4), (unique, 0x1000006a, 16), (unique, ... | — | — |
| stmt_458 | StmtNode | assignment | 0x370ed0 | 229 |
| expr_459 | ExprNode | (unique, 0x1000003c, 5) (unique, 0x100002f3, 5), (const, 0xff0000ffff, 5) | — | — |
| stmt_460 | StmtNode | assignment | 0x370ed0 | 230 |
| expr_461 | ExprNode | (unique, 0x10000023, 8) (unique, 0x10000028, 3), (unique, 0x10000023, 5) | — | — |
| stmt_462 | StmtNode | assignment | 0x370ed0 | 231 |
| expr_463 | ExprNode | (unique, 0x10000023, 12) (unique, 0x1000002c, 3), (unique, 0x10000023, 9) | — | — |
| stmt_464 | StmtNode | assignment | 0x370ed0 | 232 |
| expr_465 | ExprNode | (unique, 0x10000023, 16) (unique, 0x10000030, 3), (unique, 0x10000023, 13) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x370dc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x370dc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x370dc4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 3 | 0x370dc8 | if ((register, 0x108, 1)) goto (ram, 0x370ddc, 1) |  | (ram, 0x370ddc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x370dcc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 5 | 0x370dd0 | if ((register, 0x108, 1)) goto (ram, 0x370e04, 1) |  | (ram, 0x370e04, 1), (register, 0x108, 1) | inferred |
| 6 | 0x370dd4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 7 | 0x370dd8 | if ((register, 0x108, 1)) goto (ram, 0x370f54, 1) |  | (ram, 0x370f54, 1), (register, 0x108, 1) | inferred |
| 8 | 0x370de0 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 9 | 0x370de0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 10 | 0x370de0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 11 | 0x370de4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x370de4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x370de8 | (register, 0x4040, 8) = int_sext((unique, 0x4f200, 4)) | (register, 0x4040, 8) | (unique, 0x4f200, 4) | inferred |
| 14 | 0x370df0 | (unique, 0x4100, 1) = int_sless((unique, 0x1000044b, 8), (const, 0x2, 8)) | (unique, 0x4100, 1) | (unique, 0x1000044b, 8), (const, 0x2, 8) | inferred |
| 15 | 0x370df0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 16 | 0x370df0 | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 17 | 0x370df0 | (unique, 0x3c900, 8) = phi((unique, 0x10000427, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x10000427, 8), (unique, 0x3c900, 8) | inferred |
| 18 | 0x370df0 | (unique, 0x10000427, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000427, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x370df0 | (unique, 0x1000044b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000044b, 8) | (register, 0x4040, 8) | inferred |
| 20 | 0x370df4 | (register, 0x105, 1) = int_less((unique, 0x3c900, 8), (const, 0x8, 8)) | (register, 0x105, 1) | (unique, 0x3c900, 8), (const, 0x8, 8) | inferred |
| 21 | 0x370df8 | if ((register, 0x105, 1)) goto (ram, 0x370e7c, 1) |  | (ram, 0x370e7c, 1), (register, 0x105, 1) | inferred |
| 22 | 0x370dfc | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x370e00 | branch((ram, 0x370f1c, 1)) |  | (ram, 0x370f1c, 1) | inferred |
| 24 | 0x370e04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x370e04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x370e0c | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 27 | 0x370e0c | if ((unique, 0x2400, 1)) goto (ram, 0x370f54, 1) |  | (ram, 0x370f54, 1), (unique, 0x2400, 1) | inferred |
| 28 | 0x370e10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x370e10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x370e14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x370e14 | (register, 0x4050, 8) = int_zext((unique, 0x1000043f, 4)) | (register, 0x4050, 8) | (unique, 0x1000043f, 4) | inferred |
| 32 | 0x370e14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 33 | 0x370e14 | (unique, 0x1000043f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000043f, 4) | (unique, 0x48f00, 4) | inferred |
| 34 | 0x370e18 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x370e1c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 36 | 0x370e1c | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 37 | 0x370e1c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 38 | 0x370e1c | (register, 0x4058, 4) = phi((unique, 0x48f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48f00, 4), (register, 0x4058, 4) | inferred |
| 39 | 0x370e1c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 40 | 0x370e20 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4050, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4050, 4) | inferred |
| 41 | 0x370e20 | if ((unique, 0x2400, 1)) goto (ram, 0x370e64, 1) |  | (ram, 0x370e64, 1), (unique, 0x2400, 1) | inferred |
| 42 | 0x370e24 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x370e28 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 44 | 0x370e2c | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 45 | 0x370e2c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 46 | 0x370e2c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x370e2c | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x370e30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 49 | 0x370e34 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 50 | 0x370e34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x370e38 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 52 | 0x370e40 | (unique, 0x3600, 1) = int_lessequal((unique, 0x4a100, 1), (unique, 0x4d400, 1)) | (unique, 0x3600, 1) | (unique, 0x4a100, 1), (unique, 0x4d400, 1) | inferred |
| 53 | 0x370e40 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 54 | 0x370e40 | (unique, 0x100002b1, 1) = phi((unique, 0x10000437, 1), (unique, 0x10000438, 1)) | (unique, 0x100002b1, 1) | (unique, 0x10000437, 1), (unique, 0x10000438, 1) | inferred |
| 55 | 0x370e40 | (unique, 0x10000437, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x10000437, 1) | (unique, 0x4a100, 1) | inferred |
| 56 | 0x370e40 | (unique, 0x10000438, 1) = copy((unique, 0x4d400, 1)) | (unique, 0x10000438, 1) | (unique, 0x4d400, 1) | inferred |
| 57 | 0x370e44 | (register, 0x105, 1) = int_lessequal((unique, 0x4a100, 1), (unique, 0x100002b1, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (unique, 0x100002b1, 1) | inferred |
| 58 | 0x370e48 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 59 | 0x370e48 | (unique, 0x3b200, 1) = phi((unique, 0x10000439, 1), (unique, 0x1000043a, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000439, 1), (unique, 0x1000043a, 1) | inferred |
| 60 | 0x370e48 | (unique, 0x10000439, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x10000439, 1) | (unique, 0x4a100, 1) | inferred |
| 61 | 0x370e48 | (unique, 0x1000043a, 1) = copy((unique, 0x100002b1, 1)) | (unique, 0x1000043a, 1) | (unique, 0x100002b1, 1) | inferred |
| 62 | 0x370e4c | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 63 | 0x370e4c | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 64 | 0x370e50 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x370e50 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 66 | 0x370e50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 67 | 0x370e54 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 68 | 0x370e5c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000443, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000443, 8) | inferred |
| 69 | 0x370e5c | if ((unique, 0x2400, 1)) goto (ram, 0x370e2c, 1) |  | (ram, 0x370e2c, 1), (unique, 0x2400, 1) | inferred |
| 70 | 0x370e5c | (unique, 0x10000443, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000443, 8) | (register, 0x4050, 8) | inferred |
| 71 | 0x370e60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x370e60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 73 | 0x370e64 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x370e64 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 75 | 0x370e64 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 76 | 0x370e64 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x48f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x48f00, 4) | inferred |
| 77 | 0x370e64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 78 | 0x370e68 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 79 | 0x370e70 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 80 | 0x370e74 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4058, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 81 | 0x370e74 | if ((unique, 0x2400, 1)) goto (ram, 0x370e1c, 1) |  | (ram, 0x370e1c, 1), (unique, 0x2400, 1) | inferred |
| 82 | 0x370e7c | (register, 0x4058, 8) = int_and((unique, 0x3c900, 8), (const, 0x7, 8)) | (register, 0x4058, 8) | (unique, 0x3c900, 8), (const, 0x7, 8) | inferred |
| 83 | 0x370e80 | (unique, 0x7e500, 8) = int_and((unique, 0x3c900, 8), (const, 0x7, 8)) | (unique, 0x7e500, 8) | (unique, 0x3c900, 8), (const, 0x7, 8) | inferred |
| 84 | 0x370e80 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 85 | 0x370e88 | (unique, 0x3b500, 8) = copy((const, 0x8, 8)) | (unique, 0x3b500, 8) | (const, 0x8, 8) | inferred |
| 86 | 0x370e88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 87 | 0x370e88 | (unique, 0x3b500, 8) = phi((unique, 0x10000417, 8), (unique, 0x1000041f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000417, 8), (unique, 0x1000041f, 8) | inferred |
| 88 | 0x370e88 | (unique, 0x10000417, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000417, 8) | (unique, 0x3b500, 8) | inferred |
| 89 | 0x370e88 | (unique, 0x1000041f, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000041f, 8) | (register, 0x4058, 8) | inferred |
| 90 | 0x370e8c | (register, 0x4050, 8) = (unique, 0x3c900, 8) - (unique, 0x3b500, 8) | (register, 0x4050, 8) | (unique, 0x3c900, 8), (unique, 0x3b500, 8) | exact |
| 91 | 0x370e90 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 92 | 0x370e90 | if ((unique, 0x31600, 1)) goto (ram, 0x370f1c, 1) |  | (ram, 0x370f1c, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x370e94 | (unique, 0x1000035e, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000035e, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 94 | 0x370e94 | (unique, 0x10000366, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x1000035e, 8), (const, 0x0, 8) | inferred |
| 95 | 0x370e94 | (unique, 0x1000039e, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 96 | 0x370e94 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x3, 8)) | (unique, 0x23700, 8) | (unique, 0x10000453, 8), (const, 0x3, 8) | inferred |
| 97 | 0x370e94 | (unique, 0x10000453, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x0, 4)) | (unique, 0x10000453, 8) | (unique, 0x1000039e, 8), (const, 0x0, 4) | inferred |
| 98 | 0x370e98 | (unique, 0x1000042f, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000042f, 8) | (register, 0x4050, 8) | inferred |
| 99 | 0x370e9c | (register, 0x4068, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8) | inferred |
| 100 | 0x370e9c | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 101 | 0x370e9c | (register, 0x4060, 8) = phi((unique, 0x1000042f, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x1000042f, 8), (register, 0x4060, 8) | inferred |
| 102 | 0x370ea0 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 103 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8) | inferred |
| 104 | 0x370ea0 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 105 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8) | inferred |
| 106 | 0x370ea0 | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 107 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8) | inferred |
| 108 | 0x370ea0 | (register, 0x5001, 1) = *((const, 0x1b1, 4)) | (register, 0x5001, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 109 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8) | inferred |
| 110 | 0x370ea0 | (register, 0x5021, 1) = *((const, 0x1b1, 4)) | (register, 0x5021, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 111 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8) | inferred |
| 112 | 0x370ea0 | (register, 0x5041, 1) = *((const, 0x1b1, 4)) | (register, 0x5041, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 113 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 114 | 0x370ea0 | (register, 0x5002, 1) = *((const, 0x1b1, 4)) | (register, 0x5002, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 115 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 116 | 0x370ea0 | (register, 0x5022, 1) = *((const, 0x1b1, 4)) | (register, 0x5022, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 117 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 118 | 0x370ea0 | (register, 0x5042, 1) = *((const, 0x1b1, 4)) | (register, 0x5042, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 119 | 0x370ea0 | (unique, 0x1000045b, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0x1000045b, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 120 | 0x370ea0 | (register, 0x5003, 1) = *((const, 0x1b1, 4)) | (register, 0x5003, 1) | (const, 0x1b1, 4), (unique, 0x10000376, 8) | exact |
| 121 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 122 | 0x370ea0 | (register, 0x5023, 1) = *((const, 0x1b1, 4)) | (register, 0x5023, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 123 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 124 | 0x370ea0 | (register, 0x5043, 1) = *((const, 0x1b1, 4)) | (register, 0x5043, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 125 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 126 | 0x370ea0 | (register, 0x5004, 1) = *((const, 0x1b1, 4)) | (register, 0x5004, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 127 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 128 | 0x370ea0 | (register, 0x5024, 1) = *((const, 0x1b1, 4)) | (register, 0x5024, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 129 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 130 | 0x370ea0 | (register, 0x5044, 1) = *((const, 0x1b1, 4)) | (register, 0x5044, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 131 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 132 | 0x370ea0 | (register, 0x5005, 1) = *((const, 0x1b1, 4)) | (register, 0x5005, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 133 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0x6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 134 | 0x370ea0 | (register, 0x5025, 1) = *((const, 0x1b1, 4)) | (register, 0x5025, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 135 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0x7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 136 | 0x370ea0 | (register, 0x5045, 1) = *((const, 0x1b1, 4)) | (register, 0x5045, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 137 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0x9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 138 | 0x370ea0 | (register, 0x5006, 1) = *((const, 0x1b1, 4)) | (register, 0x5006, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 139 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0xa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 140 | 0x370ea0 | (register, 0x5026, 1) = *((const, 0x1b1, 4)) | (register, 0x5026, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 141 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0xb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 142 | 0x370ea0 | (register, 0x5046, 1) = *((const, 0x1b1, 4)) | (register, 0x5046, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 143 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0xd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 144 | 0x370ea0 | (register, 0x5007, 1) = *((const, 0x1b1, 4)) | (register, 0x5007, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 145 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0xe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 146 | 0x370ea0 | (register, 0x5027, 1) = *((const, 0x1b1, 4)) | (register, 0x5027, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 147 | 0x370ea0 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0xf, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 148 | 0x370ea0 | (register, 0x5047, 1) = *((const, 0x1b1, 4)) | (register, 0x5047, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 149 | 0x370ea0 | (register, 0x5000, 2) = piece((register, 0x5001, 1), (register, 0x5000, 1)) | (register, 0x5000, 2) | (register, 0x5001, 1), (register, 0x5000, 1) | inferred |
| 150 | 0x370ea0 | (register, 0x5000, 3) = piece((register, 0x5002, 1), (register, 0x5000, 2)) | (register, 0x5000, 3) | (register, 0x5002, 1), (register, 0x5000, 2) | inferred |
| 151 | 0x370ea0 | (register, 0x5000, 4) = piece((register, 0x5003, 1), (register, 0x5000, 3)) | (register, 0x5000, 4) | (register, 0x5003, 1), (register, 0x5000, 3) | inferred |
| 152 | 0x370ea0 | (register, 0x5000, 5) = piece((register, 0x5004, 1), (register, 0x5000, 4)) | (register, 0x5000, 5) | (register, 0x5004, 1), (register, 0x5000, 4) | inferred |
| 153 | 0x370ea0 | (register, 0x5000, 6) = piece((register, 0x5005, 1), (register, 0x5000, 5)) | (register, 0x5000, 6) | (register, 0x5005, 1), (register, 0x5000, 5) | inferred |
| 154 | 0x370ea0 | (register, 0x5000, 7) = piece((register, 0x5006, 1), (register, 0x5000, 6)) | (register, 0x5000, 7) | (register, 0x5006, 1), (register, 0x5000, 6) | inferred |
| 155 | 0x370ea0 | (register, 0x5000, 8) = piece((register, 0x5007, 1), (register, 0x5000, 7)) | (register, 0x5000, 8) | (register, 0x5007, 1), (register, 0x5000, 7) | inferred |
| 156 | 0x370ea0 | (register, 0x5020, 2) = piece((register, 0x5021, 1), (register, 0x5020, 1)) | (register, 0x5020, 2) | (register, 0x5021, 1), (register, 0x5020, 1) | inferred |
| 157 | 0x370ea0 | (register, 0x5020, 3) = piece((register, 0x5022, 1), (register, 0x5020, 2)) | (register, 0x5020, 3) | (register, 0x5022, 1), (register, 0x5020, 2) | inferred |
| 158 | 0x370ea0 | (register, 0x5020, 4) = piece((register, 0x5023, 1), (register, 0x5020, 3)) | (register, 0x5020, 4) | (register, 0x5023, 1), (register, 0x5020, 3) | inferred |
| 159 | 0x370ea0 | (register, 0x5020, 5) = piece((register, 0x5024, 1), (register, 0x5020, 4)) | (register, 0x5020, 5) | (register, 0x5024, 1), (register, 0x5020, 4) | inferred |
| 160 | 0x370ea0 | (register, 0x5020, 6) = piece((register, 0x5025, 1), (register, 0x5020, 5)) | (register, 0x5020, 6) | (register, 0x5025, 1), (register, 0x5020, 5) | inferred |
| 161 | 0x370ea0 | (register, 0x5020, 7) = piece((register, 0x5026, 1), (register, 0x5020, 6)) | (register, 0x5020, 7) | (register, 0x5026, 1), (register, 0x5020, 6) | inferred |
| 162 | 0x370ea0 | (register, 0x5020, 8) = piece((register, 0x5027, 1), (register, 0x5020, 7)) | (register, 0x5020, 8) | (register, 0x5027, 1), (register, 0x5020, 7) | inferred |
| 163 | 0x370ea0 | (unique, 0x10000376, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 164 | 0x370ea0 | (register, 0x3104, 8) = cast((unique, 0x1000045b, 8)) | (register, 0x3104, 8) | (unique, 0x1000045b, 8) | inferred |
| 165 | 0x370ea4 | (register, 0x4070, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 166 | 0x370ea8 | (register, 0x4078, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (register, 0x4078, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 167 | 0x370eac | (register, 0x4080, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (register, 0x4080, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 168 | 0x370eb0 | (register, 0x5080, 8) = (const, 0x10e, 4)((register, 0x5020, 8), (register, 0x5000, 8), (const, 0x1, 1)) | (register, 0x5080, 8) | (const, 0x10e, 4), (register, 0x5020, 8), (register, 0x5000, 8), (c... | inferred |
| 169 | 0x370eb4 | (register, 0x5000, 4) = int_zext((unique, 0x10000311, 3)) | (register, 0x5000, 4) | (unique, 0x10000311, 3) | inferred |
| 170 | 0x370eb4 | (unique, 0x1000030f, 2) = int_zext((register, 0x5040, 1)) | (unique, 0x1000030f, 2) | (register, 0x5040, 1) | inferred |
| 171 | 0x370eb4 | (unique, 0x10000311, 3) = piece((register, 0x5041, 1), (unique, 0x1000030f, 2)) | (unique, 0x10000311, 3) | (register, 0x5041, 1), (unique, 0x1000030f, 2) | inferred |
| 172 | 0x370eb8 | (register, 0x5020, 2) = int_zext((register, 0x4800, 1)) | (register, 0x5020, 2) | (register, 0x4800, 1) | inferred |
| 173 | 0x370eb8 | (register, 0x4800, 1) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x4800, 1) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 174 | 0x370eb8 | (register, 0x4801, 1) = subpiece((unique, 0x100003df, 8), (const, 0x0, 4)) | (register, 0x4801, 1) | (unique, 0x100003df, 8), (const, 0x0, 4) | inferred |
| 175 | 0x370eb8 | (register, 0x4802, 1) = subpiece((unique, 0x100003e7, 8), (const, 0x0, 4)) | (register, 0x4802, 1) | (unique, 0x100003e7, 8), (const, 0x0, 4) | inferred |
| 176 | 0x370eb8 | (register, 0x4803, 1) = subpiece((unique, 0x100003ef, 8), (const, 0x0, 4)) | (register, 0x4803, 1) | (unique, 0x100003ef, 8), (const, 0x0, 4) | inferred |
| 177 | 0x370eb8 | (register, 0x4804, 1) = subpiece((unique, 0x100003f7, 8), (const, 0x0, 4)) | (register, 0x4804, 1) | (unique, 0x100003f7, 8), (const, 0x0, 4) | inferred |
| 178 | 0x370eb8 | (register, 0x4805, 1) = subpiece((unique, 0x100003ff, 8), (const, 0x0, 4)) | (register, 0x4805, 1) | (unique, 0x100003ff, 8), (const, 0x0, 4) | inferred |
| 179 | 0x370eb8 | (register, 0x4806, 1) = subpiece((unique, 0x10000407, 8), (const, 0x0, 4)) | (register, 0x4806, 1) | (unique, 0x10000407, 8), (const, 0x0, 4) | inferred |
| 180 | 0x370eb8 | (register, 0x4807, 1) = subpiece((unique, 0x1000040f, 8), (const, 0x0, 4)) | (register, 0x4807, 1) | (unique, 0x1000040f, 8), (const, 0x0, 4) | inferred |
| 181 | 0x370eb8 | (register, 0x5020, 4) = int_zext((unique, 0x10000144, 3)) | (register, 0x5020, 4) | (unique, 0x10000144, 3) | inferred |
| 182 | 0x370eb8 | (unique, 0x10000144, 3) = piece((register, 0x4801, 1), (register, 0x5020, 2)) | (unique, 0x10000144, 3) | (register, 0x4801, 1), (register, 0x5020, 2) | inferred |
| 183 | 0x370eb8 | (unique, 0x100003df, 8) = int_right((unique, 0x10000463, 8), (const, 0x8, 4)) | (unique, 0x100003df, 8) | (unique, 0x10000463, 8), (const, 0x8, 4) | inferred |
| 184 | 0x370eb8 | (unique, 0x100003e7, 8) = int_right((unique, 0x1000046b, 8), (const, 0x10, 4)) | (unique, 0x100003e7, 8) | (unique, 0x1000046b, 8), (const, 0x10, 4) | inferred |
| 185 | 0x370eb8 | (unique, 0x100003ef, 8) = int_right((unique, 0x10000473, 8), (const, 0x18, 4)) | (unique, 0x100003ef, 8) | (unique, 0x10000473, 8), (const, 0x18, 4) | inferred |
| 186 | 0x370eb8 | (unique, 0x100003f7, 8) = int_right((unique, 0x1000047b, 8), (const, 0x20, 4)) | (unique, 0x100003f7, 8) | (unique, 0x1000047b, 8), (const, 0x20, 4) | inferred |
| 187 | 0x370eb8 | (unique, 0x100003ff, 8) = int_right((unique, 0x10000483, 8), (const, 0x28, 4)) | (unique, 0x100003ff, 8) | (unique, 0x10000483, 8), (const, 0x28, 4) | inferred |
| 188 | 0x370eb8 | (unique, 0x10000407, 8) = int_right((unique, 0x1000048b, 8), (const, 0x30, 4)) | (unique, 0x10000407, 8) | (unique, 0x1000048b, 8), (const, 0x30, 4) | inferred |
| 189 | 0x370eb8 | (unique, 0x1000040f, 8) = int_right((unique, 0x10000493, 8), (const, 0x38, 4)) | (unique, 0x1000040f, 8) | (unique, 0x10000493, 8), (const, 0x38, 4) | inferred |
| 190 | 0x370eb8 | (unique, 0x10000463, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000463, 8) | (register, 0x5080, 8) | inferred |
| 191 | 0x370eb8 | (unique, 0x1000046b, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000046b, 8) | (register, 0x5080, 8) | inferred |
| 192 | 0x370eb8 | (unique, 0x10000473, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000473, 8) | (register, 0x5080, 8) | inferred |
| 193 | 0x370eb8 | (unique, 0x1000047b, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000047b, 8) | (register, 0x5080, 8) | inferred |
| 194 | 0x370eb8 | (unique, 0x10000483, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000483, 8) | (register, 0x5080, 8) | inferred |
| 195 | 0x370eb8 | (unique, 0x1000048b, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000048b, 8) | (register, 0x5080, 8) | inferred |
| 196 | 0x370eb8 | (unique, 0x10000493, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000493, 8) | (register, 0x5080, 8) | inferred |
| 197 | 0x370ec0 | (register, 0x5000, 4) = piece((register, 0x5001, 3), (register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5001, 3), (register, 0x5000, 1) | inferred |
| 198 | 0x370ec0 | (register, 0x5000, 8) = piece((register, 0x5005, 3), (register, 0x5000, 5)) | (register, 0x5000, 8) | (register, 0x5005, 3), (register, 0x5000, 5) | inferred |
| 199 | 0x370ec0 | (register, 0x5000, 12) = piece((register, 0x5009, 3), (register, 0x5000, 9)) | (register, 0x5000, 12) | (register, 0x5009, 3), (register, 0x5000, 9) | inferred |
| 200 | 0x370ec0 | (register, 0x5000, 16) = piece((register, 0x500d, 3), (register, 0x5000, 13)) | (register, 0x5000, 16) | (register, 0x500d, 3), (register, 0x5000, 13) | inferred |
| 201 | 0x370ec0 | (register, 0x5000, 13) = piece((register, 0x500c, 1), (register, 0x5000, 12)) | (register, 0x5000, 13) | (register, 0x500c, 1), (register, 0x5000, 12) | inferred |
| 202 | 0x370ec0 | (register, 0x5000, 9) = piece((register, 0x5008, 1), (register, 0x5000, 8)) | (register, 0x5000, 9) | (register, 0x5008, 1), (register, 0x5000, 8) | inferred |
| 203 | 0x370ec0 | (register, 0x5000, 5) = piece((register, 0x5004, 1), (register, 0x5000, 4)) | (register, 0x5000, 5) | (register, 0x5004, 1), (register, 0x5000, 4) | inferred |
| 204 | 0x370ec0 | (register, 0x500d, 3) = copy((const, 0x0, 3)) | (register, 0x500d, 3) | (const, 0x0, 3) | inferred |
| 205 | 0x370ec0 | (register, 0x500c, 1) = copy((register, 0x5047, 1)) | (register, 0x500c, 1) | (register, 0x5047, 1) | inferred |
| 206 | 0x370ec0 | (register, 0x5009, 3) = copy((const, 0x0, 3)) | (register, 0x5009, 3) | (const, 0x0, 3) | inferred |
| 207 | 0x370ec0 | (register, 0x5008, 1) = copy((register, 0x5046, 1)) | (register, 0x5008, 1) | (register, 0x5046, 1) | inferred |
| 208 | 0x370ec0 | (register, 0x5005, 3) = copy((const, 0x0, 3)) | (register, 0x5005, 3) | (const, 0x0, 3) | inferred |
| 209 | 0x370ec0 | (register, 0x5004, 1) = copy((register, 0x5045, 1)) | (register, 0x5004, 1) | (register, 0x5045, 1) | inferred |
| 210 | 0x370ec0 | (register, 0x5001, 3) = copy((const, 0x0, 3)) | (register, 0x5001, 3) | (const, 0x0, 3) | inferred |
| 211 | 0x370ec0 | (register, 0x5000, 1) = copy((register, 0x5044, 1)) | (register, 0x5000, 1) | (register, 0x5044, 1) | inferred |
| 212 | 0x370ec8 | (register, 0x5020, 4) = piece((register, 0x5021, 3), (register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5021, 3), (register, 0x5020, 1) | inferred |
| 213 | 0x370ec8 | (register, 0x5020, 8) = piece((register, 0x5025, 3), (register, 0x5020, 5)) | (register, 0x5020, 8) | (register, 0x5025, 3), (register, 0x5020, 5) | inferred |
| 214 | 0x370ec8 | (register, 0x5020, 12) = piece((register, 0x5029, 3), (register, 0x5020, 9)) | (register, 0x5020, 12) | (register, 0x5029, 3), (register, 0x5020, 9) | inferred |
| 215 | 0x370ec8 | (register, 0x5020, 16) = piece((register, 0x502d, 3), (register, 0x5020, 13)) | (register, 0x5020, 16) | (register, 0x502d, 3), (register, 0x5020, 13) | inferred |
| 216 | 0x370ec8 | (register, 0x5020, 13) = piece((register, 0x502c, 1), (register, 0x5020, 12)) | (register, 0x5020, 13) | (register, 0x502c, 1), (register, 0x5020, 12) | inferred |
| 217 | 0x370ec8 | (register, 0x5020, 9) = piece((register, 0x5028, 1), (register, 0x5020, 8)) | (register, 0x5020, 9) | (register, 0x5028, 1), (register, 0x5020, 8) | inferred |
| 218 | 0x370ec8 | (register, 0x5020, 5) = piece((register, 0x5024, 1), (register, 0x5020, 4)) | (register, 0x5020, 5) | (register, 0x5024, 1), (register, 0x5020, 4) | inferred |
| 219 | 0x370ec8 | (register, 0x502d, 3) = copy((const, 0x0, 3)) | (register, 0x502d, 3) | (const, 0x0, 3) | inferred |
| 220 | 0x370ec8 | (register, 0x502c, 1) = copy((register, 0x4807, 1)) | (register, 0x502c, 1) | (register, 0x4807, 1) | inferred |
| 221 | 0x370ec8 | (register, 0x5029, 3) = copy((const, 0x0, 3)) | (register, 0x5029, 3) | (const, 0x0, 3) | inferred |
| 222 | 0x370ec8 | (register, 0x5028, 1) = copy((register, 0x4806, 1)) | (register, 0x5028, 1) | (register, 0x4806, 1) | inferred |
| 223 | 0x370ec8 | (register, 0x5025, 3) = copy((const, 0x0, 3)) | (register, 0x5025, 3) | (const, 0x0, 3) | inferred |
| 224 | 0x370ec8 | (register, 0x5024, 1) = copy((register, 0x4805, 1)) | (register, 0x5024, 1) | (register, 0x4805, 1) | inferred |
| 225 | 0x370ec8 | (register, 0x5021, 3) = copy((const, 0x0, 3)) | (register, 0x5021, 3) | (const, 0x0, 3) | inferred |
| 226 | 0x370ec8 | (register, 0x5020, 1) = copy((register, 0x4804, 1)) | (register, 0x5020, 1) | (register, 0x4804, 1) | inferred |
| 227 | 0x370ecc | (register, 0x5000, 16) = (const, 0x10e, 4)((register, 0x5020, 16), (register, 0x5000, 16), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0x10e, 4), (register, 0x5020, 16), (register, 0x5000, 16), ... | inferred |
| 228 | 0x370ed0 | (register, 0x5020, 16) = (const, 0x10e, 4)((unique, 0x1000006a, 16), (unique, 0x10000023, 16), (const, 0x4, 1)) | (register, 0x5020, 16) | (const, 0x10e, 4), (unique, 0x1000006a, 16), (unique, 0x10000023, 1... | inferred |
| 229 | 0x370ed0 | (unique, 0x1000003c, 5) = int_and((unique, 0x100002f3, 5), (const, 0xff0000ffff, 5)) | (unique, 0x1000003c, 5) | (unique, 0x100002f3, 5), (const, 0xff0000ffff, 5) | inferred |
| 230 | 0x370ed0 | (unique, 0x10000023, 8) = piece((unique, 0x10000028, 3), (unique, 0x10000023, 5)) | (unique, 0x10000023, 8) | (unique, 0x10000028, 3), (unique, 0x10000023, 5) | inferred |
| 231 | 0x370ed0 | (unique, 0x10000023, 12) = piece((unique, 0x1000002c, 3), (unique, 0x10000023, 9)) | (unique, 0x10000023, 12) | (unique, 0x1000002c, 3), (unique, 0x10000023, 9) | inferred |
| 232 | 0x370ed0 | (unique, 0x10000023, 16) = piece((unique, 0x10000030, 3), (unique, 0x10000023, 13)) | (unique, 0x10000023, 16) | (unique, 0x10000030, 3), (unique, 0x10000023, 13) | inferred |
| 233 | 0x370ed0 | (unique, 0x10000083, 5) = int_and((unique, 0x100002f8, 5), (const, 0xff0000ffff, 5)) | (unique, 0x10000083, 5) | (unique, 0x100002f8, 5), (const, 0xff0000ffff, 5) | inferred |
| 234 | 0x370ed0 | (unique, 0x1000006a, 8) = piece((unique, 0x1000006f, 3), (unique, 0x1000006a, 5)) | (unique, 0x1000006a, 8) | (unique, 0x1000006f, 3), (unique, 0x1000006a, 5) | inferred |
| 235 | 0x370ed0 | (unique, 0x1000006a, 12) = piece((unique, 0x10000073, 3), (unique, 0x1000006a, 9)) | (unique, 0x1000006a, 12) | (unique, 0x10000073, 3), (unique, 0x1000006a, 9) | inferred |
| 236 | 0x370ed0 | (unique, 0x1000006a, 16) = piece((unique, 0x10000077, 3), (unique, 0x1000006a, 13)) | (unique, 0x1000006a, 16) | (unique, 0x10000077, 3), (unique, 0x1000006a, 13) | inferred |
| 237 | 0x370ed0 | (unique, 0x10000023, 13) = piece((unique, 0x1000002f, 1), (unique, 0x10000023, 12)) | (unique, 0x10000023, 13) | (unique, 0x1000002f, 1), (unique, 0x10000023, 12) | inferred |
| 238 | 0x370ed0 | (unique, 0x1000006a, 13) = piece((unique, 0x10000076, 1), (unique, 0x1000006a, 12)) | (unique, 0x1000006a, 13) | (unique, 0x10000076, 1), (unique, 0x1000006a, 12) | inferred |
| 239 | 0x370ed0 | (unique, 0x100002f3, 5) = piece((register, 0x5041, 1), (register, 0x5000, 4)) | (unique, 0x100002f3, 5) | (register, 0x5041, 1), (register, 0x5000, 4) | inferred |
| 240 | 0x370ed0 | (unique, 0x100002f8, 5) = piece((register, 0x4801, 1), (register, 0x5020, 4)) | (unique, 0x100002f8, 5) | (register, 0x4801, 1), (register, 0x5020, 4) | inferred |
| 241 | 0x370ed0 | (unique, 0x10000023, 9) = piece((unique, 0x1000002b, 1), (unique, 0x10000023, 8)) | (unique, 0x10000023, 9) | (unique, 0x1000002b, 1), (unique, 0x10000023, 8) | inferred |
| 242 | 0x370ed0 | (unique, 0x1000006a, 9) = piece((unique, 0x10000072, 1), (unique, 0x1000006a, 8)) | (unique, 0x1000006a, 9) | (unique, 0x10000072, 1), (unique, 0x1000006a, 8) | inferred |
| 243 | 0x370ed0 | (unique, 0x10000030, 3) = copy((const, 0x0, 3)) | (unique, 0x10000030, 3) | (const, 0x0, 3) | inferred |
| 244 | 0x370ed0 | (unique, 0x1000002f, 1) = copy((register, 0x5043, 1)) | (unique, 0x1000002f, 1) | (register, 0x5043, 1) | inferred |
| 245 | 0x370ed0 | (unique, 0x1000002c, 3) = copy((const, 0x0, 3)) | (unique, 0x1000002c, 3) | (const, 0x0, 3) | inferred |
| 246 | 0x370ed0 | (unique, 0x1000002b, 1) = copy((register, 0x5042, 1)) | (unique, 0x1000002b, 1) | (register, 0x5042, 1) | inferred |
| 247 | 0x370ed0 | (unique, 0x10000028, 3) = copy((const, 0x0, 3)) | (unique, 0x10000028, 3) | (const, 0x0, 3) | inferred |
| 248 | 0x370ed0 | (unique, 0x10000023, 5) = copy((unique, 0x1000003c, 5)) | (unique, 0x10000023, 5) | (unique, 0x1000003c, 5) | inferred |
| 249 | 0x370ed0 | (unique, 0x10000077, 3) = copy((const, 0x0, 3)) | (unique, 0x10000077, 3) | (const, 0x0, 3) | inferred |
| 250 | 0x370ed0 | (unique, 0x10000076, 1) = copy((register, 0x4803, 1)) | (unique, 0x10000076, 1) | (register, 0x4803, 1) | inferred |
| 251 | 0x370ed0 | (unique, 0x10000073, 3) = copy((const, 0x0, 3)) | (unique, 0x10000073, 3) | (const, 0x0, 3) | inferred |
| 252 | 0x370ed0 | (unique, 0x10000072, 1) = copy((register, 0x4802, 1)) | (unique, 0x10000072, 1) | (register, 0x4802, 1) | inferred |
| 253 | 0x370ed0 | (unique, 0x1000006f, 3) = copy((const, 0x0, 3)) | (unique, 0x1000006f, 3) | (const, 0x0, 3) | inferred |
| 254 | 0x370ed0 | (unique, 0x1000006a, 5) = copy((unique, 0x10000083, 5)) | (unique, 0x1000006a, 5) | (unique, 0x10000083, 5) | inferred |
| 255 | 0x370edc | (register, 0x5020, 1) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 1) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 256 | 0x370edc | (register, 0x5022, 1) = subpiece((register, 0x5020, 16), (const, 0x4, 4)) | (register, 0x5022, 1) | (register, 0x5020, 16), (const, 0x4, 4) | inferred |
| 257 | 0x370edc | (register, 0x5024, 1) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (register, 0x5024, 1) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 258 | 0x370edc | (register, 0x5026, 1) = subpiece((register, 0x5020, 16), (const, 0xc, 4)) | (register, 0x5026, 1) | (register, 0x5020, 16), (const, 0xc, 4) | inferred |
| 259 | 0x370edc | (register, 0x5028, 1) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5028, 1) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 260 | 0x370edc | (register, 0x502a, 1) = subpiece((register, 0x5000, 16), (const, 0x4, 4)) | (register, 0x502a, 1) | (register, 0x5000, 16), (const, 0x4, 4) | inferred |
| 261 | 0x370edc | (register, 0x502c, 1) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x502c, 1) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 262 | 0x370edc | (register, 0x502e, 1) = subpiece((register, 0x5000, 16), (const, 0xc, 4)) | (register, 0x502e, 1) | (register, 0x5000, 16), (const, 0xc, 4) | inferred |
| 263 | 0x370ee0 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 264 | 0x370ee4 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 265 | 0x370ee8 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 266 | 0x370eec | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 267 | 0x370ef0 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 268 | 0x370ef4 | *((register, 0x4070, 8)) = (register, 0x5020, 1) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5020, 1) | exact |
| 269 | 0x370ef8 | *((register, 0x4078, 8)) = (register, 0x5022, 1) |  | (const, 0x1b1, 4), (register, 0x4078, 8), (register, 0x5022, 1) | exact |
| 270 | 0x370efc | *((register, 0x4080, 8)) = (register, 0x5024, 1) |  | (const, 0x1b1, 4), (register, 0x4080, 8), (register, 0x5024, 1) | exact |
| 271 | 0x370f00 | *((register, 0x4058, 8)) = (register, 0x5026, 1) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5026, 1) | exact |
| 272 | 0x370f04 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 273 | 0x370f08 | *((unique, 0x23700, 8)) = (register, 0x5028, 1) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5028, 1) | exact |
| 274 | 0x370f0c | *((unique, 0x23700, 8)) = (register, 0x502a, 1) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x502a, 1) | exact |
| 275 | 0x370f10 | *((unique, 0x23700, 8)) = (register, 0x502c, 1) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x502c, 1) | exact |
| 276 | 0x370f14 | *((unique, 0x23700, 8)) = (register, 0x502e, 1) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x502e, 1) | exact |
| 277 | 0x370f18 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 278 | 0x370f18 | if ((unique, 0x31400, 1)) goto (ram, 0x370e9c, 1) |  | (ram, 0x370e9c, 1), (unique, 0x31400, 1) | inferred |
| 279 | 0x370f1c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 280 | 0x370f20 | (unique, 0x10000386, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000386, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 281 | 0x370f20 | (unique, 0x1000038e, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 282 | 0x370f20 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 283 | 0x370f20 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000049b, 8), (const, 0x1, 8) | inferred |
| 284 | 0x370f20 | (unique, 0x1000049b, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x0, 4)) | (unique, 0x1000049b, 8) | (unique, 0x100003b6, 8), (const, 0x0, 4) | inferred |
| 285 | 0x370f24 | (unique, 0x100004a3, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0x100004a3, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 286 | 0x370f24 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0x100003d6, 8) | exact |
| 287 | 0x370f24 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 288 | 0x370f24 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 289 | 0x370f24 | (unique, 0x100003d6, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 290 | 0x370f24 | (unique, 0xcb00, 8) = cast((unique, 0x100004a3, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004a3, 8) | inferred |
| 291 | 0x370f28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 292 | 0x370f2c | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 293 | 0x370f2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 294 | 0x370f30 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 295 | 0x370f38 | (unique, 0x3600, 1) = int_lessequal((unique, 0x4a100, 1), (unique, 0x4d400, 1)) | (unique, 0x3600, 1) | (unique, 0x4a100, 1), (unique, 0x4d400, 1) | inferred |
| 296 | 0x370f38 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 297 | 0x370f38 | (unique, 0x100002b2, 1) = phi((unique, 0x1000043b, 1), (unique, 0x1000043c, 1)) | (unique, 0x100002b2, 1) | (unique, 0x1000043b, 1), (unique, 0x1000043c, 1) | inferred |
| 298 | 0x370f38 | (unique, 0x1000043b, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x1000043b, 1) | (unique, 0x4a100, 1) | inferred |
| 299 | 0x370f38 | (unique, 0x1000043c, 1) = copy((unique, 0x4d400, 1)) | (unique, 0x1000043c, 1) | (unique, 0x4d400, 1) | inferred |
| 300 | 0x370f3c | (register, 0x105, 1) = int_lessequal((unique, 0x4a100, 1), (unique, 0x100002b2, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (unique, 0x100002b2, 1) | inferred |
| 301 | 0x370f40 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 302 | 0x370f40 | (unique, 0x3b200, 1) = phi((unique, 0x1000043d, 1), (unique, 0x1000043e, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000043d, 1), (unique, 0x1000043e, 1) | inferred |
| 303 | 0x370f40 | (unique, 0x1000043d, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x1000043d, 1) | (unique, 0x4a100, 1) | inferred |
| 304 | 0x370f40 | (unique, 0x1000043e, 1) = copy((unique, 0x100002b2, 1)) | (unique, 0x1000043e, 1) | (unique, 0x100002b2, 1) | inferred |
| 305 | 0x370f48 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 306 | 0x370f48 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 307 | 0x370f4c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 308 | 0x370f50 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100004ab, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100004ab, 8) | inferred |
| 309 | 0x370f50 | if ((unique, 0x2400, 1)) goto (ram, 0x370f24, 1) |  | (ram, 0x370f24, 1), (unique, 0x2400, 1) | inferred |
| 310 | 0x370f50 | (unique, 0x100004ab, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004ab, 8) | (register, 0x4040, 8) | inferred |
| 311 | 0x370f54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 312 | 0x370f54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 313 | 0x370f54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 314 | 0x370f54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x370dc0\n0x370dc8"]
    BB1["Block 1\n0x370dcc\n0x370dd0"]
    BB2["Block 2\n0x370e04\n0x370e0c"]
    BB3["Block 3\n0x370e10\n0x370e18"]
    BB4["Block 4\n0x370e1c\n0x370e20"]
    BB5["Block 5\n0x370e24\n0x370e28"]
    BB6["Block 6\n0x370e2c\n0x370e40"]
    BB7["Block 7\n0x370e40\n0x370e40"]
    BB8["Block 8\n0x370e40\n0x370e48"]
    BB9["Block 9\n0x370e48\n0x370e48"]
    BB10["Block 10\n0x370e48\n0x370e5c"]
    BB11["Block 11\n0x370e60\n0x370e60"]
    BB12["Block 12\n0x370e64\n0x370e74"]
    BB13["Block 13\n0x370f54\n0x370f54"]
    BB14["Block 14\n0x370f54\n0x370f54"]
    BB15["Block 15\n0x370dd4\n0x370dd8"]
    BB16["Block 16\n0x370f54\n0x370f54"]
    BB17["Block 17\n0x370ddc\n0x370df0"]
    BB18["Block 18\n0x370df0\n0x370df0"]
    BB19["Block 19\n0x370df0\n0x370df8"]
    BB20["Block 20\n0x370e7c\n0x370e88"]
    BB21["Block 21\n0x370e88\n0x370e88"]
    BB22["Block 22\n0x370e88\n0x370e90"]
    BB23["Block 23\n0x370e94\n0x370e98"]
    BB24["Block 24\n0x370e9c\n0x370f18"]
    BB25["Block 25\n0x370dfc\n0x370e00"]
    BB26["Block 26\n0x370f1c\n0x370f20"]
    BB27["Block 27\n0x370f24\n0x370f38"]
    BB28["Block 28\n0x370f38\n0x370f38"]
    BB29["Block 29\n0x370f38\n0x370f40"]
    BB30["Block 30\n0x370f40\n0x370f40"]
    BB31["Block 31\n0x370f40\n0x370f50"]
    BB32["Block 32\n0x370f54\n0x370f54"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB32
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB6
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB32
    BB12 -->|"branch true"| BB4
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB32
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x370dc0 | 0x370dc8 | 0 | 2 |
| 1 | 0x370dcc | 0x370dd0 | 1 | 2 |
| 2 | 0x370e04 | 0x370e0c | 1 | 2 |
| 3 | 0x370e10 | 0x370e18 | 1 | 1 |
| 4 | 0x370e1c | 0x370e20 | 2 | 2 |
| 5 | 0x370e24 | 0x370e28 | 1 | 1 |
| 6 | 0x370e2c | 0x370e40 | 2 | 2 |
| 7 | 0x370e40 | 0x370e40 | 1 | 1 |
| 8 | 0x370e40 | 0x370e48 | 2 | 2 |
| 9 | 0x370e48 | 0x370e48 | 1 | 1 |
| 10 | 0x370e48 | 0x370e5c | 2 | 2 |
| 11 | 0x370e60 | 0x370e60 | 1 | 1 |
| 12 | 0x370e64 | 0x370e74 | 2 | 2 |
| 13 | 0x370f54 | 0x370f54 | 1 | 0 |
| 14 | 0x370f54 | 0x370f54 | 1 | 0 |
| 15 | 0x370dd4 | 0x370dd8 | 1 | 2 |
| 16 | 0x370f54 | 0x370f54 | 1 | 0 |
| 17 | 0x370ddc | 0x370df0 | 2 | 2 |
| 18 | 0x370df0 | 0x370df0 | 1 | 1 |
| 19 | 0x370df0 | 0x370df8 | 2 | 2 |
| 20 | 0x370e7c | 0x370e88 | 1 | 2 |
| 21 | 0x370e88 | 0x370e88 | 1 | 1 |
| 22 | 0x370e88 | 0x370e90 | 2 | 2 |
| 23 | 0x370e94 | 0x370e98 | 1 | 1 |
| 24 | 0x370e9c | 0x370f18 | 2 | 2 |
| 25 | 0x370dfc | 0x370e00 | 1 | 1 |
| 26 | 0x370f1c | 0x370f20 | 3 | 1 |
| 27 | 0x370f24 | 0x370f38 | 2 | 2 |
| 28 | 0x370f38 | 0x370f38 | 1 | 1 |
| 29 | 0x370f38 | 0x370f40 | 2 | 2 |
| 30 | 0x370f40 | 0x370f40 | 1 | 1 |
| 31 | 0x370f40 | 0x370f50 | 2 | 2 |
| 32 | 0x370f54 | 0x370f54 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x370dc0\n0x370dcb"]
    BB1["Block 1\n0x370dcc\n0x370dd3"]
    BB2["Block 2\n0x370dd4\n0x370ddb"]
    BB3["Block 3\n0x370ddc\n0x370dfb"]
    BB4["Block 4\n0x370dfc\n0x370e03"]
    BB5["Block 5\n0x370e04\n0x370e0f"]
    BB6["Block 6\n0x370e10\n0x370e1b"]
    BB7["Block 7\n0x370e1c\n0x370e23"]
    BB8["Block 8\n0x370e24\n0x370e2b"]
    BB9["Block 9\n0x370e2c\n0x370e5f"]
    BB10["Block 10\n0x370e60\n0x370e63"]
    BB11["Block 11\n0x370e64\n0x370e77"]
    BB12["Block 12\n0x370e78\n0x370e7b"]
    BB13["Block 13\n0x370e7c\n0x370e93"]
    BB14["Block 14\n0x370e94\n0x370e9b"]
    BB15["Block 15\n0x370e9c\n0x370f1b"]
    BB16["Block 16\n0x370f1c\n0x370f23"]
    BB17["Block 17\n0x370f24\n0x370f53"]
    BB18["Block 18\n0x370f54\n0x370f57"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB16
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB7
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB18
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x370dc0 | 0x370dcb | 3 |
| 1 | 0x370dcc | 0x370dd3 | 2 |
| 2 | 0x370dd4 | 0x370ddb | 2 |
| 3 | 0x370ddc | 0x370dfb | 8 |
| 4 | 0x370dfc | 0x370e03 | 2 |
| 5 | 0x370e04 | 0x370e0f | 3 |
| 6 | 0x370e10 | 0x370e1b | 3 |
| 7 | 0x370e1c | 0x370e23 | 2 |
| 8 | 0x370e24 | 0x370e2b | 2 |
| 9 | 0x370e2c | 0x370e5f | 13 |
| 10 | 0x370e60 | 0x370e63 | 1 |
| 11 | 0x370e64 | 0x370e77 | 5 |
| 12 | 0x370e78 | 0x370e7b | 1 |
| 13 | 0x370e7c | 0x370e93 | 6 |
| 14 | 0x370e94 | 0x370e9b | 2 |
| 15 | 0x370e9c | 0x370f1b | 32 |
| 16 | 0x370f1c | 0x370f23 | 2 |
| 17 | 0x370f24 | 0x370f53 | 12 |
| 18 | 0x370f54 | 0x370f57 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 4 | 5 |
| 10 | 11 |
| 1 | 15 |
| 0 | 17 |
| 19 | 20 |
| 22 | 23 |
| 23 | 24 |
| 19 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0x10e, 4) |
| call_arg | callee: (const, 0x10e, 4) |
| call_arg | callee: (const, 0x10e, 4) |
| global_write | addr: (register, 0x4070, 8) |
| global_write | addr: (register, 0x4078, 8) |
| global_write | addr: (register, 0x4080, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageMakeMask["RwImageMakeMask"]
    RwImageReadMaskedImage_caller["RwImageReadMaskedImage"]
    RwImageReadMaskedImage_caller --> RwImageMakeMask
    RwImageMakeMask_caller["RwImageMakeMask"]
    RwImageMakeMask_caller --> RwImageMakeMask
    None_callee[""]
    RwImageMakeMask -->|"call"| None_callee
    None_callee[""]
    RwImageMakeMask -->|"call"| None_callee
    None_callee[""]
    RwImageMakeMask -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwImageReadMaskedImage` | `—` | `0x371dac` |
| `RwImageMakeMask` | `—` | `0x327d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10e, 4)` | `—` | `(const, 0x10e, 4)` | `0x370eb0` | No | No |  |
| `(const, 0x10e, 4)` | `—` | `(const, 0x10e, 4)` | `0x370ecc` | No | No |  |
| `(const, 0x10e, 4)` | `—` | `(const, 0x10e, 4)` | `0x370ed0` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944f60` | — | — | DATA | No | Yes |
| `0x327d6c` | RwImageMakeMask | — | COMPUTED_CALL | Yes | Yes |
| `0x868b30` | — | — | INDIRECTION | No | Yes |
| `0x88f6f0` | — | — | DATA | No | Yes |
| `0x371dec` | RwImageReadMaskedImage | — | UNCONDITIONAL_CALL | Yes | Yes |
