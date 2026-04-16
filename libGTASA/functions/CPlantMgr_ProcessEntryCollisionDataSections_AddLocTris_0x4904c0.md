# Function: `_ProcessEntryCollisionDataSections_AddLocTris`

> **Qualified Name:** `CPlantMgr::_ProcessEntryCollisionDataSections_AddLocTris`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4904c0` |
| **Signature** | `void _ProcessEntryCollisionDataSections_AddLocTris(CPlantColEntEntry * pEntry, CVector * camPos, int32 iTriProcessSkipMask, int32 colStartIndex, int32 colEndIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 242 |
| **Body Range** | `0x4904c0` .. `0x490887` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:1084
DWARF DIE: 46b3a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4904c0
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: void _ProcessEntryCollisionDataSections_AddLocTris(CPlantColEntEntry * pEntry, CVector * camPos, int32 iTriProcessSkipMask, int32 colStartIndex, int32 colEndIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: GetTrianglePoint @ 0x327740 | CCollisionData
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: TransformPoints @ 0x327720 | (global)
 * CALLEE: CreatesPlants @ 0x32a7f0 | SurfaceInfos_c
 * CALLEE: CreatesObjects @ 0x31dae0 | SurfaceInfos_c
 * CALLEE: Add @ 0x490994 | CPlantLocTri
 * CALLEE: ProcessTriangleAdded @ 0x31e560 | ProcObjectMan_c
 * CALLEE: Release @ 0x490888 | CPlantLocTri
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: ulong | ulong
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CPlantLocTri * | CPlantLocTri
 * TYPE: CColModel * | CColModel
 * TYPE: CEntity * | CEntity
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int32 * | int32
 * TYPE: CVector * | CVector
 * TYPE: CPlantColEntEntry * | CPlantColEntEntry
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* PC_PlantsMgr.cpp:1084
   DWARF DIE: 46b3a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPlantMgr::_ProcessEntryCollisionDataSections_AddLocTris
               (CPlantColEntEntry *pEntry,CVector *camPos,int32 iTriProcessSkipMask,
               int32 colStartIndex,int32 colEndIndex)

{
  int32 *piVar1;
  CPlantLocTri *pLocTri;
  bool8 bVar2;
  bool8 createsObjects;
  CEntity *this;
  CColModel *pCVar3;
  CPlantLocTri *pCVar4;
  CMatrix *m;
  ulong uVar5;
  ulong uVar6;
  CCollisionData *this_00;
  CColTriangle *pCVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  RwV3d local_d0;
  RwV3d local_c4;
  RwV3d local_b8;
  RwV3d RStack_a8;
  CVector CStack_9c;
  CVector CStack_90;
  
                    /* Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???] */
  this = pEntry->m_pEntity;
  pCVar3 = CEntity::GetColModel(this);
  this_00 = pCVar3->m_pColData;
  if ((this_00 != (CCollisionData *)0x0) && (colStartIndex <= colEndIndex)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
    uVar5 = -(ulong)((uint)colStartIndex >> 0x1f) & 0xfffffff800000000 |
            (ulong)(uint)colStartIndex << 3;
    lVar8 = 0;
    uVar6 = -(ulong)((uint)colStartIndex >> 0x1f) & 0xfffffff000000000 |
            (ulong)(uint)colStartIndex << 4;
    do {
      if ((((iTriProcessSkipMask == -0x5050506) ||
           ((colStartIndex + (int)lVar8 & 7U) == iTriProcessSkipMask)) &&
          (*(long *)((long)pEntry->m_LocTriArray + lVar8 * 8 + uVar5) == 0)) &&
         (m_UnusedLocTriListHead != (CPlantLocTri *)0x0)) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CVector[3] v@[DW_OP_breg31(sp): +120]
                       Unresolved local var: CVector[3] tv@[DW_OP_breg31(sp): +80]
                       Unresolved local var: float colDistSqr7@[???]
                       Unresolved local var: float colDistSqr6@[???]
                       Unresolved local var: float colDistSqr5@[???]
                       Unresolved local var: float colDistSqr4@[???]
                       Unresolved local var: float colDistSqr3@[???]
                       Unresolved local var: float colDistSqr1@[???]
                       Unresolved local var: float colDistSqr2@[???]
                       Unresolved local var: CColTriangle * pColTri@[???]
                       Unresolved local var: CVector colCenter@[???]
                       Unresolved local var: CVector colDistV1@[???]
                       Unresolved local var: CVector colDistV2@[???]
                       Unresolved local var: CVector colDistV3@[???]
                       Unresolved local var: CVector colDistV4@[???]
                       Unresolved local var: CVector colDistMV12@[???]
                       Unresolved local var: CVector colDistMV23@[???]
                       Unresolved local var: CVector colDistMV31@[???] */
        pCVar7 = this_00->m_pTriangleArray;
        piVar1 = (int32 *)((long)&pCVar7->m_nIndex1 + uVar6);
        CCollisionData::GetTrianglePoint(this_00,(CVector *)&RStack_a8,*piVar1);
        CCollisionData::GetTrianglePoint(this_00,&CStack_9c,piVar1[1]);
        CCollisionData::GetTrianglePoint(this_00,&CStack_90,piVar1[2]);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        m = (this->super_CPlaceable).m_pMat;
        if (m == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&this->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
          m = (this->super_CPlaceable).m_pMat;
        }
        TransformPoints(&local_d0,3,m,&RStack_a8);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar15 = (camPos->super_RwV3d).x;
        fVar17 = (camPos->super_RwV3d).y;
        fVar19 = (camPos->super_RwV3d).z;
        fVar11 = fVar17 - local_d0.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar14 = fVar17 - local_b8.y;
        fVar9 = fVar15 - local_d0.x;
        fVar12 = fVar15 - local_b8.x;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        fVar10 = fVar19 - local_d0.z;
        fVar13 = fVar19 - local_b8.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar18 = (fVar14 + fVar11) * 0.5;
        fVar16 = (fVar12 + fVar9) * 0.5;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar20 = (fVar13 + fVar10) * 0.5;
        if (10000.0 <= fVar18 * fVar18 + fVar16 * fVar16 + fVar20 * fVar20) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar20 = fVar17 - local_c4.y;
          fVar16 = fVar15 - local_c4.x;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar18 = fVar19 - local_c4.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          fVar22 = (fVar20 + fVar14) * 0.5;
          fVar21 = (fVar16 + fVar12) * 0.5;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          fVar23 = (fVar18 + fVar13) * 0.5;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          if ((((10000.0 <= fVar22 * fVar22 + fVar21 * fVar21 + fVar23 * fVar23) &&
               (fVar22 = (fVar11 + fVar20) * 0.5, fVar21 = (fVar9 + fVar16) * 0.5,
               fVar23 = (fVar10 + fVar18) * 0.5,
               10000.0 <= fVar22 * fVar22 + fVar21 * fVar21 + fVar23 * fVar23)) &&
              ((fVar17 = fVar17 - (local_d0.y + local_c4.y + local_b8.y) * 0.33333334,
               fVar15 = fVar15 - (local_d0.x + local_c4.x + local_b8.x) * 0.33333334,
               fVar19 = fVar19 - (local_d0.z + local_c4.z + local_b8.z) * 0.33333334,
               10000.0 <= fVar17 * fVar17 + fVar15 * fVar15 + fVar19 * fVar19 &&
               ((10000.0 <= fVar14 * fVar14 + fVar12 * fVar12 + fVar13 * fVar13 &&
                (10000.0 <= fVar11 * fVar11 + fVar9 * fVar9 + fVar10 * fVar10)))))) &&
             (10000.0 <= fVar20 * fVar20 + fVar16 * fVar16 + fVar18 * fVar18)) goto LAB_0049084c;
        }
                    /* Begin: lexical_block_1_0_8
                       Unresolved local var: bool8 createsPlants@[???]
                       Unresolved local var: bool8 createsObjects@[???] */
        bVar2 = SurfaceInfos_c::CreatesPlants
                          (&g_surfaceInfos,(uint)(&pCVar7->m_nSurfaceType)[uVar6]);
        createsObjects =
             SurfaceInfos_c::CreatesObjects(&g_surfaceInfos,(uint)(&pCVar7->m_nSurfaceType)[uVar6]);
        pLocTri = m_UnusedLocTriListHead;
                    /* Begin: lexical_block_1_0_8_0
                       Unresolved local var: CPlantLocTri * pLocTri@[???] */
        if (((createsObjects != '\0' || bVar2 != '\0') &&
            (pCVar4 = CPlantLocTri::Add(m_UnusedLocTriListHead,&local_d0,&local_c4,&local_b8,
                                        (&pCVar7->m_nSurfaceType)[uVar6],
                                        (&pCVar7->m_nLighting)[uVar6],bVar2,createsObjects),
            pCVar4 != (CPlantLocTri *)0x0)) &&
           (*(CPlantLocTri **)((long)pEntry->m_LocTriArray + lVar8 * 8 + uVar5) = pLocTri,
           ((byte)pLocTri->field_0x48 >> 1 & 1) != 0)) {
          bVar2 = ProcObjectMan_c::ProcessTriangleAdded(&g_procObjMan,pLocTri);
          if (bVar2 == '\0') {
            if ((pLocTri->field_0x48 & 1) == 0) {
              CPlantLocTri::Release(pLocTri);
              *(undefined8 *)((long)pEntry->m_LocTriArray + lVar8 * 8 + uVar5) = 0;
            }
          }
          else {
            pLocTri->field_0x48 = pLocTri->field_0x48 | 4;
          }
        }
      }
LAB_0049084c:
      lVar8 = lVar8 + 1;
      uVar6 = uVar6 + 0x10;
    } while ((long)colStartIndex + -1 + lVar8 < (long)colEndIndex);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4904ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 1 | `0x4904ec` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4904f4` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x1000031e, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4904f4` | **CAST** | `(unique, 0x1000031e, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 4 | `0x490504` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x490504` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x490504` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x490504` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x490504` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x490504` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x490504` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x490504` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x490504` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x490504` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x490504` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x490508` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x490508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49050c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x49050c` | **CBRANCH** | `` | `(ram, 0x490860, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x490514` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x4018, 4), (register, 0x4020, 4)` | Signed integer less-than-or-equal (<=) |
| 20 | `0x490514` | **CBRANCH** | `` | `(ram, 0x490860, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 21 | `0x49051c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 22 | `0x49051c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000084, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x49051c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 24 | `0x49051c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 25 | `0x49051c` | **INT_OR** | `(register, 0x4058, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 26 | `0x49051c` | **INT_RIGHT** | `(unique, 0x10000084, 4)` | `(unique, 0x10000322, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 27 | `0x49051c` | **CAST** | `(unique, 0x10000322, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 28 | `0x490530` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x490530` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000013f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x490544` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x490548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x49054c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x490558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49055c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x490560` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x490564` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Left bit shift |
| 37 | `0x490564` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000094, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x490564` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 39 | `0x490564` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)` | Bitwise AND |
| 40 | `0x490564` | **INT_OR** | `(register, 0x40a0, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 41 | `0x490564` | **INT_RIGHT** | `(unique, 0x10000094, 4)` | `(unique, 0x10000326, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 42 | `0x490564` | **CAST** | `(unique, 0x10000326, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 43 | `0x490574` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x490578` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 45 | `0x490588` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xfafafafa, 4)` | Integer equality comparison (==) |
| 46 | `0x490588` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x490588` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x490588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x490588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x490588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x490588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x490588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x490588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x490588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x490588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x490588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x490588` | **MULTIEQUAL** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (ram, 0x9eb990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x49058c` | **CBRANCH** | `` | `(ram, 0x4905a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x490590` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (register, 0x40d8, 4)` | Integer addition |
| 60 | `0x490590` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x490594` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 62 | `0x490598` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 63 | `0x49059c` | **CBRANCH** | `` | `(ram, 0x49084c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4905a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x4905a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4905ac` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Integer multiplication |
| 67 | `0x4905ac` | **INT_ADD** | `(unique, 0x10000332, 8)` | `(unique, 0x1000032a, 8), (unique, 0x10000177, 8)` | Integer addition |
| 68 | `0x4905ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x4905ac` | **INT_ADD** | `(unique, 0x10000177, 8)` | `(unique, 0xda00, 8), (register, 0x4058, 8)` | Integer addition |
| 70 | `0x4905ac` | **CAST** | `(unique, 0x1000032a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 71 | `0x4905ac` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000332, 8)` | Type cast without changing bit representation |
| 72 | `0x4905b0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x4905b0` | **CBRANCH** | `` | `(ram, 0x49084c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4905c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eb990, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x4905c0` | **CBRANCH** | `` | `(ram, 0x49084c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4905c4` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x4905c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4905c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4905d0` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4905d0` | **INT_ADD** | `(unique, 0x10000342, 8)` | `(unique, 0x1000033a, 8), (register, 0x40a0, 8)` | Integer addition |
| 81 | `0x4905d0` | **CAST** | `(unique, 0x1000033a, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 82 | `0x4905d0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000342, 8)` | Type cast without changing bit representation |
| 83 | `0x4905d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 84 | `0x4905d8` | **CALL** | `` | `(ram, 0x327740, 8), (register, 0x40b8, 8), (unique, 0x1000034a, 8), (...` | Direct function call |
| 85 | `0x4905d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4905d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4905d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4905d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4905d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4905d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4905d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4905d8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4905d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4905d8` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4905d8` | **CAST** | `(unique, 0x1000034a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 96 | `0x4905dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x4905dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4905e8` | **CALL** | `` | `(ram, 0x327740, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 99 | `0x4905e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4905e8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4905e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4905e8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4905e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4905e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4905e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4905e8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4905e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4905e8` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4905ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x4905ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x4905f8` | **CALL** | `` | `(ram, 0x327740, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 112 | `0x4905f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4905f8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4905f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4905f8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4905f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4905f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4905f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4905f8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4905f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4905f8` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x490600` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x490600` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x490600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x490604` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 126 | `0x490604` | **CBRANCH** | `` | `(ram, 0x490624, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 127 | `0x490610` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000352, 8)` | Direct function call |
| 128 | `0x490610` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x490610` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x490610` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x490610` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x490610` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x490610` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x490610` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x490610` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x490610` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x490610` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x490610` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x490614` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x490614` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x490614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x49061c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 143 | `0x49061c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x49061c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x49061c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x49061c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x49061c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x49061c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x49061c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x49061c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x49061c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x49061c` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x490620` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x490620` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x490620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x490624` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x490624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x490624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x490624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x490624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x490624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x490624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x490624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x490624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x490624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x490624` | **MULTIEQUAL** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (ram, 0x9eb990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x490624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x49062c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x490630` | **CALL** | `` | `(ram, 0x327720, 8), (unique, 0x23700, 8), (const, 0x3, 4), (register,...` | Direct function call |
| 170 | `0x490630` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x490630` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x490630` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x490630` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x490630` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x490630` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x490630` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x490630` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x490630` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x490630` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x490644` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8)` | Load value from memory address |
| 181 | `0x490644` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 182 | `0x490644` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x490644` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x490644` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x490644` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x490648` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x490648` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x490648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000207, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x490650` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x52a0, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point subtraction |
| 190 | `0x490654` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x52a0, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point subtraction |
| 191 | `0x490658` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5260, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point subtraction |
| 192 | `0x49065c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5260, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 193 | `0x490660` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 194 | `0x490664` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x52e0, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point subtraction |
| 195 | `0x490668` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x52e0, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 196 | `0x49066c` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 197 | `0x490670` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 198 | `0x490674` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 199 | `0x490678` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 200 | `0x49067c` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 201 | `0x490680` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 202 | `0x490684` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 203 | `0x490684` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 204 | `0x490688` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 205 | `0x490688` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 206 | `0x49068c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x461c4000, 4), (register, 0x5280, 4)` | Floating-point less-than-or-equal |
| 207 | `0x490690` | **CBRANCH** | `` | `(ram, 0x490774, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 208 | `0x49069c` | **FLOAT_SUB** | `(register, 0x5300, 4)` | `(register, 0x52a0, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 209 | `0x4906a0` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5260, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point subtraction |
| 210 | `0x4906a4` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(register, 0x5300, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 211 | `0x4906a8` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x52e0, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 212 | `0x4906ac` | **FLOAT_ADD** | `(register, 0x53a0, 4)` | `(register, 0x5280, 4), (register, 0x5060, 4)` | Floating-point addition |
| 213 | `0x4906b0` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x53c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 214 | `0x4906b4` | **FLOAT_ADD** | `(register, 0x53e0, 4)` | `(register, 0x52c0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 215 | `0x4906b8` | **FLOAT_MULT** | `(register, 0x53a0, 4)` | `(register, 0x53a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 216 | `0x4906bc` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x53c0, 4), (register, 0x53c0, 4)` | Floating-point multiplication |
| 217 | `0x4906c0` | **FLOAT_MULT** | `(register, 0x53e0, 4)` | `(register, 0x53e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 218 | `0x4906c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53a0, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 219 | `0x4906c4` | **FLOAT_ADD** | `(register, 0x53a0, 4)` | `(register, 0x53c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 220 | `0x4906c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53e0, 4), (register, 0x53e0, 4)` | Floating-point multiplication |
| 221 | `0x4906c8` | **FLOAT_ADD** | `(register, 0x53a0, 4)` | `(register, 0x53a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 222 | `0x4906cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x461c4000, 4), (register, 0x53a0, 4)` | Floating-point less-than-or-equal |
| 223 | `0x4906d0` | **CBRANCH** | `` | `(ram, 0x490774, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 224 | `0x4906d4` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(register, 0x5040, 4), (register, 0x5300, 4)` | Floating-point addition |
| 225 | `0x4906d8` | **FLOAT_ADD** | `(register, 0x53a0, 4)` | `(register, 0x5000, 4), (register, 0x5280, 4)` | Floating-point addition |
| 226 | `0x4906dc` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x53c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 227 | `0x4906e0` | **FLOAT_ADD** | `(register, 0x53e0, 4)` | `(register, 0x5020, 4), (register, 0x52c0, 4)` | Floating-point addition |
| 228 | `0x4906e4` | **FLOAT_MULT** | `(register, 0x53a0, 4)` | `(register, 0x53a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 229 | `0x4906e8` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x53c0, 4), (register, 0x53c0, 4)` | Floating-point multiplication |
| 230 | `0x4906ec` | **FLOAT_MULT** | `(register, 0x53e0, 4)` | `(register, 0x53e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 231 | `0x4906f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53a0, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 232 | `0x4906f0` | **FLOAT_ADD** | `(register, 0x53a0, 4)` | `(register, 0x53c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 233 | `0x4906f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53e0, 4), (register, 0x53e0, 4)` | Floating-point multiplication |
| 234 | `0x4906f4` | **FLOAT_ADD** | `(register, 0x53a0, 4)` | `(register, 0x53a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 235 | `0x4906f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x461c4000, 4), (register, 0x53a0, 4)` | Floating-point less-than-or-equal |
| 236 | `0x4906fc` | **CBRANCH** | `` | `(ram, 0x490774, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 237 | `0x490700` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| 238 | `0x490704` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point addition |
| 239 | `0x490708` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point addition |
| 240 | `0x49070c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 241 | `0x490710` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| 242 | `0x490714` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| 243 | `0x490714` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x52a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 244 | `0x490718` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 245 | `0x49071c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| 246 | `0x49071c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5260, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 247 | `0x490720` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 248 | `0x490724` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5200, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| 249 | `0x490724` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x52e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 250 | `0x490728` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 251 | `0x490728` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 252 | `0x49072c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 253 | `0x49072c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 254 | `0x490730` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x461c4000, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 255 | `0x490734` | **CBRANCH** | `` | `(ram, 0x490774, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 256 | `0x490738` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 257 | `0x49073c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 258 | `0x49073c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 259 | `0x490740` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 260 | `0x490740` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 261 | `0x490744` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x461c4000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 262 | `0x490748` | **CBRANCH** | `` | `(ram, 0x490774, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 263 | `0x49074c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 264 | `0x490750` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 265 | `0x490750` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 266 | `0x490754` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 267 | `0x490754` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 268 | `0x490758` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x461c4000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 269 | `0x49075c` | **CBRANCH** | `` | `(ram, 0x490774, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 270 | `0x490760` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5300, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 271 | `0x490764` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 272 | `0x490764` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 273 | `0x490768` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 274 | `0x490768` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 275 | `0x49076c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x461c4000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 276 | `0x490770` | **CBRANCH** | `` | `(ram, 0x490840, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 277 | `0x49077c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 278 | `0x49077c` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x49077c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000023f, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x490788` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a7f0, 8), (unique, 0x10000117, 8), (register, 0x4008, 4)` | Direct function call |
| 281 | `0x490788` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 282 | `0x490788` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x490788` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x490788` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x490788` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x490788` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x490788` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x490788` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x490788` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x490788` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x490788` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x490788` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x49078c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 294 | `0x49078c` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x49078c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000257, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x490798` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dae0, 8), (unique, 0x1000011f, 8), (register, 0x4008, 4)` | Direct function call |
| 297 | `0x490798` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 298 | `0x490798` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x490798` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x490798` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x490798` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x490798` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x490798` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x490798` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x490798` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x490798` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x490798` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x490798` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x490798` | **COPY** | `(unique, 0x10000316, 8)` | `(ram, 0x9eb990, 8)` | Direct copy/assignment of a value |
| 310 | `0x4907a8` | **CBRANCH** | `` | `(ram, 0x490840, 1), (unique, 0x10000111, 1)` | Conditional branch based on boolean condition |
| 311 | `0x4907a8` | **INT_NOTEQUAL** | `(unique, 0x100000f3, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 312 | `0x4907a8` | **INT_NOTEQUAL** | `(unique, 0x100000f4, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 313 | `0x4907a8` | **BOOL_OR** | `(unique, 0x10000111, 1)` | `(unique, 0x100000f3, 1), (unique, 0x100000f4, 1)` | Boolean OR |
| 314 | `0x4907b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 315 | `0x4907b4` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x40c0, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x4907b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026f, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x4907b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 318 | `0x4907b8` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4907b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000287, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x4907c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4907d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x490994, 8), (ram, 0x9eb990, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 322 | `0x4907d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4907d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4907d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4907d4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4907d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4907d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4907d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4907d4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4907d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4907d4` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4907d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 333 | `0x4907d8` | **CBRANCH** | `` | `(ram, 0x490840, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 334 | `0x4907e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 335 | `0x4907e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x4907ec` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Integer multiplication |
| 337 | `0x4907ec` | **INT_ADD** | `(unique, 0x10000362, 8)` | `(unique, 0x1000035a, 8), (unique, 0x100002a7, 8)` | Integer addition |
| 338 | `0x4907ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000316, 8)` | Store value to memory address |
| 339 | `0x4907ec` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4907ec` | **INT_ADD** | `(unique, 0x100002a7, 8)` | `(unique, 0xda00, 8), (register, 0x4058, 8)` | Integer addition |
| 341 | `0x4907ec` | **CAST** | `(unique, 0x1000035a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 342 | `0x4907ec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000362, 8)` | Type cast without changing bit representation |
| 343 | `0x4907f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 344 | `0x4907f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000316, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4907f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cf, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 346 | `0x4907f4` | **CBRANCH** | `` | `(ram, 0x490840, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 347 | `0x4907f4` | **INT_RIGHT** | `(unique, 0x100000ce, 1)` | `(unique, 0x1000036a, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 348 | `0x4907f4` | **INT_AND** | `(unique, 0x100000cf, 1)` | `(unique, 0x100000ce, 1), (const, 0x1, 1)` | Bitwise AND |
| 349 | `0x4907f4` | **CAST** | `(unique, 0x1000036a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 350 | `0x490804` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e560, 8), (unique, 0x10000127, 8), (unique, 0x10000316, 8)` | Direct function call |
| 351 | `0x490804` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x490804` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x490804` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x490804` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x490804` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x490804` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x490804` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x490804` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x490804` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x490804` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x490804` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0xd36618, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x490808` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 363 | `0x490808` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000316, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x490810` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 365 | `0x490810` | **CBRANCH** | `` | `(ram, 0x490820, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 366 | `0x490814` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 367 | `0x490818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 368 | `0x490818` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x490818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000316, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x49081c` | **BRANCH** | `` | `(ram, 0x490840, 1)` | Unconditional jump to target address |
| 371 | `0x490820` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 372 | `0x490820` | **CBRANCH** | `` | `(ram, 0x490840, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 373 | `0x490820` | **INT_AND** | `(unique, 0x100000d0, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 374 | `0x490828` | **CALL** | `` | `(ram, 0x490888, 8), (unique, 0x10000316, 8)` | Direct function call |
| 375 | `0x490828` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x490828` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x490828` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x490828` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x490828` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x490828` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x490828` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x490828` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x490828` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x490828` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x490834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 386 | `0x490834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x49083c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Integer multiplication |
| 388 | `0x49083c` | **INT_ADD** | `(unique, 0x10000373, 8)` | `(unique, 0x1000036b, 8), (unique, 0x100002cf, 8)` | Integer addition |
| 389 | `0x49083c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 390 | `0x49083c` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x49083c` | **INT_ADD** | `(unique, 0x100002cf, 8)` | `(unique, 0xda00, 8), (register, 0x4058, 8)` | Integer addition |
| 392 | `0x49083c` | **CAST** | `(unique, 0x1000036b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 393 | `0x49083c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000373, 8)` | Type cast without changing bit representation |
| 394 | `0x49084c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 395 | `0x49084c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x49084c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x49084c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x49084c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x49084c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x49084c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x49084c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x49084c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x49084c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x49084c` | **MULTIEQUAL** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x490850` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | Integer addition |
| 406 | `0x490858` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer addition |
| 407 | `0x49085c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x24100, 8), (register, 0x40d0, 8)` | Signed integer less-than (<) |
| 408 | `0x49085c` | **CBRANCH** | `` | `(ram, 0x490588, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 409 | `0x490860` | **MULTIEQUAL** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x490884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 411 | `0x490884` | **COPY** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_OR | Boolean OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x5040, 4) | ? | — | 392 | 696 | 304 |
| fVar10 | (register, 0x5020, 4) | ? | — | 417 | 703 | 286 |
| fVar9 | (register, 0x5000, 4) | ? | — | 402 | 701 | 299 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 858 | 1752 | 894 |
| lVar8 | (register, 0x40d8, 8) | ? | — | 248 | 1752 | 1504 |
| lVar8 | (register, 0x40d8, 8) | ? | — | 165 | 1752 | 1587 |
| pCVar7 | (register, 0x40c0, 8) | ? | — | 261 | 4841 | 4580 |
| this_00 | (register, 0x40b8, 8) | ? | — | 63 | 4808 | 4745 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 881 | 1723 | 842 |
| uVar6 | (register, 0x40a0, 8) | ? | — | 881 | 4842 | 3961 |
| uVar6 | (register, 0x40a0, 8) | ? | — | 181 | 1723 | 1542 |
| uVar5 | (register, 0x4058, 8) | ? | — | 95 | 4850 | 4755 |
| m | (register, 0x4010, 8) | ? | — | 335 | 1482 | 1147 |
| m | (register, 0x4010, 8) | ? | — | 301 | 1482 | 1181 |
| m | (register, 0x4010, 8) | ? | — | 316 | 1482 | 1166 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4315 | 4315 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4315 | 4331 | 16 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4316 | 4331 | 15 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4316 | 4317 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4317 | 4318 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4318 | 4329 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4319 | 4320 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4320 | 4329 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4321 | 4329 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 402 | 4328 | 3926 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4322 | 4323 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4323 | 4328 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4324 | 4328 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4325 | 4328 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4326 | 4328 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4328 | 4331 | 3 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 800 | 801 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 61 | 4799 | 4738 |
| this | (register, 0x4000, 8) | ? | — | 52 | 4874 | 4822 |
| createsObjects | (register, 0x4000, 1) | ? | — | 764 | 4177 | 3413 |
| bVar2 | (register, 0x4000, 1) | ? | — | 757 | 4178 | 3421 |
| bVar2 | (register, 0x4000, 1) | ? | — | 835 | 841 | 6 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4417 | 4417 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4417 | 4433 | 16 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4418 | 4433 | 15 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4418 | 4419 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4419 | 4420 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4420 | 4431 | 11 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4421 | 4422 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4422 | 4431 | 9 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4423 | 4431 | 8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 407 | 4430 | 4023 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4424 | 4425 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4425 | 4430 | 5 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4426 | 4430 | 4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4427 | 4430 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4428 | 4430 | 2 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4430 | 4433 | 3 |
| pLocTri | (unique, 0x10000316, 8) | ? | — | 821 | 4865 | 4044 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4366 | 4366 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4366 | 4382 | 16 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4367 | 4382 | 15 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4367 | 4368 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4368 | 4369 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4369 | 4380 | 11 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4370 | 4371 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4371 | 4380 | 9 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4372 | 4380 | 8 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 498 | 4379 | 3881 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4373 | 4374 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4374 | 4379 | 5 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4375 | 4379 | 4 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4376 | 4379 | 3 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4377 | 4379 | 2 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4379 | 4382 | 3 |
| piVar1 | (unique, 0x24100, 8) | ? | — | 278 | 4872 | 4594 |
| fVar23 | (register, 0x53e0, 4) | ? | — | 538 | 545 | 7 |
| fVar23 | (register, 0x53e0, 4) | ? | — | 591 | 598 | 7 |
| fVar22 | (register, 0x53c0, 4) | ? | — | 518 | 533 | 15 |
| fVar22 | (register, 0x53c0, 4) | ? | — | 571 | 586 | 15 |
| camPos | (register, 0x4008, 8) | ? | — | 4822 | 4825 | 3 |
| fVar21 | (register, 0x53a0, 4) | ? | — | 528 | 543 | 15 |
| fVar21 | (register, 0x53a0, 4) | ? | — | 581 | 596 | 15 |
| fVar20 | (register, 0x5300, 4) | ? | — | 452 | 459 | 7 |
| fVar20 | (register, 0x5300, 4) | ? | — | 493 | 719 | 226 |
| pEntry | (register, 0x4000, 8) | ? | — | 4798 | 4849 | 51 |
| colStartIndex | (register, 0x4018, 4) | ? | — | 77 | 4868 | 4791 |
| fVar19 | (register, 0x5200, 4) | ? | — | 654 | 657 | 3 |
| fVar19 | (register, 0x52e0, 4) | ? | — | 381 | 654 | 273 |
| fVar18 | (register, 0x52c0, 4) | ? | — | 432 | 447 | 15 |
| fVar18 | (register, 0x52c0, 4) | ? | — | 508 | 726 | 218 |
| iTriProcessSkipMask | (register, 0x4010, 4) | ? | — | 209 | 228 | 19 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 640 | 648 | 8 |
| fVar17 | (register, 0x52a0, 4) | ? | — | 375 | 640 | 265 |
| colEndIndex | (register, 0x4020, 4) | ? | — | 77 | 166 | 89 |
| fVar16 | (register, 0x5280, 4) | ? | — | 442 | 457 | 15 |
| fVar16 | (register, 0x5280, 4) | ? | — | 498 | 724 | 226 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 647 | 655 | 8 |
| fVar15 | (register, 0x5260, 4) | ? | — | 369 | 647 | 278 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 397 | 673 | 276 |
| fVar13 | (register, 0x5080, 4) | ? | — | 422 | 680 | 258 |
| fVar12 | (register, 0x5060, 4) | ? | — | 407 | 678 | 271 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camPos | CVector * | 1 |
| pEntry | CPlantColEntEntry * | 1 |
| colStartIndex | typedef int32 sdword | 1 |
| iTriProcessSkipMask | typedef int32 sdword | 1 |
| colEndIndex | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar8 | (register, 0x40d8, 8) | 0x490588 | SUBPIECE@0x490590, INT_MULT@0x4905ac, INT_MULT@0x4907ec, INT_MULT@0x49083c, INT_ADD@0x4... |
| uVar6 | (register, 0x40a0, 8) | 0x490588 | INT_ADD@0x4905d0, PTRADD@0x49077c, PTRADD@0x49078c, PTRADD@0x4907b4, PTRADD@0x4907b8, I... |
| m | (register, 0x4010, 8) | 0x490624 | CALL@0x490630 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x490588 | INDIRECT@0x4905d8, MULTIEQUAL@0x49084c, MULTIEQUAL@0x49084c, MULTIEQUAL@0x49084c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x490624 | INDIRECT@0x490630 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x49084c | MULTIEQUAL@0x490588 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x490588 | INDIRECT@0x4905d8, MULTIEQUAL@0x49084c, MULTIEQUAL@0x49084c, MULTIEQUAL@0x49084c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x490624 | INDIRECT@0x490630 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x49084c | MULTIEQUAL@0x490588 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x490588 | INDIRECT@0x4905d8, MULTIEQUAL@0x49084c, MULTIEQUAL@0x49084c, MULTIEQUAL@0x49084c |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x490624 | INDIRECT@0x490630 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x49084c | MULTIEQUAL@0x490588 |

### SSA Def-Use Graph

Nodes: 97 | Edges: 317

## Decompiler AST

Nodes: 850 | Edges: 849

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4904c0 | — |
| block_1 | BlockNode | B1 | 0x490510 | — |
| block_2 | BlockNode | B2 | 0x490518 | — |
| block_3 | BlockNode | B3 | 0x490588 | — |
| block_4 | BlockNode | B4 | 0x490590 | — |
| block_5 | BlockNode | B5 | 0x4905a0 | — |
| block_6 | BlockNode | B6 | 0x4905b4 | — |
| block_7 | BlockNode | B7 | 0x4905c4 | — |
| block_8 | BlockNode | B8 | 0x490608 | — |
| block_9 | BlockNode | B9 | 0x490624 | — |
| block_10 | BlockNode | B10 | 0x490694 | — |
| block_11 | BlockNode | B11 | 0x4906d4 | — |
| block_12 | BlockNode | B12 | 0x490700 | — |
| block_13 | BlockNode | B13 | 0x490738 | — |
| block_14 | BlockNode | B14 | 0x49074c | — |
| block_15 | BlockNode | B15 | 0x490760 | — |
| block_16 | BlockNode | B16 | 0x490774 | — |
| block_17 | BlockNode | B17 | 0x4907ac | — |
| block_18 | BlockNode | B18 | 0x4907dc | — |
| block_19 | BlockNode | B19 | 0x4907f8 | — |
| block_20 | BlockNode | B20 | 0x490820 | — |
| block_21 | BlockNode | B21 | 0x490824 | — |
| block_22 | BlockNode | B22 | 0x490814 | — |
| block_23 | BlockNode | B23 | 0x49084c | — |
| block_24 | BlockNode | B24 | 0x490860 | — |
| stmt_0 | StmtNode | load | 0x4904ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4904ec | 1 |
| expr_3 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4904f4 | 2 |
| expr_5 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000031e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4904f4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000031e, 4) (register, 0x4018, 4) | — | — |
| stmt_8 | StmtNode | call | 0x490504 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x490504 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x3d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x490504 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x3d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x490504 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x3d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x490504 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x3d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x490504 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x3d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x490504 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x3d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x490504 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x3d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x490504 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x490504 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x490504 | 14 |
| expr_29 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | load | 0x490508 | 15 |
| expr_31 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x490508 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49050c | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x49050c | 18 |
| expr_37 | ExprNode | None (ram, 0x490860, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x490514 | 19 |
| expr_39 | ExprNode | (unique, 0x2800, 1) (register, 0x4018, 4), (register, 0x4020, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x490514 | 20 |
| expr_41 | ExprNode | None (ram, 0x490860, 1), (unique, 0x2800, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x49051c | 21 |
| expr_43 | ExprNode | (unique, 0x67500, 8) (register, 0x40c8, 8), (const, 0x3, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49051c | 22 |
| expr_45 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000084, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x49051c | 23 |
| expr_47 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49051c | 24 |
| expr_49 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49051c | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49051c | 26 |
| expr_53 | ExprNode | (unique, 0x10000084, 4) (unique, 0x10000322, 4), (const, 0x1f, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49051c | 27 |
| expr_55 | ExprNode | (unique, 0x10000322, 4) (register, 0x4018, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x490530 | 28 |
| expr_57 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x490530 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013f, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x490544 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x490548 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49054c | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (register, 0x4018, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x490558 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49055c | 34 |
| expr_69 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x490560 | 35 |
| expr_71 | ExprNode | (register, 0x40d0, 8) (register, 0x4020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x490564 | 36 |
| expr_73 | ExprNode | (unique, 0x67500, 8) (register, 0x40c8, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x490564 | 37 |
| expr_75 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000094, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x490564 | 38 |
| expr_77 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x490564 | 39 |
| expr_79 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x490564 | 40 |
| expr_81 | ExprNode | (register, 0x40a0, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x490564 | 41 |
| expr_83 | ExprNode | (unique, 0x10000094, 4) (unique, 0x10000326, 4), (const, 0x1f, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x490564 | 42 |
| expr_85 | ExprNode | (unique, 0x10000326, 4) (register, 0x4018, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x490574 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x490578 | 44 |
| expr_89 | ExprNode | (register, 0x40a8, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x490588 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xfafafafa, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x490588 | 46 |
| expr_93 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x490588 | 47 |
| expr_95 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x490588 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x490588 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x490588 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x490588 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x490588 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x490588 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x490588 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x490588 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x490588 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x490588 | 57 |
| expr_115 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x49058c | 58 |
| expr_117 | ExprNode | None (ram, 0x4905a0, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x490590 | 59 |
| expr_119 | ExprNode | (unique, 0x23d00, 4) (register, 0x4018, 4), (register, 0x40d8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x490590 | 60 |
| expr_121 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x490594 | 61 |
| expr_123 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x490598 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (register, 0x4010, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x49059c | 63 |
| expr_127 | ExprNode | None (ram, 0x49084c, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x4905a0 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4905a0 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4905ac | 66 |
| expr_133 | ExprNode | (unique, 0xda00, 8) (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4905ac | 67 |
| expr_135 | ExprNode | (unique, 0x10000332, 8) (unique, 0x1000032a, 8), (unique, 0x10000177, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4905ac | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4905ac | 69 |
| expr_139 | ExprNode | (unique, 0x10000177, 8) (unique, 0xda00, 8), (register, 0x4058, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4905ac | 70 |
| expr_141 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4905ac | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000332, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4905b0 | 72 |
| expr_145 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x4905b0 | 73 |
| expr_147 | ExprNode | None (ram, 0x49084c, 1), (unique, 0x31400, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4905c0 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (ram, 0x9eb990, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x4905c0 | 75 |
| expr_151 | ExprNode | None (ram, 0x49084c, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | load | 0x4905c4 | 76 |
| expr_153 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4905c4 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4905c8 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4905d0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000018f, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4905d0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000033a, 8), (register, 0x40a0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4905d0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4905d0 | 82 |
| expr_165 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000342, 8) | — | — |
| stmt_166 | StmtNode | load | 0x4905d4 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_168 | StmtNode | call | 0x4905d8 | 84 |
| expr_169 | ExprNode | None (ram, 0x327740, 8), (register, 0x40b8, 8), (unique, 0x1000034a, 8), (uni... | — | — |
| stmt_170 | StmtNode | assignment | 0x4905d8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x119, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4905d8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x119, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4905d8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x119, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4905d8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x119, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4905d8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x119, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4905d8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x119, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4905d8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x119, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4905d8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x119, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4905d8 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x119, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4905d8 | 94 |
| expr_189 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x119, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4905d8 | 95 |
| expr_191 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | load | 0x4905dc | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4905dc | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | call | 0x4905e8 | 98 |
| expr_197 | ExprNode | None (ram, 0x327740, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_198 | StmtNode | assignment | 0x4905e8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x121, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4905e8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x121, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4905e8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x121, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4905e8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x121, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4905e8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x121, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4905e8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x121, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4905e8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x121, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4905e8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x121, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4905e8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x121, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4905e8 | 108 |
| expr_217 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x121, 4) | — | — |
| stmt_218 | StmtNode | load | 0x4905ec | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4905ec | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | call | 0x4905f8 | 111 |
| expr_223 | ExprNode | None (ram, 0x327740, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_224 | StmtNode | assignment | 0x4905f8 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x129, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4905f8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x129, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4905f8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x129, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4905f8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x129, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4905f8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x129, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4905f8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x129, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4905f8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x129, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4905f8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x129, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4905f8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x129, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4905f8 | 121 |
| expr_243 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x129, 4) | — | — |
| stmt_244 | StmtNode | load | 0x490600 | 122 |
| expr_245 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x490600 | 123 |
| expr_247 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x490600 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001af, 8), (const, 0x18, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x490604 | 125 |
| expr_251 | ExprNode | (unique, 0x31400, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x490604 | 126 |
| expr_253 | ExprNode | None (ram, 0x490624, 1), (unique, 0x31400, 1) | — | — |
| stmt_254 | StmtNode | call | 0x490610 | 127 |
| expr_255 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000352, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x490610 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x134, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x490610 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x134, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x490610 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x134, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x490610 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x134, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x490610 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x134, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x490610 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x134, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x490610 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x134, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x490610 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x134, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x490610 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x134, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x490610 | 137 |
| expr_275 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x134, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x490610 | 138 |
| expr_277 | ExprNode | (unique, 0x10000352, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | load | 0x490614 | 139 |
| expr_279 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x490614 | 140 |
| expr_281 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x490614 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bf, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | call | 0x49061c | 142 |
| expr_285 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x49061c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x13a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x49061c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x13a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x49061c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x13a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x49061c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x13a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x49061c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x13a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x49061c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x13a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x49061c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x13a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x49061c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x13a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x49061c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x13a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x49061c | 152 |
| expr_305 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x13a, 4) | — | — |
| stmt_306 | StmtNode | load | 0x490620 | 153 |
| expr_307 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x490620 | 154 |
| expr_309 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x490620 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cf, 8), (const, 0x18, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x490624 | 156 |
| expr_313 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x490624 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x490624 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x490624 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x490624 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x490624 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x490624 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x490624 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x490624 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x490624 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x490624 | 166 |
| expr_333 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x490624 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x49062c | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_338 | StmtNode | call | 0x490630 | 169 |
| expr_339 | ExprNode | None (ram, 0x327720, 8), (unique, 0x23700, 8), (const, 0x3, 4), (register, 0x... | — | — |
| stmt_340 | StmtNode | assignment | 0x490630 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x14f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x490630 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x14f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x490630 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x14f, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x490630 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x14f, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x490630 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x14f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x490630 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x14f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x490630 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x14f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x490630 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x14f, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x490630 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x14f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x490630 | 179 |
| expr_359 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x14f, 4) | — | — |
| stmt_360 | StmtNode | load | 0x490644 | 180 |
| expr_361 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x100002fe, 8) | — | — |
| stmt_362 | StmtNode | load | 0x490644 | 181 |
| expr_363 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x490644 | 182 |
| expr_365 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x490644 | 183 |
| expr_367 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x490644 | 184 |
| expr_369 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x490644 | 185 |
| expr_371 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001f7, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | load | 0x490648 | 186 |
| expr_373 | ExprNode | (register, 0x52e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x490648 | 187 |
| expr_375 | ExprNode | (unique, 0x10000207, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x490648 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000207, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x490650 | 189 |
| expr_379 | ExprNode | (register, 0x5040, 4) (register, 0x52a0, 4), (stack, 0xffffffffffffff34, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x490654 | 190 |
| expr_381 | ExprNode | (register, 0x50a0, 4) (register, 0x52a0, 4), (stack, 0xffffffffffffff4c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x490658 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5260, 4), (stack, 0xffffffffffffff30, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x49065c | 192 |
| expr_385 | ExprNode | (register, 0x5060, 4) (register, 0x5260, 4), (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x490660 | 193 |
| expr_387 | ExprNode | (register, 0x52c0, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x490664 | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (register, 0x52e0, 4), (stack, 0xffffffffffffff38, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x490668 | 195 |
| expr_391 | ExprNode | (register, 0x5080, 4) (register, 0x52e0, 4), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x49066c | 196 |
| expr_393 | ExprNode | (register, 0x5280, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x490670 | 197 |
| expr_395 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x490674 | 198 |
| expr_397 | ExprNode | (register, 0x5300, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x490678 | 199 |
| expr_399 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (const, 0x3f000000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x49067c | 200 |
| expr_401 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (register, 0x52c0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x490680 | 201 |
| expr_403 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (const, 0x3f000000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x490684 | 202 |
| expr_405 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x5280, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x490684 | 203 |
| expr_407 | ExprNode | (register, 0x5280, 4) (register, 0x52c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x490688 | 204 |
| expr_409 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x5300, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x490688 | 205 |
| expr_411 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x49068c | 206 |
| expr_413 | ExprNode | (register, 0x100, 1) (const, 0x461c4000, 4), (register, 0x5280, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x490690 | 207 |
| expr_415 | ExprNode | None (ram, 0x490774, 1), (register, 0x100, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x49069c | 208 |
| expr_417 | ExprNode | (register, 0x5300, 4) (register, 0x52a0, 4), (stack, 0xffffffffffffff40, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4906a0 | 209 |
| expr_419 | ExprNode | (register, 0x5280, 4) (register, 0x5260, 4), (stack, 0xffffffffffffff3c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4906a4 | 210 |
| expr_421 | ExprNode | (register, 0x53c0, 4) (register, 0x5300, 4), (register, 0x50a0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4906a8 | 211 |
| expr_423 | ExprNode | (register, 0x52c0, 4) (register, 0x52e0, 4), (stack, 0xffffffffffffff44, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4906ac | 212 |
| expr_425 | ExprNode | (register, 0x53a0, 4) (register, 0x5280, 4), (register, 0x5060, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4906b0 | 213 |
| expr_427 | ExprNode | (register, 0x53c0, 4) (register, 0x53c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4906b4 | 214 |
| expr_429 | ExprNode | (register, 0x53e0, 4) (register, 0x52c0, 4), (register, 0x5080, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4906b8 | 215 |
| expr_431 | ExprNode | (register, 0x53a0, 4) (register, 0x53a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4906bc | 216 |
| expr_433 | ExprNode | (register, 0x53c0, 4) (register, 0x53c0, 4), (register, 0x53c0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4906c0 | 217 |
| expr_435 | ExprNode | (register, 0x53e0, 4) (register, 0x53e0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4906c4 | 218 |
| expr_437 | ExprNode | (unique, 0x176400, 4) (register, 0x53a0, 4), (register, 0x53a0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4906c4 | 219 |
| expr_439 | ExprNode | (register, 0x53a0, 4) (register, 0x53c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4906c8 | 220 |
| expr_441 | ExprNode | (unique, 0x176400, 4) (register, 0x53e0, 4), (register, 0x53e0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4906c8 | 221 |
| expr_443 | ExprNode | (register, 0x53a0, 4) (register, 0x53a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4906cc | 222 |
| expr_445 | ExprNode | (register, 0x100, 1) (const, 0x461c4000, 4), (register, 0x53a0, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x4906d0 | 223 |
| expr_447 | ExprNode | None (ram, 0x490774, 1), (register, 0x100, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x4906d4 | 224 |
| expr_449 | ExprNode | (register, 0x53c0, 4) (register, 0x5040, 4), (register, 0x5300, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4906d8 | 225 |
| expr_451 | ExprNode | (register, 0x53a0, 4) (register, 0x5000, 4), (register, 0x5280, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4906dc | 226 |
| expr_453 | ExprNode | (register, 0x53c0, 4) (register, 0x53c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4906e0 | 227 |
| expr_455 | ExprNode | (register, 0x53e0, 4) (register, 0x5020, 4), (register, 0x52c0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4906e4 | 228 |
| expr_457 | ExprNode | (register, 0x53a0, 4) (register, 0x53a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4906e8 | 229 |
| expr_459 | ExprNode | (register, 0x53c0, 4) (register, 0x53c0, 4), (register, 0x53c0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4906ec | 230 |
| expr_461 | ExprNode | (register, 0x53e0, 4) (register, 0x53e0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4906f0 | 231 |
| expr_463 | ExprNode | (unique, 0x176400, 4) (register, 0x53a0, 4), (register, 0x53a0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4906f0 | 232 |
| expr_465 | ExprNode | (register, 0x53a0, 4) (register, 0x53c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4906f4 | 233 |
| expr_467 | ExprNode | (unique, 0x176400, 4) (register, 0x53e0, 4), (register, 0x53e0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4906f4 | 234 |
| expr_469 | ExprNode | (register, 0x53a0, 4) (register, 0x53a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4906f8 | 235 |
| expr_471 | ExprNode | (register, 0x100, 1) (const, 0x461c4000, 4), (register, 0x53a0, 4) | — | — |
| stmt_472 | StmtNode | branch | 0x4906fc | 236 |
| expr_473 | ExprNode | None (ram, 0x490774, 1), (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4904ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 1 | 0x4904ec | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4904f4 | (register, 0x40c8, 8) = int_zext((unique, 0x1000031e, 4)) | (register, 0x40c8, 8) | (unique, 0x1000031e, 4) | inferred |
| 3 | 0x4904f4 | (unique, 0x1000031e, 4) = cast((register, 0x4018, 4)) | (unique, 0x1000031e, 4) | (register, 0x4018, 4) | inferred |
| 4 | 0x490504 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x490504 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x3d, 4) | inferred |
| 6 | 0x490504 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x3d, 4) | inferred |
| 7 | 0x490504 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3d, 4) | inferred |
| 8 | 0x490504 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x3d, 4) | inferred |
| 9 | 0x490504 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3d, 4) | inferred |
| 10 | 0x490504 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x3d, 4) | inferred |
| 11 | 0x490504 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3d, 4) | inferred |
| 12 | 0x490504 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3d, 4) | inferred |
| 13 | 0x490504 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3d, 4) | inferred |
| 14 | 0x490504 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x3d, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x3d, 4) | inferred |
| 15 | 0x490508 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x490508 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 17 | 0x49050c | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 18 | 0x49050c | if ((unique, 0x31600, 1)) goto (ram, 0x490860, 1) |  | (ram, 0x490860, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x490514 | (unique, 0x2800, 1) = int_slessequal((register, 0x4018, 4), (register, 0x4020, 4)) | (unique, 0x2800, 1) | (register, 0x4018, 4), (register, 0x4020, 4) | inferred |
| 20 | 0x490514 | if ((unique, 0x2800, 1)) goto (ram, 0x490860, 1) |  | (ram, 0x490860, 1), (unique, 0x2800, 1) | inferred |
| 21 | 0x49051c | (unique, 0x67500, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 22 | 0x49051c | (unique, 0x67600, 8) = int_zext((unique, 0x10000084, 4)) | (unique, 0x67600, 8) | (unique, 0x10000084, 4) | inferred |
| 23 | 0x49051c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 24 | 0x49051c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 25 | 0x49051c | (register, 0x4058, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4058, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 26 | 0x49051c | (unique, 0x10000084, 4) = int_right((unique, 0x10000322, 4), (const, 0x1f, 8)) | (unique, 0x10000084, 4) | (unique, 0x10000322, 4), (const, 0x1f, 8) | inferred |
| 27 | 0x49051c | (unique, 0x10000322, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000322, 4) | (register, 0x4018, 4) | inferred |
| 28 | 0x490530 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x490530 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013f, 8), (const, 0x8, 8) | inferred |
| 30 | 0x490544 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 31 | 0x490548 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 32 | 0x49054c | (register, 0x4050, 8) = int_sext((register, 0x4018, 4)) | (register, 0x4050, 8) | (register, 0x4018, 4) | inferred |
| 33 | 0x490558 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 34 | 0x49055c | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x490560 | (register, 0x40d0, 8) = int_sext((register, 0x4020, 4)) | (register, 0x40d0, 8) | (register, 0x4020, 4) | inferred |
| 36 | 0x490564 | (unique, 0x67500, 8) = int_left((register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 37 | 0x490564 | (unique, 0x67600, 8) = int_zext((unique, 0x10000094, 4)) | (unique, 0x67600, 8) | (unique, 0x10000094, 4) | inferred |
| 38 | 0x490564 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 39 | 0x490564 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | inferred |
| 40 | 0x490564 | (register, 0x40a0, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x40a0, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 41 | 0x490564 | (unique, 0x10000094, 4) = int_right((unique, 0x10000326, 4), (const, 0x1f, 8)) | (unique, 0x10000094, 4) | (unique, 0x10000326, 4), (const, 0x1f, 8) | inferred |
| 42 | 0x490564 | (unique, 0x10000326, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000326, 4) | (register, 0x4018, 4) | inferred |
| 43 | 0x490574 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 44 | 0x490578 | (register, 0x40a8, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 45 | 0x490588 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xfafafafa, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xfafafafa, 4) | inferred |
| 46 | 0x490588 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x490588 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x490588 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 49 | 0x490588 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 50 | 0x490588 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 51 | 0x490588 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 52 | 0x490588 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 53 | 0x490588 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 54 | 0x490588 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 55 | 0x490588 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 56 | 0x490588 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 57 | 0x490588 | (ram, 0x9eb990, 8) = phi((ram, 0x9eb990, 8), (ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | inferred |
| 58 | 0x49058c | if ((register, 0x108, 1)) goto (ram, 0x4905a0, 1) |  | (ram, 0x4905a0, 1), (register, 0x108, 1) | inferred |
| 59 | 0x490590 | (unique, 0x23d00, 4) = (register, 0x4018, 4) + (register, 0x40d8, 4) | (unique, 0x23d00, 4) | (register, 0x4018, 4), (register, 0x40d8, 4) | exact |
| 60 | 0x490590 | (register, 0x40d8, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 61 | 0x490594 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 62 | 0x490598 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (register, 0x4010, 4) | inferred |
| 63 | 0x49059c | if ((register, 0x108, 1)) goto (ram, 0x49084c, 1) |  | (ram, 0x49084c, 1), (register, 0x108, 1) | inferred |
| 64 | 0x4905a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x4905a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 66 | 0x4905ac | (unique, 0xda00, 8) = int_mult((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 67 | 0x4905ac | (unique, 0x10000332, 8) = (unique, 0x1000032a, 8) + (unique, 0x10000177, 8) | (unique, 0x10000332, 8) | (unique, 0x1000032a, 8), (unique, 0x10000177, 8) | exact |
| 68 | 0x4905ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x4905ac | (unique, 0x10000177, 8) = (unique, 0xda00, 8) + (register, 0x4058, 8) | (unique, 0x10000177, 8) | (unique, 0xda00, 8), (register, 0x4058, 8) | exact |
| 70 | 0x4905ac | (unique, 0x1000032a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000032a, 8) | (register, 0x4040, 8) | inferred |
| 71 | 0x4905ac | (unique, 0xe300, 8) = cast((unique, 0x10000332, 8)) | (unique, 0xe300, 8) | (unique, 0x10000332, 8) | inferred |
| 72 | 0x4905b0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4905b0 | if ((unique, 0x31400, 1)) goto (ram, 0x49084c, 1) |  | (ram, 0x49084c, 1), (unique, 0x31400, 1) | inferred |
| 74 | 0x4905c0 | (unique, 0x31600, 1) = int_notequal((ram, 0x9eb990, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eb990, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4905c0 | if ((unique, 0x31600, 1)) goto (ram, 0x49084c, 1) |  | (ram, 0x49084c, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x4905c4 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x4905c4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x28, 8) | inferred |
| 78 | 0x4905c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 79 | 0x4905d0 | (unique, 0x1000018f, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4905d0 | (unique, 0x10000342, 8) = (unique, 0x1000033a, 8) + (register, 0x40a0, 8) | (unique, 0x10000342, 8) | (unique, 0x1000033a, 8), (register, 0x40a0, 8) | exact |
| 81 | 0x4905d0 | (unique, 0x1000033a, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0x1000033a, 8) | (unique, 0x1000018f, 8) | inferred |
| 82 | 0x4905d0 | (unique, 0x24100, 8) = cast((unique, 0x10000342, 8)) | (unique, 0x24100, 8) | (unique, 0x10000342, 8) | inferred |
| 83 | 0x4905d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 84 | 0x4905d8 | (ram, 0x327740, 8)((register, 0x40b8, 8), (unique, 0x1000034a, 8), (unique, 0x48f00, 4)) |  | (ram, 0x327740, 8), (register, 0x40b8, 8), (unique, 0x1000034a, 8),... | inferred |
| 85 | 0x4905d8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x119, 4) | inferred |
| 86 | 0x4905d8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x119, 4) | inferred |
| 87 | 0x4905d8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x119, 4) | inferred |
| 88 | 0x4905d8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x119, 4) | inferred |
| 89 | 0x4905d8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x119, 4) | inferred |
| 90 | 0x4905d8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x119, 4) | inferred |
| 91 | 0x4905d8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x119, 4) | inferred |
| 92 | 0x4905d8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x119, 4) | inferred |
| 93 | 0x4905d8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x119, 4) | inferred |
| 94 | 0x4905d8 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x119, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x119, 4) | inferred |
| 95 | 0x4905d8 | (unique, 0x1000034a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000034a, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x4905dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x4905dc | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 98 | 0x4905e8 | (ram, 0x327740, 8)((register, 0x40b8, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)) |  | (ram, 0x327740, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (u... | inferred |
| 99 | 0x4905e8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x121, 4) | inferred |
| 100 | 0x4905e8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x121, 4) | inferred |
| 101 | 0x4905e8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x121, 4) | inferred |
| 102 | 0x4905e8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x121, 4) | inferred |
| 103 | 0x4905e8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x121, 4) | inferred |
| 104 | 0x4905e8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x121, 4) | inferred |
| 105 | 0x4905e8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x121, 4) | inferred |
| 106 | 0x4905e8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x121, 4) | inferred |
| 107 | 0x4905e8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x121, 4) | inferred |
| 108 | 0x4905e8 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x121, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x121, 4) | inferred |
| 109 | 0x4905ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x4905ec | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 111 | 0x4905f8 | (ram, 0x327740, 8)((register, 0x40b8, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)) |  | (ram, 0x327740, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (u... | inferred |
| 112 | 0x4905f8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x129, 4) | inferred |
| 113 | 0x4905f8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x129, 4) | inferred |
| 114 | 0x4905f8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x129, 4) | inferred |
| 115 | 0x4905f8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x129, 4) | inferred |
| 116 | 0x4905f8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x129, 4) | inferred |
| 117 | 0x4905f8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x129, 4) | inferred |
| 118 | 0x4905f8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x129, 4) | inferred |
| 119 | 0x4905f8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x129, 4) | inferred |
| 120 | 0x4905f8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x129, 4) | inferred |
| 121 | 0x4905f8 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x129, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x129, 4) | inferred |
| 122 | 0x490600 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x490600 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x490600 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001af, 8), (const, 0x18, 8) | inferred |
| 125 | 0x490604 | (unique, 0x31400, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 126 | 0x490604 | if ((unique, 0x31400, 1)) goto (ram, 0x490624, 1) |  | (ram, 0x490624, 1), (unique, 0x31400, 1) | inferred |
| 127 | 0x490610 | (ram, 0x325610, 8)((unique, 0x10000352, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000352, 8) | inferred |
| 128 | 0x490610 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x134, 4) | inferred |
| 129 | 0x490610 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x134, 4) | inferred |
| 130 | 0x490610 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x134, 4) | inferred |
| 131 | 0x490610 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x134, 4) | inferred |
| 132 | 0x490610 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x134, 4) | inferred |
| 133 | 0x490610 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x134, 4) | inferred |
| 134 | 0x490610 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x134, 4) | inferred |
| 135 | 0x490610 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x134, 4) | inferred |
| 136 | 0x490610 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x134, 4) | inferred |
| 137 | 0x490610 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x134, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x134, 4) | inferred |
| 138 | 0x490610 | (unique, 0x10000352, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000352, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 139 | 0x490614 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x490614 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x490614 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bf, 8), (const, 0x18, 8) | inferred |
| 142 | 0x49061c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 143 | 0x49061c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x13a, 4) | inferred |
| 144 | 0x49061c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x13a, 4) | inferred |
| 145 | 0x49061c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x13a, 4) | inferred |
| 146 | 0x49061c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x13a, 4) | inferred |
| 147 | 0x49061c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x13a, 4) | inferred |
| 148 | 0x49061c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x13a, 4) | inferred |
| 149 | 0x49061c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x13a, 4) | inferred |
| 150 | 0x49061c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x13a, 4) | inferred |
| 151 | 0x49061c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x13a, 4) | inferred |
| 152 | 0x49061c | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x13a, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x13a, 4) | inferred |
| 153 | 0x490620 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x490620 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x490620 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cf, 8), (const, 0x18, 8) | inferred |
| 156 | 0x490624 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 157 | 0x490624 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 158 | 0x490624 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 159 | 0x490624 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 160 | 0x490624 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 161 | 0x490624 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 162 | 0x490624 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 163 | 0x490624 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 164 | 0x490624 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 165 | 0x490624 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 166 | 0x490624 | (ram, 0x9eb990, 8) = phi((ram, 0x9eb990, 8), (ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | inferred |
| 167 | 0x490624 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 168 | 0x49062c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 169 | 0x490630 | (ram, 0x327720, 8)((unique, 0x23700, 8), (const, 0x3, 4), (register, 0x4010, 8), (unique, 0x23700, 8)) |  | (ram, 0x327720, 8), (unique, 0x23700, 8), (const, 0x3, 4), (registe... | inferred |
| 170 | 0x490630 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x14f, 4) | inferred |
| 171 | 0x490630 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x14f, 4) | inferred |
| 172 | 0x490630 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x14f, 4) | inferred |
| 173 | 0x490630 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x14f, 4) | inferred |
| 174 | 0x490630 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x14f, 4) | inferred |
| 175 | 0x490630 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x14f, 4) | inferred |
| 176 | 0x490630 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x14f, 4) | inferred |
| 177 | 0x490630 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x14f, 4) | inferred |
| 178 | 0x490630 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x14f, 4) | inferred |
| 179 | 0x490630 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x14f, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x14f, 4) | inferred |
| 180 | 0x490644 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x100002fe, 8) | exact |
| 181 | 0x490644 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 182 | 0x490644 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 183 | 0x490644 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 184 | 0x490644 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 185 | 0x490644 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001f7, 8), (const, 0x4, 8) | inferred |
| 186 | 0x490648 | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x490648 | (unique, 0x10000207, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 188 | 0x490648 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000207, 8), (const, 0x8, 8) | inferred |
| 189 | 0x490650 | (register, 0x5040, 4) = float_sub((register, 0x52a0, 4), (stack, 0xffffffffffffff34, 4)) | (register, 0x5040, 4) | (register, 0x52a0, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 190 | 0x490654 | (register, 0x50a0, 4) = float_sub((register, 0x52a0, 4), (stack, 0xffffffffffffff4c, 4)) | (register, 0x50a0, 4) | (register, 0x52a0, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 191 | 0x490658 | (register, 0x5000, 4) = float_sub((register, 0x5260, 4), (stack, 0xffffffffffffff30, 4)) | (register, 0x5000, 4) | (register, 0x5260, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 192 | 0x49065c | (register, 0x5060, 4) = float_sub((register, 0x5260, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5060, 4) | (register, 0x5260, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 193 | 0x490660 | (register, 0x52c0, 4) = float_add((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x52c0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 194 | 0x490664 | (register, 0x5020, 4) = float_sub((register, 0x52e0, 4), (stack, 0xffffffffffffff38, 4)) | (register, 0x5020, 4) | (register, 0x52e0, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 195 | 0x490668 | (register, 0x5080, 4) = float_sub((register, 0x52e0, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5080, 4) | (register, 0x52e0, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 196 | 0x49066c | (register, 0x5280, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5280, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 197 | 0x490670 | (register, 0x52c0, 4) = float_mult((register, 0x52c0, 4), (const, 0x3f000000, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (const, 0x3f000000, 4) | inferred |
| 198 | 0x490674 | (register, 0x5300, 4) = float_add((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5300, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 199 | 0x490678 | (register, 0x5280, 4) = float_mult((register, 0x5280, 4), (const, 0x3f000000, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (const, 0x3f000000, 4) | inferred |
| 200 | 0x49067c | (register, 0x52c0, 4) = float_mult((register, 0x52c0, 4), (register, 0x52c0, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x52c0, 4) | inferred |
| 201 | 0x490680 | (register, 0x5300, 4) = float_mult((register, 0x5300, 4), (const, 0x3f000000, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (const, 0x3f000000, 4) | inferred |
| 202 | 0x490684 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5280, 4) | inferred |
| 203 | 0x490684 | (register, 0x5280, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 204 | 0x490688 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x5300, 4) | inferred |
| 205 | 0x490688 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 206 | 0x49068c | (register, 0x100, 1) = float_lessequal((const, 0x461c4000, 4), (register, 0x5280, 4)) | (register, 0x100, 1) | (const, 0x461c4000, 4), (register, 0x5280, 4) | inferred |
| 207 | 0x490690 | if ((register, 0x100, 1)) goto (ram, 0x490774, 1) |  | (ram, 0x490774, 1), (register, 0x100, 1) | inferred |
| 208 | 0x49069c | (register, 0x5300, 4) = float_sub((register, 0x52a0, 4), (stack, 0xffffffffffffff40, 4)) | (register, 0x5300, 4) | (register, 0x52a0, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 209 | 0x4906a0 | (register, 0x5280, 4) = float_sub((register, 0x5260, 4), (stack, 0xffffffffffffff3c, 4)) | (register, 0x5280, 4) | (register, 0x5260, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 210 | 0x4906a4 | (register, 0x53c0, 4) = float_add((register, 0x5300, 4), (register, 0x50a0, 4)) | (register, 0x53c0, 4) | (register, 0x5300, 4), (register, 0x50a0, 4) | inferred |
| 211 | 0x4906a8 | (register, 0x52c0, 4) = float_sub((register, 0x52e0, 4), (stack, 0xffffffffffffff44, 4)) | (register, 0x52c0, 4) | (register, 0x52e0, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 212 | 0x4906ac | (register, 0x53a0, 4) = float_add((register, 0x5280, 4), (register, 0x5060, 4)) | (register, 0x53a0, 4) | (register, 0x5280, 4), (register, 0x5060, 4) | inferred |
| 213 | 0x4906b0 | (register, 0x53c0, 4) = float_mult((register, 0x53c0, 4), (const, 0x3f000000, 4)) | (register, 0x53c0, 4) | (register, 0x53c0, 4), (const, 0x3f000000, 4) | inferred |
| 214 | 0x4906b4 | (register, 0x53e0, 4) = float_add((register, 0x52c0, 4), (register, 0x5080, 4)) | (register, 0x53e0, 4) | (register, 0x52c0, 4), (register, 0x5080, 4) | inferred |
| 215 | 0x4906b8 | (register, 0x53a0, 4) = float_mult((register, 0x53a0, 4), (const, 0x3f000000, 4)) | (register, 0x53a0, 4) | (register, 0x53a0, 4), (const, 0x3f000000, 4) | inferred |
| 216 | 0x4906bc | (register, 0x53c0, 4) = float_mult((register, 0x53c0, 4), (register, 0x53c0, 4)) | (register, 0x53c0, 4) | (register, 0x53c0, 4), (register, 0x53c0, 4) | inferred |
| 217 | 0x4906c0 | (register, 0x53e0, 4) = float_mult((register, 0x53e0, 4), (const, 0x3f000000, 4)) | (register, 0x53e0, 4) | (register, 0x53e0, 4), (const, 0x3f000000, 4) | inferred |
| 218 | 0x4906c4 | (unique, 0x176400, 4) = float_mult((register, 0x53a0, 4), (register, 0x53a0, 4)) | (unique, 0x176400, 4) | (register, 0x53a0, 4), (register, 0x53a0, 4) | inferred |
| 219 | 0x4906c4 | (register, 0x53a0, 4) = float_add((register, 0x53c0, 4), (unique, 0x176400, 4)) | (register, 0x53a0, 4) | (register, 0x53c0, 4), (unique, 0x176400, 4) | inferred |
| 220 | 0x4906c8 | (unique, 0x176400, 4) = float_mult((register, 0x53e0, 4), (register, 0x53e0, 4)) | (unique, 0x176400, 4) | (register, 0x53e0, 4), (register, 0x53e0, 4) | inferred |
| 221 | 0x4906c8 | (register, 0x53a0, 4) = float_add((register, 0x53a0, 4), (unique, 0x176400, 4)) | (register, 0x53a0, 4) | (register, 0x53a0, 4), (unique, 0x176400, 4) | inferred |
| 222 | 0x4906cc | (register, 0x100, 1) = float_lessequal((const, 0x461c4000, 4), (register, 0x53a0, 4)) | (register, 0x100, 1) | (const, 0x461c4000, 4), (register, 0x53a0, 4) | inferred |
| 223 | 0x4906d0 | if ((register, 0x100, 1)) goto (ram, 0x490774, 1) |  | (ram, 0x490774, 1), (register, 0x100, 1) | inferred |
| 224 | 0x4906d4 | (register, 0x53c0, 4) = float_add((register, 0x5040, 4), (register, 0x5300, 4)) | (register, 0x53c0, 4) | (register, 0x5040, 4), (register, 0x5300, 4) | inferred |
| 225 | 0x4906d8 | (register, 0x53a0, 4) = float_add((register, 0x5000, 4), (register, 0x5280, 4)) | (register, 0x53a0, 4) | (register, 0x5000, 4), (register, 0x5280, 4) | inferred |
| 226 | 0x4906dc | (register, 0x53c0, 4) = float_mult((register, 0x53c0, 4), (const, 0x3f000000, 4)) | (register, 0x53c0, 4) | (register, 0x53c0, 4), (const, 0x3f000000, 4) | inferred |
| 227 | 0x4906e0 | (register, 0x53e0, 4) = float_add((register, 0x5020, 4), (register, 0x52c0, 4)) | (register, 0x53e0, 4) | (register, 0x5020, 4), (register, 0x52c0, 4) | inferred |
| 228 | 0x4906e4 | (register, 0x53a0, 4) = float_mult((register, 0x53a0, 4), (const, 0x3f000000, 4)) | (register, 0x53a0, 4) | (register, 0x53a0, 4), (const, 0x3f000000, 4) | inferred |
| 229 | 0x4906e8 | (register, 0x53c0, 4) = float_mult((register, 0x53c0, 4), (register, 0x53c0, 4)) | (register, 0x53c0, 4) | (register, 0x53c0, 4), (register, 0x53c0, 4) | inferred |
| 230 | 0x4906ec | (register, 0x53e0, 4) = float_mult((register, 0x53e0, 4), (const, 0x3f000000, 4)) | (register, 0x53e0, 4) | (register, 0x53e0, 4), (const, 0x3f000000, 4) | inferred |
| 231 | 0x4906f0 | (unique, 0x176400, 4) = float_mult((register, 0x53a0, 4), (register, 0x53a0, 4)) | (unique, 0x176400, 4) | (register, 0x53a0, 4), (register, 0x53a0, 4) | inferred |
| 232 | 0x4906f0 | (register, 0x53a0, 4) = float_add((register, 0x53c0, 4), (unique, 0x176400, 4)) | (register, 0x53a0, 4) | (register, 0x53c0, 4), (unique, 0x176400, 4) | inferred |
| 233 | 0x4906f4 | (unique, 0x176400, 4) = float_mult((register, 0x53e0, 4), (register, 0x53e0, 4)) | (unique, 0x176400, 4) | (register, 0x53e0, 4), (register, 0x53e0, 4) | inferred |
| 234 | 0x4906f4 | (register, 0x53a0, 4) = float_add((register, 0x53a0, 4), (unique, 0x176400, 4)) | (register, 0x53a0, 4) | (register, 0x53a0, 4), (unique, 0x176400, 4) | inferred |
| 235 | 0x4906f8 | (register, 0x100, 1) = float_lessequal((const, 0x461c4000, 4), (register, 0x53a0, 4)) | (register, 0x100, 1) | (const, 0x461c4000, 4), (register, 0x53a0, 4) | inferred |
| 236 | 0x4906fc | if ((register, 0x100, 1)) goto (ram, 0x490774, 1) |  | (ram, 0x490774, 1), (register, 0x100, 1) | inferred |
| 237 | 0x490700 | (register, 0x50e0, 4) = float_add((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff40, 4)) | (register, 0x50e0, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 238 | 0x490704 | (register, 0x50c0, 4) = float_add((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3c, 4)) | (register, 0x50c0, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 239 | 0x490708 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (stack, 0xffffffffffffff4c, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 240 | 0x49070c | (register, 0x5200, 4) = float_add((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff44, 4)) | (register, 0x5200, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 241 | 0x490710 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 242 | 0x490714 | (unique, 0x190f00, 4) = float_mult((register, 0x50e0, 4), (const, 0x3eaaaaab, 4)) | (unique, 0x190f00, 4) | (register, 0x50e0, 4), (const, 0x3eaaaaab, 4) | inferred |
| 243 | 0x490714 | (register, 0x50e0, 4) = float_sub((register, 0x52a0, 4), (unique, 0x190f00, 4)) | (register, 0x50e0, 4) | (register, 0x52a0, 4), (unique, 0x190f00, 4) | inferred |
| 244 | 0x490718 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 245 | 0x49071c | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (const, 0x3eaaaaab, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (const, 0x3eaaaaab, 4) | inferred |
| 246 | 0x49071c | (register, 0x50c0, 4) = float_sub((register, 0x5260, 4), (unique, 0x190f00, 4)) | (register, 0x50c0, 4) | (register, 0x5260, 4), (unique, 0x190f00, 4) | inferred |
| 247 | 0x490720 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 248 | 0x490724 | (unique, 0x190f00, 4) = float_mult((register, 0x5200, 4), (const, 0x3eaaaaab, 4)) | (unique, 0x190f00, 4) | (register, 0x5200, 4), (const, 0x3eaaaaab, 4) | inferred |
| 249 | 0x490724 | (register, 0x5200, 4) = float_sub((register, 0x52e0, 4), (unique, 0x190f00, 4)) | (register, 0x5200, 4) | (register, 0x52e0, 4), (unique, 0x190f00, 4) | inferred |
| 250 | 0x490728 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 251 | 0x490728 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 252 | 0x49072c | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 253 | 0x49072c | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 254 | 0x490730 | (register, 0x100, 1) = float_lessequal((const, 0x461c4000, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (const, 0x461c4000, 4), (register, 0x50c0, 4) | inferred |
| 255 | 0x490734 | if ((register, 0x100, 1)) goto (ram, 0x490774, 1) |  | (ram, 0x490774, 1), (register, 0x100, 1) | inferred |
| 256 | 0x490738 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 257 | 0x49073c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 258 | 0x49073c | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 259 | 0x490740 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 260 | 0x490740 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 261 | 0x490744 | (register, 0x100, 1) = float_lessequal((const, 0x461c4000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x461c4000, 4), (register, 0x5060, 4) | inferred |
| 262 | 0x490748 | if ((register, 0x100, 1)) goto (ram, 0x490774, 1) |  | (ram, 0x490774, 1), (register, 0x100, 1) | inferred |
| 263 | 0x49074c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 264 | 0x490750 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 265 | 0x490750 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 266 | 0x490754 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 267 | 0x490754 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 268 | 0x490758 | (register, 0x100, 1) = float_lessequal((const, 0x461c4000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x461c4000, 4), (register, 0x5000, 4) | inferred |
| 269 | 0x49075c | if ((register, 0x100, 1)) goto (ram, 0x490774, 1) |  | (ram, 0x490774, 1), (register, 0x100, 1) | inferred |
| 270 | 0x490760 | (register, 0x5000, 4) = float_mult((register, 0x5300, 4), (register, 0x5300, 4)) | (register, 0x5000, 4) | (register, 0x5300, 4), (register, 0x5300, 4) | inferred |
| 271 | 0x490764 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5280, 4) | inferred |
| 272 | 0x490764 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 273 | 0x490768 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x52c0, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x52c0, 4) | inferred |
| 274 | 0x490768 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 275 | 0x49076c | (register, 0x100, 1) = float_lessequal((const, 0x461c4000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x461c4000, 4), (register, 0x5000, 4) | inferred |
| 276 | 0x490770 | if ((register, 0x100, 1)) goto (ram, 0x490840, 1) |  | (ram, 0x490840, 1), (register, 0x100, 1) | inferred |
| 277 | 0x49077c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 278 | 0x49077c | (unique, 0x1000023f, 8) = ptrsub((register, 0x40c0, 8), (const, 0xc, 8)) | (unique, 0x1000023f, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 279 | 0x49077c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000023f, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000023f, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 280 | 0x490788 | (register, 0x4000, 1) = (ram, 0x32a7f0, 8)((unique, 0x10000117, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x32a7f0, 8), (unique, 0x10000117, 8), (register, 0x4008, 4) | inferred |
| 281 | 0x490788 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 282 | 0x490788 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2f5, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2f5, 4) | inferred |
| 283 | 0x490788 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x2f5, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x2f5, 4) | inferred |
| 284 | 0x490788 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2f5, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2f5, 4) | inferred |
| 285 | 0x490788 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x2f5, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x2f5, 4) | inferred |
| 286 | 0x490788 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2f5, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2f5, 4) | inferred |
| 287 | 0x490788 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x2f5, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x2f5, 4) | inferred |
| 288 | 0x490788 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2f5, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2f5, 4) | inferred |
| 289 | 0x490788 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x2f5, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x2f5, 4) | inferred |
| 290 | 0x490788 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2f5, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2f5, 4) | inferred |
| 291 | 0x490788 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x2f5, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x2f5, 4) | inferred |
| 292 | 0x490788 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 293 | 0x49078c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 294 | 0x49078c | (unique, 0x10000257, 8) = ptrsub((register, 0x40c0, 8), (const, 0xc, 8)) | (unique, 0x10000257, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 295 | 0x49078c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000257, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000257, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 296 | 0x490798 | (register, 0x4000, 1) = (ram, 0x31dae0, 8)((unique, 0x1000011f, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31dae0, 8), (unique, 0x1000011f, 8), (register, 0x4008, 4) | inferred |
| 297 | 0x490798 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 298 | 0x490798 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2fc, 4) | inferred |
| 299 | 0x490798 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x2fc, 4) | inferred |
| 300 | 0x490798 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2fc, 4) | inferred |
| 301 | 0x490798 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x2fc, 4) | inferred |
| 302 | 0x490798 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2fc, 4) | inferred |
| 303 | 0x490798 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x2fc, 4) | inferred |
| 304 | 0x490798 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2fc, 4) | inferred |
| 305 | 0x490798 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x2fc, 4) | inferred |
| 306 | 0x490798 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2fc, 4) | inferred |
| 307 | 0x490798 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x2fc, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x2fc, 4) | inferred |
| 308 | 0x490798 | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 309 | 0x490798 | (unique, 0x10000316, 8) = copy((ram, 0x9eb990, 8)) | (unique, 0x10000316, 8) | (ram, 0x9eb990, 8) | inferred |
| 310 | 0x4907a8 | if ((unique, 0x10000111, 1)) goto (ram, 0x490840, 1) |  | (ram, 0x490840, 1), (unique, 0x10000111, 1) | inferred |
| 311 | 0x4907a8 | (unique, 0x100000f3, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x100000f3, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 312 | 0x4907a8 | (unique, 0x100000f4, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x100000f4, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 313 | 0x4907a8 | (unique, 0x10000111, 1) = bool_or((unique, 0x100000f3, 1), (unique, 0x100000f4, 1)) | (unique, 0x10000111, 1) | (unique, 0x100000f3, 1), (unique, 0x100000f4, 1) | inferred |
| 314 | 0x4907b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 315 | 0x4907b4 | (unique, 0x1000026f, 8) = ptrsub((register, 0x40c0, 8), (const, 0xd, 8)) | (unique, 0x1000026f, 8) | (register, 0x40c0, 8), (const, 0xd, 8) | inferred |
| 316 | 0x4907b4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000026f, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026f, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 317 | 0x4907b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 318 | 0x4907b8 | (unique, 0x10000287, 8) = ptrsub((register, 0x40c0, 8), (const, 0xc, 8)) | (unique, 0x10000287, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 319 | 0x4907b8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000287, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000287, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 320 | 0x4907c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 321 | 0x4907d4 | (register, 0x4000, 8) = (ram, 0x490994, 8)((ram, 0x9eb990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x490994, 8), (ram, 0x9eb990, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 322 | 0x4907d4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x320, 4) | inferred |
| 323 | 0x4907d4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x320, 4) | inferred |
| 324 | 0x4907d4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x320, 4) | inferred |
| 325 | 0x4907d4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x320, 4) | inferred |
| 326 | 0x4907d4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x320, 4) | inferred |
| 327 | 0x4907d4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x320, 4) | inferred |
| 328 | 0x4907d4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x320, 4) | inferred |
| 329 | 0x4907d4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x320, 4) | inferred |
| 330 | 0x4907d4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x320, 4) | inferred |
| 331 | 0x4907d4 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x320, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x320, 4) | inferred |
| 332 | 0x4907d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x4907d8 | if ((unique, 0x31600, 1)) goto (ram, 0x490840, 1) |  | (ram, 0x490840, 1), (unique, 0x31600, 1) | inferred |
| 334 | 0x4907e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 335 | 0x4907e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 336 | 0x4907ec | (unique, 0xda00, 8) = int_mult((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 337 | 0x4907ec | (unique, 0x10000362, 8) = (unique, 0x1000035a, 8) + (unique, 0x100002a7, 8) | (unique, 0x10000362, 8) | (unique, 0x1000035a, 8), (unique, 0x100002a7, 8) | exact |
| 338 | 0x4907ec | *((unique, 0xe300, 8)) = (unique, 0x10000316, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000316, 8) | exact |
| 339 | 0x4907ec | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x335, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x335, 4) | inferred |
| 340 | 0x4907ec | (unique, 0x100002a7, 8) = (unique, 0xda00, 8) + (register, 0x4058, 8) | (unique, 0x100002a7, 8) | (unique, 0xda00, 8), (register, 0x4058, 8) | exact |
| 341 | 0x4907ec | (unique, 0x1000035a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000035a, 8) | (register, 0x4040, 8) | inferred |
| 342 | 0x4907ec | (unique, 0xe300, 8) = cast((unique, 0x10000362, 8)) | (unique, 0xe300, 8) | (unique, 0x10000362, 8) | inferred |
| 343 | 0x4907f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 344 | 0x4907f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000316, 8), (const, 0x48, 8) | inferred |
| 345 | 0x4907f4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000cf, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000cf, 1), (const, 0x0, 1) | inferred |
| 346 | 0x4907f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x490840, 1) |  | (ram, 0x490840, 1), (unique, 0x30c00, 1) | inferred |
| 347 | 0x4907f4 | (unique, 0x100000ce, 1) = int_right((unique, 0x1000036a, 1), (const, 0x1, 4)) | (unique, 0x100000ce, 1) | (unique, 0x1000036a, 1), (const, 0x1, 4) | inferred |
| 348 | 0x4907f4 | (unique, 0x100000cf, 1) = int_and((unique, 0x100000ce, 1), (const, 0x1, 1)) | (unique, 0x100000cf, 1) | (unique, 0x100000ce, 1), (const, 0x1, 1) | inferred |
| 349 | 0x4907f4 | (unique, 0x1000036a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000036a, 1) | (unique, 0x4a100, 1) | inferred |
| 350 | 0x490804 | (register, 0x4000, 1) = (ram, 0x31e560, 8)((unique, 0x10000127, 8), (unique, 0x10000316, 8)) | (register, 0x4000, 1) | (ram, 0x31e560, 8), (unique, 0x10000127, 8), (unique, 0x10000316, 8) | inferred |
| 351 | 0x490804 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x343, 4) | inferred |
| 352 | 0x490804 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x343, 4) | inferred |
| 353 | 0x490804 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x343, 4) | inferred |
| 354 | 0x490804 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x343, 4) | inferred |
| 355 | 0x490804 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x343, 4) | inferred |
| 356 | 0x490804 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x343, 4) | inferred |
| 357 | 0x490804 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x343, 4) | inferred |
| 358 | 0x490804 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x343, 4) | inferred |
| 359 | 0x490804 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x343, 4) | inferred |
| 360 | 0x490804 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x343, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x343, 4) | inferred |
| 361 | 0x490804 | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0xd36618, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0xd36618, 8) | inferred |
| 362 | 0x490808 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 363 | 0x490808 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000316, 8), (const, 0x48, 8) | inferred |
| 364 | 0x490810 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 365 | 0x490810 | if ((unique, 0x31500, 1)) goto (ram, 0x490820, 1) |  | (ram, 0x490820, 1), (unique, 0x31500, 1) | inferred |
| 366 | 0x490814 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 367 | 0x490818 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 368 | 0x490818 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x34f, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x34f, 4) | inferred |
| 369 | 0x490818 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000316, 8), (const, 0x48, 8) | inferred |
| 370 | 0x49081c | branch((ram, 0x490840, 1)) |  | (ram, 0x490840, 1) | inferred |
| 371 | 0x490820 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d0, 1), (const, 0x0, 1) | inferred |
| 372 | 0x490820 | if ((unique, 0x30c00, 1)) goto (ram, 0x490840, 1) |  | (ram, 0x490840, 1), (unique, 0x30c00, 1) | inferred |
| 373 | 0x490820 | (unique, 0x100000d0, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000d0, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 374 | 0x490828 | (ram, 0x490888, 8)((unique, 0x10000316, 8)) |  | (ram, 0x490888, 8), (unique, 0x10000316, 8) | inferred |
| 375 | 0x490828 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x3ba, 4) | inferred |
| 376 | 0x490828 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x3ba, 4) | inferred |
| 377 | 0x490828 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3ba, 4) | inferred |
| 378 | 0x490828 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x3ba, 4) | inferred |
| 379 | 0x490828 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3ba, 4) | inferred |
| 380 | 0x490828 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x3ba, 4) | inferred |
| 381 | 0x490828 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3ba, 4) | inferred |
| 382 | 0x490828 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3ba, 4) | inferred |
| 383 | 0x490828 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3ba, 4) | inferred |
| 384 | 0x490828 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x3ba, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x3ba, 4) | inferred |
| 385 | 0x490834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 386 | 0x490834 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 387 | 0x49083c | (unique, 0xda00, 8) = int_mult((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 388 | 0x49083c | (unique, 0x10000373, 8) = (unique, 0x1000036b, 8) + (unique, 0x100002cf, 8) | (unique, 0x10000373, 8) | (unique, 0x1000036b, 8), (unique, 0x100002cf, 8) | exact |
| 389 | 0x49083c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 390 | 0x49083c | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x3ce, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x3ce, 4) | inferred |
| 391 | 0x49083c | (unique, 0x100002cf, 8) = (unique, 0xda00, 8) + (register, 0x4058, 8) | (unique, 0x100002cf, 8) | (unique, 0xda00, 8), (register, 0x4058, 8) | exact |
| 392 | 0x49083c | (unique, 0x1000036b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000036b, 8) | (register, 0x4040, 8) | inferred |
| 393 | 0x49083c | (unique, 0xe300, 8) = cast((unique, 0x10000373, 8)) | (unique, 0xe300, 8) | (unique, 0x10000373, 8) | inferred |
| 394 | 0x49084c | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 395 | 0x49084c | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 396 | 0x49084c | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 397 | 0x49084c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 398 | 0x49084c | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 399 | 0x49084c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 400 | 0x49084c | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 401 | 0x49084c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 402 | 0x49084c | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 403 | 0x49084c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 404 | 0x49084c | (ram, 0x9eb990, 8) = phi((ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0... | inferred |
| 405 | 0x490850 | (unique, 0x24100, 8) = (register, 0x40a8, 8) + (unique, 0x23700, 8) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | exact |
| 406 | 0x490858 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | exact |
| 407 | 0x49085c | (unique, 0x2400, 1) = int_sless((unique, 0x24100, 8), (register, 0x40d0, 8)) | (unique, 0x2400, 1) | (unique, 0x24100, 8), (register, 0x40d0, 8) | inferred |
| 408 | 0x49085c | if ((unique, 0x2400, 1)) goto (ram, 0x490588, 1) |  | (ram, 0x490588, 1), (unique, 0x2400, 1) | inferred |
| 409 | 0x490860 | (ram, 0x9eb990, 8) = phi((ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | inferred |
| 410 | 0x490884 | return  |  | (const, 0x0, 8) | inferred |
| 411 | 0x490884 | (ram, 0x9eb990, 8) = copy((ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x4904c0\n0x49050c"]
    BB1["Block 1\n0x490510\n0x490514"]
    BB2["Block 2\n0x490518\n0x490584"]
    BB3["Block 3\n0x490588\n0x49058c"]
    BB4["Block 4\n0x490590\n0x49059c"]
    BB5["Block 5\n0x4905a0\n0x4905b0"]
    BB6["Block 6\n0x4905b4\n0x4905c0"]
    BB7["Block 7\n0x4905c4\n0x490604"]
    BB8["Block 8\n0x490608\n0x490620"]
    BB9["Block 9\n0x490624\n0x490690"]
    BB10["Block 10\n0x490694\n0x4906d0"]
    BB11["Block 11\n0x4906d4\n0x4906fc"]
    BB12["Block 12\n0x490700\n0x490734"]
    BB13["Block 13\n0x490738\n0x490748"]
    BB14["Block 14\n0x49074c\n0x49075c"]
    BB15["Block 15\n0x490760\n0x490770"]
    BB16["Block 16\n0x490774\n0x4907a8"]
    BB17["Block 17\n0x4907ac\n0x4907d8"]
    BB18["Block 18\n0x4907dc\n0x4907f4"]
    BB19["Block 19\n0x4907f8\n0x490810"]
    BB20["Block 20\n0x490820\n0x490820"]
    BB21["Block 21\n0x490824\n0x49083c"]
    BB22["Block 22\n0x490814\n0x49081c"]
    BB23["Block 23\n0x49084c\n0x49085c"]
    BB24["Block 24\n0x490860\n0x490884"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB23
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB23
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4904c0 | 0x49050c | 0 | 2 |
| 1 | 0x490510 | 0x490514 | 1 | 2 |
| 2 | 0x490518 | 0x490584 | 1 | 1 |
| 3 | 0x490588 | 0x49058c | 2 | 2 |
| 4 | 0x490590 | 0x49059c | 1 | 2 |
| 5 | 0x4905a0 | 0x4905b0 | 2 | 2 |
| 6 | 0x4905b4 | 0x4905c0 | 1 | 2 |
| 7 | 0x4905c4 | 0x490604 | 1 | 2 |
| 8 | 0x490608 | 0x490620 | 1 | 1 |
| 9 | 0x490624 | 0x490690 | 2 | 2 |
| 10 | 0x490694 | 0x4906d0 | 1 | 2 |
| 11 | 0x4906d4 | 0x4906fc | 1 | 2 |
| 12 | 0x490700 | 0x490734 | 1 | 2 |
| 13 | 0x490738 | 0x490748 | 1 | 2 |
| 14 | 0x49074c | 0x49075c | 1 | 2 |
| 15 | 0x490760 | 0x490770 | 1 | 2 |
| 16 | 0x490774 | 0x4907a8 | 7 | 2 |
| 17 | 0x4907ac | 0x4907d8 | 1 | 2 |
| 18 | 0x4907dc | 0x4907f4 | 1 | 2 |
| 19 | 0x4907f8 | 0x490810 | 1 | 2 |
| 20 | 0x490820 | 0x490820 | 1 | 2 |
| 21 | 0x490824 | 0x49083c | 1 | 1 |
| 22 | 0x490814 | 0x49081c | 1 | 1 |
| 23 | 0x49084c | 0x49085c | 10 | 2 |
| 24 | 0x490860 | 0x490884 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x4904c0\n0x49050f"]
    BB1["Block 1\n0x490510\n0x490517"]
    BB2["Block 2\n0x490518\n0x490587"]
    BB3["Block 3\n0x490588\n0x49058f"]
    BB4["Block 4\n0x490590\n0x49059f"]
    BB5["Block 5\n0x4905a0\n0x4905b3"]
    BB6["Block 6\n0x4905b4\n0x4905c3"]
    BB7["Block 7\n0x4905c4\n0x490607"]
    BB8["Block 8\n0x490608\n0x490623"]
    BB9["Block 9\n0x490624\n0x490693"]
    BB10["Block 10\n0x490694\n0x4906d3"]
    BB11["Block 11\n0x4906d4\n0x4906ff"]
    BB12["Block 12\n0x490700\n0x490737"]
    BB13["Block 13\n0x490738\n0x49074b"]
    BB14["Block 14\n0x49074c\n0x49075f"]
    BB15["Block 15\n0x490760\n0x490773"]
    BB16["Block 16\n0x490774\n0x4907ab"]
    BB17["Block 17\n0x4907ac\n0x4907db"]
    BB18["Block 18\n0x4907dc\n0x4907f7"]
    BB19["Block 19\n0x4907f8\n0x490813"]
    BB20["Block 20\n0x490814\n0x49081f"]
    BB21["Block 21\n0x490820\n0x490823"]
    BB22["Block 22\n0x490824\n0x49083f"]
    BB23["Block 23\n0x490840\n0x49084b"]
    BB24["Block 24\n0x49084c\n0x49085f"]
    BB25["Block 25\n0x490860\n0x490887"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB25
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB24
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB24
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB24
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB3
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4904c0 | 0x49050f | 20 |
| 1 | 0x490510 | 0x490517 | 2 |
| 2 | 0x490518 | 0x490587 | 28 |
| 3 | 0x490588 | 0x49058f | 2 |
| 4 | 0x490590 | 0x49059f | 4 |
| 5 | 0x4905a0 | 0x4905b3 | 5 |
| 6 | 0x4905b4 | 0x4905c3 | 4 |
| 7 | 0x4905c4 | 0x490607 | 17 |
| 8 | 0x490608 | 0x490623 | 7 |
| 9 | 0x490624 | 0x490693 | 28 |
| 10 | 0x490694 | 0x4906d3 | 16 |
| 11 | 0x4906d4 | 0x4906ff | 11 |
| 12 | 0x490700 | 0x490737 | 14 |
| 13 | 0x490738 | 0x49074b | 5 |
| 14 | 0x49074c | 0x49075f | 5 |
| 15 | 0x490760 | 0x490773 | 5 |
| 16 | 0x490774 | 0x4907ab | 14 |
| 17 | 0x4907ac | 0x4907db | 12 |
| 18 | 0x4907dc | 0x4907f7 | 7 |
| 19 | 0x4907f8 | 0x490813 | 7 |
| 20 | 0x490814 | 0x49081f | 3 |
| 21 | 0x490820 | 0x490823 | 1 |
| 22 | 0x490824 | 0x49083f | 7 |
| 23 | 0x490840 | 0x49084b | 3 |
| 24 | 0x49084c | 0x49085f | 5 |
| 25 | 0x490860 | 0x490887 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 9 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 3 | 23 |
| 0 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camPos | CVector * |
| parameter | pEntry | CPlantColEntEntry * |
| parameter | colStartIndex | typedef int32 sdword |
| parameter | iTriProcessSkipMask | typedef int32 sdword |
| parameter | colEndIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x327740, 8) |
| call_arg | callee: (ram, 0x327740, 8) |
| call_arg | callee: (ram, 0x327740, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x327720, 8) |
| call_arg | callee: (ram, 0x32a7f0, 8) |
| call_arg | callee: (ram, 0x31dae0, 8) |
| call_arg | callee: (ram, 0x490994, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31e560, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x490888, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _ProcessEntryCollisionDataSections_AddLocTris["_ProcessEntryCollisionDataSections_AddLocTris"]
    _ProcessEntryCollisionDataSections_caller["_ProcessEntryCollisionDataSections"]
    _ProcessEntryCollisionDataSections_caller --> _ProcessEntryCollisionDataSections_AddLocTris
    GetColModel_callee["GetColModel"]
    _ProcessEntryCollisionDataSections_AddLocTris -->|"call"| GetColModel_callee
    GetTrianglePoint_callee["GetTrianglePoint"]
    _ProcessEntryCollisionDataSections_AddLocTris -->|"call"| GetTrianglePoint_callee
    GetTrianglePoint_callee["GetTrianglePoint"]
    _ProcessEntryCollisionDataSections_AddLocTris -->|"call"| GetTrianglePoint_callee
    GetTrianglePoint_callee["GetTrianglePoint"]
    _ProcessEntryCollisionDataSections_AddLocTris -->|"call"| GetTrianglePoint_callee
    AllocateMatrix_callee["AllocateMatrix"]
    _ProcessEntryCollisionDataSections_AddLocTris -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    _ProcessEntryCollisionDataSections_AddLocTris -->|"call"| UpdateMatrix_callee
    TransformPoints_callee["TransformPoints"]
    _ProcessEntryCollisionDataSections_AddLocTris -->|"call"| TransformPoints_callee
    CreatesPlants_callee["CreatesPlants"]
    _ProcessEntryCollisionDataSections_AddLocTris -->|"call"| CreatesPlants_callee
    CreatesObjects_callee["CreatesObjects"]
    _ProcessEntryCollisionDataSections_AddLocTris -->|"call"| CreatesObjects_callee
    Add_callee["Add"]
    _ProcessEntryCollisionDataSections_AddLocTris -->|"call"| Add_callee
    ProcessTriangleAdded_callee["ProcessTriangleAdded"]
    _ProcessEntryCollisionDataSections_AddLocTris -->|"call"| ProcessTriangleAdded_callee
    Release_callee["Release"]
    _ProcessEntryCollisionDataSections_AddLocTris -->|"call"| Release_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_ProcessEntryCollisionDataSections` | `CPlantMgr` | `0x4900e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x490504` | No | Yes | GetColModel |
| `GetTrianglePoint` | `CCollisionData` | `0x327740` | `0x4905d8` | No | Yes | GetTrianglePoint |
| `GetTrianglePoint` | `CCollisionData` | `0x327740` | `0x4905e8` | No | Yes | GetTrianglePoint |
| `GetTrianglePoint` | `CCollisionData` | `0x327740` | `0x4905f8` | No | Yes | GetTrianglePoint |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x490610` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x49061c` | No | Yes | UpdateMatrix |
| `TransformPoints` | `—` | `0x327720` | `0x490630` | No | Yes | TransformPoints |
| `CreatesPlants` | `SurfaceInfos_c` | `0x32a7f0` | `0x490788` | No | Yes | CreatesPlants |
| `CreatesObjects` | `SurfaceInfos_c` | `0x31dae0` | `0x490798` | No | Yes | CreatesObjects |
| `Add` | `CPlantLocTri` | `0x490994` | `0x4907d4` | No | No |  |
| `ProcessTriangleAdded` | `ProcObjectMan_c` | `0x31e560` | `0x490804` | No | Yes | ProcessTriangleAdded |
| `Release` | `CPlantLocTri` | `0x490888` | `0x490828` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870848` | — | — | INDIRECTION | No | Yes |
| `0x8af7f8` | — | — | DATA | No | Yes |
| `0x490170` | CPlantMgr::_ProcessEntryCollisionDataSections | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49026c` | CPlantMgr::_ProcessEntryCollisionDataSections | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPlantMgr`

```mermaid
classDiagram
    class CPlantMgr {
        undefined ?
        PreUpdateOnceForNewCameraPos()
        Shutdown()
        SetPlantFriendlyFlagInAtomicMI()
        Render()
        Initialise()
    }
    note "No inheritance relations found"
```

