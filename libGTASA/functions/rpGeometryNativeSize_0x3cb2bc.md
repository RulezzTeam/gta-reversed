# Function: `_rpGeometryNativeSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cb2bc` |
| **Signature** | `RwInt32 _rpGeometryNativeSize(RpGeometry * geometry)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x3cb2bc` .. `0x3cb47b` |

## Function Metadata

**Comment:**

native.cpp:485
DWARF DIE: 1da4e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cb2bc
 * Signature: RwInt32 _rpGeometryNativeSize(RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: RpSkinGetVertexBoneWeights @ 0x3191c0 | (global)
 * CALLEE: ? @ (const, 0xa3, 4) | (global)
 * CALLEE: ? @ (const, 0xa5, 4) | (global)
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: ulong | ulong
 * TYPE: RwMatrixWeights * | RwMatrixWeights
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: RwReal * | RwReal
 * TYPE: RpSkin * | RpSkin
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 */

/* native.cpp:485
   DWARF DIE: 1da4e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 _rpGeometryNativeSize(RpGeometry *geometry)

{
  ulong uVar1;
  RwMatrixWeights *pRVar2;
  ulong uVar3;
  undefined1[16] auVar4 [16];
  undefined1[16] auVar5 [16];
  undefined4 *puVar6;
  undefined4 *puVar9;
  RpSkin *pRVar12;
  RwMatrixWeights *pRVar13;
  uint uVar14;
  RwReal *pRVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  undefined1[16] auVar22 [16];
  float fVar23;
  undefined1[16] auVar24 [16];
  RwReal RVar25;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
                    /* Unresolved local var: RwUInt32 size@[???] */
  uVar14 = geometry->flags;
  if ((uVar14 >> 0x18 & 1) == 0) {
    return 0;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: uint numAttributes@[???]
                       Unresolved local var: RpSkin * skin@[???] */
  iVar17 = geometry->numVertices;
  iVar20 = iVar17 * 0xc;
  if (geometry->numTexCoordSets < 1) {
    iVar21 = 1;
  }
  else {
                    /* Begin: inline bool _rpGeometryNeedsPrecideUVs(RpGeometry * geometry, int
                       texCoordIndex)
                       Unresolved local var: float maxUV@[???]
                       Begin: lexical_block_0_0_0
                       Unresolved local var: int vert@[???] */
    if (0 < iVar17) {
      lVar18 = 0;
      pRVar15 = &geometry->texCoords[0]->v;
      do {
        if ((63.998047 < ((RwTexCoords *)(pRVar15 + -1))->u) || (63.998047 < *pRVar15)) {
          uVar16 = 3;
          goto LAB_003cb354;
        }
        lVar18 = lVar18 + 1;
        pRVar15 = pRVar15 + 2;
      } while (lVar18 < iVar17);
    }
    uVar16 = 2;
LAB_003cb354:
    iVar20 = iVar20 + (geometry->numTexCoordSets << (ulong)uVar16) * iVar17;
    iVar21 = 2;
  }
  if ((uVar14 >> 4 & 1) != 0) {
    iVar21 = iVar21 + 1;
    iVar20 = iVar20 + iVar17 * 4;
  }
  if ((uVar14 >> 3 & 1) != 0) {
    iVar21 = iVar21 + 1;
    iVar20 = iVar20 + iVar17 * 4;
  }
  pRVar12 = RpSkinGeometryGetSkin(geometry);
  if (pRVar12 == (RpSkin *)0x0) goto LAB_003cb460;
                    /* Begin: inline bool _rpGeometryNeedsPreciseSkin(RpGeometry * geometry, RpSkin
                       * skin) */
  iVar21 = iVar21 + 2;
  if ((pRVar12->vertexMaps).maxWeights == 4) {
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: RwMatrixWeights * boneWeights@[???]
                       Unresolved local var: float largestWeight@[???]
                       Unresolved local var: uint numVertices@[???] */
    pRVar12 = RpSkinGeometryGetSkin(geometry);
    pRVar13 = RpSkinGetVertexBoneWeights(pRVar12);
    uVar14 = geometry->numVertices;
    if (uVar14 != 0) {
      uVar1 = (ulong)(uVar14 - 1) + 1;
      uVar16 = uVar14;
      if (uVar1 < 8) {
LAB_003cb42c:
        pRVar15 = &pRVar13->w3;
        do {
          fVar23 = *pRVar15;
          uVar16 = uVar16 - 1;
          pRVar15 = pRVar15 + 4;
        } while (uVar16 != 0);
      }
      else {
        uVar3 = 8;
        if ((uVar14 & 7) != 0) {
          uVar3 = (ulong)(uVar14 & 7);
        }
        lVar18 = uVar1 - uVar3;
        if (lVar18 == 0) goto LAB_003cb42c;
        iVar17 = (int)lVar18;
        pRVar2 = pRVar13 + lVar18;
        pRVar15 = &pRVar13[4].w3;
        auVar22 = ZEXT816(0);
        auVar24 = ZEXT816(0);
        do {
          puVar19 = pRVar15 + -0x10;
          RVar25 = *pRVar15;
          puVar6 = pRVar15 + 4;
          puVar7 = pRVar15 + 8;
          puVar8 = pRVar15 + 0xc;
          puVar9 = pRVar15 + -0xc;
          puVar10 = pRVar15 + -8;
          puVar11 = pRVar15 + -4;
          lVar18 = lVar18 + -8;
          pRVar15 = pRVar15 + 0x20;
          auVar4._4_4_ = *puVar6;
          auVar4._0_4_ = RVar25;
          auVar4._8_4_ = *puVar7;
          auVar4._12_4_ = *puVar8;
          auVar24 = NEON_fmaxnm(auVar4,auVar24,4);
          auVar5._4_4_ = *puVar9;
          auVar5._0_4_ = *puVar19;
          auVar5._8_4_ = *puVar10;
          auVar5._12_4_ = *puVar11;
          auVar22 = NEON_fmaxnm(auVar5,auVar22,4);
        } while (lVar18 != 0);
        auVar22 = NEON_fmaxnm(auVar22,auVar24,4);
        fVar23 = (float)NEON_fmaxnmv(auVar22,4);
        pRVar13 = pRVar2;
        uVar16 = uVar14 - iVar17;
        if (uVar3 != 0) goto LAB_003cb42c;
      }
      if (0.07 <= fVar23) {
        iVar20 = iVar20 + uVar14 * 0xc;
        goto LAB_003cb460;
      }
    }
  }
  else {
    uVar14 = geometry->numVertices;
  }
  iVar20 = iVar20 + uVar14 * 8;
LAB_003cb460:
  return iVar20 + iVar21 * 0x18 + 4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cb2d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3cb2d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3cb2d4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x3cb2d4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x3cb2d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3cb2d4` | **CBRANCH** | `` | `(ram, 0x3cb2e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3cb2e0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x3cb2e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x3cb2e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3cb2e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x3cb2e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3cb2f0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x4cd00, 4), (const, 0xc, 4)` | Integer multiplication |
| 12 | `0x3cb2f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 13 | `0x3cb2f4` | **CBRANCH** | `` | `(ram, 0x3cb344, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3cb2fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 15 | `0x3cb2fc` | **CBRANCH** | `` | `(ram, 0x3cb33c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3cb300` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x3cb300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3cb30c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x3cb310` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3cb314` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 21 | `0x3cb314` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3cb314` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3cb314` | **PTRADD** | `(unique, 0x10000216, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3cb314` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3cb314` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000216, 8)` | Type cast without changing bit representation |
| 26 | `0x3cb31c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x427ffe00, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 27 | `0x3cb31c` | **CBRANCH** | `` | `(ram, 0x3cb350, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3cb320` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 29 | `0x3cb328` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x427ffe00, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 30 | `0x3cb328` | **CBRANCH** | `` | `(ram, 0x3cb350, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3cb32c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 32 | `0x3cb334` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3cb338` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 34 | `0x3cb338` | **CBRANCH** | `` | `(ram, 0x3cb314, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3cb33c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 36 | `0x3cb340` | **BRANCH** | `` | `(ram, 0x3cb354, 1)` | Unconditional jump to target address |
| 37 | `0x3cb344` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 38 | `0x3cb348` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x3cb348` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 40 | `0x3cb348` | **INT_NOTEQUAL** | `(unique, 0x100001d4, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x3cb348` | **CBRANCH** | `` | `(ram, 0x3cb364, 1), (unique, 0x100001d4, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3cb348` | **MULTIEQUAL** | `(unique, 0x100001d0, 4)` | `(unique, 0x4fd00, 4), (unique, 0x51400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3cb348` | **MULTIEQUAL** | `(unique, 0x100001d5, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3cb350` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 45 | `0x3cb354` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x3cb354` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 47 | `0x3cb354` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3cb358` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x4f200, 4), (unique, 0x4cd00, 4)` | Integer multiplication |
| 49 | `0x3cb358` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x4fd00, 4), (unique, 0x51200, 4)` | Integer addition |
| 50 | `0x3cb35c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 51 | `0x3cb364` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001d5, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x3cb368` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x4cd00, 4), (const, 0x4, 4)` | Integer multiplication |
| 53 | `0x3cb368` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100001d0, 4), (unique, 0x7d00, 4)` | Integer addition |
| 54 | `0x3cb36c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x3cb36c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 56 | `0x3cb36c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x3cb36c` | **CBRANCH** | `` | `(ram, 0x3cb378, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3cb36c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100001d0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3cb36c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100001d5, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3cb370` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 61 | `0x3cb374` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x4cd00, 4), (const, 0x4, 4)` | Integer multiplication |
| 62 | `0x3cb374` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a0, 4), (unique, 0x7d00, 4)` | Integer addition |
| 63 | `0x3cb378` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3cb378` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3cb37c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 66 | `0x3cb380` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x3cb380` | **CBRANCH** | `` | `(ram, 0x3cb460, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3cb384` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 69 | `0x3cb384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3cb384` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3cb388` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x2, 4)` | Integer addition |
| 72 | `0x3cb38c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 73 | `0x3cb390` | **CBRANCH** | `` | `(ram, 0x3cb3c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3cb398` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 75 | `0x3cb39c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3191c0, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x3cb3a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x3cb3a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3cb3a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x3cb3a4` | **CBRANCH** | `` | `(ram, 0x3cb45c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3cb3a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 81 | `0x3cb3a8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x3cb3ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 83 | `0x3cb3b0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 84 | `0x3cb3b8` | **CBRANCH** | `` | `(ram, 0x3cb3cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 85 | `0x3cb3b8` | **COPY** | `(unique, 0x10000212, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 86 | `0x3cb3c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x3cb3c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3cb3c8` | **BRANCH** | `` | `(ram, 0x3cb45c, 1)` | Unconditional jump to target address |
| 89 | `0x3cb3cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 90 | `0x3cb3cc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x3cb3d0` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 92 | `0x3cb3d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x3cb3d8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 94 | `0x3cb3d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3cb3d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001da, 8), (unique, 0x100001e2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3cb3d8` | **COPY** | `(unique, 0x100001da, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 97 | `0x3cb3d8` | **COPY** | `(unique, 0x100001e2, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 98 | `0x3cb3dc` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 99 | `0x3cb3e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x3cb3e4` | **CBRANCH** | `` | `(ram, 0x3cb42c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x3cb3e4` | **COPY** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 102 | `0x3cb3e8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer subtraction |
| 103 | `0x3cb3e8` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x3cb3ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3cb3f0` | **PTRADD** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3cb3f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000170, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3cb3f4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 108 | `0x3cb3f8` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 109 | `0x3cb3fc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3cb3fc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3cb3fc` | **MULTIEQUAL** | `(register, 0x5000, 16)` | `(register, 0x5000, 16), (register, 0x5000, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3cb3fc` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3cb3fc` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3cb400` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 115 | `0x3cb400` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 116 | `0x3cb400` | **LOAD** | `(register, 0x5048, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 117 | `0x3cb400` | **LOAD** | `(register, 0x504c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 118 | `0x3cb400` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3cb400` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3cb400` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x3cb404` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 122 | `0x3cb404` | **LOAD** | `(register, 0x5204, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 123 | `0x3cb404` | **LOAD** | `(register, 0x5208, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 124 | `0x3cb404` | **LOAD** | `(register, 0x520c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 125 | `0x3cb404` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3cb404` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x3cb404` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3cb408` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 129 | `0x3cb40c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x3cb410` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xa3, 4), (unique, 0x1000001b, 16), (register, 0x5020, 16), (...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 131 | `0x3cb410` | **PIECE** | `(unique, 0x1000001b, 8)` | `(unique, 0x1000001f, 4), (unique, 0x1000001b, 4)` | Concatenate two values into a larger one |
| 132 | `0x3cb410` | **PIECE** | `(unique, 0x1000001b, 12)` | `(unique, 0x10000023, 4), (unique, 0x1000001b, 8)` | Concatenate two values into a larger one |
| 133 | `0x3cb410` | **PIECE** | `(unique, 0x1000001b, 16)` | `(unique, 0x10000027, 4), (unique, 0x1000001b, 12)` | Concatenate two values into a larger one |
| 134 | `0x3cb410` | **COPY** | `(unique, 0x10000027, 4)` | `(register, 0x504c, 4)` | Direct copy/assignment of a value |
| 135 | `0x3cb410` | **COPY** | `(unique, 0x10000023, 4)` | `(register, 0x5048, 4)` | Direct copy/assignment of a value |
| 136 | `0x3cb410` | **COPY** | `(unique, 0x1000001f, 4)` | `(register, 0x5044, 4)` | Direct copy/assignment of a value |
| 137 | `0x3cb410` | **COPY** | `(unique, 0x1000001b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 138 | `0x3cb414` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xa3, 4), (unique, 0x1000003f, 16), (register, 0x5000, 16), (...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 139 | `0x3cb414` | **PIECE** | `(unique, 0x1000003f, 8)` | `(unique, 0x10000043, 4), (unique, 0x1000003f, 4)` | Concatenate two values into a larger one |
| 140 | `0x3cb414` | **PIECE** | `(unique, 0x1000003f, 12)` | `(unique, 0x10000047, 4), (unique, 0x1000003f, 8)` | Concatenate two values into a larger one |
| 141 | `0x3cb414` | **PIECE** | `(unique, 0x1000003f, 16)` | `(unique, 0x1000004b, 4), (unique, 0x1000003f, 12)` | Concatenate two values into a larger one |
| 142 | `0x3cb414` | **COPY** | `(unique, 0x1000004b, 4)` | `(register, 0x520c, 4)` | Direct copy/assignment of a value |
| 143 | `0x3cb414` | **COPY** | `(unique, 0x10000047, 4)` | `(register, 0x5208, 4)` | Direct copy/assignment of a value |
| 144 | `0x3cb414` | **COPY** | `(unique, 0x10000043, 4)` | `(register, 0x5204, 4)` | Direct copy/assignment of a value |
| 145 | `0x3cb414` | **COPY** | `(unique, 0x1000003f, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 146 | `0x3cb418` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x3cb418` | **CBRANCH** | `` | `(ram, 0x3cb3fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3cb41c` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xa3, 4), (register, 0x5000, 16), (register, 0x5020, 16), (co...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 149 | `0x3cb420` | **CALLOTHER** | `(unique, 0x1000021e, 4)` | `(const, 0xa5, 4), (register, 0x5000, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 150 | `0x3cb420` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| 151 | `0x3cb428` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 152 | `0x3cb428` | **CBRANCH** | `` | `(ram, 0x3cb440, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 153 | `0x3cb428` | **COPY** | `(unique, 0x100001f2, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 154 | `0x3cb428` | **COPY** | `(unique, 0x1000020e, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 155 | `0x3cb42c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100001ea, 8), (unique, 0x100001f2, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3cb42c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000212, 4), (unique, 0x1000020e, 4), (unique, 0x10000212...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3cb42c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3cb42c` | **COPY** | `(unique, 0x100001fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 159 | `0x3cb430` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 160 | `0x3cb430` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100001fa, 8), (unique, 0x10000202, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3cb430` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3cb430` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x3cb434` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 164 | `0x3cb43c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 165 | `0x3cb43c` | **CBRANCH** | `` | `(ram, 0x3cb430, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 166 | `0x3cb43c` | **COPY** | `(unique, 0x10000202, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 167 | `0x3cb440` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3cb448` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d8f5c29, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 169 | `0x3cb44c` | **CBRANCH** | `` | `(ram, 0x3cb45c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 170 | `0x3cb454` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Integer multiplication |
| 171 | `0x3cb454` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x40a0, 4), (unique, 0x51200, 4)` | Integer addition |
| 172 | `0x3cb458` | **BRANCH** | `` | `(ram, 0x3cb460, 1)` | Unconditional jump to target address |
| 173 | `0x3cb45c` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Integer multiplication |
| 174 | `0x3cb45c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a0, 4), (unique, 0x7d00, 4)` | Integer addition |
| 175 | `0x3cb45c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x3cb460` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x51400, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x3cb460` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3cb464` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x40a8, 4), (const, 0x18, 4)` | Integer multiplication |
| 179 | `0x3cb464` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x40a0, 4), (unique, 0x51200, 4)` | Integer addition |
| 180 | `0x3cb468` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x4, 4)` | Integer addition |
| 181 | `0x3cb478` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 182 | `0x3cb478` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 183 | `0x3cb478` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 184 | `0x3cb478` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| geometry | (register, 0x4000, 8) | ? | — | 231 | 1745 | 1514 |
| uVar3 | (unique, 0x3b500, 8) | ? | — | 391 | 731 | 340 |
| uVar3 | (unique, 0x100001da, 8) | ? | — | 731 | 1776 | 1045 |
| uVar3 | (unique, 0x100001e2, 8) | ? | — | 731 | 1777 | 1046 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 1746 | 1779 | 33 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 271 | 391 | 120 |
| puVar11 | (register, 0x3104, 8) | ? | — | 481 | 1755 | 1274 |
| puVar10 | (register, 0x3104, 8) | ? | — | 473 | 1754 | 1281 |
| puVar9 | (register, 0x3104, 8) | ? | — | 465 | 1753 | 1288 |
| puVar8 | (register, 0x3104, 8) | ? | — | 448 | 1752 | 1304 |
| puVar7 | (register, 0x3104, 8) | ? | — | 440 | 1751 | 1311 |
| puVar6 | (register, 0x3104, 8) | ? | — | 432 | 1750 | 1318 |
| auVar5 | (unique, 0x1000003f, 16) | ? | — | 498 | 1438 | 940 |
| auVar4 | (unique, 0x1000001b, 16) | ? | — | 497 | 1291 | 794 |
| puVar19 | (register, 0x4070, 8) | ? | — | 457 | 1749 | 1292 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 155 | 1015 | 860 |
| lVar18 | (register, 0x4058, 8) | ? | — | 155 | 1015 | 860 |
| lVar18 | (register, 0x4058, 8) | ? | — | 100 | 1015 | 915 |
| lVar18 | (register, 0x4058, 8) | ? | — | 489 | 1011 | 522 |
| lVar18 | (register, 0x4058, 8) | ? | — | 391 | 1746 | 1355 |
| lVar18 | (register, 0x4058, 8) | ? | — | 489 | 1011 | 522 |
| iVar17 | (unique, 0x4cd00, 4) | ? | — | 52 | 221 | 169 |
| iVar17 | (register, 0x4058, 4) | ? | — | 395 | 1007 | 612 |
| uVar16 | (unique, 0x78c00, 4) | ? | — | 308 | 1677 | 1369 |
| uVar16 | (unique, 0x1000020e, 4) | ? | — | 1676 | 1783 | 107 |
| uVar16 | (unique, 0x10000212, 4) | ? | — | 1676 | 1784 | 108 |
| uVar16 | (register, 0x4048, 4) | ? | — | 308 | 1677 | 1369 |
| uVar16 | (register, 0x4048, 4) | ? | — | 1676 | 1677 | 1 |
| uVar16 | (register, 0x4058, 4) | ? | — | 180 | 1629 | 1449 |
| uVar16 | (register, 0x4058, 4) | ? | — | 1629 | 1630 | 1 |
| uVar16 | (register, 0x4058, 4) | ? | — | 1628 | 1629 | 1 |
| pRVar15 | (unique, 0x23700, 8) | ? | — | 1028 | 1738 | 710 |
| pRVar15 | (unique, 0x23700, 8) | ? | — | 1028 | 1741 | 713 |
| pRVar15 | (unique, 0x23700, 8) | ? | — | 1038 | 1748 | 710 |
| pRVar15 | (unique, 0x23700, 8) | ? | — | 1038 | 1756 | 718 |
| pRVar15 | (unique, 0x100001fa, 8) | ? | — | 998 | 1780 | 782 |
| pRVar15 | (unique, 0x10000202, 8) | ? | — | 998 | 1781 | 783 |
| pRVar15 | (register, 0x4050, 8) | ? | — | 303 | 1758 | 1455 |
| pRVar15 | (register, 0x4060, 8) | ? | — | 131 | 1741 | 1610 |
| pRVar15 | (register, 0x4068, 8) | ? | — | 424 | 1756 | 1332 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 24 | 514 | 490 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 262 | 1784 | 1522 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 507 | 1644 | 1137 |
| uVar14 | (register, 0x4040, 4) | ? | — | 369 | 1644 | 1275 |
| pRVar13 | (unique, 0x100001ea, 8) | ? | — | 936 | 1778 | 842 |
| pRVar13 | (unique, 0x100001f2, 8) | ? | — | 936 | 1779 | 843 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 936 | 1757 | 821 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 260 | 1778 | 1518 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 231 | 1742 | 1511 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 258 | 260 | 2 |
| RVar25 | (register, 0x5040, 4) | ? | — | 424 | 1771 | 1347 |
| auVar24 | (register, 0x5020, 16) | ? | — | 497 | 1246 | 749 |
| auVar24 | (register, 0x5020, 16) | ? | — | 1238 | 1246 | 8 |
| auVar24 | (register, 0x5020, 16) | ? | — | 497 | 1246 | 749 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1661 | 1728 | 67 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1728 | 1786 | 58 |
| fVar23 | (register, 0x5020, 4) | ? | — | 303 | 1728 | 1425 |
| auVar22 | (register, 0x5000, 16) | ? | — | 498 | 1155 | 657 |
| auVar22 | (register, 0x5000, 16) | ? | — | 1145 | 1155 | 10 |
| auVar22 | (register, 0x5000, 16) | ? | — | 498 | 1155 | 657 |
| auVar22 | (register, 0x5000, 16) | ? | — | 501 | 502 | 1 |
| iVar21 | (unique, 0x22f00, 4) | ? | — | 197 | 1633 | 1436 |
| iVar21 | (unique, 0x22f00, 4) | ? | — | 217 | 1634 | 1417 |
| iVar21 | (unique, 0x22f00, 4) | ? | — | 240 | 1635 | 1395 |
| iVar21 | (unique, 0x100001d5, 4) | ? | — | 197 | 1761 | 1564 |
| iVar21 | (register, 0x40a8, 4) | ? | — | 357 | 1635 | 1278 |
| iVar21 | (register, 0x40a8, 4) | ? | — | 240 | 1635 | 1395 |
| iVar21 | (register, 0x40a8, 4) | ? | — | 217 | 1634 | 1417 |
| iVar21 | (register, 0x40a8, 4) | ? | — | 1638 | 1761 | 123 |
| iVar21 | (register, 0x40a8, 4) | ? | — | 1640 | 1761 | 121 |
| iVar20 | (unique, 0x23d00, 4) | ? | — | 205 | 1593 | 1388 |
| iVar20 | (unique, 0x23d00, 4) | ? | — | 225 | 1594 | 1369 |
| iVar20 | (unique, 0x23d00, 4) | ? | — | 373 | 1595 | 1222 |
| iVar20 | (unique, 0x4fd00, 4) | ? | — | 75 | 1759 | 1684 |
| iVar20 | (unique, 0x51400, 4) | ? | — | 351 | 1595 | 1244 |
| iVar20 | (unique, 0x51400, 4) | ? | — | 186 | 1759 | 1573 |
| iVar20 | (unique, 0x100001d0, 4) | ? | — | 205 | 1759 | 1554 |
| iVar20 | (register, 0x40a0, 4) | ? | — | 360 | 1595 | 1235 |
| iVar20 | (register, 0x40a0, 4) | ? | — | 351 | 1595 | 1244 |
| iVar20 | (register, 0x40a0, 4) | ? | — | 225 | 1594 | 1369 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x3b500, 8) | 0x3cb3d8 | INT_SUB@0x3cb3dc, INT_NOTEQUAL@0x3cb428 |
| lVar18 | (register, 0x4058, 8) | 0x3cb314 | INT_ADD@0x3cb32c |
| lVar18 | (register, 0x4058, 8) | 0x3cb3fc | INT_ADD@0x3cb408 |
| uVar16 | (register, 0x4048, 4) | 0x3cb430 | INT_SUB@0x3cb434 |
| uVar16 | (register, 0x4048, 4) | 0x3cb42c | MULTIEQUAL@0x3cb430 |
| uVar16 | (register, 0x4058, 4) | 0x3cb354 | INT_ZEXT@0x3cb354 |
| pRVar15 | (register, 0x4050, 8) | 0x3cb430 | PTRADD@0x3cb430, LOAD@0x3cb430 |
| pRVar15 | (register, 0x4060, 8) | 0x3cb314 | PTRADD@0x3cb314, LOAD@0x3cb320, PTRADD@0x3cb334 |
| pRVar15 | (register, 0x4068, 8) | 0x3cb3fc | PTRADD@0x3cb3fc, LOAD@0x3cb400, PTRADD@0x3cb400, PTRADD@0x3cb400, PTRADD@0x3cb400, PTRA... |
| uVar14 | (register, 0x4040, 4) | 0x3cb45c | INT_MULT@0x3cb45c |
| pRVar13 | (register, 0x4000, 8) | 0x3cb42c | PTRSUB@0x3cb42c |
| auVar24 | (register, 0x5020, 16) | 0x3cb3fc | CALLOTHER@0x3cb410 |
| fVar23 | (register, 0x5000, 4) | 0x3cb440 | FLOAT_LESSEQUAL@0x3cb448 |
| auVar22 | (register, 0x5000, 16) | 0x3cb3fc | CALLOTHER@0x3cb414 |
| iVar21 | (unique, 0x100001d5, 4) | 0x3cb348 | INT_ADD@0x3cb364, MULTIEQUAL@0x3cb36c |
| iVar21 | (register, 0x40a8, 4) | 0x3cb460 | INT_MULT@0x3cb464 |
| iVar21 | (register, 0x40a8, 4) | 0x3cb378 | INT_ADD@0x3cb388, MULTIEQUAL@0x3cb460 |
| iVar21 | (register, 0x40a8, 4) | 0x3cb36c | INT_ADD@0x3cb370, MULTIEQUAL@0x3cb378 |
| iVar20 | (unique, 0x100001d0, 4) | 0x3cb348 | INT_ADD@0x3cb368, MULTIEQUAL@0x3cb36c |
| iVar20 | (register, 0x40a0, 4) | 0x3cb460 | INT_ADD@0x3cb464 |
| iVar20 | (register, 0x40a0, 4) | 0x3cb378 | INT_ADD@0x3cb454, INT_ADD@0x3cb45c, MULTIEQUAL@0x3cb460 |
| iVar20 | (register, 0x40a0, 4) | 0x3cb36c | INT_ADD@0x3cb374, MULTIEQUAL@0x3cb378 |

### SSA Def-Use Graph

Nodes: 80 | Edges: 216

## Decompiler AST

Nodes: 404 | Edges: 403

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cb2bc | — |
| block_1 | BlockNode | B1 | 0x3cb2d8 | — |
| block_2 | BlockNode | B2 | 0x3cb2e0 | — |
| block_3 | BlockNode | B3 | 0x3cb344 | — |
| block_4 | BlockNode | B4 | 0x3cb2f8 | — |
| block_5 | BlockNode | B5 | 0x3cb300 | — |
| block_6 | BlockNode | B6 | 0x3cb314 | — |
| block_7 | BlockNode | B7 | 0x3cb320 | — |
| block_8 | BlockNode | B8 | 0x3cb350 | — |
| block_9 | BlockNode | B9 | 0x3cb32c | — |
| block_10 | BlockNode | B10 | 0x3cb33c | — |
| block_11 | BlockNode | B11 | 0x3cb354 | — |
| block_12 | BlockNode | B12 | 0x3cb348 | — |
| block_13 | BlockNode | B13 | 0x3cb364 | — |
| block_14 | BlockNode | B14 | 0x3cb36c | — |
| block_15 | BlockNode | B15 | 0x3cb370 | — |
| block_16 | BlockNode | B16 | 0x3cb378 | — |
| block_17 | BlockNode | B17 | 0x3cb384 | — |
| block_18 | BlockNode | B18 | 0x3cb3c4 | — |
| block_19 | BlockNode | B19 | 0x3cb394 | — |
| block_20 | BlockNode | B20 | 0x3cb3a8 | — |
| block_21 | BlockNode | B21 | 0x3cb3cc | — |
| block_22 | BlockNode | B22 | 0x3cb3d8 | — |
| block_23 | BlockNode | B23 | 0x3cb3d8 | — |
| block_24 | BlockNode | B24 | 0x3cb3e8 | — |
| block_25 | BlockNode | B25 | 0x3cb3fc | — |
| block_26 | BlockNode | B26 | 0x3cb41c | — |
| block_27 | BlockNode | B27 | 0x3cb42c | — |
| block_28 | BlockNode | B28 | 0x3cb430 | — |
| block_29 | BlockNode | B29 | 0x3cb440 | — |
| block_30 | BlockNode | B30 | 0x3cb450 | — |
| block_31 | BlockNode | B31 | 0x3cb45c | — |
| block_32 | BlockNode | B32 | 0x3cb460 | — |
| stmt_0 | StmtNode | load | 0x3cb2d0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cb2d0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cb2d4 | 2 |
| expr_5 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cb2d4 | 3 |
| expr_7 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cb2d4 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3cb2d4 | 5 |
| expr_11 | ExprNode | None (ram, 0x3cb2e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3cb2e0 | 6 |
| expr_13 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cb2e0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cb2e0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3cb2e4 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cb2e4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cb2f0 | 11 |
| expr_23 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x4cd00, 4), (const, 0xc, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cb2f4 | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3cb2f4 | 13 |
| expr_27 | ExprNode | None (ram, 0x3cb344, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cb2fc | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3cb2fc | 15 |
| expr_31 | ExprNode | None (ram, 0x3cb33c, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | load | 0x3cb300 | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cb300 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cb30c | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cb310 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3cb314 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000138, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cb314 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cb314 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cb314 | 23 |
| expr_47 | ExprNode | (unique, 0x10000216, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_48 | StmtNode | assignment | 0x3cb314 | 24 |
| expr_49 | ExprNode | (unique, 0x10000138, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3cb314 | 25 |
| expr_51 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000216, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3cb31c | 26 |
| expr_53 | ExprNode | (unique, 0x2800, 1) (const, 0x427ffe00, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3cb31c | 27 |
| expr_55 | ExprNode | None (ram, 0x3cb350, 1), (unique, 0x2800, 1) | — | — |
| stmt_56 | StmtNode | load | 0x3cb320 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cb328 | 29 |
| expr_59 | ExprNode | (unique, 0x2800, 1) (const, 0x427ffe00, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3cb328 | 30 |
| expr_61 | ExprNode | None (ram, 0x3cb350, 1), (unique, 0x2800, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3cb32c | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cb334 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3cb338 | 33 |
| expr_67 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3cb338 | 34 |
| expr_69 | ExprNode | None (ram, 0x3cb314, 1), (unique, 0x2400, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3cb33c | 35 |
| expr_71 | ExprNode | (register, 0x4058, 4) (const, 0x2, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3cb340 | 36 |
| expr_73 | ExprNode | None (ram, 0x3cb354, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cb344 | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 4) (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3cb348 | 38 |
| expr_77 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cb348 | 39 |
| expr_79 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3cb348 | 40 |
| expr_81 | ExprNode | (unique, 0x100001d4, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x3cb348 | 41 |
| expr_83 | ExprNode | None (ram, 0x3cb364, 1), (unique, 0x100001d4, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3cb348 | 42 |
| expr_85 | ExprNode | (unique, 0x100001d0, 4) (unique, 0x4fd00, 4), (unique, 0x51400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3cb348 | 43 |
| expr_87 | ExprNode | (unique, 0x100001d5, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3cb350 | 44 |
| expr_89 | ExprNode | (register, 0x4058, 4) (const, 0x3, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3cb354 | 45 |
| expr_91 | ExprNode | (unique, 0x4f000, 8) (register, 0x4058, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3cb354 | 46 |
| expr_93 | ExprNode | (unique, 0x4f200, 4) (unique, 0x48f00, 4), (unique, 0x4f000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3cb354 | 47 |
| expr_95 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3cb358 | 48 |
| expr_97 | ExprNode | (unique, 0x51200, 4) (unique, 0x4f200, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cb358 | 49 |
| expr_99 | ExprNode | (unique, 0x51400, 4) (unique, 0x4fd00, 4), (unique, 0x51200, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3cb35c | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3cb364 | 51 |
| expr_103 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100001d5, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3cb368 | 52 |
| expr_105 | ExprNode | (unique, 0x7d00, 4) (unique, 0x4cd00, 4), (const, 0x4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3cb368 | 53 |
| expr_107 | ExprNode | (unique, 0x23d00, 4) (unique, 0x100001d0, 4), (unique, 0x7d00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3cb36c | 54 |
| expr_109 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3cb36c | 55 |
| expr_111 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3cb36c | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x3cb36c | 57 |
| expr_115 | ExprNode | None (ram, 0x3cb378, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3cb36c | 58 |
| expr_117 | ExprNode | (register, 0x40a0, 4) (unique, 0x100001d0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3cb36c | 59 |
| expr_119 | ExprNode | (register, 0x40a8, 4) (unique, 0x100001d5, 4), (unique, 0x22f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3cb370 | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3cb374 | 61 |
| expr_123 | ExprNode | (unique, 0x7d00, 4) (unique, 0x4cd00, 4), (const, 0x4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3cb374 | 62 |
| expr_125 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a0, 4), (unique, 0x7d00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3cb378 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3cb378 | 64 |
| expr_129 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_130 | StmtNode | call | 0x3cb37c | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3cb380 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x3cb380 | 67 |
| expr_135 | ExprNode | None (ram, 0x3cb460, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | load | 0x3cb384 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3cb384 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3cb384 | 70 |
| expr_141 | ExprNode | (unique, 0x10000150, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3cb388 | 71 |
| expr_143 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3cb38c | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x3cb390 | 73 |
| expr_147 | ExprNode | None (ram, 0x3cb3c4, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | call | 0x3cb398 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | call | 0x3cb39c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x3191c0, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3cb3a0 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3cb3a0 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3cb3a4 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x3cb3a4 | 79 |
| expr_159 | ExprNode | None (ram, 0x3cb45c, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3cb3a8 | 80 |
| expr_161 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3cb3a8 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3cb3ac | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3cb3b0 | 83 |
| expr_167 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x3cb3b8 | 84 |
| expr_169 | ExprNode | None (ram, 0x3cb3cc, 1), (register, 0x105, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3cb3b8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000212, 4) (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | load | 0x3cb3c4 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3cb3c4 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x3cb3c8 | 88 |
| expr_177 | ExprNode | None (ram, 0x3cb45c, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3cb3cc | 89 |
| expr_179 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3cb3cc | 90 |
| expr_181 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3cb3d0 | 91 |
| expr_183 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3cb3d0 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3cb3d8 | 93 |
| expr_187 | ExprNode | (unique, 0x3b500, 8) (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x3cb3d8 | 94 |
| expr_189 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3cb3d8 | 95 |
| expr_191 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001da, 8), (unique, 0x100001e2, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3cb3d8 | 96 |
| expr_193 | ExprNode | (unique, 0x100001da, 8) (unique, 0x3b500, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3cb3d8 | 97 |
| expr_195 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4050, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3cb3dc | 98 |
| expr_197 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3cb3e4 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x3cb3e4 | 100 |
| expr_201 | ExprNode | None (ram, 0x3cb42c, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3cb3e4 | 101 |
| expr_203 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3cb3e8 | 102 |
| expr_205 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4058, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3cb3e8 | 103 |
| expr_207 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3cb3ec | 104 |
| expr_209 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_210 | StmtNode | assignment | 0x3cb3f0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3cb3f0 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000170, 8), (const, 0xc, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3cb3f4 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 16) (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3cb3f8 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 16) (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3cb3fc | 109 |
| expr_219 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3cb3fc | 110 |
| expr_221 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3cb3fc | 111 |
| expr_223 | ExprNode | (register, 0x5000, 16) (register, 0x5000, 16), (register, 0x5000, 16) | — | — |
| stmt_224 | StmtNode | assignment | 0x3cb3fc | 112 |
| expr_225 | ExprNode | (register, 0x5020, 16) (register, 0x5020, 16), (register, 0x5020, 16) | — | — |
| stmt_226 | StmtNode | assignment | 0x3cb3fc | 113 |
| expr_227 | ExprNode | (register, 0x4070, 8) (register, 0x4068, 8), (const, 0xfffffffffffffff0, 8), ... | — | — |
| stmt_228 | StmtNode | load | 0x3cb400 | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_230 | StmtNode | load | 0x3cb400 | 115 |
| expr_231 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_232 | StmtNode | load | 0x3cb400 | 116 |
| expr_233 | ExprNode | (register, 0x5048, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_234 | StmtNode | load | 0x3cb400 | 117 |
| expr_235 | ExprNode | (register, 0x504c, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3cb400 | 118 |
| expr_237 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3cb400 | 119 |
| expr_239 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3cb400 | 120 |
| expr_241 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | load | 0x3cb404 | 121 |
| expr_243 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_244 | StmtNode | load | 0x3cb404 | 122 |
| expr_245 | ExprNode | (register, 0x5204, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_246 | StmtNode | load | 0x3cb404 | 123 |
| expr_247 | ExprNode | (register, 0x5208, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_248 | StmtNode | load | 0x3cb404 | 124 |
| expr_249 | ExprNode | (register, 0x520c, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3cb404 | 125 |
| expr_251 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0xfffffffffffffff4, 8), ... | — | — |
| stmt_252 | StmtNode | assignment | 0x3cb404 | 126 |
| expr_253 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), ... | — | — |
| stmt_254 | StmtNode | assignment | 0x3cb404 | 127 |
| expr_255 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), ... | — | — |
| stmt_256 | StmtNode | assignment | 0x3cb408 | 128 |
| expr_257 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3cb40c | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x20, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | call | 0x3cb410 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 16) (const, 0xa3, 4), (unique, 0x1000001b, 16), (register,... | — | — |
| stmt_262 | StmtNode | assignment | 0x3cb410 | 131 |
| expr_263 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x1000001f, 4), (unique, 0x1000001b, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3cb410 | 132 |
| expr_265 | ExprNode | (unique, 0x1000001b, 12) (unique, 0x10000023, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3cb410 | 133 |
| expr_267 | ExprNode | (unique, 0x1000001b, 16) (unique, 0x10000027, 4), (unique, 0x1000001b, 12) | — | — |
| stmt_268 | StmtNode | assignment | 0x3cb410 | 134 |
| expr_269 | ExprNode | (unique, 0x10000027, 4) (register, 0x504c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3cb410 | 135 |
| expr_271 | ExprNode | (unique, 0x10000023, 4) (register, 0x5048, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3cb410 | 136 |
| expr_273 | ExprNode | (unique, 0x1000001f, 4) (register, 0x5044, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3cb410 | 137 |
| expr_275 | ExprNode | (unique, 0x1000001b, 4) (register, 0x5040, 4) | — | — |
| stmt_276 | StmtNode | call | 0x3cb414 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 16) (const, 0xa3, 4), (unique, 0x1000003f, 16), (register,... | — | — |
| stmt_278 | StmtNode | assignment | 0x3cb414 | 139 |
| expr_279 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x10000043, 4), (unique, 0x1000003f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3cb414 | 140 |
| expr_281 | ExprNode | (unique, 0x1000003f, 12) (unique, 0x10000047, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3cb414 | 141 |
| expr_283 | ExprNode | (unique, 0x1000003f, 16) (unique, 0x1000004b, 4), (unique, 0x1000003f, 12) | — | — |
| stmt_284 | StmtNode | assignment | 0x3cb414 | 142 |
| expr_285 | ExprNode | (unique, 0x1000004b, 4) (register, 0x520c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3cb414 | 143 |
| expr_287 | ExprNode | (unique, 0x10000047, 4) (register, 0x5208, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3cb414 | 144 |
| expr_289 | ExprNode | (unique, 0x10000043, 4) (register, 0x5204, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3cb414 | 145 |
| expr_291 | ExprNode | (unique, 0x1000003f, 4) (register, 0x5200, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3cb418 | 146 |
| expr_293 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x3cb418 | 147 |
| expr_295 | ExprNode | None (ram, 0x3cb3fc, 1), (unique, 0x31400, 1) | — | — |
| stmt_296 | StmtNode | call | 0x3cb41c | 148 |
| expr_297 | ExprNode | (register, 0x5000, 16) (const, 0xa3, 4), (register, 0x5000, 16), (register, 0... | — | — |
| stmt_298 | StmtNode | call | 0x3cb420 | 149 |
| expr_299 | ExprNode | (unique, 0x1000021e, 4) (const, 0xa5, 4), (register, 0x5000, 16), (const, 0x4... | — | — |
| stmt_300 | StmtNode | assignment | 0x3cb420 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (unique, 0x1000021e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3cb428 | 151 |
| expr_303 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x3cb428 | 152 |
| expr_305 | ExprNode | None (ram, 0x3cb440, 1), (unique, 0x31600, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3cb428 | 153 |
| expr_307 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x24100, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3cb428 | 154 |
| expr_309 | ExprNode | (unique, 0x1000020e, 4) (unique, 0x79a00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3cb42c | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (unique, 0x100001ea, 8), (unique, 0x100001f2, 8), (regi... | — | — |
| stmt_312 | StmtNode | assignment | 0x3cb42c | 156 |
| expr_313 | ExprNode | (register, 0x4048, 4) (unique, 0x10000212, 4), (unique, 0x1000020e, 4), (uniq... | — | — |
| stmt_314 | StmtNode | assignment | 0x3cb42c | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3cb42c | 158 |
| expr_317 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | load | 0x3cb430 | 159 |
| expr_319 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3cb430 | 160 |
| expr_321 | ExprNode | (register, 0x4050, 8) (unique, 0x100001fa, 8), (unique, 0x10000202, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3cb430 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x78c00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3cb430 | 162 |
| expr_325 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3cb434 | 163 |
| expr_327 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3cb43c | 164 |
| expr_329 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x3cb43c | 165 |
| expr_331 | ExprNode | None (ram, 0x3cb430, 1), (unique, 0x31300, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3cb43c | 166 |
| expr_333 | ExprNode | (unique, 0x10000202, 8) (register, 0x4050, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3cb440 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3cb448 | 168 |
| expr_337 | ExprNode | (register, 0x100, 1) (const, 0x3d8f5c29, 4), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x3cb44c | 169 |
| expr_339 | ExprNode | None (ram, 0x3cb45c, 1), (register, 0x100, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3cb454 | 170 |
| expr_341 | ExprNode | (unique, 0x51200, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3cb454 | 171 |
| expr_343 | ExprNode | (unique, 0x51400, 4) (register, 0x40a0, 4), (unique, 0x51200, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x3cb458 | 172 |
| expr_345 | ExprNode | None (ram, 0x3cb460, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x3cb45c | 173 |
| expr_347 | ExprNode | (unique, 0x7d00, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3cb45c | 174 |
| expr_349 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a0, 4), (unique, 0x7d00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3cb45c | 175 |
| expr_351 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_352 | StmtNode | assignment | 0x3cb460 | 176 |
| expr_353 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x51400, 4), (unique, 0... | — | — |
| stmt_354 | StmtNode | assignment | 0x3cb460 | 177 |
| expr_355 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4), (unique, 0... | — | — |
| stmt_356 | StmtNode | assignment | 0x3cb464 | 178 |
| expr_357 | ExprNode | (unique, 0x51200, 4) (register, 0x40a8, 4), (const, 0x18, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3cb464 | 179 |
| expr_359 | ExprNode | (unique, 0x51400, 4) (register, 0x40a0, 4), (unique, 0x51200, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3cb468 | 180 |
| expr_361 | ExprNode | (unique, 0x22f00, 4) (unique, 0x51400, 4), (const, 0x4, 4) | — | — |
| stmt_362 | StmtNode | return | 0x3cb478 | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3cb478 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3cb478 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | return | 0x3cb478 | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cb2d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3cb2d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3cb2d4 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 3 | 0x3cb2d4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 4 | 0x3cb2d4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3cb2d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cb2e0, 1) |  | (ram, 0x3cb2e0, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x3cb2e0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x3cb2e0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x3cb2e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 9 | 0x3cb2e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x3cb2e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 11 | 0x3cb2f0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x4cd00, 4), (const, 0xc, 4)) | (unique, 0x4fd00, 4) | (unique, 0x4cd00, 4), (const, 0xc, 4) | inferred |
| 12 | 0x3cb2f4 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 13 | 0x3cb2f4 | if ((unique, 0x2400, 1)) goto (ram, 0x3cb344, 1) |  | (ram, 0x3cb344, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x3cb2fc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 15 | 0x3cb2fc | if ((unique, 0x2400, 1)) goto (ram, 0x3cb33c, 1) |  | (ram, 0x3cb33c, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x3cb300 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x3cb300 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 18 | 0x3cb30c | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x3cb310 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 20 | 0x3cb314 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 21 | 0x3cb314 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x3cb314 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x3cb314 | (unique, 0x10000216, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000216, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 24 | 0x3cb314 | (unique, 0x10000138, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3cb314 | (unique, 0xcb00, 8) = cast((unique, 0x10000216, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000216, 8) | inferred |
| 26 | 0x3cb31c | (unique, 0x2800, 1) = float_less((const, 0x427ffe00, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x427ffe00, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x3cb31c | if ((unique, 0x2800, 1)) goto (ram, 0x3cb350, 1) |  | (ram, 0x3cb350, 1), (unique, 0x2800, 1) | inferred |
| 28 | 0x3cb320 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 29 | 0x3cb328 | (unique, 0x2800, 1) = float_less((const, 0x427ffe00, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x427ffe00, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x3cb328 | if ((unique, 0x2800, 1)) goto (ram, 0x3cb350, 1) |  | (ram, 0x3cb350, 1), (unique, 0x2800, 1) | inferred |
| 31 | 0x3cb32c | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 32 | 0x3cb334 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 33 | 0x3cb338 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 34 | 0x3cb338 | if ((unique, 0x2400, 1)) goto (ram, 0x3cb314, 1) |  | (ram, 0x3cb314, 1), (unique, 0x2400, 1) | inferred |
| 35 | 0x3cb33c | (register, 0x4058, 4) = copy((const, 0x2, 4)) | (register, 0x4058, 4) | (const, 0x2, 4) | inferred |
| 36 | 0x3cb340 | branch((ram, 0x3cb354, 1)) |  | (ram, 0x3cb354, 1) | inferred |
| 37 | 0x3cb344 | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 38 | 0x3cb348 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 39 | 0x3cb348 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 40 | 0x3cb348 | (unique, 0x100001d4, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100001d4, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 41 | 0x3cb348 | if ((unique, 0x100001d4, 1)) goto (ram, 0x3cb364, 1) |  | (ram, 0x3cb364, 1), (unique, 0x100001d4, 1) | inferred |
| 42 | 0x3cb348 | (unique, 0x100001d0, 4) = phi((unique, 0x4fd00, 4), (unique, 0x51400, 4)) | (unique, 0x100001d0, 4) | (unique, 0x4fd00, 4), (unique, 0x51400, 4) | inferred |
| 43 | 0x3cb348 | (unique, 0x100001d5, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (unique, 0x100001d5, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 44 | 0x3cb350 | (register, 0x4058, 4) = copy((const, 0x3, 4)) | (register, 0x4058, 4) | (const, 0x3, 4) | inferred |
| 45 | 0x3cb354 | (unique, 0x4f000, 8) = int_zext((register, 0x4058, 4)) | (unique, 0x4f000, 8) | (register, 0x4058, 4) | inferred |
| 46 | 0x3cb354 | (unique, 0x4f200, 4) = int_left((unique, 0x48f00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x48f00, 4), (unique, 0x4f000, 8) | inferred |
| 47 | 0x3cb354 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 48 | 0x3cb358 | (unique, 0x51200, 4) = int_mult((unique, 0x4f200, 4), (unique, 0x4cd00, 4)) | (unique, 0x51200, 4) | (unique, 0x4f200, 4), (unique, 0x4cd00, 4) | inferred |
| 49 | 0x3cb358 | (unique, 0x51400, 4) = (unique, 0x4fd00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x4fd00, 4), (unique, 0x51200, 4) | exact |
| 50 | 0x3cb35c | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 51 | 0x3cb364 | (unique, 0x22f00, 4) = (unique, 0x100001d5, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100001d5, 4), (const, 0x1, 4) | exact |
| 52 | 0x3cb368 | (unique, 0x7d00, 4) = int_mult((unique, 0x4cd00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x4cd00, 4), (const, 0x4, 4) | inferred |
| 53 | 0x3cb368 | (unique, 0x23d00, 4) = (unique, 0x100001d0, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x100001d0, 4), (unique, 0x7d00, 4) | exact |
| 54 | 0x3cb36c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 55 | 0x3cb36c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 56 | 0x3cb36c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x3cb36c | if ((unique, 0x30c00, 1)) goto (ram, 0x3cb378, 1) |  | (ram, 0x3cb378, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x3cb36c | (register, 0x40a0, 4) = phi((unique, 0x100001d0, 4), (unique, 0x23d00, 4)) | (register, 0x40a0, 4) | (unique, 0x100001d0, 4), (unique, 0x23d00, 4) | inferred |
| 59 | 0x3cb36c | (register, 0x40a8, 4) = phi((unique, 0x100001d5, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (unique, 0x100001d5, 4), (unique, 0x22f00, 4) | inferred |
| 60 | 0x3cb370 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 61 | 0x3cb374 | (unique, 0x7d00, 4) = int_mult((unique, 0x4cd00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x4cd00, 4), (const, 0x4, 4) | inferred |
| 62 | 0x3cb374 | (unique, 0x23d00, 4) = (register, 0x40a0, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x40a0, 4), (unique, 0x7d00, 4) | exact |
| 63 | 0x3cb378 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x23d00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x23d00, 4) | inferred |
| 64 | 0x3cb378 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 65 | 0x3cb37c | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x3cb380 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3cb380 | if ((unique, 0x31600, 1)) goto (ram, 0x3cb460, 1) |  | (ram, 0x3cb460, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x3cb384 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 69 | 0x3cb384 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 70 | 0x3cb384 | (unique, 0x10000150, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3cb388 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x2, 4) | exact |
| 72 | 0x3cb38c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 73 | 0x3cb390 | if ((register, 0x108, 1)) goto (ram, 0x3cb3c4, 1) |  | (ram, 0x3cb3c4, 1), (register, 0x108, 1) | inferred |
| 74 | 0x3cb398 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x3cb39c | (register, 0x4000, 8) = (ram, 0x3191c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3191c0, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x3cb3a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x3cb3a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 78 | 0x3cb3a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 79 | 0x3cb3a4 | if ((unique, 0x31500, 1)) goto (ram, 0x3cb45c, 1) |  | (ram, 0x3cb45c, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x3cb3a8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 81 | 0x3cb3a8 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 82 | 0x3cb3ac | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 83 | 0x3cb3b0 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 84 | 0x3cb3b8 | if ((register, 0x105, 1)) goto (ram, 0x3cb3cc, 1) |  | (ram, 0x3cb3cc, 1), (register, 0x105, 1) | inferred |
| 85 | 0x3cb3b8 | (unique, 0x10000212, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000212, 4) | (unique, 0x48f00, 4) | inferred |
| 86 | 0x3cb3c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x3cb3c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 88 | 0x3cb3c8 | branch((ram, 0x3cb45c, 1)) |  | (ram, 0x3cb45c, 1) | inferred |
| 89 | 0x3cb3cc | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 90 | 0x3cb3cc | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 91 | 0x3cb3d0 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 92 | 0x3cb3d0 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 93 | 0x3cb3d8 | (unique, 0x3b500, 8) = copy((const, 0x8, 8)) | (unique, 0x3b500, 8) | (const, 0x8, 8) | inferred |
| 94 | 0x3cb3d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 95 | 0x3cb3d8 | (unique, 0x3b500, 8) = phi((unique, 0x100001da, 8), (unique, 0x100001e2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001da, 8), (unique, 0x100001e2, 8) | inferred |
| 96 | 0x3cb3d8 | (unique, 0x100001da, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100001da, 8) | (unique, 0x3b500, 8) | inferred |
| 97 | 0x3cb3d8 | (unique, 0x100001e2, 8) = copy((register, 0x4050, 8)) | (unique, 0x100001e2, 8) | (register, 0x4050, 8) | inferred |
| 98 | 0x3cb3dc | (register, 0x4058, 8) = (unique, 0x23700, 8) - (unique, 0x3b500, 8) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x3b500, 8) | exact |
| 99 | 0x3cb3e4 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 100 | 0x3cb3e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3cb42c, 1) |  | (ram, 0x3cb42c, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x3cb3e4 | (unique, 0x100001ea, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x3cb3e8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4058, 4) | exact |
| 103 | 0x3cb3e8 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 104 | 0x3cb3ec | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 105 | 0x3cb3f0 | (unique, 0x10000170, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 106 | 0x3cb3f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000170, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000170, 8), (const, 0xc, 8) | inferred |
| 107 | 0x3cb3f4 | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 108 | 0x3cb3f8 | (register, 0x5020, 16) = int_zext((const, 0x0, 8)) | (register, 0x5020, 16) | (const, 0x0, 8) | inferred |
| 109 | 0x3cb3fc | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 110 | 0x3cb3fc | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 111 | 0x3cb3fc | (register, 0x5000, 16) = phi((register, 0x5000, 16), (register, 0x5000, 16)) | (register, 0x5000, 16) | (register, 0x5000, 16), (register, 0x5000, 16) | inferred |
| 112 | 0x3cb3fc | (register, 0x5020, 16) = phi((register, 0x5020, 16), (register, 0x5020, 16)) | (register, 0x5020, 16) | (register, 0x5020, 16), (register, 0x5020, 16) | inferred |
| 113 | 0x3cb3fc | (register, 0x4070, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff0, 8), (const, 0x4, 8)) | (register, 0x4070, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff0, 8), (const, 0x4, 8) | inferred |
| 114 | 0x3cb400 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 115 | 0x3cb400 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 116 | 0x3cb400 | (register, 0x5048, 4) = *((const, 0x1b1, 4)) | (register, 0x5048, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 117 | 0x3cb400 | (register, 0x504c, 4) = *((const, 0x1b1, 4)) | (register, 0x504c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 118 | 0x3cb400 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 119 | 0x3cb400 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x8, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 120 | 0x3cb400 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xc, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 121 | 0x3cb404 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 122 | 0x3cb404 | (register, 0x5204, 4) = *((const, 0x1b1, 4)) | (register, 0x5204, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 123 | 0x3cb404 | (register, 0x5208, 4) = *((const, 0x1b1, 4)) | (register, 0x5208, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 124 | 0x3cb404 | (register, 0x520c, 4) = *((const, 0x1b1, 4)) | (register, 0x520c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 125 | 0x3cb404 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff4, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff4, 8), (const, 0x4, 8) | inferred |
| 126 | 0x3cb404 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8) | inferred |
| 127 | 0x3cb404 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 128 | 0x3cb408 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 129 | 0x3cb40c | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x20, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x20, 8), (const, 0x4, 8) | inferred |
| 130 | 0x3cb410 | (register, 0x5020, 16) = (const, 0xa3, 4)((unique, 0x1000001b, 16), (register, 0x5020, 16), (const, 0x4, 1)) | (register, 0x5020, 16) | (const, 0xa3, 4), (unique, 0x1000001b, 16), (register, 0x5020, 16),... | inferred |
| 131 | 0x3cb410 | (unique, 0x1000001b, 8) = piece((unique, 0x1000001f, 4), (unique, 0x1000001b, 4)) | (unique, 0x1000001b, 8) | (unique, 0x1000001f, 4), (unique, 0x1000001b, 4) | inferred |
| 132 | 0x3cb410 | (unique, 0x1000001b, 12) = piece((unique, 0x10000023, 4), (unique, 0x1000001b, 8)) | (unique, 0x1000001b, 12) | (unique, 0x10000023, 4), (unique, 0x1000001b, 8) | inferred |
| 133 | 0x3cb410 | (unique, 0x1000001b, 16) = piece((unique, 0x10000027, 4), (unique, 0x1000001b, 12)) | (unique, 0x1000001b, 16) | (unique, 0x10000027, 4), (unique, 0x1000001b, 12) | inferred |
| 134 | 0x3cb410 | (unique, 0x10000027, 4) = copy((register, 0x504c, 4)) | (unique, 0x10000027, 4) | (register, 0x504c, 4) | inferred |
| 135 | 0x3cb410 | (unique, 0x10000023, 4) = copy((register, 0x5048, 4)) | (unique, 0x10000023, 4) | (register, 0x5048, 4) | inferred |
| 136 | 0x3cb410 | (unique, 0x1000001f, 4) = copy((register, 0x5044, 4)) | (unique, 0x1000001f, 4) | (register, 0x5044, 4) | inferred |
| 137 | 0x3cb410 | (unique, 0x1000001b, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000001b, 4) | (register, 0x5040, 4) | inferred |
| 138 | 0x3cb414 | (register, 0x5000, 16) = (const, 0xa3, 4)((unique, 0x1000003f, 16), (register, 0x5000, 16), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xa3, 4), (unique, 0x1000003f, 16), (register, 0x5000, 16),... | inferred |
| 139 | 0x3cb414 | (unique, 0x1000003f, 8) = piece((unique, 0x10000043, 4), (unique, 0x1000003f, 4)) | (unique, 0x1000003f, 8) | (unique, 0x10000043, 4), (unique, 0x1000003f, 4) | inferred |
| 140 | 0x3cb414 | (unique, 0x1000003f, 12) = piece((unique, 0x10000047, 4), (unique, 0x1000003f, 8)) | (unique, 0x1000003f, 12) | (unique, 0x10000047, 4), (unique, 0x1000003f, 8) | inferred |
| 141 | 0x3cb414 | (unique, 0x1000003f, 16) = piece((unique, 0x1000004b, 4), (unique, 0x1000003f, 12)) | (unique, 0x1000003f, 16) | (unique, 0x1000004b, 4), (unique, 0x1000003f, 12) | inferred |
| 142 | 0x3cb414 | (unique, 0x1000004b, 4) = copy((register, 0x520c, 4)) | (unique, 0x1000004b, 4) | (register, 0x520c, 4) | inferred |
| 143 | 0x3cb414 | (unique, 0x10000047, 4) = copy((register, 0x5208, 4)) | (unique, 0x10000047, 4) | (register, 0x5208, 4) | inferred |
| 144 | 0x3cb414 | (unique, 0x10000043, 4) = copy((register, 0x5204, 4)) | (unique, 0x10000043, 4) | (register, 0x5204, 4) | inferred |
| 145 | 0x3cb414 | (unique, 0x1000003f, 4) = copy((register, 0x5200, 4)) | (unique, 0x1000003f, 4) | (register, 0x5200, 4) | inferred |
| 146 | 0x3cb418 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 147 | 0x3cb418 | if ((unique, 0x31400, 1)) goto (ram, 0x3cb3fc, 1) |  | (ram, 0x3cb3fc, 1), (unique, 0x31400, 1) | inferred |
| 148 | 0x3cb41c | (register, 0x5000, 16) = (const, 0xa3, 4)((register, 0x5000, 16), (register, 0x5020, 16), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xa3, 4), (register, 0x5000, 16), (register, 0x5020, 16), (... | inferred |
| 149 | 0x3cb420 | (unique, 0x1000021e, 4) = (const, 0xa5, 4)((register, 0x5000, 16), (const, 0x4, 1)) | (unique, 0x1000021e, 4) | (const, 0xa5, 4), (register, 0x5000, 16), (const, 0x4, 1) | inferred |
| 150 | 0x3cb420 | (register, 0x5000, 4) = cast((unique, 0x1000021e, 4)) | (register, 0x5000, 4) | (unique, 0x1000021e, 4) | inferred |
| 151 | 0x3cb428 | (unique, 0x31600, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 152 | 0x3cb428 | if ((unique, 0x31600, 1)) goto (ram, 0x3cb440, 1) |  | (ram, 0x3cb440, 1), (unique, 0x31600, 1) | inferred |
| 153 | 0x3cb428 | (unique, 0x100001f2, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001f2, 8) | (unique, 0x24100, 8) | inferred |
| 154 | 0x3cb428 | (unique, 0x1000020e, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000020e, 4) | (unique, 0x79a00, 4) | inferred |
| 155 | 0x3cb42c | (register, 0x4000, 8) = phi((unique, 0x100001ea, 8), (unique, 0x100001f2, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100001ea, 8), (unique, 0x100001f2, 8), (register, 0x4000... | inferred |
| 156 | 0x3cb42c | (register, 0x4048, 4) = phi((unique, 0x10000212, 4), (unique, 0x1000020e, 4), (unique, 0x10000212, 4)) | (register, 0x4048, 4) | (unique, 0x10000212, 4), (unique, 0x1000020e, 4), (unique, 0x100002... | inferred |
| 157 | 0x3cb42c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 158 | 0x3cb42c | (unique, 0x100001fa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001fa, 8) | (unique, 0x23700, 8) | inferred |
| 159 | 0x3cb430 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 160 | 0x3cb430 | (register, 0x4050, 8) = phi((unique, 0x100001fa, 8), (unique, 0x10000202, 8)) | (register, 0x4050, 8) | (unique, 0x100001fa, 8), (unique, 0x10000202, 8) | inferred |
| 161 | 0x3cb430 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x78c00, 4) | inferred |
| 162 | 0x3cb430 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 163 | 0x3cb434 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 164 | 0x3cb43c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 165 | 0x3cb43c | if ((unique, 0x31300, 1)) goto (ram, 0x3cb430, 1) |  | (ram, 0x3cb430, 1), (unique, 0x31300, 1) | inferred |
| 166 | 0x3cb43c | (unique, 0x10000202, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000202, 8) | (register, 0x4050, 8) | inferred |
| 167 | 0x3cb440 | (register, 0x5000, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x3cb448 | (register, 0x100, 1) = float_lessequal((const, 0x3d8f5c29, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3d8f5c29, 4), (register, 0x5000, 4) | inferred |
| 169 | 0x3cb44c | if ((register, 0x100, 1)) goto (ram, 0x3cb45c, 1) |  | (ram, 0x3cb45c, 1), (register, 0x100, 1) | inferred |
| 170 | 0x3cb454 | (unique, 0x51200, 4) = int_mult((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x51200, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 171 | 0x3cb454 | (unique, 0x51400, 4) = (register, 0x40a0, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x40a0, 4), (unique, 0x51200, 4) | exact |
| 172 | 0x3cb458 | branch((ram, 0x3cb460, 1)) |  | (ram, 0x3cb460, 1) | inferred |
| 173 | 0x3cb45c | (unique, 0x7d00, 4) = int_mult((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 174 | 0x3cb45c | (unique, 0x23d00, 4) = (register, 0x40a0, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x40a0, 4), (unique, 0x7d00, 4) | exact |
| 175 | 0x3cb45c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 176 | 0x3cb460 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x51400, 4), (unique, 0x23d00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x51400, 4), (unique, 0x23d00, 4) | inferred |
| 177 | 0x3cb460 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 178 | 0x3cb464 | (unique, 0x51200, 4) = int_mult((register, 0x40a8, 4), (const, 0x18, 4)) | (unique, 0x51200, 4) | (register, 0x40a8, 4), (const, 0x18, 4) | inferred |
| 179 | 0x3cb464 | (unique, 0x51400, 4) = (register, 0x40a0, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x40a0, 4), (unique, 0x51200, 4) | exact |
| 180 | 0x3cb468 | (unique, 0x22f00, 4) = (unique, 0x51400, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x51400, 4), (const, 0x4, 4) | exact |
| 181 | 0x3cb478 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 182 | 0x3cb478 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 183 | 0x3cb478 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 184 | 0x3cb478 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x3cb2bc\n0x3cb2d4"]
    BB1["Block 1\n0x3cb2d8\n0x3cb478"]
    BB2["Block 2\n0x3cb2e0\n0x3cb2f4"]
    BB3["Block 3\n0x3cb344\n0x3cb348"]
    BB4["Block 4\n0x3cb2f8\n0x3cb2fc"]
    BB5["Block 5\n0x3cb300\n0x3cb310"]
    BB6["Block 6\n0x3cb314\n0x3cb31c"]
    BB7["Block 7\n0x3cb320\n0x3cb328"]
    BB8["Block 8\n0x3cb350\n0x3cb350"]
    BB9["Block 9\n0x3cb32c\n0x3cb338"]
    BB10["Block 10\n0x3cb33c\n0x3cb340"]
    BB11["Block 11\n0x3cb354\n0x3cb360"]
    BB12["Block 12\n0x3cb348\n0x3cb348"]
    BB13["Block 13\n0x3cb364\n0x3cb368"]
    BB14["Block 14\n0x3cb36c\n0x3cb36c"]
    BB15["Block 15\n0x3cb370\n0x3cb374"]
    BB16["Block 16\n0x3cb378\n0x3cb380"]
    BB17["Block 17\n0x3cb384\n0x3cb390"]
    BB18["Block 18\n0x3cb3c4\n0x3cb3c8"]
    BB19["Block 19\n0x3cb394\n0x3cb3a4"]
    BB20["Block 20\n0x3cb3a8\n0x3cb3b8"]
    BB21["Block 21\n0x3cb3cc\n0x3cb3d8"]
    BB22["Block 22\n0x3cb3d8\n0x3cb3d8"]
    BB23["Block 23\n0x3cb3d8\n0x3cb3e4"]
    BB24["Block 24\n0x3cb3e8\n0x3cb3f8"]
    BB25["Block 25\n0x3cb3fc\n0x3cb418"]
    BB26["Block 26\n0x3cb41c\n0x3cb428"]
    BB27["Block 27\n0x3cb42c\n0x3cb42c"]
    BB28["Block 28\n0x3cb430\n0x3cb43c"]
    BB29["Block 29\n0x3cb440\n0x3cb44c"]
    BB30["Block 30\n0x3cb450\n0x3cb458"]
    BB31["Block 31\n0x3cb45c\n0x3cb45c"]
    BB32["Block 32\n0x3cb460\n0x3cb478"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB12
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB6
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB32
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB31
    BB19 -->|"branch false"| BB31
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB27
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cb2bc | 0x3cb2d4 | 0 | 2 |
| 1 | 0x3cb2d8 | 0x3cb478 | 1 | 0 |
| 2 | 0x3cb2e0 | 0x3cb2f4 | 1 | 2 |
| 3 | 0x3cb344 | 0x3cb348 | 1 | 1 |
| 4 | 0x3cb2f8 | 0x3cb2fc | 1 | 2 |
| 5 | 0x3cb300 | 0x3cb310 | 1 | 1 |
| 6 | 0x3cb314 | 0x3cb31c | 2 | 2 |
| 7 | 0x3cb320 | 0x3cb328 | 1 | 2 |
| 8 | 0x3cb350 | 0x3cb350 | 2 | 1 |
| 9 | 0x3cb32c | 0x3cb338 | 1 | 2 |
| 10 | 0x3cb33c | 0x3cb340 | 2 | 1 |
| 11 | 0x3cb354 | 0x3cb360 | 2 | 1 |
| 12 | 0x3cb348 | 0x3cb348 | 2 | 2 |
| 13 | 0x3cb364 | 0x3cb368 | 1 | 1 |
| 14 | 0x3cb36c | 0x3cb36c | 2 | 2 |
| 15 | 0x3cb370 | 0x3cb374 | 1 | 1 |
| 16 | 0x3cb378 | 0x3cb380 | 2 | 2 |
| 17 | 0x3cb384 | 0x3cb390 | 1 | 2 |
| 18 | 0x3cb3c4 | 0x3cb3c8 | 1 | 1 |
| 19 | 0x3cb394 | 0x3cb3a4 | 1 | 2 |
| 20 | 0x3cb3a8 | 0x3cb3b8 | 1 | 2 |
| 21 | 0x3cb3cc | 0x3cb3d8 | 1 | 2 |
| 22 | 0x3cb3d8 | 0x3cb3d8 | 1 | 1 |
| 23 | 0x3cb3d8 | 0x3cb3e4 | 2 | 2 |
| 24 | 0x3cb3e8 | 0x3cb3f8 | 1 | 1 |
| 25 | 0x3cb3fc | 0x3cb418 | 2 | 2 |
| 26 | 0x3cb41c | 0x3cb428 | 1 | 2 |
| 27 | 0x3cb42c | 0x3cb42c | 3 | 1 |
| 28 | 0x3cb430 | 0x3cb43c | 2 | 2 |
| 29 | 0x3cb440 | 0x3cb44c | 2 | 2 |
| 30 | 0x3cb450 | 0x3cb458 | 1 | 1 |
| 31 | 0x3cb45c | 0x3cb45c | 3 | 1 |
| 32 | 0x3cb460 | 0x3cb478 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x3cb2bc\n0x3cb2d7"]
    BB1["Block 1\n0x3cb2d8\n0x3cb2df"]
    BB2["Block 2\n0x3cb2e0\n0x3cb2f7"]
    BB3["Block 3\n0x3cb2f8\n0x3cb2ff"]
    BB4["Block 4\n0x3cb300\n0x3cb313"]
    BB5["Block 5\n0x3cb314\n0x3cb31f"]
    BB6["Block 6\n0x3cb320\n0x3cb32b"]
    BB7["Block 7\n0x3cb32c\n0x3cb33b"]
    BB8["Block 8\n0x3cb33c\n0x3cb343"]
    BB9["Block 9\n0x3cb344\n0x3cb34b"]
    BB10["Block 10\n0x3cb34c\n0x3cb34f"]
    BB11["Block 11\n0x3cb350\n0x3cb353"]
    BB12["Block 12\n0x3cb354\n0x3cb363"]
    BB13["Block 13\n0x3cb364\n0x3cb36b"]
    BB14["Block 14\n0x3cb36c\n0x3cb36f"]
    BB15["Block 15\n0x3cb370\n0x3cb377"]
    BB16["Block 16\n0x3cb378\n0x3cb383"]
    BB17["Block 17\n0x3cb384\n0x3cb393"]
    BB18["Block 18\n0x3cb394\n0x3cb3a7"]
    BB19["Block 19\n0x3cb3a8\n0x3cb3bb"]
    BB20["Block 20\n0x3cb3bc\n0x3cb3c3"]
    BB21["Block 21\n0x3cb3c4\n0x3cb3cb"]
    BB22["Block 22\n0x3cb3cc\n0x3cb3e7"]
    BB23["Block 23\n0x3cb3e8\n0x3cb3fb"]
    BB24["Block 24\n0x3cb3fc\n0x3cb41b"]
    BB25["Block 25\n0x3cb41c\n0x3cb42b"]
    BB26["Block 26\n0x3cb42c\n0x3cb42f"]
    BB27["Block 27\n0x3cb430\n0x3cb43f"]
    BB28["Block 28\n0x3cb440\n0x3cb44f"]
    BB29["Block 29\n0x3cb450\n0x3cb45b"]
    BB30["Block 30\n0x3cb45c\n0x3cb45f"]
    BB31["Block 31\n0x3cb460\n0x3cb46b"]
    BB32["Block 32\n0x3cb46c\n0x3cb47b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB32
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB31
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB30
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB26
    BB21 -->|"UNCONDITIONAL JUMP"| BB30
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cb2bc | 0x3cb2d7 | 7 |
| 1 | 0x3cb2d8 | 0x3cb2df | 2 |
| 2 | 0x3cb2e0 | 0x3cb2f7 | 6 |
| 3 | 0x3cb2f8 | 0x3cb2ff | 2 |
| 4 | 0x3cb300 | 0x3cb313 | 5 |
| 5 | 0x3cb314 | 0x3cb31f | 3 |
| 6 | 0x3cb320 | 0x3cb32b | 3 |
| 7 | 0x3cb32c | 0x3cb33b | 4 |
| 8 | 0x3cb33c | 0x3cb343 | 2 |
| 9 | 0x3cb344 | 0x3cb34b | 2 |
| 10 | 0x3cb34c | 0x3cb34f | 1 |
| 11 | 0x3cb350 | 0x3cb353 | 1 |
| 12 | 0x3cb354 | 0x3cb363 | 4 |
| 13 | 0x3cb364 | 0x3cb36b | 2 |
| 14 | 0x3cb36c | 0x3cb36f | 1 |
| 15 | 0x3cb370 | 0x3cb377 | 2 |
| 16 | 0x3cb378 | 0x3cb383 | 3 |
| 17 | 0x3cb384 | 0x3cb393 | 4 |
| 18 | 0x3cb394 | 0x3cb3a7 | 5 |
| 19 | 0x3cb3a8 | 0x3cb3bb | 5 |
| 20 | 0x3cb3bc | 0x3cb3c3 | 2 |
| 21 | 0x3cb3c4 | 0x3cb3cb | 2 |
| 22 | 0x3cb3cc | 0x3cb3e7 | 7 |
| 23 | 0x3cb3e8 | 0x3cb3fb | 5 |
| 24 | 0x3cb3fc | 0x3cb41b | 8 |
| 25 | 0x3cb41c | 0x3cb42b | 4 |
| 26 | 0x3cb42c | 0x3cb42f | 1 |
| 27 | 0x3cb430 | 0x3cb43f | 4 |
| 28 | 0x3cb440 | 0x3cb44f | 4 |
| 29 | 0x3cb450 | 0x3cb45b | 3 |
| 30 | 0x3cb45c | 0x3cb45f | 1 |
| 31 | 0x3cb460 | 0x3cb46b | 3 |
| 32 | 0x3cb46c | 0x3cb47b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 4 | 10 |
| 4 | 11 |
| 2 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 27 | 28 |
| 29 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x3191c0, 8) |
| call_arg | callee: (const, 0xa3, 4) |
| call_arg | callee: (const, 0xa3, 4) |
| call_arg | callee: (const, 0xa3, 4) |
| call_arg | callee: (const, 0xa5, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpGeometryNativeSize["_rpGeometryNativeSize"]
    _rpGeometryNativeSize_caller["_rpGeometryNativeSize"]
    _rpGeometryNativeSize_caller --> _rpGeometryNativeSize
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    _rpGeometryNativeSize -->|"call"| RpSkinGeometryGetSkin_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    _rpGeometryNativeSize -->|"call"| RpSkinGeometryGetSkin_callee
    RpSkinGetVertexBoneWeights_callee["RpSkinGetVertexBoneWeights"]
    _rpGeometryNativeSize -->|"call"| RpSkinGetVertexBoneWeights_callee
    None_callee[""]
    _rpGeometryNativeSize -->|"call"| None_callee
    None_callee[""]
    _rpGeometryNativeSize -->|"call"| None_callee
    None_callee[""]
    _rpGeometryNativeSize -->|"call"| None_callee
    None_callee[""]
    _rpGeometryNativeSize -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpGeometryNativeSize` | `—` | `0x329420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x3cb37c` | No | Yes | RpSkinGeometryGetSkin |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x3cb398` | No | Yes | RpSkinGeometryGetSkin |
| `RpSkinGetVertexBoneWeights` | `—` | `0x3191c0` | `0x3cb39c` | No | Yes | RpSkinGetVertexBoneWeights |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x3cb410` | No | No |  |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x3cb414` | No | No |  |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x3cb41c` | No | No |  |
| `(const, 0xa5, 4)` | `—` | `(const, 0xa5, 4)` | `0x3cb420` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945ac0` | — | — | DATA | No | Yes |
| `0x32942c` | _rpGeometryNativeSize | — | COMPUTED_CALL | Yes | Yes |
| `0x86b680` | — | — | INDIRECTION | No | Yes |
| `0x89a4b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpGeometryNativeSize | — | WRITE | Yes | Yes |
