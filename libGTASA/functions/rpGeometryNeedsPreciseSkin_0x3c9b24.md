# Function: `_rpGeometryNeedsPreciseSkin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c9b24` |
| **Signature** | `bool _rpGeometryNeedsPreciseSkin(RpGeometry * geometry, RpSkin * skin)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x3c9b24` .. `0x3c9bfb` |

## Function Metadata

**Comment:**

native.cpp:96
DWARF DIE: 1d86ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c9b24
 * Signature: bool _rpGeometryNeedsPreciseSkin(RpGeometry * geometry, RpSkin * skin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: RpSkinGetVertexBoneWeights @ 0x3191c0 | (global)
 * CALLEE: ? @ (const, 0xa3, 4) | (global)
 * CALLEE: ? @ (const, 0xa5, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: RpSkin * | RpSkin
 * TYPE: RwMatrixWeights * | RwMatrixWeights
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: ulong | ulong
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 * TYPE: RwReal * | RwReal
 * TYPE: long | long
 */

/* native.cpp:96
   DWARF DIE: 1d86ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool _rpGeometryNeedsPreciseSkin(RpGeometry *geometry,RpSkin *skin)

{
  ulong uVar1;
  ulong uVar2;
  undefined1[16] auVar3 [16];
  undefined1[16] auVar4 [16];
  undefined4 *puVar5;
  undefined4 *puVar8;
  RpSkin *skin_00;
  RwMatrixWeights *pRVar11;
  RwMatrixWeights *pRVar12;
  uint uVar13;
  RwReal *pRVar14;
  long lVar15;
  undefined4 *puVar16;
  float fVar17;
  undefined1[16] auVar18 [16];
  undefined1[16] auVar19 [16];
  RwReal RVar20;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
                    /* Unresolved local var: bool skin4Weights@[???] */
  if ((skin->vertexMaps).maxWeights != 4) {
    return false;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwMatrixWeights * boneWeights@[???]
                       Unresolved local var: float largestWeight@[???]
                       Unresolved local var: uint numVertices@[???] */
  skin_00 = RpSkinGeometryGetSkin(geometry);
  pRVar11 = RpSkinGetVertexBoneWeights(skin_00);
  uVar13 = geometry->numVertices;
  if (uVar13 == 0) {
    return false;
  }
  uVar1 = (ulong)(uVar13 - 1) + 1;
  pRVar12 = pRVar11;
  if (7 < uVar1) {
    uVar2 = 8;
    if ((uVar13 & 7) != 0) {
      uVar2 = (ulong)(uVar13 & 7);
    }
    lVar15 = uVar1 - uVar2;
    if (lVar15 != 0) {
      uVar13 = uVar13 - (int)lVar15;
      pRVar12 = pRVar11 + lVar15;
      pRVar14 = &pRVar11[4].w3;
      auVar18 = ZEXT816(0);
      auVar19 = ZEXT816(0);
      do {
        puVar16 = pRVar14 + -0x10;
        RVar20 = *pRVar14;
        puVar5 = pRVar14 + 4;
        puVar6 = pRVar14 + 8;
        puVar7 = pRVar14 + 0xc;
        puVar8 = pRVar14 + -0xc;
        puVar9 = pRVar14 + -8;
        puVar10 = pRVar14 + -4;
        lVar15 = lVar15 + -8;
        pRVar14 = pRVar14 + 0x20;
        auVar3._4_4_ = *puVar5;
        auVar3._0_4_ = RVar20;
        auVar3._8_4_ = *puVar6;
        auVar3._12_4_ = *puVar7;
        auVar19 = NEON_fmaxnm(auVar3,auVar19,4);
        auVar4._4_4_ = *puVar8;
        auVar4._0_4_ = *puVar16;
        auVar4._8_4_ = *puVar9;
        auVar4._12_4_ = *puVar10;
        auVar18 = NEON_fmaxnm(auVar4,auVar18,4);
      } while (lVar15 != 0);
      auVar18 = NEON_fmaxnm(auVar18,auVar19,4);
      fVar17 = (float)NEON_fmaxnmv(auVar18,4);
      if (uVar2 == 0) goto LAB_003c9bd8;
    }
  }
  pRVar14 = &pRVar12->w3;
  do {
    fVar17 = *pRVar14;
    uVar13 = uVar13 - 1;
    pRVar14 = pRVar14 + 4;
  } while (uVar13 != 0);
LAB_003c9bd8:
  return 0.07 <= fVar17;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c9b30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 1 | `0x3c9b30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c9b30` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c9b38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 4 | `0x3c9b3c` | **CBRANCH** | `` | `(ram, 0x3c9bec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3c9b44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x3c9b48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3191c0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x3c9b4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x3c9b4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3c9b50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x3c9b50` | **CBRANCH** | `` | `(ram, 0x3c9bec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3c9b54` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 12 | `0x3c9b54` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x3c9b58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 14 | `0x3c9b5c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 15 | `0x3c9b64` | **CBRANCH** | `` | `(ram, 0x3c9bc4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3c9b64` | **COPY** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x3c9b68` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 18 | `0x3c9b68` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x3c9b6c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 20 | `0x3c9b6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x3c9b74` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 22 | `0x3c9b74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3c9b74` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000145, 8), (unique, 0x1000014d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3c9b74` | **COPY** | `(unique, 0x10000145, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 25 | `0x3c9b74` | **COPY** | `(unique, 0x1000014d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 26 | `0x3c9b78` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 27 | `0x3c9b7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x3c9b7c` | **CBRANCH** | `` | `(ram, 0x3c9bc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3c9b80` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer subtraction |
| 30 | `0x3c9b80` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x3c9b84` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3c9b88` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3c9b88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3c9b8c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 35 | `0x3c9b90` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 36 | `0x3c9b94` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3c9b94` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3c9b94` | **MULTIEQUAL** | `(register, 0x5000, 16)` | `(register, 0x5000, 16), (register, 0x5000, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3c9b94` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3c9b94` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3c9b98` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 42 | `0x3c9b98` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 43 | `0x3c9b98` | **LOAD** | `(register, 0x5048, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 44 | `0x3c9b98` | **LOAD** | `(register, 0x504c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 45 | `0x3c9b98` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3c9b98` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x3c9b98` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3c9b9c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 49 | `0x3c9b9c` | **LOAD** | `(register, 0x5204, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 50 | `0x3c9b9c` | **LOAD** | `(register, 0x5208, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 51 | `0x3c9b9c` | **LOAD** | `(register, 0x520c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 52 | `0x3c9b9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3c9b9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3c9b9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x3c9ba0` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 56 | `0x3c9ba4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3c9ba8` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xa3, 4), (unique, 0x10000012, 16), (register, 0x5020, 16), (...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 58 | `0x3c9ba8` | **PIECE** | `(unique, 0x10000012, 8)` | `(unique, 0x10000016, 4), (unique, 0x10000012, 4)` | Concatenate two values into a larger one |
| 59 | `0x3c9ba8` | **PIECE** | `(unique, 0x10000012, 12)` | `(unique, 0x1000001a, 4), (unique, 0x10000012, 8)` | Concatenate two values into a larger one |
| 60 | `0x3c9ba8` | **PIECE** | `(unique, 0x10000012, 16)` | `(unique, 0x1000001e, 4), (unique, 0x10000012, 12)` | Concatenate two values into a larger one |
| 61 | `0x3c9ba8` | **COPY** | `(unique, 0x1000001e, 4)` | `(register, 0x504c, 4)` | Direct copy/assignment of a value |
| 62 | `0x3c9ba8` | **COPY** | `(unique, 0x1000001a, 4)` | `(register, 0x5048, 4)` | Direct copy/assignment of a value |
| 63 | `0x3c9ba8` | **COPY** | `(unique, 0x10000016, 4)` | `(register, 0x5044, 4)` | Direct copy/assignment of a value |
| 64 | `0x3c9ba8` | **COPY** | `(unique, 0x10000012, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 65 | `0x3c9bac` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xa3, 4), (unique, 0x10000036, 16), (register, 0x5000, 16), (...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 66 | `0x3c9bac` | **PIECE** | `(unique, 0x10000036, 8)` | `(unique, 0x1000003a, 4), (unique, 0x10000036, 4)` | Concatenate two values into a larger one |
| 67 | `0x3c9bac` | **PIECE** | `(unique, 0x10000036, 12)` | `(unique, 0x1000003e, 4), (unique, 0x10000036, 8)` | Concatenate two values into a larger one |
| 68 | `0x3c9bac` | **PIECE** | `(unique, 0x10000036, 16)` | `(unique, 0x10000042, 4), (unique, 0x10000036, 12)` | Concatenate two values into a larger one |
| 69 | `0x3c9bac` | **COPY** | `(unique, 0x10000042, 4)` | `(register, 0x520c, 4)` | Direct copy/assignment of a value |
| 70 | `0x3c9bac` | **COPY** | `(unique, 0x1000003e, 4)` | `(register, 0x5208, 4)` | Direct copy/assignment of a value |
| 71 | `0x3c9bac` | **COPY** | `(unique, 0x1000003a, 4)` | `(register, 0x5204, 4)` | Direct copy/assignment of a value |
| 72 | `0x3c9bac` | **COPY** | `(unique, 0x10000036, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 73 | `0x3c9bb0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x3c9bb0` | **CBRANCH** | `` | `(ram, 0x3c9b94, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3c9bb4` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xa3, 4), (register, 0x5000, 16), (register, 0x5020, 16), (co...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x3c9bb8` | **CALLOTHER** | `(unique, 0x10000175, 4)` | `(const, 0xa5, 4), (register, 0x5000, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 77 | `0x3c9bb8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| 78 | `0x3c9bc0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 79 | `0x3c9bc0` | **CBRANCH** | `` | `(ram, 0x3c9bd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3c9bc4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000155, 8), (unique, 0x10000155, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3c9bc4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3c9bc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3c9bc4` | **COPY** | `(unique, 0x10000165, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 84 | `0x3c9bc8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 85 | `0x3c9bc8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000165, 8), (unique, 0x1000016d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3c9bc8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3c9bc8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3c9bcc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 89 | `0x3c9bd4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x3c9bd4` | **CBRANCH** | `` | `(ram, 0x3c9bc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 91 | `0x3c9bd4` | **COPY** | `(unique, 0x1000016d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 92 | `0x3c9bd8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3c9be0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d8f5c29, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 94 | `0x3c9bf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 95 | `0x3c9bf8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 96 | `0x3c9bf8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 97 | `0x3c9bf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 98 | `0x3c9bf8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 99 | `0x3c9bf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar10 | (register, 0x3104, 8) | ? | — | 172 | 866 | 694 |
| skin_00 | (register, 0x4000, 8) | ? | — | 34 | 36 | 2 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 36 | 890 | 854 |
| pRVar12 | (unique, 0x24100, 8) | ? | — | 401 | 857 | 456 |
| pRVar12 | (unique, 0x10000155, 8) | ? | — | 401 | 890 | 489 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 401 | 868 | 467 |
| puVar6 | (register, 0x3104, 8) | ? | — | 131 | 862 | 731 |
| geometry | (register, 0x4000, 8) | ? | — | 34 | 856 | 822 |
| puVar7 | (register, 0x3104, 8) | ? | — | 139 | 863 | 724 |
| puVar8 | (register, 0x3104, 8) | ? | — | 156 | 864 | 708 |
| skin | (register, 0x4008, 8) | ? | — | 854 | 854 | 0 |
| puVar9 | (register, 0x3104, 8) | ? | — | 164 | 865 | 701 |
| uVar2 | (unique, 0x3b500, 8) | ? | — | 83 | 312 | 229 |
| uVar2 | (unique, 0x10000145, 8) | ? | — | 312 | 888 | 576 |
| uVar2 | (unique, 0x1000014d, 8) | ? | — | 312 | 889 | 577 |
| auVar3 | (unique, 0x10000012, 16) | ? | — | 188 | 574 | 386 |
| auVar4 | (unique, 0x10000036, 16) | ? | — | 189 | 689 | 500 |
| puVar5 | (register, 0x3104, 8) | ? | — | 123 | 861 | 738 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 47 | 83 | 36 |
| fVar17 | (register, 0x5000, 4) | ? | — | 828 | 849 | 21 |
| fVar17 | (register, 0x5000, 4) | ? | — | 849 | 894 | 45 |
| fVar17 | (register, 0x5020, 4) | ? | — | 206 | 849 | 643 |
| auVar18 | (register, 0x5000, 16) | ? | — | 189 | 503 | 314 |
| auVar18 | (register, 0x5000, 16) | ? | — | 494 | 503 | 9 |
| auVar18 | (register, 0x5000, 16) | ? | — | 189 | 503 | 314 |
| auVar18 | (register, 0x5000, 16) | ? | — | 192 | 193 | 1 |
| auVar19 | (register, 0x5020, 16) | ? | — | 188 | 552 | 364 |
| auVar19 | (register, 0x5020, 16) | ? | — | 545 | 552 | 7 |
| auVar19 | (register, 0x5020, 16) | ? | — | 188 | 552 | 364 |
| RVar20 | (register, 0x5040, 4) | ? | — | 115 | 883 | 768 |
| uVar13 | (unique, 0x48f00, 4) | ? | — | 38 | 805 | 767 |
| uVar13 | (unique, 0x78c00, 4) | ? | — | 211 | 806 | 595 |
| uVar13 | (unique, 0x79a00, 4) | ? | — | 86 | 805 | 719 |
| uVar13 | (register, 0x4040, 4) | ? | — | 211 | 806 | 595 |
| uVar13 | (register, 0x4040, 4) | ? | — | 805 | 806 | 1 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 449 | 859 | 410 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 449 | 867 | 418 |
| pRVar14 | (unique, 0x10000165, 8) | ? | — | 429 | 892 | 463 |
| pRVar14 | (unique, 0x1000016d, 8) | ? | — | 429 | 893 | 464 |
| pRVar14 | (register, 0x4048, 8) | ? | — | 206 | 869 | 663 |
| pRVar14 | (register, 0x4060, 8) | ? | — | 115 | 867 | 752 |
| lVar15 | (register, 0x4050, 8) | ? | — | 180 | 436 | 256 |
| lVar15 | (register, 0x4050, 8) | ? | — | 83 | 857 | 774 |
| lVar15 | (register, 0x4050, 8) | ? | — | 180 | 436 | 256 |
| puVar16 | (register, 0x4068, 8) | ? | — | 148 | 860 | 712 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |
| skin | RpSkin * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar12 | (register, 0x4000, 8) | 0x3c9bc4 | PTRSUB@0x3c9bc4 |
| uVar2 | (unique, 0x3b500, 8) | 0x3c9b74 | INT_SUB@0x3c9b78, INT_EQUAL@0x3c9bc0 |
| fVar17 | (register, 0x5000, 4) | 0x3c9bd8 | FLOAT_LESSEQUAL@0x3c9be0 |
| auVar18 | (register, 0x5000, 16) | 0x3c9b94 | CALLOTHER@0x3c9bac |
| auVar19 | (register, 0x5020, 16) | 0x3c9b94 | CALLOTHER@0x3c9ba8 |
| uVar13 | (register, 0x4040, 4) | 0x3c9bc8 | INT_SUB@0x3c9bcc |
| uVar13 | (register, 0x4040, 4) | 0x3c9bc4 | MULTIEQUAL@0x3c9bc8 |
| pRVar14 | (register, 0x4048, 8) | 0x3c9bc8 | PTRADD@0x3c9bc8, LOAD@0x3c9bc8 |
| pRVar14 | (register, 0x4060, 8) | 0x3c9b94 | PTRADD@0x3c9b94, LOAD@0x3c9b98, PTRADD@0x3c9b98, PTRADD@0x3c9b98, PTRADD@0x3c9b98, PTRA... |
| lVar15 | (register, 0x4050, 8) | 0x3c9b94 | INT_ADD@0x3c9ba0 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 116

## Decompiler AST

Nodes: 215 | Edges: 214

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c9b24 | — |
| block_1 | BlockNode | B1 | 0x3c9bec | — |
| block_2 | BlockNode | B2 | 0x3c9b40 | — |
| block_3 | BlockNode | B3 | 0x3c9bec | — |
| block_4 | BlockNode | B4 | 0x3c9b54 | — |
| block_5 | BlockNode | B5 | 0x3c9b68 | — |
| block_6 | BlockNode | B6 | 0x3c9b74 | — |
| block_7 | BlockNode | B7 | 0x3c9b74 | — |
| block_8 | BlockNode | B8 | 0x3c9b80 | — |
| block_9 | BlockNode | B9 | 0x3c9b94 | — |
| block_10 | BlockNode | B10 | 0x3c9bb4 | — |
| block_11 | BlockNode | B11 | 0x3c9bc4 | — |
| block_12 | BlockNode | B12 | 0x3c9bc8 | — |
| block_13 | BlockNode | B13 | 0x3c9bd8 | — |
| stmt_0 | StmtNode | load | 0x3c9b30 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c9b30 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c9b30 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c9b38 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3c9b3c | 4 |
| expr_9 | ExprNode | None (ram, 0x3c9bec, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | call | 0x3c9b44 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3c9b48 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x3191c0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3c9b4c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c9b4c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c9b50 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3c9b50 | 10 |
| expr_21 | ExprNode | None (ram, 0x3c9bec, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c9b54 | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c9b54 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c9b58 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c9b5c | 14 |
| expr_29 | ExprNode | (register, 0x105, 1) (const, 0x7, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3c9b64 | 15 |
| expr_31 | ExprNode | None (ram, 0x3c9bc4, 1), (register, 0x105, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c9b64 | 16 |
| expr_33 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c9b68 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c9b68 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c9b6c | 19 |
| expr_39 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c9b6c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c9b74 | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3c9b74 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c9b74 | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000145, 8), (unique, 0x1000014d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c9b74 | 24 |
| expr_49 | ExprNode | (unique, 0x10000145, 8) (unique, 0x3b500, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c9b74 | 25 |
| expr_51 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c9b78 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c9b7c | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3c9b7c | 28 |
| expr_57 | ExprNode | None (ram, 0x3c9bc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c9b80 | 29 |
| expr_59 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c9b80 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c9b84 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_64 | StmtNode | assignment | 0x3c9b88 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c9b88 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e0, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c9b8c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 16) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c9b90 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 16) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c9b94 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c9b94 | 37 |
| expr_75 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c9b94 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 16) (register, 0x5000, 16), (register, 0x5000, 16) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c9b94 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 16) (register, 0x5020, 16), (register, 0x5020, 16) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c9b94 | 40 |
| expr_81 | ExprNode | (register, 0x4068, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), ... | — | — |
| stmt_82 | StmtNode | load | 0x3c9b98 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3c9b98 | 42 |
| expr_85 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3c9b98 | 43 |
| expr_87 | ExprNode | (register, 0x5048, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3c9b98 | 44 |
| expr_89 | ExprNode | (register, 0x504c, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c9b98 | 45 |
| expr_91 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c9b98 | 46 |
| expr_93 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c9b98 | 47 |
| expr_95 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3c9b9c | 48 |
| expr_97 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3c9b9c | 49 |
| expr_99 | ExprNode | (register, 0x5204, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3c9b9c | 50 |
| expr_101 | ExprNode | (register, 0x5208, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3c9b9c | 51 |
| expr_103 | ExprNode | (register, 0x520c, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c9b9c | 52 |
| expr_105 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), ... | — | — |
| stmt_106 | StmtNode | assignment | 0x3c9b9c | 53 |
| expr_107 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), ... | — | — |
| stmt_108 | StmtNode | assignment | 0x3c9b9c | 54 |
| expr_109 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), ... | — | — |
| stmt_110 | StmtNode | assignment | 0x3c9ba0 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c9ba4 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x20, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | call | 0x3c9ba8 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 16) (const, 0xa3, 4), (unique, 0x10000012, 16), (register,... | — | — |
| stmt_116 | StmtNode | assignment | 0x3c9ba8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000016, 4), (unique, 0x10000012, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c9ba8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000012, 12) (unique, 0x1000001a, 4), (unique, 0x10000012, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c9ba8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000012, 16) (unique, 0x1000001e, 4), (unique, 0x10000012, 12) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c9ba8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000001e, 4) (register, 0x504c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c9ba8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000001a, 4) (register, 0x5048, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c9ba8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000016, 4) (register, 0x5044, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c9ba8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000012, 4) (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | call | 0x3c9bac | 65 |
| expr_131 | ExprNode | (register, 0x5000, 16) (const, 0xa3, 4), (unique, 0x10000036, 16), (register,... | — | — |
| stmt_132 | StmtNode | assignment | 0x3c9bac | 66 |
| expr_133 | ExprNode | (unique, 0x10000036, 8) (unique, 0x1000003a, 4), (unique, 0x10000036, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c9bac | 67 |
| expr_135 | ExprNode | (unique, 0x10000036, 12) (unique, 0x1000003e, 4), (unique, 0x10000036, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c9bac | 68 |
| expr_137 | ExprNode | (unique, 0x10000036, 16) (unique, 0x10000042, 4), (unique, 0x10000036, 12) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c9bac | 69 |
| expr_139 | ExprNode | (unique, 0x10000042, 4) (register, 0x520c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c9bac | 70 |
| expr_141 | ExprNode | (unique, 0x1000003e, 4) (register, 0x5208, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c9bac | 71 |
| expr_143 | ExprNode | (unique, 0x1000003a, 4) (register, 0x5204, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c9bac | 72 |
| expr_145 | ExprNode | (unique, 0x10000036, 4) (register, 0x5200, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c9bb0 | 73 |
| expr_147 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3c9bb0 | 74 |
| expr_149 | ExprNode | None (ram, 0x3c9b94, 1), (unique, 0x31400, 1) | — | — |
| stmt_150 | StmtNode | call | 0x3c9bb4 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 16) (const, 0xa3, 4), (register, 0x5000, 16), (register, 0... | — | — |
| stmt_152 | StmtNode | call | 0x3c9bb8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000175, 4) (const, 0xa5, 4), (register, 0x5000, 16), (const, 0x4... | — | — |
| stmt_154 | StmtNode | assignment | 0x3c9bb8 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (unique, 0x10000175, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c9bc0 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x3c9bc0 | 79 |
| expr_159 | ExprNode | None (ram, 0x3c9bd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c9bc4 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (unique, 0x10000155, 8), (unique, 0x10000155, 8), (uniq... | — | — |
| stmt_162 | StmtNode | assignment | 0x3c9bc4 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_164 | StmtNode | assignment | 0x3c9bc4 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c9bc4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000165, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3c9bc8 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c9bc8 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (unique, 0x10000165, 8), (unique, 0x1000016d, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c9bc8 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x78c00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c9bc8 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c9bcc | 88 |
| expr_177 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c9bd4 | 89 |
| expr_179 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x3c9bd4 | 90 |
| expr_181 | ExprNode | None (ram, 0x3c9bc8, 1), (unique, 0x31300, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c9bd4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4048, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c9bd8 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c9be0 | 93 |
| expr_187 | ExprNode | (register, 0x100, 1) (const, 0x3d8f5c29, 4), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | return | 0x3c9bf8 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c9bf8 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c9bf8 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |
| stmt_194 | StmtNode | return | 0x3c9bf8 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c9bf8 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | return | 0x3c9bf8 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c9b30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 1 | 0x3c9b30 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 2 | 0x3c9b30 | (unique, 0x100000c8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3c9b38 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 4 | 0x3c9b3c | if ((register, 0x108, 1)) goto (ram, 0x3c9bec, 1) |  | (ram, 0x3c9bec, 1), (register, 0x108, 1) | inferred |
| 5 | 0x3c9b44 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x3c9b48 | (register, 0x4000, 8) = (ram, 0x3191c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3191c0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x3c9b4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x3c9b4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 9 | 0x3c9b50 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3c9b50 | if ((unique, 0x31500, 1)) goto (ram, 0x3c9bec, 1) |  | (ram, 0x3c9bec, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x3c9b54 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 12 | 0x3c9b54 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 13 | 0x3c9b58 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 14 | 0x3c9b5c | (register, 0x105, 1) = int_less((const, 0x7, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x7, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x3c9b64 | if ((register, 0x105, 1)) goto (ram, 0x3c9bc4, 1) |  | (ram, 0x3c9bc4, 1), (register, 0x105, 1) | inferred |
| 16 | 0x3c9b64 | (unique, 0x10000155, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x3c9b68 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 18 | 0x3c9b68 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 19 | 0x3c9b6c | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 20 | 0x3c9b6c | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 21 | 0x3c9b74 | (unique, 0x3b500, 8) = copy((const, 0x8, 8)) | (unique, 0x3b500, 8) | (const, 0x8, 8) | inferred |
| 22 | 0x3c9b74 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x3c9b74 | (unique, 0x3b500, 8) = phi((unique, 0x10000145, 8), (unique, 0x1000014d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000145, 8), (unique, 0x1000014d, 8) | inferred |
| 24 | 0x3c9b74 | (unique, 0x10000145, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000145, 8) | (unique, 0x3b500, 8) | inferred |
| 25 | 0x3c9b74 | (unique, 0x1000014d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000014d, 8) | (register, 0x4048, 8) | inferred |
| 26 | 0x3c9b78 | (register, 0x4050, 8) = (unique, 0x23700, 8) - (unique, 0x3b500, 8) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x3b500, 8) | exact |
| 27 | 0x3c9b7c | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3c9b7c | if ((unique, 0x31600, 1)) goto (ram, 0x3c9bc4, 1) |  | (ram, 0x3c9bc4, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x3c9b80 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | exact |
| 30 | 0x3c9b80 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 31 | 0x3c9b84 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 32 | 0x3c9b88 | (unique, 0x100000e0, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 33 | 0x3c9b88 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e0, 8), (const, 0xc, 8) | inferred |
| 34 | 0x3c9b8c | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 35 | 0x3c9b90 | (register, 0x5020, 16) = int_zext((const, 0x0, 8)) | (register, 0x5020, 16) | (const, 0x0, 8) | inferred |
| 36 | 0x3c9b94 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 37 | 0x3c9b94 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x3c9b94 | (register, 0x5000, 16) = phi((register, 0x5000, 16), (register, 0x5000, 16)) | (register, 0x5000, 16) | (register, 0x5000, 16), (register, 0x5000, 16) | inferred |
| 39 | 0x3c9b94 | (register, 0x5020, 16) = phi((register, 0x5020, 16), (register, 0x5020, 16)) | (register, 0x5020, 16) | (register, 0x5020, 16), (register, 0x5020, 16) | inferred |
| 40 | 0x3c9b94 | (register, 0x4068, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x4, 8)) | (register, 0x4068, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x4, 8) | inferred |
| 41 | 0x3c9b98 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 42 | 0x3c9b98 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 43 | 0x3c9b98 | (register, 0x5048, 4) = *((const, 0x1b1, 4)) | (register, 0x5048, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 44 | 0x3c9b98 | (register, 0x504c, 4) = *((const, 0x1b1, 4)) | (register, 0x504c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 45 | 0x3c9b98 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 46 | 0x3c9b98 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 47 | 0x3c9b98 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xc, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 48 | 0x3c9b9c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 49 | 0x3c9b9c | (register, 0x5204, 4) = *((const, 0x1b1, 4)) | (register, 0x5204, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 50 | 0x3c9b9c | (register, 0x5208, 4) = *((const, 0x1b1, 4)) | (register, 0x5208, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 51 | 0x3c9b9c | (register, 0x520c, 4) = *((const, 0x1b1, 4)) | (register, 0x520c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 52 | 0x3c9b9c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x4, 8) | inferred |
| 53 | 0x3c9b9c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8) | inferred |
| 54 | 0x3c9b9c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 55 | 0x3c9ba0 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 56 | 0x3c9ba4 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x20, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x20, 8), (const, 0x4, 8) | inferred |
| 57 | 0x3c9ba8 | (register, 0x5020, 16) = (const, 0xa3, 4)((unique, 0x10000012, 16), (register, 0x5020, 16), (const, 0x4, 1)) | (register, 0x5020, 16) | (const, 0xa3, 4), (unique, 0x10000012, 16), (register, 0x5020, 16),... | inferred |
| 58 | 0x3c9ba8 | (unique, 0x10000012, 8) = piece((unique, 0x10000016, 4), (unique, 0x10000012, 4)) | (unique, 0x10000012, 8) | (unique, 0x10000016, 4), (unique, 0x10000012, 4) | inferred |
| 59 | 0x3c9ba8 | (unique, 0x10000012, 12) = piece((unique, 0x1000001a, 4), (unique, 0x10000012, 8)) | (unique, 0x10000012, 12) | (unique, 0x1000001a, 4), (unique, 0x10000012, 8) | inferred |
| 60 | 0x3c9ba8 | (unique, 0x10000012, 16) = piece((unique, 0x1000001e, 4), (unique, 0x10000012, 12)) | (unique, 0x10000012, 16) | (unique, 0x1000001e, 4), (unique, 0x10000012, 12) | inferred |
| 61 | 0x3c9ba8 | (unique, 0x1000001e, 4) = copy((register, 0x504c, 4)) | (unique, 0x1000001e, 4) | (register, 0x504c, 4) | inferred |
| 62 | 0x3c9ba8 | (unique, 0x1000001a, 4) = copy((register, 0x5048, 4)) | (unique, 0x1000001a, 4) | (register, 0x5048, 4) | inferred |
| 63 | 0x3c9ba8 | (unique, 0x10000016, 4) = copy((register, 0x5044, 4)) | (unique, 0x10000016, 4) | (register, 0x5044, 4) | inferred |
| 64 | 0x3c9ba8 | (unique, 0x10000012, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000012, 4) | (register, 0x5040, 4) | inferred |
| 65 | 0x3c9bac | (register, 0x5000, 16) = (const, 0xa3, 4)((unique, 0x10000036, 16), (register, 0x5000, 16), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xa3, 4), (unique, 0x10000036, 16), (register, 0x5000, 16),... | inferred |
| 66 | 0x3c9bac | (unique, 0x10000036, 8) = piece((unique, 0x1000003a, 4), (unique, 0x10000036, 4)) | (unique, 0x10000036, 8) | (unique, 0x1000003a, 4), (unique, 0x10000036, 4) | inferred |
| 67 | 0x3c9bac | (unique, 0x10000036, 12) = piece((unique, 0x1000003e, 4), (unique, 0x10000036, 8)) | (unique, 0x10000036, 12) | (unique, 0x1000003e, 4), (unique, 0x10000036, 8) | inferred |
| 68 | 0x3c9bac | (unique, 0x10000036, 16) = piece((unique, 0x10000042, 4), (unique, 0x10000036, 12)) | (unique, 0x10000036, 16) | (unique, 0x10000042, 4), (unique, 0x10000036, 12) | inferred |
| 69 | 0x3c9bac | (unique, 0x10000042, 4) = copy((register, 0x520c, 4)) | (unique, 0x10000042, 4) | (register, 0x520c, 4) | inferred |
| 70 | 0x3c9bac | (unique, 0x1000003e, 4) = copy((register, 0x5208, 4)) | (unique, 0x1000003e, 4) | (register, 0x5208, 4) | inferred |
| 71 | 0x3c9bac | (unique, 0x1000003a, 4) = copy((register, 0x5204, 4)) | (unique, 0x1000003a, 4) | (register, 0x5204, 4) | inferred |
| 72 | 0x3c9bac | (unique, 0x10000036, 4) = copy((register, 0x5200, 4)) | (unique, 0x10000036, 4) | (register, 0x5200, 4) | inferred |
| 73 | 0x3c9bb0 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 74 | 0x3c9bb0 | if ((unique, 0x31400, 1)) goto (ram, 0x3c9b94, 1) |  | (ram, 0x3c9b94, 1), (unique, 0x31400, 1) | inferred |
| 75 | 0x3c9bb4 | (register, 0x5000, 16) = (const, 0xa3, 4)((register, 0x5000, 16), (register, 0x5020, 16), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xa3, 4), (register, 0x5000, 16), (register, 0x5020, 16), (... | inferred |
| 76 | 0x3c9bb8 | (unique, 0x10000175, 4) = (const, 0xa5, 4)((register, 0x5000, 16), (const, 0x4, 1)) | (unique, 0x10000175, 4) | (const, 0xa5, 4), (register, 0x5000, 16), (const, 0x4, 1) | inferred |
| 77 | 0x3c9bb8 | (register, 0x5000, 4) = cast((unique, 0x10000175, 4)) | (register, 0x5000, 4) | (unique, 0x10000175, 4) | inferred |
| 78 | 0x3c9bc0 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3c9bc0 | if ((unique, 0x31600, 1)) goto (ram, 0x3c9bd8, 1) |  | (ram, 0x3c9bd8, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x3c9bc4 | (register, 0x4000, 8) = phi((unique, 0x10000155, 8), (unique, 0x10000155, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x10000155, 8), (unique, 0x10000155, 8), (unique, 0x24100, 8) | inferred |
| 81 | 0x3c9bc4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 82 | 0x3c9bc4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 83 | 0x3c9bc4 | (unique, 0x10000165, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000165, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x3c9bc8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 85 | 0x3c9bc8 | (register, 0x4048, 8) = phi((unique, 0x10000165, 8), (unique, 0x1000016d, 8)) | (register, 0x4048, 8) | (unique, 0x10000165, 8), (unique, 0x1000016d, 8) | inferred |
| 86 | 0x3c9bc8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x78c00, 4) | inferred |
| 87 | 0x3c9bc8 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 88 | 0x3c9bcc | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 89 | 0x3c9bd4 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 90 | 0x3c9bd4 | if ((unique, 0x31300, 1)) goto (ram, 0x3c9bc8, 1) |  | (ram, 0x3c9bc8, 1), (unique, 0x31300, 1) | inferred |
| 91 | 0x3c9bd4 | (unique, 0x1000016d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000016d, 8) | (register, 0x4048, 8) | inferred |
| 92 | 0x3c9bd8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 93 | 0x3c9be0 | (register, 0x100, 1) = float_lessequal((const, 0x3d8f5c29, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3d8f5c29, 4), (register, 0x5000, 4) | inferred |
| 94 | 0x3c9bf8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 95 | 0x3c9bf8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 96 | 0x3c9bf8 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |
| 97 | 0x3c9bf8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 98 | 0x3c9bf8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 99 | 0x3c9bf8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3c9b24\n0x3c9b3c"]
    BB1["Block 1\n0x3c9bec\n0x3c9bf8"]
    BB2["Block 2\n0x3c9b40\n0x3c9b50"]
    BB3["Block 3\n0x3c9bec\n0x3c9bf8"]
    BB4["Block 4\n0x3c9b54\n0x3c9b64"]
    BB5["Block 5\n0x3c9b68\n0x3c9b74"]
    BB6["Block 6\n0x3c9b74\n0x3c9b74"]
    BB7["Block 7\n0x3c9b74\n0x3c9b7c"]
    BB8["Block 8\n0x3c9b80\n0x3c9b90"]
    BB9["Block 9\n0x3c9b94\n0x3c9bb0"]
    BB10["Block 10\n0x3c9bb4\n0x3c9bc0"]
    BB11["Block 11\n0x3c9bc4\n0x3c9bc4"]
    BB12["Block 12\n0x3c9bc8\n0x3c9bd4"]
    BB13["Block 13\n0x3c9bd8\n0x3c9bf8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c9b24 | 0x3c9b3c | 0 | 2 |
| 1 | 0x3c9bec | 0x3c9bf8 | 1 | 0 |
| 2 | 0x3c9b40 | 0x3c9b50 | 1 | 2 |
| 3 | 0x3c9bec | 0x3c9bf8 | 1 | 0 |
| 4 | 0x3c9b54 | 0x3c9b64 | 1 | 2 |
| 5 | 0x3c9b68 | 0x3c9b74 | 1 | 2 |
| 6 | 0x3c9b74 | 0x3c9b74 | 1 | 1 |
| 7 | 0x3c9b74 | 0x3c9b7c | 2 | 2 |
| 8 | 0x3c9b80 | 0x3c9b90 | 1 | 1 |
| 9 | 0x3c9b94 | 0x3c9bb0 | 2 | 2 |
| 10 | 0x3c9bb4 | 0x3c9bc0 | 1 | 2 |
| 11 | 0x3c9bc4 | 0x3c9bc4 | 3 | 1 |
| 12 | 0x3c9bc8 | 0x3c9bd4 | 2 | 2 |
| 13 | 0x3c9bd8 | 0x3c9bf8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3c9b24\n0x3c9b3f"]
    BB1["Block 1\n0x3c9b40\n0x3c9b53"]
    BB2["Block 2\n0x3c9b54\n0x3c9b67"]
    BB3["Block 3\n0x3c9b68\n0x3c9b7f"]
    BB4["Block 4\n0x3c9b80\n0x3c9b93"]
    BB5["Block 5\n0x3c9b94\n0x3c9bb3"]
    BB6["Block 6\n0x3c9bb4\n0x3c9bc3"]
    BB7["Block 7\n0x3c9bc4\n0x3c9bc7"]
    BB8["Block 8\n0x3c9bc8\n0x3c9bd7"]
    BB9["Block 9\n0x3c9bd8\n0x3c9beb"]
    BB10["Block 10\n0x3c9bec\n0x3c9bef"]
    BB11["Block 11\n0x3c9bf0\n0x3c9bfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c9b24 | 0x3c9b3f | 7 |
| 1 | 0x3c9b40 | 0x3c9b53 | 5 |
| 2 | 0x3c9b54 | 0x3c9b67 | 5 |
| 3 | 0x3c9b68 | 0x3c9b7f | 6 |
| 4 | 0x3c9b80 | 0x3c9b93 | 5 |
| 5 | 0x3c9b94 | 0x3c9bb3 | 8 |
| 6 | 0x3c9bb4 | 0x3c9bc3 | 4 |
| 7 | 0x3c9bc4 | 0x3c9bc7 | 1 |
| 8 | 0x3c9bc8 | 0x3c9bd7 | 4 |
| 9 | 0x3c9bd8 | 0x3c9beb | 5 |
| 10 | 0x3c9bec | 0x3c9bef | 1 |
| 11 | 0x3c9bf0 | 0x3c9bfb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |
| parameter | skin | RpSkin * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x3191c0, 8) |
| call_arg | callee: (const, 0xa3, 4) |
| call_arg | callee: (const, 0xa3, 4) |
| call_arg | callee: (const, 0xa3, 4) |
| call_arg | callee: (const, 0xa5, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpGeometryNeedsPreciseSkin["_rpGeometryNeedsPreciseSkin"]
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    _rpGeometryNeedsPreciseSkin -->|"call"| RpSkinGeometryGetSkin_callee
    RpSkinGetVertexBoneWeights_callee["RpSkinGetVertexBoneWeights"]
    _rpGeometryNeedsPreciseSkin -->|"call"| RpSkinGetVertexBoneWeights_callee
    None_callee[""]
    _rpGeometryNeedsPreciseSkin -->|"call"| None_callee
    None_callee[""]
    _rpGeometryNeedsPreciseSkin -->|"call"| None_callee
    None_callee[""]
    _rpGeometryNeedsPreciseSkin -->|"call"| None_callee
    None_callee[""]
    _rpGeometryNeedsPreciseSkin -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x3c9b44` | No | Yes | RpSkinGeometryGetSkin |
| `RpSkinGetVertexBoneWeights` | `—` | `0x3191c0` | `0x3c9b48` | No | Yes | RpSkinGetVertexBoneWeights |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x3c9ba8` | No | No |  |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x3c9bac` | No | No |  |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x3c9bb4` | No | No |  |
| `(const, 0xa5, 4)` | `—` | `(const, 0xa5, 4)` | `0x3c9bb8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b650` | — | — | INDIRECTION | No | Yes |
| `0x89a3d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpGeometryNeedsPreciseSkin | — | WRITE | Yes | Yes |
