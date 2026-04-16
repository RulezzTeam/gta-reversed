# Function: `RpGeometrySortByMaterial`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c9124` |
| **Signature** | `RpGeometry * RpGeometrySortByMaterial(RpGeometry * source, RpGeometrySortByMaterialCallBack callback)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 455 |
| **Body Range** | `0x3c9124` .. `0x3c983f` |

## Function Metadata

**Comment:**

bapipew.cpp:247
DWARF DIE: 1d592f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c9124
 * Signature: RpGeometry * RpGeometrySortByMaterial(RpGeometry * source, RpGeometrySortByMaterialCallBack callback)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: qsort @ 0x327280 | <EXTERNAL>
 * CALLEE: RpGeometryCreate @ 0x32de30 | (global)
 * CALLEE: RpGeometryLock @ 0x3257b0 | (global)
 * CALLEE: RpGeometryAddMorphTarget @ 0x320070 | (global)
 * CALLEE: RpGeometryDestroy @ 0x3191f0 | (global)
 * CALLEE: RpMorphTargetCalcBoundingSphere @ 0x31dd20 | (global)
 * CALLEE: _rpMaterialListCopy @ 0x326e20 | (global)
 * CALLEE: _rpGeometryGetTKListFirstRegEntry @ 0x31ded0 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: RpGeometryUnlock @ 0x3236e0 | (global)
 * TYPE: long | long
 * TYPE: RwUInt16 * | RwUInt16
 * TYPE: bool | bool
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: void * | void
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
 * TYPE: uint | uint
 * TYPE: RpMorphTarget * | RpMorphTarget
 * TYPE: undefined2 | undefined2
 * TYPE: typedef RpGeometrySortByMaterialCallBack _func_void_RpGeometry_ptr_RpGeometry_ptr_RwUInt16_ptr_RwUIn | typedef RpGeometrySortByMaterialCallBack _func_void_RpGeometry_ptr_RpGeometry_ptr_RwUInt16_ptr_RwUInt16
 * TYPE: ulong | ulong
 * TYPE: RwTexCoords * | RwTexCoords
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: undefined8 * | undefined8
 * TYPE: RpTriangle * | RpTriangle
 * TYPE: short * | short
 * TYPE: int | int
 * TYPE: RwPluginRegEntry * | RwPluginRegEntry
 * TYPE: RpMaterialList * | RpMaterialList
 */

/* WARNING: Type propagation algorithm not settling */
/* bapipew.cpp:247
   DWARF DIE: 1d592f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpGeometry * RpGeometrySortByMaterial(RpGeometry *source,RpGeometrySortByMaterialCallBack callback)

{
  uint *puVar1;
  RpMorphTarget *morphTarget;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  bool bVar6;
  bool bVar7;
  RwUInt16 *pRVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  void *__base;
  RwUInt16 *pRVar12;
  RpGeometry *pRVar13;
  undefined8 *puVar14;
  RpMaterialList *pRVar15;
  RwPluginRegEntry *pRVar16;
  RpGeometry *pRVar17;
  long lVar18;
  ulong uVar19;
  uint uVar20;
  long lVar21;
  RwUInt16 *pRVar22;
  uint uVar23;
  int iVar24;
  short *psVar25;
  RwRGBA *pRVar26;
  RwTexCoords *pRVar27;
  int iVar28;
  long lVar29;
  RwRGBA *pRVar30;
  RwTexCoords *pRVar31;
  RwUInt16 *pRVar32;
  ulong uVar33;
  RpTriangle *pRVar34;
  ulong uVar35;
  undefined8 *puVar36;
  RwSphere local_70;
  
                    /* Unresolved local var: RwBool pluginData@[???]
                       Unresolved local var: RwUInt32 flags@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwInt32 currentIndex@[???]
                       Unresolved local var: RwInt32 j@[???]
                       Unresolved local var: RwInt32 numNewVerts@[???]
                       Unresolved local var: RwUInt32 format@[???]
                       Unresolved local var: RpGeometry * newGeom@[???]
                       Unresolved local var: RwBool preLit@[???]
                       Unresolved local var: RwRGBA * preLitSrc@[???]
                       Unresolved local var: RwRGBA * preLitDest@[???]
                       Unresolved local var: RwBool normals@[???]
                       Unresolved local var: RwTexCoords * uvSrc@[???]
                       Unresolved local var: RwTexCoords * uvDest@[???]
                       Unresolved local var: RwPluginRegEntry * entry@[???]
                       Unresolved local var: SortVert * sortVerts@[???]
                       Unresolved local var: RwUInt16 * vertexMap@[???]
                       Unresolved local var: RwV3d * * normalsSrc@[???]
                       Unresolved local var: RwV3d * * normalsDest@[???]
                       Unresolved local var: RwV3d * * posSrc@[???]
                       Unresolved local var: RwV3d * * posDest@[???] */
  uVar2 = source->flags;
  pRVar8 = (RwUInt16 *)
           (**(code **)((long)RwEngineInstance + 0x248))((long)source->numMorphTargets << 3);
  lVar9 = (**(code **)((long)RwEngineInstance + 0x248))((long)source->numMorphTargets << 3);
  lVar10 = (**(code **)((long)RwEngineInstance + 0x248))((long)source->numMorphTargets << 3);
  lVar11 = (**(code **)((long)RwEngineInstance + 0x248))((long)source->numMorphTargets << 3);
  __base = (void *)(**(code **)((long)RwEngineInstance + 0x248))((long)source->numTriangles * 0x18);
  if ((((uVar2 >> 4 & 1) != 0) && ((pRVar8 == (RwUInt16 *)0x0 || (lVar9 == 0)))) ||
     ((lVar10 == 0 || ((lVar11 == 0 || (__base == (void *)0x0)))))) {
    if (__base != (void *)0x0) {
      (**(code **)((long)RwEngineInstance + 0x250))(__base);
    }
    if (lVar11 != 0) {
      (**(code **)((long)RwEngineInstance + 0x250))(lVar11);
    }
    if (lVar10 != 0) {
      (**(code **)((long)RwEngineInstance + 0x250))(lVar10);
    }
    if (lVar9 != 0) {
      (**(code **)((long)RwEngineInstance + 0x250))(lVar9);
    }
    if (pRVar8 == (RwUInt16 *)0x0) {
      return (RpGeometry *)0x0;
    }
LAB_003c95d0:
    (**(code **)((long)RwEngineInstance + 0x250))(pRVar8);
    return (RpGeometry *)0x0;
  }
  iVar28 = source->numTriangles;
  if (0 < iVar28) {
    lVar18 = 0;
    lVar21 = 0;
    uVar23 = 0;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwInt16 matIndex@[???] */
      puVar1 = (uint *)((long)__base + ((long)((ulong)uVar23 << 0x20) >> 0x1d));
      uVar20 = (uint)lVar21;
      uVar4 = *(undefined2 *)((long)source->triangles->vertIndex + lVar18 + 6);
      uVar23 = uVar23 + 3;
      *(undefined2 *)(puVar1 + 1) = uVar4;
      uVar5 = *(undefined2 *)((long)source->triangles->vertIndex + lVar18);
      *puVar1 = uVar20;
      *(undefined2 *)(puVar1 + 3) = uVar4;
      *(undefined2 *)((long)puVar1 + 6) = uVar5;
      uVar5 = *(undefined2 *)((long)source->triangles->vertIndex + lVar18 + 2);
      puVar1[2] = uVar20 | 0x40000000;
      *(undefined2 *)(puVar1 + 5) = uVar4;
      *(undefined2 *)((long)puVar1 + 0xe) = uVar5;
      lVar21 = lVar21 + 1;
      uVar4 = *(undefined2 *)((long)source->triangles->vertIndex + lVar18 + 4);
      puVar1[4] = uVar20 | 0x80000000;
      lVar18 = lVar18 + 8;
      *(undefined2 *)((long)puVar1 + 0x16) = uVar4;
      iVar28 = source->numTriangles;
    } while (lVar21 < iVar28);
  }
  qsort(__base,(long)(iVar28 * 3),8,SortVertsByMaterialCB);
  if (source->numTriangles < 1) {
    iVar28 = -1;
  }
  else {
    lVar21 = 0;
    psVar25 = (short *)((long)__base + 6);
    iVar28 = -1;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: SortVert * curSortVert@[???] */
                    /* Begin: inline int SortVertsByMaterialCB(void * data1, void * data2) */
      if (((lVar21 == 0) || (psVar25[-5] != psVar25[-1])) || (psVar25[-4] != *psVar25)) {
        iVar28 = iVar28 + 1;
      }
      lVar21 = lVar21 + 1;
      psVar25 = psVar25 + 4;
    } while (lVar21 < (long)source->numTriangles * 3);
  }
  uVar23 = iVar28 + 1;
  pRVar12 = (RwUInt16 *)(**(code **)((long)RwEngineInstance + 0x248))(uVar23 * 2);
  pRVar13 = RpGeometryCreate(uVar23,source->numTriangles,
                             (source->numTexCoordSets & 0xffU) << 0x10 | uVar2);
  pRVar13 = RpGeometryLock(pRVar13,0xfff);
  if ((pRVar12 == (RwUInt16 *)0x0) || (pRVar13 == (RpGeometry *)0x0)) {
    (**(code **)((long)RwEngineInstance + 0x250))(__base);
    (**(code **)((long)RwEngineInstance + 0x250))(lVar11);
    (**(code **)((long)RwEngineInstance + 0x250))(lVar10);
    if (pRVar12 != (RwUInt16 *)0x0) {
      (**(code **)((long)RwEngineInstance + 0x250))(pRVar12);
    }
    if (pRVar13 == (RpGeometry *)0x0) {
      return (RpGeometry *)0x0;
    }
    goto LAB_003c9810;
  }
  if (0 < source->numTriangles) {
    lVar21 = 0;
    pRVar22 = (RwUInt16 *)((long)__base + 6);
    iVar24 = -1;
    do {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: RwUInt32 faceIndex@[???]
                       Unresolved local var: RwUInt32 triVert@[???]
                       Unresolved local var: RpTriangle * triangle@[???]
                       Unresolved local var: SortVert * curSortVert@[???] */
      uVar3 = *(uint *)(pRVar22 + -3);
      uVar20 = ((uVar3 | 0x3fffffff) ^ 0xc0000000) & uVar3;
                    /* Begin: inline int SortVertsByMaterialCB(void * data1, void * data2) */
      if (((lVar21 == 0) || (pRVar22[-5] != pRVar22[-1])) || (pRVar22[-4] != *pRVar22)) {
        iVar24 = iVar24 + 1;
        pRVar32 = pRVar22;
      }
      else {
        pRVar32 = (RwUInt16 *)((long)__base + lVar21 * 8 + 6);
      }
      pRVar34 = pRVar13->triangles;
      lVar21 = lVar21 + 1;
      pRVar34[uVar20].vertIndex[uVar3 >> 0x1e] = (RwUInt16)iVar24;
      pRVar22 = pRVar22 + 4;
      pRVar34[uVar20].matIndex = source->triangles[uVar20].matIndex;
      pRVar12[iVar24] = *pRVar32;
    } while (lVar21 < (long)source->numTriangles * 3);
  }
  (**(code **)((long)RwEngineInstance + 0x250))(__base);
  uVar20 = source->numMorphTargets;
  if (1 < (int)uVar20) {
    iVar24 = 0;
    do {
      RpGeometryAddMorphTarget(pRVar13);
      uVar20 = source->numMorphTargets;
      iVar24 = iVar24 + 1;
    } while (iVar24 < (int)(uVar20 - 1));
  }
  uVar19 = (ulong)uVar20;
  if (pRVar13->numMorphTargets != uVar20) {
    RpGeometryDestroy(pRVar13);
    (**(code **)((long)RwEngineInstance + 0x250))(lVar11);
    (**(code **)((long)RwEngineInstance + 0x250))(lVar10);
    pRVar8 = pRVar12;
    goto LAB_003c95d0;
  }
  if (0 < (int)uVar20) {
    lVar21 = 0;
    lVar18 = 0x18;
    do {
      lVar29 = lVar21 * 8;
      lVar21 = lVar21 + 1;
      *(undefined8 *)(lVar10 + lVar29) =
           *(undefined8 *)((long)&source->morphTarget->parentGeom + lVar18);
      puVar14 = (undefined8 *)((long)&pRVar13->morphTarget->parentGeom + lVar18);
      lVar18 = lVar18 + 0x28;
      *(undefined8 *)(lVar11 + lVar29) = *puVar14;
      uVar19 = (ulong)source->numMorphTargets;
    } while (lVar21 < (long)uVar19);
  }
  if ((uVar2 >> 4 & 1) == 0) {
    bVar7 = false;
    if ((uVar2 >> 3 & 1) != 0) goto LAB_003c9540;
LAB_003c95e8:
    pRVar26 = (RwRGBA *)0x0;
    pRVar30 = (RwRGBA *)0x0;
    bVar6 = false;
  }
  else {
    if (0 < (int)uVar19) {
      lVar21 = 0x20;
      lVar18 = 0;
      do {
        lVar29 = lVar18 + 1;
        *(undefined8 *)(pRVar8 + lVar18 * 4) =
             *(undefined8 *)((long)&source->morphTarget->parentGeom + lVar21);
        puVar14 = (undefined8 *)((long)&pRVar13->morphTarget->parentGeom + lVar21);
        lVar21 = lVar21 + 0x28;
        *(undefined8 *)(lVar9 + lVar18 * 8) = *puVar14;
        uVar19 = (ulong)source->numMorphTargets;
        lVar18 = lVar29;
      } while (lVar29 < (long)uVar19);
    }
    bVar7 = true;
    if ((uVar2 >> 3 & 1) == 0) goto LAB_003c95e8;
LAB_003c9540:
    pRVar26 = source->preLitLum;
    pRVar30 = pRVar13->preLitLum;
    bVar6 = true;
  }
  if (-1 < iVar28) {
    uVar33 = 0;
    do {
                    /* Begin: lexical_block_3
                       Unresolved local var: RwUInt32 origVertex@[???] */
      uVar35 = (ulong)pRVar12[uVar33];
      if (bVar6) {
        pRVar30[uVar33].super_RwRGBA_Base.field_0 =
             *(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(pRVar26 + uVar35);
        uVar19 = (ulong)(uint)source->numMorphTargets;
      }
      if (0 < (int)uVar19) {
        lVar21 = 0;
        do {
          lVar18 = lVar21 * 8;
          puVar36 = (undefined8 *)(*(long *)(lVar10 + lVar18) + uVar35 * 0xc);
          puVar14 = (undefined8 *)(*(long *)(lVar11 + lVar18) + uVar33 * 0xc);
          *(undefined4 *)(puVar14 + 1) = *(undefined4 *)(puVar36 + 1);
          *puVar14 = *puVar36;
          if (bVar7) {
            puVar36 = (undefined8 *)(*(long *)(pRVar8 + lVar21 * 4) + uVar35 * 0xc);
            puVar14 = (undefined8 *)(*(long *)(lVar9 + lVar18) + uVar33 * 0xc);
            *(undefined4 *)(puVar14 + 1) = *(undefined4 *)(puVar36 + 1);
            *puVar14 = *puVar36;
          }
          uVar19 = (ulong)source->numMorphTargets;
          lVar21 = lVar21 + 1;
        } while (lVar21 < (long)uVar19);
      }
      uVar33 = uVar33 + 1;
    } while (uVar33 != uVar23);
  }
  iVar24 = source->numTexCoordSets;
  if (0 < iVar24) {
    lVar21 = 0;
    do {
      if (-1 < iVar28) {
        pRVar27 = source->texCoords[lVar21];
        pRVar31 = pRVar13->texCoords[lVar21];
        uVar19 = (ulong)uVar23;
        pRVar22 = pRVar12;
        do {
          uVar19 = uVar19 - 1;
          *pRVar31 = pRVar27[*pRVar22];
          pRVar31 = pRVar31 + 1;
          pRVar22 = pRVar22 + 1;
        } while (uVar19 != 0);
        iVar24 = source->numTexCoordSets;
      }
      lVar21 = lVar21 + 1;
    } while (lVar21 < iVar24);
  }
  if (0 < pRVar13->numMorphTargets) {
    lVar18 = 0;
    lVar21 = 0;
    do {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: RwSphere sphere@[???]
                       Unresolved local var: RpMorphTarget * curTarget@[???] */
      morphTarget = (RpMorphTarget *)((long)&pRVar13->morphTarget->parentGeom + lVar18);
      RpMorphTargetCalcBoundingSphere(morphTarget,&local_70);
      lVar21 = lVar21 + 1;
      lVar18 = lVar18 + 0x28;
      *(undefined8 *)&(morphTarget->boundingSphere).center.z = local_70._8_8_;
      (morphTarget->boundingSphere).center.x = local_70.center.x;
      (morphTarget->boundingSphere).center.y = local_70.center.y;
    } while (lVar21 < pRVar13->numMorphTargets);
  }
  (**(code **)((long)RwEngineInstance + 0x250))(lVar11);
  (**(code **)((long)RwEngineInstance + 0x250))(lVar10);
  (**(code **)((long)RwEngineInstance + 0x250))(lVar9);
  (**(code **)((long)RwEngineInstance + 0x250))(pRVar8);
  pRVar15 = _rpMaterialListCopy(&pRVar13->matList,&source->matList);
  if (pRVar15 == (RpMaterialList *)0x0) {
    (**(code **)((long)RwEngineInstance + 0x250))(pRVar12);
  }
  else {
    for (pRVar16 = _rpGeometryGetTKListFirstRegEntry(); pRVar16 != (RwPluginRegEntry *)0x0;
        pRVar16 = pRVar16->nextRegEntry) {
      if (0 < pRVar16->size) {
        memcpy((void *)((long)pRVar13->texCoords + (long)pRVar16->offset + -0x48),
               (void *)((long)source->texCoords + (long)pRVar16->offset + -0x48),(long)pRVar16->size
              );
      }
    }
    if (callback != (RpGeometrySortByMaterialCallBack)0x0) {
      (*callback)(source,pRVar13,pRVar12,(RwUInt16)uVar23);
    }
    (**(code **)((long)RwEngineInstance + 0x250))(pRVar12);
    pRVar17 = RpGeometryUnlock(pRVar13);
    if (pRVar17 != (RpGeometry *)0x0) {
      return pRVar13;
    }
  }
LAB_003c9810:
  RpGeometryDestroy(pRVar13);
  return (RpGeometry *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c9150` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3c9150` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x3c9150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c9154` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x3c9154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3c9160` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 6 | `0x3c9164` | **INT_ADD** | `(unique, 0x10000744, 8)` | `(unique, 0x1000073c, 8), (const, 0x248, 8)` | Integer addition |
| 7 | `0x3c9164` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x3c9164` | **CAST** | `(unique, 0x1000073c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 9 | `0x3c9164` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000744, 8)` | Type cast without changing bit representation |
| 10 | `0x3c9168` | **CALLIND** | `(unique, 0x1000074c, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x3c9168` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3c9168` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3c9168` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3c9168` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000074c, 8)` | Type cast without changing bit representation |
| 15 | `0x3c9170` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x3c9170` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x3c9170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3c9178` | **INT_ADD** | `(unique, 0x1000075c, 8)` | `(unique, 0x10000754, 8), (const, 0x248, 8)` | Integer addition |
| 19 | `0x3c9178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x3c9178` | **CAST** | `(unique, 0x10000754, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 21 | `0x3c9178` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000075c, 8)` | Type cast without changing bit representation |
| 22 | `0x3c917c` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 23 | `0x3c9180` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x3c9180` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3c9180` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3c9180` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3c9188` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x3c9188` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x3c9188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3c9190` | **INT_ADD** | `(unique, 0x1000076c, 8)` | `(unique, 0x10000764, 8), (const, 0x248, 8)` | Integer addition |
| 31 | `0x3c9190` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x3c9190` | **CAST** | `(unique, 0x10000764, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 33 | `0x3c9190` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000076c, 8)` | Type cast without changing bit representation |
| 34 | `0x3c9194` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 35 | `0x3c9198` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x3c9198` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3c9198` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3c9198` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3c91a0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x3c91a0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x3c91a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3c91a8` | **INT_ADD** | `(unique, 0x1000077c, 8)` | `(unique, 0x10000774, 8), (const, 0x248, 8)` | Integer addition |
| 43 | `0x3c91a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x3c91a8` | **CAST** | `(unique, 0x10000774, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 45 | `0x3c91a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000077c, 8)` | Type cast without changing bit representation |
| 46 | `0x3c91ac` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 47 | `0x3c91b0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x3c91b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3c91b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3c91b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3c91b8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x3c91b8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x3c91b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3c91c0` | **INT_ADD** | `(unique, 0x1000078c, 8)` | `(unique, 0x10000784, 8), (const, 0x248, 8)` | Integer addition |
| 55 | `0x3c91c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x3c91c0` | **CAST** | `(unique, 0x10000784, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 57 | `0x3c91c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000078c, 8)` | Type cast without changing bit representation |
| 58 | `0x3c91c8` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer multiplication |
| 59 | `0x3c91cc` | **CALLIND** | `(unique, 0x10000794, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x3c91cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3c91cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3c91cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3c91cc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000794, 8)` | Type cast without changing bit representation |
| 64 | `0x3c91d8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 65 | `0x3c91d8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 66 | `0x3c91d8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x3c91d8` | **CBRANCH** | `` | `(ram, 0x3c92fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3c91dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 69 | `0x3c91dc` | **CBRANCH** | `` | `(ram, 0x3c9304, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3c91e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 71 | `0x3c91e0` | **CBRANCH** | `` | `(ram, 0x3c9304, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3c91ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x3c91ec` | **CBRANCH** | `` | `(ram, 0x3c9304, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3c91f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x3c91f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3c91f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 77 | `0x3c91f8` | **CBRANCH** | `` | `(ram, 0x3c9284, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3c91fc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x3c9200` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x3c9204` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x3c9208` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x3c9208` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3c9208` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3c9208` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3c9208` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3c9208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3c920c` | **INT_LEFT** | `(register, 0x4060, 8)` | `(unique, 0x10000160, 8), (const, 0x20, 4)` | Left bit shift |
| 88 | `0x3c920c` | **INT_ZEXT** | `(unique, 0x10000160, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x3c9210` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x1000079c, 8), (const, 0x1d, 4)` | Signed (arithmetic) right bit shift |
| 90 | `0x3c9210` | **INT_ADD** | `(unique, 0x100007ac, 8)` | `(unique, 0x100007a4, 8), (unique, 0x8c00, 8)` | Integer addition |
| 91 | `0x3c9210` | **CAST** | `(unique, 0x1000079c, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 92 | `0x3c9210` | **CAST** | `(unique, 0x100007a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 93 | `0x3c9210` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100007ac, 8)` | Type cast without changing bit representation |
| 94 | `0x3c9214` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4048, 4), (const, 0x40000000, 4)` | Bitwise OR |
| 95 | `0x3c9214` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x3c921c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 97 | `0x3c921c` | **INT_ADD** | `(unique, 0x100002a8, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Integer addition |
| 98 | `0x3c921c` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3c921c` | **INT_ADD** | `(unique, 0x100007bc, 8)` | `(unique, 0x100007b4, 8), (unique, 0x100002a8, 8)` | Integer addition |
| 100 | `0x3c921c` | **CAST** | `(unique, 0x100007b4, 8)` | `(unique, 0x100002b0, 8)` | Type cast without changing bit representation |
| 101 | `0x3c921c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100007bc, 8)` | Type cast without changing bit representation |
| 102 | `0x3c9224` | **INT_ADD** | `(unique, 0x23700, 4)` | `(register, 0x4050, 4), (const, 0x3, 4)` | Integer addition |
| 103 | `0x3c9228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c4, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 104 | `0x3c9228` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3c9228` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3c9228` | **CAST** | `(unique, 0x100007c4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 107 | `0x3c922c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x3c922c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3c9230` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 110 | `0x3c9230` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3c9230` | **INT_ADD** | `(unique, 0x100007d4, 8)` | `(unique, 0x100007cc, 8), (register, 0x4040, 8)` | Integer addition |
| 112 | `0x3c9230` | **CAST** | `(unique, 0x100007cc, 8)` | `(unique, 0x100002d0, 8)` | Type cast without changing bit representation |
| 113 | `0x3c9230` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100007d4, 8)` | Type cast without changing bit representation |
| 114 | `0x3c9234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 4)` | Store value to memory address |
| 115 | `0x3c9234` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3c9238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007dc, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 117 | `0x3c9238` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3c9238` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3c9238` | **CAST** | `(unique, 0x100007dc, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 120 | `0x3c923c` | **INT_ADD** | `(unique, 0x100007ec, 8)` | `(unique, 0x100007e4, 8), (const, 0x6, 8)` | Integer addition |
| 121 | `0x3c923c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 122 | `0x3c923c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3c923c` | **CAST** | `(unique, 0x100007e4, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 124 | `0x3c923c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100007ec, 8)` | Type cast without changing bit representation |
| 125 | `0x3c9240` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x3c9240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3c9248` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 128 | `0x3c9248` | **INT_ADD** | `(unique, 0x100002f0, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 129 | `0x3c9248` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3c9248` | **INT_ADD** | `(unique, 0x100007fc, 8)` | `(unique, 0x100007f4, 8), (unique, 0x100002f0, 8)` | Integer addition |
| 131 | `0x3c9248` | **CAST** | `(unique, 0x100007f4, 8)` | `(unique, 0x100002f8, 8)` | Type cast without changing bit representation |
| 132 | `0x3c9248` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100007fc, 8)` | Type cast without changing bit representation |
| 133 | `0x3c924c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 134 | `0x3c924c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3c924c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3c9250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000804, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 137 | `0x3c9250` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3c9250` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x3c9250` | **CAST** | `(unique, 0x10000804, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 140 | `0x3c9254` | **INT_ADD** | `(unique, 0x10000814, 8)` | `(unique, 0x1000080c, 8), (const, 0xe, 8)` | Integer addition |
| 141 | `0x3c9254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 142 | `0x3c9254` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3c9254` | **CAST** | `(unique, 0x1000080c, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 144 | `0x3c9254` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000814, 8)` | Type cast without changing bit representation |
| 145 | `0x3c9258` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x3c9258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3c925c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4048, 4), (const, 0x80000000, 4)` | Bitwise OR |
| 148 | `0x3c9260` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 149 | `0x3c9268` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 150 | `0x3c9268` | **INT_ADD** | `(unique, 0x10000320, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 151 | `0x3c9268` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3c9268` | **INT_ADD** | `(unique, 0x10000824, 8)` | `(unique, 0x1000081c, 8), (unique, 0x10000320, 8)` | Integer addition |
| 153 | `0x3c9268` | **CAST** | `(unique, 0x1000081c, 8)` | `(unique, 0x10000328, 8)` | Type cast without changing bit representation |
| 154 | `0x3c9268` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000824, 8)` | Type cast without changing bit representation |
| 155 | `0x3c926c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 156 | `0x3c926c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3c926c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x3c9270` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 159 | `0x3c9274` | **INT_ADD** | `(unique, 0x10000834, 8)` | `(unique, 0x1000082c, 8), (const, 0x16, 8)` | Integer addition |
| 160 | `0x3c9274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 161 | `0x3c9274` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3c9274` | **CAST** | `(unique, 0x1000082c, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 163 | `0x3c9274` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000834, 8)` | Type cast without changing bit representation |
| 164 | `0x3c9278` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x3c9278` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 166 | `0x3c9278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3c9280` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 168 | `0x3c9280` | **CBRANCH** | `` | `(ram, 0x3c9208, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 169 | `0x3c9284` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (unique, 0x4cd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3c9284` | **INT_MULT** | `(unique, 0x10000220, 4)` | `(register, 0x4058, 4), (const, 0x3, 4)` | Integer multiplication |
| 171 | `0x3c9284` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3c928c` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000220, 4)` | Sign-extend integer to a larger bit-width |
| 173 | `0x3c92a0` | **CALL** | `` | `(ram, 0x327280, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 174 | `0x3c92a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3c92a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3c92a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3c92a0` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(const, 0x0, 8), (const, 0x3c9840, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3c92a4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x3c92a4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 180 | `0x3c92a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3c92ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 182 | `0x3c92ac` | **CBRANCH** | `` | `(ram, 0x3c9364, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 183 | `0x3c92b0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 184 | `0x3c92b4` | **INT_MULT** | `(unique, 0x10000204, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer multiplication |
| 185 | `0x3c92b8` | **INT_ADD** | `(unique, 0x10000844, 8)` | `(unique, 0x1000083c, 8), (const, 0x6, 8)` | Integer addition |
| 186 | `0x3c92b8` | **CAST** | `(unique, 0x1000083c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 187 | `0x3c92b8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000844, 8)` | Type cast without changing bit representation |
| 188 | `0x3c92bc` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 189 | `0x3c92c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 190 | `0x3c92c0` | **CBRANCH** | `` | `(ram, 0x3c92e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 191 | `0x3c92c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3c92c0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x3c92c0` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x3c92c4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 195 | `0x3c92c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x3c92c8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 197 | `0x3c92c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x3c92cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d600, 2), (unique, 0x4d600, 2)` | Integer inequality comparison (!=) |
| 199 | `0x3c92d0` | **CBRANCH** | `` | `(ram, 0x3c92e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x3c92d4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 201 | `0x3c92d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x3c92d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 203 | `0x3c92dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d600, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 204 | `0x3c92e0` | **CBRANCH** | `` | `(ram, 0x3c92e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x3c92e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 206 | `0x3c92e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 207 | `0x3c92e8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3c92f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3c92f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000204, 8)` | Signed integer less-than (<) |
| 210 | `0x3c92f4` | **CBRANCH** | `` | `(ram, 0x3c92c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 211 | `0x3c92fc` | **INT_EQUAL** | `(unique, 0x100006af, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 212 | `0x3c92fc` | **CBRANCH** | `` | `(ram, 0x3c9304, 1), (unique, 0x100006af, 1)` | Conditional branch based on boolean condition |
| 213 | `0x3c9300` | **INT_EQUAL** | `(unique, 0x100006ac, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 214 | `0x3c9300` | **CBRANCH** | `` | `(ram, 0x3c91ec, 1), (unique, 0x100006ac, 1)` | Conditional branch based on boolean condition |
| 215 | `0x3c9304` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 216 | `0x3c9304` | **CBRANCH** | `` | `(ram, 0x3c9318, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 217 | `0x3c9310` | **INT_ADD** | `(unique, 0x10000a8c, 8)` | `(unique, 0x10000a84, 8), (const, 0x250, 8)` | Integer addition |
| 218 | `0x3c9310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x3c9310` | **CAST** | `(unique, 0x10000a84, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 220 | `0x3c9310` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a8c, 8)` | Type cast without changing bit representation |
| 221 | `0x3c9314` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 222 | `0x3c9314` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3c9318` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 224 | `0x3c9318` | **CBRANCH** | `` | `(ram, 0x3c932c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 225 | `0x3c9318` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x3c9324` | **INT_ADD** | `(unique, 0x10000a9c, 8)` | `(unique, 0x10000a94, 8), (const, 0x250, 8)` | Integer addition |
| 227 | `0x3c9324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x3c9324` | **CAST** | `(unique, 0x10000a94, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 229 | `0x3c9324` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a9c, 8)` | Type cast without changing bit representation |
| 230 | `0x3c9328` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 231 | `0x3c9328` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3c932c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 233 | `0x3c932c` | **CBRANCH** | `` | `(ram, 0x3c9340, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 234 | `0x3c932c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3c9338` | **INT_ADD** | `(unique, 0x10000aac, 8)` | `(unique, 0x10000aa4, 8), (const, 0x250, 8)` | Integer addition |
| 236 | `0x3c9338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x3c9338` | **CAST** | `(unique, 0x10000aa4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 238 | `0x3c9338` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000aac, 8)` | Type cast without changing bit representation |
| 239 | `0x3c933c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 240 | `0x3c933c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3c9340` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 242 | `0x3c9340` | **CBRANCH** | `` | `(ram, 0x3c9354, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 243 | `0x3c9340` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3c934c` | **INT_ADD** | `(unique, 0x10000abc, 8)` | `(unique, 0x10000ab4, 8), (const, 0x250, 8)` | Integer addition |
| 245 | `0x3c934c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x3c934c` | **CAST** | `(unique, 0x10000ab4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 247 | `0x3c934c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000abc, 8)` | Type cast without changing bit representation |
| 248 | `0x3c9350` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 249 | `0x3c9350` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3c9354` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 251 | `0x3c9354` | **CBRANCH** | `` | `(ram, 0x3c9818, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 252 | `0x3c9354` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3c9364` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 254 | `0x3c9368` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3c936c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 256 | `0x3c9370` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Integer multiplication |
| 257 | `0x3c9374` | **INT_ADD** | `(unique, 0x10000854, 8)` | `(unique, 0x1000084c, 8), (const, 0x248, 8)` | Integer addition |
| 258 | `0x3c9374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x3c9374` | **CAST** | `(unique, 0x1000084c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 260 | `0x3c9374` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000854, 8)` | Type cast without changing bit representation |
| 261 | `0x3c9378` | **CALLIND** | `(unique, 0x1000085c, 8)` | `(register, 0x4040, 8), (unique, 0x4fd00, 4)` | Indirect (virtual/computed) function call |
| 262 | `0x3c9378` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3c9378` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3c9378` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3c9378` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000085c, 8)` | Type cast without changing bit representation |
| 266 | `0x3c937c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x3c937c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3c9384` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 269 | `0x3c9384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3c938c` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000228, 4), (const, 0x10, 4)` | Left bit shift |
| 271 | `0x3c938c` | **INT_AND** | `(unique, 0x10000228, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 272 | `0x3c9390` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x7f400, 4), (unique, 0x48f00, 4)` | Bitwise OR |
| 273 | `0x3c939c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32de30, 8), (unique, 0x22f00, 4), (unique, 0x48f00, 4), (uniq...` | Direct function call |
| 274 | `0x3c939c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3c939c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3c939c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3c93a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3257b0, 8), (register, 0x4000, 8), (const, 0xfff, 4)` | Direct function call |
| 278 | `0x3c93a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3c93a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3c93a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3c93ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 282 | `0x3c93ac` | **CBRANCH** | `` | `(ram, 0x3c9554, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 283 | `0x3c93b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 284 | `0x3c93b0` | **CBRANCH** | `` | `(ram, 0x3c9554, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 285 | `0x3c93b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 286 | `0x3c93b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x3c93bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 288 | `0x3c93bc` | **CBRANCH** | `` | `(ram, 0x3c945c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 289 | `0x3c93c0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 290 | `0x3c93c4` | **INT_ADD** | `(unique, 0x100008ac, 8)` | `(unique, 0x100008a4, 8), (const, 0x6, 8)` | Integer addition |
| 291 | `0x3c93c4` | **CAST** | `(unique, 0x100008a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 292 | `0x3c93c4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100008ac, 8)` | Type cast without changing bit representation |
| 293 | `0x3c93c8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 294 | `0x3c93cc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100008b4, 8)` | Load value from memory address |
| 295 | `0x3c93cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3c93cc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3c93cc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3c93cc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3c93cc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x3c93cc` | **CAST** | `(unique, 0x100008b4, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 301 | `0x3c93d0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x49100, 4), (const, 0x3fffffff, 4)` | Bitwise OR |
| 302 | `0x3c93d4` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x59b00, 4), (const, 0xc0000000, 4)` | Bitwise exclusive OR |
| 303 | `0x3c93d8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x3f800, 4), (unique, 0x49100, 4)` | Bitwise AND |
| 304 | `0x3c93dc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x49100, 4), (const, 0x1e, 4)` | Unsigned (logical) right bit shift |
| 305 | `0x3c93e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 306 | `0x3c93e0` | **CBRANCH** | `` | `(ram, 0x3c9410, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 307 | `0x3c93e4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 308 | `0x3c93e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x3c93e8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 310 | `0x3c93e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x3c93ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d600, 2), (unique, 0x4d600, 2)` | Integer inequality comparison (!=) |
| 312 | `0x3c93f0` | **CBRANCH** | `` | `(ram, 0x3c9410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 313 | `0x3c93f4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 314 | `0x3c93f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x3c93f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 316 | `0x3c93fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d600, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 317 | `0x3c9400` | **CBRANCH** | `` | `(ram, 0x3c9410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 318 | `0x3c9404` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 319 | `0x3c9408` | **INT_ADD** | `(unique, 0x100008c4, 8)` | `(unique, 0x100008bc, 8), (unique, 0x100003a8, 8)` | Integer addition |
| 320 | `0x3c9408` | **INT_ADD** | `(unique, 0x100003a8, 8)` | `(unique, 0x8800, 8), (const, 0x6, 8)` | Integer addition |
| 321 | `0x3c9408` | **CAST** | `(unique, 0x100008bc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 322 | `0x3c9408` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100008c4, 8)` | Type cast without changing bit representation |
| 323 | `0x3c940c` | **BRANCH** | `` | `(ram, 0x3c9418, 1)` | Unconditional jump to target address |
| 324 | `0x3c940c` | **COPY** | `(unique, 0x1000072c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 325 | `0x3c9410` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 326 | `0x3c9414` | **COPY** | `(unique, 0x10000734, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 327 | `0x3c9418` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 328 | `0x3c9418` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1000072c, 8), (unique, 0x10000734, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x3c9418` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x3c9418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x3c941c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 332 | `0x3c941c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 333 | `0x3c941c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 334 | `0x3c9424` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 335 | `0x3c942c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 336 | `0x3c942c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 337 | `0x3c942c` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 338 | `0x3c942c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3c942c` | **PTRADD** | `(unique, 0x100003c8, 8)` | `(register, 0x4070, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x3c942c` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x3c942c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003d0, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x3c9430` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 343 | `0x3c9430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x3c9434` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x3c943c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 346 | `0x3c943c` | **PTRADD** | `(unique, 0x100003f8, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x3c943c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003f8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x3c9440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 349 | `0x3c9440` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3c9440` | **PTRADD** | `(unique, 0x10000408, 8)` | `(register, 0x4070, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x3c9440` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000408, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x3c9444` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 353 | `0x3c9448` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 354 | `0x3c9448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 355 | `0x3c9448` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x3c9448` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x3c944c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 358 | `0x3c944c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 359 | `0x3c944c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x3c9450` | **INT_MULT** | `(unique, 0x1000020c, 8)` | `(register, 0x4058, 8), (const, 0x3, 8)` | Integer multiplication |
| 361 | `0x3c9458` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x1000020c, 8)` | Signed integer less-than (<) |
| 362 | `0x3c9458` | **CBRANCH** | `` | `(ram, 0x3c93cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 363 | `0x3c945c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x3c9464` | **INT_ADD** | `(unique, 0x100008d4, 8)` | `(unique, 0x100008cc, 8), (const, 0x250, 8)` | Integer addition |
| 365 | `0x3c9464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 366 | `0x3c9464` | **CAST** | `(unique, 0x100008cc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 367 | `0x3c9464` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008d4, 8)` | Type cast without changing bit representation |
| 368 | `0x3c9468` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 369 | `0x3c9468` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x3c9468` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3c9468` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x3c946c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 373 | `0x3c946c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 374 | `0x3c946c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x3c9474` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1, 4), (unique, 0x100008dc, 4)` | Signed integer less-than (<) |
| 376 | `0x3c9474` | **CBRANCH** | `` | `(ram, 0x3c94a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 377 | `0x3c9474` | **CAST** | `(unique, 0x100008dc, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 378 | `0x3c947c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 379 | `0x3c9480` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x3c9480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x3c9480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x3c9480` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x3c9484` | **CALL** | `` | `(ram, 0x320070, 8), (register, 0x4000, 8)` | Direct function call |
| 384 | `0x3c9484` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x3c9484` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x3c9484` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x3c9488` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 388 | `0x3c9488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x3c948c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 390 | `0x3c9490` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 391 | `0x3c9498` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x100008e0, 4)` | Signed integer less-than (<) |
| 392 | `0x3c9498` | **CBRANCH** | `` | `(ram, 0x3c9480, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 393 | `0x3c9498` | **CAST** | `(unique, 0x100008e0, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 394 | `0x3c94a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 395 | `0x3c94a0` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x3c94a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x3c94a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x3c94a0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x3c94a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x3c94a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 401 | `0x3c94a8` | **CBRANCH** | `` | `(ram, 0x3c95a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 402 | `0x3c94b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000904, 4)` | Signed integer less-than (<) |
| 403 | `0x3c94b0` | **CBRANCH** | `` | `(ram, 0x3c94ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 404 | `0x3c94b0` | **CAST** | `(unique, 0x10000904, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 405 | `0x3c94b4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 406 | `0x3c94b8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x18, 8)` | Direct copy/assignment of a value |
| 407 | `0x3c94bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 408 | `0x3c94bc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x3c94bc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x3c94bc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x3c94bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x3c94c0` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 413 | `0x3c94c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 414 | `0x3c94c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 415 | `0x3c94c8` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x3c94c8` | **INT_ADD** | `(unique, 0x10000910, 8)` | `(unique, 0x10000908, 8), (register, 0x4050, 8)` | Integer addition |
| 417 | `0x3c94c8` | **CAST** | `(unique, 0x10000908, 8)` | `(unique, 0x10000448, 8)` | Type cast without changing bit representation |
| 418 | `0x3c94c8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000910, 8)` | Type cast without changing bit representation |
| 419 | `0x3c94cc` | **INT_ADD** | `(unique, 0x10000918, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8)` | Integer addition |
| 420 | `0x3c94cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 421 | `0x3c94cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x3c94cc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000918, 8)` | Type cast without changing bit representation |
| 423 | `0x3c94d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 424 | `0x3c94d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x3c94d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 426 | `0x3c94d4` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x3c94d4` | **INT_ADD** | `(unique, 0x10000928, 8)` | `(unique, 0x10000920, 8), (register, 0x4050, 8)` | Integer addition |
| 428 | `0x3c94d4` | **CAST** | `(unique, 0x10000920, 8)` | `(unique, 0x10000460, 8)` | Type cast without changing bit representation |
| 429 | `0x3c94d4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000928, 8)` | Type cast without changing bit representation |
| 430 | `0x3c94d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer addition |
| 431 | `0x3c94dc` | **INT_ADD** | `(unique, 0x10000930, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8)` | Integer addition |
| 432 | `0x3c94dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 433 | `0x3c94dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x3c94dc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000930, 8)` | Type cast without changing bit representation |
| 435 | `0x3c94e0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 436 | `0x3c94e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 437 | `0x3c94e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x3c94e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000938, 8)` | Signed integer less-than (<) |
| 439 | `0x3c94e8` | **CBRANCH** | `` | `(ram, 0x3c94bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 440 | `0x3c94e8` | **CAST** | `(unique, 0x10000938, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 441 | `0x3c94ec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x3c94ec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x3c94f0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 444 | `0x3c94f0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 445 | `0x3c94f0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 446 | `0x3c94f0` | **CBRANCH** | `` | `(ram, 0x3c95dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 447 | `0x3c94f4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 448 | `0x3c94f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 449 | `0x3c94f8` | **CBRANCH** | `` | `(ram, 0x3c9534, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 450 | `0x3c94fc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 451 | `0x3c9500` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 452 | `0x3c9500` | **COPY** | `(unique, 0x100006f4, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 453 | `0x3c9504` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 454 | `0x3c9504` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100006f4, 8), (unique, 0x100006fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x3c9504` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x3c9504` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x3c9504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x3c9508` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 459 | `0x3c950c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 460 | `0x3c9510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 461 | `0x3c9510` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x3c9510` | **INT_ADD** | `(unique, 0x10000948, 8)` | `(unique, 0x10000940, 8), (register, 0x4050, 8)` | Integer addition |
| 463 | `0x3c9510` | **CAST** | `(unique, 0x10000940, 8)` | `(unique, 0x10000480, 8)` | Type cast without changing bit representation |
| 464 | `0x3c9510` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000948, 8)` | Type cast without changing bit representation |
| 465 | `0x3c9514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000950, 8), (register, 0x4040, 8)` | Store value to memory address |
| 466 | `0x3c9514` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x3c9514` | **INT_MULT** | `(unique, 0x10000490, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 468 | `0x3c9514` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0x10000490, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x3c9514` | **CAST** | `(unique, 0x10000950, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 470 | `0x3c9518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 471 | `0x3c9518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x3c951c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 473 | `0x3c951c` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x3c951c` | **INT_ADD** | `(unique, 0x10000960, 8)` | `(unique, 0x10000958, 8), (register, 0x4050, 8)` | Integer addition |
| 475 | `0x3c951c` | **CAST** | `(unique, 0x10000958, 8)` | `(unique, 0x100004a8, 8)` | Type cast without changing bit representation |
| 476 | `0x3c951c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000960, 8)` | Type cast without changing bit representation |
| 477 | `0x3c9520` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer addition |
| 478 | `0x3c9524` | **INT_ADD** | `(unique, 0x10000968, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8)` | Integer addition |
| 479 | `0x3c9524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 480 | `0x3c9524` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x3c9524` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000968, 8)` | Type cast without changing bit representation |
| 482 | `0x3c9528` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 483 | `0x3c9528` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 484 | `0x3c9528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x3c9530` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000970, 8)` | Signed integer less-than (<) |
| 486 | `0x3c9530` | **CBRANCH** | `` | `(ram, 0x3c9504, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 487 | `0x3c9530` | **COPY** | `(unique, 0x100006fc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 488 | `0x3c9530` | **CAST** | `(unique, 0x10000970, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 489 | `0x3c9534` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x3c9534` | **COPY** | `(unique, 0x1000024a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 491 | `0x3c9534` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x3c953c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 493 | `0x3c953c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 494 | `0x3c953c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 495 | `0x3c953c` | **CBRANCH** | `` | `(ram, 0x3c95e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 496 | `0x3c9540` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 497 | `0x3c9540` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x3c9540` | **MULTIEQUAL** | `(unique, 0x1000024b, 1)` | `(unique, 0x1000024a, 1), (unique, 0x10000249, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x3c9540` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x3c9540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x3c9544` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 502 | `0x3c9544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x3c9548` | **COPY** | `(unique, 0x10000243, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 504 | `0x3c955c` | **INT_ADD** | `(unique, 0x1000086c, 8)` | `(unique, 0x10000864, 8), (const, 0x250, 8)` | Integer addition |
| 505 | `0x3c955c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 506 | `0x3c955c` | **CAST** | `(unique, 0x10000864, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 507 | `0x3c955c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000086c, 8)` | Type cast without changing bit representation |
| 508 | `0x3c9560` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 509 | `0x3c9560` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x3c956c` | **INT_ADD** | `(unique, 0x1000087c, 8)` | `(unique, 0x10000874, 8), (const, 0x250, 8)` | Integer addition |
| 511 | `0x3c956c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 512 | `0x3c956c` | **CAST** | `(unique, 0x10000874, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 513 | `0x3c956c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000087c, 8)` | Type cast without changing bit representation |
| 514 | `0x3c9570` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 515 | `0x3c9570` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x3c957c` | **INT_ADD** | `(unique, 0x1000088c, 8)` | `(unique, 0x10000884, 8), (const, 0x250, 8)` | Integer addition |
| 517 | `0x3c957c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 518 | `0x3c957c` | **CAST** | `(unique, 0x10000884, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 519 | `0x3c957c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000088c, 8)` | Type cast without changing bit representation |
| 520 | `0x3c9580` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 521 | `0x3c9580` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x3c9584` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 523 | `0x3c9584` | **CBRANCH** | `` | `(ram, 0x3c9598, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 524 | `0x3c9590` | **INT_ADD** | `(unique, 0x1000089c, 8)` | `(unique, 0x10000894, 8), (const, 0x250, 8)` | Integer addition |
| 525 | `0x3c9590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 526 | `0x3c9590` | **CAST** | `(unique, 0x10000894, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 527 | `0x3c9590` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000089c, 8)` | Type cast without changing bit representation |
| 528 | `0x3c9594` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 529 | `0x3c9594` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x3c9598` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 531 | `0x3c9598` | **CBRANCH** | `` | `(ram, 0x3c9810, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 532 | `0x3c9598` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x3c95a4` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 534 | `0x3c95a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x3c95b0` | **INT_ADD** | `(unique, 0x100008ec, 8)` | `(unique, 0x100008e4, 8), (const, 0x250, 8)` | Integer addition |
| 536 | `0x3c95b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 537 | `0x3c95b0` | **CAST** | `(unique, 0x100008e4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 538 | `0x3c95b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008ec, 8)` | Type cast without changing bit representation |
| 539 | `0x3c95b4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 540 | `0x3c95b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x3c95c0` | **INT_ADD** | `(unique, 0x100008fc, 8)` | `(unique, 0x100008f4, 8), (const, 0x250, 8)` | Integer addition |
| 542 | `0x3c95c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 543 | `0x3c95c0` | **CAST** | `(unique, 0x100008f4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 544 | `0x3c95c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008fc, 8)` | Type cast without changing bit representation |
| 545 | `0x3c95c4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 546 | `0x3c95c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x3c95cc` | **COPY** | `(unique, 0x100006ec, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 548 | `0x3c95d0` | **INT_ADD** | `(unique, 0x10000acc, 8)` | `(unique, 0x10000ac4, 8), (const, 0x250, 8)` | Integer addition |
| 549 | `0x3c95d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 550 | `0x3c95d0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100006ec, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x3c95d0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x3c95d0` | **CAST** | `(unique, 0x10000ac4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 553 | `0x3c95d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000acc, 8)` | Type cast without changing bit representation |
| 554 | `0x3c95d4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 555 | `0x3c95d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x3c95dc` | **COPY** | `(unique, 0x10000249, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 557 | `0x3c95e4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 558 | `0x3c95e4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 559 | `0x3c95e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 560 | `0x3c95e4` | **CBRANCH** | `` | `(ram, 0x3c9540, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 561 | `0x3c95e8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 562 | `0x3c95e8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x3c95e8` | **MULTIEQUAL** | `(unique, 0x10000248, 1)` | `(unique, 0x1000024a, 1), (unique, 0x10000249, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x3c95e8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x3c95ec` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 566 | `0x3c95f0` | **COPY** | `(unique, 0x10000242, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 567 | `0x3c95f4` | **INT_SLESS** | `(unique, 0x10000648, 1)` | `(const, 0xffffffff, 4), (register, 0x40d8, 4)` | Signed integer less-than (<) |
| 568 | `0x3c95f4` | **CBRANCH** | `` | `(ram, 0x3c969c, 1), (unique, 0x10000648, 1)` | Conditional branch based on boolean condition |
| 569 | `0x3c95f4` | **MULTIEQUAL** | `(unique, 0x10000638, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x3c95f4` | **MULTIEQUAL** | `(unique, 0x10000640, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x3c95f4` | **MULTIEQUAL** | `(unique, 0x10000649, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x3c95f4` | **MULTIEQUAL** | `(unique, 0x10000651, 1)` | `(unique, 0x10000242, 1), (unique, 0x10000243, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x3c95f4` | **MULTIEQUAL** | `(unique, 0x10000652, 1)` | `(unique, 0x10000248, 1), (unique, 0x1000024b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x3c95f4` | **MULTIEQUAL** | `(unique, 0x10000653, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x3c95fc` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 576 | `0x3c9604` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 577 | `0x3c9608` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 578 | `0x3c9608` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 579 | `0x3c9608` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000649, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x3c9608` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x3c9608` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10000653, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x3c9608` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x3c960c` | **CBRANCH** | `` | `(ram, 0x3c961c, 1), (unique, 0x10000651, 1)` | Conditional branch based on boolean condition |
| 584 | `0x3c9610` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 585 | `0x3c9610` | **PTRADD** | `(unique, 0x10000978, 8)` | `(unique, 0x10000638, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x3c9610` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000978, 8)` | Type cast without changing bit representation |
| 587 | `0x3c9614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000665, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 588 | `0x3c9614` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x3c9614` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000640, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x3c9614` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x3c9614` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(unique, 0x100004e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x3c9618` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 593 | `0x3c9618` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000980, 4)` | Zero-extend integer to a larger bit-width |
| 594 | `0x3c9618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x3c9618` | **CAST** | `(unique, 0x10000980, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 596 | `0x3c961c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 597 | `0x3c961c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x3c961c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x3c9620` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 600 | `0x3c9620` | **CBRANCH** | `` | `(ram, 0x3c9690, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 601 | `0x3c9624` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 602 | `0x3c9628` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4088, 8), (const, 0x8, 8)` | Integer multiplication |
| 603 | `0x3c9628` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x3c9628` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x3c962c` | **INT_ADD** | `(unique, 0x10000984, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer addition |
| 606 | `0x3c962c` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 607 | `0x3c962c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000984, 8)` | Type cast without changing bit representation |
| 608 | `0x3c9630` | **INT_ADD** | `(unique, 0x1000098c, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer addition |
| 609 | `0x3c9630` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 610 | `0x3c9630` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000098c, 8)` | Type cast without changing bit representation |
| 611 | `0x3c9638` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4080, 8), (const, 0xc, 8)` | Integer multiplication |
| 612 | `0x3c9638` | **INT_ADD** | `(unique, 0x10000994, 8)` | `(register, 0x4090, 8), (unique, 0x51700, 8)` | Integer addition |
| 613 | `0x3c9638` | **CAST** | `(register, 0x4090, 8)` | `(unique, 0x10000994, 8)` | Type cast without changing bit representation |
| 614 | `0x3c963c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000099c, 8)` | Load value from memory address |
| 615 | `0x3c963c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x3c963c` | **CAST** | `(unique, 0x1000099c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 617 | `0x3c9644` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4068, 8), (const, 0xc, 8)` | Integer multiplication |
| 618 | `0x3c9644` | **INT_ADD** | `(unique, 0x100009a4, 8)` | `(register, 0x4000, 8), (unique, 0x51700, 8)` | Integer addition |
| 619 | `0x3c9644` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009a4, 8)` | Type cast without changing bit representation |
| 620 | `0x3c9648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ac, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 621 | `0x3c9648` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x3c9648` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 623 | `0x3c9648` | **CAST** | `(unique, 0x100009ac, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 624 | `0x3c964c` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 625 | `0x3c9650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4090, 8)` | Store value to memory address |
| 626 | `0x3c9650` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x3c9654` | **CBRANCH** | `` | `(ram, 0x3c9680, 1), (unique, 0x10000652, 1)` | Conditional branch based on boolean condition |
| 628 | `0x3c9658` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0x100009b4, 8)` | Load value from memory address |
| 629 | `0x3c9658` | **INT_MULT** | `(unique, 0x10000508, 8)` | `(register, 0x4088, 8), (const, 0x4, 8)` | Integer multiplication |
| 630 | `0x3c9658` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0x10000508, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 631 | `0x3c9658` | **CAST** | `(unique, 0x100009b4, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 632 | `0x3c965c` | **INT_ADD** | `(unique, 0x100009bc, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer addition |
| 633 | `0x3c965c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 634 | `0x3c965c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100009bc, 8)` | Type cast without changing bit representation |
| 635 | `0x3c9664` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4080, 8), (const, 0xc, 8)` | Integer multiplication |
| 636 | `0x3c9664` | **INT_ADD** | `(unique, 0x100009c4, 8)` | `(register, 0x4090, 8), (unique, 0x51700, 8)` | Integer addition |
| 637 | `0x3c9664` | **CAST** | `(register, 0x4090, 8)` | `(unique, 0x100009c4, 8)` | Type cast without changing bit representation |
| 638 | `0x3c9668` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009cc, 8)` | Load value from memory address |
| 639 | `0x3c9668` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x3c9668` | **CAST** | `(unique, 0x100009cc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 641 | `0x3c9670` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4068, 8), (const, 0xc, 8)` | Integer multiplication |
| 642 | `0x3c9670` | **INT_ADD** | `(unique, 0x100009d4, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 643 | `0x3c9670` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100009d4, 8)` | Type cast without changing bit representation |
| 644 | `0x3c9674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009dc, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 645 | `0x3c9674` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x3c9674` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 647 | `0x3c9674` | **CAST** | `(unique, 0x100009dc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 648 | `0x3c9678` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 649 | `0x3c967c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4090, 8)` | Store value to memory address |
| 650 | `0x3c967c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x3c9680` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 652 | `0x3c9680` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 653 | `0x3c9680` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x3c9680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x3c9684` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 656 | `0x3c968c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100009e4, 8)` | Signed integer less-than (<) |
| 657 | `0x3c968c` | **CBRANCH** | `` | `(ram, 0x3c9628, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 658 | `0x3c968c` | **CAST** | `(unique, 0x100009e4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 659 | `0x3c9690` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 660 | `0x3c9690` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x3c9690` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x3c9694` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | Integer inequality comparison (!=) |
| 663 | `0x3c9698` | **CBRANCH** | `` | `(ram, 0x3c9608, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 664 | `0x3c969c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 665 | `0x3c969c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (unique, 0x10000653, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x3c969c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x3c96a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 668 | `0x3c96a4` | **CBRANCH** | `` | `(ram, 0x3c96f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 669 | `0x3c96ac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 670 | `0x3c96b0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 671 | `0x3c96b4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x40d8, 4)` | Signed integer less-than (<) |
| 672 | `0x3c96b4` | **CBRANCH** | `` | `(ram, 0x3c96ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 673 | `0x3c96b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x3c96b4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x3c96b4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x3c96c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 677 | `0x3c96c4` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x3c96c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000550, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x3c96c8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 680 | `0x3c96c8` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x3c96c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000568, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x3c96d0` | **COPY** | `(unique, 0x10000704, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 683 | `0x3c96d0` | **COPY** | `(unique, 0x10000714, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 684 | `0x3c96d0` | **COPY** | `(unique, 0x1000071c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 685 | `0x3c96d4` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 686 | `0x3c96d4` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 687 | `0x3c96d4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000704, 8), (unique, 0x1000070c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x3c96d4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000714, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x3c96d4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1000071c, 8), (unique, 0x10000724, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x3c96d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x3c96d4` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x3c96d8` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 693 | `0x3c96dc` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 694 | `0x3c96dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x3c96e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4070, 8)` | Store value to memory address |
| 696 | `0x3c96e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x3c96e0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x3c96e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 699 | `0x3c96e4` | **CBRANCH** | `` | `(ram, 0x3c96d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 700 | `0x3c96e4` | **COPY** | `(unique, 0x1000070c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 701 | `0x3c96e4` | **COPY** | `(unique, 0x10000724, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 702 | `0x3c96e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 703 | `0x3c96e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x3c96ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 705 | `0x3c96ec` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x3c96ec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x3c96f0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 708 | `0x3c96f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 709 | `0x3c96f4` | **CBRANCH** | `` | `(ram, 0x3c96b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 710 | `0x3c96f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 711 | `0x3c96f8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x3c96f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x3c9700` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 714 | `0x3c9700` | **CBRANCH** | `` | `(ram, 0x3c973c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 715 | `0x3c9704` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 716 | `0x3c9708` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 717 | `0x3c970c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 718 | `0x3c970c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x3c970c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x3c970c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x3c970c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x3c970c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x3c970c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x3c9710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x3c9714` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x3c9714` | **INT_ADD** | `(unique, 0x100009f4, 8)` | `(unique, 0x100009ec, 8), (register, 0x40d8, 8)` | Integer addition |
| 727 | `0x3c9714` | **CAST** | `(unique, 0x100009ec, 8)` | `(unique, 0x100005a8, 8)` | Type cast without changing bit representation |
| 728 | `0x3c9714` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100009f4, 8)` | Type cast without changing bit representation |
| 729 | `0x3c971c` | **CALL** | `` | `(ram, 0x31dd20, 8), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Direct function call |
| 730 | `0x3c971c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x3c971c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x3c971c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x3c9724` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 734 | `0x3c9728` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x28, 8)` | Integer addition |
| 735 | `0x3c972c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009fc, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 736 | `0x3c972c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006cc, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 737 | `0x3c972c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x3c972c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x3c972c` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x3c972c` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(unique, 0x100005c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x3c972c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x1000067d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x3c972c` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 743 | `0x3c972c` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 744 | `0x3c972c` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x3c972c` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(unique, 0x100006bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x3c972c` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(unique, 0x100006c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x3c972c` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x3c972c` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(unique, 0x100006d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x3c972c` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(unique, 0x100006dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x3c972c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e4, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 751 | `0x3c972c` | **CAST** | `(unique, 0x100009fc, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 752 | `0x3c9730` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 753 | `0x3c9730` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 754 | `0x3c9730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x3c9738` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 756 | `0x3c9738` | **CBRANCH** | `` | `(ram, 0x3c970c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 757 | `0x3c973c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x3c974c` | **INT_ADD** | `(unique, 0x10000a0c, 8)` | `(unique, 0x10000a04, 8), (const, 0x250, 8)` | Integer addition |
| 759 | `0x3c974c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 760 | `0x3c974c` | **CAST** | `(unique, 0x10000a04, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 761 | `0x3c974c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a0c, 8)` | Type cast without changing bit representation |
| 762 | `0x3c9750` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 763 | `0x3c9750` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x3c975c` | **INT_ADD** | `(unique, 0x10000a1c, 8)` | `(unique, 0x10000a14, 8), (const, 0x250, 8)` | Integer addition |
| 765 | `0x3c975c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 766 | `0x3c975c` | **CAST** | `(unique, 0x10000a14, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 767 | `0x3c975c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a1c, 8)` | Type cast without changing bit representation |
| 768 | `0x3c9760` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 769 | `0x3c9760` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x3c976c` | **INT_ADD** | `(unique, 0x10000a2c, 8)` | `(unique, 0x10000a24, 8), (const, 0x250, 8)` | Integer addition |
| 771 | `0x3c976c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 772 | `0x3c976c` | **CAST** | `(unique, 0x10000a24, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 773 | `0x3c976c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a2c, 8)` | Type cast without changing bit representation |
| 774 | `0x3c9770` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 775 | `0x3c9770` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x3c977c` | **INT_ADD** | `(unique, 0x10000a3c, 8)` | `(unique, 0x10000a34, 8), (const, 0x250, 8)` | Integer addition |
| 777 | `0x3c977c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 778 | `0x3c977c` | **CAST** | `(unique, 0x10000a34, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 779 | `0x3c977c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a3c, 8)` | Type cast without changing bit representation |
| 780 | `0x3c9780` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 781 | `0x3c9780` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x3c9784` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x3c9788` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x3c978c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326e20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 785 | `0x3c978c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x3c9790` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 787 | `0x3c9790` | **CBRANCH** | `` | `(ram, 0x3c9800, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 788 | `0x3c9794` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ded0, 8)` | Direct function call |
| 789 | `0x3c9794` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x3c97a0` | **INT_NOTEQUAL** | `(unique, 0x10000253, 1)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 791 | `0x3c97a0` | **CBRANCH** | `` | `(ram, 0x3c97c8, 1), (unique, 0x10000253, 1)` | Conditional branch based on boolean condition |
| 792 | `0x3c97a0` | **MULTIEQUAL** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x3c97a0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x3c97a4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 795 | `0x3c97a4` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 796 | `0x3c97a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000254, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x3c97ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 798 | `0x3c97ac` | **CBRANCH** | `` | `(ram, 0x3c97c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 799 | `0x3c97b0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f8, 8)` | Load value from memory address |
| 800 | `0x3c97b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 801 | `0x3c97b0` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x3c97b4` | **INT_ADD** | `(unique, 0x10000600, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 803 | `0x3c97b4` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x3c97b4` | **INT_ADD** | `(unique, 0x10000a5c, 8)` | `(unique, 0x10000a54, 8), (unique, 0x10000600, 8)` | Integer addition |
| 805 | `0x3c97b4` | **CAST** | `(unique, 0x10000a54, 8)` | `(unique, 0x10000608, 8)` | Type cast without changing bit representation |
| 806 | `0x3c97b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000a5c, 8)` | Type cast without changing bit representation |
| 807 | `0x3c97b8` | **INT_ADD** | `(unique, 0x10000618, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 808 | `0x3c97b8` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x3c97b8` | **INT_ADD** | `(unique, 0x10000a6c, 8)` | `(unique, 0x10000a64, 8), (unique, 0x10000618, 8)` | Integer addition |
| 810 | `0x3c97b8` | **CAST** | `(unique, 0x10000a64, 8)` | `(unique, 0x10000620, 8)` | Type cast without changing bit representation |
| 811 | `0x3c97b8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000a6c, 8)` | Type cast without changing bit representation |
| 812 | `0x3c97bc` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (regi...` | Direct function call |
| 813 | `0x3c97bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x3c97c0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 815 | `0x3c97c0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x3c97c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000254, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x3c97c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 818 | `0x3c97c8` | **CBRANCH** | `` | `(ram, 0x3c97e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 819 | `0x3c97dc` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 820 | `0x3c97dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x3c97dc` | **SUBPIECE** | `(unique, 0x1000025e, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 822 | `0x3c97e0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x3c97e8` | **INT_ADD** | `(unique, 0x10000a7c, 8)` | `(unique, 0x10000a74, 8), (const, 0x250, 8)` | Integer addition |
| 824 | `0x3c97e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 825 | `0x3c97e8` | **CAST** | `(unique, 0x10000a74, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 826 | `0x3c97e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a7c, 8)` | Type cast without changing bit representation |
| 827 | `0x3c97ec` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 828 | `0x3c97ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x3c97f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3236e0, 8), (register, 0x4000, 8)` | Direct function call |
| 830 | `0x3c97f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x3c97f8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 832 | `0x3c97f8` | **CBRANCH** | `` | `(ram, 0x3c981c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 833 | `0x3c9808` | **INT_ADD** | `(unique, 0x10000a4c, 8)` | `(unique, 0x10000a44, 8), (const, 0x250, 8)` | Integer addition |
| 834 | `0x3c9808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 835 | `0x3c9808` | **CAST** | `(unique, 0x10000a44, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 836 | `0x3c9808` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a4c, 8)` | Type cast without changing bit representation |
| 837 | `0x3c980c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 838 | `0x3c980c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x3c9810` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x3c9814` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 841 | `0x3c9814` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x3c981c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 843 | `0x3c981c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 844 | `0x3c981c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 845 | `0x3c981c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 846 | `0x3c981c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 847 | `0x3c981c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 848 | `0x3c983c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 849 | `0x3c983c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 850 | `0x3c983c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 851 | `0x3c983c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 852 | `0x3c983c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 853 | `0x3c983c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 854 | `0x3c983c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 855 | `0x3c983c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 856 | `0x3c983c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 857 | `0x3c983c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_XOR | Bitwise exclusive OR |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar10 | (register, 0x4000, 8) | ? | — | 86 | 1454 | 1368 |
| lVar9 | (register, 0x4000, 8) | ? | — | 74 | 1447 | 1373 |
| pRVar8 | (unique, 0x100006ec, 8) | ? | — | 3029 | 5685 | 2656 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 1360 | 3029 | 1669 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 127 | 5697 | 5570 |
| bVar7 | (unique, 0x10000248, 1) | ? | — | 5367 | 5610 | 243 |
| bVar7 | (unique, 0x10000249, 1) | ? | — | 5367 | 5370 | 3 |
| bVar7 | (unique, 0x1000024a, 1) | ? | — | 5367 | 5370 | 3 |
| bVar7 | (unique, 0x1000024b, 1) | ? | — | 5370 | 5610 | 240 |
| bVar7 | (unique, 0x10000652, 1) | ? | — | 1252 | 5610 | 4358 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 435 | 440 | 5 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 440 | 5631 | 5191 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 442 | 5731 | 5289 |
| __base | (register, 0x4000, 8) | ? | — | 135 | 5743 | 5608 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4588 | 4588 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4588 | 4589 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4589 | 4590 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4590 | 4591 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4591 | 4592 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4592 | 4597 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4597 | 4598 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4598 | 4599 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4599 | 4600 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4600 | 4605 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4605 | 4634 | 29 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4606 | 4633 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4606 | 4634 | 28 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4631 | 4634 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4611 | 4631 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4611 | 5677 | 1066 |
| lVar11 | (register, 0x4000, 8) | ? | — | 98 | 1456 | 1358 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 52 | 1329 | 1277 |
| morphTarget | (unique, 0x24100, 8) | ? | — | 967 | 5784 | 4817 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 198 | 5725 | 5527 |
| bVar6 | (unique, 0x10000242, 1) | ? | — | 5361 | 5609 | 248 |
| bVar6 | (unique, 0x10000243, 1) | ? | — | 5362 | 5609 | 247 |
| bVar6 | (unique, 0x10000651, 1) | ? | — | 1198 | 5609 | 4411 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 215 | 224 | 9 |
| uVar5 | (unique, 0x4a900, 2) | ? | — | 195 | 204 | 9 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 176 | 221 | 45 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 244 | 257 | 13 |
| uVar3 | (unique, 0x49100, 4) | ? | — | 471 | 479 | 8 |
| source | (register, 0x4000, 8) | ? | — | 1110 | 5602 | 4492 |
| callback | (register, 0x4008, 8) | ? | — | 1100 | 1110 | 10 |
| uVar33 | (unique, 0x23700, 8) | ? | — | 1300 | 3705 | 2405 |
| uVar33 | (register, 0x4068, 8) | ? | — | 1243 | 5562 | 4319 |
| uVar33 | (register, 0x4068, 8) | ? | — | 1186 | 3705 | 2519 |
| pRVar32 | (unique, 0x1000072c, 8) | ? | — | 3706 | 5693 | 1987 |
| pRVar32 | (unique, 0x10000734, 8) | ? | — | 3706 | 5694 | 1988 |
| pRVar32 | (register, 0x4068, 8) | ? | — | 580 | 3706 | 3126 |
| pRVar31 | (unique, 0x10000704, 8) | ? | — | 3539 | 5688 | 2149 |
| pRVar31 | (unique, 0x1000070c, 8) | ? | — | 3539 | 5689 | 2150 |
| pRVar31 | (register, 0x4058, 8) | ? | — | 905 | 5582 | 4677 |
| pRVar30 | (unique, 0x10000640, 8) | ? | — | 5562 | 5606 | 44 |
| pRVar30 | (register, 0x4058, 8) | ? | — | 1316 | 5606 | 4290 |
| pRVar30 | (register, 0x4058, 8) | ? | — | 838 | 5606 | 4768 |
| puVar36 | (register, 0x4090, 8) | ? | — | 1248 | 5772 | 4524 |
| puVar36 | (register, 0x4090, 8) | ? | — | 1273 | 5778 | 4505 |
| uVar35 | (register, 0x4080, 8) | ? | — | 1196 | 5561 | 4365 |
| pRVar34 | (register, 0x4070, 8) | ? | — | 534 | 5535 | 5001 |
| psVar25 | (unique, 0x23700, 8) | ? | — | 3465 | 5728 | 2263 |
| psVar25 | (unique, 0x23700, 8) | ? | — | 3465 | 5515 | 2050 |
| psVar25 | (register, 0x4050, 8) | ? | — | 350 | 5515 | 5165 |
| iVar24 | (unique, 0x22f00, 4) | ? | — | 1365 | 4365 | 3000 |
| iVar24 | (unique, 0x22f00, 4) | ? | — | 646 | 4377 | 3731 |
| iVar24 | (unique, 0x48f00, 4) | ? | — | 847 | 4408 | 3561 |
| iVar24 | (unique, 0x48f00, 4) | ? | — | 909 | 4409 | 3500 |
| iVar24 | (register, 0x4050, 4) | ? | — | 583 | 4366 | 3783 |
| iVar24 | (register, 0x4050, 4) | ? | — | 1365 | 4366 | 3001 |
| iVar24 | (register, 0x4050, 4) | ? | — | 4366 | 4367 | 1 |
| iVar24 | (register, 0x4050, 4) | ? | — | 4408 | 4409 | 1 |
| iVar24 | (register, 0x4050, 4) | ? | — | 918 | 4409 | 3491 |
| iVar24 | (register, 0x4098, 4) | ? | — | 646 | 4377 | 3731 |
| iVar24 | (register, 0x4098, 4) | ? | — | 4376 | 4377 | 1 |
| uVar23 | (unique, 0x22f00, 4) | ? | — | 400 | 5481 | 5081 |
| uVar23 | (unique, 0x23700, 4) | ? | — | 4315 | 4316 | 1 |
| uVar23 | (register, 0x4050, 4) | ? | — | 4315 | 4321 | 6 |
| uVar23 | (register, 0x4050, 4) | ? | — | 4315 | 4320 | 5 |
| pRVar22 | (unique, 0x23700, 8) | ? | — | 3381 | 5741 | 2360 |
| pRVar22 | (unique, 0x23700, 8) | ? | — | 3381 | 5531 | 2150 |
| pRVar22 | (unique, 0x1000071c, 8) | ? | — | 3698 | 5691 | 1993 |
| pRVar22 | (unique, 0x10000724, 8) | ? | — | 3698 | 5692 | 1994 |
| pRVar22 | (register, 0x4048, 8) | ? | — | 504 | 5694 | 5190 |
| pRVar22 | (register, 0x4068, 8) | ? | — | 894 | 5581 | 4687 |
| lVar29 | (unique, 0x23700, 8) | ? | — | 777 | 5687 | 4910 |
| lVar29 | (register, 0x4058, 8) | ? | — | 696 | 733 | 37 |
| iVar28 | (unique, 0x22f00, 4) | ? | — | 365 | 4341 | 3976 |
| iVar28 | (unique, 0x48f00, 4) | ? | — | 138 | 4336 | 4198 |
| iVar28 | (unique, 0x4cd00, 4) | ? | — | 259 | 4336 | 4077 |
| iVar28 | (register, 0x4058, 4) | ? | — | 4336 | 4426 | 90 |
| iVar28 | (register, 0x40d8, 4) | ? | — | 400 | 4342 | 3942 |
| iVar28 | (register, 0x40d8, 4) | ? | — | 4342 | 4343 | 1 |
| iVar28 | (register, 0x40d8, 4) | ? | — | 4341 | 4344 | 3 |
| iVar28 | (register, 0x40d8, 4) | ? | — | 365 | 4344 | 3979 |
| iVar28 | (register, 0x40d8, 4) | ? | — | 4344 | 4345 | 1 |
| pRVar27 | (register, 0x4050, 8) | ? | — | 887 | 5622 | 4735 |
| pRVar26 | (unique, 0x10000638, 8) | ? | — | 5561 | 5605 | 44 |
| pRVar26 | (register, 0x4050, 8) | ? | — | 1315 | 5605 | 4290 |
| pRVar26 | (register, 0x4050, 8) | ? | — | 836 | 5605 | 4769 |
| pRVar17 | (register, 0x4000, 8) | ? | — | 1121 | 1122 | 1 |
| pRVar16 | (unique, 0x10000254, 8) | ? | — | 1060 | 5604 | 4544 |
| pRVar16 | (register, 0x4000, 8) | ? | — | 1056 | 5380 | 4324 |
| pRVar16 | (register, 0x40a8, 8) | ? | — | 1097 | 5380 | 4283 |
| pRVar15 | (register, 0x4000, 8) | ? | — | 1052 | 1053 | 1 |
| puVar14 | (unique, 0xe300, 8) | ? | — | 721 | 5758 | 5037 |
| puVar14 | (unique, 0xe300, 8) | ? | — | 798 | 5765 | 4967 |
| puVar14 | (register, 0x4000, 8) | ? | — | 1250 | 5774 | 4524 |
| puVar14 | (register, 0x4040, 8) | ? | — | 1275 | 5780 | 4505 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 232 | 3388 | 3156 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 372 | 3299 | 2927 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 540 | 3297 | 2757 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 700 | 3376 | 2676 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 802 | 3451 | 2649 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 1282 | 3945 | 2663 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 914 | 3284 | 2370 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 975 | 4024 | 3049 |
| lVar21 | (register, 0x4040, 8) | ? | — | 327 | 3299 | 2972 |
| lVar21 | (register, 0x4040, 8) | ? | — | 310 | 3299 | 2989 |
| lVar21 | (register, 0x4040, 8) | ? | — | 481 | 3297 | 2816 |
| lVar21 | (register, 0x4040, 8) | ? | — | 461 | 3297 | 2836 |
| lVar21 | (register, 0x4040, 8) | ? | — | 914 | 5617 | 4703 |
| lVar21 | (register, 0x4040, 8) | ? | — | 864 | 3284 | 2420 |
| lVar21 | (register, 0x4048, 8) | ? | — | 232 | 3388 | 3156 |
| lVar21 | (register, 0x4048, 8) | ? | — | 153 | 3388 | 3235 |
| lVar21 | (register, 0x4048, 8) | ? | — | 696 | 3376 | 2680 |
| lVar21 | (register, 0x4048, 8) | ? | — | 690 | 3376 | 2686 |
| lVar21 | (register, 0x4050, 8) | ? | — | 802 | 5556 | 4754 |
| lVar21 | (register, 0x4050, 8) | ? | — | 770 | 3451 | 2681 |
| lVar21 | (register, 0x4088, 8) | ? | — | 1227 | 5567 | 4340 |
| lVar21 | (register, 0x4088, 8) | ? | — | 1226 | 3945 | 2719 |
| lVar21 | (register, 0x4098, 8) | ? | — | 975 | 4024 | 3049 |
| lVar21 | (register, 0x4098, 8) | ? | — | 948 | 4024 | 3076 |
| uVar20 | (unique, 0x24900, 4) | ? | — | 477 | 5675 | 5198 |
| uVar20 | (unique, 0x48f00, 4) | ? | — | 620 | 5753 | 5133 |
| uVar20 | (unique, 0x48f00, 4) | ? | — | 619 | 5747 | 5128 |
| uVar20 | (unique, 0x48f00, 4) | ? | — | 641 | 4383 | 3742 |
| uVar20 | (register, 0x4048, 4) | ? | — | 166 | 3308 | 3142 |
| uVar19 | (unique, 0x10000649, 8) | ? | — | 3280 | 5608 | 2328 |
| uVar19 | (unique, 0x10000714, 8) | ? | — | 3622 | 5690 | 2068 |
| uVar19 | (register, 0x4040, 8) | ? | — | 3280 | 3285 | 5 |
| uVar19 | (register, 0x4040, 8) | ? | — | 3276 | 3280 | 4 |
| uVar19 | (register, 0x4040, 8) | ? | — | 3232 | 3285 | 53 |
| uVar19 | (register, 0x4040, 8) | ? | — | 1278 | 5782 | 4504 |
| uVar19 | (register, 0x4040, 8) | ? | — | 1213 | 3285 | 2072 |
| uVar19 | (register, 0x4040, 8) | ? | — | 3289 | 5608 | 2319 |
| uVar19 | (register, 0x4040, 8) | ? | — | 3288 | 5608 | 2320 |
| uVar19 | (register, 0x4040, 8) | ? | — | 3286 | 3289 | 3 |
| uVar19 | (register, 0x4040, 8) | ? | — | 3225 | 3291 | 66 |
| uVar19 | (register, 0x4040, 8) | ? | — | 814 | 5767 | 4953 |
| uVar19 | (register, 0x4040, 8) | ? | — | 620 | 3291 | 2671 |
| uVar19 | (register, 0x4040, 8) | ? | — | 737 | 5760 | 5023 |
| uVar19 | (register, 0x4060, 8) | ? | — | 896 | 3622 | 2726 |
| uVar19 | (register, 0x4060, 8) | ? | — | 896 | 3622 | 2726 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 251 | 3305 | 3054 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 725 | 3457 | 2732 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 982 | 4060 | 3078 |
| lVar18 | (unique, 0x100006f4, 8) | ? | — | 3369 | 5686 | 2317 |
| lVar18 | (unique, 0x100006fc, 8) | ? | — | 3369 | 5687 | 2318 |
| lVar18 | (register, 0x4040, 8) | ? | — | 251 | 5506 | 5255 |
| lVar18 | (register, 0x4040, 8) | ? | — | 152 | 3305 | 3153 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1227 | 1261 | 34 |
| lVar18 | (register, 0x4048, 8) | ? | — | 773 | 5552 | 4779 |
| lVar18 | (register, 0x4050, 8) | ? | — | 725 | 5547 | 4822 |
| lVar18 | (register, 0x4050, 8) | ? | — | 693 | 3457 | 2764 |
| lVar18 | (register, 0x40d8, 8) | ? | — | 982 | 5588 | 4606 |
| lVar18 | (register, 0x40d8, 8) | ? | — | 947 | 4060 | 3113 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | RpGeometry * | 1 |
| callback | typedef RpGeometrySortByMaterialCallBack _func_void_RpGeometry_ptr_RpGeometry_ptr_RwUInt16_ptr_RwUInt16 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| lVar10 | long | (register, 0x4000, 8) |
| lVar9 | long | (register, 0x4000, 8) |
| pRVar8 | RwUInt16 * | (register, 0x4000, 8) |
| pRVar8 | RwUInt16 * | (register, 0x4000, 8) |
| pRVar13 | RpGeometry * | (register, 0x4000, 8) |
| pRVar13 | RpGeometry * | (register, 0x4000, 8) |
| pRVar12 | RwUInt16 * | (register, 0x4000, 8) |
| __base | void * | (register, 0x4000, 8) |
| lVar11 | long | (register, 0x4000, 8) |
| source | RpGeometry * | (register, 0x4000, 8) |
| pRVar17 | RpGeometry * | (register, 0x4000, 8) |
| pRVar16 | RwPluginRegEntry * | (register, 0x4000, 8) |
| pRVar15 | RpMaterialList * | (register, 0x4000, 8) |
| puVar14 | undefined8 * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar8 | (register, 0x4000, 8) | 0x3c95d0 | CALLIND@0x3c95d4 |
| bVar7 | (unique, 0x10000248, 1) | 0x3c95e8 | MULTIEQUAL@0x3c95f4 |
| bVar7 | (unique, 0x1000024b, 1) | 0x3c9540 | MULTIEQUAL@0x3c95f4 |
| bVar7 | (unique, 0x10000652, 1) | 0x3c95f4 | CBRANCH@0x3c9654 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3c9480 | INDIRECT@0x3c9484 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3c94a0 | MULTIEQUAL@0x3c970c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3c970c | INDIRECT@0x3c971c |
| bVar6 | (unique, 0x10000651, 1) | 0x3c95f4 | CBRANCH@0x3c960c |
| uVar33 | (register, 0x4068, 8) | 0x3c9608 | PTRADD@0x3c9608, PTRADD@0x3c9614, INT_MULT@0x3c9644, INT_MULT@0x3c9670, INT_ADD@0x3c9690 |
| pRVar32 | (register, 0x4068, 8) | 0x3c9418 | LOAD@0x3c9444 |
| pRVar31 | (register, 0x4058, 8) | 0x3c96d4 | PTRADD@0x3c96e0, STORE@0x3c96e0 |
| pRVar30 | (unique, 0x10000640, 8) | 0x3c95f4 | PTRADD@0x3c9614 |
| psVar25 | (register, 0x4050, 8) | 0x3c92c0 | PTRADD@0x3c92c4, PTRADD@0x3c92c8, PTRADD@0x3c92d4, LOAD@0x3c92d8, PTRADD@0x3c92f0 |
| iVar24 | (register, 0x4050, 4) | 0x3c9418 | MULTIEQUAL@0x3c93cc, SUBPIECE@0x3c942c, INT_SEXT@0x3c9448 |
| iVar24 | (register, 0x4050, 4) | 0x3c93cc | INT_ADD@0x3c9410, MULTIEQUAL@0x3c9418 |
| iVar24 | (register, 0x4050, 4) | 0x3c96b4 | MULTIEQUAL@0x3c96ec |
| iVar24 | (register, 0x4050, 4) | 0x3c96ec | MULTIEQUAL@0x3c96b4, INT_SEXT@0x3c96f0 |
| iVar24 | (register, 0x4098, 4) | 0x3c9480 | INT_ADD@0x3c948c |
| uVar23 | (register, 0x4050, 4) | 0x3c9208 | INT_ZEXT@0x3c920c, INT_ADD@0x3c9224 |
| pRVar22 | (register, 0x4048, 8) | 0x3c93cc | PTRADD@0x3c93cc, PTRADD@0x3c93e4, PTRADD@0x3c93e8, PTRADD@0x3c93f4, LOAD@0x3c93f8, COPY... |
| pRVar22 | (register, 0x4068, 8) | 0x3c96d4 | PTRADD@0x3c96d4, LOAD@0x3c96d4 |
| iVar28 | (register, 0x4058, 4) | 0x3c9284 | INT_MULT@0x3c9284 |
| iVar28 | (register, 0x40d8, 4) | 0x3c9368 | INT_ADD@0x3c936c, INT_SLESS@0x3c95f4, INT_SLESS@0x3c96b4 |
| iVar28 | (register, 0x40d8, 4) | 0x3c92e8 | MULTIEQUAL@0x3c92c0, MULTIEQUAL@0x3c9368 |
| iVar28 | (register, 0x40d8, 4) | 0x3c92c0 | INT_ADD@0x3c92e4, MULTIEQUAL@0x3c92e8 |
| pRVar26 | (unique, 0x10000638, 8) | 0x3c95f4 | PTRADD@0x3c9610 |
| pRVar16 | (unique, 0x10000254, 8) | 0x3c97a0 | INT_NOTEQUAL@0x3c97a0, PTRSUB@0x3c97a4, PTRSUB@0x3c97b0, PTRSUB@0x3c97c0 |
| lVar21 | (register, 0x4040, 8) | 0x3c92c0 | INT_EQUAL@0x3c92c0, INT_ADD@0x3c92e8 |
| lVar21 | (register, 0x4040, 8) | 0x3c93cc | INT_EQUAL@0x3c93e0, INT_MULT@0x3c9404, INT_ADD@0x3c9424 |
| lVar21 | (register, 0x4040, 8) | 0x3c96b4 | PTRADD@0x3c96c4, PTRADD@0x3c96c8, INT_ADD@0x3c96ec |
| lVar21 | (register, 0x4048, 8) | 0x3c9208 | SUBPIECE@0x3c9214, INT_ADD@0x3c9260 |
| lVar21 | (register, 0x4048, 8) | 0x3c94bc | INT_MULT@0x3c94c0, INT_ADD@0x3c94c4 |
| lVar21 | (register, 0x4050, 8) | 0x3c9504 | INT_ADD@0x3c9510, INT_ADD@0x3c951c, INT_ADD@0x3c9520 |
| lVar21 | (register, 0x4088, 8) | 0x3c9628 | INT_MULT@0x3c9628, INT_MULT@0x3c9658, INT_ADD@0x3c9684 |
| lVar21 | (register, 0x4098, 8) | 0x3c970c | INT_ADD@0x3c9724 |
| uVar20 | (unique, 0x48f00, 4) | 0x3c94a0 | INT_ZEXT@0x3c946c, INT_NOTEQUAL@0x3c94a4, CAST@0x3c94b0 |
| uVar19 | (unique, 0x10000649, 8) | 0x3c95f4 | MULTIEQUAL@0x3c9608 |
| uVar19 | (register, 0x4040, 8) | 0x3c9608 | MULTIEQUAL@0x3c961c |
| uVar19 | (register, 0x4040, 8) | 0x3c9690 | MULTIEQUAL@0x3c9608 |
| uVar19 | (register, 0x4040, 8) | 0x3c961c | SUBPIECE@0x3c961c, MULTIEQUAL@0x3c9690 |
| uVar19 | (register, 0x4040, 8) | 0x3c9540 | MULTIEQUAL@0x3c95f4 |
| uVar19 | (register, 0x4040, 8) | 0x3c95e8 | MULTIEQUAL@0x3c95f4 |
| uVar19 | (register, 0x4040, 8) | 0x3c9534 | MULTIEQUAL@0x3c9540, MULTIEQUAL@0x3c95e8 |
| uVar19 | (register, 0x4040, 8) | 0x3c94ec | SUBPIECE@0x3c94f4, MULTIEQUAL@0x3c9534, MULTIEQUAL@0x3c9540, MULTIEQUAL@0x3c95e8 |
| uVar19 | (register, 0x4060, 8) | 0x3c96d4 | INT_SUB@0x3c96d8 |
| lVar18 | (register, 0x4040, 8) | 0x3c9208 | INT_ADD@0x3c921c, INT_ADD@0x3c9230, INT_ADD@0x3c9248, INT_ADD@0x3c9268, INT_ADD@0x3c9270 |
| lVar18 | (register, 0x4048, 8) | 0x3c9504 | INT_MULT@0x3c9508, INT_ADD@0x3c950c, INT_MULT@0x3c9514 |
| lVar18 | (register, 0x4050, 8) | 0x3c94bc | INT_ADD@0x3c94c8, INT_ADD@0x3c94d4, INT_ADD@0x3c94d8 |
| lVar18 | (register, 0x40d8, 8) | 0x3c970c | INT_ADD@0x3c9714, INT_ADD@0x3c9728 |

### SSA Def-Use Graph

Nodes: 166 | Edges: 539

## Decompiler AST

Nodes: 1807 | Edges: 1806

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c9124 | — |
| block_1 | BlockNode | B1 | 0x3c91dc | — |
| block_2 | BlockNode | B2 | 0x3c91e0 | — |
| block_3 | BlockNode | B3 | 0x3c92fc | — |
| block_4 | BlockNode | B4 | 0x3c9300 | — |
| block_5 | BlockNode | B5 | 0x3c91ec | — |
| block_6 | BlockNode | B6 | 0x3c91f0 | — |
| block_7 | BlockNode | B7 | 0x3c91fc | — |
| block_8 | BlockNode | B8 | 0x3c9208 | — |
| block_9 | BlockNode | B9 | 0x3c9284 | — |
| block_10 | BlockNode | B10 | 0x3c9364 | — |
| block_11 | BlockNode | B11 | 0x3c92b0 | — |
| block_12 | BlockNode | B12 | 0x3c92c0 | — |
| block_13 | BlockNode | B13 | 0x3c92c4 | — |
| block_14 | BlockNode | B14 | 0x3c92d4 | — |
| block_15 | BlockNode | B15 | 0x3c92e4 | — |
| block_16 | BlockNode | B16 | 0x3c92e8 | — |
| block_17 | BlockNode | B17 | 0x3c9368 | — |
| block_18 | BlockNode | B18 | 0x3c93b0 | — |
| block_19 | BlockNode | B19 | 0x3c9554 | — |
| block_20 | BlockNode | B20 | 0x3c9588 | — |
| block_21 | BlockNode | B21 | 0x3c9598 | — |
| block_22 | BlockNode | B22 | 0x3c981c | — |
| block_23 | BlockNode | B23 | 0x3c93b4 | — |
| block_24 | BlockNode | B24 | 0x3c93c0 | — |
| block_25 | BlockNode | B25 | 0x3c93cc | — |
| block_26 | BlockNode | B26 | 0x3c93e4 | — |
| block_27 | BlockNode | B27 | 0x3c93f4 | — |
| block_28 | BlockNode | B28 | 0x3c9410 | — |
| block_29 | BlockNode | B29 | 0x3c9404 | — |
| block_30 | BlockNode | B30 | 0x3c9418 | — |
| block_31 | BlockNode | B31 | 0x3c945c | — |
| block_32 | BlockNode | B32 | 0x3c9478 | — |
| block_33 | BlockNode | B33 | 0x3c9480 | — |
| block_34 | BlockNode | B34 | 0x3c94a0 | — |
| block_35 | BlockNode | B35 | 0x3c95a0 | — |
| block_36 | BlockNode | B36 | 0x3c94ac | — |
| block_37 | BlockNode | B37 | 0x3c94b4 | — |
| block_38 | BlockNode | B38 | 0x3c94bc | — |
| block_39 | BlockNode | B39 | 0x3c94ec | — |
| block_40 | BlockNode | B40 | 0x3c95dc | — |
| block_41 | BlockNode | B41 | 0x3c94f4 | — |
| block_42 | BlockNode | B42 | 0x3c94fc | — |
| block_43 | BlockNode | B43 | 0x3c9504 | — |
| block_44 | BlockNode | B44 | 0x3c9534 | — |
| block_45 | BlockNode | B45 | 0x3c9540 | — |
| block_46 | BlockNode | B46 | 0x3c95e8 | — |
| block_47 | BlockNode | B47 | 0x3c95f4 | — |
| block_48 | BlockNode | B48 | 0x3c95f8 | — |
| block_49 | BlockNode | B49 | 0x3c9608 | — |
| block_50 | BlockNode | B50 | 0x3c9610 | — |
| block_51 | BlockNode | B51 | 0x3c961c | — |
| block_52 | BlockNode | B52 | 0x3c9624 | — |
| block_53 | BlockNode | B53 | 0x3c9628 | — |
| block_54 | BlockNode | B54 | 0x3c9658 | — |
| block_55 | BlockNode | B55 | 0x3c9680 | — |
| block_56 | BlockNode | B56 | 0x3c9690 | — |
| block_57 | BlockNode | B57 | 0x3c969c | — |
| block_58 | BlockNode | B58 | 0x3c96a8 | — |
| block_59 | BlockNode | B59 | 0x3c96b4 | — |
| block_60 | BlockNode | B60 | 0x3c96b8 | — |
| block_61 | BlockNode | B61 | 0x3c96d4 | — |
| block_62 | BlockNode | B62 | 0x3c96e8 | — |
| block_63 | BlockNode | B63 | 0x3c96ec | — |
| block_64 | BlockNode | B64 | 0x3c96f8 | — |
| block_65 | BlockNode | B65 | 0x3c9704 | — |
| block_66 | BlockNode | B66 | 0x3c970c | — |
| block_67 | BlockNode | B67 | 0x3c973c | — |
| block_68 | BlockNode | B68 | 0x3c9800 | — |
| block_69 | BlockNode | B69 | 0x3c9794 | — |
| block_70 | BlockNode | B70 | 0x3c97a0 | — |
| block_71 | BlockNode | B71 | 0x3c97a4 | — |
| block_72 | BlockNode | B72 | 0x3c97b0 | — |
| block_73 | BlockNode | B73 | 0x3c97c0 | — |
| block_74 | BlockNode | B74 | 0x3c97c8 | — |
| block_75 | BlockNode | B75 | 0x3c97cc | — |
| block_76 | BlockNode | B76 | 0x3c97e0 | — |
| block_77 | BlockNode | B77 | 0x3c981c | — |
| block_78 | BlockNode | B78 | 0x3c9810 | — |
| block_79 | BlockNode | B79 | 0x3c9304 | — |
| block_80 | BlockNode | B80 | 0x3c9308 | — |
| block_81 | BlockNode | B81 | 0x3c9318 | — |
| block_82 | BlockNode | B82 | 0x3c931c | — |
| block_83 | BlockNode | B83 | 0x3c932c | — |
| block_84 | BlockNode | B84 | 0x3c9330 | — |
| block_85 | BlockNode | B85 | 0x3c9340 | — |
| block_86 | BlockNode | B86 | 0x3c9344 | — |
| block_87 | BlockNode | B87 | 0x3c9354 | — |
| block_88 | BlockNode | B88 | 0x3c9818 | — |
| block_89 | BlockNode | B89 | 0x3c95d0 | — |
| stmt_0 | StmtNode | load | 0x3c9150 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c9150 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c9150 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3c9154 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c9154 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c9160 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c9164 | 6 |
| expr_13 | ExprNode | (unique, 0x10000744, 8) (unique, 0x1000073c, 8), (const, 0x248, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3c9164 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c9164 | 8 |
| expr_17 | ExprNode | (unique, 0x1000073c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c9164 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000744, 8) | — | — |
| stmt_20 | StmtNode | call | 0x3c9168 | 10 |
| expr_21 | ExprNode | (unique, 0x1000074c, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c9168 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c9168 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c9168 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c9168 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x1000074c, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3c9170 | 15 |
| expr_31 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c9170 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c9170 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c9178 | 18 |
| expr_37 | ExprNode | (unique, 0x1000075c, 8) (unique, 0x10000754, 8), (const, 0x248, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3c9178 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c9178 | 20 |
| expr_41 | ExprNode | (unique, 0x10000754, 8) (ram, 0x99a358, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c9178 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000075c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c917c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_46 | StmtNode | call | 0x3c9180 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c9180 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x4a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c9180 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x4a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c9180 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4a, 4) | — | — |
| stmt_54 | StmtNode | load | 0x3c9188 | 27 |
| expr_55 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c9188 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c9188 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c9190 | 30 |
| expr_61 | ExprNode | (unique, 0x1000076c, 8) (unique, 0x10000764, 8), (const, 0x248, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3c9190 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c9190 | 32 |
| expr_65 | ExprNode | (unique, 0x10000764, 8) (ram, 0x99a358, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c9190 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000076c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c9194 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_70 | StmtNode | call | 0x3c9198 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c9198 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c9198 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c9198 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x56, 4) | — | — |
| stmt_78 | StmtNode | load | 0x3c91a0 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c91a0 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c91a0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c91a8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000077c, 8) (unique, 0x10000774, 8), (const, 0x248, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3c91a8 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c91a8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000774, 8) (ram, 0x99a358, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c91a8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000077c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c91ac | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_94 | StmtNode | call | 0x3c91b0 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c91b0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x62, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c91b0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x62, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c91b0 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_102 | StmtNode | load | 0x3c91b8 | 51 |
| expr_103 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c91b8 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c91b8 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c91c0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000078c, 8) (unique, 0x10000784, 8), (const, 0x248, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3c91c0 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c91c0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000784, 8) (ram, 0x99a358, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c91c0 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000078c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c91c8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | call | 0x3c91cc | 59 |
| expr_119 | ExprNode | (unique, 0x10000794, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c91cc | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x76, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c91cc | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x76, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c91cc | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x76, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c91cc | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (unique, 0x10000794, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c91d8 | 64 |
| expr_129 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c91d8 | 65 |
| expr_131 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c91d8 | 66 |
| expr_133 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x3c91d8 | 67 |
| expr_135 | ExprNode | None (ram, 0x3c92fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c91dc | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x3c91dc | 69 |
| expr_139 | ExprNode | None (ram, 0x3c9304, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c91e0 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3c91e0 | 71 |
| expr_143 | ExprNode | None (ram, 0x3c9304, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c91ec | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x3c91ec | 73 |
| expr_147 | ExprNode | None (ram, 0x3c9304, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | load | 0x3c91f0 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c91f0 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c91f8 | 76 |
| expr_153 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x3c91f8 | 77 |
| expr_155 | ExprNode | None (ram, 0x3c9284, 1), (unique, 0x2400, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c91fc | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c9200 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c9204 | 80 |
| expr_161 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | load | 0x3c9208 | 81 |
| expr_163 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c9208 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c9208 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c9208 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x23700, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c9208 | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c9208 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c920c | 87 |
| expr_175 | ExprNode | (register, 0x4060, 8) (unique, 0x10000160, 8), (const, 0x20, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c920c | 88 |
| expr_177 | ExprNode | (unique, 0x10000160, 8) (register, 0x4050, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c9210 | 89 |
| expr_179 | ExprNode | (unique, 0x8c00, 8) (unique, 0x1000079c, 8), (const, 0x1d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c9210 | 90 |
| expr_181 | ExprNode | (unique, 0x100007ac, 8) (unique, 0x100007a4, 8), (unique, 0x8c00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c9210 | 91 |
| expr_183 | ExprNode | (unique, 0x1000079c, 8) (register, 0x4060, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c9210 | 92 |
| expr_185 | ExprNode | (unique, 0x100007a4, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c9210 | 93 |
| expr_187 | ExprNode | (unique, 0x24100, 8) (unique, 0x100007ac, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c9214 | 94 |
| expr_189 | ExprNode | (unique, 0x59b00, 4) (register, 0x4048, 4), (const, 0x40000000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c9214 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | load | 0x3c921c | 96 |
| expr_193 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c921c | 97 |
| expr_195 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c921c | 98 |
| expr_197 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c921c | 99 |
| expr_199 | ExprNode | (unique, 0x100007bc, 8) (unique, 0x100007b4, 8), (unique, 0x100002a8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c921c | 100 |
| expr_201 | ExprNode | (unique, 0x100007b4, 8) (unique, 0x100002b0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c921c | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100007bc, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c9224 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 4) (register, 0x4050, 4), (const, 0x3, 4) | — | — |
| stmt_206 | StmtNode | store | 0x3c9228 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007c4, 8), (unique, 0x4a500, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c9228 | 104 |
| expr_209 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbc, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c9228 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c9228 | 106 |
| expr_213 | ExprNode | (unique, 0x100007c4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_214 | StmtNode | load | 0x3c922c | 107 |
| expr_215 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c922c | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3c9230 | 109 |
| expr_219 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c9230 | 110 |
| expr_221 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c9230 | 111 |
| expr_223 | ExprNode | (unique, 0x100007d4, 8) (unique, 0x100007cc, 8), (register, 0x4040, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c9230 | 112 |
| expr_225 | ExprNode | (unique, 0x100007cc, 8) (unique, 0x100002d0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c9230 | 113 |
| expr_227 | ExprNode | (unique, 0xe300, 8) (unique, 0x100007d4, 8) | — | — |
| stmt_228 | StmtNode | store | 0x3c9234 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c9234 | 115 |
| expr_231 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc6, 4) | — | — |
| stmt_232 | StmtNode | store | 0x3c9238 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007dc, 8), (unique, 0x4a500, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c9238 | 117 |
| expr_235 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3c9238 | 118 |
| expr_237 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c9238 | 119 |
| expr_239 | ExprNode | (unique, 0x100007dc, 8) (unique, 0xbe00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c923c | 120 |
| expr_241 | ExprNode | (unique, 0x100007ec, 8) (unique, 0x100007e4, 8), (const, 0x6, 8) | — | — |
| stmt_242 | StmtNode | store | 0x3c923c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x3c923c | 122 |
| expr_245 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3c923c | 123 |
| expr_247 | ExprNode | (unique, 0x100007e4, 8) (unique, 0x24100, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3c923c | 124 |
| expr_249 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100007ec, 8) | — | — |
| stmt_250 | StmtNode | load | 0x3c9240 | 125 |
| expr_251 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3c9240 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_254 | StmtNode | load | 0x3c9248 | 127 |
| expr_255 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3c9248 | 128 |
| expr_257 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c9248 | 129 |
| expr_259 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3c9248 | 130 |
| expr_261 | ExprNode | (unique, 0x100007fc, 8) (unique, 0x100007f4, 8), (unique, 0x100002f0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c9248 | 131 |
| expr_263 | ExprNode | (unique, 0x100007f4, 8) (unique, 0x100002f8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3c9248 | 132 |
| expr_265 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100007fc, 8) | — | — |
| stmt_266 | StmtNode | store | 0x3c924c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3c924c | 134 |
| expr_269 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xda, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c924c | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | store | 0x3c9250 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000804, 8), (unique, 0x4a500, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x3c9250 | 137 |
| expr_275 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdd, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c9250 | 138 |
| expr_277 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3c9250 | 139 |
| expr_279 | ExprNode | (unique, 0x10000804, 8) (unique, 0xbe00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3c9254 | 140 |
| expr_281 | ExprNode | (unique, 0x10000814, 8) (unique, 0x1000080c, 8), (const, 0xe, 8) | — | — |
| stmt_282 | StmtNode | store | 0x3c9254 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c9254 | 142 |
| expr_285 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3c9254 | 143 |
| expr_287 | ExprNode | (unique, 0x1000080c, 8) (unique, 0x24100, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3c9254 | 144 |
| expr_289 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000814, 8) | — | — |
| stmt_290 | StmtNode | load | 0x3c9258 | 145 |
| expr_291 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c9258 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3c925c | 147 |
| expr_295 | ExprNode | (unique, 0x59b00, 4) (register, 0x4048, 4), (const, 0x80000000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3c9260 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | load | 0x3c9268 | 149 |
| expr_299 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3c9268 | 150 |
| expr_301 | ExprNode | (unique, 0x10000320, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3c9268 | 151 |
| expr_303 | ExprNode | (unique, 0x10000328, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3c9268 | 152 |
| expr_305 | ExprNode | (unique, 0x10000824, 8) (unique, 0x1000081c, 8), (unique, 0x10000320, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3c9268 | 153 |
| expr_307 | ExprNode | (unique, 0x1000081c, 8) (unique, 0x10000328, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3c9268 | 154 |
| expr_309 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000824, 8) | — | — |
| stmt_310 | StmtNode | store | 0x3c926c | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3c926c | 156 |
| expr_313 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf7, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3c926c | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3c9270 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3c9274 | 159 |
| expr_319 | ExprNode | (unique, 0x10000834, 8) (unique, 0x1000082c, 8), (const, 0x16, 8) | — | — |
| stmt_320 | StmtNode | store | 0x3c9274 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x3c9274 | 161 |
| expr_323 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x101, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3c9274 | 162 |
| expr_325 | ExprNode | (unique, 0x1000082c, 8) (unique, 0x24100, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3c9274 | 163 |
| expr_327 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000834, 8) | — | — |
| stmt_328 | StmtNode | load | 0x3c9278 | 164 |
| expr_329 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3c9278 | 165 |
| expr_331 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c9278 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3c9280 | 167 |
| expr_335 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x3c9280 | 168 |
| expr_337 | ExprNode | None (ram, 0x3c9208, 1), (unique, 0x2400, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3c9284 | 169 |
| expr_339 | ExprNode | (register, 0x4058, 4) (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3c9284 | 170 |
| expr_341 | ExprNode | (unique, 0x10000220, 4) (register, 0x4058, 4), (const, 0x3, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3c9284 | 171 |
| expr_343 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3c928c | 172 |
| expr_345 | ExprNode | (register, 0x4008, 8) (unique, 0x10000220, 4) | — | — |
| stmt_346 | StmtNode | call | 0x3c92a0 | 173 |
| expr_347 | ExprNode | None (ram, 0x327280, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_348 | StmtNode | assignment | 0x3c92a0 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x126, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3c92a0 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x126, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3c92a0 | 176 |
| expr_353 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x126, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3c92a0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000260, 8) (const, 0x0, 8), (const, 0x3c9840, 8) | — | — |
| stmt_356 | StmtNode | load | 0x3c92a4 | 178 |
| expr_357 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3c92a4 | 179 |
| expr_359 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3c92a4 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3c92ac | 181 |
| expr_363 | ExprNode | (unique, 0x2400, 1) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x3c92ac | 182 |
| expr_365 | ExprNode | None (ram, 0x3c9364, 1), (unique, 0x2400, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3c92b0 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3c92b4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000204, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3c92b8 | 185 |
| expr_371 | ExprNode | (unique, 0x10000844, 8) (unique, 0x1000083c, 8), (const, 0x6, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3c92b8 | 186 |
| expr_373 | ExprNode | (unique, 0x1000083c, 8) (register, 0x4000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3c92b8 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000844, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3c92bc | 188 |
| expr_377 | ExprNode | (register, 0x40d8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3c92c0 | 189 |
| expr_379 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x3c92c0 | 190 |
| expr_381 | ExprNode | None (ram, 0x3c92e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x3c92c0 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3c92c0 | 192 |
| expr_385 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3c92c0 | 193 |
| expr_387 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4) | — | — |
| stmt_388 | StmtNode | load | 0x3c92c4 | 194 |
| expr_389 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3c92c4 | 195 |
| expr_391 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_392 | StmtNode | load | 0x3c92c8 | 196 |
| expr_393 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3c92c8 | 197 |
| expr_395 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_396 | StmtNode | assignment | 0x3c92cc | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (unique, 0x4d600, 2), (unique, 0x4d600, 2) | — | — |
| stmt_398 | StmtNode | branch | 0x3c92d0 | 199 |
| expr_399 | ExprNode | None (ram, 0x3c92e4, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | load | 0x3c92d4 | 200 |
| expr_401 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3c92d4 | 201 |
| expr_403 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_404 | StmtNode | load | 0x3c92d8 | 202 |
| expr_405 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3c92dc | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (unique, 0x4d600, 2), (unique, 0x4a500, 2) | — | — |
| stmt_408 | StmtNode | branch | 0x3c92e0 | 204 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c9150 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3c9150 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x3c9150 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x3c9154 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x3c9154 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x3c9160 | (register, 0x4000, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 6 | 0x3c9164 | (unique, 0x10000744, 8) = (unique, 0x1000073c, 8) + (const, 0x248, 8) | (unique, 0x10000744, 8) | (unique, 0x1000073c, 8), (const, 0x248, 8) | exact |
| 7 | 0x3c9164 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x3c9164 | (unique, 0x1000073c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000073c, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x3c9164 | (unique, 0xc200, 8) = cast((unique, 0x10000744, 8)) | (unique, 0xc200, 8) | (unique, 0x10000744, 8) | inferred |
| 10 | 0x3c9168 | (unique, 0x1000074c, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x1000074c, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3c9168 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x3e, 4) | inferred |
| 12 | 0x3c9168 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3e, 4) | inferred |
| 13 | 0x3c9168 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 14 | 0x3c9168 | (register, 0x4000, 8) = cast((unique, 0x1000074c, 8)) | (register, 0x4000, 8) | (unique, 0x1000074c, 8) | inferred |
| 15 | 0x3c9170 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x3c9170 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 17 | 0x3c9170 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x3c9178 | (unique, 0x1000075c, 8) = (unique, 0x10000754, 8) + (const, 0x248, 8) | (unique, 0x1000075c, 8) | (unique, 0x10000754, 8), (const, 0x248, 8) | exact |
| 19 | 0x3c9178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x3c9178 | (unique, 0x10000754, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000754, 8) | (ram, 0x99a358, 8) | inferred |
| 21 | 0x3c9178 | (unique, 0xc200, 8) = cast((unique, 0x1000075c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000075c, 8) | inferred |
| 22 | 0x3c917c | (register, 0x4000, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 23 | 0x3c9180 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x3c9180 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x4a, 4) | inferred |
| 25 | 0x3c9180 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4a, 4) | inferred |
| 26 | 0x3c9180 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4a, 4) | inferred |
| 27 | 0x3c9188 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x3c9188 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 29 | 0x3c9188 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x3c9190 | (unique, 0x1000076c, 8) = (unique, 0x10000764, 8) + (const, 0x248, 8) | (unique, 0x1000076c, 8) | (unique, 0x10000764, 8), (const, 0x248, 8) | exact |
| 31 | 0x3c9190 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x3c9190 | (unique, 0x10000764, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000764, 8) | (ram, 0x99a358, 8) | inferred |
| 33 | 0x3c9190 | (unique, 0xc200, 8) = cast((unique, 0x1000076c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000076c, 8) | inferred |
| 34 | 0x3c9194 | (register, 0x4000, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 35 | 0x3c9198 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x3c9198 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x56, 4) | inferred |
| 37 | 0x3c9198 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x56, 4) | inferred |
| 38 | 0x3c9198 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x56, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x56, 4) | inferred |
| 39 | 0x3c91a0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x3c91a0 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 41 | 0x3c91a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 42 | 0x3c91a8 | (unique, 0x1000077c, 8) = (unique, 0x10000774, 8) + (const, 0x248, 8) | (unique, 0x1000077c, 8) | (unique, 0x10000774, 8), (const, 0x248, 8) | exact |
| 43 | 0x3c91a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x3c91a8 | (unique, 0x10000774, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000774, 8) | (ram, 0x99a358, 8) | inferred |
| 45 | 0x3c91a8 | (unique, 0xc200, 8) = cast((unique, 0x1000077c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000077c, 8) | inferred |
| 46 | 0x3c91ac | (register, 0x4000, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 47 | 0x3c91b0 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x3c91b0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x62, 4) | inferred |
| 49 | 0x3c91b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x62, 4) | inferred |
| 50 | 0x3c91b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 51 | 0x3c91b8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x3c91b8 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 53 | 0x3c91b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 54 | 0x3c91c0 | (unique, 0x1000078c, 8) = (unique, 0x10000784, 8) + (const, 0x248, 8) | (unique, 0x1000078c, 8) | (unique, 0x10000784, 8), (const, 0x248, 8) | exact |
| 55 | 0x3c91c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x3c91c0 | (unique, 0x10000784, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000784, 8) | (ram, 0x99a358, 8) | inferred |
| 57 | 0x3c91c0 | (unique, 0xc200, 8) = cast((unique, 0x1000078c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000078c, 8) | inferred |
| 58 | 0x3c91c8 | (register, 0x4000, 8) = int_mult((register, 0x4048, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 59 | 0x3c91cc | (unique, 0x10000794, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x10000794, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x3c91cc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x76, 4) | inferred |
| 61 | 0x3c91cc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x76, 4) | inferred |
| 62 | 0x3c91cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x76, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x76, 4) | inferred |
| 63 | 0x3c91cc | (register, 0x4000, 8) = cast((unique, 0x10000794, 8)) | (register, 0x4000, 8) | (unique, 0x10000794, 8) | inferred |
| 64 | 0x3c91d8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 65 | 0x3c91d8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 66 | 0x3c91d8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 67 | 0x3c91d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c92fc, 1) |  | (ram, 0x3c92fc, 1), (unique, 0x30c00, 1) | inferred |
| 68 | 0x3c91dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x3c91dc | if ((unique, 0x31600, 1)) goto (ram, 0x3c9304, 1) |  | (ram, 0x3c9304, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x3c91e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3c91e0 | if ((unique, 0x31600, 1)) goto (ram, 0x3c9304, 1) |  | (ram, 0x3c9304, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x3c91ec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3c91ec | if ((unique, 0x31600, 1)) goto (ram, 0x3c9304, 1) |  | (ram, 0x3c9304, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x3c91f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x3c91f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 76 | 0x3c91f8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 77 | 0x3c91f8 | if ((unique, 0x2400, 1)) goto (ram, 0x3c9284, 1) |  | (ram, 0x3c9284, 1), (unique, 0x2400, 1) | inferred |
| 78 | 0x3c91fc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x3c9200 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x3c9204 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 81 | 0x3c9208 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x3c9208 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x3c9208 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 84 | 0x3c9208 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x23700, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x23700, 4) | inferred |
| 85 | 0x3c9208 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 86 | 0x3c9208 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 87 | 0x3c920c | (register, 0x4060, 8) = int_left((unique, 0x10000160, 8), (const, 0x20, 4)) | (register, 0x4060, 8) | (unique, 0x10000160, 8), (const, 0x20, 4) | inferred |
| 88 | 0x3c920c | (unique, 0x10000160, 8) = int_zext((register, 0x4050, 4)) | (unique, 0x10000160, 8) | (register, 0x4050, 4) | inferred |
| 89 | 0x3c9210 | (unique, 0x8c00, 8) = int_sright((unique, 0x1000079c, 8), (const, 0x1d, 4)) | (unique, 0x8c00, 8) | (unique, 0x1000079c, 8), (const, 0x1d, 4) | inferred |
| 90 | 0x3c9210 | (unique, 0x100007ac, 8) = (unique, 0x100007a4, 8) + (unique, 0x8c00, 8) | (unique, 0x100007ac, 8) | (unique, 0x100007a4, 8), (unique, 0x8c00, 8) | exact |
| 91 | 0x3c9210 | (unique, 0x1000079c, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000079c, 8) | (register, 0x4060, 8) | inferred |
| 92 | 0x3c9210 | (unique, 0x100007a4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007a4, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x3c9210 | (unique, 0x24100, 8) = cast((unique, 0x100007ac, 8)) | (unique, 0x24100, 8) | (unique, 0x100007ac, 8) | inferred |
| 94 | 0x3c9214 | (unique, 0x59b00, 4) = int_or((register, 0x4048, 4), (const, 0x40000000, 4)) | (unique, 0x59b00, 4) | (register, 0x4048, 4), (const, 0x40000000, 4) | inferred |
| 95 | 0x3c9214 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 96 | 0x3c921c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 97 | 0x3c921c | (unique, 0x100002a8, 8) = (register, 0x4040, 8) + (const, 0x6, 8) | (unique, 0x100002a8, 8) | (register, 0x4040, 8), (const, 0x6, 8) | exact |
| 98 | 0x3c921c | (unique, 0x100002b0, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 99 | 0x3c921c | (unique, 0x100007bc, 8) = (unique, 0x100007b4, 8) + (unique, 0x100002a8, 8) | (unique, 0x100007bc, 8) | (unique, 0x100007b4, 8), (unique, 0x100002a8, 8) | exact |
| 100 | 0x3c921c | (unique, 0x100007b4, 8) = cast((unique, 0x100002b0, 8)) | (unique, 0x100007b4, 8) | (unique, 0x100002b0, 8) | inferred |
| 101 | 0x3c921c | (unique, 0xbe00, 8) = cast((unique, 0x100007bc, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007bc, 8) | inferred |
| 102 | 0x3c9224 | (unique, 0x23700, 4) = (register, 0x4050, 4) + (const, 0x3, 4) | (unique, 0x23700, 4) | (register, 0x4050, 4), (const, 0x3, 4) | exact |
| 103 | 0x3c9228 | *((unique, 0x100007c4, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x100007c4, 8), (unique, 0x4a500, 2) | exact |
| 104 | 0x3c9228 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbc, 4) | inferred |
| 105 | 0x3c9228 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 106 | 0x3c9228 | (unique, 0x100007c4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100007c4, 8) | (unique, 0xbe00, 8) | inferred |
| 107 | 0x3c922c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x3c922c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 109 | 0x3c9230 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 110 | 0x3c9230 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 111 | 0x3c9230 | (unique, 0x100007d4, 8) = (unique, 0x100007cc, 8) + (register, 0x4040, 8) | (unique, 0x100007d4, 8) | (unique, 0x100007cc, 8), (register, 0x4040, 8) | exact |
| 112 | 0x3c9230 | (unique, 0x100007cc, 8) = cast((unique, 0x100002d0, 8)) | (unique, 0x100007cc, 8) | (unique, 0x100002d0, 8) | inferred |
| 113 | 0x3c9230 | (unique, 0xe300, 8) = cast((unique, 0x100007d4, 8)) | (unique, 0xe300, 8) | (unique, 0x100007d4, 8) | inferred |
| 114 | 0x3c9234 | *((unique, 0x24100, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 4) | exact |
| 115 | 0x3c9234 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc6, 4) | inferred |
| 116 | 0x3c9238 | *((unique, 0x100007dc, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x100007dc, 8), (unique, 0x4a500, 2) | exact |
| 117 | 0x3c9238 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc9, 4) | inferred |
| 118 | 0x3c9238 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 119 | 0x3c9238 | (unique, 0x100007dc, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100007dc, 8) | (unique, 0xbe00, 8) | inferred |
| 120 | 0x3c923c | (unique, 0x100007ec, 8) = (unique, 0x100007e4, 8) + (const, 0x6, 8) | (unique, 0x100007ec, 8) | (unique, 0x100007e4, 8), (const, 0x6, 8) | exact |
| 121 | 0x3c923c | *((unique, 0xbe00, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2) | exact |
| 122 | 0x3c923c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcc, 4) | inferred |
| 123 | 0x3c923c | (unique, 0x100007e4, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100007e4, 8) | (unique, 0x24100, 8) | inferred |
| 124 | 0x3c923c | (unique, 0xbe00, 8) = cast((unique, 0x100007ec, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007ec, 8) | inferred |
| 125 | 0x3c9240 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x3c9240 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 127 | 0x3c9248 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 128 | 0x3c9248 | (unique, 0x100002f0, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x100002f0, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 129 | 0x3c9248 | (unique, 0x100002f8, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 130 | 0x3c9248 | (unique, 0x100007fc, 8) = (unique, 0x100007f4, 8) + (unique, 0x100002f0, 8) | (unique, 0x100007fc, 8) | (unique, 0x100007f4, 8), (unique, 0x100002f0, 8) | exact |
| 131 | 0x3c9248 | (unique, 0x100007f4, 8) = cast((unique, 0x100002f8, 8)) | (unique, 0x100007f4, 8) | (unique, 0x100002f8, 8) | inferred |
| 132 | 0x3c9248 | (unique, 0xbe00, 8) = cast((unique, 0x100007fc, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007fc, 8) | inferred |
| 133 | 0x3c924c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 134 | 0x3c924c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xda, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xda, 4) | inferred |
| 135 | 0x3c924c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 136 | 0x3c9250 | *((unique, 0x10000804, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000804, 8), (unique, 0x4a500, 2) | exact |
| 137 | 0x3c9250 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdd, 4) | inferred |
| 138 | 0x3c9250 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 139 | 0x3c9250 | (unique, 0x10000804, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000804, 8) | (unique, 0xbe00, 8) | inferred |
| 140 | 0x3c9254 | (unique, 0x10000814, 8) = (unique, 0x1000080c, 8) + (const, 0xe, 8) | (unique, 0x10000814, 8) | (unique, 0x1000080c, 8), (const, 0xe, 8) | exact |
| 141 | 0x3c9254 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 142 | 0x3c9254 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe0, 4) | inferred |
| 143 | 0x3c9254 | (unique, 0x1000080c, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000080c, 8) | (unique, 0x24100, 8) | inferred |
| 144 | 0x3c9254 | (unique, 0xbe00, 8) = cast((unique, 0x10000814, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000814, 8) | inferred |
| 145 | 0x3c9258 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x3c9258 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 147 | 0x3c925c | (unique, 0x59b00, 4) = int_or((register, 0x4048, 4), (const, 0x80000000, 4)) | (unique, 0x59b00, 4) | (register, 0x4048, 4), (const, 0x80000000, 4) | inferred |
| 148 | 0x3c9260 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 149 | 0x3c9268 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 150 | 0x3c9268 | (unique, 0x10000320, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x10000320, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 151 | 0x3c9268 | (unique, 0x10000328, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 152 | 0x3c9268 | (unique, 0x10000824, 8) = (unique, 0x1000081c, 8) + (unique, 0x10000320, 8) | (unique, 0x10000824, 8) | (unique, 0x1000081c, 8), (unique, 0x10000320, 8) | exact |
| 153 | 0x3c9268 | (unique, 0x1000081c, 8) = cast((unique, 0x10000328, 8)) | (unique, 0x1000081c, 8) | (unique, 0x10000328, 8) | inferred |
| 154 | 0x3c9268 | (unique, 0xbe00, 8) = cast((unique, 0x10000824, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000824, 8) | inferred |
| 155 | 0x3c926c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 156 | 0x3c926c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf7, 4) | inferred |
| 157 | 0x3c926c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 158 | 0x3c9270 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 159 | 0x3c9274 | (unique, 0x10000834, 8) = (unique, 0x1000082c, 8) + (const, 0x16, 8) | (unique, 0x10000834, 8) | (unique, 0x1000082c, 8), (const, 0x16, 8) | exact |
| 160 | 0x3c9274 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 161 | 0x3c9274 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x101, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x101, 4) | inferred |
| 162 | 0x3c9274 | (unique, 0x1000082c, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000082c, 8) | (unique, 0x24100, 8) | inferred |
| 163 | 0x3c9274 | (unique, 0xbe00, 8) = cast((unique, 0x10000834, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000834, 8) | inferred |
| 164 | 0x3c9278 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x3c9278 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 166 | 0x3c9278 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 167 | 0x3c9280 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 168 | 0x3c9280 | if ((unique, 0x2400, 1)) goto (ram, 0x3c9208, 1) |  | (ram, 0x3c9208, 1), (unique, 0x2400, 1) | inferred |
| 169 | 0x3c9284 | (register, 0x4058, 4) = phi((unique, 0x48f00, 4), (unique, 0x4cd00, 4)) | (register, 0x4058, 4) | (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | inferred |
| 170 | 0x3c9284 | (unique, 0x10000220, 4) = int_mult((register, 0x4058, 4), (const, 0x3, 4)) | (unique, 0x10000220, 4) | (register, 0x4058, 4), (const, 0x3, 4) | inferred |
| 171 | 0x3c9284 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 172 | 0x3c928c | (register, 0x4008, 8) = int_sext((unique, 0x10000220, 4)) | (register, 0x4008, 8) | (unique, 0x10000220, 4) | inferred |
| 173 | 0x3c92a0 | (ram, 0x327280, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x8, 8), (unique, 0x10000260, 8)) |  | (ram, 0x327280, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 174 | 0x3c92a0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x126, 4) | inferred |
| 175 | 0x3c92a0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x126, 4) | inferred |
| 176 | 0x3c92a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x126, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x126, 4) | inferred |
| 177 | 0x3c92a0 | (unique, 0x10000260, 8) = ptrsub((const, 0x0, 8), (const, 0x3c9840, 8)) | (unique, 0x10000260, 8) | (const, 0x0, 8), (const, 0x3c9840, 8) | inferred |
| 178 | 0x3c92a4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x3c92a4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 180 | 0x3c92a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 181 | 0x3c92ac | (unique, 0x2400, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 182 | 0x3c92ac | if ((unique, 0x2400, 1)) goto (ram, 0x3c9364, 1) |  | (ram, 0x3c9364, 1), (unique, 0x2400, 1) | inferred |
| 183 | 0x3c92b0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 184 | 0x3c92b4 | (unique, 0x10000204, 8) = int_mult((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0x10000204, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 185 | 0x3c92b8 | (unique, 0x10000844, 8) = (unique, 0x1000083c, 8) + (const, 0x6, 8) | (unique, 0x10000844, 8) | (unique, 0x1000083c, 8), (const, 0x6, 8) | exact |
| 186 | 0x3c92b8 | (unique, 0x1000083c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000083c, 8) | (register, 0x4000, 8) | inferred |
| 187 | 0x3c92b8 | (unique, 0x23700, 8) = cast((unique, 0x10000844, 8)) | (unique, 0x23700, 8) | (unique, 0x10000844, 8) | inferred |
| 188 | 0x3c92bc | (register, 0x40d8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40d8, 4) | (const, 0xffffffff, 4) | inferred |
| 189 | 0x3c92c0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 190 | 0x3c92c0 | if ((unique, 0x31600, 1)) goto (ram, 0x3c92e4, 1) |  | (ram, 0x3c92e4, 1), (unique, 0x31600, 1) | inferred |
| 191 | 0x3c92c0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 192 | 0x3c92c0 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 193 | 0x3c92c0 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 194 | 0x3c92c4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 195 | 0x3c92c4 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8) | inferred |
| 196 | 0x3c92c8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 197 | 0x3c92c8 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 198 | 0x3c92cc | (register, 0x108, 1) = int_notequal((unique, 0x4d600, 2), (unique, 0x4d600, 2)) | (register, 0x108, 1) | (unique, 0x4d600, 2), (unique, 0x4d600, 2) | inferred |
| 199 | 0x3c92d0 | if ((register, 0x108, 1)) goto (ram, 0x3c92e4, 1) |  | (ram, 0x3c92e4, 1), (register, 0x108, 1) | inferred |
| 200 | 0x3c92d4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 201 | 0x3c92d4 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 202 | 0x3c92d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 203 | 0x3c92dc | (register, 0x108, 1) = int_notequal((unique, 0x4d600, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4d600, 2), (unique, 0x4a500, 2) | inferred |
| 204 | 0x3c92e0 | if ((register, 0x108, 1)) goto (ram, 0x3c92e8, 1) |  | (ram, 0x3c92e8, 1), (register, 0x108, 1) | inferred |
| 205 | 0x3c92e4 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 206 | 0x3c92e8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 207 | 0x3c92e8 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 208 | 0x3c92f0 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 209 | 0x3c92f4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000204, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000204, 8) | inferred |
| 210 | 0x3c92f4 | if ((unique, 0x2400, 1)) goto (ram, 0x3c92c0, 1) |  | (ram, 0x3c92c0, 1), (unique, 0x2400, 1) | inferred |
| 211 | 0x3c92fc | (unique, 0x100006af, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006af, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x3c92fc | if ((unique, 0x100006af, 1)) goto (ram, 0x3c9304, 1) |  | (ram, 0x3c9304, 1), (unique, 0x100006af, 1) | inferred |
| 213 | 0x3c9300 | (unique, 0x100006ac, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006ac, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x3c9300 | if ((unique, 0x100006ac, 1)) goto (ram, 0x3c91ec, 1) |  | (ram, 0x3c91ec, 1), (unique, 0x100006ac, 1) | inferred |
| 215 | 0x3c9304 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x3c9304 | if ((unique, 0x31600, 1)) goto (ram, 0x3c9318, 1) |  | (ram, 0x3c9318, 1), (unique, 0x31600, 1) | inferred |
| 217 | 0x3c9310 | (unique, 0x10000a8c, 8) = (unique, 0x10000a84, 8) + (const, 0x250, 8) | (unique, 0x10000a8c, 8) | (unique, 0x10000a84, 8), (const, 0x250, 8) | exact |
| 218 | 0x3c9310 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x3c9310 | (unique, 0x10000a84, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000a84, 8) | (ram, 0x99a358, 8) | inferred |
| 220 | 0x3c9310 | (unique, 0xc200, 8) = cast((unique, 0x10000a8c, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a8c, 8) | inferred |
| 221 | 0x3c9314 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 222 | 0x3c9314 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x589, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x589, 4) | inferred |
| 223 | 0x3c9318 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x3c9318 | if ((unique, 0x31600, 1)) goto (ram, 0x3c932c, 1) |  | (ram, 0x3c932c, 1), (unique, 0x31600, 1) | inferred |
| 225 | 0x3c9318 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 226 | 0x3c9324 | (unique, 0x10000a9c, 8) = (unique, 0x10000a94, 8) + (const, 0x250, 8) | (unique, 0x10000a9c, 8) | (unique, 0x10000a94, 8), (const, 0x250, 8) | exact |
| 227 | 0x3c9324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x3c9324 | (unique, 0x10000a94, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000a94, 8) | (ram, 0x99a358, 8) | inferred |
| 229 | 0x3c9324 | (unique, 0xc200, 8) = cast((unique, 0x10000a9c, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a9c, 8) | inferred |
| 230 | 0x3c9328 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 231 | 0x3c9328 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x593, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x593, 4) | inferred |
| 232 | 0x3c932c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x3c932c | if ((unique, 0x31600, 1)) goto (ram, 0x3c9340, 1) |  | (ram, 0x3c9340, 1), (unique, 0x31600, 1) | inferred |
| 234 | 0x3c932c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 235 | 0x3c9338 | (unique, 0x10000aac, 8) = (unique, 0x10000aa4, 8) + (const, 0x250, 8) | (unique, 0x10000aac, 8) | (unique, 0x10000aa4, 8), (const, 0x250, 8) | exact |
| 236 | 0x3c9338 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x3c9338 | (unique, 0x10000aa4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000aa4, 8) | (ram, 0x99a358, 8) | inferred |
| 238 | 0x3c9338 | (unique, 0xc200, 8) = cast((unique, 0x10000aac, 8)) | (unique, 0xc200, 8) | (unique, 0x10000aac, 8) | inferred |
| 239 | 0x3c933c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 240 | 0x3c933c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x59d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x59d, 4) | inferred |
| 241 | 0x3c9340 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x3c9340 | if ((unique, 0x31600, 1)) goto (ram, 0x3c9354, 1) |  | (ram, 0x3c9354, 1), (unique, 0x31600, 1) | inferred |
| 243 | 0x3c9340 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 244 | 0x3c934c | (unique, 0x10000abc, 8) = (unique, 0x10000ab4, 8) + (const, 0x250, 8) | (unique, 0x10000abc, 8) | (unique, 0x10000ab4, 8), (const, 0x250, 8) | exact |
| 245 | 0x3c934c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x3c934c | (unique, 0x10000ab4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000ab4, 8) | (ram, 0x99a358, 8) | inferred |
| 247 | 0x3c934c | (unique, 0xc200, 8) = cast((unique, 0x10000abc, 8)) | (unique, 0xc200, 8) | (unique, 0x10000abc, 8) | inferred |
| 248 | 0x3c9350 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 249 | 0x3c9350 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5a7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5a7, 4) | inferred |
| 250 | 0x3c9354 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x3c9354 | if ((unique, 0x31600, 1)) goto (ram, 0x3c9818, 1) |  | (ram, 0x3c9818, 1), (unique, 0x31600, 1) | inferred |
| 252 | 0x3c9354 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 253 | 0x3c9364 | (register, 0x40d8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40d8, 4) | (const, 0xffffffff, 4) | inferred |
| 254 | 0x3c9368 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 255 | 0x3c936c | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 256 | 0x3c9370 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 257 | 0x3c9374 | (unique, 0x10000854, 8) = (unique, 0x1000084c, 8) + (const, 0x248, 8) | (unique, 0x10000854, 8) | (unique, 0x1000084c, 8), (const, 0x248, 8) | exact |
| 258 | 0x3c9374 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x3c9374 | (unique, 0x1000084c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000084c, 8) | (ram, 0x99a358, 8) | inferred |
| 260 | 0x3c9374 | (unique, 0xc200, 8) = cast((unique, 0x10000854, 8)) | (unique, 0xc200, 8) | (unique, 0x10000854, 8) | inferred |
| 261 | 0x3c9378 | (unique, 0x1000085c, 8) = (register, 0x4040, 8)((unique, 0x4fd00, 4)) | (unique, 0x1000085c, 8) | (register, 0x4040, 8), (unique, 0x4fd00, 4) | inferred |
| 262 | 0x3c9378 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x19a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x19a, 4) | inferred |
| 263 | 0x3c9378 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x19a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x19a, 4) | inferred |
| 264 | 0x3c9378 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19a, 4) | inferred |
| 265 | 0x3c9378 | (register, 0x4000, 8) = cast((unique, 0x1000085c, 8)) | (register, 0x4000, 8) | (unique, 0x1000085c, 8) | inferred |
| 266 | 0x3c937c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x3c937c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 268 | 0x3c9384 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 269 | 0x3c9384 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 270 | 0x3c938c | (unique, 0x7f400, 4) = int_left((unique, 0x10000228, 4), (const, 0x10, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000228, 4), (const, 0x10, 4) | inferred |
| 271 | 0x3c938c | (unique, 0x10000228, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x10000228, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 272 | 0x3c9390 | (unique, 0x5a100, 4) = int_or((unique, 0x7f400, 4), (unique, 0x48f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x7f400, 4), (unique, 0x48f00, 4) | inferred |
| 273 | 0x3c939c | (register, 0x4000, 8) = (ram, 0x32de30, 8)((unique, 0x22f00, 4), (unique, 0x48f00, 4), (unique, 0x5a100, 4)) | (register, 0x4000, 8) | (ram, 0x32de30, 8), (unique, 0x22f00, 4), (unique, 0x48f00, 4), (un... | inferred |
| 274 | 0x3c939c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1b3, 4) | inferred |
| 275 | 0x3c939c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1b3, 4) | inferred |
| 276 | 0x3c939c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b3, 4) | inferred |
| 277 | 0x3c93a4 | (register, 0x4000, 8) = (ram, 0x3257b0, 8)((register, 0x4000, 8), (const, 0xfff, 4)) | (register, 0x4000, 8) | (ram, 0x3257b0, 8), (register, 0x4000, 8), (const, 0xfff, 4) | inferred |
| 278 | 0x3c93a4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1b8, 4) | inferred |
| 279 | 0x3c93a4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1b8, 4) | inferred |
| 280 | 0x3c93a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b8, 4) | inferred |
| 281 | 0x3c93ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x3c93ac | if ((unique, 0x31600, 1)) goto (ram, 0x3c9554, 1) |  | (ram, 0x3c9554, 1), (unique, 0x31600, 1) | inferred |
| 283 | 0x3c93b0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x3c93b0 | if ((unique, 0x31600, 1)) goto (ram, 0x3c9554, 1) |  | (ram, 0x3c9554, 1), (unique, 0x31600, 1) | inferred |
| 285 | 0x3c93b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 286 | 0x3c93b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 287 | 0x3c93bc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 288 | 0x3c93bc | if ((unique, 0x2400, 1)) goto (ram, 0x3c945c, 1) |  | (ram, 0x3c945c, 1), (unique, 0x2400, 1) | inferred |
| 289 | 0x3c93c0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 290 | 0x3c93c4 | (unique, 0x100008ac, 8) = (unique, 0x100008a4, 8) + (const, 0x6, 8) | (unique, 0x100008ac, 8) | (unique, 0x100008a4, 8), (const, 0x6, 8) | exact |
| 291 | 0x3c93c4 | (unique, 0x100008a4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008a4, 8) | (register, 0x4000, 8) | inferred |
| 292 | 0x3c93c4 | (unique, 0x23700, 8) = cast((unique, 0x100008ac, 8)) | (unique, 0x23700, 8) | (unique, 0x100008ac, 8) | inferred |
| 293 | 0x3c93c8 | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 294 | 0x3c93cc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100008b4, 8) | exact |
| 295 | 0x3c93cc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 296 | 0x3c93cc | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 297 | 0x3c93cc | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 298 | 0x3c93cc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 299 | 0x3c93cc | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8) | inferred |
| 300 | 0x3c93cc | (unique, 0x100008b4, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100008b4, 8) | (unique, 0xcb00, 8) | inferred |
| 301 | 0x3c93d0 | (unique, 0x59b00, 4) = int_or((unique, 0x49100, 4), (const, 0x3fffffff, 4)) | (unique, 0x59b00, 4) | (unique, 0x49100, 4), (const, 0x3fffffff, 4) | inferred |
| 302 | 0x3c93d4 | (unique, 0x3f800, 4) = int_xor((unique, 0x59b00, 4), (const, 0xc0000000, 4)) | (unique, 0x3f800, 4) | (unique, 0x59b00, 4), (const, 0xc0000000, 4) | inferred |
| 303 | 0x3c93d8 | (unique, 0x24900, 4) = int_and((unique, 0x3f800, 4), (unique, 0x49100, 4)) | (unique, 0x24900, 4) | (unique, 0x3f800, 4), (unique, 0x49100, 4) | inferred |
| 304 | 0x3c93dc | (unique, 0x50c00, 4) = int_right((unique, 0x49100, 4), (const, 0x1e, 4)) | (unique, 0x50c00, 4) | (unique, 0x49100, 4), (const, 0x1e, 4) | inferred |
| 305 | 0x3c93e0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 306 | 0x3c93e0 | if ((unique, 0x31600, 1)) goto (ram, 0x3c9410, 1) |  | (ram, 0x3c9410, 1), (unique, 0x31600, 1) | inferred |
| 307 | 0x3c93e4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 308 | 0x3c93e4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8) | inferred |
| 309 | 0x3c93e8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 310 | 0x3c93e8 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 311 | 0x3c93ec | (register, 0x108, 1) = int_notequal((unique, 0x4d600, 2), (unique, 0x4d600, 2)) | (register, 0x108, 1) | (unique, 0x4d600, 2), (unique, 0x4d600, 2) | inferred |
| 312 | 0x3c93f0 | if ((register, 0x108, 1)) goto (ram, 0x3c9410, 1) |  | (ram, 0x3c9410, 1), (register, 0x108, 1) | inferred |
| 313 | 0x3c93f4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 314 | 0x3c93f4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 315 | 0x3c93f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 316 | 0x3c93fc | (register, 0x108, 1) = int_notequal((unique, 0x4d600, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4d600, 2), (unique, 0x4a500, 2) | inferred |
| 317 | 0x3c9400 | if ((register, 0x108, 1)) goto (ram, 0x3c9410, 1) |  | (ram, 0x3c9410, 1), (register, 0x108, 1) | inferred |
| 318 | 0x3c9404 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 319 | 0x3c9408 | (unique, 0x100008c4, 8) = (unique, 0x100008bc, 8) + (unique, 0x100003a8, 8) | (unique, 0x100008c4, 8) | (unique, 0x100008bc, 8), (unique, 0x100003a8, 8) | exact |
| 320 | 0x3c9408 | (unique, 0x100003a8, 8) = (unique, 0x8800, 8) + (const, 0x6, 8) | (unique, 0x100003a8, 8) | (unique, 0x8800, 8), (const, 0x6, 8) | exact |
| 321 | 0x3c9408 | (unique, 0x100008bc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008bc, 8) | (register, 0x4000, 8) | inferred |
| 322 | 0x3c9408 | (unique, 0x23700, 8) = cast((unique, 0x100008c4, 8)) | (unique, 0x23700, 8) | (unique, 0x100008c4, 8) | inferred |
| 323 | 0x3c940c | branch((ram, 0x3c9418, 1)) |  | (ram, 0x3c9418, 1) | inferred |
| 324 | 0x3c940c | (unique, 0x1000072c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000072c, 8) | (unique, 0x23700, 8) | inferred |
| 325 | 0x3c9410 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 326 | 0x3c9414 | (unique, 0x10000734, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000734, 8) | (register, 0x4048, 8) | inferred |
| 327 | 0x3c9418 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 328 | 0x3c9418 | (register, 0x4068, 8) = phi((unique, 0x1000072c, 8), (unique, 0x10000734, 8)) | (register, 0x4068, 8) | (unique, 0x1000072c, 8), (unique, 0x10000734, 8) | inferred |
| 329 | 0x3c9418 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 330 | 0x3c9418 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 331 | 0x3c941c | (register, 0x4060, 8) = int_zext((unique, 0x24900, 4)) | (register, 0x4060, 8) | (unique, 0x24900, 4) | inferred |
| 332 | 0x3c941c | (register, 0x4060, 8) = int_zext((unique, 0x24900, 4)) | (register, 0x4060, 8) | (unique, 0x24900, 4) | inferred |
| 333 | 0x3c941c | (register, 0x4060, 8) = int_zext((unique, 0x24900, 4)) | (register, 0x4060, 8) | (unique, 0x24900, 4) | inferred |
| 334 | 0x3c9424 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 335 | 0x3c942c | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 336 | 0x3c942c | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 337 | 0x3c942c | (unique, 0x74c00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 338 | 0x3c942c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22c, 4) | inferred |
| 339 | 0x3c942c | (unique, 0x100003c8, 8) = ptradd((register, 0x4070, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0x100003c8, 8) | (register, 0x4070, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 340 | 0x3c942c | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100003c8, 8), (const, 0x0, 8) | inferred |
| 341 | 0x3c942c | (unique, 0xe300, 8) = ptradd((unique, 0x100003d0, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100003d0, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 342 | 0x3c9430 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 343 | 0x3c9430 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 344 | 0x3c9434 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 345 | 0x3c943c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 346 | 0x3c943c | (unique, 0x100003f8, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0x100003f8, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 347 | 0x3c943c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003f8, 8), (const, 0x6, 8) | inferred |
| 348 | 0x3c9440 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 349 | 0x3c9440 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x242, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x242, 4) | inferred |
| 350 | 0x3c9440 | (unique, 0x10000408, 8) = ptradd((register, 0x4070, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0x10000408, 8) | (register, 0x4070, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 351 | 0x3c9440 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000408, 8), (const, 0x6, 8) | inferred |
| 352 | 0x3c9444 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 353 | 0x3c9448 | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 354 | 0x3c9448 | *((unique, 0xe300, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2) | exact |
| 355 | 0x3c9448 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x24b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x24b, 4) | inferred |
| 356 | 0x3c9448 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 357 | 0x3c944c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 358 | 0x3c944c | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 359 | 0x3c944c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 360 | 0x3c9450 | (unique, 0x1000020c, 8) = int_mult((register, 0x4058, 8), (const, 0x3, 8)) | (unique, 0x1000020c, 8) | (register, 0x4058, 8), (const, 0x3, 8) | inferred |
| 361 | 0x3c9458 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x1000020c, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x1000020c, 8) | inferred |
| 362 | 0x3c9458 | if ((unique, 0x2400, 1)) goto (ram, 0x3c93cc, 1) |  | (ram, 0x3c93cc, 1), (unique, 0x2400, 1) | inferred |
| 363 | 0x3c945c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 364 | 0x3c9464 | (unique, 0x100008d4, 8) = (unique, 0x100008cc, 8) + (const, 0x250, 8) | (unique, 0x100008d4, 8) | (unique, 0x100008cc, 8), (const, 0x250, 8) | exact |
| 365 | 0x3c9464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 366 | 0x3c9464 | (unique, 0x100008cc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100008cc, 8) | (ram, 0x99a358, 8) | inferred |
| 367 | 0x3c9464 | (unique, 0xc200, 8) = cast((unique, 0x100008d4, 8)) | (unique, 0xc200, 8) | (unique, 0x100008d4, 8) | inferred |
| 368 | 0x3c9468 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 369 | 0x3c9468 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x269, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x269, 4) | inferred |
| 370 | 0x3c9468 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x269, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x269, 4) | inferred |
| 371 | 0x3c9468 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x269, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x269, 4) | inferred |
| 372 | 0x3c946c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 373 | 0x3c946c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 374 | 0x3c946c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 375 | 0x3c9474 | (unique, 0x2b00, 1) = int_sless((const, 0x1, 4), (unique, 0x100008dc, 4)) | (unique, 0x2b00, 1) | (const, 0x1, 4), (unique, 0x100008dc, 4) | inferred |
| 376 | 0x3c9474 | if ((unique, 0x2b00, 1)) goto (ram, 0x3c94a0, 1) |  | (ram, 0x3c94a0, 1), (unique, 0x2b00, 1) | inferred |
| 377 | 0x3c9474 | (unique, 0x100008dc, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100008dc, 4) | (unique, 0x48f00, 4) | inferred |
| 378 | 0x3c947c | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 379 | 0x3c9480 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 380 | 0x3c9480 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 381 | 0x3c9480 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 382 | 0x3c9480 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 383 | 0x3c9484 | (ram, 0x320070, 8)((register, 0x4000, 8)) |  | (ram, 0x320070, 8), (register, 0x4000, 8) | inferred |
| 384 | 0x3c9484 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x27f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x27f, 4) | inferred |
| 385 | 0x3c9484 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x27f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x27f, 4) | inferred |
| 386 | 0x3c9484 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27f, 4) | inferred |
| 387 | 0x3c9488 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 388 | 0x3c9488 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 389 | 0x3c948c | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 390 | 0x3c9490 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 391 | 0x3c9498 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x100008e0, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x100008e0, 4) | inferred |
| 392 | 0x3c9498 | if ((unique, 0x2400, 1)) goto (ram, 0x3c9480, 1) |  | (ram, 0x3c9480, 1), (unique, 0x2400, 1) | inferred |
| 393 | 0x3c9498 | (unique, 0x100008e0, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100008e0, 4) | (unique, 0x78c00, 4) | inferred |
| 394 | 0x3c94a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 395 | 0x3c94a0 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 396 | 0x3c94a0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 397 | 0x3c94a0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 398 | 0x3c94a0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 399 | 0x3c94a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 400 | 0x3c94a4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 401 | 0x3c94a8 | if ((register, 0x108, 1)) goto (ram, 0x3c95a0, 1) |  | (ram, 0x3c95a0, 1), (register, 0x108, 1) | inferred |
| 402 | 0x3c94b0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000904, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000904, 4) | inferred |
| 403 | 0x3c94b0 | if ((unique, 0x2400, 1)) goto (ram, 0x3c94ec, 1) |  | (ram, 0x3c94ec, 1), (unique, 0x2400, 1) | inferred |
| 404 | 0x3c94b0 | (unique, 0x10000904, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000904, 4) | (unique, 0x48f00, 4) | inferred |
| 405 | 0x3c94b4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 406 | 0x3c94b8 | (register, 0x4050, 8) = copy((const, 0x18, 8)) | (register, 0x4050, 8) | (const, 0x18, 8) | inferred |
| 407 | 0x3c94bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 408 | 0x3c94bc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 409 | 0x3c94bc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 410 | 0x3c94bc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 411 | 0x3c94bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 412 | 0x3c94c0 | (register, 0x4058, 8) = int_mult((register, 0x4048, 8), (const, 0x8, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 413 | 0x3c94c4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 414 | 0x3c94c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 415 | 0x3c94c8 | (unique, 0x10000448, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 416 | 0x3c94c8 | (unique, 0x10000910, 8) = (unique, 0x10000908, 8) + (register, 0x4050, 8) | (unique, 0x10000910, 8) | (unique, 0x10000908, 8), (register, 0x4050, 8) | exact |
| 417 | 0x3c94c8 | (unique, 0x10000908, 8) = cast((unique, 0x10000448, 8)) | (unique, 0x10000908, 8) | (unique, 0x10000448, 8) | inferred |
| 418 | 0x3c94c8 | (unique, 0xe300, 8) = cast((unique, 0x10000910, 8)) | (unique, 0xe300, 8) | (unique, 0x10000910, 8) | inferred |
| 419 | 0x3c94cc | (unique, 0x10000918, 8) = (register, 0x4000, 8) + (register, 0x4058, 8) | (unique, 0x10000918, 8) | (register, 0x4000, 8), (register, 0x4058, 8) | exact |
| 420 | 0x3c94cc | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 421 | 0x3c94cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2ca, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2ca, 4) | inferred |
| 422 | 0x3c94cc | (unique, 0xe300, 8) = cast((unique, 0x10000918, 8)) | (unique, 0xe300, 8) | (unique, 0x10000918, 8) | inferred |
| 423 | 0x3c94d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 424 | 0x3c94d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 425 | 0x3c94d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 426 | 0x3c94d4 | (unique, 0x10000460, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 427 | 0x3c94d4 | (unique, 0x10000928, 8) = (unique, 0x10000920, 8) + (register, 0x4050, 8) | (unique, 0x10000928, 8) | (unique, 0x10000920, 8), (register, 0x4050, 8) | exact |
| 428 | 0x3c94d4 | (unique, 0x10000920, 8) = cast((unique, 0x10000460, 8)) | (unique, 0x10000920, 8) | (unique, 0x10000460, 8) | inferred |
| 429 | 0x3c94d4 | (unique, 0xe300, 8) = cast((unique, 0x10000928, 8)) | (unique, 0xe300, 8) | (unique, 0x10000928, 8) | inferred |
| 430 | 0x3c94d8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x28, 8) | exact |
| 431 | 0x3c94dc | (unique, 0x10000930, 8) = (register, 0x4000, 8) + (register, 0x4058, 8) | (unique, 0x10000930, 8) | (register, 0x4000, 8), (register, 0x4058, 8) | exact |
| 432 | 0x3c94dc | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 433 | 0x3c94dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2de, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2de, 4) | inferred |
| 434 | 0x3c94dc | (unique, 0xe300, 8) = cast((unique, 0x10000930, 8)) | (unique, 0xe300, 8) | (unique, 0x10000930, 8) | inferred |
| 435 | 0x3c94e0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 436 | 0x3c94e0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 437 | 0x3c94e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 438 | 0x3c94e8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000938, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000938, 8) | inferred |
| 439 | 0x3c94e8 | if ((unique, 0x2400, 1)) goto (ram, 0x3c94bc, 1) |  | (ram, 0x3c94bc, 1), (unique, 0x2400, 1) | inferred |
| 440 | 0x3c94e8 | (unique, 0x10000938, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000938, 8) | (register, 0x4040, 8) | inferred |
| 441 | 0x3c94ec | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 442 | 0x3c94ec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 443 | 0x3c94f0 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 444 | 0x3c94f0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 445 | 0x3c94f0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 446 | 0x3c94f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c95dc, 1) |  | (ram, 0x3c95dc, 1), (unique, 0x30c00, 1) | inferred |
| 447 | 0x3c94f4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 448 | 0x3c94f8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4040, 4) | inferred |
| 449 | 0x3c94f8 | if ((unique, 0x2400, 1)) goto (ram, 0x3c9534, 1) |  | (ram, 0x3c9534, 1), (unique, 0x2400, 1) | inferred |
| 450 | 0x3c94fc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 451 | 0x3c9500 | (register, 0x4050, 8) = copy((const, 0x20, 8)) | (register, 0x4050, 8) | (const, 0x20, 8) | inferred |
| 452 | 0x3c9500 | (unique, 0x100006f4, 8) = copy((register, 0x4048, 8)) | (unique, 0x100006f4, 8) | (register, 0x4048, 8) | inferred |
| 453 | 0x3c9504 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 454 | 0x3c9504 | (register, 0x4048, 8) = phi((unique, 0x100006f4, 8), (unique, 0x100006fc, 8)) | (register, 0x4048, 8) | (unique, 0x100006f4, 8), (unique, 0x100006fc, 8) | inferred |
| 455 | 0x3c9504 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 456 | 0x3c9504 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 457 | 0x3c9504 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 458 | 0x3c9508 | (register, 0x4058, 8) = int_mult((register, 0x4048, 8), (const, 0x8, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 459 | 0x3c950c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 460 | 0x3c9510 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 461 | 0x3c9510 | (unique, 0x10000480, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 462 | 0x3c9510 | (unique, 0x10000948, 8) = (unique, 0x10000940, 8) + (register, 0x4050, 8) | (unique, 0x10000948, 8) | (unique, 0x10000940, 8), (register, 0x4050, 8) | exact |
| 463 | 0x3c9510 | (unique, 0x10000940, 8) = cast((unique, 0x10000480, 8)) | (unique, 0x10000940, 8) | (unique, 0x10000480, 8) | inferred |
| 464 | 0x3c9510 | (unique, 0xe300, 8) = cast((unique, 0x10000948, 8)) | (unique, 0xe300, 8) | (unique, 0x10000948, 8) | inferred |
| 465 | 0x3c9514 | *((unique, 0x10000950, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000950, 8), (register, 0x4040, 8) | exact |
| 466 | 0x3c9514 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x317, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x317, 4) | inferred |
| 467 | 0x3c9514 | (unique, 0x10000490, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000490, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 468 | 0x3c9514 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000490, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0x10000490, 8), (const, 0x2, 8) | inferred |
| 469 | 0x3c9514 | (unique, 0x10000950, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000950, 8) | (unique, 0xe300, 8) | inferred |
| 470 | 0x3c9518 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 471 | 0x3c9518 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 472 | 0x3c951c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 473 | 0x3c951c | (unique, 0x100004a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 474 | 0x3c951c | (unique, 0x10000960, 8) = (unique, 0x10000958, 8) + (register, 0x4050, 8) | (unique, 0x10000960, 8) | (unique, 0x10000958, 8), (register, 0x4050, 8) | exact |
| 475 | 0x3c951c | (unique, 0x10000958, 8) = cast((unique, 0x100004a8, 8)) | (unique, 0x10000958, 8) | (unique, 0x100004a8, 8) | inferred |
| 476 | 0x3c951c | (unique, 0xe300, 8) = cast((unique, 0x10000960, 8)) | (unique, 0xe300, 8) | (unique, 0x10000960, 8) | inferred |
| 477 | 0x3c9520 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x28, 8) | exact |
| 478 | 0x3c9524 | (unique, 0x10000968, 8) = (register, 0x4000, 8) + (register, 0x4058, 8) | (unique, 0x10000968, 8) | (register, 0x4000, 8), (register, 0x4058, 8) | exact |
| 479 | 0x3c9524 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 480 | 0x3c9524 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32b, 4) | inferred |
| 481 | 0x3c9524 | (unique, 0xe300, 8) = cast((unique, 0x10000968, 8)) | (unique, 0xe300, 8) | (unique, 0x10000968, 8) | inferred |
| 482 | 0x3c9528 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 483 | 0x3c9528 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 484 | 0x3c9528 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 485 | 0x3c9530 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000970, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000970, 8) | inferred |
| 486 | 0x3c9530 | if ((unique, 0x2400, 1)) goto (ram, 0x3c9504, 1) |  | (ram, 0x3c9504, 1), (unique, 0x2400, 1) | inferred |
| 487 | 0x3c9530 | (unique, 0x100006fc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006fc, 8) | (unique, 0x23700, 8) | inferred |
| 488 | 0x3c9530 | (unique, 0x10000970, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000970, 8) | (register, 0x4040, 8) | inferred |
| 489 | 0x3c9534 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 490 | 0x3c9534 | (unique, 0x1000024a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000024a, 1) | (const, 0x1, 1) | inferred |
| 491 | 0x3c9534 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 492 | 0x3c953c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 493 | 0x3c953c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 494 | 0x3c953c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 495 | 0x3c953c | if ((unique, 0x30c00, 1)) goto (ram, 0x3c95e8, 1) |  | (ram, 0x3c95e8, 1), (unique, 0x30c00, 1) | inferred |
| 496 | 0x3c9540 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 497 | 0x3c9540 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 498 | 0x3c9540 | (unique, 0x1000024b, 1) = phi((unique, 0x1000024a, 1), (unique, 0x10000249, 1)) | (unique, 0x1000024b, 1) | (unique, 0x1000024a, 1), (unique, 0x10000249, 1) | inferred |
| 499 | 0x3c9540 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 90 | **Edges:** 139

```mermaid
flowchart TD
    BB0["Block 0\n0x3c9124\n0x3c91d8"]
    BB1["Block 1\n0x3c91dc\n0x3c91dc"]
    BB2["Block 2\n0x3c91e0\n0x3c91e0"]
    BB3["Block 3\n0x3c92fc\n0x3c92fc"]
    BB4["Block 4\n0x3c9300\n0x3c9300"]
    BB5["Block 5\n0x3c91ec\n0x3c91ec"]
    BB6["Block 6\n0x3c91f0\n0x3c91f8"]
    BB7["Block 7\n0x3c91fc\n0x3c9204"]
    BB8["Block 8\n0x3c9208\n0x3c9280"]
    BB9["Block 9\n0x3c9284\n0x3c92ac"]
    BB10["Block 10\n0x3c9364\n0x3c9364"]
    BB11["Block 11\n0x3c92b0\n0x3c92bc"]
    BB12["Block 12\n0x3c92c0\n0x3c92c0"]
    BB13["Block 13\n0x3c92c4\n0x3c92d0"]
    BB14["Block 14\n0x3c92d4\n0x3c92e0"]
    BB15["Block 15\n0x3c92e4\n0x3c92e4"]
    BB16["Block 16\n0x3c92e8\n0x3c92f4"]
    BB17["Block 17\n0x3c9368\n0x3c93ac"]
    BB18["Block 18\n0x3c93b0\n0x3c93b0"]
    BB19["Block 19\n0x3c9554\n0x3c9584"]
    BB20["Block 20\n0x3c9588\n0x3c9594"]
    BB21["Block 21\n0x3c9598\n0x3c9598"]
    BB22["Block 22\n0x3c981c\n0x3c983c"]
    BB23["Block 23\n0x3c93b4\n0x3c93bc"]
    BB24["Block 24\n0x3c93c0\n0x3c93c8"]
    BB25["Block 25\n0x3c93cc\n0x3c93e0"]
    BB26["Block 26\n0x3c93e4\n0x3c93f0"]
    BB27["Block 27\n0x3c93f4\n0x3c9400"]
    BB28["Block 28\n0x3c9410\n0x3c9414"]
    BB29["Block 29\n0x3c9404\n0x3c940c"]
    BB30["Block 30\n0x3c9418\n0x3c9458"]
    BB31["Block 31\n0x3c945c\n0x3c9474"]
    BB32["Block 32\n0x3c9478\n0x3c947c"]
    BB33["Block 33\n0x3c9480\n0x3c9498"]
    BB34["Block 34\n0x3c94a0\n0x3c94a8"]
    BB35["Block 35\n0x3c95a0\n0x3c95cc"]
    BB36["Block 36\n0x3c94ac\n0x3c94b0"]
    BB37["Block 37\n0x3c94b4\n0x3c94b8"]
    BB38["Block 38\n0x3c94bc\n0x3c94e8"]
    BB39["Block 39\n0x3c94ec\n0x3c94f0"]
    BB40["Block 40\n0x3c95dc\n0x3c95e4"]
    BB41["Block 41\n0x3c94f4\n0x3c94f8"]
    BB42["Block 42\n0x3c94fc\n0x3c9500"]
    BB43["Block 43\n0x3c9504\n0x3c9530"]
    BB44["Block 44\n0x3c9534\n0x3c953c"]
    BB45["Block 45\n0x3c9540\n0x3c954c"]
    BB46["Block 46\n0x3c95e8\n0x3c95f4"]
    BB47["Block 47\n0x3c95f4\n0x3c95f4"]
    BB48["Block 48\n0x3c95f8\n0x3c9604"]
    BB49["Block 49\n0x3c9608\n0x3c960c"]
    BB50["Block 50\n0x3c9610\n0x3c9618"]
    BB51["Block 51\n0x3c961c\n0x3c9620"]
    BB52["Block 52\n0x3c9624\n0x3c9624"]
    BB53["Block 53\n0x3c9628\n0x3c9654"]
    BB54["Block 54\n0x3c9658\n0x3c967c"]
    BB55["Block 55\n0x3c9680\n0x3c968c"]
    BB56["Block 56\n0x3c9690\n0x3c9698"]
    BB57["Block 57\n0x3c969c\n0x3c96a4"]
    BB58["Block 58\n0x3c96a8\n0x3c96b0"]
    BB59["Block 59\n0x3c96b4\n0x3c96b4"]
    BB60["Block 60\n0x3c96b8\n0x3c96d0"]
    BB61["Block 61\n0x3c96d4\n0x3c96e4"]
    BB62["Block 62\n0x3c96e8\n0x3c96e8"]
    BB63["Block 63\n0x3c96ec\n0x3c96f4"]
    BB64["Block 64\n0x3c96f8\n0x3c9700"]
    BB65["Block 65\n0x3c9704\n0x3c9708"]
    BB66["Block 66\n0x3c970c\n0x3c9738"]
    BB67["Block 67\n0x3c973c\n0x3c9790"]
    BB68["Block 68\n0x3c9800\n0x3c980c"]
    BB69["Block 69\n0x3c9794\n0x3c97a0"]
    BB70["Block 70\n0x3c97a0\n0x3c97a0"]
    BB71["Block 71\n0x3c97a4\n0x3c97ac"]
    BB72["Block 72\n0x3c97b0\n0x3c97bc"]
    BB73["Block 73\n0x3c97c0\n0x3c97c4"]
    BB74["Block 74\n0x3c97c8\n0x3c97c8"]
    BB75["Block 75\n0x3c97cc\n0x3c97dc"]
    BB76["Block 76\n0x3c97e0\n0x3c97f8"]
    BB77["Block 77\n0x3c981c\n0x3c983c"]
    BB78["Block 78\n0x3c9810\n0x3c983c"]
    BB79["Block 79\n0x3c9304\n0x3c9304"]
    BB80["Block 80\n0x3c9308\n0x3c9314"]
    BB81["Block 81\n0x3c9318\n0x3c9318"]
    BB82["Block 82\n0x3c931c\n0x3c9328"]
    BB83["Block 83\n0x3c932c\n0x3c932c"]
    BB84["Block 84\n0x3c9330\n0x3c933c"]
    BB85["Block 85\n0x3c9340\n0x3c9340"]
    BB86["Block 86\n0x3c9344\n0x3c9350"]
    BB87["Block 87\n0x3c9354\n0x3c9354"]
    BB88["Block 88\n0x3c9818\n0x3c983c"]
    BB89["Block 89\n0x3c95d0\n0x3c983c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB79
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB79
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB79
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB79
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB79
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB12
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB78
    BB21 -->|"branch true"| BB77
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB25
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB89
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB45
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB57
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB56
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB53
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB49
    BB57 -->|"branch false"| BB64
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB63
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB61
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB59
    BB64 -->|"branch false"| BB67
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB66
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB78
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB74
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB70
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c9124 | 0x3c91d8 | 0 | 2 |
| 1 | 0x3c91dc | 0x3c91dc | 1 | 2 |
| 2 | 0x3c91e0 | 0x3c91e0 | 1 | 2 |
| 3 | 0x3c92fc | 0x3c92fc | 2 | 2 |
| 4 | 0x3c9300 | 0x3c9300 | 1 | 2 |
| 5 | 0x3c91ec | 0x3c91ec | 1 | 2 |
| 6 | 0x3c91f0 | 0x3c91f8 | 1 | 2 |
| 7 | 0x3c91fc | 0x3c9204 | 1 | 1 |
| 8 | 0x3c9208 | 0x3c9280 | 2 | 2 |
| 9 | 0x3c9284 | 0x3c92ac | 2 | 2 |
| 10 | 0x3c9364 | 0x3c9364 | 1 | 1 |
| 11 | 0x3c92b0 | 0x3c92bc | 1 | 1 |
| 12 | 0x3c92c0 | 0x3c92c0 | 2 | 2 |
| 13 | 0x3c92c4 | 0x3c92d0 | 1 | 2 |
| 14 | 0x3c92d4 | 0x3c92e0 | 1 | 2 |
| 15 | 0x3c92e4 | 0x3c92e4 | 3 | 1 |
| 16 | 0x3c92e8 | 0x3c92f4 | 2 | 2 |
| 17 | 0x3c9368 | 0x3c93ac | 2 | 2 |
| 18 | 0x3c93b0 | 0x3c93b0 | 1 | 2 |
| 19 | 0x3c9554 | 0x3c9584 | 2 | 2 |
| 20 | 0x3c9588 | 0x3c9594 | 1 | 1 |
| 21 | 0x3c9598 | 0x3c9598 | 2 | 2 |
| 22 | 0x3c981c | 0x3c983c | 1 | 0 |
| 23 | 0x3c93b4 | 0x3c93bc | 1 | 2 |
| 24 | 0x3c93c0 | 0x3c93c8 | 1 | 1 |
| 25 | 0x3c93cc | 0x3c93e0 | 2 | 2 |
| 26 | 0x3c93e4 | 0x3c93f0 | 1 | 2 |
| 27 | 0x3c93f4 | 0x3c9400 | 1 | 2 |
| 28 | 0x3c9410 | 0x3c9414 | 3 | 1 |
| 29 | 0x3c9404 | 0x3c940c | 1 | 1 |
| 30 | 0x3c9418 | 0x3c9458 | 2 | 2 |
| 31 | 0x3c945c | 0x3c9474 | 2 | 2 |
| 32 | 0x3c9478 | 0x3c947c | 1 | 1 |
| 33 | 0x3c9480 | 0x3c9498 | 2 | 2 |
| 34 | 0x3c94a0 | 0x3c94a8 | 2 | 2 |
| 35 | 0x3c95a0 | 0x3c95cc | 1 | 1 |
| 36 | 0x3c94ac | 0x3c94b0 | 1 | 2 |
| 37 | 0x3c94b4 | 0x3c94b8 | 1 | 1 |
| 38 | 0x3c94bc | 0x3c94e8 | 2 | 2 |
| 39 | 0x3c94ec | 0x3c94f0 | 2 | 2 |
| 40 | 0x3c95dc | 0x3c95e4 | 1 | 2 |
| 41 | 0x3c94f4 | 0x3c94f8 | 1 | 2 |
| 42 | 0x3c94fc | 0x3c9500 | 1 | 1 |
| 43 | 0x3c9504 | 0x3c9530 | 2 | 2 |
| 44 | 0x3c9534 | 0x3c953c | 2 | 2 |
| 45 | 0x3c9540 | 0x3c954c | 2 | 1 |
| 46 | 0x3c95e8 | 0x3c95f4 | 2 | 1 |
| 47 | 0x3c95f4 | 0x3c95f4 | 2 | 2 |
| 48 | 0x3c95f8 | 0x3c9604 | 1 | 1 |
| 49 | 0x3c9608 | 0x3c960c | 2 | 2 |
| 50 | 0x3c9610 | 0x3c9618 | 1 | 1 |
| 51 | 0x3c961c | 0x3c9620 | 2 | 2 |
| 52 | 0x3c9624 | 0x3c9624 | 1 | 1 |
| 53 | 0x3c9628 | 0x3c9654 | 2 | 2 |
| 54 | 0x3c9658 | 0x3c967c | 1 | 1 |
| 55 | 0x3c9680 | 0x3c968c | 2 | 2 |
| 56 | 0x3c9690 | 0x3c9698 | 2 | 2 |
| 57 | 0x3c969c | 0x3c96a4 | 2 | 2 |
| 58 | 0x3c96a8 | 0x3c96b0 | 1 | 1 |
| 59 | 0x3c96b4 | 0x3c96b4 | 2 | 2 |
| 60 | 0x3c96b8 | 0x3c96d0 | 1 | 1 |
| 61 | 0x3c96d4 | 0x3c96e4 | 2 | 2 |
| 62 | 0x3c96e8 | 0x3c96e8 | 1 | 1 |
| 63 | 0x3c96ec | 0x3c96f4 | 2 | 2 |
| 64 | 0x3c96f8 | 0x3c9700 | 2 | 2 |
| 65 | 0x3c9704 | 0x3c9708 | 1 | 1 |
| 66 | 0x3c970c | 0x3c9738 | 2 | 2 |
| 67 | 0x3c973c | 0x3c9790 | 2 | 2 |
| 68 | 0x3c9800 | 0x3c980c | 1 | 1 |
| 69 | 0x3c9794 | 0x3c97a0 | 1 | 1 |
| 70 | 0x3c97a0 | 0x3c97a0 | 2 | 2 |
| 71 | 0x3c97a4 | 0x3c97ac | 1 | 2 |
| 72 | 0x3c97b0 | 0x3c97bc | 1 | 1 |
| 73 | 0x3c97c0 | 0x3c97c4 | 2 | 1 |
| 74 | 0x3c97c8 | 0x3c97c8 | 1 | 2 |
| 75 | 0x3c97cc | 0x3c97dc | 1 | 1 |
| 76 | 0x3c97e0 | 0x3c97f8 | 2 | 2 |
| 77 | 0x3c981c | 0x3c983c | 1 | 0 |
| 78 | 0x3c9810 | 0x3c983c | 3 | 0 |
| 79 | 0x3c9304 | 0x3c9304 | 5 | 2 |
| 80 | 0x3c9308 | 0x3c9314 | 1 | 1 |
| 81 | 0x3c9318 | 0x3c9318 | 2 | 2 |
| 82 | 0x3c931c | 0x3c9328 | 1 | 1 |
| 83 | 0x3c932c | 0x3c932c | 2 | 2 |
| 84 | 0x3c9330 | 0x3c933c | 1 | 1 |
| 85 | 0x3c9340 | 0x3c9340 | 2 | 2 |
| 86 | 0x3c9344 | 0x3c9350 | 1 | 1 |
| 87 | 0x3c9354 | 0x3c9354 | 2 | 2 |
| 88 | 0x3c9818 | 0x3c983c | 1 | 0 |
| 89 | 0x3c95d0 | 0x3c983c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 95 | **Edges:** 152

```mermaid
flowchart TD
    BB0["Block 0\n0x3c9124\n0x3c91db"]
    BB1["Block 1\n0x3c91dc\n0x3c91df"]
    BB2["Block 2\n0x3c91e0\n0x3c91e3"]
    BB3["Block 3\n0x3c91e4\n0x3c91e7"]
    BB4["Block 4\n0x3c91e8\n0x3c91eb"]
    BB5["Block 5\n0x3c91ec\n0x3c91ef"]
    BB6["Block 6\n0x3c91f0\n0x3c91fb"]
    BB7["Block 7\n0x3c91fc\n0x3c9207"]
    BB8["Block 8\n0x3c9208\n0x3c9283"]
    BB9["Block 9\n0x3c9284\n0x3c92af"]
    BB10["Block 10\n0x3c92b0\n0x3c92bf"]
    BB11["Block 11\n0x3c92c0\n0x3c92c3"]
    BB12["Block 12\n0x3c92c4\n0x3c92d3"]
    BB13["Block 13\n0x3c92d4\n0x3c92e3"]
    BB14["Block 14\n0x3c92e4\n0x3c92e7"]
    BB15["Block 15\n0x3c92e8\n0x3c92f7"]
    BB16["Block 16\n0x3c92f8\n0x3c92fb"]
    BB17["Block 17\n0x3c92fc\n0x3c92ff"]
    BB18["Block 18\n0x3c9300\n0x3c9303"]
    BB19["Block 19\n0x3c9304\n0x3c9307"]
    BB20["Block 20\n0x3c9308\n0x3c9317"]
    BB21["Block 21\n0x3c9318\n0x3c931b"]
    BB22["Block 22\n0x3c931c\n0x3c932b"]
    BB23["Block 23\n0x3c932c\n0x3c932f"]
    BB24["Block 24\n0x3c9330\n0x3c933f"]
    BB25["Block 25\n0x3c9340\n0x3c9343"]
    BB26["Block 26\n0x3c9344\n0x3c9353"]
    BB27["Block 27\n0x3c9354\n0x3c9357"]
    BB28["Block 28\n0x3c9358\n0x3c9363"]
    BB29["Block 29\n0x3c9364\n0x3c9367"]
    BB30["Block 30\n0x3c9368\n0x3c93af"]
    BB31["Block 31\n0x3c93b0\n0x3c93b3"]
    BB32["Block 32\n0x3c93b4\n0x3c93bf"]
    BB33["Block 33\n0x3c93c0\n0x3c93cb"]
    BB34["Block 34\n0x3c93cc\n0x3c93e3"]
    BB35["Block 35\n0x3c93e4\n0x3c93f3"]
    BB36["Block 36\n0x3c93f4\n0x3c9403"]
    BB37["Block 37\n0x3c9404\n0x3c940f"]
    BB38["Block 38\n0x3c9410\n0x3c9417"]
    BB39["Block 39\n0x3c9418\n0x3c945b"]
    BB40["Block 40\n0x3c945c\n0x3c9477"]
    BB41["Block 41\n0x3c9478\n0x3c947f"]
    BB42["Block 42\n0x3c9480\n0x3c949b"]
    BB43["Block 43\n0x3c949c\n0x3c949f"]
    BB44["Block 44\n0x3c94a0\n0x3c94ab"]
    BB45["Block 45\n0x3c94ac\n0x3c94b3"]
    BB46["Block 46\n0x3c94b4\n0x3c94bb"]
    BB47["Block 47\n0x3c94bc\n0x3c94eb"]
    BB48["Block 48\n0x3c94ec\n0x3c94f3"]
    BB49["Block 49\n0x3c94f4\n0x3c94fb"]
    BB50["Block 50\n0x3c94fc\n0x3c9503"]
    BB51["Block 51\n0x3c9504\n0x3c9533"]
    BB52["Block 52\n0x3c9534\n0x3c953f"]
    BB53["Block 53\n0x3c9540\n0x3c954f"]
    BB54["Block 54\n0x3c9550\n0x3c9553"]
    BB55["Block 55\n0x3c9554\n0x3c9587"]
    BB56["Block 56\n0x3c9588\n0x3c9597"]
    BB57["Block 57\n0x3c9598\n0x3c959b"]
    BB58["Block 58\n0x3c959c\n0x3c959f"]
    BB59["Block 59\n0x3c95a0\n0x3c95cf"]
    BB60["Block 60\n0x3c95d0\n0x3c95db"]
    BB61["Block 61\n0x3c95dc\n0x3c95e7"]
    BB62["Block 62\n0x3c95e8\n0x3c95f7"]
    BB63["Block 63\n0x3c95f8\n0x3c9607"]
    BB64["Block 64\n0x3c9608\n0x3c960f"]
    BB65["Block 65\n0x3c9610\n0x3c961b"]
    BB66["Block 66\n0x3c961c\n0x3c9623"]
    BB67["Block 67\n0x3c9624\n0x3c9627"]
    BB68["Block 68\n0x3c9628\n0x3c9657"]
    BB69["Block 69\n0x3c9658\n0x3c967f"]
    BB70["Block 70\n0x3c9680\n0x3c968f"]
    BB71["Block 71\n0x3c9690\n0x3c969b"]
    BB72["Block 72\n0x3c969c\n0x3c96a7"]
    BB73["Block 73\n0x3c96a8\n0x3c96b3"]
    BB74["Block 74\n0x3c96b4\n0x3c96b7"]
    BB75["Block 75\n0x3c96b8\n0x3c96d3"]
    BB76["Block 76\n0x3c96d4\n0x3c96e7"]
    BB77["Block 77\n0x3c96e8\n0x3c96eb"]
    BB78["Block 78\n0x3c96ec\n0x3c96f7"]
    BB79["Block 79\n0x3c96f8\n0x3c9703"]
    BB80["Block 80\n0x3c9704\n0x3c970b"]
    BB81["Block 81\n0x3c970c\n0x3c973b"]
    BB82["Block 82\n0x3c973c\n0x3c9793"]
    BB83["Block 83\n0x3c9794\n0x3c97a3"]
    BB84["Block 84\n0x3c97a4\n0x3c97af"]
    BB85["Block 85\n0x3c97b0\n0x3c97bf"]
    BB86["Block 86\n0x3c97c0\n0x3c97c7"]
    BB87["Block 87\n0x3c97c8\n0x3c97cb"]
    BB88["Block 88\n0x3c97cc\n0x3c97df"]
    BB89["Block 89\n0x3c97e0\n0x3c97fb"]
    BB90["Block 90\n0x3c97fc\n0x3c97ff"]
    BB91["Block 91\n0x3c9800\n0x3c980f"]
    BB92["Block 92\n0x3c9810\n0x3c9817"]
    BB93["Block 93\n0x3c9818\n0x3c981b"]
    BB94["Block 94\n0x3c981c\n0x3c983f"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB29
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB11
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB30
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB5
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB93
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB60
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB55
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB55
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB40
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB34
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB59
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB61
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB62
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB63
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB72
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB92
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB94
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB93
    BB61 -->|"CONDITIONAL JUMP"| BB53
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB72
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB71
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB68
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB64
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB79
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB78
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB74
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB82
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB91
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB87
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB84
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB94
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB92
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c9124 | 0x3c91db | 46 |
| 1 | 0x3c91dc | 0x3c91df | 1 |
| 2 | 0x3c91e0 | 0x3c91e3 | 1 |
| 3 | 0x3c91e4 | 0x3c91e7 | 1 |
| 4 | 0x3c91e8 | 0x3c91eb | 1 |
| 5 | 0x3c91ec | 0x3c91ef | 1 |
| 6 | 0x3c91f0 | 0x3c91fb | 3 |
| 7 | 0x3c91fc | 0x3c9207 | 3 |
| 8 | 0x3c9208 | 0x3c9283 | 31 |
| 9 | 0x3c9284 | 0x3c92af | 11 |
| 10 | 0x3c92b0 | 0x3c92bf | 4 |
| 11 | 0x3c92c0 | 0x3c92c3 | 1 |
| 12 | 0x3c92c4 | 0x3c92d3 | 4 |
| 13 | 0x3c92d4 | 0x3c92e3 | 4 |
| 14 | 0x3c92e4 | 0x3c92e7 | 1 |
| 15 | 0x3c92e8 | 0x3c92f7 | 4 |
| 16 | 0x3c92f8 | 0x3c92fb | 1 |
| 17 | 0x3c92fc | 0x3c92ff | 1 |
| 18 | 0x3c9300 | 0x3c9303 | 1 |
| 19 | 0x3c9304 | 0x3c9307 | 1 |
| 20 | 0x3c9308 | 0x3c9317 | 4 |
| 21 | 0x3c9318 | 0x3c931b | 1 |
| 22 | 0x3c931c | 0x3c932b | 4 |
| 23 | 0x3c932c | 0x3c932f | 1 |
| 24 | 0x3c9330 | 0x3c933f | 4 |
| 25 | 0x3c9340 | 0x3c9343 | 1 |
| 26 | 0x3c9344 | 0x3c9353 | 4 |
| 27 | 0x3c9354 | 0x3c9357 | 1 |
| 28 | 0x3c9358 | 0x3c9363 | 3 |
| 29 | 0x3c9364 | 0x3c9367 | 1 |
| 30 | 0x3c9368 | 0x3c93af | 18 |
| 31 | 0x3c93b0 | 0x3c93b3 | 1 |
| 32 | 0x3c93b4 | 0x3c93bf | 3 |
| 33 | 0x3c93c0 | 0x3c93cb | 3 |
| 34 | 0x3c93cc | 0x3c93e3 | 6 |
| 35 | 0x3c93e4 | 0x3c93f3 | 4 |
| 36 | 0x3c93f4 | 0x3c9403 | 4 |
| 37 | 0x3c9404 | 0x3c940f | 3 |
| 38 | 0x3c9410 | 0x3c9417 | 2 |
| 39 | 0x3c9418 | 0x3c945b | 17 |
| 40 | 0x3c945c | 0x3c9477 | 7 |
| 41 | 0x3c9478 | 0x3c947f | 2 |
| 42 | 0x3c9480 | 0x3c949b | 7 |
| 43 | 0x3c949c | 0x3c949f | 1 |
| 44 | 0x3c94a0 | 0x3c94ab | 3 |
| 45 | 0x3c94ac | 0x3c94b3 | 2 |
| 46 | 0x3c94b4 | 0x3c94bb | 2 |
| 47 | 0x3c94bc | 0x3c94eb | 12 |
| 48 | 0x3c94ec | 0x3c94f3 | 2 |
| 49 | 0x3c94f4 | 0x3c94fb | 2 |
| 50 | 0x3c94fc | 0x3c9503 | 2 |
| 51 | 0x3c9504 | 0x3c9533 | 12 |
| 52 | 0x3c9534 | 0x3c953f | 3 |
| 53 | 0x3c9540 | 0x3c954f | 4 |
| 54 | 0x3c9550 | 0x3c9553 | 1 |
| 55 | 0x3c9554 | 0x3c9587 | 13 |
| 56 | 0x3c9588 | 0x3c9597 | 4 |
| 57 | 0x3c9598 | 0x3c959b | 1 |
| 58 | 0x3c959c | 0x3c959f | 1 |
| 59 | 0x3c95a0 | 0x3c95cf | 12 |
| 60 | 0x3c95d0 | 0x3c95db | 3 |
| 61 | 0x3c95dc | 0x3c95e7 | 3 |
| 62 | 0x3c95e8 | 0x3c95f7 | 4 |
| 63 | 0x3c95f8 | 0x3c9607 | 4 |
| 64 | 0x3c9608 | 0x3c960f | 2 |
| 65 | 0x3c9610 | 0x3c961b | 3 |
| 66 | 0x3c961c | 0x3c9623 | 2 |
| 67 | 0x3c9624 | 0x3c9627 | 1 |
| 68 | 0x3c9628 | 0x3c9657 | 12 |
| 69 | 0x3c9658 | 0x3c967f | 10 |
| 70 | 0x3c9680 | 0x3c968f | 4 |
| 71 | 0x3c9690 | 0x3c969b | 3 |
| 72 | 0x3c969c | 0x3c96a7 | 3 |
| 73 | 0x3c96a8 | 0x3c96b3 | 3 |
| 74 | 0x3c96b4 | 0x3c96b7 | 1 |
| 75 | 0x3c96b8 | 0x3c96d3 | 7 |
| 76 | 0x3c96d4 | 0x3c96e7 | 5 |
| 77 | 0x3c96e8 | 0x3c96eb | 1 |
| 78 | 0x3c96ec | 0x3c96f7 | 3 |
| 79 | 0x3c96f8 | 0x3c9703 | 3 |
| 80 | 0x3c9704 | 0x3c970b | 2 |
| 81 | 0x3c970c | 0x3c973b | 12 |
| 82 | 0x3c973c | 0x3c9793 | 22 |
| 83 | 0x3c9794 | 0x3c97a3 | 4 |
| 84 | 0x3c97a4 | 0x3c97af | 3 |
| 85 | 0x3c97b0 | 0x3c97bf | 4 |
| 86 | 0x3c97c0 | 0x3c97c7 | 2 |
| 87 | 0x3c97c8 | 0x3c97cb | 1 |
| 88 | 0x3c97cc | 0x3c97df | 5 |
| 89 | 0x3c97e0 | 0x3c97fb | 7 |
| 90 | 0x3c97fc | 0x3c97ff | 1 |
| 91 | 0x3c9800 | 0x3c980f | 4 |
| 92 | 0x3c9810 | 0x3c9817 | 2 |
| 93 | 0x3c9818 | 0x3c981b | 1 |
| 94 | 0x3c981c | 0x3c983f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 12 | 16 |
| 9 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 27 | 29 |
| 25 | 30 |
| 23 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |
| 39 | 45 |
| 39 | 46 |
| 39 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 53 | 55 |
| 51 | 56 |
| 47 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 59 | 63 |
| 57 | 64 |
| 64 | 65 |
| 65 | 66 |
| 64 | 67 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 71 | 73 |
| 70 | 74 |
| 74 | 75 |
| 74 | 76 |
| 17 | 77 |
| 17 | 78 |
| 0 | 79 |
| 79 | 80 |
| 79 | 81 |
| 81 | 82 |
| 81 | 83 |
| 83 | 84 |
| 83 | 85 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 0 | 89 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | RpGeometry * |
| parameter | callback | typedef RpGeometrySortByMaterialCallB... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100007c4, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x100007dc, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000804, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x327280, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32de30, 8) |
| call_arg | callee: (ram, 0x3257b0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x320070, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000950, 8) |

## Call Graph

```mermaid
flowchart LR
    RpGeometrySortByMaterial["RpGeometrySortByMaterial"]
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    qsort_callee["qsort"]
    RpGeometrySortByMaterial -->|"call"| qsort_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    RpGeometryCreate_callee["RpGeometryCreate"]
    RpGeometrySortByMaterial -->|"call"| RpGeometryCreate_callee
    RpGeometryLock_callee["RpGeometryLock"]
    RpGeometrySortByMaterial -->|"call"| RpGeometryLock_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    RpGeometryAddMorphTarget_callee["RpGeometryAddMorphTarget"]
    RpGeometrySortByMaterial -->|"call"| RpGeometryAddMorphTarget_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpGeometrySortByMaterial -->|"call"| RpGeometryDestroy_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    RpMorphTargetCalcBoundingSphere_callee["RpMorphTargetCalcBoundingSphere"]
    RpGeometrySortByMaterial -->|"call"| RpMorphTargetCalcBoundingSphere_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    _rpMaterialListCopy_callee["_rpMaterialListCopy"]
    RpGeometrySortByMaterial -->|"call"| _rpMaterialListCopy_callee
    _rpGeometryGetTKListFirstRegEntry_callee["_rpGeometryGetTKListFirstRegEntry"]
    RpGeometrySortByMaterial -->|"call"| _rpGeometryGetTKListFirstRegEntry_callee
    memcpy_callee["memcpy"]
    RpGeometrySortByMaterial -->|"call"| memcpy_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    RpGeometryUnlock_callee["RpGeometryUnlock"]
    RpGeometrySortByMaterial -->|"call"| RpGeometryUnlock_callee
    None_callee[""]
    RpGeometrySortByMaterial --->|"indirect"| None_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpGeometrySortByMaterial -->|"call"| RpGeometryDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c9168` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c9180` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c9198` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c91b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c91cc` | Yes | No |  |
| `qsort` | `<EXTERNAL>` | `0x327280` | `0x3c92a0` | No | Yes | qsort |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c9314` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c9328` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c933c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c9350` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c9378` | Yes | No |  |
| `RpGeometryCreate` | `—` | `0x32de30` | `0x3c939c` | No | Yes | RpGeometryCreate |
| `RpGeometryLock` | `—` | `0x3257b0` | `0x3c93a4` | No | Yes | RpGeometryLock |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c9468` | Yes | No |  |
| `RpGeometryAddMorphTarget` | `—` | `0x320070` | `0x3c9484` | No | Yes | RpGeometryAddMorphTarget |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c9560` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c9570` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c9580` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c9594` | Yes | No |  |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x3c95a4` | No | Yes | RpGeometryDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c95b4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c95c4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c95d4` | Yes | No |  |
| `RpMorphTargetCalcBoundingSphere` | `—` | `0x31dd20` | `0x3c971c` | No | Yes | RpMorphTargetCalcBoundingSphere |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c9750` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c9760` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c9770` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c9780` | Yes | No |  |
| `_rpMaterialListCopy` | `—` | `0x326e20` | `0x3c978c` | No | Yes | _rpMaterialListCopy |
| `_rpGeometryGetTKListFirstRegEntry` | `—` | `0x31ded0` | `0x3c9794` | No | Yes | _rpGeometryGetTKListFirstRegEntry |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3c97bc` | No | Yes | memcpy |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3c97dc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c97ec` | Yes | No |  |
| `RpGeometryUnlock` | `—` | `0x3236e0` | `0x3c97f4` | No | Yes | RpGeometryUnlock |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c980c` | Yes | No |  |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x3c9814` | No | Yes | RpGeometryDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b600` | — | — | INDIRECTION | No | Yes |
| `0x89a280` | — | — | DATA | No | Yes |
