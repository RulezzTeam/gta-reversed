# Function: `CopyGeometry`

> **Qualified Name:** `CClothesBuilder::CopyGeometry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x645e64` |
| **Signature** | `RpGeometry * CopyGeometry(RpClump * pClump, char * pName1, char * pName2)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 175 |
| **Body Range** | `0x645e64` .. `0x64611f` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:1546
DWARF DIE: bcf96b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x645e64
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: RpGeometry * CopyGeometry(RpClump * pClump, char * pName1, char * pName2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: RpSkinGetVertexBoneIndices @ 0x31d110 | (global)
 * CALLEE: RpSkinGetVertexBoneWeights @ 0x3191c0 | (global)
 * CALLEE: RpGeometryLock @ 0x3257b0 | (global)
 * CALLEE: RpGeometryUnlock @ 0x3236e0 | (global)
 * CALLEE: _rpGeometryAddRef @ 0x3300d0 | (global)
 * TYPE: RwV3d * | RwV3d
 * TYPE: long | long
 * TYPE: RwReal * | RwReal
 * TYPE: undefined1 * | undefined1
 * TYPE: RwMatrixWeights * | RwMatrixWeights
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: RpSkin * | RpSkin
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: int | int
 * TYPE: RwTexCoords * | RwTexCoords
 * TYPE: RpMorphTarget * | RpMorphTarget
 * TYPE: char * | char
 * TYPE: RpClump * | RpClump
 */

/* ClothesBuilder.cpp:1546
   DWARF DIE: bcf96b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpGeometry * CClothesBuilder::CopyGeometry(RpClump *pClump,char *pName1,char *pName2)

{
  undefined1 *puVar1;
  RwReal *pRVar2;
  long lVar3;
  RwV3d *pRVar4;
  RwV3d *pRVar5;
  RpSkin *pRVar6;
  RwUInt32 *pRVar7;
  RwMatrixWeights *pRVar8;
  RwUInt32 *pRVar9;
  RwMatrixWeights *pRVar10;
  int iVar11;
  RpGeometry *pRVar12;
  RpMorphTarget *pRVar13;
  RpGeometry *pRVar14;
  RwV3d *pRVar15;
  RwV3d *pRVar16;
  RwTexCoords *local_a0;
  RwTexCoords *pRStack_98;
  RwV3d *local_90;
  RwV3d *pRStack_88;
  RwV3d *local_70;
  RwV3d *local_68;
  
                    /* Unresolved local var: RpAtomic *[2] atomics@[DW_OP_breg31(sp): +32]
                       Unresolved local var: RwV3d *[2] mtVerts@[DW_OP_breg31(sp): +48]
                       Unresolved local var: RwV3d *[2] mtNormals@[DW_OP_breg31(sp): +16]
                       Unresolved local var: RwTexCoords *[2] mtTexCoords@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: RpGeometry *[2] morphTargets@[???]
                       Unresolved local var: BoneIndices *[2] mtBoneIndices@[???]
                       Unresolved local var: RwMatrixWeights *[2] mtVertexWeights@[???] */
                    /* Begin: inline RpAtomic * GetAtomicWithName(RpClump * pClump, char * pName) */
  local_68 = (RwV3d *)0x0;
  local_70 = (RwV3d *)pName1;
  RpClumpForAllAtomics(pClump,FindAtomicFromNameCB,&local_70);
  pRVar4 = local_68;
                    /* Begin: inline RpAtomic * GetAtomicWithName(RpClump * pClump, char * pName) */
  local_68 = (RwV3d *)0x0;
  local_70 = (RwV3d *)pName2;
  RpClumpForAllAtomics(pClump,FindAtomicFromNameCB,&local_70);
  pRVar5 = local_68;
                    /* Begin: lexical_block_2
                       Unresolved local var: RpMorphTarget * pMT@[???]
                       Unresolved local var: RpSkin * pSkin@[???] */
  pRVar12 = *(RpGeometry **)((long)pRVar4 + 0x30);
  pRVar13 = pRVar12->morphTarget;
  pRVar6 = RpSkinGeometryGetSkin(pRVar12);
  pRVar15 = pRVar13->verts;
  local_90 = pRVar13->normals;
  local_a0 = pRVar12->texCoords[0];
  local_70 = pRVar15;
  pRVar7 = RpSkinGetVertexBoneIndices(pRVar6);
  pRVar8 = RpSkinGetVertexBoneWeights(pRVar6);
  pRVar14 = *(RpGeometry **)((long)pRVar5 + 0x30);
  pRVar13 = pRVar14->morphTarget;
  pRVar6 = RpSkinGeometryGetSkin(pRVar14);
  pRVar16 = pRVar13->verts;
  pRStack_88 = pRVar13->normals;
  pRStack_98 = pRVar14->texCoords[0];
  local_68 = pRVar16;
  pRVar9 = RpSkinGetVertexBoneIndices(pRVar6);
  pRVar10 = RpSkinGetVertexBoneWeights(pRVar6);
  RpGeometryLock(pRVar12,0xfff);
  if (0 < pRVar12->numVertices) {
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      pRVar15->x = pRVar16->x;
      pRVar15->y = pRVar16->y;
      local_70->z = local_68->z;
      local_90->x = pRStack_88->x;
      local_90->y = pRStack_88->y;
      local_90->z = pRStack_88->z;
      local_a0->u = pRStack_98->u;
      local_a0->v = pRStack_98->v;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int32 j@[???] */
      *(char *)pRVar7 = (char)*pRVar9;
      pRVar8->w0 = pRVar10->w0;
      *(undefined1 *)((long)pRVar7 + 1) = *(undefined1 *)((long)pRVar9 + 1);
      pRVar8->w1 = pRVar10->w1;
      *(undefined1 *)((long)pRVar7 + 2) = *(undefined1 *)((long)pRVar9 + 2);
      pRVar8->w2 = pRVar10->w2;
      puVar1 = (undefined1 *)((long)pRVar9 + 3);
      pRVar9 = pRVar9 + 1;
      *(undefined1 *)((long)pRVar7 + 3) = *puVar1;
      pRVar2 = &pRVar10->w3;
      pRVar7 = pRVar7 + 1;
      pRVar10 = pRVar10 + 1;
      pRVar8->w3 = *pRVar2;
      pRVar8 = pRVar8 + 1;
      pRVar15 = local_70 + 1;
      local_90 = local_90 + 1;
      pRStack_88 = pRStack_88 + 1;
      local_a0 = local_a0 + 1;
      pRStack_98 = pRStack_98 + 1;
      pRVar16 = local_68 + 1;
      local_70 = pRVar15;
      local_68 = pRVar16;
    } while (iVar11 < pRVar12->numVertices);
  }
  RpGeometryUnlock(pRVar12);
                    /* Begin: lexical_block_4
                       Unresolved local var: RpMorphTarget * pMT@[???]
                       Unresolved local var: RpSkin * pSkin@[???] */
  pRVar12 = *(RpGeometry **)((long)pRVar4 + 0x30);
  pRVar13 = pRVar12->morphTarget;
  pRVar6 = RpSkinGeometryGetSkin(pRVar12);
  pRVar15 = pRVar13->verts;
  local_70 = pRVar15;
  RpSkinGetVertexBoneIndices(pRVar6);
  RpSkinGetVertexBoneWeights(pRVar6);
  pRVar14 = *(RpGeometry **)((long)pRVar5 + 0x30);
  pRVar13 = pRVar14->morphTarget;
  pRVar6 = RpSkinGeometryGetSkin(pRVar14);
  pRVar16 = pRVar13->verts;
  local_68 = pRVar16;
  RpSkinGetVertexBoneIndices(pRVar6);
  RpSkinGetVertexBoneWeights(pRVar6);
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 i@[???] */
  if (0 < pRVar12->numVertices) {
    lVar3 = (ulong)(pRVar12->numVertices - 1) + 1;
    local_70 = pRVar15 + lVar3;
    local_68 = pRVar16 + lVar3;
  }
  _rpGeometryAddRef(pRVar12);
  return pRVar12;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x645e84` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x645e94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x645ea0` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000d7, 8), (...` | Direct function call |
| 3 | `0x645ea0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100002a3, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x645ea0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x645ea0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0x643e7c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x645ea0` | **COPY** | `(unique, 0x10000293, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 7 | `0x645ea0` | **COPY** | `(unique, 0x100002a3, 8)` | `(unique, 0x10000313, 8)` | Direct copy/assignment of a value |
| 8 | `0x645ea0` | **CAST** | `(unique, 0x10000313, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 9 | `0x645ea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x645eb4` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x645ebc` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000df, 8), (...` | Direct function call |
| 12 | `0x645ebc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100002ab, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x645ebc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x645ebc` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0x643e7c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x645ebc` | **COPY** | `(unique, 0x1000029b, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 16 | `0x645ebc` | **COPY** | `(unique, 0x100002ab, 8)` | `(unique, 0x1000031b, 8)` | Direct copy/assignment of a value |
| 17 | `0x645ebc` | **CAST** | `(unique, 0x1000031b, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 18 | `0x645ec8` | **INT_ADD** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000323, 8), (const, 0x30, 8)` | Integer addition |
| 19 | `0x645ec8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x645ec8` | **CAST** | `(unique, 0x10000323, 8)` | `(unique, 0x10000293, 8)` | Type cast without changing bit representation |
| 21 | `0x645ec8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000032b, 8)` | Type cast without changing bit representation |
| 22 | `0x645ecc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x645ecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x645ed4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4098, 8)` | Direct function call |
| 25 | `0x645ed4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x645ed4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x645ed8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 28 | `0x645ed8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 29 | `0x645ed8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x645ed8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x645ee8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x645ee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x645ef0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d110, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x645ef0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100002b3, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x645ef0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x645ef0` | **COPY** | `(unique, 0x100002b3, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 37 | `0x645efc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3191c0, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x645efc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x645efc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x645f00` | **INT_ADD** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000333, 8), (const, 0x30, 8)` | Integer addition |
| 41 | `0x645f00` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x645f00` | **CAST** | `(unique, 0x10000333, 8)` | `(unique, 0x1000029b, 8)` | Type cast without changing bit representation |
| 43 | `0x645f00` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000033b, 8)` | Type cast without changing bit representation |
| 44 | `0x645f08` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x645f08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x645f10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x40b0, 8)` | Direct function call |
| 47 | `0x645f10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x645f10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x645f14` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 50 | `0x645f14` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 51 | `0x645f14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x645f14` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40e0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x645f24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x645f24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x645f2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d110, 8), (register, 0x4000, 8)` | Direct function call |
| 56 | `0x645f2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x645f2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100002e3, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x645f2c` | **COPY** | `(unique, 0x100002e3, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 59 | `0x645f38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3191c0, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x645f38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x645f38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x645f48` | **CALL** | `` | `(ram, 0x3257b0, 8), (register, 0x4098, 8), (const, 0xfff, 4)` | Direct function call |
| 63 | `0x645f48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x645f48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x645f4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x645f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x645f54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 68 | `0x645f54` | **CBRANCH** | `` | `(ram, 0x646044, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x645f54` | **COPY** | `(unique, 0x100002d3, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 70 | `0x645f54` | **COPY** | `(unique, 0x10000303, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 71 | `0x645f60` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x645f68` | **COPY** | `(unique, 0x100002c3, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 73 | `0x645f68` | **COPY** | `(unique, 0x100002f3, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 74 | `0x645f6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8)` | Load value from memory address |
| 75 | `0x645f6c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x645f6c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x645f6c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x645f6c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x645f6c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x48400, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x645f6c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x48400, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x645f6c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x645f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4040, 8), (register, 0x5040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x645f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4040, 8), (register, 0x5048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x645f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x48700, 8), (register, 0x5040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x645f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x48700, 8), (register, 0x5048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x645f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100002c3, 8), (unique, 0x100002cb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x645f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100002f3, 8), (unique, 0x100002fb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x645f6c` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x645f70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 90 | `0x645f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 91 | `0x645f74` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x645f78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x645f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x645f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 95 | `0x645f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x645f84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x645f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x645f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 99 | `0x645f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x645f90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 101 | `0x645f90` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x645f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 103 | `0x645f94` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x645f98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x645f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x645f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 107 | `0x645f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x645fa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x645fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x645fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 111 | `0x645fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x645fac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8)` | Load value from memory address |
| 113 | `0x645fac` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x645fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 115 | `0x645fb0` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x645fb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x645fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x645fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 119 | `0x645fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x645fbc` | **LOAD** | `(unique, 0x1000028f, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 121 | `0x645fbc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000028f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x645fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000343, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 123 | `0x645fc0` | **CAST** | `(unique, 0x10000343, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 124 | `0x645fc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 125 | `0x645fc4` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x645fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 127 | `0x645fc8` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x645fcc` | **INT_ADD** | `(unique, 0x10000353, 8)` | `(unique, 0x1000034b, 8), (const, 0x1, 8)` | Integer addition |
| 129 | `0x645fcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 130 | `0x645fcc` | **CAST** | `(unique, 0x1000034b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 131 | `0x645fcc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000353, 8)` | Type cast without changing bit representation |
| 132 | `0x645fd0` | **INT_ADD** | `(unique, 0x10000363, 8)` | `(unique, 0x1000035b, 8), (const, 0x1, 8)` | Integer addition |
| 133 | `0x645fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 134 | `0x645fd0` | **CAST** | `(unique, 0x1000035b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 135 | `0x645fd0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000363, 8)` | Type cast without changing bit representation |
| 136 | `0x645fd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x645fd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x645fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 139 | `0x645fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x645fdc` | **INT_ADD** | `(unique, 0x10000373, 8)` | `(unique, 0x1000036b, 8), (const, 0x2, 8)` | Integer addition |
| 141 | `0x645fdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 142 | `0x645fdc` | **CAST** | `(unique, 0x1000036b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 143 | `0x645fdc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000373, 8)` | Type cast without changing bit representation |
| 144 | `0x645fe0` | **INT_ADD** | `(unique, 0x10000383, 8)` | `(unique, 0x1000037b, 8), (const, 0x2, 8)` | Integer addition |
| 145 | `0x645fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 146 | `0x645fe0` | **CAST** | `(unique, 0x1000037b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 147 | `0x645fe0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000383, 8)` | Type cast without changing bit representation |
| 148 | `0x645fe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x645fe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x645fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 151 | `0x645fe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x645fec` | **INT_ADD** | `(unique, 0x10000393, 8)` | `(unique, 0x1000038b, 8), (const, 0x3, 8)` | Integer addition |
| 153 | `0x645fec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 154 | `0x645fec` | **CAST** | `(unique, 0x1000038b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 155 | `0x645fec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000393, 8)` | Type cast without changing bit representation |
| 156 | `0x645ff0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x645ff4` | **INT_ADD** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000039b, 8), (const, 0x3, 8)` | Integer addition |
| 158 | `0x645ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 159 | `0x645ff4` | **CAST** | `(unique, 0x1000039b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 160 | `0x645ff4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a3, 8)` | Type cast without changing bit representation |
| 161 | `0x645ff8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x645ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x645ffc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x646000` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x646004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 166 | `0x646004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x646010` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x646014` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x64601c` | **PTRADD** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x64601c` | **PTRADD** | `(register, 0x5048, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x646024` | **PTRADD** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x646024` | **PTRADD** | `(register, 0x5048, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x646028` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x646034` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x646034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x64603c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 177 | `0x64603c` | **CBRANCH** | `` | `(ram, 0x645f6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 178 | `0x64603c` | **COPY** | `(unique, 0x100002cb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 179 | `0x64603c` | **COPY** | `(unique, 0x100002fb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 180 | `0x646044` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100002d3, 8), (unique, 0x100002cb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x646044` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000303, 8), (unique, 0x100002fb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x646048` | **CALL** | `` | `(ram, 0x3236e0, 8), (register, 0x4098, 8)` | Direct function call |
| 183 | `0x646048` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x646048` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x64604c` | **INT_ADD** | `(unique, 0x100003b3, 8)` | `(unique, 0x100003ab, 8), (const, 0x30, 8)` | Integer addition |
| 186 | `0x64604c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x64604c` | **CAST** | `(unique, 0x100003ab, 8)` | `(unique, 0x10000293, 8)` | Type cast without changing bit representation |
| 188 | `0x64604c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003b3, 8)` | Type cast without changing bit representation |
| 189 | `0x646050` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x646050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x646058` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4098, 8)` | Direct function call |
| 192 | `0x646058` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x646058` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x64605c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 195 | `0x64605c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x646074` | **CALL** | `` | `(ram, 0x31d110, 8), (register, 0x4000, 8)` | Direct function call |
| 197 | `0x646074` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100002bb, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x646074` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x646074` | **COPY** | `(unique, 0x100002bb, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 200 | `0x64607c` | **CALL** | `` | `(ram, 0x3191c0, 8), (register, 0x4000, 8)` | Direct function call |
| 201 | `0x64607c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x64607c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x646080` | **INT_ADD** | `(unique, 0x100003c3, 8)` | `(unique, 0x100003bb, 8), (const, 0x30, 8)` | Integer addition |
| 204 | `0x646080` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x646080` | **CAST** | `(unique, 0x100003bb, 8)` | `(unique, 0x1000029b, 8)` | Type cast without changing bit representation |
| 206 | `0x646080` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003c3, 8)` | Type cast without changing bit representation |
| 207 | `0x646084` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x646084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x64608c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 210 | `0x64608c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x64608c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x646090` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 213 | `0x646090` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6460a8` | **CALL** | `` | `(ram, 0x31d110, 8), (register, 0x4000, 8)` | Direct function call |
| 215 | `0x6460a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6460a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100002eb, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6460a8` | **COPY** | `(unique, 0x100002eb, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 218 | `0x6460b0` | **CALL** | `` | `(ram, 0x3191c0, 8), (register, 0x4000, 8)` | Direct function call |
| 219 | `0x6460b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6460b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6460b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x6460b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6460b8` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 224 | `0x6460b8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 225 | `0x6460bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 226 | `0x6460bc` | **CBRANCH** | `` | `(ram, 0x6460f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 227 | `0x6460c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 228 | `0x6460d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48400, 8), (unique, 0x23700, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x6460e0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48400, 8), (unique, 0x23700, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x6460f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6460f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6460f8` | **CALL** | `` | `(ram, 0x3300d0, 8), (register, 0x4098, 8)` | Direct function call |
| 233 | `0x6460f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6460f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6460fc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 236 | `0x64611c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRStack_88 | (unique, 0x48700, 8) | ? | — | 131 | 1477 | 1346 |
| pRStack_88 | (register, 0x5048, 8) | ? | — | 1477 | 1802 | 325 |
| pRStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1477 | 1802 | 325 |
| pRVar4 | (unique, 0x10000293, 8) | ? | — | 1815 | 1850 | 35 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 462 | 1813 | 1351 |
| pRVar2 | (unique, 0xc000, 8) | ? | — | 297 | 1795 | 1498 |
| puVar1 | (unique, 0xbc00, 8) | ? | — | 284 | 1847 | 1563 |
| pRVar8 | (unique, 0x23700, 8) | ? | — | 1055 | 1799 | 744 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 119 | 1055 | 936 |
| pRVar8 | (register, 0x40a8, 8) | ? | — | 1055 | 1799 | 744 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 1053 | 1796 | 743 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 115 | 1053 | 938 |
| pRVar7 | (register, 0x40a0, 8) | ? | — | 1053 | 1848 | 795 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 98 | 119 | 21 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 127 | 148 | 21 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 395 | 415 | 20 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 422 | 442 | 20 |
| pRVar5 | (unique, 0x1000029b, 8) | ? | — | 1816 | 1852 | 36 |
| pRVar12 | (register, 0x4098, 8) | ? | — | 93 | 1806 | 1713 |
| pRVar12 | (register, 0x4098, 8) | ? | — | 390 | 1811 | 1421 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 191 | 1368 | 1177 |
| iVar11 | (register, 0x4040, 4) | ? | — | 191 | 1368 | 1177 |
| iVar11 | (register, 0x4040, 4) | ? | — | 1367 | 1368 | 1 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 1059 | 1797 | 738 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 148 | 1059 | 911 |
| pRVar10 | (register, 0x40b8, 8) | ? | — | 1059 | 1797 | 738 |
| pRVar9 | (unique, 0x23700, 8) | ? | — | 1057 | 1794 | 737 |
| pRVar9 | (register, 0x4000, 8) | ? | — | 144 | 1057 | 913 |
| pRVar9 | (register, 0x40b0, 8) | ? | — | 251 | 1846 | 1595 |
| pRStack_98 | (register, 0x4040, 8) | ? | — | 140 | 1437 | 1297 |
| pRStack_98 | (register, 0x5048, 8) | ? | — | 1437 | 1804 | 367 |
| pRStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1437 | 1804 | 367 |
| local_a0 | (register, 0x4040, 8) | ? | — | 111 | 1417 | 1306 |
| local_a0 | (register, 0x5040, 8) | ? | — | 1417 | 1803 | 386 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1417 | 1803 | 386 |
| pRVar16 | (unique, 0x23700, 8) | ? | — | 1065 | 1828 | 763 |
| pRVar16 | (unique, 0x48400, 8) | ? | — | 129 | 1825 | 1696 |
| pRVar16 | (unique, 0x48400, 8) | ? | — | 424 | 1826 | 1402 |
| pRVar16 | (register, 0x40d8, 8) | ? | — | 1065 | 1774 | 709 |
| local_90 | (unique, 0x48700, 8) | ? | — | 102 | 1457 | 1355 |
| local_90 | (register, 0x5040, 8) | ? | — | 1457 | 1801 | 344 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1457 | 1801 | 344 |
| pRVar15 | (unique, 0x23700, 8) | ? | — | 1061 | 1822 | 761 |
| pRVar15 | (unique, 0x48400, 8) | ? | — | 100 | 1819 | 1719 |
| pRVar15 | (unique, 0x48400, 8) | ? | — | 397 | 1820 | 1423 |
| pRVar15 | (register, 0x40c0, 8) | ? | — | 1061 | 1775 | 714 |
| pRVar14 | (register, 0x40a0, 8) | ? | — | 417 | 1809 | 1392 |
| pRVar14 | (register, 0x40b0, 8) | ? | — | 121 | 1770 | 1649 |
| pRVar13 | (register, 0x40a0, 8) | ? | — | 95 | 1765 | 1670 |
| pRVar13 | (register, 0x40a8, 8) | ? | — | 392 | 1808 | 1416 |
| pRVar13 | (register, 0x40d0, 8) | ? | — | 419 | 1810 | 1391 |
| pRVar13 | (register, 0x40e0, 8) | ? | — | 124 | 1769 | 1645 |
| local_70 | (unique, 0x24100, 8) | ? | — | 1530 | 1812 | 282 |
| local_70 | (unique, 0x100002a3, 8) | ? | — | 1513 | 1817 | 304 |
| local_70 | (unique, 0x100002ab, 8) | ? | — | 1514 | 1818 | 304 |
| local_70 | (unique, 0x100002b3, 8) | ? | — | 1516 | 1819 | 303 |
| local_70 | (unique, 0x100002bb, 8) | ? | — | 1524 | 1820 | 296 |
| local_70 | (unique, 0x100002c3, 8) | ? | — | 1531 | 1821 | 290 |
| local_70 | (unique, 0x100002cb, 8) | ? | — | 1531 | 1822 | 291 |
| local_70 | (unique, 0x100002d3, 8) | ? | — | 1532 | 1823 | 291 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1513 | 1513 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1514 | 1515 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1515 | 1515 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1516 | 1517 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1517 | 1518 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1518 | 1519 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1519 | 1520 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1520 | 1521 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1521 | 1823 | 302 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1531 | 1800 | 269 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1522 | 1532 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1522 | 1523 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1523 | 1523 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1524 | 1525 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1525 | 1526 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1526 | 1527 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1527 | 1528 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1528 | 1530 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1529 | 1530 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1529 | 1529 | 0 |
| pName1 | (register, 0x4008, 8) | ? | — | 1831 | 1831 | 0 |
| local_68 | (unique, 0x24100, 8) | ? | — | 1550 | 1813 | 263 |
| local_68 | (unique, 0x100002e3, 8) | ? | — | 1539 | 1825 | 286 |
| local_68 | (unique, 0x100002eb, 8) | ? | — | 1547 | 1826 | 279 |
| local_68 | (unique, 0x100002f3, 8) | ? | — | 1551 | 1827 | 276 |
| local_68 | (unique, 0x100002fb, 8) | ? | — | 1551 | 1828 | 277 |
| local_68 | (unique, 0x10000303, 8) | ? | — | 1552 | 1829 | 277 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 50 | 1533 | 1483 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1533 | 1815 | 282 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 83 | 1534 | 1451 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1534 | 1816 | 282 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1535 | 1536 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1536 | 1537 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1537 | 1538 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1538 | 1538 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1539 | 1540 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1540 | 1541 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1541 | 1829 | 288 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1551 | 1805 | 254 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1542 | 1552 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1542 | 1543 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1543 | 1544 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1544 | 1545 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1545 | 1546 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1546 | 1546 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1547 | 1548 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1548 | 1550 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1549 | 1550 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1549 | 1549 | 0 |
| pClump | (register, 0x4000, 8) | ? | — | 65 | 87 | 22 |
| pName2 | (register, 0x4010, 8) | ? | — | 1832 | 1832 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName1 | char * | 1 |
| pClump | RpClump * | 1 |
| pName2 | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar8 | RwMatrixWeights * | (register, 0x4000, 8) |
| pRVar7 | RwUInt32 * | (register, 0x4000, 8) |
| pRVar6 | RpSkin * | (register, 0x4000, 8) |
| pRVar6 | RpSkin * | (register, 0x4000, 8) |
| pRVar6 | RpSkin * | (register, 0x4000, 8) |
| pRVar6 | RpSkin * | (register, 0x4000, 8) |
| pRVar10 | RwMatrixWeights * | (register, 0x4000, 8) |
| pRVar9 | RwUInt32 * | (register, 0x4000, 8) |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRStack_88 | (stack, 0xffffffffffffff78, 8) | 0x645f6c | PTRSUB@0x645f90, PTRSUB@0x645f98, PTRSUB@0x645fa0, PTRADD@0x64601c |
| pRVar8 | (register, 0x40a8, 8) | 0x645f6c | PTRSUB@0x645fc8, PTRSUB@0x645fd8, PTRSUB@0x645fe8, PTRSUB@0x646004, PTRADD@0x646010 |
| pRVar7 | (register, 0x40a0, 8) | 0x645f6c | CAST@0x645fc0, CAST@0x645fd0, CAST@0x645fe0, CAST@0x645ff4, PTRADD@0x645ffc |
| iVar11 | (register, 0x4040, 4) | 0x645f6c | INT_ADD@0x645f70 |
| pRVar10 | (register, 0x40b8, 8) | 0x645f6c | PTRSUB@0x645fc4, PTRSUB@0x645fd4, PTRSUB@0x645fe4, PTRSUB@0x645ff8, PTRADD@0x646000 |
| pRVar9 | (register, 0x40b0, 8) | 0x645f6c | LOAD@0x645fbc, CAST@0x645fcc, CAST@0x645fdc, CAST@0x645fec, PTRADD@0x645ff0 |
| pRStack_98 | (stack, 0xffffffffffffff68, 8) | 0x645f6c | PTRSUB@0x645fac, PTRSUB@0x645fb4, PTRADD@0x646024 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x645f6c | PTRSUB@0x645fb0, PTRSUB@0x645fb8, PTRADD@0x646024 |
| pRVar16 | (register, 0x40d8, 8) | 0x645f6c | PTRSUB@0x645f6c, PTRSUB@0x645f78 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x645f6c | PTRSUB@0x645f94, PTRSUB@0x645f9c, PTRSUB@0x645fa4, PTRADD@0x64601c |
| pRVar15 | (register, 0x40c0, 8) | 0x645f6c | PTRSUB@0x645f74, PTRSUB@0x645f7c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x645f6c | PTRSUB@0x645f88, PTRADD@0x646014 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x646044 | INDIRECT@0x646048 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6460f4 | INDIRECT@0x6460f8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x645f6c | PTRSUB@0x645f84, PTRADD@0x646028 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x646044 | INDIRECT@0x646048 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6460f4 | INDIRECT@0x6460f8 |

### SSA Def-Use Graph

Nodes: 111 | Edges: 277

## Decompiler AST

Nodes: 481 | Edges: 480

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x645e64 | — |
| block_1 | BlockNode | B1 | 0x645f58 | — |
| block_2 | BlockNode | B2 | 0x645f6c | — |
| block_3 | BlockNode | B3 | 0x646044 | — |
| block_4 | BlockNode | B4 | 0x6460c0 | — |
| block_5 | BlockNode | B5 | 0x6460f4 | — |
| stmt_0 | StmtNode | assignment | 0x645e84 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x645e94 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | call | 0x645ea0 | 2 |
| expr_5 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000d7, 8), (uni... | — | — |
| stmt_6 | StmtNode | assignment | 0x645ea0 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x100002a3, 8), (const, 0x41, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x645ea0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x41, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x645ea0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0x643e7c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x645ea0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000293, 8) (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x645ea0 | 7 |
| expr_15 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x10000313, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x645ea0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000313, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x645ea8 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x645eb4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x645ebc | 11 |
| expr_23 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000df, 8), (uni... | — | — |
| stmt_24 | StmtNode | assignment | 0x645ebc | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x100002ab, 8), (const, 0x57, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x645ebc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x57, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x645ebc | 14 |
| expr_29 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0x643e7c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x645ebc | 15 |
| expr_31 | ExprNode | (unique, 0x1000029b, 8) (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x645ebc | 16 |
| expr_33 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x1000031b, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x645ebc | 17 |
| expr_35 | ExprNode | (unique, 0x1000031b, 8) (register, 0x4010, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x645ec8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x10000323, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | load | 0x645ec8 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x645ec8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000323, 8) (unique, 0x10000293, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x645ec8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032b, 8) | — | — |
| stmt_44 | StmtNode | load | 0x645ecc | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x645ecc | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0xa0, 8) | — | — |
| stmt_48 | StmtNode | call | 0x645ed4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4098, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x645ed4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x62, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x645ed4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x62, 4) | — | — |
| stmt_54 | StmtNode | load | 0x645ed8 | 27 |
| expr_55 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_56 | StmtNode | load | 0x645ed8 | 28 |
| expr_57 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x645ed8 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x645ed8 | 30 |
| expr_61 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | load | 0x645ee8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x645ee8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x48, 8) | — | — |
| stmt_66 | StmtNode | call | 0x645ef0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x31d110, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x645ef0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x100002b3, 8), (const, 0x73, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x645ef0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x73, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x645ef0 | 36 |
| expr_73 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x48400, 8) | — | — |
| stmt_74 | StmtNode | call | 0x645efc | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x3191c0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x645efc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x77, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x645efc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x77, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x645f00 | 40 |
| expr_81 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x10000333, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | load | 0x645f00 | 41 |
| expr_83 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x645f00 | 42 |
| expr_85 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000029b, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x645f00 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033b, 8) | — | — |
| stmt_88 | StmtNode | load | 0x645f08 | 44 |
| expr_89 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x645f08 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0xa0, 8) | — | — |
| stmt_92 | StmtNode | call | 0x645f10 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x40b0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x645f10 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x7f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x645f10 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7f, 4) | — | — |
| stmt_98 | StmtNode | load | 0x645f14 | 49 |
| expr_99 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_100 | StmtNode | load | 0x645f14 | 50 |
| expr_101 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x645f14 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (register, 0x40e0, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x645f14 | 52 |
| expr_105 | ExprNode | (unique, 0x48500, 8) (register, 0x40e0, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | load | 0x645f24 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x645f24 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x48, 8) | — | — |
| stmt_110 | StmtNode | call | 0x645f2c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x31d110, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x645f2c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x90, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x645f2c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100002e3, 8), (const, 0x90, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x645f2c | 58 |
| expr_117 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x48400, 8) | — | — |
| stmt_118 | StmtNode | call | 0x645f38 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x3191c0, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x645f38 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x94, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x645f38 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x94, 4) | — | — |
| stmt_124 | StmtNode | call | 0x645f48 | 62 |
| expr_125 | ExprNode | None (ram, 0x3257b0, 8), (register, 0x4098, 8), (const, 0xfff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x645f48 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x9b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x645f48 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x9b, 4) | — | — |
| stmt_130 | StmtNode | load | 0x645f4c | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x645f4c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x1c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x645f54 | 67 |
| expr_135 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x645f54 | 68 |
| expr_137 | ExprNode | None (ram, 0x646044, 1), (unique, 0x2400, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x645f54 | 69 |
| expr_139 | ExprNode | (unique, 0x100002d3, 8) (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x645f54 | 70 |
| expr_141 | ExprNode | (unique, 0x10000303, 8) (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x645f60 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x645f68 | 72 |
| expr_145 | ExprNode | (unique, 0x100002c3, 8) (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x645f68 | 73 |
| expr_147 | ExprNode | (unique, 0x100002f3, 8) (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_148 | StmtNode | load | 0x645f6c | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000013f, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x645f6c | 75 |
| expr_151 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x645f6c | 76 |
| expr_153 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x645f6c | 77 |
| expr_155 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x645f6c | 78 |
| expr_157 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x645f6c | 79 |
| expr_159 | ExprNode | (register, 0x40c0, 8) (unique, 0x48400, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x645f6c | 80 |
| expr_161 | ExprNode | (register, 0x40d8, 8) (unique, 0x48400, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x645f6c | 81 |
| expr_163 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x645f6c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff60, 8) (register, 0x4040, 8), (register, 0x5040, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x645f6c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff68, 8) (register, 0x4040, 8), (register, 0x5048, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x645f6c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x48700, 8), (register, 0x5040, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x645f6c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff78, 8) (unique, 0x48700, 8), (register, 0x5048, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x645f6c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x100002c3, 8), (unique, 0x100002cb, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x645f6c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100002f3, 8), (unique, 0x100002fb, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x645f6c | 88 |
| expr_177 | ExprNode | (unique, 0x1000013f, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x645f70 | 89 |
| expr_179 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | store | 0x645f74 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x645f74 | 91 |
| expr_183 | ExprNode | (unique, 0x10000147, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | load | 0x645f78 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x645f78 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x40d8, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | store | 0x645f7c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x645f7c | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | load | 0x645f84 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x645f84 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | store | 0x645f88 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x645f88 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (stack, 0xffffffffffffff90, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | load | 0x645f90 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x645f90 | 101 |
| expr_203 | ExprNode | (unique, 0x1000016f, 8) (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | store | 0x645f94 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x645f94 | 103 |
| expr_207 | ExprNode | (unique, 0x10000177, 8) (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x645f98 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x645f98 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (stack, 0xffffffffffffff78, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | store | 0x645f9c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x645f9c | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | load | 0x645fa0 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x645fa0 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (stack, 0xffffffffffffff78, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | store | 0x645fa4 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x645fa4 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (stack, 0xffffffffffffff70, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | load | 0x645fac | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000019f, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x645fac | 113 |
| expr_227 | ExprNode | (unique, 0x1000019f, 8) (stack, 0xffffffffffffff68, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | store | 0x645fb0 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x48f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x645fb0 | 115 |
| expr_231 | ExprNode | (unique, 0x100001a7, 8) (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | load | 0x645fb4 | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x645fb4 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (stack, 0xffffffffffffff68, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | store | 0x645fb8 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x645fb8 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (stack, 0xffffffffffffff60, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | load | 0x645fbc | 120 |
| expr_241 | ExprNode | (unique, 0x1000028f, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x645fbc | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000028f, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | store | 0x645fc0 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000343, 8), (unique, 0x4a100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x645fc0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000343, 8) (register, 0x40a0, 8) | — | — |
| stmt_248 | StmtNode | load | 0x645fc4 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001bf, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x645fc4 | 125 |
| expr_251 | ExprNode | (unique, 0x100001bf, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | store | 0x645fc8 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x48f00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x645fc8 | 127 |
| expr_255 | ExprNode | (unique, 0x100001c7, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x645fcc | 128 |
| expr_257 | ExprNode | (unique, 0x10000353, 8) (unique, 0x1000034b, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | load | 0x645fcc | 129 |
| expr_259 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x645fcc | 130 |
| expr_261 | ExprNode | (unique, 0x1000034b, 8) (register, 0x40b0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x645fcc | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000353, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x645fd0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000035b, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | store | 0x645fd0 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x645fd0 | 134 |
| expr_269 | ExprNode | (unique, 0x1000035b, 8) (register, 0x40a0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x645fd0 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000363, 8) | — | — |
| stmt_272 | StmtNode | load | 0x645fd4 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x645fd4 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | store | 0x645fd8 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x645fd8 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x645fdc | 140 |
| expr_281 | ExprNode | (unique, 0x10000373, 8) (unique, 0x1000036b, 8), (const, 0x2, 8) | — | — |
| stmt_282 | StmtNode | load | 0x645fdc | 141 |
| expr_283 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x645fdc | 142 |
| expr_285 | ExprNode | (unique, 0x1000036b, 8) (register, 0x40b0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x645fdc | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000373, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x645fe0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000383, 8) (unique, 0x1000037b, 8), (const, 0x2, 8) | — | — |
| stmt_290 | StmtNode | store | 0x645fe0 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x645fe0 | 146 |
| expr_293 | ExprNode | (unique, 0x1000037b, 8) (register, 0x40a0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x645fe0 | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000383, 8) | — | — |
| stmt_296 | StmtNode | load | 0x645fe4 | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x645fe4 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | store | 0x645fe8 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x645fe8 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x645fec | 152 |
| expr_305 | ExprNode | (unique, 0x10000393, 8) (unique, 0x1000038b, 8), (const, 0x3, 8) | — | — |
| stmt_306 | StmtNode | load | 0x645fec | 153 |
| expr_307 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x645fec | 154 |
| expr_309 | ExprNode | (unique, 0x1000038b, 8) (register, 0x40b0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x645fec | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000393, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x645ff0 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x645ff4 | 157 |
| expr_315 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000039b, 8), (const, 0x3, 8) | — | — |
| stmt_316 | StmtNode | store | 0x645ff4 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x645ff4 | 159 |
| expr_319 | ExprNode | (unique, 0x1000039b, 8) (register, 0x40a0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x645ff4 | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003a3, 8) | — | — |
| stmt_322 | StmtNode | load | 0x645ff8 | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x645ff8 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0xc, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x645ffc | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x646000 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_330 | StmtNode | store | 0x646004 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x646004 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0xc, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x646010 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x646014 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (stack, 0xffffffffffffff90, 8), (const, 0x1, 8), (const,... | — | — |
| stmt_338 | StmtNode | assignment | 0x64601c | 169 |
| expr_339 | ExprNode | (register, 0x5040, 8) (stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const... | — | — |
| stmt_340 | StmtNode | assignment | 0x64601c | 170 |
| expr_341 | ExprNode | (register, 0x5048, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1, 8), (const... | — | — |
| stmt_342 | StmtNode | assignment | 0x646024 | 171 |
| expr_343 | ExprNode | (register, 0x5040, 8) (stack, 0xffffffffffffff60, 8), (const, 0x1, 8), (const... | — | — |
| stmt_344 | StmtNode | assignment | 0x646024 | 172 |
| expr_345 | ExprNode | (register, 0x5048, 8) (stack, 0xffffffffffffff68, 8), (const, 0x1, 8), (const... | — | — |
| stmt_346 | StmtNode | assignment | 0x646028 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1, 8), (const,... | — | — |
| stmt_348 | StmtNode | load | 0x646034 | 174 |
| expr_349 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x646034 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x1c, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x64603c | 176 |
| expr_353 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x64603c | 177 |
| expr_355 | ExprNode | None (ram, 0x645f6c, 1), (unique, 0x2400, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x64603c | 178 |
| expr_357 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x64603c | 179 |
| expr_359 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x646044 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x100002d3, 8), (unique, 0x100002cb, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x646044 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000303, 8), (unique, 0x100002fb, 8) | — | — |
| stmt_364 | StmtNode | call | 0x646048 | 182 |
| expr_365 | ExprNode | None (ram, 0x3236e0, 8), (register, 0x4098, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x646048 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x184, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x646048 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x184, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x64604c | 185 |
| expr_371 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100003ab, 8), (const, 0x30, 8) | — | — |
| stmt_372 | StmtNode | load | 0x64604c | 186 |
| expr_373 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x64604c | 187 |
| expr_375 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x10000293, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x64604c | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b3, 8) | — | — |
| stmt_378 | StmtNode | load | 0x646050 | 189 |
| expr_379 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x646050 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0xa0, 8) | — | — |
| stmt_382 | StmtNode | call | 0x646058 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4098, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x646058 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x18b, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x646058 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x18b, 4) | — | — |
| stmt_388 | StmtNode | load | 0x64605c | 194 |
| expr_389 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x64605c | 195 |
| expr_391 | ExprNode | (unique, 0xef00, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_392 | StmtNode | call | 0x646074 | 196 |
| expr_393 | ExprNode | None (ram, 0x31d110, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x646074 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x100002bb, 8), (const, 0x19c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x646074 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x19c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x646074 | 199 |
| expr_399 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x48400, 8) | — | — |
| stmt_400 | StmtNode | call | 0x64607c | 200 |
| expr_401 | ExprNode | None (ram, 0x3191c0, 8), (register, 0x4000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x64607c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x19f, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x64607c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x19f, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x646080 | 203 |
| expr_407 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100003bb, 8), (const, 0x30, 8) | — | — |
| stmt_408 | StmtNode | load | 0x646080 | 204 |
| expr_409 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x646080 | 205 |
| expr_411 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x1000029b, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x646080 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c3, 8) | — | — |
| stmt_414 | StmtNode | load | 0x646084 | 207 |
| expr_415 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x646084 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0xa0, 8) | — | — |
| stmt_418 | StmtNode | call | 0x64608c | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x40a0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x64608c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x1a6, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x64608c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1a6, 4) | — | — |
| stmt_424 | StmtNode | load | 0x646090 | 212 |
| expr_425 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x646090 | 213 |
| expr_427 | ExprNode | (unique, 0xef00, 8) (register, 0x40d0, 8), (const, 0x18, 8) | — | — |
| stmt_428 | StmtNode | call | 0x6460a8 | 214 |
| expr_429 | ExprNode | None (ram, 0x31d110, 8), (register, 0x4000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6460a8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x1b7, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6460a8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100002eb, 8), (const, 0x1b7, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6460a8 | 217 |
| expr_435 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x48400, 8) | — | — |
| stmt_436 | StmtNode | call | 0x6460b0 | 218 |
| expr_437 | ExprNode | None (ram, 0x3191c0, 8), (register, 0x4000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6460b0 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x1ba, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6460b0 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1ba, 4) | — | — |
| stmt_442 | StmtNode | load | 0x6460b4 | 221 |
| expr_443 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6460b4 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x1c, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6460b8 | 223 |
| expr_447 | ExprNode | (unique, 0x7a800, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6460b8 | 224 |
| expr_449 | ExprNode | (register, 0x4040, 8) (unique, 0x7a800, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6460bc | 225 |
| expr_451 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x6460bc | 226 |
| expr_453 | ExprNode | None (ram, 0x6460f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x6460c0 | 227 |
| expr_455 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6460d8 | 228 |
| expr_457 | ExprNode | (unique, 0x24100, 8) (unique, 0x48400, 8), (unique, 0x23700, 8), (const, 0xc, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6460e0 | 229 |
| expr_459 | ExprNode | (unique, 0x24100, 8) (unique, 0x48400, 8), (unique, 0x23700, 8), (const, 0xc, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6460f4 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (unique, 0x241... | — | — |
| stmt_462 | StmtNode | assignment | 0x6460f4 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (unique, 0x241... | — | — |
| stmt_464 | StmtNode | call | 0x6460f8 | 232 |
| expr_465 | ExprNode | None (ram, 0x3300d0, 8), (register, 0x4098, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6460f8 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x21a, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6460f8 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x21a, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6460fc | 235 |
| expr_471 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_472 | StmtNode | return | 0x64611c | 236 |
| expr_473 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x645e84 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x645e94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x645ea0 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x100000d7, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000d7, 8),... | inferred |
| 3 | 0x645ea0 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x100002a3, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100002a3, 8), (const, 0x41, 4) | inferred |
| 4 | 0x645ea0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x41, 4) | inferred |
| 5 | 0x645ea0 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0x643e7c, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0x643e7c, 8) | inferred |
| 6 | 0x645ea0 | (unique, 0x10000293, 8) = copy((stack, 0xffffffffffffff98, 8)) | (unique, 0x10000293, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 7 | 0x645ea0 | (unique, 0x100002a3, 8) = copy((unique, 0x10000313, 8)) | (unique, 0x100002a3, 8) | (unique, 0x10000313, 8) | inferred |
| 8 | 0x645ea0 | (unique, 0x10000313, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000313, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x645ea8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 10 | 0x645eb4 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x645ebc | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x100000df, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000df, 8),... | inferred |
| 12 | 0x645ebc | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x100002ab, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100002ab, 8), (const, 0x57, 4) | inferred |
| 13 | 0x645ebc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x57, 4) | inferred |
| 14 | 0x645ebc | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0x643e7c, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0x643e7c, 8) | inferred |
| 15 | 0x645ebc | (unique, 0x1000029b, 8) = copy((stack, 0xffffffffffffff98, 8)) | (unique, 0x1000029b, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 16 | 0x645ebc | (unique, 0x100002ab, 8) = copy((unique, 0x1000031b, 8)) | (unique, 0x100002ab, 8) | (unique, 0x1000031b, 8) | inferred |
| 17 | 0x645ebc | (unique, 0x1000031b, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000031b, 8) | (register, 0x4010, 8) | inferred |
| 18 | 0x645ec8 | (unique, 0x1000032b, 8) = (unique, 0x10000323, 8) + (const, 0x30, 8) | (unique, 0x1000032b, 8) | (unique, 0x10000323, 8), (const, 0x30, 8) | exact |
| 19 | 0x645ec8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x645ec8 | (unique, 0x10000323, 8) = cast((unique, 0x10000293, 8)) | (unique, 0x10000323, 8) | (unique, 0x10000293, 8) | inferred |
| 21 | 0x645ec8 | (unique, 0xc200, 8) = cast((unique, 0x1000032b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032b, 8) | inferred |
| 22 | 0x645ecc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x645ecc | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0xa0, 8) | inferred |
| 24 | 0x645ed4 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4098, 8) | inferred |
| 25 | 0x645ed4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x62, 4) | inferred |
| 26 | 0x645ed4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x62, 4) | inferred |
| 27 | 0x645ed8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 28 | 0x645ed8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 29 | 0x645ed8 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 30 | 0x645ed8 | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 31 | 0x645ee8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x645ee8 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x48, 8) | inferred |
| 33 | 0x645ef0 | (register, 0x4000, 8) = (ram, 0x31d110, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31d110, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x645ef0 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x100002b3, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100002b3, 8), (const, 0x73, 4) | inferred |
| 35 | 0x645ef0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x73, 4) | inferred |
| 36 | 0x645ef0 | (unique, 0x100002b3, 8) = copy((unique, 0x48400, 8)) | (unique, 0x100002b3, 8) | (unique, 0x48400, 8) | inferred |
| 37 | 0x645efc | (register, 0x4000, 8) = (ram, 0x3191c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3191c0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x645efc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x77, 4) | inferred |
| 39 | 0x645efc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x77, 4) | inferred |
| 40 | 0x645f00 | (unique, 0x1000033b, 8) = (unique, 0x10000333, 8) + (const, 0x30, 8) | (unique, 0x1000033b, 8) | (unique, 0x10000333, 8), (const, 0x30, 8) | exact |
| 41 | 0x645f00 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x645f00 | (unique, 0x10000333, 8) = cast((unique, 0x1000029b, 8)) | (unique, 0x10000333, 8) | (unique, 0x1000029b, 8) | inferred |
| 43 | 0x645f00 | (unique, 0xc200, 8) = cast((unique, 0x1000033b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033b, 8) | inferred |
| 44 | 0x645f08 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x645f08 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0xa0, 8) | inferred |
| 46 | 0x645f10 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x40b0, 8) | inferred |
| 47 | 0x645f10 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x7f, 4) | inferred |
| 48 | 0x645f10 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7f, 4) | inferred |
| 49 | 0x645f14 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 50 | 0x645f14 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 51 | 0x645f14 | (unique, 0xef00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40e0, 8), (const, 0x18, 8) | inferred |
| 52 | 0x645f14 | (unique, 0x48500, 8) = ptrsub((register, 0x40e0, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x40e0, 8), (const, 0x20, 8) | inferred |
| 53 | 0x645f24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x645f24 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x48, 8) | inferred |
| 55 | 0x645f2c | (register, 0x4000, 8) = (ram, 0x31d110, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31d110, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x645f2c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x90, 4) | inferred |
| 57 | 0x645f2c | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100002e3, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100002e3, 8), (const, 0x90, 4) | inferred |
| 58 | 0x645f2c | (unique, 0x100002e3, 8) = copy((unique, 0x48400, 8)) | (unique, 0x100002e3, 8) | (unique, 0x48400, 8) | inferred |
| 59 | 0x645f38 | (register, 0x4000, 8) = (ram, 0x3191c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3191c0, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x645f38 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x94, 4) | inferred |
| 61 | 0x645f38 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x94, 4) | inferred |
| 62 | 0x645f48 | (ram, 0x3257b0, 8)((register, 0x4098, 8), (const, 0xfff, 4)) |  | (ram, 0x3257b0, 8), (register, 0x4098, 8), (const, 0xfff, 4) | inferred |
| 63 | 0x645f48 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x9b, 4) | inferred |
| 64 | 0x645f48 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9b, 4) | inferred |
| 65 | 0x645f4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x645f4c | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x1c, 8) | inferred |
| 67 | 0x645f54 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 68 | 0x645f54 | if ((unique, 0x2400, 1)) goto (ram, 0x646044, 1) |  | (ram, 0x646044, 1), (unique, 0x2400, 1) | inferred |
| 69 | 0x645f54 | (unique, 0x100002d3, 8) = copy((stack, 0xffffffffffffff90, 8)) | (unique, 0x100002d3, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 70 | 0x645f54 | (unique, 0x10000303, 8) = copy((stack, 0xffffffffffffff98, 8)) | (unique, 0x10000303, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 71 | 0x645f60 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x645f68 | (unique, 0x100002c3, 8) = copy((stack, 0xffffffffffffff90, 8)) | (unique, 0x100002c3, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 73 | 0x645f68 | (unique, 0x100002f3, 8) = copy((stack, 0xffffffffffffff98, 8)) | (unique, 0x100002f3, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 74 | 0x645f6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000013f, 8) | exact |
| 75 | 0x645f6c | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x645f6c | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x645f6c | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 78 | 0x645f6c | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x645f6c | (register, 0x40c0, 8) = phi((unique, 0x48400, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x48400, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x645f6c | (register, 0x40d8, 8) = phi((unique, 0x48400, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (unique, 0x48400, 8), (unique, 0x23700, 8) | inferred |
| 81 | 0x645f6c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 82 | 0x645f6c | (stack, 0xffffffffffffff60, 8) = phi((register, 0x4040, 8), (register, 0x5040, 8)) | (stack, 0xffffffffffffff60, 8) | (register, 0x4040, 8), (register, 0x5040, 8) | inferred |
| 83 | 0x645f6c | (stack, 0xffffffffffffff68, 8) = phi((register, 0x4040, 8), (register, 0x5048, 8)) | (stack, 0xffffffffffffff68, 8) | (register, 0x4040, 8), (register, 0x5048, 8) | inferred |
| 84 | 0x645f6c | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x48700, 8), (register, 0x5040, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x48700, 8), (register, 0x5040, 8) | inferred |
| 85 | 0x645f6c | (stack, 0xffffffffffffff78, 8) = phi((unique, 0x48700, 8), (register, 0x5048, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x48700, 8), (register, 0x5048, 8) | inferred |
| 86 | 0x645f6c | (stack, 0xffffffffffffff90, 8) = phi((unique, 0x100002c3, 8), (unique, 0x100002cb, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100002c3, 8), (unique, 0x100002cb, 8) | inferred |
| 87 | 0x645f6c | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x100002f3, 8), (unique, 0x100002fb, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100002f3, 8), (unique, 0x100002fb, 8) | inferred |
| 88 | 0x645f6c | (unique, 0x1000013f, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 89 | 0x645f70 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 90 | 0x645f74 | *((unique, 0x10000147, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x48f00, 4) | exact |
| 91 | 0x645f74 | (unique, 0x10000147, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 92 | 0x645f78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x645f78 | (unique, 0xc000, 8) = ptrsub((register, 0x40d8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40d8, 8), (const, 0x4, 8) | inferred |
| 94 | 0x645f7c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 95 | 0x645f7c | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 96 | 0x645f84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x645f84 | (unique, 0xc000, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8, 8) | inferred |
| 98 | 0x645f88 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 99 | 0x645f88 | (unique, 0xc000, 8) = ptrsub((stack, 0xffffffffffffff90, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x8, 8) | inferred |
| 100 | 0x645f90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 101 | 0x645f90 | (unique, 0x1000016f, 8) = ptrsub((stack, 0xffffffffffffff78, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | inferred |
| 102 | 0x645f94 | *((unique, 0x10000177, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x48f00, 4) | exact |
| 103 | 0x645f94 | (unique, 0x10000177, 8) = ptrsub((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 104 | 0x645f98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x645f98 | (unique, 0xc000, 8) = ptrsub((stack, 0xffffffffffffff78, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x4, 8) | inferred |
| 106 | 0x645f9c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 107 | 0x645f9c | (unique, 0xc000, 8) = ptrsub((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 108 | 0x645fa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x645fa0 | (unique, 0xc000, 8) = ptrsub((stack, 0xffffffffffffff78, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x8, 8) | inferred |
| 110 | 0x645fa4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 111 | 0x645fa4 | (unique, 0xc000, 8) = ptrsub((stack, 0xffffffffffffff70, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x8, 8) | inferred |
| 112 | 0x645fac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000019f, 8) | exact |
| 113 | 0x645fac | (unique, 0x1000019f, 8) = ptrsub((stack, 0xffffffffffffff68, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 8) | inferred |
| 114 | 0x645fb0 | *((unique, 0x100001a7, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x48f00, 4) | exact |
| 115 | 0x645fb0 | (unique, 0x100001a7, 8) = ptrsub((stack, 0xffffffffffffff60, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | inferred |
| 116 | 0x645fb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x645fb4 | (unique, 0xc000, 8) = ptrsub((stack, 0xffffffffffffff68, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x4, 8) | inferred |
| 118 | 0x645fb8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 119 | 0x645fb8 | (unique, 0xc000, 8) = ptrsub((stack, 0xffffffffffffff60, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 8) | inferred |
| 120 | 0x645fbc | (unique, 0x1000028f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000028f, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 121 | 0x645fbc | (unique, 0x4a100, 1) = subpiece((unique, 0x1000028f, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000028f, 4), (const, 0x0, 4) | inferred |
| 122 | 0x645fc0 | *((unique, 0x10000343, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000343, 8), (unique, 0x4a100, 1) | exact |
| 123 | 0x645fc0 | (unique, 0x10000343, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000343, 8) | (register, 0x40a0, 8) | inferred |
| 124 | 0x645fc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 125 | 0x645fc4 | (unique, 0x100001bf, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 126 | 0x645fc8 | *((unique, 0x100001c7, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x48f00, 4) | exact |
| 127 | 0x645fc8 | (unique, 0x100001c7, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 128 | 0x645fcc | (unique, 0x10000353, 8) = (unique, 0x1000034b, 8) + (const, 0x1, 8) | (unique, 0x10000353, 8) | (unique, 0x1000034b, 8), (const, 0x1, 8) | exact |
| 129 | 0x645fcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 130 | 0x645fcc | (unique, 0x1000034b, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000034b, 8) | (register, 0x40b0, 8) | inferred |
| 131 | 0x645fcc | (unique, 0xbc00, 8) = cast((unique, 0x10000353, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000353, 8) | inferred |
| 132 | 0x645fd0 | (unique, 0x10000363, 8) = (unique, 0x1000035b, 8) + (const, 0x1, 8) | (unique, 0x10000363, 8) | (unique, 0x1000035b, 8), (const, 0x1, 8) | exact |
| 133 | 0x645fd0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 134 | 0x645fd0 | (unique, 0x1000035b, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000035b, 8) | (register, 0x40a0, 8) | inferred |
| 135 | 0x645fd0 | (unique, 0xbc00, 8) = cast((unique, 0x10000363, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000363, 8) | inferred |
| 136 | 0x645fd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x645fd4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 138 | 0x645fd8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 139 | 0x645fd8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 140 | 0x645fdc | (unique, 0x10000373, 8) = (unique, 0x1000036b, 8) + (const, 0x2, 8) | (unique, 0x10000373, 8) | (unique, 0x1000036b, 8), (const, 0x2, 8) | exact |
| 141 | 0x645fdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 142 | 0x645fdc | (unique, 0x1000036b, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000036b, 8) | (register, 0x40b0, 8) | inferred |
| 143 | 0x645fdc | (unique, 0xbc00, 8) = cast((unique, 0x10000373, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000373, 8) | inferred |
| 144 | 0x645fe0 | (unique, 0x10000383, 8) = (unique, 0x1000037b, 8) + (const, 0x2, 8) | (unique, 0x10000383, 8) | (unique, 0x1000037b, 8), (const, 0x2, 8) | exact |
| 145 | 0x645fe0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 146 | 0x645fe0 | (unique, 0x1000037b, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000037b, 8) | (register, 0x40a0, 8) | inferred |
| 147 | 0x645fe0 | (unique, 0xbc00, 8) = cast((unique, 0x10000383, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000383, 8) | inferred |
| 148 | 0x645fe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x645fe4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 150 | 0x645fe8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 151 | 0x645fe8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 152 | 0x645fec | (unique, 0x10000393, 8) = (unique, 0x1000038b, 8) + (const, 0x3, 8) | (unique, 0x10000393, 8) | (unique, 0x1000038b, 8), (const, 0x3, 8) | exact |
| 153 | 0x645fec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 154 | 0x645fec | (unique, 0x1000038b, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000038b, 8) | (register, 0x40b0, 8) | inferred |
| 155 | 0x645fec | (unique, 0xbc00, 8) = cast((unique, 0x10000393, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000393, 8) | inferred |
| 156 | 0x645ff0 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 157 | 0x645ff4 | (unique, 0x100003a3, 8) = (unique, 0x1000039b, 8) + (const, 0x3, 8) | (unique, 0x100003a3, 8) | (unique, 0x1000039b, 8), (const, 0x3, 8) | exact |
| 158 | 0x645ff4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 159 | 0x645ff4 | (unique, 0x1000039b, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000039b, 8) | (register, 0x40a0, 8) | inferred |
| 160 | 0x645ff4 | (unique, 0xbc00, 8) = cast((unique, 0x100003a3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a3, 8) | inferred |
| 161 | 0x645ff8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x645ff8 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0xc, 8) | inferred |
| 163 | 0x645ffc | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 164 | 0x646000 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 165 | 0x646004 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 166 | 0x646004 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0xc, 8) | inferred |
| 167 | 0x646010 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 168 | 0x646014 | (unique, 0x23700, 8) = ptradd((stack, 0xffffffffffffff90, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 169 | 0x64601c | (register, 0x5040, 8) = ptradd((stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x5040, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 170 | 0x64601c | (register, 0x5048, 8) = ptradd((stack, 0xffffffffffffff78, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x5048, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 171 | 0x646024 | (register, 0x5040, 8) = ptradd((stack, 0xffffffffffffff60, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x5040, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 172 | 0x646024 | (register, 0x5048, 8) = ptradd((stack, 0xffffffffffffff68, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x5048, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 173 | 0x646028 | (unique, 0x23700, 8) = ptradd((stack, 0xffffffffffffff98, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 174 | 0x646034 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x646034 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x1c, 8) | inferred |
| 176 | 0x64603c | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 177 | 0x64603c | if ((unique, 0x2400, 1)) goto (ram, 0x645f6c, 1) |  | (ram, 0x645f6c, 1), (unique, 0x2400, 1) | inferred |
| 178 | 0x64603c | (unique, 0x100002cb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002cb, 8) | (unique, 0x23700, 8) | inferred |
| 179 | 0x64603c | (unique, 0x100002fb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002fb, 8) | (unique, 0x23700, 8) | inferred |
| 180 | 0x646044 | (stack, 0xffffffffffffff90, 8) = phi((unique, 0x100002d3, 8), (unique, 0x100002cb, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100002d3, 8), (unique, 0x100002cb, 8) | inferred |
| 181 | 0x646044 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x10000303, 8), (unique, 0x100002fb, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000303, 8), (unique, 0x100002fb, 8) | inferred |
| 182 | 0x646048 | (ram, 0x3236e0, 8)((register, 0x4098, 8)) |  | (ram, 0x3236e0, 8), (register, 0x4098, 8) | inferred |
| 183 | 0x646048 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x184, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x184, 4) | inferred |
| 184 | 0x646048 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x184, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x184, 4) | inferred |
| 185 | 0x64604c | (unique, 0x100003b3, 8) = (unique, 0x100003ab, 8) + (const, 0x30, 8) | (unique, 0x100003b3, 8) | (unique, 0x100003ab, 8), (const, 0x30, 8) | exact |
| 186 | 0x64604c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x64604c | (unique, 0x100003ab, 8) = cast((unique, 0x10000293, 8)) | (unique, 0x100003ab, 8) | (unique, 0x10000293, 8) | inferred |
| 188 | 0x64604c | (unique, 0xc200, 8) = cast((unique, 0x100003b3, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b3, 8) | inferred |
| 189 | 0x646050 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x646050 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0xa0, 8) | inferred |
| 191 | 0x646058 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4098, 8) | inferred |
| 192 | 0x646058 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x18b, 4) | inferred |
| 193 | 0x646058 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x18b, 4) | inferred |
| 194 | 0x64605c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 195 | 0x64605c | (unique, 0xef00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 196 | 0x646074 | (ram, 0x31d110, 8)((register, 0x4000, 8)) |  | (ram, 0x31d110, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x646074 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x100002bb, 8), (const, 0x19c, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100002bb, 8), (const, 0x19c, 4) | inferred |
| 198 | 0x646074 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x19c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x19c, 4) | inferred |
| 199 | 0x646074 | (unique, 0x100002bb, 8) = copy((unique, 0x48400, 8)) | (unique, 0x100002bb, 8) | (unique, 0x48400, 8) | inferred |
| 200 | 0x64607c | (ram, 0x3191c0, 8)((register, 0x4000, 8)) |  | (ram, 0x3191c0, 8), (register, 0x4000, 8) | inferred |
| 201 | 0x64607c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x19f, 4) | inferred |
| 202 | 0x64607c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x19f, 4) | inferred |
| 203 | 0x646080 | (unique, 0x100003c3, 8) = (unique, 0x100003bb, 8) + (const, 0x30, 8) | (unique, 0x100003c3, 8) | (unique, 0x100003bb, 8), (const, 0x30, 8) | exact |
| 204 | 0x646080 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x646080 | (unique, 0x100003bb, 8) = cast((unique, 0x1000029b, 8)) | (unique, 0x100003bb, 8) | (unique, 0x1000029b, 8) | inferred |
| 206 | 0x646080 | (unique, 0xc200, 8) = cast((unique, 0x100003c3, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c3, 8) | inferred |
| 207 | 0x646084 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x646084 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0xa0, 8) | inferred |
| 209 | 0x64608c | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x40a0, 8) | inferred |
| 210 | 0x64608c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1a6, 4) | inferred |
| 211 | 0x64608c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a6, 4) | inferred |
| 212 | 0x646090 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 213 | 0x646090 | (unique, 0xef00, 8) = ptrsub((register, 0x40d0, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40d0, 8), (const, 0x18, 8) | inferred |
| 214 | 0x6460a8 | (ram, 0x31d110, 8)((register, 0x4000, 8)) |  | (ram, 0x31d110, 8), (register, 0x4000, 8) | inferred |
| 215 | 0x6460a8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1b7, 4) | inferred |
| 216 | 0x6460a8 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100002eb, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100002eb, 8), (const, 0x1b7, 4) | inferred |
| 217 | 0x6460a8 | (unique, 0x100002eb, 8) = copy((unique, 0x48400, 8)) | (unique, 0x100002eb, 8) | (unique, 0x48400, 8) | inferred |
| 218 | 0x6460b0 | (ram, 0x3191c0, 8)((register, 0x4000, 8)) |  | (ram, 0x3191c0, 8), (register, 0x4000, 8) | inferred |
| 219 | 0x6460b0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1ba, 4) | inferred |
| 220 | 0x6460b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ba, 4) | inferred |
| 221 | 0x6460b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x6460b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x1c, 8) | inferred |
| 223 | 0x6460b8 | (unique, 0x7a800, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 224 | 0x6460b8 | (register, 0x4040, 8) = int_zext((unique, 0x7a800, 4)) | (register, 0x4040, 8) | (unique, 0x7a800, 4) | inferred |
| 225 | 0x6460bc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 226 | 0x6460bc | if ((unique, 0x2400, 1)) goto (ram, 0x6460f4, 1) |  | (ram, 0x6460f4, 1), (unique, 0x2400, 1) | inferred |
| 227 | 0x6460c0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 228 | 0x6460d8 | (unique, 0x24100, 8) = ptradd((unique, 0x48400, 8), (unique, 0x23700, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (unique, 0x48400, 8), (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 229 | 0x6460e0 | (unique, 0x24100, 8) = ptradd((unique, 0x48400, 8), (unique, 0x23700, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (unique, 0x48400, 8), (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 230 | 0x6460f4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (unique, 0x24100, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (unique, 0x24100, 8) | inferred |
| 231 | 0x6460f4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (unique, 0x24100, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (unique, 0x24100, 8) | inferred |
| 232 | 0x6460f8 | (ram, 0x3300d0, 8)((register, 0x4098, 8)) |  | (ram, 0x3300d0, 8), (register, 0x4098, 8) | inferred |
| 233 | 0x6460f8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x21a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x21a, 4) | inferred |
| 234 | 0x6460f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x21a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x21a, 4) | inferred |
| 235 | 0x6460fc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 236 | 0x64611c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x645e64\n0x645f54"]
    BB1["Block 1\n0x645f58\n0x645f68"]
    BB2["Block 2\n0x645f6c\n0x64603c"]
    BB3["Block 3\n0x646044\n0x6460bc"]
    BB4["Block 4\n0x6460c0\n0x6460f0"]
    BB5["Block 5\n0x6460f4\n0x64611c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x645e64 | 0x645f54 | 0 | 2 |
| 1 | 0x645f58 | 0x645f68 | 1 | 1 |
| 2 | 0x645f6c | 0x64603c | 2 | 2 |
| 3 | 0x646044 | 0x6460bc | 2 | 2 |
| 4 | 0x6460c0 | 0x6460f0 | 1 | 1 |
| 5 | 0x6460f4 | 0x64611c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x645e64\n0x645f57"]
    BB1["Block 1\n0x645f58\n0x645f6b"]
    BB2["Block 2\n0x645f6c\n0x64603f"]
    BB3["Block 3\n0x646040\n0x646043"]
    BB4["Block 4\n0x646044\n0x6460bf"]
    BB5["Block 5\n0x6460c0\n0x6460f3"]
    BB6["Block 6\n0x6460f4\n0x64611f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x645e64 | 0x645f57 | 61 |
| 1 | 0x645f58 | 0x645f6b | 5 |
| 2 | 0x645f6c | 0x64603f | 53 |
| 3 | 0x646040 | 0x646043 | 1 |
| 4 | 0x646044 | 0x6460bf | 31 |
| 5 | 0x6460c0 | 0x6460f3 | 13 |
| 6 | 0x6460f4 | 0x64611f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName1 | char * |
| parameter | pClump | RpClump * |
| parameter | pName2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x31d110, 8) |
| call_arg | callee: (ram, 0x3191c0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x31d110, 8) |
| call_arg | callee: (ram, 0x3191c0, 8) |
| call_arg | callee: (ram, 0x3257b0, 8) |
| global_write | addr: (unique, 0x10000147, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000177, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001a7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000343, 8) |
| global_write | addr: (unique, 0x100001c7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3236e0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x31d110, 8) |
| call_arg | callee: (ram, 0x3191c0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |

## Call Graph

```mermaid
flowchart LR
    CopyGeometry["CopyGeometry"]
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    CopyGeometry -->|"call"| RpClumpForAllAtomics_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    CopyGeometry -->|"call"| RpClumpForAllAtomics_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    CopyGeometry -->|"call"| RpSkinGeometryGetSkin_callee
    RpSkinGetVertexBoneIndices_callee["RpSkinGetVertexBoneIndices"]
    CopyGeometry -->|"call"| RpSkinGetVertexBoneIndices_callee
    RpSkinGetVertexBoneWeights_callee["RpSkinGetVertexBoneWeights"]
    CopyGeometry -->|"call"| RpSkinGetVertexBoneWeights_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    CopyGeometry -->|"call"| RpSkinGeometryGetSkin_callee
    RpSkinGetVertexBoneIndices_callee["RpSkinGetVertexBoneIndices"]
    CopyGeometry -->|"call"| RpSkinGetVertexBoneIndices_callee
    RpSkinGetVertexBoneWeights_callee["RpSkinGetVertexBoneWeights"]
    CopyGeometry -->|"call"| RpSkinGetVertexBoneWeights_callee
    RpGeometryLock_callee["RpGeometryLock"]
    CopyGeometry -->|"call"| RpGeometryLock_callee
    RpGeometryUnlock_callee["RpGeometryUnlock"]
    CopyGeometry -->|"call"| RpGeometryUnlock_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    CopyGeometry -->|"call"| RpSkinGeometryGetSkin_callee
    RpSkinGetVertexBoneIndices_callee["RpSkinGetVertexBoneIndices"]
    CopyGeometry -->|"call"| RpSkinGetVertexBoneIndices_callee
    RpSkinGetVertexBoneWeights_callee["RpSkinGetVertexBoneWeights"]
    CopyGeometry -->|"call"| RpSkinGetVertexBoneWeights_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    CopyGeometry -->|"call"| RpSkinGeometryGetSkin_callee
    RpSkinGetVertexBoneIndices_callee["RpSkinGetVertexBoneIndices"]
    CopyGeometry -->|"call"| RpSkinGetVertexBoneIndices_callee
    RpSkinGetVertexBoneWeights_callee["RpSkinGetVertexBoneWeights"]
    CopyGeometry -->|"call"| RpSkinGetVertexBoneWeights_callee
    _rpGeometryAddRef_callee["_rpGeometryAddRef"]
    CopyGeometry -->|"call"| _rpGeometryAddRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x645ea0` | No | Yes | RpClumpForAllAtomics |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x645ebc` | No | Yes | RpClumpForAllAtomics |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x645ed4` | No | Yes | RpSkinGeometryGetSkin |
| `RpSkinGetVertexBoneIndices` | `—` | `0x31d110` | `0x645ef0` | No | Yes | RpSkinGetVertexBoneIndices |
| `RpSkinGetVertexBoneWeights` | `—` | `0x3191c0` | `0x645efc` | No | Yes | RpSkinGetVertexBoneWeights |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x645f10` | No | Yes | RpSkinGeometryGetSkin |
| `RpSkinGetVertexBoneIndices` | `—` | `0x31d110` | `0x645f2c` | No | Yes | RpSkinGetVertexBoneIndices |
| `RpSkinGetVertexBoneWeights` | `—` | `0x3191c0` | `0x645f38` | No | Yes | RpSkinGetVertexBoneWeights |
| `RpGeometryLock` | `—` | `0x3257b0` | `0x645f48` | No | Yes | RpGeometryLock |
| `RpGeometryUnlock` | `—` | `0x3236e0` | `0x646048` | No | Yes | RpGeometryUnlock |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x646058` | No | Yes | RpSkinGeometryGetSkin |
| `RpSkinGetVertexBoneIndices` | `—` | `0x31d110` | `0x646074` | No | Yes | RpSkinGetVertexBoneIndices |
| `RpSkinGetVertexBoneWeights` | `—` | `0x3191c0` | `0x64607c` | No | Yes | RpSkinGetVertexBoneWeights |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x64608c` | No | Yes | RpSkinGeometryGetSkin |
| `RpSkinGetVertexBoneIndices` | `—` | `0x31d110` | `0x6460a8` | No | Yes | RpSkinGetVertexBoneIndices |
| `RpSkinGetVertexBoneWeights` | `—` | `0x3191c0` | `0x6460b0` | No | Yes | RpSkinGetVertexBoneWeights |
| `_rpGeometryAddRef` | `—` | `0x3300d0` | `0x6460f8` | No | Yes | _rpGeometryAddRef |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b0d8` | — | — | INDIRECTION | No | Yes |
| `0x8db000` | — | — | DATA | No | Yes |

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

