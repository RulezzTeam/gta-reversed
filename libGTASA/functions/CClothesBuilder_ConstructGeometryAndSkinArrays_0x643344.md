# Function: `ConstructGeometryAndSkinArrays`

> **Qualified Name:** `CClothesBuilder::ConstructGeometryAndSkinArrays`

| Property | Value |
| -------- | ----- |
| **Address** | `0x643344` |
| **Signature** | `void ConstructGeometryAndSkinArrays(RpHAnimHierarchy * pBoneHier, RpGeometry * * ppGeometry, RwMatrixWeights * * ppWeights, uint32 * * ppIndices, uint32 numModels, RpGeometry * * pGeometrys, RpMaterial * * pMaterials)` |
| **Return Type** | `void` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 240 |
| **Body Range** | `0x643344` .. `0x643703` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:1746
DWARF DIE: bce71d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x643344
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: void ConstructGeometryAndSkinArrays(RpHAnimHierarchy * pBoneHier, RpGeometry * * ppGeometry, RwMatrixWeights * * ppWeights, uint32 * * ppIndices, uint32 numModels, RpGeometry * * pGeometrys, RpMaterial * * pMaterials)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RpGeometryCreate @ 0x32de30 | (global)
 * CALLEE: RpGeometryTriangleSetVertexIndices @ 0x322ff0 | (global)
 * CALLEE: RpGeometryTriangleSetMaterial @ 0x330d80 | (global)
 * CALLEE: RpMorphTargetCalcBoundingSphere @ 0x31dd20 | (global)
 * CALLEE: RpGeometryUnlock @ 0x3236e0 | (global)
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpSkinGetVertexBoneIndices @ 0x31d110 | (global)
 * CALLEE: RpSkinGetVertexBoneWeights @ 0x3191c0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: /DWARF/batypes.h/RwSphere
pack()
Structure RwSphere {
   0   RwV3d   12   center   ""
   12   RwReal | /DWARF/batypes.h/RwSphere
pack()
Structure RwSphere {
   0   RwV3d   12   center   ""
   12   RwReal   4   radius   ""
}
Length: 16 Alignment: 4
 * TYPE: long | long
 * TYPE: RpGeometry * * | RpGeometry
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: uint32 * * | uint32
 * TYPE: RwMatrixWeights * * | RwMatrixWeights
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RpMaterial * * | RpMaterial
 * TYPE: RpTriangle * | RpTriangle
 * TYPE: undefined8 | undefined8
 * TYPE: RwTexCoords * | RwTexCoords
 * TYPE: RwV3d * | RwV3d
 * TYPE: int16[64] * | int16[64
 * TYPE: RpMorphTarget * | RpMorphTarget
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: uint | uint
 * TYPE: RpSkin * | RpSkin
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: short | short
 * TYPE: undefined1 | undefined1
 * TYPE: byte * | byte
 */

/* ClothesBuilder.cpp:1746
   DWARF DIE: bce71d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothesBuilder::ConstructGeometryAndSkinArrays
               (RpHAnimHierarchy *pBoneHier,RpGeometry **ppGeometry,RwMatrixWeights **ppWeights,
               uint32 **ppIndices,uint32 numModels,RpGeometry **pGeometrys,RpMaterial **pMaterials)

{
  bool bVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined1[16] auVar9 [16];
  undefined1[16] auVar10 [16];
  long lVar11;
  short sVar12;
  RwInt32 numVerts;
  uint uVar13;
  RwMatrixWeights *pRVar14;
  uint32 *puVar15;
  RpSkin *skin;
  RwUInt32 *pRVar16;
  RwMatrixWeights *pRVar17;
  int iVar18;
  RwV3d *pRVar19;
  ulong uVar20;
  RpMorphTarget *morphTarget;
  RpGeometry *pRVar21;
  RpGeometry **ppRVar22;
  ulong uVar23;
  RpGeometry *pRVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  RpMorphTarget *pRVar28;
  int iVar29;
  long lVar30;
  RwTexCoords *pRVar31;
  RpTriangle *pRVar32;
  int16 (*paiVar33) [64];
  RwV3d *pRVar34;
  RpTriangle *pRVar35;
  RpTriangle *triangle;
  undefined8 uVar36;
  RwSphere local_b8;
  undefined1[64] local_a8 [64];
  long local_68;
  
                    /* Unresolved local var: uint8[64] conversionTable@[DW_OP_breg31(sp): +136]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 numTris@[???]
                       Unresolved local var: int32 numVerts@[???]
                       Unresolved local var: int32 vertOffset@[???]
                       Unresolved local var: RpGeometry * pGeometry@[???]
                       Unresolved local var: RpMorphTarget * pMorphTarget@[???]
                       Unresolved local var: RpTriangle * pTri@[???]
                       Unresolved local var: RwTexCoords * pTexCoords@[???]
                       Unresolved local var: RwV3d * pVerts@[???]
                       Unresolved local var: RwV3d * pNormals@[???]
                       Unresolved local var: int32 j@[???]
                       Unresolved local var: RwSphere boundingSphere@[???]
                       Unresolved local var: BoneIndices * pIndices@[???]
                       Unresolved local var: RwMatrixWeights * pWeights@[???] */
  lVar11 = tpidr_el0;
  local_68 = *(long *)(lVar11 + 0x28);
  if (numModels == 0) {
    iVar18 = 0;
    uVar25 = 0;
  }
  else {
    uVar25 = 0;
    iVar18 = 0;
    uVar20 = (ulong)numModels;
    ppRVar22 = pGeometrys;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpGeometry * pSrcGeometry@[???] */
      pRVar24 = *ppRVar22;
      if (pRVar24 != (RpGeometry *)0x0) {
        uVar25 = (ulong)(uint)(pRVar24->numVertices + (int)uVar25);
        iVar18 = pRVar24->numTriangles + iVar18;
      }
      uVar20 = uVar20 - 1;
      ppRVar22 = ppRVar22 + 1;
    } while (uVar20 != 0);
  }
  numVerts = (RwInt32)uVar25;
  pRVar24 = RpGeometryCreate(numVerts,iVar18,0x35);
  *ppGeometry = pRVar24;
  morphTarget = pRVar24->morphTarget;
  if (numModels != 0) {
    pRVar35 = pRVar24->triangles;
    pRVar31 = pRVar24->texCoords[0];
    pRVar19 = morphTarget->verts;
    pRVar34 = morphTarget->normals;
    uVar20 = 0;
    iVar18 = 0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: RpGeometry * pSrcGeometry@[???]
                       Unresolved local var: int32 numSrcTris@[???]
                       Unresolved local var: int32 numSrcVerts@[???]
                       Unresolved local var: RpMorphTarget * pSrcMorphTarget@[???]
                       Unresolved local var: RpTriangle * pSrcTri@[???] */
      pRVar21 = pGeometrys[uVar20];
      if (pRVar21 != (RpGeometry *)0x0) {
        iVar29 = pRVar21->numTriangles;
        uVar8 = pRVar21->numVertices;
        if (0 < (int)uVar8) {
          pRVar28 = pRVar21->morphTarget;
          lVar26 = 0;
          uVar23 = (ulong)(uVar8 - 1);
          uVar27 = 0;
          do {
            puVar3 = (undefined8 *)((long)&pRVar19->x + lVar26);
            puVar4 = (undefined8 *)((long)&pRVar28->verts->x + lVar26);
            *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar4 + 1);
            *puVar3 = *puVar4;
            puVar3 = (undefined8 *)((long)&pRVar34->x + lVar26);
            puVar4 = (undefined8 *)((long)&pRVar28->normals->x + lVar26);
            lVar26 = lVar26 + 0xc;
            *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar4 + 1);
            uVar2 = uVar27 + 1;
            *puVar3 = *puVar4;
            pRVar31[uVar27] = pRVar21->texCoords[0][uVar27];
            uVar27 = uVar2;
          } while (uVar8 != uVar2);
          pRVar34 = pRVar34 + uVar23 + 1;
          pRVar19 = pRVar19 + uVar23 + 1;
          pRVar31 = pRVar31 + uVar23 + 1;
        }
        uVar13 = iVar29 - 1;
        if (0 < iVar29) {
          pRVar32 = pRVar21->triangles;
          triangle = pRVar35;
          do {
            sVar12 = (short)iVar18;
            RpGeometryTriangleSetVertexIndices
                      (pRVar24,triangle,sVar12 + pRVar32->vertIndex[0],
                       sVar12 + pRVar32->vertIndex[1],sVar12 + pRVar32->vertIndex[2]);
            RpGeometryTriangleSetMaterial(pRVar24,triangle,pMaterials[uVar20]);
            triangle = triangle + 1;
            iVar29 = iVar29 + -1;
            pRVar32 = pRVar32 + 1;
          } while (iVar29 != 0);
          pRVar35 = pRVar35 + (ulong)uVar13 + 1;
        }
        iVar18 = uVar8 + iVar18;
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 != numModels);
  }
  RpMorphTargetCalcBoundingSphere(morphTarget,&local_b8);
  *(undefined8 *)&(morphTarget->boundingSphere).center.z = local_b8._8_8_;
  (morphTarget->boundingSphere).center.x = local_b8.center.x;
  (morphTarget->boundingSphere).center.y = local_b8.center.y;
  RpGeometryUnlock(pRVar24);
  auVar9._8_8_ = 0;
  auVar9._0_8_ = (long)numVerts;
  uVar20 = -(uVar25 >> 0x1f) & 0xfffffff000000000 | uVar25 << 4;
  if (SUB168(auVar9 * ZEXT816(0x10),8) != 0) {
    uVar20 = 0xffffffffffffffff;
  }
  pRVar14 = operator_new__(uVar20);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = (long)numVerts;
  uVar25 = -(uVar25 >> 0x1f) & 0xfffffffc00000000 | uVar25 << 2;
  *ppWeights = pRVar14;
  if (SUB168(auVar10 * ZEXT816(4),8) != 0) {
    uVar25 = 0xffffffffffffffff;
  }
  puVar15 = operator_new__(uVar25);
  *ppIndices = puVar15;
  if (numModels != 0) {
    pRVar14 = *ppWeights;
    paiVar33 = gBoneIndices;
    uVar25 = 0;
    do {
                    /* Begin: lexical_block_2
                       Unresolved local var: RpGeometry * pSrcGeometry@[???]
                       Unresolved local var: RpSkin * pSrcSkin@[???]
                       Unresolved local var: int32 numSrcVerts@[???] */
      pRVar24 = pGeometrys[uVar25];
      if (pRVar24 != (RpGeometry *)0x0) {
        skin = RpSkinGeometryGetSkin(pRVar24);
        uVar8 = pRVar24->numVertices;
        uVar20 = (ulong)uVar8;
        lVar26 = 0;
        do {
                    /* Begin: inline void BuildBoneIndexConversionTable(uint8 * pTable,
                       RpHAnimHierarchy * pSkinHier, int32 index)
                       Begin: lexical_block_2_0_0
                       Unresolved local var: int32 i@[???] */
          if ((*paiVar33)[lVar26] == -1) break;
          uVar13 = RpHAnimIDGetIndex(pBoneHier,(int)(*paiVar33)[lVar26]);
          uVar7 = 0;
          if (((uVar13 ^ 0xffffffff) & 0xff) != 0) {
            uVar7 = (char)uVar13;
          }
          local_a8[lVar26] = uVar7;
          bVar1 = lVar26 < 0x3f;
          lVar26 = lVar26 + 1;
        } while (bVar1);
        if (0 < (int)uVar8) {
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: BoneIndices * pSrc@[???] */
          lVar26 = 0;
          lVar30 = 0;
          do {
            pRVar16 = RpSkinGetVertexBoneIndices(skin);
            pbVar5 = (byte *)((long)pRVar16 + lVar26);
            puVar6 = (undefined1 *)((long)puVar15 + lVar26);
            *puVar6 = local_a8[*pbVar5];
            puVar6[1] = local_a8[pbVar5[1]];
            puVar6[2] = local_a8[pbVar5[2]];
            puVar6[3] = local_a8[pbVar5[3]];
            pRVar17 = RpSkinGetVertexBoneWeights(skin);
            puVar3 = (undefined8 *)((long)&pRVar17->w0 + lVar30);
            uVar36 = *puVar3;
            uVar20 = uVar20 - 1;
            lVar26 = lVar26 + 4;
            puVar4 = (undefined8 *)((long)&pRVar14->w0 + lVar30);
            puVar4[1] = puVar3[1];
            *puVar4 = uVar36;
            lVar30 = lVar30 + 0x10;
          } while (uVar20 != 0);
          puVar15 = puVar15 + (ulong)(uVar8 - 1) + 1;
          pRVar14 = pRVar14 + (ulong)(uVar8 - 1) + 1;
        }
      }
      uVar25 = uVar25 + 1;
      paiVar33 = paiVar33 + 1;
    } while (uVar25 != numModels);
  }
  if (*(long *)(lVar11 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x643368` | **CALLOTHER** | `(unique, 0x1000006c, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x643370` | **INT_ADD** | `(unique, 0x100004bf, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x643370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x643370` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004bf, 8)` | Type cast without changing bit representation |
| 4 | `0x643384` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x643384` | **CBRANCH** | `` | `(ram, 0x6433bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x643388` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x64338c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x643390` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4020, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x643394` | **COPY** | `(unique, 0x1000048d, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 10 | `0x643398` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 11 | `0x643398` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x643398` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000048d, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x643398` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x643398` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x64339c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x64339c` | **CBRANCH** | `` | `(ram, 0x6433ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6433a0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18 | `0x6433a0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 19 | `0x6433a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6433a0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6433a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (register, 0x4060, 4)` | Integer addition |
| 22 | `0x6433a4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x100004c7, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x6433a4` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x6433a4` | **CAST** | `(unique, 0x100004c7, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 25 | `0x6433a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (register, 0x4008, 4)` | Integer addition |
| 26 | `0x6433ac` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 27 | `0x6433ac` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6433ac` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6433b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6433b4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x6433b4` | **CBRANCH** | `` | `(ram, 0x643398, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6433bc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x6433c0` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x6433c4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6433c4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6433d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32de30, 8), (register, 0x4000, 4), (register, 0x4008, 4), (co...` | Direct function call |
| 37 | `0x6433d8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x6433d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6433d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6433d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6433e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 42 | `0x6433e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x6433e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6433f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x6433f4` | **CBRANCH** | `` | `(ram, 0x643538, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6433fc` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x6433fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x643400` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x643400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x643408` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 51 | `0x643408` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 52 | `0x643408` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x643408` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x643410` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x643414` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x643418` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4020, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x643420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x643420` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x48400, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x643420` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x643420` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x643420` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x48700, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x643420` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x643420` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x643420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x643420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x643420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x643420` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x643424` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x643424` | **CBRANCH** | `` | `(ram, 0x64352c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x643428` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 71 | `0x643428` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 72 | `0x643428` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x643428` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x643428` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x643430` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100004cb, 4)` | Signed integer less-than (<) |
| 76 | `0x643430` | **CBRANCH** | `` | `(ram, 0x6434bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x643430` | **CAST** | `(unique, 0x100004cb, 4)` | `(unique, 0x48000, 4)` | Type cast without changing bit representation |
| 78 | `0x643434` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x643434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x643438` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 81 | `0x64343c` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 82 | `0x643440` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer subtraction |
| 83 | `0x643440` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x643448` | **COPY** | `(unique, 0x10000495, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 85 | `0x64344c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x64344c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x64344c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000495, 8), (unique, 0x1000049d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x64344c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4070, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x643450` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x643450` | **INT_ADD** | `(unique, 0x100004d7, 8)` | `(unique, 0x100004cf, 8), (register, 0x4060, 8)` | Integer addition |
| 91 | `0x643450` | **CAST** | `(unique, 0x100004cf, 8)` | `(unique, 0x100001c4, 8)` | Type cast without changing bit representation |
| 92 | `0x643450` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100004d7, 8)` | Type cast without changing bit representation |
| 93 | `0x643454` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x643454` | **INT_ADD** | `(unique, 0x100004e7, 8)` | `(unique, 0x100004df, 8), (register, 0x4060, 8)` | Integer addition |
| 95 | `0x643454` | **CAST** | `(unique, 0x100004df, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 96 | `0x643454` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100004e7, 8)` | Type cast without changing bit representation |
| 97 | `0x643458` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ef, 8)` | Load value from memory address |
| 98 | `0x643458` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x643458` | **CAST** | `(unique, 0x100004ef, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 100 | `0x64345c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f7, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 101 | `0x64345c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x64345c` | **CAST** | `(unique, 0x100004f7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 103 | `0x643460` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 104 | `0x643464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4078, 8)` | Store value to memory address |
| 105 | `0x643468` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x643468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4070, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x64346c` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x64346c` | **INT_ADD** | `(unique, 0x10000507, 8)` | `(unique, 0x100004ff, 8), (register, 0x4060, 8)` | Integer addition |
| 109 | `0x64346c` | **CAST** | `(unique, 0x100004ff, 8)` | `(unique, 0x100001fc, 8)` | Type cast without changing bit representation |
| 110 | `0x64346c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000507, 8)` | Type cast without changing bit representation |
| 111 | `0x643470` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x643470` | **INT_ADD** | `(unique, 0x10000517, 8)` | `(unique, 0x1000050f, 8), (register, 0x4060, 8)` | Integer addition |
| 113 | `0x643470` | **CAST** | `(unique, 0x1000050f, 8)` | `(unique, 0x1000020c, 8)` | Type cast without changing bit representation |
| 114 | `0x643470` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000517, 8)` | Type cast without changing bit representation |
| 115 | `0x643474` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000051f, 8)` | Load value from memory address |
| 116 | `0x643474` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x643474` | **CAST** | `(unique, 0x1000051f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 118 | `0x643478` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0xc, 8)` | Integer addition |
| 119 | `0x64347c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000527, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 120 | `0x64347c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x64347c` | **CAST** | `(unique, 0x10000527, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 122 | `0x643480` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 123 | `0x643488` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 124 | `0x64348c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48200, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 125 | `0x643490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4078, 8)` | Store value to memory address |
| 126 | `0x643494` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x643494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x643498` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 129 | `0x643498` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x64349c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8)` | Store value to memory address |
| 131 | `0x64349c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c0, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x6434a0` | **CBRANCH** | `` | `(ram, 0x64344c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6434a0` | **COPY** | `(unique, 0x1000049d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 134 | `0x6434b0` | **INT_ADD** | `(unique, 0x1000024c, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 135 | `0x6434b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40d8, 8), (unique, 0x1000024c, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x6434b4` | **INT_ADD** | `(unique, 0x1000025c, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 137 | `0x6434b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (unique, 0x1000025c, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x6434b8` | **INT_ADD** | `(unique, 0x1000026c, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 139 | `0x6434b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (unique, 0x1000026c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x6434bc` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x47c00, 4), (const, 0x1, 4)` | Integer subtraction |
| 141 | `0x6434bc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 142 | `0x6434bc` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x6434bc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x6434bc` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6434c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 146 | `0x6434c0` | **CBRANCH** | `` | `(ram, 0x643528, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 147 | `0x6434c8` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x6434c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6434cc` | **COPY** | `(unique, 0x100004b5, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 150 | `0x6434d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000284, 8)` | Load value from memory address |
| 151 | `0x6434d0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6434d0` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x100004b5, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6434d0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x47c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6434d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6434d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6434d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6434d0` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6434d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 159 | `0x6434d4` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6434d4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000028c, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x6434d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 162 | `0x6434d8` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6434d8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000029c, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x6434e0` | **INT_ADD** | `(register, 0x4010, 2)` | `(unique, 0x10000114, 2), (unique, 0x4a500, 2)` | Integer addition |
| 165 | `0x6434e4` | **INT_ADD** | `(register, 0x4018, 2)` | `(unique, 0x10000114, 2), (unique, 0x4a500, 2)` | Integer addition |
| 166 | `0x6434e8` | **INT_ADD** | `(register, 0x4020, 2)` | `(unique, 0x10000114, 2), (unique, 0x4a500, 2)` | Integer addition |
| 167 | `0x6434f0` | **CALL** | `` | `(ram, 0x322ff0, 8), (register, 0x4000, 8), (register, 0x40e0, 8), (re...` | Direct function call |
| 168 | `0x6434f0` | **SUBPIECE** | `(unique, 0x10000114, 2)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 169 | `0x6434f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6434f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6434f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6434f4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 173 | `0x6434f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4030, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x643500` | **CALL** | `` | `(ram, 0x330d80, 8), (register, 0x4000, 8), (register, 0x40e0, 8), (re...` | Direct function call |
| 175 | `0x643500` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x643500` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x643500` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x643504` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x643508` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 180 | `0x64350c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x643510` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 182 | `0x643510` | **CBRANCH** | `` | `(ram, 0x6434d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 183 | `0x643524` | **INT_ADD** | `(unique, 0x100002cc, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 184 | `0x643524` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (unique, 0x100002cc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x643528` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (register, 0x40b0, 4)` | Integer addition |
| 186 | `0x643528` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x643528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x643528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x643528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x64352c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 191 | `0x64352c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x64352c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x64352c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x64352c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x64352c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x64352c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x64352c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x64352c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x643530` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 200 | `0x643534` | **CBRANCH** | `` | `(ram, 0x643420, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x643538` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x643538` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x643538` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x64353c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x643544` | **CALL** | `` | `(ram, 0x31dd20, 8), (register, 0x4040, 8), (unique, 0x23700, 8)` | Direct function call |
| 206 | `0x643544` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x643544` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x643544` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x643550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052f, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 210 | `0x643550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046d, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 211 | `0x643550` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x643550` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x643550` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x10000425, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x643550` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x643550` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x643550` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x643550` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x1000045d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x643550` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(unique, 0x10000465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x643550` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x643550` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0x10000475, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x643550` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(unique, 0x1000047d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x643550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000485, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 223 | `0x643550` | **CAST** | `(unique, 0x1000052f, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 224 | `0x643554` | **CALL** | `` | `(ram, 0x3236e0, 8), (register, 0x4000, 8)` | Direct function call |
| 225 | `0x643554` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x643560` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 227 | `0x643564` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 228 | `0x643564` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x10, 8)` | Zero-extend integer to a larger bit-width |
| 229 | `0x643564` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 230 | `0x643564` | **SUBPIECE** | `(register, 0x4048, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 231 | `0x643564` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 232 | `0x643564` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 233 | `0x643568` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Left bit shift |
| 234 | `0x643568` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4060, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 235 | `0x643568` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 236 | `0x643568` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)` | Bitwise AND |
| 237 | `0x643568` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 238 | `0x64356c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 239 | `0x643570` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x643570` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 241 | `0x643570` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x4040, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x643574` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 243 | `0x643574` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x643580` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 245 | `0x643580` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x4, 8)` | Zero-extend integer to a larger bit-width |
| 246 | `0x643580` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 247 | `0x643580` | **SUBPIECE** | `(register, 0x4048, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 248 | `0x643580` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 249 | `0x643580` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 250 | `0x643584` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Left bit shift |
| 251 | `0x643584` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4060, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 252 | `0x643584` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 253 | `0x643584` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 254 | `0x643584` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 255 | `0x643588` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 256 | `0x64358c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 8)` | Store value to memory address |
| 257 | `0x643590` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 258 | `0x643590` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 259 | `0x643590` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x4040, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x643594` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 261 | `0x643594` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6435a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 8)` | Store value to memory address |
| 263 | `0x6435b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 264 | `0x6435b0` | **CBRANCH** | `` | `(ram, 0x6436cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 265 | `0x6435b4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4020, 4)` | Zero-extend integer to a larger bit-width |
| 266 | `0x6435b8` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 267 | `0x6435c4` | **PTRSUB** | `(register, 0x40d0, 8)` | `(const, 0x0, 8), (const, 0xd3ec68, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6435c8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 269 | `0x6435d4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 270 | `0x6435d4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x6435d4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x6435d4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x6435d4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x6435d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6435d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x6435d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 277 | `0x6435d8` | **CBRANCH** | `` | `(ram, 0x6436b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 278 | `0x6435e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x40b0, 8)` | Direct function call |
| 279 | `0x6435e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6435e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 281 | `0x6435e4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 282 | `0x6435e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6435ec` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 284 | `0x6435ec` | **COPY** | `(unique, 0x100004a5, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 285 | `0x6435f0` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 286 | `0x6435f0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100004a5, 8), (unique, 0x100004ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6435f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x6435f0` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6435f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000435, 8), (register, 0x40b0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x6435f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 291 | `0x6435f4` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 292 | `0x6435f8` | **CBRANCH** | `` | `(ram, 0x643620, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x643600` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 294 | `0x643600` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x643600` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 296 | `0x643604` | **INT_XOR** | `(unique, 0x2c400, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 297 | `0x643604` | **INT_AND** | `(unique, 0x2c600, 4)` | `(unique, 0x2c400, 4), (const, 0xff, 4)` | Bitwise AND |
| 298 | `0x643604` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 299 | `0x643608` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 300 | `0x643608` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 301 | `0x643608` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100004bd, 1), (unique, 0x100004be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x643608` | **COPY** | `(unique, 0x100004bd, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 303 | `0x643608` | **COPY** | `(unique, 0x100004be, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 304 | `0x64360c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 305 | `0x643614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 306 | `0x643614` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x643614` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x643614` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000344, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x64361c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b0, 8), (const, 0x3f, 8)` | Signed integer less-than (<) |
| 310 | `0x64361c` | **CBRANCH** | `` | `(ram, 0x6435f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 311 | `0x64361c` | **COPY** | `(unique, 0x100004ad, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 312 | `0x643620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x643624` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000537, 4)` | Signed integer less-than (<) |
| 314 | `0x643624` | **CBRANCH** | `` | `(ram, 0x6436b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 315 | `0x643624` | **CAST** | `(unique, 0x10000537, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 316 | `0x643628` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 317 | `0x643628` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 318 | `0x64362c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 319 | `0x643630` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 320 | `0x643640` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x643640` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x643640` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x643640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x643644` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d110, 8), (register, 0x4000, 8)` | Direct function call |
| 325 | `0x643644` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x643648` | **INT_ADD** | `(unique, 0x10000543, 8)` | `(unique, 0x1000053b, 8), (register, 0x40b8, 8)` | Integer addition |
| 327 | `0x643648` | **CAST** | `(unique, 0x1000053b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 328 | `0x643648` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000543, 8)` | Type cast without changing bit representation |
| 329 | `0x64364c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 330 | `0x64364c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 331 | `0x643650` | **INT_ADD** | `(unique, 0x10000553, 8)` | `(unique, 0x1000054b, 8), (register, 0x40b8, 8)` | Integer addition |
| 332 | `0x643650` | **CAST** | `(unique, 0x1000054b, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 333 | `0x643650` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000553, 8)` | Type cast without changing bit representation |
| 334 | `0x643658` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 335 | `0x643658` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x643658` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000364, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x64365c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 338 | `0x643660` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x643660` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 340 | `0x643660` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 341 | `0x643664` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 342 | `0x643664` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x643664` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000037c, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x643668` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x643668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 346 | `0x64366c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x64366c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 348 | `0x64366c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 349 | `0x643670` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 350 | `0x643670` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x643670` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000394, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x643674` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x643674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 354 | `0x643678` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x643678` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 356 | `0x643678` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 357 | `0x64367c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 358 | `0x64367c` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x64367c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003ac, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x643680` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x643680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 362 | `0x643684` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3191c0, 8), (register, 0x4000, 8)` | Direct function call |
| 363 | `0x643684` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x643688` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 365 | `0x643688` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6f00, 8)` | Load value from memory address |
| 366 | `0x643688` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x643688` | **INT_ADD** | `(unique, 0x10000563, 8)` | `(unique, 0x1000055b, 8), (register, 0x40b0, 8)` | Integer addition |
| 368 | `0x643688` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x643688` | **CAST** | `(unique, 0x1000055b, 8)` | `(unique, 0x100003bc, 8)` | Type cast without changing bit representation |
| 370 | `0x643688` | **CAST** | `(unique, 0x1a6f00, 8)` | `(unique, 0x10000563, 8)` | Type cast without changing bit representation |
| 371 | `0x64368c` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer subtraction |
| 372 | `0x643690` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer addition |
| 373 | `0x643694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 374 | `0x643694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x5000, 8)` | Store value to memory address |
| 375 | `0x643694` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x643694` | **INT_ADD** | `(unique, 0x10000573, 8)` | `(unique, 0x1000056b, 8), (register, 0x40b0, 8)` | Integer addition |
| 377 | `0x643694` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x643694` | **CAST** | `(unique, 0x1000056b, 8)` | `(unique, 0x100003d4, 8)` | Type cast without changing bit representation |
| 379 | `0x643694` | **CAST** | `(unique, 0x285300, 8)` | `(unique, 0x10000573, 8)` | Type cast without changing bit representation |
| 380 | `0x643698` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Integer addition |
| 381 | `0x64369c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 382 | `0x64369c` | **CBRANCH** | `` | `(ram, 0x643640, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 383 | `0x6436a8` | **INT_ADD** | `(unique, 0x100003f4, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 384 | `0x6436a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (unique, 0x100003f4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x6436b0` | **INT_ADD** | `(unique, 0x10000404, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 386 | `0x6436b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c8, 8), (unique, 0x10000404, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x6436b8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x6436b8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x6436b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x6436bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 391 | `0x6436c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x6436c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 393 | `0x6436c8` | **CBRANCH** | `` | `(ram, 0x6435d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 394 | `0x6436cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x6436d0` | **INT_ADD** | `(unique, 0x1000057b, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 396 | `0x6436d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x6436d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000057b, 8)` | Type cast without changing bit representation |
| 398 | `0x6436d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 399 | `0x6436dc` | **CBRANCH** | `` | `(ram, 0x643700, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 400 | `0x6436fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 401 | `0x643700` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 402 | `0x643700` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 403 | `0x643700` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_XOR | Bitwise exclusive OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2786 | 2786 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2786 | 2814 | 28 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2810 | 2814 | 4 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2787 | 2810 | 23 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2787 | 2788 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2788 | 2811 | 23 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2811 | 2812 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2812 | 2814 | 2 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2789 | 2813 | 24 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2789 | 3336 | 547 |
| local_68 | (register, 0x4040, 8) | ? | — | 50 | 2844 | 2794 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2844 | 2872 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2868 | 2872 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2845 | 2868 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2845 | 2846 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2846 | 2869 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2869 | 2870 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2870 | 2872 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2847 | 2871 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2847 | 2848 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2848 | 2849 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2849 | 2850 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2850 | 2867 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2851 | 2867 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2851 | 2864 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2852 | 2865 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2852 | 2856 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2856 | 2865 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2861 | 2865 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2853 | 2861 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2853 | 2854 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2854 | 2863 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2863 | 2867 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 870 | 2866 | 1996 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2855 | 2855 | 0 |
| ppGeometry | (register, 0x4008, 8) | ? | — | 121 | 121 | 0 |
| pBoneHier | (register, 0x4000, 8) | ? | — | 636 | 636 | 0 |
| ppIndices | (register, 0x4018, 8) | ? | — | 575 | 575 | 0 |
| ppWeights | (register, 0x4010, 8) | ? | — | 562 | 585 | 23 |
| pGeometrys | (register, 0x4028, 8) | ? | — | 3244 | 3348 | 104 |
| numModels | (register, 0x4020, 4) | ? | — | 58 | 583 | 525 |
| pMaterials | (register, 0x4030, 8) | ? | — | 3280 | 3280 | 0 |
| triangle | (unique, 0x23700, 8) | ? | — | 2226 | 3281 | 1055 |
| triangle | (unique, 0x100004b5, 8) | ? | — | 2226 | 3353 | 1127 |
| triangle | (register, 0x40e0, 8) | ? | — | 383 | 3281 | 2898 |
| pRVar35 | (unique, 0x23700, 8) | ? | — | 2225 | 3285 | 1060 |
| pRVar35 | (register, 0x40e0, 8) | ? | — | 2227 | 2230 | 3 |
| pRVar35 | (register, 0x40e0, 8) | ? | — | 2225 | 2227 | 2 |
| pRVar35 | (register, 0x40e0, 8) | ? | — | 2225 | 3353 | 1128 |
| pRVar35 | (register, 0x40e0, 8) | ? | — | 133 | 2230 | 2097 |
| uVar36 | (register, 0x5000, 8) | ? | — | 961 | 967 | 6 |
| pRVar32 | (unique, 0x23700, 8) | ? | — | 2212 | 3282 | 1070 |
| pRVar32 | (register, 0x40c8, 8) | ? | — | 2212 | 3282 | 1070 |
| pRVar32 | (register, 0x40c8, 8) | ? | — | 347 | 2212 | 1865 |
| pRVar31 | (unique, 0x24100, 8) | ? | — | 2204 | 3273 | 1069 |
| pRVar31 | (register, 0x40c0, 8) | ? | — | 2205 | 2207 | 2 |
| pRVar31 | (register, 0x40c0, 8) | ? | — | 2204 | 2205 | 1 |
| pRVar31 | (register, 0x40c0, 8) | ? | — | 2204 | 3273 | 1069 |
| pRVar31 | (register, 0x40c0, 8) | ? | — | 135 | 2207 | 2072 |
| pRVar34 | (unique, 0x24100, 8) | ? | — | 2219 | 3269 | 1050 |
| pRVar34 | (unique, 0x48700, 8) | ? | — | 141 | 2223 | 2082 |
| pRVar34 | (register, 0x40d8, 8) | ? | — | 2220 | 2223 | 3 |
| pRVar34 | (register, 0x40d8, 8) | ? | — | 2219 | 2220 | 1 |
| pRVar34 | (register, 0x40d8, 8) | ? | — | 2219 | 3269 | 1050 |
| paiVar33 | (unique, 0x23700, 8) | ? | — | 2218 | 3332 | 1114 |
| paiVar33 | (register, 0x40d0, 8) | ? | — | 2218 | 3332 | 1114 |
| paiVar33 | (register, 0x40d0, 8) | ? | — | 590 | 2218 | 1628 |
| pRVar28 | (register, 0x4070, 8) | ? | — | 181 | 3257 | 3076 |
| uVar27 | (unique, 0x10000495, 8) | ? | — | 2001 | 3349 | 1348 |
| uVar27 | (unique, 0x1000049d, 8) | ? | — | 2001 | 3350 | 1349 |
| uVar27 | (register, 0x4068, 8) | ? | — | 259 | 3266 | 3007 |
| lVar30 | (unique, 0x23700, 8) | ? | — | 794 | 2183 | 1389 |
| lVar30 | (register, 0x40b0, 8) | ? | — | 794 | 3318 | 2524 |
| lVar30 | (register, 0x40b0, 8) | ? | — | 695 | 2183 | 1488 |
| iVar29 | (unique, 0x47c00, 4) | ? | — | 161 | 2359 | 2198 |
| iVar29 | (unique, 0x78c00, 4) | ? | — | 400 | 2359 | 1959 |
| iVar29 | (register, 0x40a0, 4) | ? | — | 400 | 2359 | 1959 |
| pRVar24 | (register, 0x4000, 8) | ? | — | 116 | 3241 | 3125 |
| pRVar24 | (register, 0x4050, 8) | ? | — | 67 | 3237 | 3170 |
| pRVar24 | (register, 0x40b0, 8) | ? | — | 606 | 3297 | 2691 |
| uVar23 | (register, 0x4048, 8) | ? | — | 185 | 3272 | 3087 |
| lVar26 | (unique, 0x23700, 8) | ? | — | 247 | 1972 | 1725 |
| lVar26 | (unique, 0x23700, 8) | ? | — | 784 | 2194 | 1410 |
| lVar26 | (unique, 0x100004a5, 8) | ? | — | 2186 | 3351 | 1165 |
| lVar26 | (unique, 0x100004ad, 8) | ? | — | 2186 | 3352 | 1166 |
| lVar26 | (register, 0x4060, 8) | ? | — | 247 | 3261 | 3014 |
| lVar26 | (register, 0x4060, 8) | ? | — | 182 | 1972 | 1790 |
| lVar26 | (register, 0x40b0, 8) | ? | — | 657 | 3334 | 2677 |
| lVar26 | (register, 0x40b8, 8) | ? | — | 713 | 2194 | 1481 |
| lVar26 | (register, 0x40b8, 8) | ? | — | 694 | 2194 | 1500 |
| uVar25 | (unique, 0x23700, 8) | ? | — | 838 | 2138 | 1300 |
| uVar25 | (unique, 0x3d000, 8) | ? | — | 568 | 1245 | 677 |
| uVar25 | (unique, 0x3d000, 8) | ? | — | 565 | 1245 | 680 |
| uVar25 | (register, 0x4040, 8) | ? | — | 548 | 1245 | 697 |
| uVar25 | (register, 0x4060, 8) | ? | — | 500 | 1977 | 1477 |
| uVar25 | (register, 0x4060, 8) | ? | — | 929 | 1977 | 1048 |
| uVar25 | (register, 0x4060, 8) | ? | — | 1975 | 1977 | 2 |
| uVar25 | (register, 0x4060, 8) | ? | — | 1947 | 1976 | 29 |
| uVar25 | (register, 0x4060, 8) | ? | — | 84 | 1975 | 1891 |
| uVar25 | (register, 0x4060, 8) | ? | — | 61 | 1976 | 1915 |
| uVar25 | (register, 0x4098, 8) | ? | — | 838 | 3296 | 2458 |
| uVar25 | (register, 0x4098, 8) | ? | — | 591 | 2138 | 1547 |
| morphTarget | (register, 0x4040, 8) | ? | — | 123 | 3340 | 3217 |
| uVar20 | (unique, 0x23700, 8) | ? | — | 450 | 2199 | 1749 |
| uVar20 | (unique, 0x3d000, 8) | ? | — | 526 | 1246 | 720 |
| uVar20 | (unique, 0x3d000, 8) | ? | — | 523 | 1246 | 723 |
| uVar20 | (register, 0x4040, 8) | ? | — | 92 | 1849 | 1757 |
| uVar20 | (register, 0x4040, 8) | ? | — | 64 | 1849 | 1785 |
| uVar20 | (register, 0x4040, 8) | ? | — | 92 | 1849 | 1757 |
| uVar20 | (register, 0x4040, 8) | ? | — | 508 | 1246 | 738 |
| uVar20 | (register, 0x40a0, 8) | ? | — | 780 | 2149 | 1369 |
| uVar20 | (register, 0x40a0, 8) | ? | — | 614 | 2149 | 1535 |
| uVar20 | (register, 0x40a0, 8) | ? | — | 780 | 2149 | 1369 |
| uVar20 | (register, 0x40b8, 8) | ? | — | 450 | 3280 | 2830 |
| uVar20 | (register, 0x40b8, 8) | ? | — | 147 | 2199 | 2052 |
| ppRVar22 | (unique, 0x23700, 8) | ? | — | 1882 | 3238 | 1356 |
| ppRVar22 | (unique, 0x1000048d, 8) | ? | — | 1882 | 3348 | 1466 |
| ppRVar22 | (register, 0x4048, 8) | ? | — | 67 | 3238 | 3171 |
| pRVar21 | (register, 0x4040, 8) | ? | — | 157 | 3274 | 3117 |
| pRVar17 | (register, 0x4000, 8) | ? | — | 774 | 3314 | 2540 |
| pRVar16 | (register, 0x4000, 8) | ? | — | 709 | 3373 | 2664 |
| pRVar19 | (unique, 0x23700, 8) | ? | — | 1717 | 3271 | 1554 |
| pRVar19 | (unique, 0x48400, 8) | ? | — | 139 | 1720 | 1581 |
| pRVar19 | (register, 0x4010, 8) | ? | — | 1718 | 1720 | 2 |
| pRVar19 | (register, 0x4010, 8) | ? | — | 1717 | 1718 | 1 |
| pRVar19 | (register, 0x4010, 8) | ? | — | 1717 | 3271 | 1554 |
| iVar18 | (unique, 0x23d00, 4) | ? | — | 88 | 2343 | 2255 |
| iVar18 | (unique, 0x23d00, 4) | ? | — | 443 | 2355 | 1912 |
| iVar18 | (register, 0x4008, 4) | ? | — | 116 | 2344 | 2228 |
| iVar18 | (register, 0x4008, 4) | ? | — | 2344 | 2345 | 1 |
| iVar18 | (register, 0x4008, 4) | ? | — | 88 | 2343 | 2255 |
| iVar18 | (register, 0x4008, 4) | ? | — | 2341 | 2342 | 1 |
| iVar18 | (register, 0x4008, 4) | ? | — | 2342 | 2344 | 2 |
| iVar18 | (register, 0x40b0, 4) | ? | — | 443 | 2399 | 1956 |
| iVar18 | (register, 0x40b0, 4) | ? | — | 2353 | 2354 | 1 |
| iVar18 | (register, 0x40b0, 4) | ? | — | 2354 | 2355 | 1 |
| pRVar14 | (unique, 0x24100, 8) | ? | — | 2209 | 3324 | 1115 |
| pRVar14 | (register, 0x4000, 8) | ? | — | 526 | 562 | 36 |
| pRVar14 | (register, 0x40c8, 8) | ? | — | 2209 | 2211 | 2 |
| pRVar14 | (register, 0x40c8, 8) | ? | — | 2209 | 3324 | 1115 |
| pRVar14 | (register, 0x40c8, 8) | ? | — | 585 | 2211 | 1626 |
| uVar13 | (unique, 0x7a800, 4) | ? | — | 330 | 333 | 3 |
| uVar13 | (register, 0x4000, 4) | ? | — | 636 | 3232 | 2596 |
| skin | (register, 0x4000, 8) | ? | — | 611 | 774 | 163 |
| puVar15 | (unique, 0x23700, 8) | ? | — | 2201 | 3322 | 1121 |
| puVar15 | (register, 0x4000, 8) | ? | — | 568 | 2203 | 1635 |
| puVar15 | (register, 0x40c0, 8) | ? | — | 2201 | 2203 | 2 |
| puVar15 | (register, 0x40c0, 8) | ? | — | 2201 | 3375 | 1174 |
| lVar11 | (unique, 0x1000006c, 8) | ? | — | 49 | 956 | 907 |
| auVar10 | (unique, 0x84a00, 16) | ? | — | 530 | 532 | 2 |
| numVerts | (register, 0x4000, 4) | ? | — | 116 | 1643 | 1527 |
| sVar12 | (unique, 0x10000114, 2) | ? | — | 363 | 2399 | 2036 |
| uVar7 | (unique, 0x3b200, 1) | ? | — | 676 | 3233 | 2557 |
| uVar7 | (unique, 0x100004bd, 1) | ? | — | 3233 | 3354 | 121 |
| uVar7 | (unique, 0x100004be, 1) | ? | — | 3233 | 3355 | 122 |
| puVar6 | (unique, 0x24100, 8) | ? | — | 736 | 3376 | 2640 |
| auVar9 | (unique, 0x84a00, 16) | ? | — | 490 | 492 | 2 |
| uVar8 | (unique, 0x48000, 4) | ? | — | 164 | 3358 | 3194 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 613 | 3372 | 2759 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 224 | 3360 | 3136 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 273 | 3366 | 3093 |
| puVar3 | (unique, 0x1a6f00, 8) | ? | — | 961 | 3378 | 2417 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 259 | 3350 | 3091 |
| pbVar5 | (unique, 0x24100, 8) | ? | — | 718 | 3374 | 2656 |
| puVar4 | (unique, 0x24100, 8) | ? | — | 222 | 3362 | 3140 |
| puVar4 | (unique, 0x24100, 8) | ? | — | 254 | 3368 | 3114 |
| puVar4 | (unique, 0x285300, 8) | ? | — | 967 | 3380 | 2413 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 678 | 679 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppGeometry | RpGeometry * * | 1 |
| pBoneHier | RpHAnimHierarchy * | 1 |
| ppIndices | uint32 * * | 1 |
| ppWeights | RwMatrixWeights * * | 1 |
| pGeometrys | RpGeometry * * | 1 |
| numModels | typedef uint32 dword | 1 |
| pMaterials | RpMaterial * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x643420 | MULTIEQUAL@0x6434d0, MULTIEQUAL@0x643528, MULTIEQUAL@0x64352c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x6434d0 | INDIRECT@0x6434f0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x643528 | MULTIEQUAL@0x64352c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x64352c | MULTIEQUAL@0x643420, MULTIEQUAL@0x643538 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x643538 | INDIRECT@0x643544 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x643420 | MULTIEQUAL@0x6434d0, MULTIEQUAL@0x643528, MULTIEQUAL@0x64352c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6434d0 | INDIRECT@0x6434f0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x643528 | MULTIEQUAL@0x64352c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x64352c | MULTIEQUAL@0x643420, MULTIEQUAL@0x643538 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x643538 | INDIRECT@0x643544 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6435d4 | INDIRECT@0x6435e0, MULTIEQUAL@0x6436b8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6435f0 | INDIRECT@0x643600, MULTIEQUAL@0x643620 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x643620 | MULTIEQUAL@0x643640, MULTIEQUAL@0x6436b8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x643640 | INDIRECT@0x643644 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6436b8 | MULTIEQUAL@0x6435d4, MULTIEQUAL@0x6436cc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6436cc | INT_NOTEQUAL@0x6436d8, INDIRECT@0x643700 |
| triangle | (register, 0x40e0, 8) | 0x6434d0 | CALL@0x6434f0, CALL@0x643500, PTRADD@0x643504 |
| pRVar35 | (register, 0x40e0, 8) | 0x64352c | MULTIEQUAL@0x643420 |
| pRVar35 | (register, 0x40e0, 8) | 0x643528 | MULTIEQUAL@0x64352c |
| pRVar35 | (register, 0x40e0, 8) | 0x643420 | COPY@0x6434cc, PTRADD@0x643524, MULTIEQUAL@0x643528, MULTIEQUAL@0x64352c |
| pRVar32 | (register, 0x40c8, 8) | 0x6434d0 | PTRSUB@0x6434d0, PTRSUB@0x6434d4, PTRSUB@0x6434d8, PTRADD@0x64350c |
| pRVar31 | (register, 0x40c0, 8) | 0x64352c | MULTIEQUAL@0x643420 |
| pRVar31 | (register, 0x40c0, 8) | 0x6434bc | MULTIEQUAL@0x64352c |
| pRVar31 | (register, 0x40c0, 8) | 0x643420 | PTRADD@0x64349c, PTRADD@0x6434b8, MULTIEQUAL@0x6434bc, MULTIEQUAL@0x64352c |
| pRVar34 | (register, 0x40d8, 8) | 0x64352c | MULTIEQUAL@0x643420 |
| pRVar34 | (register, 0x40d8, 8) | 0x6434bc | MULTIEQUAL@0x64352c |
| pRVar34 | (register, 0x40d8, 8) | 0x643420 | PTRSUB@0x64346c, PTRADD@0x6434b0, MULTIEQUAL@0x6434bc, MULTIEQUAL@0x64352c |
| paiVar33 | (register, 0x40d0, 8) | 0x6435d4 | PTRSUB@0x6435f0, PTRADD@0x6436c0 |
| uVar27 | (register, 0x4068, 8) | 0x64344c | INT_ADD@0x643488, PTRADD@0x643498, PTRADD@0x64349c |
| lVar30 | (register, 0x40b0, 8) | 0x643640 | INT_ADD@0x643688, INT_ADD@0x643694, INT_ADD@0x643698 |
| iVar29 | (register, 0x40a0, 4) | 0x6434d0 | INT_ADD@0x643508 |
| lVar26 | (register, 0x4060, 8) | 0x64344c | INT_ADD@0x643450, INT_ADD@0x643454, INT_ADD@0x64346c, INT_ADD@0x643470, INT_ADD@0x643478 |
| lVar26 | (register, 0x40b0, 8) | 0x6435f0 | PTRADD@0x6435f0, INT_ADD@0x64360c, PTRADD@0x643614, INT_SLESS@0x64361c |
| lVar26 | (register, 0x40b8, 8) | 0x643640 | INT_ADD@0x643648, INT_ADD@0x643650, INT_ADD@0x643690 |
| uVar25 | (unique, 0x3d000, 8) | 0x643590 | CALL@0x643594 |
| uVar25 | (register, 0x4060, 8) | 0x6433c4 | SUBPIECE@0x6433d8, INT_LEFT@0x643568, INT_RIGHT@0x643568, INT_LEFT@0x643584, INT_RIGHT@... |
| uVar25 | (register, 0x4060, 8) | 0x6433ac | MULTIEQUAL@0x643398, MULTIEQUAL@0x6433c4 |
| uVar25 | (register, 0x4060, 8) | 0x643398 | SUBPIECE@0x6433a4, MULTIEQUAL@0x6433ac |
| uVar25 | (register, 0x4098, 8) | 0x6435d4 | PTRADD@0x6435d4, INT_ADD@0x6436bc |
| uVar20 | (unique, 0x3d000, 8) | 0x643570 | CALL@0x643574 |
| uVar20 | (register, 0x4040, 8) | 0x643398 | INT_SUB@0x6433ac |
| uVar20 | (register, 0x40a0, 8) | 0x643640 | INT_SUB@0x64368c |
| uVar20 | (register, 0x40b8, 8) | 0x643420 | PTRADD@0x643420, PTRADD@0x6434f4, INT_ADD@0x64352c |
| ppRVar22 | (register, 0x4048, 8) | 0x643398 | LOAD@0x643398, PTRADD@0x6433b0 |
| pRVar19 | (register, 0x4010, 8) | 0x64352c | MULTIEQUAL@0x643420 |
| pRVar19 | (register, 0x4010, 8) | 0x6434bc | MULTIEQUAL@0x64352c |
| pRVar19 | (register, 0x4010, 8) | 0x643420 | PTRSUB@0x643450, PTRADD@0x6434b4, MULTIEQUAL@0x6434bc, MULTIEQUAL@0x64352c |
| iVar18 | (register, 0x4008, 4) | 0x6433c4 | CALL@0x6433d8 |
| iVar18 | (register, 0x4008, 4) | 0x643398 | INT_ADD@0x6433a8, MULTIEQUAL@0x6433ac |
| iVar18 | (register, 0x4008, 4) | 0x6433ac | MULTIEQUAL@0x643398, MULTIEQUAL@0x6433c4 |
| iVar18 | (register, 0x40b0, 4) | 0x643420 | SUBPIECE@0x6434f0, INT_ADD@0x643528, MULTIEQUAL@0x64352c |
| iVar18 | (register, 0x40b0, 4) | 0x64352c | MULTIEQUAL@0x643420 |
| pRVar14 | (register, 0x40c8, 8) | 0x6436b8 | MULTIEQUAL@0x6435d4 |
| pRVar14 | (register, 0x40c8, 8) | 0x6435d4 | PTRSUB@0x643694, PTRADD@0x6436b0, MULTIEQUAL@0x6436b8, MULTIEQUAL@0x6436b8 |
| puVar15 | (register, 0x40c0, 8) | 0x6436b8 | MULTIEQUAL@0x6435d4 |
| puVar15 | (register, 0x40c0, 8) | 0x6435d4 | CAST@0x643650, PTRADD@0x6436a8, MULTIEQUAL@0x6436b8, MULTIEQUAL@0x6436b8 |
| uVar7 | (unique, 0x3b200, 1) | 0x643608 | STORE@0x643614 |

### SSA Def-Use Graph

Nodes: 168 | Edges: 460

## Decompiler AST

Nodes: 848 | Edges: 847

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x643344 | — |
| block_1 | BlockNode | B1 | 0x6433bc | — |
| block_2 | BlockNode | B2 | 0x643388 | — |
| block_3 | BlockNode | B3 | 0x643398 | — |
| block_4 | BlockNode | B4 | 0x6433a0 | — |
| block_5 | BlockNode | B5 | 0x6433ac | — |
| block_6 | BlockNode | B6 | 0x6433c4 | — |
| block_7 | BlockNode | B7 | 0x6433f8 | — |
| block_8 | BlockNode | B8 | 0x643420 | — |
| block_9 | BlockNode | B9 | 0x643428 | — |
| block_10 | BlockNode | B10 | 0x643434 | — |
| block_11 | BlockNode | B11 | 0x64344c | — |
| block_12 | BlockNode | B12 | 0x6434a4 | — |
| block_13 | BlockNode | B13 | 0x6434bc | — |
| block_14 | BlockNode | B14 | 0x6434c4 | — |
| block_15 | BlockNode | B15 | 0x6434d0 | — |
| block_16 | BlockNode | B16 | 0x643514 | — |
| block_17 | BlockNode | B17 | 0x643528 | — |
| block_18 | BlockNode | B18 | 0x64352c | — |
| block_19 | BlockNode | B19 | 0x643538 | — |
| block_20 | BlockNode | B20 | 0x643570 | — |
| block_21 | BlockNode | B21 | 0x643570 | — |
| block_22 | BlockNode | B22 | 0x643590 | — |
| block_23 | BlockNode | B23 | 0x643590 | — |
| block_24 | BlockNode | B24 | 0x6435b4 | — |
| block_25 | BlockNode | B25 | 0x6435d4 | — |
| block_26 | BlockNode | B26 | 0x6435dc | — |
| block_27 | BlockNode | B27 | 0x6435f0 | — |
| block_28 | BlockNode | B28 | 0x6435fc | — |
| block_29 | BlockNode | B29 | 0x643608 | — |
| block_30 | BlockNode | B30 | 0x643608 | — |
| block_31 | BlockNode | B31 | 0x643620 | — |
| block_32 | BlockNode | B32 | 0x643628 | — |
| block_33 | BlockNode | B33 | 0x643640 | — |
| block_34 | BlockNode | B34 | 0x6436a0 | — |
| block_35 | BlockNode | B35 | 0x6436b8 | — |
| block_36 | BlockNode | B36 | 0x6436cc | — |
| block_37 | BlockNode | B37 | 0x6436e0 | — |
| block_38 | BlockNode | B38 | 0x643700 | — |
| stmt_0 | StmtNode | call | 0x643368 | 0 |
| expr_1 | ExprNode | (unique, 0x1000006c, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x643370 | 1 |
| expr_3 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x643370 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x643370 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004bf, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x643384 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x643384 | 5 |
| expr_11 | ExprNode | None (ram, 0x6433bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x643388 | 6 |
| expr_13 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x64338c | 7 |
| expr_15 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x643390 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4020, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x643394 | 9 |
| expr_19 | ExprNode | (unique, 0x1000048d, 8) (register, 0x4028, 8) | — | — |
| stmt_20 | StmtNode | load | 0x643398 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x643398 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x643398 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x1000048d, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x643398 | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x643398 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x64339c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x64339c | 16 |
| expr_33 | ExprNode | None (ram, 0x6433ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6433a0 | 17 |
| expr_35 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6433a0 | 18 |
| expr_37 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6433a0 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6433a0 | 20 |
| expr_41 | ExprNode | (unique, 0x47f00, 8) (register, 0x4050, 8), (const, 0x1c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6433a4 | 21 |
| expr_43 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (register, 0x4060, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6433a4 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (unique, 0x100004c7, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6433a4 | 23 |
| expr_47 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6433a4 | 24 |
| expr_49 | ExprNode | (unique, 0x100004c7, 4) (unique, 0x23d00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6433a8 | 25 |
| expr_51 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6433ac | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6433ac | 27 |
| expr_55 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6433ac | 28 |
| expr_57 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x23d00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6433b0 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6433b4 | 30 |
| expr_61 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6433b4 | 31 |
| expr_63 | ExprNode | None (ram, 0x643398, 1), (unique, 0x31400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6433bc | 32 |
| expr_65 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6433c0 | 33 |
| expr_67 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6433c4 | 34 |
| expr_69 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6433c4 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_72 | StmtNode | call | 0x6433d8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x32de30, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x6433d8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6433d8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x74, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6433d8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x74, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6433d8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x74, 4) | — | — |
| stmt_82 | StmtNode | store | 0x6433e4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6433e8 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6433e8 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6433f4 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x6433f4 | 45 |
| expr_91 | ExprNode | None (ram, 0x643538, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6433fc | 46 |
| expr_93 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6433fc | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_96 | StmtNode | load | 0x643400 | 48 |
| expr_97 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x643400 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_100 | StmtNode | load | 0x643408 | 50 |
| expr_101 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_102 | StmtNode | load | 0x643408 | 51 |
| expr_103 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x643408 | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x643408 | 53 |
| expr_107 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x643410 | 54 |
| expr_109 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x643414 | 55 |
| expr_111 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x643418 | 56 |
| expr_113 | ExprNode | (register, 0x4008, 8) (register, 0x4020, 4) | — | — |
| stmt_114 | StmtNode | load | 0x643420 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x643420 | 58 |
| expr_117 | ExprNode | (register, 0x4010, 8) (unique, 0x48400, 8), (register, 0x4010, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x643420 | 59 |
| expr_119 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x643420 | 60 |
| expr_121 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x643420 | 61 |
| expr_123 | ExprNode | (register, 0x40d8, 8) (unique, 0x48700, 8), (register, 0x40d8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x643420 | 62 |
| expr_125 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (register, 0x40e0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x643420 | 63 |
| expr_127 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x643420 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x643420 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x643420 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x643420 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (register, 0x4028, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_136 | StmtNode | assignment | 0x643424 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x643424 | 69 |
| expr_139 | ExprNode | None (ram, 0x64352c, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | load | 0x643428 | 70 |
| expr_141 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_142 | StmtNode | load | 0x643428 | 71 |
| expr_143 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x643428 | 72 |
| expr_145 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x643428 | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x643428 | 74 |
| expr_149 | ExprNode | (unique, 0x47f00, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x643430 | 75 |
| expr_151 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100004cb, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x643430 | 76 |
| expr_153 | ExprNode | None (ram, 0x6434bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x643430 | 77 |
| expr_155 | ExprNode | (unique, 0x100004cb, 4) (unique, 0x48000, 4) | — | — |
| stmt_156 | StmtNode | load | 0x643434 | 78 |
| expr_157 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x643434 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x643438 | 80 |
| expr_161 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x64343c | 81 |
| expr_163 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x643440 | 82 |
| expr_165 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x643440 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x643448 | 84 |
| expr_169 | ExprNode | (unique, 0x10000495, 8) (register, 0x4068, 8) | — | — |
| stmt_170 | StmtNode | load | 0x64344c | 85 |
| expr_171 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x64344c | 86 |
| expr_173 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x64344c | 87 |
| expr_175 | ExprNode | (register, 0x4068, 8) (unique, 0x10000495, 8), (unique, 0x1000049d, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x64344c | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4070, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x643450 | 89 |
| expr_179 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x643450 | 90 |
| expr_181 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x100004cf, 8), (register, 0x4060, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x643450 | 91 |
| expr_183 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x643450 | 92 |
| expr_185 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004d7, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x643454 | 93 |
| expr_187 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x643454 | 94 |
| expr_189 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x100004df, 8), (register, 0x4060, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x643454 | 95 |
| expr_191 | ExprNode | (unique, 0x100004df, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x643454 | 96 |
| expr_193 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004e7, 8) | — | — |
| stmt_194 | StmtNode | load | 0x643458 | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100004ef, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x643458 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x643458 | 99 |
| expr_199 | ExprNode | (unique, 0x100004ef, 8) (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | store | 0x64345c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f7, 8), (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x64345c | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x64345c | 102 |
| expr_205 | ExprNode | (unique, 0x100004f7, 8) (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | load | 0x643460 | 103 |
| expr_207 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_208 | StmtNode | store | 0x643464 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4078, 8) | — | — |
| stmt_210 | StmtNode | load | 0x643468 | 105 |
| expr_211 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x643468 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4070, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x64346c | 107 |
| expr_215 | ExprNode | (unique, 0x100001fc, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x64346c | 108 |
| expr_217 | ExprNode | (unique, 0x10000507, 8) (unique, 0x100004ff, 8), (register, 0x4060, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x64346c | 109 |
| expr_219 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x100001fc, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x64346c | 110 |
| expr_221 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000507, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x643470 | 111 |
| expr_223 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x643470 | 112 |
| expr_225 | ExprNode | (unique, 0x10000517, 8) (unique, 0x1000050f, 8), (register, 0x4060, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x643470 | 113 |
| expr_227 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x1000020c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x643470 | 114 |
| expr_229 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000517, 8) | — | — |
| stmt_230 | StmtNode | load | 0x643474 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000051f, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x643474 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x643474 | 117 |
| expr_235 | ExprNode | (unique, 0x1000051f, 8) (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x643478 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0xc, 8) | — | — |
| stmt_238 | StmtNode | store | 0x64347c | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000527, 8), (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x64347c | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x64347c | 121 |
| expr_243 | ExprNode | (unique, 0x10000527, 8) (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | load | 0x643480 | 122 |
| expr_245 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x643488 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x64348c | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x48200, 8), (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | store | 0x643490 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4078, 8) | — | — |
| stmt_252 | StmtNode | load | 0x643494 | 126 |
| expr_253 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x643494 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_256 | StmtNode | load | 0x643498 | 128 |
| expr_257 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x643498 | 129 |
| expr_259 | ExprNode | (unique, 0xe300, 8) (register, 0x4078, 8), (register, 0x4068, 8), (const, 0x8... | — | — |
| stmt_260 | StmtNode | store | 0x64349c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x64349c | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (register, 0x40c0, 8), (register, 0x4068, 8), (const, 0x8... | — | — |
| stmt_264 | StmtNode | branch | 0x6434a0 | 132 |
| expr_265 | ExprNode | None (ram, 0x64344c, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6434a0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6434b0 | 134 |
| expr_269 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6434b0 | 135 |
| expr_271 | ExprNode | (unique, 0x24100, 8) (register, 0x40d8, 8), (unique, 0x1000024c, 8), (const, ... | — | — |
| stmt_272 | StmtNode | assignment | 0x6434b4 | 136 |
| expr_273 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6434b4 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (unique, 0x1000025c, 8), (const, ... | — | — |
| stmt_276 | StmtNode | assignment | 0x6434b8 | 138 |
| expr_277 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6434b8 | 139 |
| expr_279 | ExprNode | (unique, 0x24100, 8) (register, 0x40c0, 8), (unique, 0x1000026c, 8), (const, ... | — | — |
| stmt_280 | StmtNode | assignment | 0x6434bc | 140 |
| expr_281 | ExprNode | (unique, 0x7a800, 4) (unique, 0x47c00, 4), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6434bc | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (unique, 0x7a800, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6434bc | 142 |
| expr_285 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6434bc | 143 |
| expr_287 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x24100, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6434bc | 144 |
| expr_289 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x24100, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6434c0 | 145 |
| expr_291 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x47c00, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x6434c0 | 146 |
| expr_293 | ExprNode | None (ram, 0x643528, 1), (unique, 0x2400, 1) | — | — |
| stmt_294 | StmtNode | load | 0x6434c8 | 147 |
| expr_295 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6434c8 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6434cc | 149 |
| expr_299 | ExprNode | (unique, 0x100004b5, 8) (register, 0x40e0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x6434d0 | 150 |
| expr_301 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000284, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6434d0 | 151 |
| expr_303 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6434d0 | 152 |
| expr_305 | ExprNode | (register, 0x40e0, 8) (unique, 0x100004b5, 8), (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6434d0 | 153 |
| expr_307 | ExprNode | (register, 0x40a0, 4) (unique, 0x47c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6434d0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x6434d0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x6434d0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x6434d0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000284, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | load | 0x6434d4 | 158 |
| expr_317 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6434d4 | 159 |
| expr_319 | ExprNode | (unique, 0x1000028c, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6434d4 | 160 |
| expr_321 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000028c, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_322 | StmtNode | load | 0x6434d8 | 161 |
| expr_323 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6434d8 | 162 |
| expr_325 | ExprNode | (unique, 0x1000029c, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6434d8 | 163 |
| expr_327 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000029c, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6434e0 | 164 |
| expr_329 | ExprNode | (register, 0x4010, 2) (unique, 0x10000114, 2), (unique, 0x4a500, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x6434e4 | 165 |
| expr_331 | ExprNode | (register, 0x4018, 2) (unique, 0x10000114, 2), (unique, 0x4a500, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x6434e8 | 166 |
| expr_333 | ExprNode | (register, 0x4020, 2) (unique, 0x10000114, 2), (unique, 0x4a500, 2) | — | — |
| stmt_334 | StmtNode | call | 0x6434f0 | 167 |
| expr_335 | ExprNode | None (ram, 0x322ff0, 8), (register, 0x4000, 8), (register, 0x40e0, 8), (regis... | — | — |
| stmt_336 | StmtNode | assignment | 0x6434f0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000114, 2) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6434f0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x17f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6434f0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x17f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6434f0 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x17f, 4) | — | — |
| stmt_344 | StmtNode | load | 0x6434f4 | 172 |
| expr_345 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6434f4 | 173 |
| expr_347 | ExprNode | (unique, 0xe300, 8) (register, 0x4030, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_348 | StmtNode | call | 0x643500 | 174 |
| expr_349 | ExprNode | None (ram, 0x330d80, 8), (register, 0x4000, 8), (register, 0x40e0, 8), (regis... | — | — |
| stmt_350 | StmtNode | assignment | 0x643500 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x188, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x643500 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x188, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x643500 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x188, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x643504 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x643508 | 179 |
| expr_359 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x64350c | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x643510 | 181 |
| expr_363 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x643510 | 182 |
| expr_365 | ExprNode | None (ram, 0x6434d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x643524 | 183 |
| expr_367 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x643524 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (unique, 0x100002cc, 8), (const, ... | — | — |
| stmt_370 | StmtNode | assignment | 0x643528 | 185 |
| expr_371 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (register, 0x40b0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x643528 | 186 |
| expr_373 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x643528 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x643528 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x643528 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x64352c | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x64352c | 191 |
| expr_383 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x64352c | 192 |
| expr_385 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x64352c | 193 |
| expr_387 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (register, 0x40d8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x64352c | 194 |
| expr_389 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (register, 0x40e0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x64352c | 195 |
| expr_391 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x64352c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x64352c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x64352c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x643530 | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x643534 | 200 |
| expr_401 | ExprNode | None (ram, 0x643420, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x643538 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x643538 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x643538 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x64353c | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_410 | StmtNode | call | 0x643544 | 205 |
| expr_411 | ExprNode | None (ram, 0x31dd20, 8), (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x643544 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x1dc, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x643544 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1dc, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x643544 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1dc, 4) | — | — |
| stmt_418 | StmtNode | store | 0x643550 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000052f, 8), (stack, 0xffffffffffffff50, 8) | — | — |
| stmt_420 | StmtNode | store | 0x643550 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046d, 8), (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x643550 | 211 |
| expr_423 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x643550 | 212 |
| expr_425 | ExprNode | (unique, 0x10000425, 8) (unique, 0x100002f4, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x643550 | 213 |
| expr_427 | ExprNode | (unique, 0x10000084, 8) (unique, 0x10000425, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x643550 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 8), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x643550 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff48, 8), (const, 0x4, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x643550 | 216 |
| expr_433 | ExprNode | (unique, 0x1000045d, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x643550 | 217 |
| expr_435 | ExprNode | (unique, 0x10000465, 8) (unique, 0x1000045d, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x643550 | 218 |
| expr_437 | ExprNode | (unique, 0x1000046d, 8) (unique, 0x10000465, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x643550 | 219 |
| expr_439 | ExprNode | (unique, 0x10000475, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x643550 | 220 |
| expr_441 | ExprNode | (unique, 0x1000047d, 8) (unique, 0x10000475, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x643550 | 221 |
| expr_443 | ExprNode | (unique, 0x10000485, 8) (unique, 0x1000047d, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | store | 0x643550 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000485, 8), (stack, 0xffffffffffffff4c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x643550 | 223 |
| expr_447 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x10000084, 8) | — | — |
| stmt_448 | StmtNode | call | 0x643554 | 224 |
| expr_449 | ExprNode | None (ram, 0x3236e0, 8), (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x643554 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1e5, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x643560 | 226 |
| expr_453 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x643564 | 227 |
| expr_455 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x643564 | 228 |
| expr_457 | ExprNode | (unique, 0x84b00, 16) (const, 0x10, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x643564 | 229 |
| expr_459 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x643368 | (unique, 0x1000006c, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000006c, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x643370 | (unique, 0x100004bf, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x100004bf, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 2 | 0x643370 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x643370 | (unique, 0xc200, 8) = cast((unique, 0x100004bf, 8)) | (unique, 0xc200, 8) | (unique, 0x100004bf, 8) | inferred |
| 4 | 0x643384 | (unique, 0x31500, 1) = int_equal((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 5 | 0x643384 | if ((unique, 0x31500, 1)) goto (ram, 0x6433bc, 1) |  | (ram, 0x6433bc, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x643388 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x64338c | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x643390 | (register, 0x4040, 8) = int_zext((register, 0x4020, 4)) | (register, 0x4040, 8) | (register, 0x4020, 4) | inferred |
| 9 | 0x643394 | (unique, 0x1000048d, 8) = copy((register, 0x4028, 8)) | (unique, 0x1000048d, 8) | (register, 0x4028, 8) | inferred |
| 10 | 0x643398 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 11 | 0x643398 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 12 | 0x643398 | (register, 0x4048, 8) = phi((unique, 0x1000048d, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x1000048d, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x643398 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 14 | 0x643398 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 15 | 0x64339c | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 16 | 0x64339c | if ((unique, 0x31600, 1)) goto (ram, 0x6433ac, 1) |  | (ram, 0x6433ac, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6433a0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 18 | 0x6433a0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 19 | 0x6433a0 | (unique, 0xef00, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 20 | 0x6433a0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4050, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4050, 8), (const, 0x1c, 8) | inferred |
| 21 | 0x6433a4 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (register, 0x4060, 4) | exact |
| 22 | 0x6433a4 | (register, 0x4060, 8) = int_zext((unique, 0x100004c7, 4)) | (register, 0x4060, 8) | (unique, 0x100004c7, 4) | inferred |
| 23 | 0x6433a4 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 24 | 0x6433a4 | (unique, 0x100004c7, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100004c7, 4) | (unique, 0x23d00, 4) | inferred |
| 25 | 0x6433a8 | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (register, 0x4008, 4) | exact |
| 26 | 0x6433ac | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 27 | 0x6433ac | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 28 | 0x6433ac | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x23d00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x23d00, 4) | inferred |
| 29 | 0x6433b0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6433b4 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6433b4 | if ((unique, 0x31400, 1)) goto (ram, 0x643398, 1) |  | (ram, 0x643398, 1), (unique, 0x31400, 1) | inferred |
| 32 | 0x6433bc | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x6433c0 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x6433c4 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 35 | 0x6433c4 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 36 | 0x6433d8 | (register, 0x4000, 8) = (ram, 0x32de30, 8)((register, 0x4000, 4), (register, 0x4008, 4), (const, 0x35, 4)) | (register, 0x4000, 8) | (ram, 0x32de30, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 37 | 0x6433d8 | (register, 0x4000, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 38 | 0x6433d8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x74, 4) | inferred |
| 39 | 0x6433d8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x74, 4) | inferred |
| 40 | 0x6433d8 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x74, 4) | inferred |
| 41 | 0x6433e4 | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 42 | 0x6433e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x6433e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 44 | 0x6433f4 | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 45 | 0x6433f4 | if ((unique, 0x31500, 1)) goto (ram, 0x643538, 1) |  | (ram, 0x643538, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x6433fc | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x6433fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 48 | 0x643400 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x643400 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 50 | 0x643408 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 51 | 0x643408 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 52 | 0x643408 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 53 | 0x643408 | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 54 | 0x643410 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x643414 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x643418 | (register, 0x4008, 8) = int_zext((register, 0x4020, 4)) | (register, 0x4008, 8) | (register, 0x4020, 4) | inferred |
| 57 | 0x643420 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x643420 | (register, 0x4010, 8) = phi((unique, 0x48400, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x48400, 8), (register, 0x4010, 8) | inferred |
| 59 | 0x643420 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x643420 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 61 | 0x643420 | (register, 0x40d8, 8) = phi((unique, 0x48700, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (unique, 0x48700, 8), (register, 0x40d8, 8) | inferred |
| 62 | 0x643420 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 63 | 0x643420 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 64 | 0x643420 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 65 | 0x643420 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 66 | 0x643420 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 67 | 0x643420 | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 68 | 0x643424 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x643424 | if ((unique, 0x31600, 1)) goto (ram, 0x64352c, 1) |  | (ram, 0x64352c, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x643428 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 71 | 0x643428 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 72 | 0x643428 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 73 | 0x643428 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 74 | 0x643428 | (unique, 0x47f00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 75 | 0x643430 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100004cb, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100004cb, 4) | inferred |
| 76 | 0x643430 | if ((unique, 0x2400, 1)) goto (ram, 0x6434bc, 1) |  | (ram, 0x6434bc, 1), (unique, 0x2400, 1) | inferred |
| 77 | 0x643430 | (unique, 0x100004cb, 4) = cast((unique, 0x48000, 4)) | (unique, 0x100004cb, 4) | (unique, 0x48000, 4) | inferred |
| 78 | 0x643434 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x643434 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa0, 8) | inferred |
| 80 | 0x643438 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 81 | 0x64343c | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 82 | 0x643440 | (unique, 0x78c00, 4) = (unique, 0x48000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 83 | 0x643440 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 84 | 0x643448 | (unique, 0x10000495, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000495, 8) | (register, 0x4068, 8) | inferred |
| 85 | 0x64344c | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x64344c | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 87 | 0x64344c | (register, 0x4068, 8) = phi((unique, 0x10000495, 8), (unique, 0x1000049d, 8)) | (register, 0x4068, 8) | (unique, 0x10000495, 8), (unique, 0x1000049d, 8) | inferred |
| 88 | 0x64344c | (unique, 0xc200, 8) = ptrsub((register, 0x4070, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4070, 8), (const, 0x18, 8) | inferred |
| 89 | 0x643450 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 90 | 0x643450 | (unique, 0x100004d7, 8) = (unique, 0x100004cf, 8) + (register, 0x4060, 8) | (unique, 0x100004d7, 8) | (unique, 0x100004cf, 8), (register, 0x4060, 8) | exact |
| 91 | 0x643450 | (unique, 0x100004cf, 8) = cast((unique, 0x100001c4, 8)) | (unique, 0x100004cf, 8) | (unique, 0x100001c4, 8) | inferred |
| 92 | 0x643450 | (unique, 0x24100, 8) = cast((unique, 0x100004d7, 8)) | (unique, 0x24100, 8) | (unique, 0x100004d7, 8) | inferred |
| 93 | 0x643454 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 94 | 0x643454 | (unique, 0x100004e7, 8) = (unique, 0x100004df, 8) + (register, 0x4060, 8) | (unique, 0x100004e7, 8) | (unique, 0x100004df, 8), (register, 0x4060, 8) | exact |
| 95 | 0x643454 | (unique, 0x100004df, 8) = cast((unique, 0x100001d4, 8)) | (unique, 0x100004df, 8) | (unique, 0x100001d4, 8) | inferred |
| 96 | 0x643454 | (unique, 0x24100, 8) = cast((unique, 0x100004e7, 8)) | (unique, 0x24100, 8) | (unique, 0x100004e7, 8) | inferred |
| 97 | 0x643458 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004ef, 8) | exact |
| 98 | 0x643458 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 99 | 0x643458 | (unique, 0x100004ef, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004ef, 8) | (unique, 0xc000, 8) | inferred |
| 100 | 0x64345c | *((unique, 0x100004f7, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004f7, 8), (unique, 0x48f00, 4) | exact |
| 101 | 0x64345c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 102 | 0x64345c | (unique, 0x100004f7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004f7, 8) | (unique, 0xc000, 8) | inferred |
| 103 | 0x643460 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 104 | 0x643464 | *((unique, 0x24100, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4078, 8) | exact |
| 105 | 0x643468 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x643468 | (unique, 0xc200, 8) = ptrsub((register, 0x4070, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4070, 8), (const, 0x20, 8) | inferred |
| 107 | 0x64346c | (unique, 0x100001fc, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 108 | 0x64346c | (unique, 0x10000507, 8) = (unique, 0x100004ff, 8) + (register, 0x4060, 8) | (unique, 0x10000507, 8) | (unique, 0x100004ff, 8), (register, 0x4060, 8) | exact |
| 109 | 0x64346c | (unique, 0x100004ff, 8) = cast((unique, 0x100001fc, 8)) | (unique, 0x100004ff, 8) | (unique, 0x100001fc, 8) | inferred |
| 110 | 0x64346c | (unique, 0x24100, 8) = cast((unique, 0x10000507, 8)) | (unique, 0x24100, 8) | (unique, 0x10000507, 8) | inferred |
| 111 | 0x643470 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 112 | 0x643470 | (unique, 0x10000517, 8) = (unique, 0x1000050f, 8) + (register, 0x4060, 8) | (unique, 0x10000517, 8) | (unique, 0x1000050f, 8), (register, 0x4060, 8) | exact |
| 113 | 0x643470 | (unique, 0x1000050f, 8) = cast((unique, 0x1000020c, 8)) | (unique, 0x1000050f, 8) | (unique, 0x1000020c, 8) | inferred |
| 114 | 0x643470 | (unique, 0x24100, 8) = cast((unique, 0x10000517, 8)) | (unique, 0x24100, 8) | (unique, 0x10000517, 8) | inferred |
| 115 | 0x643474 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000051f, 8) | exact |
| 116 | 0x643474 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 117 | 0x643474 | (unique, 0x1000051f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000051f, 8) | (unique, 0xc000, 8) | inferred |
| 118 | 0x643478 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0xc, 8) | exact |
| 119 | 0x64347c | *((unique, 0x10000527, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000527, 8), (unique, 0x48f00, 4) | exact |
| 120 | 0x64347c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 121 | 0x64347c | (unique, 0x10000527, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000527, 8) | (unique, 0xc000, 8) | inferred |
| 122 | 0x643480 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 123 | 0x643488 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 124 | 0x64348c | (register, 0x108, 1) = int_notequal((unique, 0x48200, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (unique, 0x48200, 8), (unique, 0x23700, 8) | inferred |
| 125 | 0x643490 | *((unique, 0x24100, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4078, 8) | exact |
| 126 | 0x643494 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x643494 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 128 | 0x643498 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 129 | 0x643498 | (unique, 0xe300, 8) = ptradd((register, 0x4078, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4078, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 130 | 0x64349c | *((unique, 0xe300, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8) | exact |
| 131 | 0x64349c | (unique, 0xe300, 8) = ptradd((register, 0x40c0, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x40c0, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 132 | 0x6434a0 | if ((register, 0x108, 1)) goto (ram, 0x64344c, 1) |  | (ram, 0x64344c, 1), (register, 0x108, 1) | inferred |
| 133 | 0x6434a0 | (unique, 0x1000049d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000049d, 8) | (unique, 0x23700, 8) | inferred |
| 134 | 0x6434b0 | (unique, 0x1000024c, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x1000024c, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 135 | 0x6434b0 | (unique, 0x24100, 8) = ptradd((register, 0x40d8, 8), (unique, 0x1000024c, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x40d8, 8), (unique, 0x1000024c, 8), (const, 0xc, 8) | inferred |
| 136 | 0x6434b4 | (unique, 0x1000025c, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x1000025c, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 137 | 0x6434b4 | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (unique, 0x1000025c, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (unique, 0x1000025c, 8), (const, 0xc, 8) | inferred |
| 138 | 0x6434b8 | (unique, 0x1000026c, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x1000026c, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 139 | 0x6434b8 | (unique, 0x24100, 8) = ptradd((register, 0x40c0, 8), (unique, 0x1000026c, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x40c0, 8), (unique, 0x1000026c, 8), (const, 0x8, 8) | inferred |
| 140 | 0x6434bc | (unique, 0x7a800, 4) = (unique, 0x47c00, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x47c00, 4), (const, 0x1, 4) | exact |
| 141 | 0x6434bc | (register, 0x4048, 8) = int_zext((unique, 0x7a800, 4)) | (register, 0x4048, 8) | (unique, 0x7a800, 4) | inferred |
| 142 | 0x6434bc | (register, 0x4010, 8) = phi((register, 0x4010, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (unique, 0x23700, 8) | inferred |
| 143 | 0x6434bc | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x24100, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x24100, 8) | inferred |
| 144 | 0x6434bc | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x24100, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x24100, 8) | inferred |
| 145 | 0x6434c0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x47c00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x47c00, 4) | inferred |
| 146 | 0x6434c0 | if ((unique, 0x2400, 1)) goto (ram, 0x643528, 1) |  | (ram, 0x643528, 1), (unique, 0x2400, 1) | inferred |
| 147 | 0x6434c8 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x6434c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 149 | 0x6434cc | (unique, 0x100004b5, 8) = copy((register, 0x40e0, 8)) | (unique, 0x100004b5, 8) | (register, 0x40e0, 8) | inferred |
| 150 | 0x6434d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000284, 8) | exact |
| 151 | 0x6434d0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 152 | 0x6434d0 | (register, 0x40e0, 8) = phi((unique, 0x100004b5, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (unique, 0x100004b5, 8), (unique, 0x23700, 8) | inferred |
| 153 | 0x6434d0 | (register, 0x40a0, 4) = phi((unique, 0x47c00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x47c00, 4), (unique, 0x78c00, 4) | inferred |
| 154 | 0x6434d0 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 155 | 0x6434d0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 156 | 0x6434d0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 157 | 0x6434d0 | (unique, 0x10000284, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6434d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 159 | 0x6434d4 | (unique, 0x1000028c, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6434d4 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000028c, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000028c, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 161 | 0x6434d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 162 | 0x6434d8 | (unique, 0x1000029c, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6434d8 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000029c, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000029c, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 164 | 0x6434e0 | (register, 0x4010, 2) = (unique, 0x10000114, 2) + (unique, 0x4a500, 2) | (register, 0x4010, 2) | (unique, 0x10000114, 2), (unique, 0x4a500, 2) | exact |
| 165 | 0x6434e4 | (register, 0x4018, 2) = (unique, 0x10000114, 2) + (unique, 0x4a500, 2) | (register, 0x4018, 2) | (unique, 0x10000114, 2), (unique, 0x4a500, 2) | exact |
| 166 | 0x6434e8 | (register, 0x4020, 2) = (unique, 0x10000114, 2) + (unique, 0x4a500, 2) | (register, 0x4020, 2) | (unique, 0x10000114, 2), (unique, 0x4a500, 2) | exact |
| 167 | 0x6434f0 | (ram, 0x322ff0, 8)((register, 0x4000, 8), (register, 0x40e0, 8), (register, 0x4010, 2), (register, 0x4018, 2), (register, 0x4020, 2)) |  | (ram, 0x322ff0, 8), (register, 0x4000, 8), (register, 0x40e0, 8), (... | inferred |
| 168 | 0x6434f0 | (unique, 0x10000114, 2) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x10000114, 2) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 169 | 0x6434f0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x17f, 4) | inferred |
| 170 | 0x6434f0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x17f, 4) | inferred |
| 171 | 0x6434f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x17f, 4) | inferred |
| 172 | 0x6434f4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 173 | 0x6434f4 | (unique, 0xe300, 8) = ptradd((register, 0x4030, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4030, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 174 | 0x643500 | (ram, 0x330d80, 8)((register, 0x4000, 8), (register, 0x40e0, 8), (register, 0x4010, 8)) |  | (ram, 0x330d80, 8), (register, 0x4000, 8), (register, 0x40e0, 8), (... | inferred |
| 175 | 0x643500 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x188, 4) | inferred |
| 176 | 0x643500 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x188, 4) | inferred |
| 177 | 0x643500 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x188, 4) | inferred |
| 178 | 0x643504 | (unique, 0x23700, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 179 | 0x643508 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 180 | 0x64350c | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 181 | 0x643510 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 182 | 0x643510 | if ((unique, 0x31300, 1)) goto (ram, 0x6434d0, 1) |  | (ram, 0x6434d0, 1), (unique, 0x31300, 1) | inferred |
| 183 | 0x643524 | (unique, 0x100002cc, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x100002cc, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 184 | 0x643524 | (unique, 0x23700, 8) = ptradd((register, 0x40e0, 8), (unique, 0x100002cc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (unique, 0x100002cc, 8), (const, 0x8, 8) | inferred |
| 185 | 0x643528 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (register, 0x40b0, 4) | exact |
| 186 | 0x643528 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 187 | 0x643528 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 188 | 0x643528 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 189 | 0x643528 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 190 | 0x64352c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 191 | 0x64352c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 192 | 0x64352c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 193 | 0x64352c | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 194 | 0x64352c | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 195 | 0x64352c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x23d00, 4) | inferred |
| 196 | 0x64352c | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 197 | 0x64352c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 198 | 0x64352c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 199 | 0x643530 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 200 | 0x643534 | if ((register, 0x108, 1)) goto (ram, 0x643420, 1) |  | (ram, 0x643420, 1), (register, 0x108, 1) | inferred |
| 201 | 0x643538 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 202 | 0x643538 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 203 | 0x643538 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 204 | 0x64353c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 205 | 0x643544 | (ram, 0x31dd20, 8)((register, 0x4040, 8), (unique, 0x23700, 8)) |  | (ram, 0x31dd20, 8), (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 206 | 0x643544 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1dc, 4) | inferred |
| 207 | 0x643544 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1dc, 4) | inferred |
| 208 | 0x643544 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1dc, 4) | inferred |
| 209 | 0x643550 | *((unique, 0x1000052f, 8)) = (stack, 0xffffffffffffff50, 8) |  | (const, 0x1b1, 4), (unique, 0x1000052f, 8), (stack, 0xfffffffffffff... | exact |
| 210 | 0x643550 | *((unique, 0x1000046d, 8)) = (stack, 0xffffffffffffff48, 4) |  | (const, 0x1b1, 4), (unique, 0x1000046d, 8), (stack, 0xfffffffffffff... | exact |
| 211 | 0x643550 | (unique, 0x100002f4, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100002f4, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 212 | 0x643550 | (unique, 0x10000425, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8) | inferred |
| 213 | 0x643550 | (unique, 0x10000084, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x8, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000425, 8), (const, 0x8, 8) | inferred |
| 214 | 0x643550 | (stack, 0xffffffffffffff48, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x0, 4) | inferred |
| 215 | 0x643550 | (stack, 0xffffffffffffff4c, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x4, 4) | inferred |
| 216 | 0x643550 | (unique, 0x1000045d, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000045d, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 217 | 0x643550 | (unique, 0x10000465, 8) = ptrsub((unique, 0x1000045d, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0x1000045d, 8), (const, 0x0, 8) | inferred |
| 218 | 0x643550 | (unique, 0x1000046d, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x0, 8)) | (unique, 0x1000046d, 8) | (unique, 0x10000465, 8), (const, 0x0, 8) | inferred |
| 219 | 0x643550 | (unique, 0x10000475, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000475, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 220 | 0x643550 | (unique, 0x1000047d, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (unique, 0x10000475, 8), (const, 0x0, 8) | inferred |
| 221 | 0x643550 | (unique, 0x10000485, 8) = ptrsub((unique, 0x1000047d, 8), (const, 0x4, 8)) | (unique, 0x10000485, 8) | (unique, 0x1000047d, 8), (const, 0x4, 8) | inferred |
| 222 | 0x643550 | *((unique, 0x10000485, 8)) = (stack, 0xffffffffffffff4c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000485, 8), (stack, 0xfffffffffffff... | exact |
| 223 | 0x643550 | (unique, 0x1000052f, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x1000052f, 8) | (unique, 0x10000084, 8) | inferred |
| 224 | 0x643554 | (ram, 0x3236e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3236e0, 8), (register, 0x4000, 8) | inferred |
| 225 | 0x643554 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e5, 4) | inferred |
| 226 | 0x643560 | (register, 0x4098, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4098, 8) | (register, 0x4000, 4) | inferred |
| 227 | 0x643564 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 228 | 0x643564 | (unique, 0x84b00, 16) = int_zext((const, 0x10, 8)) | (unique, 0x84b00, 16) | (const, 0x10, 8) | inferred |
| 229 | 0x643564 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 230 | 0x643564 | (register, 0x4048, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4048, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 231 | 0x643564 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 232 | 0x643564 | (unique, 0x84a00, 8) = copy((register, 0x4098, 8)) | (unique, 0x84a00, 8) | (register, 0x4098, 8) | inferred |
| 233 | 0x643568 | (unique, 0x67500, 8) = int_left((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 234 | 0x643568 | (unique, 0x67600, 8) = int_right((register, 0x4060, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4060, 8), (const, 0x1f, 8) | inferred |
| 235 | 0x643568 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 236 | 0x643568 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | inferred |
| 237 | 0x643568 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 238 | 0x64356c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 239 | 0x643570 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 240 | 0x643570 | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 241 | 0x643570 | (unique, 0x3d000, 8) = phi((register, 0x4040, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (register, 0x4040, 8), (unique, 0x3d000, 8) | inferred |
| 242 | 0x643574 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 243 | 0x643574 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x20e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x20e, 4) | inferred |
| 244 | 0x643580 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 245 | 0x643580 | (unique, 0x84b00, 16) = int_zext((const, 0x4, 8)) | (unique, 0x84b00, 16) | (const, 0x4, 8) | inferred |
| 246 | 0x643580 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 247 | 0x643580 | (register, 0x4048, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4048, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 248 | 0x643580 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 249 | 0x643580 | (unique, 0x84a00, 8) = copy((register, 0x4098, 8)) | (unique, 0x84a00, 8) | (register, 0x4098, 8) | inferred |
| 250 | 0x643584 | (unique, 0x67500, 8) = int_left((register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 251 | 0x643584 | (unique, 0x67600, 8) = int_right((register, 0x4060, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4060, 8), (const, 0x1f, 8) | inferred |
| 252 | 0x643584 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 253 | 0x643584 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 254 | 0x643584 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 255 | 0x643588 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 256 | 0x64358c | *((register, 0x4010, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 8) | exact |
| 257 | 0x643590 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 258 | 0x643590 | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 259 | 0x643590 | (unique, 0x3d000, 8) = phi((register, 0x4040, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (register, 0x4040, 8), (unique, 0x3d000, 8) | inferred |
| 260 | 0x643594 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 261 | 0x643594 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x238, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x238, 4) | inferred |
| 262 | 0x6435a4 | *((register, 0x4018, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 8) | exact |
| 263 | 0x6435b0 | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 264 | 0x6435b0 | if ((unique, 0x31500, 1)) goto (ram, 0x6436cc, 1) |  | (ram, 0x6436cc, 1), (unique, 0x31500, 1) | inferred |
| 265 | 0x6435b4 | (register, 0x4048, 8) = int_zext((register, 0x4020, 4)) | (register, 0x4048, 8) | (register, 0x4020, 4) | inferred |
| 266 | 0x6435b8 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 267 | 0x6435c4 | (register, 0x40d0, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec68, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8), (const, 0xd3ec68, 8) | inferred |
| 268 | 0x6435c8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 269 | 0x6435d4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 270 | 0x6435d4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 271 | 0x6435d4 | (register, 0x40c0, 8) = phi((register, 0x4000, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (register, 0x40c0, 8) | inferred |
| 272 | 0x6435d4 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 273 | 0x6435d4 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 274 | 0x6435d4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 275 | 0x6435d4 | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 276 | 0x6435d8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 277 | 0x6435d8 | if ((unique, 0x31600, 1)) goto (ram, 0x6436b8, 1) |  | (ram, 0x6436b8, 1), (unique, 0x31600, 1) | inferred |
| 278 | 0x6435e0 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x40b0, 8) | inferred |
| 279 | 0x6435e0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x263, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x263, 4) | inferred |
| 280 | 0x6435e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 281 | 0x6435e4 | (register, 0x40a0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a0, 8) | (unique, 0x48f00, 4) | inferred |
| 282 | 0x6435e4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x1c, 8) | inferred |
| 283 | 0x6435ec | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 284 | 0x6435ec | (unique, 0x100004a5, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100004a5, 8) | (register, 0x40b0, 8) | inferred |
| 285 | 0x6435f0 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 286 | 0x6435f0 | (register, 0x40b0, 8) = phi((unique, 0x100004a5, 8), (unique, 0x100004ad, 8)) | (register, 0x40b0, 8) | (unique, 0x100004a5, 8), (unique, 0x100004ad, 8) | inferred |
| 287 | 0x6435f0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 288 | 0x6435f0 | (unique, 0x10000435, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 289 | 0x6435f0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000435, 8), (register, 0x40b0, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000435, 8), (register, 0x40b0, 8), (const, 0x2, 8) | inferred |
| 290 | 0x6435f4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 291 | 0x6435f4 | (register, 0x4008, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4008, 4) | (unique, 0x4c700, 2) | inferred |
| 292 | 0x6435f8 | if ((register, 0x108, 1)) goto (ram, 0x643620, 1) |  | (ram, 0x643620, 1), (register, 0x108, 1) | inferred |
| 293 | 0x643600 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 294 | 0x643600 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x27c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x27c, 4) | inferred |
| 295 | 0x643600 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 296 | 0x643604 | (unique, 0x2c400, 4) = int_xor((register, 0x4000, 4), (const, 0xffffffff, 4)) | (unique, 0x2c400, 4) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 297 | 0x643604 | (unique, 0x2c600, 4) = int_and((unique, 0x2c400, 4), (const, 0xff, 4)) | (unique, 0x2c600, 4) | (unique, 0x2c400, 4), (const, 0xff, 4) | inferred |
| 298 | 0x643604 | (register, 0x108, 1) = int_notequal((unique, 0x2c600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x2c600, 4), (const, 0x0, 4) | inferred |
| 299 | 0x643608 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 300 | 0x643608 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 301 | 0x643608 | (unique, 0x3b200, 1) = phi((unique, 0x100004bd, 1), (unique, 0x100004be, 1)) | (unique, 0x3b200, 1) | (unique, 0x100004bd, 1), (unique, 0x100004be, 1) | inferred |
| 302 | 0x643608 | (unique, 0x100004bd, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x100004bd, 1) | (unique, 0x3b200, 1) | inferred |
| 303 | 0x643608 | (unique, 0x100004be, 1) = copy((register, 0x4000, 1)) | (unique, 0x100004be, 1) | (register, 0x4000, 1) | inferred |
| 304 | 0x64360c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 305 | 0x643614 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 1) | exact |
| 306 | 0x643614 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2a4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2a4, 4) | inferred |
| 307 | 0x643614 | (unique, 0x10000344, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x10000344, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 308 | 0x643614 | (unique, 0xe300, 8) = ptradd((unique, 0x10000344, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000344, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 309 | 0x64361c | (unique, 0x2400, 1) = int_sless((register, 0x40b0, 8), (const, 0x3f, 8)) | (unique, 0x2400, 1) | (register, 0x40b0, 8), (const, 0x3f, 8) | inferred |
| 310 | 0x64361c | if ((unique, 0x2400, 1)) goto (ram, 0x6435f0, 1) |  | (ram, 0x6435f0, 1), (unique, 0x2400, 1) | inferred |
| 311 | 0x64361c | (unique, 0x100004ad, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004ad, 8) | (unique, 0x23700, 8) | inferred |
| 312 | 0x643620 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 313 | 0x643624 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000537, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000537, 4) | inferred |
| 314 | 0x643624 | if ((unique, 0x2400, 1)) goto (ram, 0x6436b4, 1) |  | (ram, 0x6436b4, 1), (unique, 0x2400, 1) | inferred |
| 315 | 0x643624 | (unique, 0x10000537, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000537, 4) | (unique, 0x48f00, 4) | inferred |
| 316 | 0x643628 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 317 | 0x643628 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 318 | 0x64362c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 319 | 0x643630 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 320 | 0x643640 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 321 | 0x643640 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 322 | 0x643640 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 323 | 0x643640 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 324 | 0x643644 | (register, 0x4000, 8) = (ram, 0x31d110, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31d110, 8), (register, 0x4000, 8) | inferred |
| 325 | 0x643644 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2c5, 4) | inferred |
| 326 | 0x643648 | (unique, 0x10000543, 8) = (unique, 0x1000053b, 8) + (register, 0x40b8, 8) | (unique, 0x10000543, 8) | (unique, 0x1000053b, 8), (register, 0x40b8, 8) | exact |
| 327 | 0x643648 | (unique, 0x1000053b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000053b, 8) | (register, 0x4000, 8) | inferred |
| 328 | 0x643648 | (unique, 0x24100, 8) = cast((unique, 0x10000543, 8)) | (unique, 0x24100, 8) | (unique, 0x10000543, 8) | inferred |
| 329 | 0x64364c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 330 | 0x64364c | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 331 | 0x643650 | (unique, 0x10000553, 8) = (unique, 0x1000054b, 8) + (register, 0x40b8, 8) | (unique, 0x10000553, 8) | (unique, 0x1000054b, 8), (register, 0x40b8, 8) | exact |
| 332 | 0x643650 | (unique, 0x1000054b, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000054b, 8) | (register, 0x40c0, 8) | inferred |
| 333 | 0x643650 | (unique, 0x24100, 8) = cast((unique, 0x10000553, 8)) | (unique, 0x24100, 8) | (unique, 0x10000553, 8) | inferred |
| 334 | 0x643658 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 335 | 0x643658 | (unique, 0x10000364, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x10000364, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 336 | 0x643658 | (unique, 0xe300, 8) = ptradd((unique, 0x10000364, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000364, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 337 | 0x64365c | *((unique, 0x24100, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a300, 1) | exact |
| 338 | 0x643660 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 339 | 0x643660 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 340 | 0x643660 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 341 | 0x643664 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 342 | 0x643664 | (unique, 0x1000037c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x1000037c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 343 | 0x643664 | (unique, 0xe300, 8) = ptradd((unique, 0x1000037c, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000037c, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 344 | 0x643668 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 345 | 0x643668 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 346 | 0x64366c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 347 | 0x64366c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 348 | 0x64366c | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 349 | 0x643670 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 350 | 0x643670 | (unique, 0x10000394, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x10000394, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 351 | 0x643670 | (unique, 0xe300, 8) = ptradd((unique, 0x10000394, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000394, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 352 | 0x643674 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 353 | 0x643674 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 354 | 0x643678 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 355 | 0x643678 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 356 | 0x643678 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 357 | 0x64367c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 358 | 0x64367c | (unique, 0x100003ac, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x100003ac, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 359 | 0x64367c | (unique, 0xe300, 8) = ptradd((unique, 0x100003ac, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003ac, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 360 | 0x643680 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 361 | 0x643680 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 362 | 0x643684 | (register, 0x4000, 8) = (ram, 0x3191c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3191c0, 8), (register, 0x4000, 8) | inferred |
| 363 | 0x643684 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x306, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x306, 4) | inferred |
| 364 | 0x643688 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 365 | 0x643688 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6f00, 8) | exact |
| 366 | 0x643688 | (unique, 0x100003bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 367 | 0x643688 | (unique, 0x10000563, 8) = (unique, 0x1000055b, 8) + (register, 0x40b0, 8) | (unique, 0x10000563, 8) | (unique, 0x1000055b, 8), (register, 0x40b0, 8) | exact |
| 368 | 0x643688 | (unique, 0x1000007c, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000007c, 8) | (unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 369 | 0x643688 | (unique, 0x1000055b, 8) = cast((unique, 0x100003bc, 8)) | (unique, 0x1000055b, 8) | (unique, 0x100003bc, 8) | inferred |
| 370 | 0x643688 | (unique, 0x1a6f00, 8) = cast((unique, 0x10000563, 8)) | (unique, 0x1a6f00, 8) | (unique, 0x10000563, 8) | inferred |
| 371 | 0x64368c | (register, 0x40a0, 8) = (register, 0x40a0, 8) - (const, 0x1, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 372 | 0x643690 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | exact |
| 373 | 0x643694 | *((unique, 0x1000008c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (register, 0x5008, 8) | exact |
| 374 | 0x643694 | *((unique, 0x285300, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x5000, 8) | exact |
| 375 | 0x643694 | (unique, 0x100003d4, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 376 | 0x643694 | (unique, 0x10000573, 8) = (unique, 0x1000056b, 8) + (register, 0x40b0, 8) | (unique, 0x10000573, 8) | (unique, 0x1000056b, 8), (register, 0x40b0, 8) | exact |
| 377 | 0x643694 | (unique, 0x1000008c, 8) = ptradd((unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000008c, 8) | (unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 378 | 0x643694 | (unique, 0x1000056b, 8) = cast((unique, 0x100003d4, 8)) | (unique, 0x1000056b, 8) | (unique, 0x100003d4, 8) | inferred |
| 379 | 0x643694 | (unique, 0x285300, 8) = cast((unique, 0x10000573, 8)) | (unique, 0x285300, 8) | (unique, 0x10000573, 8) | inferred |
| 380 | 0x643698 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | exact |
| 381 | 0x64369c | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 382 | 0x64369c | if ((unique, 0x31400, 1)) goto (ram, 0x643640, 1) |  | (ram, 0x643640, 1), (unique, 0x31400, 1) | inferred |
| 383 | 0x6436a8 | (unique, 0x100003f4, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x100003f4, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 384 | 0x6436a8 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (unique, 0x100003f4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (unique, 0x100003f4, 8), (const, 0x4, 8) | inferred |
| 385 | 0x6436b0 | (unique, 0x10000404, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000404, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 386 | 0x6436b0 | (unique, 0x24100, 8) = ptradd((register, 0x40c8, 8), (unique, 0x10000404, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (register, 0x40c8, 8), (unique, 0x10000404, 8), (const, 0x10, 8) | inferred |
| 387 | 0x6436b8 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 388 | 0x6436b8 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8), (unique, 0x24100, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8), (unique, 0x24100, 8) | inferred |
| 389 | 0x6436b8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 390 | 0x6436bc | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 391 | 0x6436c0 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 392 | 0x6436c4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 393 | 0x6436c8 | if ((register, 0x108, 1)) goto (ram, 0x6435d4, 1) |  | (ram, 0x6435d4, 1), (register, 0x108, 1) | inferred |
| 394 | 0x6436cc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 395 | 0x6436d0 | (unique, 0x1000057b, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x1000057b, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 396 | 0x6436d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 397 | 0x6436d0 | (unique, 0xc200, 8) = cast((unique, 0x1000057b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000057b, 8) | inferred |
| 398 | 0x6436d8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 399 | 0x6436dc | if ((register, 0x108, 1)) goto (ram, 0x643700, 1) |  | (ram, 0x643700, 1), (register, 0x108, 1) | inferred |
| 400 | 0x6436fc | return  |  | (const, 0x0, 8) | inferred |
| 401 | 0x643700 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 402 | 0x643700 | return  |  | (const, 0x1, 4) | inferred |
| 403 | 0x643700 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x39b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x39b, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined1[16] | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x643344\n0x643384"]
    BB1["Block 1\n0x6433bc\n0x6433c0"]
    BB2["Block 2\n0x643388\n0x643394"]
    BB3["Block 3\n0x643398\n0x64339c"]
    BB4["Block 4\n0x6433a0\n0x6433a8"]
    BB5["Block 5\n0x6433ac\n0x6433b4"]
    BB6["Block 6\n0x6433c4\n0x6433f4"]
    BB7["Block 7\n0x6433f8\n0x64341c"]
    BB8["Block 8\n0x643420\n0x643424"]
    BB9["Block 9\n0x643428\n0x643430"]
    BB10["Block 10\n0x643434\n0x643448"]
    BB11["Block 11\n0x64344c\n0x6434a0"]
    BB12["Block 12\n0x6434a4\n0x6434b8"]
    BB13["Block 13\n0x6434bc\n0x6434c0"]
    BB14["Block 14\n0x6434c4\n0x6434cc"]
    BB15["Block 15\n0x6434d0\n0x643510"]
    BB16["Block 16\n0x643514\n0x643524"]
    BB17["Block 17\n0x643528\n0x643528"]
    BB18["Block 18\n0x64352c\n0x643534"]
    BB19["Block 19\n0x643538\n0x643570"]
    BB20["Block 20\n0x643570\n0x643570"]
    BB21["Block 21\n0x643570\n0x643590"]
    BB22["Block 22\n0x643590\n0x643590"]
    BB23["Block 23\n0x643590\n0x6435b0"]
    BB24["Block 24\n0x6435b4\n0x6435d0"]
    BB25["Block 25\n0x6435d4\n0x6435d8"]
    BB26["Block 26\n0x6435dc\n0x6435ec"]
    BB27["Block 27\n0x6435f0\n0x6435f8"]
    BB28["Block 28\n0x6435fc\n0x643608"]
    BB29["Block 29\n0x643608\n0x643608"]
    BB30["Block 30\n0x643608\n0x64361c"]
    BB31["Block 31\n0x643620\n0x643624"]
    BB32["Block 32\n0x643628\n0x64363c"]
    BB33["Block 33\n0x643640\n0x64369c"]
    BB34["Block 34\n0x6436a0\n0x6436b0"]
    BB35["Block 35\n0x6436b8\n0x6436c8"]
    BB36["Block 36\n0x6436cc\n0x6436dc"]
    BB37["Block 37\n0x6436e0\n0x6436fc"]
    BB38["Block 38\n0x643700\n0x643700"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB8
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB36
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB27
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB25
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x643344 | 0x643384 | 0 | 2 |
| 1 | 0x6433bc | 0x6433c0 | 1 | 1 |
| 2 | 0x643388 | 0x643394 | 1 | 1 |
| 3 | 0x643398 | 0x64339c | 2 | 2 |
| 4 | 0x6433a0 | 0x6433a8 | 1 | 1 |
| 5 | 0x6433ac | 0x6433b4 | 2 | 2 |
| 6 | 0x6433c4 | 0x6433f4 | 2 | 2 |
| 7 | 0x6433f8 | 0x64341c | 1 | 1 |
| 8 | 0x643420 | 0x643424 | 2 | 2 |
| 9 | 0x643428 | 0x643430 | 1 | 2 |
| 10 | 0x643434 | 0x643448 | 1 | 1 |
| 11 | 0x64344c | 0x6434a0 | 2 | 2 |
| 12 | 0x6434a4 | 0x6434b8 | 1 | 1 |
| 13 | 0x6434bc | 0x6434c0 | 2 | 2 |
| 14 | 0x6434c4 | 0x6434cc | 1 | 1 |
| 15 | 0x6434d0 | 0x643510 | 2 | 2 |
| 16 | 0x643514 | 0x643524 | 1 | 1 |
| 17 | 0x643528 | 0x643528 | 2 | 1 |
| 18 | 0x64352c | 0x643534 | 2 | 2 |
| 19 | 0x643538 | 0x643570 | 2 | 2 |
| 20 | 0x643570 | 0x643570 | 1 | 1 |
| 21 | 0x643570 | 0x643590 | 2 | 2 |
| 22 | 0x643590 | 0x643590 | 1 | 1 |
| 23 | 0x643590 | 0x6435b0 | 2 | 2 |
| 24 | 0x6435b4 | 0x6435d0 | 1 | 1 |
| 25 | 0x6435d4 | 0x6435d8 | 2 | 2 |
| 26 | 0x6435dc | 0x6435ec | 1 | 1 |
| 27 | 0x6435f0 | 0x6435f8 | 2 | 2 |
| 28 | 0x6435fc | 0x643608 | 1 | 2 |
| 29 | 0x643608 | 0x643608 | 1 | 1 |
| 30 | 0x643608 | 0x64361c | 2 | 2 |
| 31 | 0x643620 | 0x643624 | 2 | 2 |
| 32 | 0x643628 | 0x64363c | 1 | 1 |
| 33 | 0x643640 | 0x64369c | 2 | 2 |
| 34 | 0x6436a0 | 0x6436b0 | 1 | 1 |
| 35 | 0x6436b8 | 0x6436c8 | 3 | 2 |
| 36 | 0x6436cc | 0x6436dc | 2 | 2 |
| 37 | 0x6436e0 | 0x6436fc | 1 | 0 |
| 38 | 0x643700 | 0x643700 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x643344\n0x643387"]
    BB1["Block 1\n0x643388\n0x643397"]
    BB2["Block 2\n0x643398\n0x64339f"]
    BB3["Block 3\n0x6433a0\n0x6433ab"]
    BB4["Block 4\n0x6433ac\n0x6433b7"]
    BB5["Block 5\n0x6433b8\n0x6433bb"]
    BB6["Block 6\n0x6433bc\n0x6433c3"]
    BB7["Block 7\n0x6433c4\n0x6433f7"]
    BB8["Block 8\n0x6433f8\n0x64341f"]
    BB9["Block 9\n0x643420\n0x643427"]
    BB10["Block 10\n0x643428\n0x643433"]
    BB11["Block 11\n0x643434\n0x64344b"]
    BB12["Block 12\n0x64344c\n0x6434a3"]
    BB13["Block 13\n0x6434a4\n0x6434bb"]
    BB14["Block 14\n0x6434bc\n0x6434c3"]
    BB15["Block 15\n0x6434c4\n0x6434cf"]
    BB16["Block 16\n0x6434d0\n0x643513"]
    BB17["Block 17\n0x643514\n0x643527"]
    BB18["Block 18\n0x643528\n0x64352b"]
    BB19["Block 19\n0x64352c\n0x643537"]
    BB20["Block 20\n0x643538\n0x6435b3"]
    BB21["Block 21\n0x6435b4\n0x6435d3"]
    BB22["Block 22\n0x6435d4\n0x6435db"]
    BB23["Block 23\n0x6435dc\n0x6435ef"]
    BB24["Block 24\n0x6435f0\n0x6435fb"]
    BB25["Block 25\n0x6435fc\n0x64361f"]
    BB26["Block 26\n0x643620\n0x643627"]
    BB27["Block 27\n0x643628\n0x64363f"]
    BB28["Block 28\n0x643640\n0x64369f"]
    BB29["Block 29\n0x6436a0\n0x6436b3"]
    BB30["Block 30\n0x6436b4\n0x6436b7"]
    BB31["Block 31\n0x6436b8\n0x6436cb"]
    BB32["Block 32\n0x6436cc\n0x6436df"]
    BB33["Block 33\n0x6436e0\n0x6436ff"]
    BB34["Block 34\n0x643700\n0x643703"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB9
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB32
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB24
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB22
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x643344 | 0x643387 | 17 |
| 1 | 0x643388 | 0x643397 | 4 |
| 2 | 0x643398 | 0x64339f | 2 |
| 3 | 0x6433a0 | 0x6433ab | 3 |
| 4 | 0x6433ac | 0x6433b7 | 3 |
| 5 | 0x6433b8 | 0x6433bb | 1 |
| 6 | 0x6433bc | 0x6433c3 | 2 |
| 7 | 0x6433c4 | 0x6433f7 | 13 |
| 8 | 0x6433f8 | 0x64341f | 10 |
| 9 | 0x643420 | 0x643427 | 2 |
| 10 | 0x643428 | 0x643433 | 3 |
| 11 | 0x643434 | 0x64344b | 6 |
| 12 | 0x64344c | 0x6434a3 | 22 |
| 13 | 0x6434a4 | 0x6434bb | 6 |
| 14 | 0x6434bc | 0x6434c3 | 2 |
| 15 | 0x6434c4 | 0x6434cf | 3 |
| 16 | 0x6434d0 | 0x643513 | 17 |
| 17 | 0x643514 | 0x643527 | 5 |
| 18 | 0x643528 | 0x64352b | 1 |
| 19 | 0x64352c | 0x643537 | 3 |
| 20 | 0x643538 | 0x6435b3 | 31 |
| 21 | 0x6435b4 | 0x6435d3 | 8 |
| 22 | 0x6435d4 | 0x6435db | 2 |
| 23 | 0x6435dc | 0x6435ef | 5 |
| 24 | 0x6435f0 | 0x6435fb | 3 |
| 25 | 0x6435fc | 0x64361f | 9 |
| 26 | 0x643620 | 0x643627 | 2 |
| 27 | 0x643628 | 0x64363f | 6 |
| 28 | 0x643640 | 0x64369f | 24 |
| 29 | 0x6436a0 | 0x6436b3 | 5 |
| 30 | 0x6436b4 | 0x6436b7 | 1 |
| 31 | 0x6436b8 | 0x6436cb | 5 |
| 32 | 0x6436cc | 0x6436df | 5 |
| 33 | 0x6436e0 | 0x6436ff | 8 |
| 34 | 0x643700 | 0x643703 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 8 | 18 |
| 6 | 19 |
| 23 | 24 |
| 25 | 26 |
| 27 | 28 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 36 | 37 |
| 36 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppGeometry | RpGeometry * * |
| parameter | pBoneHier | RpHAnimHierarchy * |
| parameter | ppIndices | uint32 * * |
| parameter | ppWeights | RwMatrixWeights * * |
| parameter | pGeometrys | RpGeometry * * |
| parameter | numModels | typedef uint32 dword |
| parameter | pMaterials | RpMaterial * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32de30, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100004f7, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000527, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x322ff0, 8) |
| call_arg | callee: (ram, 0x330d80, 8) |
| call_arg | callee: (ram, 0x31dd20, 8) |
| global_write | addr: (unique, 0x1000052f, 8) |
| global_write | addr: (unique, 0x1000046d, 8) |
| global_write | addr: (unique, 0x10000485, 8) |
| call_arg | callee: (ram, 0x3236e0, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31d110, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3191c0, 8) |
| global_write | addr: (unique, 0x1000008c, 8) |
| global_write | addr: (unique, 0x285300, 8) |

## Call Graph

```mermaid
flowchart LR
    ConstructGeometryAndSkinArrays["ConstructGeometryAndSkinArrays"]
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> ConstructGeometryAndSkinArrays
    None_callee[""]
    ConstructGeometryAndSkinArrays -->|"call"| None_callee
    RpGeometryCreate_callee["RpGeometryCreate"]
    ConstructGeometryAndSkinArrays -->|"call"| RpGeometryCreate_callee
    RpGeometryTriangleSetVertexIndices_callee["RpGeometryTriangleSetVertexIndices"]
    ConstructGeometryAndSkinArrays -->|"call"| RpGeometryTriangleSetVertexIndices_callee
    RpGeometryTriangleSetMaterial_callee["RpGeometryTriangleSetMaterial"]
    ConstructGeometryAndSkinArrays -->|"call"| RpGeometryTriangleSetMaterial_callee
    RpMorphTargetCalcBoundingSphere_callee["RpMorphTargetCalcBoundingSphere"]
    ConstructGeometryAndSkinArrays -->|"call"| RpMorphTargetCalcBoundingSphere_callee
    RpGeometryUnlock_callee["RpGeometryUnlock"]
    ConstructGeometryAndSkinArrays -->|"call"| RpGeometryUnlock_callee
    operator_new___callee["operator.new[]"]
    ConstructGeometryAndSkinArrays -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    ConstructGeometryAndSkinArrays -->|"call"| operator_new___callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    ConstructGeometryAndSkinArrays -->|"call"| RpSkinGeometryGetSkin_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    ConstructGeometryAndSkinArrays -->|"call"| RpHAnimIDGetIndex_callee
    RpSkinGetVertexBoneIndices_callee["RpSkinGetVertexBoneIndices"]
    ConstructGeometryAndSkinArrays -->|"call"| RpSkinGetVertexBoneIndices_callee
    RpSkinGetVertexBoneWeights_callee["RpSkinGetVertexBoneWeights"]
    ConstructGeometryAndSkinArrays -->|"call"| RpSkinGetVertexBoneWeights_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    ConstructGeometryAndSkinArrays -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x643368` | No | No |  |
| `RpGeometryCreate` | `—` | `0x32de30` | `0x6433d8` | No | Yes | RpGeometryCreate |
| `RpGeometryTriangleSetVertexIndices` | `—` | `0x322ff0` | `0x6434f0` | No | Yes | RpGeometryTriangleSetVertexIndices |
| `RpGeometryTriangleSetMaterial` | `—` | `0x330d80` | `0x643500` | No | Yes | RpGeometryTriangleSetMaterial |
| `RpMorphTargetCalcBoundingSphere` | `—` | `0x31dd20` | `0x643544` | No | Yes | RpMorphTargetCalcBoundingSphere |
| `RpGeometryUnlock` | `—` | `0x3236e0` | `0x643554` | No | Yes | RpGeometryUnlock |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x643574` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x643594` | No | Yes | operator.new[] |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x6435e0` | No | Yes | RpSkinGeometryGetSkin |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x643600` | No | Yes | RpHAnimIDGetIndex |
| `RpSkinGetVertexBoneIndices` | `—` | `0x31d110` | `0x643644` | No | Yes | RpSkinGetVertexBoneIndices |
| `RpSkinGetVertexBoneWeights` | `—` | `0x3191c0` | `0x643684` | No | Yes | RpSkinGetVertexBoneWeights |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x643700` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b060` | — | — | INDIRECTION | No | Yes |
| `0x8dada0` | — | — | DATA | No | Yes |
| `0x642a3c` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CClothesBuilder`

```mermaid
classDiagram
    class CClothesBuilder {
        undefined ?
        CopyTexture()
        CreateSkinnedClump()
        LoadCdDirectory()
        RequestGeometry()
        PreprocessClothesDesc()
    }
    note "No inheritance relations found"
```

