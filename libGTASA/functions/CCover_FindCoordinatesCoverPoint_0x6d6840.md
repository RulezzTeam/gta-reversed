# Function: `FindCoordinatesCoverPoint`

> **Qualified Name:** `CCover::FindCoordinatesCoverPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d6840` |
| **Signature** | `bool FindCoordinatesCoverPoint(CCoverPoint * pCoverPoint, CPed * pPed, CVector * TargetCoors, CVector * ResultCoors)` |
| **Return Type** | `bool` |
| **Namespace** | `CCover` |
| **Class** | `CCover` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 135 |
| **Body Range** | `0x6d6840` .. `0x6d6a5b` |

## Function Metadata

**Comment:**

cover.cpp:931
DWARF DIE: e70501
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d6840
 * Qualified namespace: CCover
 * Class / struct (namespace): CCover
 * Signature: bool FindCoordinatesCoverPoint(CCoverPoint * pCoverPoint, CPed * pPed, CVector * TargetCoors, CVector * ResultCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: Empty @ 0x319040 | CPointList
 * CALLEE: FindCoverPointsBehindBox @ 0x320990 | CFormation
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CCoverPoint * | CCoverPoint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 * TYPE: /DWARF/formation.h/CPointList
pack()
Structure CPointList {
   0   Int32   4   m_nPoints   ""
   4   | /DWARF/formation.h/CPointList
pack()
Structure CPointList {
   0   Int32   4   m_nPoints   ""
   4   CVector[24]   288   m_aPoints   ""
   292   bool[24]   24   m_aPointHasBeenClaimed   ""
}
Length: 316 Alignment: 4
 * TYPE: CColModel * | CColModel
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cover.cpp:931
   DWARF DIE: e70501
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCover::FindCoordinatesCoverPoint
               (CCoverPoint *pCoverPoint,CPed *pPed,CVector *TargetCoors,CVector *ResultCoors)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  CColModel *pBoxMin;
  CVector *pCVar6;
  undefined8 uVar7;
  CMatrix *pCVar8;
  CEntity *pCVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  CPointList local_198;
  long local_58;
  
                    /* Unresolved local var: bool bOK@[???] */
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  if ((pCoverPoint->m_pPedsUsingThisCover[0] == pPed) ||
     (pCoverPoint->m_pPedsUsingThisCover[1] == pPed)) {
    cVar3 = pCoverPoint->m_Type;
    if (cVar3 == '\x03') {
      (ResultCoors->super_RwV3d).z = (pCoverPoint->m_Coors).super_RwV3d.z;
      uVar7._0_4_ = (pCoverPoint->m_Coors).super_RwV3d.x;
      uVar7._4_4_ = (pCoverPoint->m_Coors).super_RwV3d.y;
LAB_006d6a20:
      (ResultCoors->super_RwV3d).x = (RwReal)(int)uVar7;
      (ResultCoors->super_RwV3d).y = (RwReal)(int)((ulong)uVar7 >> 0x20);
LAB_006d6a24:
      bVar5 = true;
      goto LAB_006d6a28;
    }
    if (cVar3 == '\x02') {
                    /* Begin: lexical_block_2
                       Unresolved local var: CVehicle * pVeh@[???] */
      pCVar9 = pCoverPoint->m_pEntity;
      if (pCVar9 != (CEntity *)0x0) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: CPointList Points@[???]
                       Begin: inline void CPointList(CPointList * this) */
        CPointList::Empty(&local_198);
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CColModel * GetColModel(CBaseModelInfo * this) */
        pBoxMin = CModelInfo::ms_modelInfoPtrs[pCVar9->m_nModelIndex]->m_pColModel;
        CFormation::FindCoverPointsBehindBox
                  (&local_198,(CVector)TargetCoors->super_RwV3d,(pCVar9->super_CPlaceable).m_pMat,
                   &(pBoxMin->super_CBoundingBox).m_sphereBound.m_vecCentre,(CVector *)pBoxMin,
                   &(pBoxMin->super_CBoundingBox).m_boxBound.m_vecMax,1e+06);
        if ((float)local_198.m_nPoints == 2.8026e-45) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar8 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar8->tx;
          }
          fVar13 = (pCVar2->m_translate).super_RwV3d.x;
          fVar12 = (pCVar2->m_translate).super_RwV3d.y;
          fVar10 = local_198.m_aPoints[0].super_RwV3d.x - fVar13;
          fVar13 = local_198.m_aPoints[1].super_RwV3d.x - fVar13;
          fVar11 = local_198.m_aPoints[0].super_RwV3d.y - fVar12;
          fVar12 = local_198.m_aPoints[1].super_RwV3d.y - fVar12;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
          if (SQRT(fVar12 * fVar12 + fVar13 * fVar13) <= SQRT(fVar11 * fVar11 + fVar10 * fVar10)) {
            pCVar6 = local_198.m_aPoints + 1;
          }
          else {
            pCVar6 = (CVector *)((ulong)&local_198 | 4);
          }
          (ResultCoors->super_RwV3d).z = (pCVar6->super_RwV3d).z;
          uVar7._0_4_ = (pCVar6->super_RwV3d).x;
          uVar7._4_4_ = (pCVar6->super_RwV3d).y;
          goto LAB_006d6a20;
        }
      }
    }
    else {
                    /* Begin: lexical_block_1
                       Unresolved local var: CObject * pObj@[???] */
      if ((cVar3 == '\x01') && (pCVar9 = pCoverPoint->m_pEntity, pCVar9 != (CEntity *)0x0)) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CVector Diff@[???]
                       Unresolved local var: float Radius@[???]
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (pCVar9->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        pCVar2 = &(pCVar9->super_CPlaceable).m_transform;
        pCVar1 = pCVar2;
        if (pCVar8 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar8->tx;
        }
                    /* Begin: inline CColModel * GetColModel(CBaseModelInfo * this) */
        local_198.m_nPoints =
             (Int32)((TargetCoors->super_RwV3d).x - (pCVar1->m_translate).super_RwV3d.x);
        local_198.m_aPoints[0].super_RwV3d.x =
             (TargetCoors->super_RwV3d).y - (pCVar1->m_translate).super_RwV3d.y;
        fVar10 = (CModelInfo::ms_modelInfoPtrs[pCVar9->m_nModelIndex]->m_pColModel->
                 super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
        fVar11 = (CModelInfo::ms_modelInfoPtrs[pCVar9->m_nModelIndex]->m_pColModel->
                 super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
        local_198.m_aPoints[0].super_RwV3d.y = 0.0;
        if (fVar10 <= fVar11) {
          fVar10 = fVar11;
        }
        fVar10 = fVar10 + 0.4;
        CVector::Normalise((CVector *)&local_198);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (pCVar9->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        if (pCVar8 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar8->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar11 = (pCVar2->m_translate).super_RwV3d.y;
        fVar13 = (pCVar2->m_translate).super_RwV3d.z;
        (ResultCoors->super_RwV3d).x =
             (pCVar2->m_translate).super_RwV3d.x - (float)local_198.m_nPoints * fVar10;
        (ResultCoors->super_RwV3d).y = fVar11 - local_198.m_aPoints[0].super_RwV3d.x * fVar10;
        (ResultCoors->super_RwV3d).z = fVar13 - local_198.m_aPoints[0].super_RwV3d.y * fVar10;
        goto LAB_006d6a24;
      }
    }
  }
  bVar5 = false;
LAB_006d6a28:
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return bVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d6860` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6d6864` | **INT_ADD** | `(unique, 0x100005ca, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x6d6864` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6d6864` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005ca, 8)` | Type cast without changing bit representation |
| 4 | `0x6d6878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6d6878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d687c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 7 | `0x6d6880` | **CBRANCH** | `` | `(ram, 0x6d6890, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6d6884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6d6884` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d6884` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6d6888` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 12 | `0x6d688c` | **CBRANCH** | `` | `(ram, 0x6d6a08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6d6890` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 14 | `0x6d6890` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d6894` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 16 | `0x6d6898` | **CBRANCH** | `` | `(ram, 0x6d6948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6d689c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 18 | `0x6d68a0` | **CBRANCH** | `` | `(ram, 0x6d6958, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6d68a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 20 | `0x6d68a8` | **CBRANCH** | `` | `(ram, 0x6d6a08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6d68ac` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6d68ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d68b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x6d68b0` | **CBRANCH** | `` | `(ram, 0x6d6a08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6d68b8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x6d68b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x6d68b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d68c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6d68c0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d68c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d68c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8)` | Load value from memory address |
| 32 | `0x6d68c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 33 | `0x6d68c4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d68c4` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d68c4` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6d68c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d68c8` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d68c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d68cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x6d68cc` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d68cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6d68d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d68d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x6d68d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6d68d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005b2, 8), (unique, 0x100005ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6d68d8` | **COPY** | `(unique, 0x100005b2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x6d68d8` | **COPY** | `(unique, 0x100005ba, 8)` | `(unique, 0x1000061a, 8)` | Direct copy/assignment of a value |
| 48 | `0x6d68d8` | **CAST** | `(unique, 0x1000061a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x6d68dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fa, 8)` | Load value from memory address |
| 50 | `0x6d68dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 51 | `0x6d68dc` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6d68dc` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d68dc` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6d68dc` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6d68dc` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6d68dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d68e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6d68e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d68ec` | **FLOAT_SUB** | `(unique, 0x10000622, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 60 | `0x6d68ec` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000622, 4)` | Type cast without changing bit representation |
| 61 | `0x6d68f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 62 | `0x6d68f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8)` | Load value from memory address |
| 63 | `0x6d68f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 64 | `0x6d68f4` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6d68f4` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6d68f4` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6d68f4` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6d68f4` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6d68f4` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6d68f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000412, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6d68f4` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x10000422, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6d68f4` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x100004ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6d68f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000502, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6d68fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6d6900` | **COPY** | `(stack, 0xfffffffffffffe70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x6d6904` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 77 | `0x6d6904` | **CBRANCH** | `` | `(ram, 0x6d6908, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6d6904` | **COPY** | `(unique, 0x100005c2, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 79 | `0x6d6904` | **COPY** | `(unique, 0x100005c6, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 80 | `0x6d6908` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| 81 | `0x6d6908` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100005c2, 4), (unique, 0x100005c6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6d690c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000626, 8)` | Direct function call |
| 83 | `0x6d690c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(register, 0x5000, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6d690c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(register, 0x5020, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6d690c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6d690c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6d690c` | **CAST** | `(unique, 0x10000626, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 88 | `0x6d6910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x6d6910` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6d6910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000150, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6d691c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6d6920` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x6d6924` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6d6924` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000592, 8), (unique, 0x1000059a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6d6924` | **COPY** | `(unique, 0x10000592, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 96 | `0x6d6924` | **COPY** | `(unique, 0x1000059a, 8)` | `(unique, 0x1000062e, 8)` | Direct copy/assignment of a value |
| 97 | `0x6d6924` | **CAST** | `(unique, 0x1000062e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 98 | `0x6d6928` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000432, 8)` | Load value from memory address |
| 99 | `0x6d6928` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 100 | `0x6d6928` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6d6928` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6d6928` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6d6928` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6d6928` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x10000321, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6d6928` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000329, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6d692c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x6d692c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6d692c` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6d692c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000339, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6d6930` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000636, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 111 | `0x6d6930` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 112 | `0x6d6930` | **CAST** | `(unique, 0x10000636, 4)` | `(stack, 0xfffffffffffffe68, 4)` | Type cast without changing bit representation |
| 113 | `0x6d6934` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xfffffffffffffe6c, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 114 | `0x6d6934` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 115 | `0x6d6938` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xfffffffffffffe70, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 116 | `0x6d6938` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 117 | `0x6d693c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000349, 8), (register, 0x5000, 4)` | Store value to memory address |
| 118 | `0x6d693c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 119 | `0x6d693c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6d693c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6d693c` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6d693c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000198, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6d6940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 124 | `0x6d6940` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6d6940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6d6944` | **BRANCH** | `` | `(ram, 0x6d6a24, 1)` | Unconditional jump to target address |
| 127 | `0x6d6948` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x6d6948` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6d6948` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6d6948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000361, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6d694c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 132 | `0x6d694c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6d694c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6d6950` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6d6950` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x1000051a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6d6950` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x10000522, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6d6950` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6d6950` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x10000532, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6d6950` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x1000053a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6d6950` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 141 | `0x6d6950` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052a, 8)` | Load value from memory address |
| 142 | `0x6d6950` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000542, 8)` | Load value from memory address |
| 143 | `0x6d6954` | **BRANCH** | `` | `(ram, 0x6d6a20, 1)` | Unconditional jump to target address |
| 144 | `0x6d6958` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x6d6958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6d695c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x6d695c` | **CBRANCH** | `` | `(ram, 0x6d6a08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6d6960` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6d6964` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6d6968` | **CALL** | `` | `(ram, 0x319040, 8), (unique, 0x23700, 8)` | Direct function call |
| 151 | `0x6d6968` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6d6968` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6d6968` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6d6968` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6d6968` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6d6968` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6d6970` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 158 | `0x6d6970` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 159 | `0x6d6970` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6d697c` | **LOAD** | `(unique, 0x1000008f, 12)` | `(const, 0x1b1, 4), (unique, 0x10000208, 8)` | Load value from memory address |
| 161 | `0x6d697c` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6d6980` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x6d6980` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6d6980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000210, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6d6984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 166 | `0x6d6984` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6d6984` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x6d6988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6d698c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x6d698c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6d6998` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6d6998` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000389, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6d699c` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6d699c` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000399, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6d699c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000045a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6d69a0` | **CALL** | `` | `(ram, 0x320990, 8), (unique, 0x23700, 8), (unique, 0x100005d2, 12), (...` | Direct function call |
| 177 | `0x6d69a0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6d69a0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6d69a0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6d69a0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6d69a0` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6d69a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6d69a0` | **CAST** | `(unique, 0x100005d2, 12)` | `(unique, 0x1000008f, 12)` | Type cast without changing bit representation |
| 184 | `0x6d69a0` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x6d69a0` | **CAST** | `(unique, 0x100005e6, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 186 | `0x6d69a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100005ee, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 187 | `0x6d69a8` | **CAST** | `(unique, 0x100005ee, 4)` | `(stack, 0xfffffffffffffe68, 4)` | Type cast without changing bit representation |
| 188 | `0x6d69ac` | **CBRANCH** | `` | `(ram, 0x6d6a08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x6d69b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x6d69b0` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6d69b0` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6d69b0` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6d69b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000046a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6d69b4` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6d69b4` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6d69b4` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x100003b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6d69b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000047a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6d69c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6d69c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 200 | `0x6d69c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x6d69c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005a2, 8), (unique, 0x100005aa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6d69c8` | **COPY** | `(unique, 0x100005a2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 203 | `0x6d69c8` | **COPY** | `(unique, 0x100005aa, 8)` | `(unique, 0x100005f2, 8)` | Direct copy/assignment of a value |
| 204 | `0x6d69c8` | **CAST** | `(unique, 0x100005f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 205 | `0x6d69cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048a, 8)` | Load value from memory address |
| 206 | `0x6d69cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 207 | `0x6d69cc` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6d69cc` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6d69cc` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6d69cc` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6d69cc` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x100003c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6d69cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6d69d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe6c, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 214 | `0x6d69d4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffe78, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 215 | `0x6d69d8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffe70, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 216 | `0x6d69dc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xfffffffffffffe7c, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 217 | `0x6d69e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 218 | `0x6d69e4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 219 | `0x6d69e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 220 | `0x6d69e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 221 | `0x6d69ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 222 | `0x6d69ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 223 | `0x6d69f0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 224 | `0x6d69f4` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 225 | `0x6d69f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 226 | `0x6d69fc` | **CBRANCH** | `` | `(ram, 0x6d6a10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 227 | `0x6d6a00` | **INT_OR** | `(unique, 0x10000602, 8)` | `(unique, 0x100005fa, 8), (const, 0x4, 8)` | Bitwise OR |
| 228 | `0x6d6a00` | **CAST** | `(unique, 0x100005fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 229 | `0x6d6a00` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000602, 8)` | Type cast without changing bit representation |
| 230 | `0x6d6a04` | **BRANCH** | `` | `(ram, 0x6d6a14, 1)` | Unconditional jump to target address |
| 231 | `0x6d6a08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6d6a08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6d6a08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6d6a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6d6a08` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 236 | `0x6d6a0c` | **BRANCH** | `` | `(ram, 0x6d6a28, 1)` | Unconditional jump to target address |
| 237 | `0x6d6a10` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6d6a10` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x100003e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6d6a10` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000049a, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x6d6a14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 241 | `0x6d6a14` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6d6a14` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6d6a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6d6a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 245 | `0x6d6a18` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6d6a18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000290, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6d6a1c` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6d6a1c` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x1000054a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6d6a1c` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6d6a1c` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x1000055a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6d6a1c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 252 | `0x6d6a1c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000552, 8)` | Load value from memory address |
| 253 | `0x6d6a1c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000562, 8)` | Load value from memory address |
| 254 | `0x6d6a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000572, 8), (unique, 0x10000612, 4)` | Store value to memory address |
| 255 | `0x6d6a20` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6d6a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6d6a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6d6a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6d6a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6d6a20` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 261 | `0x6d6a20` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x1000058a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 262 | `0x6d6a20` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6d6a20` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x1000056a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6d6a20` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6d6a20` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x1000057a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6d6a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000582, 8), (unique, 0x10000616, 4)` | Store value to memory address |
| 267 | `0x6d6a20` | **INT_RIGHT** | `(unique, 0x1000058a, 8)` | `(unique, 0x1000060a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 268 | `0x6d6a20` | **CAST** | `(unique, 0x1000060a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 269 | `0x6d6a20` | **CAST** | `(unique, 0x10000612, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 270 | `0x6d6a20` | **CAST** | `(unique, 0x10000616, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 271 | `0x6d6a24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x6d6a24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x6d6a24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x6d6a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6d6a24` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 276 | `0x6d6a28` | **INT_ADD** | `(unique, 0x1000063a, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 277 | `0x6d6a28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x6d6a28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6d6a28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6d6a28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6d6a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6d6a28` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6d6a28` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000063a, 8)` | Type cast without changing bit representation |
| 284 | `0x6d6a30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 285 | `0x6d6a34` | **CBRANCH** | `` | `(ram, 0x6d6a58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x6d6a54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 287 | `0x6d6a54` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 288 | `0x6d6a58` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 289 | `0x6d6a58` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 290 | `0x6d6a58` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6d6a58` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6d6a58` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6d6a58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SQRT | Floating-point square root |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_58 | (register, 0x4040, 8) | ? | — | 38 | 1304 | 1266 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1298 | 1302 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1296 | 1297 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1297 | 1304 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1303 | 1305 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1302 | 1304 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1302 | 1305 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 321 | 1305 | 984 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1299 | 1299 | 0 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 474 | 1477 | 1003 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 241 | 1445 | 1204 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 118 | 1438 | 1320 |
| pCVar6 | (unique, 0x23700, 8) | ? | — | 905 | 1561 | 656 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 905 | 1577 | 672 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 905 | 1605 | 700 |
| fVar10 | (unique, 0x100005c2, 4) | ? | — | 949 | 1596 | 647 |
| fVar10 | (unique, 0x100005c6, 4) | ? | — | 949 | 1597 | 648 |
| fVar10 | (register, 0x5000, 4) | ? | — | 539 | 569 | 30 |
| fVar10 | (register, 0x5000, 4) | ? | — | 233 | 949 | 716 |
| fVar10 | (register, 0x5040, 4) | ? | — | 196 | 1596 | 1400 |
| fVar10 | (register, 0x5100, 4) | ? | — | 233 | 303 | 70 |
| pCVar9 | (register, 0x40a8, 8) | ? | — | 108 | 1443 | 1335 |
| pCVar9 | (register, 0x40c0, 8) | ? | — | 376 | 1467 | 1091 |
| fVar12 | (register, 0x5060, 4) | ? | — | 554 | 564 | 10 |
| fVar12 | (register, 0x5080, 4) | ? | — | 534 | 554 | 20 |
| pPed | (register, 0x4008, 8) | ? | — | 51 | 1475 | 1424 |
| fVar11 | (register, 0x5020, 4) | ? | — | 549 | 559 | 10 |
| fVar11 | (register, 0x5060, 4) | ? | — | 202 | 1597 | 1395 |
| fVar11 | (register, 0x5080, 4) | ? | — | 288 | 302 | 14 |
| pCoverPoint | (register, 0x4000, 8) | ? | — | 1424 | 1569 | 145 |
| ResultCoors | (register, 0x4018, 8) | ? | — | 1451 | 1586 | 135 |
| TargetCoors | (register, 0x4010, 8) | ? | — | 1432 | 1466 | 34 |
| fVar13 | (register, 0x5040, 4) | ? | — | 544 | 571 | 27 |
| fVar13 | (register, 0x5040, 4) | ? | — | 528 | 544 | 16 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 294 | 304 | 10 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 733 | 1440 | 707 |
| pCVar1 | (unique, 0x100005b2, 8) | ? | — | 733 | 1594 | 861 |
| pCVar1 | (unique, 0x100005ba, 8) | ? | — | 733 | 1595 | 862 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 71 | 100 | 29 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1491 | 1594 | 103 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 731 | 1479 | 748 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 729 | 1449 | 720 |
| pCVar2 | (unique, 0x10000592, 8) | ? | — | 729 | 1590 | 861 |
| pCVar2 | (unique, 0x1000059a, 8) | ? | — | 729 | 1591 | 862 |
| pCVar2 | (unique, 0x100005a2, 8) | ? | — | 731 | 1592 | 861 |
| pCVar2 | (unique, 0x100005aa, 8) | ? | — | 731 | 1593 | 862 |
| bVar5 | (register, 0x4000, 1) | ? | — | 846 | 1421 | 575 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1419 | 1421 | 2 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1420 | 1421 | 1 |
| lVar4 | (unique, 0x10000024, 8) | ? | — | 37 | 631 | 594 |
| uVar7 | (register, 0x4040, 8) | ? | — | 904 | 1606 | 702 |
| uVar7 | (register, 0x4040, 8) | ? | — | 904 | 1579 | 675 |
| uVar7 | (register, 0x4040, 8) | ? | — | 904 | 1572 | 668 |
| local_198 | (register, 0x5000, 4) | ? | — | 1248 | 1610 | 362 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 1246 | 1254 | 8 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 1248 | 1613 | 365 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 1246 | 1247 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 1247 | 1602 | 355 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 1253 | 1255 | 2 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 1252 | 1254 | 2 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 1252 | 1255 | 3 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 1249 | 1255 | 6 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 1249 | 1249 | 0 |
| pBoxMin | (register, 0x4018, 8) | ? | — | 434 | 1601 | 1167 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pCoverPoint | CCoverPoint * | 1 |
| ResultCoors | CVector * | 1 |
| TargetCoors | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x6d6a08 | MULTIEQUAL@0x6d6a28 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x6d6a20 | MULTIEQUAL@0x6d6a24 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x6d6a24 | MULTIEQUAL@0x6d6a28 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x6d6a28 | INT_EQUAL@0x6d6a30, INDIRECT@0x6d6a58 |
| pCVar6 | (register, 0x4040, 8) | 0x6d6a14 | PTRSUB@0x6d6a14, PTRSUB@0x6d6a1c, PTRSUB@0x6d6a1c |
| fVar10 | (register, 0x5000, 4) | 0x6d6908 | FLOAT_ADD@0x6d6908 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6d68d8 | PTRSUB@0x6d68dc, PTRSUB@0x6d68dc |
| pCVar2 | (unique, 0x3b500, 8) | 0x6d69c8 | PTRSUB@0x6d69cc, PTRSUB@0x6d69cc |
| pCVar2 | (unique, 0x3b500, 8) | 0x6d6924 | PTRSUB@0x6d6928, PTRSUB@0x6d6928, PTRSUB@0x6d692c |
| bVar5 | (register, 0x4000, 1) | 0x6d6a28 | COPY@0x6d6a54 |
| uVar7 | (register, 0x4040, 8) | 0x6d6a20 | SUBPIECE@0x6d6a20, CAST@0x6d6a20 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x6d6a08 | MULTIEQUAL@0x6d6a28 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x6d6a20 | MULTIEQUAL@0x6d6a24 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x6d6a24 | MULTIEQUAL@0x6d6a28 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x6d6a28 | INDIRECT@0x6d6a58 |

### SSA Def-Use Graph

Nodes: 64 | Edges: 187

## Decompiler AST

Nodes: 617 | Edges: 616

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d6840 | — |
| block_1 | BlockNode | B1 | 0x6d6884 | — |
| block_2 | BlockNode | B2 | 0x6d6890 | — |
| block_3 | BlockNode | B3 | 0x6d6948 | — |
| block_4 | BlockNode | B4 | 0x6d689c | — |
| block_5 | BlockNode | B5 | 0x6d6958 | — |
| block_6 | BlockNode | B6 | 0x6d6960 | — |
| block_7 | BlockNode | B7 | 0x6d69b0 | — |
| block_8 | BlockNode | B8 | 0x6d69c8 | — |
| block_9 | BlockNode | B9 | 0x6d69c8 | — |
| block_10 | BlockNode | B10 | 0x6d6a10 | — |
| block_11 | BlockNode | B11 | 0x6d6a00 | — |
| block_12 | BlockNode | B12 | 0x6d6a14 | — |
| block_13 | BlockNode | B13 | 0x6d6a20 | — |
| block_14 | BlockNode | B14 | 0x6d68a4 | — |
| block_15 | BlockNode | B15 | 0x6d68ac | — |
| block_16 | BlockNode | B16 | 0x6d68b4 | — |
| block_17 | BlockNode | B17 | 0x6d68d8 | — |
| block_18 | BlockNode | B18 | 0x6d68d8 | — |
| block_19 | BlockNode | B19 | 0x6d6904 | — |
| block_20 | BlockNode | B20 | 0x6d6908 | — |
| block_21 | BlockNode | B21 | 0x6d6924 | — |
| block_22 | BlockNode | B22 | 0x6d6924 | — |
| block_23 | BlockNode | B23 | 0x6d6a24 | — |
| block_24 | BlockNode | B24 | 0x6d6a08 | — |
| block_25 | BlockNode | B25 | 0x6d6a28 | — |
| block_26 | BlockNode | B26 | 0x6d6a58 | — |
| block_27 | BlockNode | B27 | 0x6d6a38 | — |
| stmt_0 | StmtNode | call | 0x6d6860 | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d6864 | 1 |
| expr_3 | ExprNode | (unique, 0x100005ca, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d6864 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d6864 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005ca, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6d6878 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d6878 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d687c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6d6880 | 7 |
| expr_15 | ExprNode | None (ram, 0x6d6890, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6d6884 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d6884 | 9 |
| expr_19 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d6884 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d6888 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6d688c | 12 |
| expr_25 | ExprNode | None (ram, 0x6d6a08, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6d6890 | 13 |
| expr_27 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d6890 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d6894 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x3, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6d6898 | 16 |
| expr_33 | ExprNode | None (ram, 0x6d6948, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d689c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x2, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x6d68a0 | 18 |
| expr_37 | ExprNode | None (ram, 0x6d6958, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d68a4 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x6d68a8 | 20 |
| expr_41 | ExprNode | None (ram, 0x6d6a08, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6d68ac | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d68ac | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d68b0 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6d68b0 | 24 |
| expr_49 | ExprNode | None (ram, 0x6d6a08, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6d68b8 | 25 |
| expr_51 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d68b8 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d68b8 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x32, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6d68c0 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d68c0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e8, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d68c0 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e8, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6d68c4 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002b9, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6d68c4 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d68c4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d68c4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000100, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d68c4 | 35 |
| expr_71 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d68c4 | 36 |
| expr_73 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000100, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d68c8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000110, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d68c8 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000110, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6d68cc | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d68cc | 40 |
| expr_81 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d68cc | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x6d68d0 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d68d4 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6d68d8 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d68d8 | 45 |
| expr_91 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005b2, 8), (unique, 0x100005ba, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d68d8 | 46 |
| expr_93 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d68d8 | 47 |
| expr_95 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x1000061a, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d68d8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000061a, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6d68dc | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003fa, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6d68dc | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d68dc | 51 |
| expr_103 | ExprNode | (unique, 0x10000130, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d68dc | 52 |
| expr_105 | ExprNode | (unique, 0x10000138, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d68dc | 53 |
| expr_107 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d68dc | 54 |
| expr_109 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d68dc | 55 |
| expr_111 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x100002d1, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d68dc | 56 |
| expr_113 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002d9, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6d68e0 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d68e0 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d68ec | 59 |
| expr_119 | ExprNode | (unique, 0x10000622, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d68ec | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (unique, 0x10000622, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d68f0 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_124 | StmtNode | load | 0x6d68f4 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000040a, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6d68f4 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d68f4 | 64 |
| expr_129 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d68f4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000301, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d68f4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000309, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d68f4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x10000301, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d68f4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000412, 8) (unique, 0x100002f1, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d68f4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000422, 8) (unique, 0x10000309, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d68f4 | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000412, 8), (const, 0xc, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d68f4 | 71 |
| expr_143 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x10000422, 8), (const, 0xc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d68f4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000502, 8) (unique, 0x100004ca, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d68f4 | 73 |
| expr_147 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000502, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d68fc | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d6900 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffe70, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d6904 | 76 |
| expr_153 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x6d6904 | 77 |
| expr_155 | ExprNode | None (ram, 0x6d6908, 1), (unique, 0x177b00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d6904 | 78 |
| expr_157 | ExprNode | (unique, 0x100005c2, 4) (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d6904 | 79 |
| expr_159 | ExprNode | (unique, 0x100005c6, 4) (register, 0x5060, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d6908 | 80 |
| expr_161 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d6908 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (unique, 0x100005c2, 4), (unique, 0x100005c6, 4) | — | — |
| stmt_164 | StmtNode | call | 0x6d690c | 82 |
| expr_165 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x10000626, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d690c | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffe68, 4) (register, 0x5000, 4), (const, 0xef, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d690c | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (register, 0x5020, 4), (const, 0xef, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d690c | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (const, 0xef, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d690c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0xef, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d690c | 87 |
| expr_175 | ExprNode | (unique, 0x10000626, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | load | 0x6d6910 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d6910 | 89 |
| expr_179 | ExprNode | (unique, 0x10000150, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d6910 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000150, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d691c | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d6920 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6d6924 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d6924 | 94 |
| expr_189 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000592, 8), (unique, 0x1000059a, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d6924 | 95 |
| expr_191 | ExprNode | (unique, 0x10000592, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d6924 | 96 |
| expr_193 | ExprNode | (unique, 0x1000059a, 8) (unique, 0x1000062e, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d6924 | 97 |
| expr_195 | ExprNode | (unique, 0x1000062e, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6d6928 | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000432, 8) | — | — |
| stmt_198 | StmtNode | load | 0x6d6928 | 99 |
| expr_199 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d6928 | 100 |
| expr_201 | ExprNode | (unique, 0x10000168, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d6928 | 101 |
| expr_203 | ExprNode | (unique, 0x10000170, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d6928 | 102 |
| expr_205 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d6928 | 103 |
| expr_207 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d6928 | 104 |
| expr_209 | ExprNode | (unique, 0x10000432, 8) (unique, 0x10000321, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d6928 | 105 |
| expr_211 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000329, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | load | 0x6d692c | 106 |
| expr_213 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d692c | 107 |
| expr_215 | ExprNode | (unique, 0x10000180, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d692c | 108 |
| expr_217 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d692c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000339, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d6930 | 110 |
| expr_221 | ExprNode | (unique, 0x190f00, 4) (unique, 0x10000636, 4), (register, 0x5100, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d6930 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x190f00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d6930 | 112 |
| expr_225 | ExprNode | (unique, 0x10000636, 4) (stack, 0xfffffffffffffe68, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d6934 | 113 |
| expr_227 | ExprNode | (unique, 0x190f00, 4) (stack, 0xfffffffffffffe6c, 4), (register, 0x5100, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d6934 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d6938 | 115 |
| expr_231 | ExprNode | (unique, 0x190f00, 4) (stack, 0xfffffffffffffe70, 4), (register, 0x5100, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d6938 | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_234 | StmtNode | store | 0x6d693c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000349, 8), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | store | 0x6d693c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d693c | 119 |
| expr_239 | ExprNode | (unique, 0x10000190, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d693c | 120 |
| expr_241 | ExprNode | (unique, 0x10000198, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d693c | 121 |
| expr_243 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d693c | 122 |
| expr_245 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000198, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | store | 0x6d6940 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d6940 | 124 |
| expr_249 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d6940 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a8, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x6d6944 | 126 |
| expr_253 | ExprNode | None (ram, 0x6d6a24, 1) | — | — |
| stmt_254 | StmtNode | load | 0x6d6948 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d6948 | 128 |
| expr_257 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d6948 | 129 |
| expr_259 | ExprNode | (unique, 0x10000361, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d6948 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000361, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | store | 0x6d694c | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d694c | 132 |
| expr_265 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d694c | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c8, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d6950 | 134 |
| expr_269 | ExprNode | (unique, 0x1000051a, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d6950 | 135 |
| expr_271 | ExprNode | (unique, 0x10000522, 8) (unique, 0x1000051a, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d6950 | 136 |
| expr_273 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x10000522, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d6950 | 137 |
| expr_275 | ExprNode | (unique, 0x10000532, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d6950 | 138 |
| expr_277 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x10000532, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d6950 | 139 |
| expr_279 | ExprNode | (unique, 0x10000542, 8) (unique, 0x1000053a, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d6950 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_282 | StmtNode | load | 0x6d6950 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000052a, 8) | — | — |
| stmt_284 | StmtNode | load | 0x6d6950 | 142 |
| expr_285 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000542, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x6d6954 | 143 |
| expr_287 | ExprNode | None (ram, 0x6d6a20, 1) | — | — |
| stmt_288 | StmtNode | load | 0x6d6958 | 144 |
| expr_289 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d6958 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d695c | 146 |
| expr_293 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x6d695c | 147 |
| expr_295 | ExprNode | None (ram, 0x6d6a08, 1), (unique, 0x31600, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d6960 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d6964 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | — | — |
| stmt_300 | StmtNode | call | 0x6d6968 | 150 |
| expr_301 | ExprNode | None (ram, 0x319040, 8), (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d6968 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x18a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d6968 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (stack, 0xfffffffffffffe6c, 4), (const, 0x18a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d6968 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (const, 0x18a, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d6968 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x18a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d6968 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffe7c, 4) (stack, 0xfffffffffffffe7c, 4), (const, 0x18a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6d6968 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x18a, 4) | — | — |
| stmt_314 | StmtNode | load | 0x6d6970 | 157 |
| expr_315 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6d6970 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d6970 | 159 |
| expr_319 | ExprNode | (unique, 0xbe00, 8) (register, 0x40c0, 8), (const, 0x32, 8) | — | — |
| stmt_320 | StmtNode | load | 0x6d697c | 160 |
| expr_321 | ExprNode | (unique, 0x1000008f, 12) (const, 0x1b1, 4), (unique, 0x10000208, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6d697c | 161 |
| expr_323 | ExprNode | (unique, 0x10000208, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | load | 0x6d6980 | 162 |
| expr_325 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d6980 | 163 |
| expr_327 | ExprNode | (unique, 0x10000210, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6d6980 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000210, 8), (const, 0x18, 8) | — | — |
| stmt_330 | StmtNode | load | 0x6d6984 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6d6984 | 166 |
| expr_333 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6d6984 | 167 |
| expr_335 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_336 | StmtNode | assignment | 0x6d6988 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | — | — |
| stmt_338 | StmtNode | load | 0x6d698c | 169 |
| expr_339 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d698c | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6d6998 | 171 |
| expr_343 | ExprNode | (unique, 0x10000389, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6d6998 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000389, 8), (const, 0x18, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d699c | 173 |
| expr_347 | ExprNode | (unique, 0x10000399, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6d699c | 174 |
| expr_349 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x10000399, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6d699c | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000045a, 8), (const, 0xc, 8) | — | — |
| stmt_352 | StmtNode | call | 0x6d69a0 | 176 |
| expr_353 | ExprNode | None (ram, 0x320990, 8), (unique, 0x23700, 8), (unique, 0x100005d2, 12), (reg... | — | — |
| stmt_354 | StmtNode | assignment | 0x6d69a0 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x1c9, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d69a0 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (stack, 0xfffffffffffffe6c, 4), (const, 0x1c9, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6d69a0 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (const, 0x1c9, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6d69a0 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x1c9, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6d69a0 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffe7c, 4) (stack, 0xfffffffffffffe7c, 4), (const, 0x1c9, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6d69a0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x1c9, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6d69a0 | 183 |
| expr_367 | ExprNode | (unique, 0x100005d2, 12) (unique, 0x1000008f, 12) | — | — |
| stmt_368 | StmtNode | assignment | 0x6d69a0 | 184 |
| expr_369 | ExprNode | (unique, 0x100005de, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6d69a0 | 185 |
| expr_371 | ExprNode | (unique, 0x100005e6, 8) (register, 0x4018, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6d69a8 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (unique, 0x100005ee, 4), (const, 0x2, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6d69a8 | 187 |
| expr_375 | ExprNode | (unique, 0x100005ee, 4) (stack, 0xfffffffffffffe68, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x6d69ac | 188 |
| expr_377 | ExprNode | None (ram, 0x6d6a08, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | load | 0x6d69b0 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6d69b0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000240, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6d69b0 | 191 |
| expr_383 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6d69b0 | 192 |
| expr_385 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x100003a9, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6d69b0 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000046a, 8), (const, 0x18, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6d69b4 | 194 |
| expr_389 | ExprNode | (unique, 0x10000250, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6d69b4 | 195 |
| expr_391 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6d69b4 | 196 |
| expr_393 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x100003b9, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6d69b4 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000047a, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6d69c0 | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6d69c4 | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x6d69c8 | 200 |
| expr_401 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6d69c8 | 201 |
| expr_403 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005a2, 8), (unique, 0x100005aa, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6d69c8 | 202 |
| expr_405 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x23700, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6d69c8 | 203 |
| expr_407 | ExprNode | (unique, 0x100005aa, 8) (unique, 0x100005f2, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6d69c8 | 204 |
| expr_409 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x23700, 8) | — | — |
| stmt_410 | StmtNode | load | 0x6d69cc | 205 |
| expr_411 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000048a, 8) | — | — |
| stmt_412 | StmtNode | load | 0x6d69cc | 206 |
| expr_413 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6d69cc | 207 |
| expr_415 | ExprNode | (unique, 0x10000268, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6d69cc | 208 |
| expr_417 | ExprNode | (unique, 0x10000270, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6d69cc | 209 |
| expr_419 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6d69cc | 210 |
| expr_421 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6d69cc | 211 |
| expr_423 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x100003c9, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6d69cc | 212 |
| expr_425 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003d1, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6d69d0 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (stack, 0xfffffffffffffe6c, 4), (register, 0x5040, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6d69d4 | 214 |
| expr_429 | ExprNode | (register, 0x5040, 4) (stack, 0xfffffffffffffe78, 4), (register, 0x5040, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6d69d8 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (stack, 0xfffffffffffffe70, 4), (register, 0x5080, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6d69dc | 216 |
| expr_433 | ExprNode | (register, 0x5060, 4) (stack, 0xfffffffffffffe7c, 4), (register, 0x5080, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6d69e0 | 217 |
| expr_435 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6d69e4 | 218 |
| expr_437 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6d69e8 | 219 |
| expr_439 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6d69e8 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6d69ec | 221 |
| expr_443 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6d69ec | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6d69f0 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6d69f4 | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6d69f8 | 225 |
| expr_451 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x6d69fc | 226 |
| expr_453 | ExprNode | None (ram, 0x6d6a10, 1), (register, 0x100, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x6d6a00 | 227 |
| expr_455 | ExprNode | (unique, 0x10000602, 8) (unique, 0x100005fa, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6d6a00 | 228 |
| expr_457 | ExprNode | (unique, 0x100005fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6d6a00 | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (unique, 0x10000602, 8) | — | — |
| stmt_460 | StmtNode | branch | 0x6d6a04 | 230 |
| expr_461 | ExprNode | None (ram, 0x6d6a14, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x6d6a08 | 231 |
| expr_463 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x6d6a08 | 232 |
| expr_465 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (stack, 0xfffffffffffffe6c, 4), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x6d6a08 | 233 |
| expr_467 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (stack, 0xffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x6d6a08 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (register, 0x4040, 8), ... | — | — |
| stmt_470 | StmtNode | assignment | 0x6d6a08 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d6860 | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x6d6864 | (unique, 0x100005ca, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100005ca, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 2 | 0x6d6864 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6d6864 | (unique, 0xc200, 8) = cast((unique, 0x100005ca, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ca, 8) | inferred |
| 4 | 0x6d6878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6d6878 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6d687c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x6d6880 | if ((register, 0x108, 1)) goto (ram, 0x6d6890, 1) |  | (ram, 0x6d6890, 1), (register, 0x108, 1) | inferred |
| 8 | 0x6d6884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6d6884 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6d6884 | (unique, 0xc200, 8) = ptradd((unique, 0x100000c0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6d6888 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x6d688c | if ((register, 0x108, 1)) goto (ram, 0x6d6a08, 1) |  | (ram, 0x6d6a08, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6d6890 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 14 | 0x6d6890 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6d6894 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x3, 1) | inferred |
| 16 | 0x6d6898 | if ((register, 0x108, 1)) goto (ram, 0x6d6948, 1) |  | (ram, 0x6d6948, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6d689c | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x2, 1) | inferred |
| 18 | 0x6d68a0 | if ((register, 0x108, 1)) goto (ram, 0x6d6958, 1) |  | (ram, 0x6d6958, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6d68a4 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x1, 1) | inferred |
| 20 | 0x6d68a8 | if ((register, 0x108, 1)) goto (ram, 0x6d6a08, 1) |  | (ram, 0x6d6a08, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6d68ac | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6d68ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 23 | 0x6d68b0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d68b0 | if ((unique, 0x31600, 1)) goto (ram, 0x6d6a08, 1) |  | (ram, 0x6d6a08, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x6d68b8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x6d68b8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 27 | 0x6d68b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x32, 8) | inferred |
| 28 | 0x6d68c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6d68c0 | (unique, 0x100000e8, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6d68c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e8, 8), (const, 0x18, 8) | inferred |
| 31 | 0x6d68c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002b9, 8) | exact |
| 32 | 0x6d68c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 33 | 0x6d68c4 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6d68c4 | (unique, 0x10000100, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6d68c4 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6d68c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000100, 8), (const, 0x4, 8) | inferred |
| 37 | 0x6d68c8 | (unique, 0x10000110, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6d68c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000110, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6d68cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x6d68cc | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 41 | 0x6d68cc | (unique, 0xe300, 8) = ptradd((unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6d68d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 43 | 0x6d68d4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6d68d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x6d68d8 | (unique, 0x3b500, 8) = phi((unique, 0x100005b2, 8), (unique, 0x100005ba, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005b2, 8), (unique, 0x100005ba, 8) | inferred |
| 46 | 0x6d68d8 | (unique, 0x100005b2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005b2, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x6d68d8 | (unique, 0x100005ba, 8) = copy((unique, 0x1000061a, 8)) | (unique, 0x100005ba, 8) | (unique, 0x1000061a, 8) | inferred |
| 48 | 0x6d68d8 | (unique, 0x1000061a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000061a, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x6d68dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003fa, 8) | exact |
| 50 | 0x6d68dc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 51 | 0x6d68dc | (unique, 0x10000130, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6d68dc | (unique, 0x10000138, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6d68dc | (unique, 0x100002d1, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6d68dc | (unique, 0x100002d9, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6d68dc | (unique, 0x100003fa, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6d68dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d9, 8), (const, 0x4, 8) | inferred |
| 57 | 0x6d68e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6d68e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 59 | 0x6d68ec | (unique, 0x10000622, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x10000622, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x6d68ec | (register, 0x5000, 4) = cast((unique, 0x10000622, 4)) | (register, 0x5000, 4) | (unique, 0x10000622, 4) | inferred |
| 61 | 0x6d68f0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 62 | 0x6d68f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000040a, 8) | exact |
| 63 | 0x6d68f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 64 | 0x6d68f4 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6d68f4 | (unique, 0x10000301, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6d68f4 | (unique, 0x10000309, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6d68f4 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6d68f4 | (unique, 0x10000412, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6d68f4 | (unique, 0x10000422, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6d68f4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000412, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000412, 8), (const, 0xc, 8) | inferred |
| 71 | 0x6d68f4 | (unique, 0x100004ca, 8) = ptrsub((unique, 0x10000422, 8), (const, 0xc, 8)) | (unique, 0x100004ca, 8) | (unique, 0x10000422, 8), (const, 0xc, 8) | inferred |
| 72 | 0x6d68f4 | (unique, 0x10000502, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (unique, 0x100004ca, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6d68f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000502, 8), (const, 0x4, 8) | inferred |
| 74 | 0x6d68fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | inferred |
| 75 | 0x6d6900 | (stack, 0xfffffffffffffe70, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe70, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x6d6904 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 77 | 0x6d6904 | if ((unique, 0x177b00, 1)) goto (ram, 0x6d6908, 1) |  | (ram, 0x6d6908, 1), (unique, 0x177b00, 1) | inferred |
| 78 | 0x6d6904 | (unique, 0x100005c2, 4) = copy((register, 0x5040, 4)) | (unique, 0x100005c2, 4) | (register, 0x5040, 4) | inferred |
| 79 | 0x6d6904 | (unique, 0x100005c6, 4) = copy((register, 0x5060, 4)) | (unique, 0x100005c6, 4) | (register, 0x5060, 4) | inferred |
| 80 | 0x6d6908 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 81 | 0x6d6908 | (register, 0x5000, 4) = phi((unique, 0x100005c2, 4), (unique, 0x100005c6, 4)) | (register, 0x5000, 4) | (unique, 0x100005c2, 4), (unique, 0x100005c6, 4) | inferred |
| 82 | 0x6d690c | (ram, 0x32b8a0, 8)((unique, 0x10000626, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000626, 8) | inferred |
| 83 | 0x6d690c | (stack, 0xfffffffffffffe68, 4) = indirect((register, 0x5000, 4), (const, 0xef, 4)) | (stack, 0xfffffffffffffe68, 4) | (register, 0x5000, 4), (const, 0xef, 4) | inferred |
| 84 | 0x6d690c | (stack, 0xfffffffffffffe6c, 4) = indirect((register, 0x5020, 4), (const, 0xef, 4)) | (stack, 0xfffffffffffffe6c, 4) | (register, 0x5020, 4), (const, 0xef, 4) | inferred |
| 85 | 0x6d690c | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0xef, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0xef, 4) | inferred |
| 86 | 0x6d690c | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0xef, 4) | inferred |
| 87 | 0x6d690c | (unique, 0x10000626, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000626, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x6d6910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x6d6910 | (unique, 0x10000150, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6d6910 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000150, 8), (const, 0x18, 8) | inferred |
| 91 | 0x6d691c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 92 | 0x6d6920 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6d6924 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 94 | 0x6d6924 | (unique, 0x3b500, 8) = phi((unique, 0x10000592, 8), (unique, 0x1000059a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000592, 8), (unique, 0x1000059a, 8) | inferred |
| 95 | 0x6d6924 | (unique, 0x10000592, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000592, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x6d6924 | (unique, 0x1000059a, 8) = copy((unique, 0x1000062e, 8)) | (unique, 0x1000059a, 8) | (unique, 0x1000062e, 8) | inferred |
| 97 | 0x6d6924 | (unique, 0x1000062e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000062e, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x6d6928 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000432, 8) | exact |
| 99 | 0x6d6928 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 100 | 0x6d6928 | (unique, 0x10000168, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6d6928 | (unique, 0x10000170, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6d6928 | (unique, 0x10000321, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6d6928 | (unique, 0x10000329, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6d6928 | (unique, 0x10000432, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (unique, 0x10000321, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6d6928 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000329, 8), (const, 0x4, 8) | inferred |
| 106 | 0x6d692c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x6d692c | (unique, 0x10000180, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6d692c | (unique, 0x10000339, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6d692c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000339, 8), (const, 0x8, 8) | inferred |
| 110 | 0x6d6930 | (unique, 0x190f00, 4) = float_mult((unique, 0x10000636, 4), (register, 0x5100, 4)) | (unique, 0x190f00, 4) | (unique, 0x10000636, 4), (register, 0x5100, 4) | inferred |
| 111 | 0x6d6930 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 112 | 0x6d6930 | (unique, 0x10000636, 4) = cast((stack, 0xfffffffffffffe68, 4)) | (unique, 0x10000636, 4) | (stack, 0xfffffffffffffe68, 4) | inferred |
| 113 | 0x6d6934 | (unique, 0x190f00, 4) = float_mult((stack, 0xfffffffffffffe6c, 4), (register, 0x5100, 4)) | (unique, 0x190f00, 4) | (stack, 0xfffffffffffffe6c, 4), (register, 0x5100, 4) | inferred |
| 114 | 0x6d6934 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 115 | 0x6d6938 | (unique, 0x190f00, 4) = float_mult((stack, 0xfffffffffffffe70, 4), (register, 0x5100, 4)) | (unique, 0x190f00, 4) | (stack, 0xfffffffffffffe70, 4), (register, 0x5100, 4) | inferred |
| 116 | 0x6d6938 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 117 | 0x6d693c | *((unique, 0x10000349, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000349, 8), (register, 0x5000, 4) | exact |
| 118 | 0x6d693c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 119 | 0x6d693c | (unique, 0x10000190, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6d693c | (unique, 0x10000198, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6d693c | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6d693c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000198, 8), (const, 0x4, 8) | inferred |
| 123 | 0x6d6940 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 124 | 0x6d6940 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6d6940 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | inferred |
| 126 | 0x6d6944 | branch((ram, 0x6d6a24, 1)) |  | (ram, 0x6d6a24, 1) | inferred |
| 127 | 0x6d6948 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x6d6948 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 129 | 0x6d6948 | (unique, 0x10000361, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6d6948 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000361, 8), (const, 0x8, 8) | inferred |
| 131 | 0x6d694c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 132 | 0x6d694c | (unique, 0x100001c8, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6d694c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c8, 8), (const, 0x8, 8) | inferred |
| 134 | 0x6d6950 | (unique, 0x1000051a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000051a, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 135 | 0x6d6950 | (unique, 0x10000522, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0x1000051a, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6d6950 | (unique, 0x1000052a, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (unique, 0x10000522, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6d6950 | (unique, 0x10000532, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000532, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 138 | 0x6d6950 | (unique, 0x1000053a, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (unique, 0x10000532, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6d6950 | (unique, 0x10000542, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x4, 8)) | (unique, 0x10000542, 8) | (unique, 0x1000053a, 8), (const, 0x4, 8) | inferred |
| 140 | 0x6d6950 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 141 | 0x6d6950 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000052a, 8) | exact |
| 142 | 0x6d6950 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000542, 8) | exact |
| 143 | 0x6d6954 | branch((ram, 0x6d6a20, 1)) |  | (ram, 0x6d6a20, 1) | inferred |
| 144 | 0x6d6958 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x6d6958 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 146 | 0x6d695c | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6d695c | if ((unique, 0x31600, 1)) goto (ram, 0x6d6a08, 1) |  | (ram, 0x6d6a08, 1), (unique, 0x31600, 1) | inferred |
| 148 | 0x6d6960 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | inferred |
| 149 | 0x6d6964 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | inferred |
| 150 | 0x6d6968 | (ram, 0x319040, 8)((unique, 0x23700, 8)) |  | (ram, 0x319040, 8), (unique, 0x23700, 8) | inferred |
| 151 | 0x6d6968 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x18a, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x18a, 4) | inferred |
| 152 | 0x6d6968 | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x18a, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x18a, 4) | inferred |
| 153 | 0x6d6968 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x18a, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x18a, 4) | inferred |
| 154 | 0x6d6968 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x18a, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x18a, 4) | inferred |
| 155 | 0x6d6968 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x18a, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x18a, 4) | inferred |
| 156 | 0x6d6968 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x18a, 4) | inferred |
| 157 | 0x6d6970 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 158 | 0x6d6970 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 159 | 0x6d6970 | (unique, 0xbe00, 8) = ptrsub((register, 0x40c0, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x32, 8) | inferred |
| 160 | 0x6d697c | (unique, 0x1000008f, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000008f, 12) | (const, 0x1b1, 4), (unique, 0x10000208, 8) | exact |
| 161 | 0x6d697c | (unique, 0x10000208, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6d6980 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x6d6980 | (unique, 0x10000210, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6d6980 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000210, 8), (const, 0x18, 8) | inferred |
| 165 | 0x6d6984 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 166 | 0x6d6984 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 167 | 0x6d6984 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 168 | 0x6d6988 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | inferred |
| 169 | 0x6d698c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x6d698c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 171 | 0x6d6998 | (unique, 0x10000389, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6d6998 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000389, 8), (const, 0x18, 8) | inferred |
| 173 | 0x6d699c | (unique, 0x10000399, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6d699c | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000399, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6d699c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000045a, 8), (const, 0xc, 8) | inferred |
| 176 | 0x6d69a0 | (ram, 0x320990, 8)((unique, 0x23700, 8), (unique, 0x100005d2, 12), (register, 0x4008, 8), (unique, 0x100005de, 8), (unique, 0x100005e6, 8), (unique, 0x23700, 8), (const, 0x49742400, 4)) |  | (ram, 0x320990, 8), (unique, 0x23700, 8), (unique, 0x100005d2, 12),... | inferred |
| 177 | 0x6d69a0 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x1c9, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x1c9, 4) | inferred |
| 178 | 0x6d69a0 | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x1c9, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x1c9, 4) | inferred |
| 179 | 0x6d69a0 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x1c9, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x1c9, 4) | inferred |
| 180 | 0x6d69a0 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x1c9, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x1c9, 4) | inferred |
| 181 | 0x6d69a0 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x1c9, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x1c9, 4) | inferred |
| 182 | 0x6d69a0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1c9, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1c9, 4) | inferred |
| 183 | 0x6d69a0 | (unique, 0x100005d2, 12) = cast((unique, 0x1000008f, 12)) | (unique, 0x100005d2, 12) | (unique, 0x1000008f, 12) | inferred |
| 184 | 0x6d69a0 | (unique, 0x100005de, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100005de, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 185 | 0x6d69a0 | (unique, 0x100005e6, 8) = cast((register, 0x4018, 8)) | (unique, 0x100005e6, 8) | (register, 0x4018, 8) | inferred |
| 186 | 0x6d69a8 | (register, 0x108, 1) = int_equal((unique, 0x100005ee, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x100005ee, 4), (const, 0x2, 4) | inferred |
| 187 | 0x6d69a8 | (unique, 0x100005ee, 4) = cast((stack, 0xfffffffffffffe68, 4)) | (unique, 0x100005ee, 4) | (stack, 0xfffffffffffffe68, 4) | inferred |
| 188 | 0x6d69ac | if ((register, 0x108, 1)) goto (ram, 0x6d6a08, 1) |  | (ram, 0x6d6a08, 1), (register, 0x108, 1) | inferred |
| 189 | 0x6d69b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x6d69b0 | (unique, 0x10000240, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6d69b0 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6d69b0 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6d69b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000046a, 8), (const, 0x18, 8) | inferred |
| 194 | 0x6d69b4 | (unique, 0x10000250, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6d69b4 | (unique, 0x100003b9, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6d69b4 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x100003b9, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6d69b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000047a, 8), (const, 0x8, 8) | inferred |
| 198 | 0x6d69c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 199 | 0x6d69c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6d69c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 201 | 0x6d69c8 | (unique, 0x3b500, 8) = phi((unique, 0x100005a2, 8), (unique, 0x100005aa, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005a2, 8), (unique, 0x100005aa, 8) | inferred |
| 202 | 0x6d69c8 | (unique, 0x100005a2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005a2, 8) | (unique, 0x23700, 8) | inferred |
| 203 | 0x6d69c8 | (unique, 0x100005aa, 8) = copy((unique, 0x100005f2, 8)) | (unique, 0x100005aa, 8) | (unique, 0x100005f2, 8) | inferred |
| 204 | 0x6d69c8 | (unique, 0x100005f2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005f2, 8) | (unique, 0x23700, 8) | inferred |
| 205 | 0x6d69cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000048a, 8) | exact |
| 206 | 0x6d69cc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 207 | 0x6d69cc | (unique, 0x10000268, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6d69cc | (unique, 0x10000270, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 209 | 0x6d69cc | (unique, 0x100003c9, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 210 | 0x6d69cc | (unique, 0x100003d1, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 211 | 0x6d69cc | (unique, 0x1000048a, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x100003c9, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6d69cc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003d1, 8), (const, 0x4, 8) | inferred |
| 213 | 0x6d69d0 | (register, 0x5000, 4) = float_sub((stack, 0xfffffffffffffe6c, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffe6c, 4), (register, 0x5040, 4) | inferred |
| 214 | 0x6d69d4 | (register, 0x5040, 4) = float_sub((stack, 0xfffffffffffffe78, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xfffffffffffffe78, 4), (register, 0x5040, 4) | inferred |
| 215 | 0x6d69d8 | (register, 0x5020, 4) = float_sub((stack, 0xfffffffffffffe70, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (stack, 0xfffffffffffffe70, 4), (register, 0x5080, 4) | inferred |
| 216 | 0x6d69dc | (register, 0x5060, 4) = float_sub((stack, 0xfffffffffffffe7c, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (stack, 0xfffffffffffffe7c, 4), (register, 0x5080, 4) | inferred |
| 217 | 0x6d69e0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 218 | 0x6d69e4 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 219 | 0x6d69e8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 220 | 0x6d69e8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 221 | 0x6d69ec | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 222 | 0x6d69ec | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 223 | 0x6d69f0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 224 | 0x6d69f4 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 225 | 0x6d69f8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 226 | 0x6d69fc | if ((register, 0x100, 1)) goto (ram, 0x6d6a10, 1) |  | (ram, 0x6d6a10, 1), (register, 0x100, 1) | inferred |
| 227 | 0x6d6a00 | (unique, 0x10000602, 8) = int_or((unique, 0x100005fa, 8), (const, 0x4, 8)) | (unique, 0x10000602, 8) | (unique, 0x100005fa, 8), (const, 0x4, 8) | inferred |
| 228 | 0x6d6a00 | (unique, 0x100005fa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005fa, 8) | (unique, 0x23700, 8) | inferred |
| 229 | 0x6d6a00 | (register, 0x4040, 8) = cast((unique, 0x10000602, 8)) | (register, 0x4040, 8) | (unique, 0x10000602, 8) | inferred |
| 230 | 0x6d6a04 | branch((ram, 0x6d6a14, 1)) |  | (ram, 0x6d6a14, 1) | inferred |
| 231 | 0x6d6a08 | (stack, 0xfffffffffffffe68, 4) = phi((stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (st... | inferred |
| 232 | 0x6d6a08 | (stack, 0xfffffffffffffe6c, 4) = phi((stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (st... | inferred |
| 233 | 0x6d6a08 | (stack, 0xfffffffffffffe70, 4) = phi((stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (st... | inferred |
| 234 | 0x6d6a08 | (stack, 0xffffffffffffffa8, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 235 | 0x6d6a08 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 236 | 0x6d6a0c | branch((ram, 0x6d6a28, 1)) |  | (ram, 0x6d6a28, 1) | inferred |
| 237 | 0x6d6a10 | (unique, 0x100003e1, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe68, 8)) | (unique, 0x100003e1, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | inferred |
| 238 | 0x6d6a10 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x4, 8)) | (unique, 0x1000049a, 8) | (unique, 0x100003e1, 8), (const, 0x4, 8) | inferred |
| 239 | 0x6d6a10 | (unique, 0x23700, 8) = ptradd((unique, 0x1000049a, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000049a, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 240 | 0x6d6a14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 241 | 0x6d6a14 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 242 | 0x6d6a14 | (unique, 0x100004aa, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 243 | 0x6d6a14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004aa, 8), (const, 0x8, 8) | inferred |
| 244 | 0x6d6a18 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 245 | 0x6d6a18 | (unique, 0x10000290, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 246 | 0x6d6a18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000290, 8), (const, 0x8, 8) | inferred |
| 247 | 0x6d6a1c | (unique, 0x1000054a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 248 | 0x6d6a1c | (unique, 0x10000552, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x1000054a, 8), (const, 0x0, 8) | inferred |
| 249 | 0x6d6a1c | (unique, 0x1000055a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000055a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 250 | 0x6d6a1c | (unique, 0x10000562, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x4, 8)) | (unique, 0x10000562, 8) | (unique, 0x1000055a, 8), (const, 0x4, 8) | inferred |
| 251 | 0x6d6a1c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 252 | 0x6d6a1c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000552, 8) | exact |
| 253 | 0x6d6a1c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000562, 8) | exact |
| 254 | 0x6d6a20 | *((unique, 0x10000572, 8)) = (unique, 0x10000612, 4) |  | (const, 0x1b1, 4), (unique, 0x10000572, 8), (unique, 0x10000612, 4) | exact |
| 255 | 0x6d6a20 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 256 | 0x6d6a20 | (stack, 0xfffffffffffffe68, 4) = phi((stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4) | inferred |
| 257 | 0x6d6a20 | (stack, 0xfffffffffffffe6c, 4) = phi((stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4) | inferred |
| 258 | 0x6d6a20 | (stack, 0xfffffffffffffe70, 4) = phi((stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4) | inferred |
| 259 | 0x6d6a20 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (register, 0x4040, 8) | inferred |
| 260 | 0x6d6a20 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 261 | 0x6d6a20 | (register, 0x4044, 4) = subpiece((unique, 0x1000058a, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x1000058a, 8), (const, 0x0, 4) | inferred |
| 262 | 0x6d6a20 | (unique, 0x1000056a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 263 | 0x6d6a20 | (unique, 0x10000572, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (unique, 0x1000056a, 8), (const, 0x0, 8) | inferred |
| 264 | 0x6d6a20 | (unique, 0x1000057a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000057a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 265 | 0x6d6a20 | (unique, 0x10000582, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x4, 8)) | (unique, 0x10000582, 8) | (unique, 0x1000057a, 8), (const, 0x4, 8) | inferred |
| 266 | 0x6d6a20 | *((unique, 0x10000582, 8)) = (unique, 0x10000616, 4) |  | (const, 0x1b1, 4), (unique, 0x10000582, 8), (unique, 0x10000616, 4) | exact |
| 267 | 0x6d6a20 | (unique, 0x1000058a, 8) = int_right((unique, 0x1000060a, 8), (const, 0x20, 4)) | (unique, 0x1000058a, 8) | (unique, 0x1000060a, 8), (const, 0x20, 4) | inferred |
| 268 | 0x6d6a20 | (unique, 0x1000060a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000060a, 8) | (register, 0x4040, 8) | inferred |
| 269 | 0x6d6a20 | (unique, 0x10000612, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000612, 4) | (register, 0x4040, 4) | inferred |
| 270 | 0x6d6a20 | (unique, 0x10000616, 4) = cast((register, 0x4044, 4)) | (unique, 0x10000616, 4) | (register, 0x4044, 4) | inferred |
| 271 | 0x6d6a24 | (stack, 0xfffffffffffffe68, 4) = phi((stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4) | inferred |
| 272 | 0x6d6a24 | (stack, 0xfffffffffffffe6c, 4) = phi((stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4) | inferred |
| 273 | 0x6d6a24 | (stack, 0xfffffffffffffe70, 4) = phi((stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4) | inferred |
| 274 | 0x6d6a24 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 275 | 0x6d6a24 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 276 | 0x6d6a28 | (unique, 0x1000063a, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x1000063a, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 277 | 0x6d6a28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 278 | 0x6d6a28 | (stack, 0xfffffffffffffe68, 4) = phi((stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4) | inferred |
| 279 | 0x6d6a28 | (stack, 0xfffffffffffffe6c, 4) = phi((stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4) | inferred |
| 280 | 0x6d6a28 | (stack, 0xfffffffffffffe70, 4) = phi((stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4) | inferred |
| 281 | 0x6d6a28 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 282 | 0x6d6a28 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 283 | 0x6d6a28 | (unique, 0xc200, 8) = cast((unique, 0x1000063a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000063a, 8) | inferred |
| 284 | 0x6d6a30 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 285 | 0x6d6a34 | if ((register, 0x108, 1)) goto (ram, 0x6d6a58, 1) |  | (ram, 0x6d6a58, 1), (register, 0x108, 1) | inferred |
| 286 | 0x6d6a54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 287 | 0x6d6a54 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 288 | 0x6d6a58 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 289 | 0x6d6a58 | return  |  | (const, 0x1, 4) | inferred |
| 290 | 0x6d6a58 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x171, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x171, 4) | inferred |
| 291 | 0x6d6a58 | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x171, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x171, 4) | inferred |
| 292 | 0x6d6a58 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x171, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x171, 4) | inferred |
| 293 | 0x6d6a58 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x171, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -408 | local_198 | undefined4 | local | 0 | 0 | 0 |
| -404 | local_194 | undefined4 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined4 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined8 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6840\n0x6d6880"]
    BB1["Block 1\n0x6d6884\n0x6d688c"]
    BB2["Block 2\n0x6d6890\n0x6d6898"]
    BB3["Block 3\n0x6d6948\n0x6d6954"]
    BB4["Block 4\n0x6d689c\n0x6d68a0"]
    BB5["Block 5\n0x6d6958\n0x6d695c"]
    BB6["Block 6\n0x6d6960\n0x6d69ac"]
    BB7["Block 7\n0x6d69b0\n0x6d69c8"]
    BB8["Block 8\n0x6d69c8\n0x6d69c8"]
    BB9["Block 9\n0x6d69c8\n0x6d69fc"]
    BB10["Block 10\n0x6d6a10\n0x6d6a10"]
    BB11["Block 11\n0x6d6a00\n0x6d6a04"]
    BB12["Block 12\n0x6d6a14\n0x6d6a1c"]
    BB13["Block 13\n0x6d6a20\n0x6d6a20"]
    BB14["Block 14\n0x6d68a4\n0x6d68a8"]
    BB15["Block 15\n0x6d68ac\n0x6d68b0"]
    BB16["Block 16\n0x6d68b4\n0x6d68d8"]
    BB17["Block 17\n0x6d68d8\n0x6d68d8"]
    BB18["Block 18\n0x6d68d8\n0x6d6904"]
    BB19["Block 19\n0x6d6904\n0x6d6904"]
    BB20["Block 20\n0x6d6908\n0x6d6924"]
    BB21["Block 21\n0x6d6924\n0x6d6924"]
    BB22["Block 22\n0x6d6924\n0x6d6944"]
    BB23["Block 23\n0x6d6a24\n0x6d6a24"]
    BB24["Block 24\n0x6d6a08\n0x6d6a0c"]
    BB25["Block 25\n0x6d6a28\n0x6d6a34"]
    BB26["Block 26\n0x6d6a58\n0x6d6a58"]
    BB27["Block 27\n0x6d6a38\n0x6d6a54"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB13
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB24
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB23
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d6840 | 0x6d6880 | 0 | 2 |
| 1 | 0x6d6884 | 0x6d688c | 1 | 2 |
| 2 | 0x6d6890 | 0x6d6898 | 2 | 2 |
| 3 | 0x6d6948 | 0x6d6954 | 1 | 1 |
| 4 | 0x6d689c | 0x6d68a0 | 1 | 2 |
| 5 | 0x6d6958 | 0x6d695c | 1 | 2 |
| 6 | 0x6d6960 | 0x6d69ac | 1 | 2 |
| 7 | 0x6d69b0 | 0x6d69c8 | 1 | 2 |
| 8 | 0x6d69c8 | 0x6d69c8 | 1 | 1 |
| 9 | 0x6d69c8 | 0x6d69fc | 2 | 2 |
| 10 | 0x6d6a10 | 0x6d6a10 | 1 | 1 |
| 11 | 0x6d6a00 | 0x6d6a04 | 1 | 1 |
| 12 | 0x6d6a14 | 0x6d6a1c | 2 | 1 |
| 13 | 0x6d6a20 | 0x6d6a20 | 2 | 1 |
| 14 | 0x6d68a4 | 0x6d68a8 | 1 | 2 |
| 15 | 0x6d68ac | 0x6d68b0 | 1 | 2 |
| 16 | 0x6d68b4 | 0x6d68d8 | 1 | 2 |
| 17 | 0x6d68d8 | 0x6d68d8 | 1 | 1 |
| 18 | 0x6d68d8 | 0x6d6904 | 2 | 2 |
| 19 | 0x6d6904 | 0x6d6904 | 1 | 1 |
| 20 | 0x6d6908 | 0x6d6924 | 2 | 2 |
| 21 | 0x6d6924 | 0x6d6924 | 1 | 1 |
| 22 | 0x6d6924 | 0x6d6944 | 2 | 1 |
| 23 | 0x6d6a24 | 0x6d6a24 | 2 | 1 |
| 24 | 0x6d6a08 | 0x6d6a0c | 5 | 1 |
| 25 | 0x6d6a28 | 0x6d6a34 | 2 | 2 |
| 26 | 0x6d6a58 | 0x6d6a58 | 1 | 0 |
| 27 | 0x6d6a38 | 0x6d6a54 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6840\n0x6d6883"]
    BB1["Block 1\n0x6d6884\n0x6d688f"]
    BB2["Block 2\n0x6d6890\n0x6d689b"]
    BB3["Block 3\n0x6d689c\n0x6d68a3"]
    BB4["Block 4\n0x6d68a4\n0x6d68ab"]
    BB5["Block 5\n0x6d68ac\n0x6d68b3"]
    BB6["Block 6\n0x6d68b4\n0x6d6947"]
    BB7["Block 7\n0x6d6948\n0x6d6957"]
    BB8["Block 8\n0x6d6958\n0x6d695f"]
    BB9["Block 9\n0x6d6960\n0x6d69af"]
    BB10["Block 10\n0x6d69b0\n0x6d69ff"]
    BB11["Block 11\n0x6d6a00\n0x6d6a07"]
    BB12["Block 12\n0x6d6a08\n0x6d6a0f"]
    BB13["Block 13\n0x6d6a10\n0x6d6a13"]
    BB14["Block 14\n0x6d6a14\n0x6d6a1f"]
    BB15["Block 15\n0x6d6a20\n0x6d6a23"]
    BB16["Block 16\n0x6d6a24\n0x6d6a27"]
    BB17["Block 17\n0x6d6a28\n0x6d6a37"]
    BB18["Block 18\n0x6d6a38\n0x6d6a57"]
    BB19["Block 19\n0x6d6a58\n0x6d6a5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB16
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d6840 | 0x6d6883 | 17 |
| 1 | 0x6d6884 | 0x6d688f | 3 |
| 2 | 0x6d6890 | 0x6d689b | 3 |
| 3 | 0x6d689c | 0x6d68a3 | 2 |
| 4 | 0x6d68a4 | 0x6d68ab | 2 |
| 5 | 0x6d68ac | 0x6d68b3 | 2 |
| 6 | 0x6d68b4 | 0x6d6947 | 37 |
| 7 | 0x6d6948 | 0x6d6957 | 4 |
| 8 | 0x6d6958 | 0x6d695f | 2 |
| 9 | 0x6d6960 | 0x6d69af | 20 |
| 10 | 0x6d69b0 | 0x6d69ff | 20 |
| 11 | 0x6d6a00 | 0x6d6a07 | 2 |
| 12 | 0x6d6a08 | 0x6d6a0f | 2 |
| 13 | 0x6d6a10 | 0x6d6a13 | 1 |
| 14 | 0x6d6a14 | 0x6d6a1f | 3 |
| 15 | 0x6d6a20 | 0x6d6a23 | 1 |
| 16 | 0x6d6a24 | 0x6d6a27 | 1 |
| 17 | 0x6d6a28 | 0x6d6a37 | 4 |
| 18 | 0x6d6a38 | 0x6d6a57 | 8 |
| 19 | 0x6d6a58 | 0x6d6a5b | 1 |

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
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 4 | 14 |
| 14 | 15 |
| 15 | 16 |
| 18 | 19 |
| 18 | 20 |
| 0 | 24 |
| 25 | 26 |
| 25 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pCoverPoint | CCoverPoint * |
| parameter | ResultCoors | CVector * |
| parameter | TargetCoors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x10000349, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319040, 8) |
| call_arg | callee: (ram, 0x320990, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000572, 8) |
| global_write | addr: (unique, 0x10000582, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FindCoordinatesCoverPoint["FindCoordinatesCoverPoint"]
    FindCoordinatesCoverPoint_caller["FindCoordinatesCoverPoint"]
    FindCoordinatesCoverPoint_caller --> FindCoordinatesCoverPoint
    None_callee[""]
    FindCoordinatesCoverPoint -->|"call"| None_callee
    Normalise_callee["Normalise"]
    FindCoordinatesCoverPoint -->|"call"| Normalise_callee
    Empty_callee["Empty"]
    FindCoordinatesCoverPoint -->|"call"| Empty_callee
    FindCoverPointsBehindBox_callee["FindCoverPointsBehindBox"]
    FindCoordinatesCoverPoint -->|"call"| FindCoverPointsBehindBox_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    FindCoordinatesCoverPoint -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindCoordinatesCoverPoint` | `CCover` | `0x31f8d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6d6860` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6d690c` | No | Yes | Normalise |
| `Empty` | `CPointList` | `0x319040` | `0x6d6968` | No | Yes | Empty |
| `FindCoverPointsBehindBox` | `CFormation` | `0x320990` | `0x6d69a0` | No | Yes | FindCoverPointsBehindBox |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6d6a58` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940d18` | — | — | DATA | No | Yes |
| `0x31f8dc` | CCover::FindCoordinatesCoverPoint | CCover | COMPUTED_CALL | Yes | Yes |
| `0x87e9b0` | — | — | INDIRECTION | No | Yes |
| `0x8e9f60` | — | — | DATA | No | Yes |

## Class Context: `CCover`

```mermaid
classDiagram
    class CCover {
        undefined ?
        FindCoordinatesCoverPoint()
        FindAndReserveCoverPoint()
        Update()
        Init()
        DoesCoverPointStillProvideCover()
    }
    note "No inheritance relations found"
```

