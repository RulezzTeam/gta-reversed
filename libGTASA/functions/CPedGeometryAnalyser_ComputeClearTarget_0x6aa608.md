# Function: `ComputeClearTarget`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeClearTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6aa608` |
| **Signature** | `void ComputeClearTarget(CPed * ped, CVector * vTarget, CVector * vClearTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 246 |
| **Body Range** | `0x6aa608` .. `0x6aa9df` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:2042
DWARF DIE: d9f05c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6aa608
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: void ComputeClearTarget(CPed * ped, CVector * vTarget, CVector * vClearTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LiesInsideBoundingBox @ 0x6aa9e0 | CPedGeometryAnalyser
 * CALLEE: GetIsLineOfSightClear @ 0x6a9868 | CPedGeometryAnalyser
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: undefined8 | undefined8
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGeometryAnalyser.cpp:2042
   DWARF DIE: d9f05c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedGeometryAnalyser::ComputeClearTarget(CPed *ped,CVector *vTarget,CVector *vClearTarget)

{
  CSimpleTransform *vecStart;
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  bool bVar3;
  CMatrix *pCVar4;
  CPedIntelligence *pCVar5;
  int iVar6;
  CEntity *pCVar7;
  long lVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  CVector local_98;
  CEntity *pCStack_88;
  CColPoint local_80;
  
                    /* Unresolved local var: CVector * vStart@[???]
                       Unresolved local var: CVector wInitial@[???]
                       Unresolved local var: int nCountLoops@[???]
                       Unresolved local var: bool bClear@[???]
                       Unresolved local var: int iMaxCountLoops@[???] */
  (vClearTarget->super_RwV3d).z = (vTarget->super_RwV3d).z;
  RVar2 = (vTarget->super_RwV3d).y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this)
                       Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  lVar8 = 0;
  (vClearTarget->super_RwV3d).x = (vTarget->super_RwV3d).x;
  (vClearTarget->super_RwV3d).y = RVar2;
  pCVar4 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int i@[???]
                       Unresolved local var: int N@[???]
                       Unresolved local var: CEntity * * ppVehicles@[???]
                       Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
  pCVar5 = ped->m_pPedIntelligence;
  vecStart = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    vecStart = (CSimpleTransform *)&pCVar4->tx;
  }
  do {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: CEntity * p@[???] */
    pCVar7 = *(CEntity **)((long)(pCVar5->m_vehicleScanner).super_CEntityScanner.m_entities + lVar8)
    ;
    if (pCVar7 != (CEntity *)0x0) {
                    /* Begin: lexical_block_1_1_0
                       Unresolved local var: CVector w@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (pCVar7->super_CPlaceable).m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar10 = (vClearTarget->super_RwV3d).y;
      uVar13 = (vClearTarget->super_RwV3d).z;
      pCVar1 = &(pCVar7->super_CPlaceable).m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar4->tx;
      }
      uVar20 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      fVar11 = (float)uVar20 - (float)uVar10;
      fVar14 = (float)((ulong)uVar20 >> 0x20) - (float)uVar13;
      fVar9 = (pCVar1->m_translate).super_RwV3d.x - (vClearTarget->super_RwV3d).x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: lexical_block_1_1_0_3
                       Unresolved local var: float fIntersectionLength@[???] */
      if (((fVar11 * fVar11 + fVar9 * fVar9 + fVar14 * fVar14 < 25.0) &&
          (bVar3 = LiesInsideBoundingBox(ped,vClearTarget,pCVar7), bVar3)) &&
         (bVar3 = GetIsLineOfSightClear(ped,vClearTarget,pCVar7,(float *)&local_98), !bVar3)) {
                    /* Begin: lexical_block_1_1_0_3_0
                       Unresolved local var: CVector w@[???]
                       Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        local_80.m_vecPosition.super_RwV3d.x =
             (vClearTarget->super_RwV3d).x - (vecStart->m_translate).super_RwV3d.x;
        local_80.m_vecPosition.super_RwV3d.y =
             (vClearTarget->super_RwV3d).y - (vecStart->m_translate).super_RwV3d.y;
        local_80.m_vecPosition.super_RwV3d.z =
             (vClearTarget->super_RwV3d).z - (vecStart->m_translate).super_RwV3d.z;
        CVector::Normalise(&local_80.m_vecPosition);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        fVar9 = local_98.super_RwV3d.x + ms_fPedNominalRadius;
        local_80.m_vecPosition.super_RwV3d.x = local_80.m_vecPosition.super_RwV3d.x * fVar9;
        local_80.m_vecPosition.super_RwV3d.y = fVar9 * local_80.m_vecPosition.super_RwV3d.y;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        (vClearTarget->super_RwV3d).x =
             (vClearTarget->super_RwV3d).x - local_80.m_vecPosition.super_RwV3d.x;
        (vClearTarget->super_RwV3d).y =
             (vClearTarget->super_RwV3d).y - local_80.m_vecPosition.super_RwV3d.y;
        (vClearTarget->super_RwV3d).z =
             (vClearTarget->super_RwV3d).z - local_80.m_vecPosition.super_RwV3d.z * fVar9;
      }
    }
    lVar8 = lVar8 + 8;
  } while (lVar8 != 0x80);
                    /* Begin: lexical_block_2
                       Unresolved local var: int i@[???]
                       Unresolved local var: int N@[???]
                       Unresolved local var: CEntity * * ppPeds@[???]
                       Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
  pCVar5 = ped->m_pPedIntelligence;
  lVar8 = 0;
  do {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: CEntity * p@[???] */
    pCVar7 = *(CEntity **)((long)(pCVar5->m_pedScanner).super_CEntityScanner.m_entities + lVar8);
    if (pCVar7 != (CEntity *)0x0) {
                    /* Begin: lexical_block_2_1_0
                       Unresolved local var: CVector w@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (pCVar7->super_CPlaceable).m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar12 = (vClearTarget->super_RwV3d).y;
      uVar15 = (vClearTarget->super_RwV3d).z;
      pCVar1 = &(pCVar7->super_CPlaceable).m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar4->tx;
      }
      uVar20 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      fVar11 = (float)uVar20 - (float)uVar12;
      fVar14 = (float)((ulong)uVar20 >> 0x20) - (float)uVar15;
      fVar9 = (pCVar1->m_translate).super_RwV3d.x - (vClearTarget->super_RwV3d).x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: lexical_block_2_1_0_3
                       Unresolved local var: float fIntersectionLength@[???] */
      if (((fVar11 * fVar11 + fVar9 * fVar9 + fVar14 * fVar14 < 25.0) &&
          (bVar3 = LiesInsideBoundingBox(ped,vClearTarget,pCVar7), bVar3)) &&
         (bVar3 = GetIsLineOfSightClear(ped,vClearTarget,pCVar7,(float *)&local_98), !bVar3)) {
                    /* Begin: lexical_block_2_1_0_3_0
                       Unresolved local var: CVector w@[???]
                       Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        local_80.m_vecPosition.super_RwV3d.x =
             (vClearTarget->super_RwV3d).x - (vecStart->m_translate).super_RwV3d.x;
        local_80.m_vecPosition.super_RwV3d.y =
             (vClearTarget->super_RwV3d).y - (vecStart->m_translate).super_RwV3d.y;
        local_80.m_vecPosition.super_RwV3d.z =
             (vClearTarget->super_RwV3d).z - (vecStart->m_translate).super_RwV3d.z;
        CVector::Normalise(&local_80.m_vecPosition);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        fVar9 = local_98.super_RwV3d.x + ms_fPedNominalRadius;
        local_80.m_vecPosition.super_RwV3d.x = local_80.m_vecPosition.super_RwV3d.x * fVar9;
        local_80.m_vecPosition.super_RwV3d.y = fVar9 * local_80.m_vecPosition.super_RwV3d.y;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        (vClearTarget->super_RwV3d).x =
             (vClearTarget->super_RwV3d).x - local_80.m_vecPosition.super_RwV3d.x;
        (vClearTarget->super_RwV3d).y =
             (vClearTarget->super_RwV3d).y - local_80.m_vecPosition.super_RwV3d.y;
        (vClearTarget->super_RwV3d).z =
             (vClearTarget->super_RwV3d).z - local_80.m_vecPosition.super_RwV3d.z * fVar9;
      }
    }
    lVar8 = lVar8 + 8;
  } while (lVar8 != 0x80);
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  local_98.super_RwV3d.x = (vecStart->m_translate).super_RwV3d.x - (vClearTarget->super_RwV3d).x;
  local_98.super_RwV3d.y = (vecStart->m_translate).super_RwV3d.y - (vClearTarget->super_RwV3d).y;
  local_98.super_RwV3d.z = (vecStart->m_translate).super_RwV3d.z - (vClearTarget->super_RwV3d).z;
  CVector::Normalise(&local_98);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  fVar9 = 5.0 / ms_fPedNominalRadius;
  local_98.super_RwV3d.x = ms_fPedNominalRadius * local_98.super_RwV3d.x;
  local_98.super_RwV3d.y = ms_fPedNominalRadius * local_98.super_RwV3d.y;
  local_98.super_RwV3d.z = ms_fPedNominalRadius * local_98.super_RwV3d.z;
  if (-1 < (int)fVar9) {
    iVar6 = -1;
    do {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector w@[???]
                       Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar17 = (vecStart->m_translate).super_RwV3d.y;
      uVar18 = (vecStart->m_translate).super_RwV3d.z;
      uVar19 = (vClearTarget->super_RwV3d).y;
      uVar21 = (vClearTarget->super_RwV3d).z;
      fVar11 = (vecStart->m_translate).super_RwV3d.x - (vClearTarget->super_RwV3d).x;
      fVar14 = (float)uVar17 - (float)uVar19;
      fVar16 = (float)uVar18 - (float)uVar21;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (25.0 <= fVar14 * fVar14 + fVar11 * fVar11 + fVar16 * fVar16) {
        return;
      }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if (fVar14 * local_98.super_RwV3d.y + local_98.super_RwV3d.x * fVar11 +
          fVar16 * local_98.super_RwV3d.z < 0.0) {
        return;
      }
                    /* Begin: lexical_block_5_3 - Disjoint
                       Unresolved local var: int iNoOfHitPoints@[???]
                       Begin: inline int ComputeBuildingHitPoints(CVector * vStart, CVector *
                       vTarget)
                       Unresolved local var: CEntity * pHitEntityTmp@[???]
                       Unresolved local var: CColPoint colPointTmp@[???] */
      CWorld::ProcessLineOfSight
                (&vecStart->m_translate,vClearTarget,&local_80,&pCStack_88,true,false,false,false,
                 true,false,false,false);
      if ((int)CWorld::ms_iProcessLineNumCrossings % 2 != 1) {
        return;
      }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      iVar6 = iVar6 + 1;
      (vClearTarget->super_RwV3d).x = local_98.super_RwV3d.x + (vClearTarget->super_RwV3d).x;
      (vClearTarget->super_RwV3d).y = local_98.super_RwV3d.y + (vClearTarget->super_RwV3d).y;
      (vClearTarget->super_RwV3d).z = local_98.super_RwV3d.z + (vClearTarget->super_RwV3d).z;
    } while (iVar6 < (int)fVar9);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6aa628` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6aa628` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6aa628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6aa638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4 | `0x6aa638` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6aa638` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6aa638` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6aa638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6aa63c` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6aa63c` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(unique, 0x100006ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6aa63c` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6aa63c` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(unique, 0x100006fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6aa63c` | **LOAD** | `(unique, 0x1000070c, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f4, 8)` | Load value from memory address |
| 13 | `0x6aa63c` | **LOAD** | `(unique, 0x10000710, 4)` | `(const, 0x1b1, 4), (unique, 0x10000704, 8)` | Load value from memory address |
| 14 | `0x6aa640` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6aa640` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6aa640` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6aa640` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000066c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6aa644` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x6aa64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071c, 8), (unique, 0x1000070c, 4)` | Store value to memory address |
| 20 | `0x6aa64c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6aa64c` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6aa64c` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6aa64c` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(unique, 0x10000714, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6aa64c` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6aa64c` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(unique, 0x10000724, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6aa64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072c, 8), (unique, 0x10000710, 4)` | Store value to memory address |
| 27 | `0x6aa650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6aa650` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6aa650` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6aa650` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0x1000048c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6aa650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000067c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6aa654` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6aa654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6aa65c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x6aa660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6aa668` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6aa668` | **COPY** | `(unique, 0x100007fc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 38 | `0x6aa668` | **COPY** | `(unique, 0x10000804, 8)` | `(unique, 0x1000080c, 8)` | Direct copy/assignment of a value |
| 39 | `0x6aa668` | **CAST** | `(unique, 0x1000080c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x6aa66c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x6aa66c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6aa66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6aa66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6aa66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6aa66c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6aa66c` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6aa66c` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6aa66c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007f4, 8), (unique, 0x100007fc, 8), (unique, 0x10000804...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6aa66c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4050, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6aa66c` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6aa66c` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(unique, 0x1000049c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6aa66c` | **INT_ADD** | `(unique, 0x1000081c, 8)` | `(unique, 0x10000814, 8), (register, 0x40c0, 8)` | Integer addition |
| 53 | `0x6aa66c` | **CAST** | `(unique, 0x10000814, 8)` | `(unique, 0x10000694, 8)` | Type cast without changing bit representation |
| 54 | `0x6aa66c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000081c, 8)` | Type cast without changing bit representation |
| 55 | `0x6aa670` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x6aa670` | **CBRANCH** | `` | `(ram, 0x6aa758, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6aa674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6aa674` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6aa674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6aa678` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6aa678` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000015c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6aa67c` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6aa67c` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(unique, 0x10000734, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6aa67c` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6aa67c` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(unique, 0x10000744, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6aa67c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000073c, 8)` | Load value from memory address |
| 67 | `0x6aa67c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000074c, 8)` | Load value from memory address |
| 68 | `0x6aa680` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c4, 8)` | Load value from memory address |
| 69 | `0x6aa680` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6aa680` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6aa684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6aa688` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x6aa68c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6aa68c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007e4, 8), (unique, 0x100007ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6aa68c` | **COPY** | `(unique, 0x100007e4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 76 | `0x6aa68c` | **COPY** | `(unique, 0x100007ec, 8)` | `(unique, 0x10000824, 8)` | Direct copy/assignment of a value |
| 77 | `0x6aa68c` | **CAST** | `(unique, 0x10000824, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 78 | `0x6aa690` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000082c, 8)` | Load value from memory address |
| 79 | `0x6aa690` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6aa690` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6aa690` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100004cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6aa690` | **CAST** | `(unique, 0x1000082c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 83 | `0x6aa694` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ac, 8)` | Load value from memory address |
| 84 | `0x6aa694` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6aa694` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6aa694` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(unique, 0x100004dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6aa698` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x10000834, 4)` | Floating-point subtraction |
| 88 | `0x6aa698` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (unique, 0x10000840, 4)` | Floating-point subtraction |
| 89 | `0x6aa698` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x6aa698` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000754, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x6aa698` | **INT_RIGHT** | `(unique, 0x10000754, 8)` | `(unique, 0x10000838, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x6aa698` | **CAST** | `(unique, 0x10000834, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 93 | `0x6aa698` | **CAST** | `(unique, 0x10000838, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 94 | `0x6aa698` | **CAST** | `(unique, 0x10000840, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 95 | `0x6aa69c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 96 | `0x6aa6a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 97 | `0x6aa6a0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 98 | `0x6aa6a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 99 | `0x6aa6a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x6aa6ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 101 | `0x6aa6b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| 102 | `0x6aa6b4` | **CBRANCH** | `` | `(ram, 0x6aa758, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6aa6c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6aa9e0, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 104 | `0x6aa6c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6aa6c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6aa6c4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6aa6c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6aa6c4` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6aa6c4` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6aa6c8` | **CBRANCH** | `` | `(ram, 0x6aa758, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 111 | `0x6aa6cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6aa6dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6a9868, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 113 | `0x6aa6dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6aa6dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6aa6dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6aa6dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6aa6dc` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6aa6dc` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6aa6dc` | **CAST** | `(unique, 0x10000844, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 120 | `0x6aa6e0` | **CBRANCH** | `` | `(ram, 0x6aa758, 1), (unique, 0x100000c1, 1)` | Conditional branch based on boolean condition |
| 121 | `0x6aa6e0` | **BOOL_NEGATE** | `(unique, 0x100000c1, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 122 | `0x6aa6e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e4, 8)` | Load value from memory address |
| 123 | `0x6aa6e4` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6aa6e4` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6aa6e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ec, 8)` | Load value from memory address |
| 126 | `0x6aa6e8` | **PTRSUB** | `(unique, 0x1000084c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6aa6e8` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6aa6e8` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000084c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x6aa6ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6aa6f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 131 | `0x6aa6f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x6aa6f8` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6aa6f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6aa6fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x6aa6fc` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6aa6fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6aa6fc` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x10000854, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x6aa700` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 139 | `0x6aa708` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x6aa708` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6aa708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6aa70c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x6aa70c` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6aa70c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6aa70c` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x1000085c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x6aa710` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 147 | `0x6aa718` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000864, 8)` | Direct function call |
| 148 | `0x6aa718` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6aa718` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6aa718` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6aa718` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6aa718` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6aa718` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6aa718` | **PTRSUB** | `(unique, 0x10000864, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x6aa728` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff68, 4), (ram, 0x98c1b0, 4)` | Floating-point addition |
| 156 | `0x6aa72c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 157 | `0x6aa734` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 158 | `0x6aa73c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000514, 8)` | Load value from memory address |
| 159 | `0x6aa73c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 160 | `0x6aa73c` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6aa73c` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6aa73c` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6aa73c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000020c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6aa740` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x6aa740` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6aa740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6aa744` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 168 | `0x6aa748` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 169 | `0x6aa74c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 170 | `0x6aa74c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 171 | `0x6aa750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052c, 8), (register, 0x5020, 4)` | Store value to memory address |
| 172 | `0x6aa750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 173 | `0x6aa750` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6aa750` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6aa750` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6aa750` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6aa750` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6aa750` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6aa750` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6aa750` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000234, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6aa754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 182 | `0x6aa754` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6aa754` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6aa754` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6aa754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000244, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6aa758` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 187 | `0x6aa758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x6aa758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x6aa758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x6aa758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x6aa758` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x6aa758` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x6aa75c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 194 | `0x6aa760` | **CBRANCH** | `` | `(ram, 0x6aa66c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x6aa760` | **COPY** | `(unique, 0x100007f4, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 196 | `0x6aa764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x6aa764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6aa768` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 199 | `0x6aa770` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 200 | `0x6aa770` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6aa770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6aa770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6aa770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x6aa770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6aa770` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x6aa770` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x6aa770` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6aa770` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6aa770` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(unique, 0x10000544, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6aa770` | **INT_ADD** | `(unique, 0x10000874, 8)` | `(unique, 0x1000086c, 8), (register, 0x40c0, 8)` | Integer addition |
| 211 | `0x6aa770` | **CAST** | `(unique, 0x1000086c, 8)` | `(unique, 0x100006bc, 8)` | Type cast without changing bit representation |
| 212 | `0x6aa770` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000874, 8)` | Type cast without changing bit representation |
| 213 | `0x6aa774` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 214 | `0x6aa774` | **CBRANCH** | `` | `(ram, 0x6aa85c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 215 | `0x6aa778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x6aa778` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6aa778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6aa77c` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6aa77c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000028c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6aa780` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6aa780` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(unique, 0x1000075c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6aa780` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6aa780` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x1000076c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6aa780` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000764, 8)` | Load value from memory address |
| 225 | `0x6aa780` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000774, 8)` | Load value from memory address |
| 226 | `0x6aa784` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056c, 8)` | Load value from memory address |
| 227 | `0x6aa784` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6aa784` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6aa788` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6aa78c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 231 | `0x6aa790` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 232 | `0x6aa790` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007d4, 8), (unique, 0x100007dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6aa790` | **COPY** | `(unique, 0x100007d4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 234 | `0x6aa790` | **COPY** | `(unique, 0x100007dc, 8)` | `(unique, 0x1000087c, 8)` | Direct copy/assignment of a value |
| 235 | `0x6aa790` | **CAST** | `(unique, 0x1000087c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 236 | `0x6aa794` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000884, 8)` | Load value from memory address |
| 237 | `0x6aa794` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6aa794` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6aa794` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000574, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6aa794` | **CAST** | `(unique, 0x10000884, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 241 | `0x6aa798` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d4, 8)` | Load value from memory address |
| 242 | `0x6aa798` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6aa798` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(unique, 0x100002cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6aa798` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(unique, 0x10000584, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6aa79c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x1000088c, 4)` | Floating-point subtraction |
| 246 | `0x6aa79c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (unique, 0x10000898, 4)` | Floating-point subtraction |
| 247 | `0x6aa79c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 248 | `0x6aa79c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000077c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x6aa79c` | **INT_RIGHT** | `(unique, 0x1000077c, 8)` | `(unique, 0x10000890, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 250 | `0x6aa79c` | **CAST** | `(unique, 0x1000088c, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 251 | `0x6aa79c` | **CAST** | `(unique, 0x10000890, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 252 | `0x6aa79c` | **CAST** | `(unique, 0x10000898, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 253 | `0x6aa7a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 254 | `0x6aa7a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 255 | `0x6aa7a4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 256 | `0x6aa7a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 257 | `0x6aa7a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 258 | `0x6aa7b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 259 | `0x6aa7b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| 260 | `0x6aa7b8` | **CBRANCH** | `` | `(ram, 0x6aa85c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 261 | `0x6aa7c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6aa9e0, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 262 | `0x6aa7c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6aa7c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6aa7c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6aa7c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6aa7c8` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6aa7c8` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6aa7cc` | **CBRANCH** | `` | `(ram, 0x6aa85c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 269 | `0x6aa7d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6aa7e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6a9868, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 271 | `0x6aa7e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6aa7e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6aa7e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6aa7e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6aa7e0` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6aa7e0` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6aa7e0` | **CAST** | `(unique, 0x1000089c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 278 | `0x6aa7e4` | **CBRANCH** | `` | `(ram, 0x6aa85c, 1), (unique, 0x100000c7, 1)` | Conditional branch based on boolean condition |
| 279 | `0x6aa7e4` | **BOOL_NEGATE** | `(unique, 0x100000c7, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 280 | `0x6aa7e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058c, 8)` | Load value from memory address |
| 281 | `0x6aa7e8` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6aa7e8` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6aa7ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000594, 8)` | Load value from memory address |
| 284 | `0x6aa7ec` | **PTRSUB** | `(unique, 0x100008a4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6aa7ec` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(unique, 0x100002e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6aa7ec` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x100008a4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 287 | `0x6aa7f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6aa7f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 289 | `0x6aa7fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x6aa7fc` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6aa7fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6aa800` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x6aa800` | **PTRSUB** | `(unique, 0x100008ac, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6aa800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000304, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6aa800` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x100008ac, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 296 | `0x6aa804` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 297 | `0x6aa80c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x6aa80c` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6aa80c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000314, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6aa810` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 301 | `0x6aa810` | **PTRSUB** | `(unique, 0x100008b4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6aa810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000324, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6aa810` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x100008b4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 304 | `0x6aa814` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 305 | `0x6aa81c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100008bc, 8)` | Direct function call |
| 306 | `0x6aa81c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6aa81c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6aa81c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6aa81c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6aa81c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6aa81c` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6aa81c` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 313 | `0x6aa82c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff68, 4), (ram, 0x98c1b0, 4)` | Floating-point addition |
| 314 | `0x6aa830` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 315 | `0x6aa838` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 316 | `0x6aa840` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100005bc, 8)` | Load value from memory address |
| 317 | `0x6aa840` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 318 | `0x6aa840` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6aa840` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6aa840` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6aa840` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000033c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x6aa844` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 323 | `0x6aa844` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6aa844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6aa848` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 326 | `0x6aa84c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 327 | `0x6aa850` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 328 | `0x6aa850` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 329 | `0x6aa854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d4, 8), (register, 0x5020, 4)` | Store value to memory address |
| 330 | `0x6aa854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 331 | `0x6aa854` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6aa854` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6aa854` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6aa854` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6aa854` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x6aa854` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6aa854` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x6aa854` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000364, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x6aa858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 340 | `0x6aa858` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6aa858` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6aa858` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x6aa858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000374, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6aa85c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 345 | `0x6aa85c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x6aa85c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x6aa85c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x6aa85c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x6aa85c` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6aa85c` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x6aa860` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 352 | `0x6aa864` | **CBRANCH** | `` | `(ram, 0x6aa770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 353 | `0x6aa868` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ec, 8)` | Load value from memory address |
| 354 | `0x6aa868` | **PTRSUB** | `(unique, 0x100008c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6aa868` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6aa868` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x100008c4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 357 | `0x6aa86c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f4, 8)` | Load value from memory address |
| 358 | `0x6aa86c` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6aa86c` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6aa870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6aa874` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 362 | `0x6aa87c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x6aa87c` | **PTRSUB** | `(unique, 0x100008cc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6aa87c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6aa87c` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x100008cc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 366 | `0x6aa880` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 367 | `0x6aa880` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6aa880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6aa884` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 370 | `0x6aa88c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 371 | `0x6aa88c` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x6aa88c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x6aa88c` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x100008d4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 374 | `0x6aa890` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 375 | `0x6aa890` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6aa890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x6aa894` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 378 | `0x6aa89c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 379 | `0x6aa89c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6aa89c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5000, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6aa89c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6aa89c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6aa89c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6aa89c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6aa89c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6aa89c` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6aa8ac` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x40a00000, 4), (ram, 0x98c1b0, 4)` | Floating-point division |
| 388 | `0x6aa8b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x98c1b0, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 389 | `0x6aa8bc` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 390 | `0x6aa8c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x98c1b0, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| 391 | `0x6aa8cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98c1b0, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 392 | `0x6aa8d4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 393 | `0x6aa8d4` | **CBRANCH** | `` | `(ram, 0x6aa9c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 394 | `0x6aa8e0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 395 | `0x6aa8e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000061c, 8)` | Load value from memory address |
| 396 | `0x6aa8e8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x6aa8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x6aa8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x6aa8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x6aa8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x6aa8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x6aa8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x6aa8e8` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x6aa8e8` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x6aa8e8` | **PTRSUB** | `(unique, 0x100008dc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x6aa8e8` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6aa8e8` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x100008dc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 408 | `0x6aa8ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000624, 8)` | Load value from memory address |
| 409 | `0x6aa8ec` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6aa8ec` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(unique, 0x100003e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x6aa8f0` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x6aa8f0` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(unique, 0x10000784, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x6aa8f0` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(unique, 0x1000078c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x6aa8f0` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x6aa8f0` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(unique, 0x1000079c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x6aa8f0` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(unique, 0x100007a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x6aa8f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000794, 8)` | Load value from memory address |
| 418 | `0x6aa8f0` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ac, 8)` | Load value from memory address |
| 419 | `0x6aa8f4` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x6aa8f4` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(unique, 0x100007b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x6aa8f4` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x6aa8f4` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(unique, 0x100007c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x6aa8f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100007bc, 8)` | Load value from memory address |
| 424 | `0x6aa8f4` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100007cc, 8)` | Load value from memory address |
| 425 | `0x6aa8f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 426 | `0x6aa8fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100008e4, 4), (unique, 0x100008e8, 4)` | Floating-point subtraction |
| 427 | `0x6aa8fc` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100008ec, 4), (unique, 0x100008f0, 4)` | Floating-point subtraction |
| 428 | `0x6aa8fc` | **CAST** | `(unique, 0x100008e4, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 429 | `0x6aa8fc` | **CAST** | `(unique, 0x100008e8, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 430 | `0x6aa8fc` | **CAST** | `(unique, 0x100008ec, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 431 | `0x6aa8fc` | **CAST** | `(unique, 0x100008f0, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 432 | `0x6aa900` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 433 | `0x6aa900` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 434 | `0x6aa904` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 435 | `0x6aa904` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 436 | `0x6aa90c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 437 | `0x6aa910` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41c80000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 438 | `0x6aa914` | **CBRANCH** | `` | `(ram, 0x6aa9c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 439 | `0x6aa920` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| 440 | `0x6aa920` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 441 | `0x6aa924` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 442 | `0x6aa924` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 443 | `0x6aa92c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 444 | `0x6aa930` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 445 | `0x6aa934` | **CBRANCH** | `` | `(ram, 0x6aa9c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 446 | `0x6aa938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x6aa93c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x6aa968` | **CALL** | `` | `(ram, 0x324b40, 8), (unique, 0x100008f4, 8), (register, 0x4010, 8), (...` | Direct function call |
| 449 | `0x6aa968` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6aa968` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6aa968` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6aa968` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6aa968` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x6aa968` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6aa968` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x6aa968` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6aa968` | **PTRSUB** | `(unique, 0x100008f4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 458 | `0x6aa97c` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x100008fc, 4), (const, 0x2, 4)` | Signed integer remainder / modulo |
| 459 | `0x6aa97c` | **CAST** | `(unique, 0x100008fc, 4)` | `(ram, 0xcdcb04, 4)` | Type cast without changing bit representation |
| 460 | `0x6aa980` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 461 | `0x6aa984` | **CBRANCH** | `` | `(ram, 0x6aa9c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 462 | `0x6aa98c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000063c, 8)` | Load value from memory address |
| 463 | `0x6aa98c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 464 | `0x6aa98c` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x6aa98c` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x6aa98c` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(unique, 0x1000041c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x6aa98c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000424, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x6aa990` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 469 | `0x6aa998` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5020, 4)` | Floating-point addition |
| 470 | `0x6aa99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 471 | `0x6aa99c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6aa99c` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6aa99c` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x6aa99c` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x6aa9a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 476 | `0x6aa9a4` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x6aa9a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x6aa9a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x5040, 4)` | Floating-point addition |
| 479 | `0x6aa9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 480 | `0x6aa9ac` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6aa9ac` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6aa9ac` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x6aa9ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x6aa9b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5020, 4)` | Floating-point addition |
| 485 | `0x6aa9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 486 | `0x6aa9b8` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6aa9b8` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6aa9b8` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x6aa9b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x6aa9bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 491 | `0x6aa9bc` | **CBRANCH** | `` | `(ram, 0x6aa8e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 492 | `0x6aa9c0` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x6aa9c0` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x6aa9dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 495 | `0x6aa9dc` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 496 | `0x6aa9dc` | **COPY** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4)` | Direct copy/assignment of a value |
| 497 | `0x6aa9dc` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 498 | `0x6aa9dc` | **COPY** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4)` | Direct copy/assignment of a value |
| 499 | `0x6aa9dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 500 | `0x6aa9dc` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 501 | `0x6aa9dc` | **COPY** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4)` | Direct copy/assignment of a value |
| 502 | `0x6aa9dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 503 | `0x6aa9dc` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 504 | `0x6aa9dc` | **COPY** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4)` | Direct copy/assignment of a value |
| 505 | `0x6aa9dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SREM | Signed integer remainder / modulo |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vTarget | (register, 0x4008, 8) | ? | — | 2974 | 3187 | 213 |
| ped | (register, 0x4000, 8) | ? | — | 199 | 3023 | 2824 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1290 | 3000 | 1710 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1287 | 3038 | 1751 |
| pCVar1 | (unique, 0x100007d4, 8) | ? | — | 1287 | 3228 | 1941 |
| pCVar1 | (unique, 0x100007dc, 8) | ? | — | 1287 | 3229 | 1942 |
| pCVar1 | (unique, 0x100007e4, 8) | ? | — | 1290 | 3230 | 1940 |
| pCVar1 | (unique, 0x100007ec, 8) | ? | — | 1290 | 3231 | 1941 |
| vClearTarget | (register, 0x4010, 8) | ? | — | 199 | 3223 | 3024 |
| vecStart | (unique, 0x3b500, 8) | ? | — | 2973 | 3268 | 295 |
| vecStart | (unique, 0x100007f4, 8) | ? | — | 2973 | 3232 | 259 |
| vecStart | (unique, 0x100007fc, 8) | ? | — | 2973 | 3233 | 260 |
| vecStart | (unique, 0x10000804, 8) | ? | — | 2973 | 3234 | 261 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 393 | 3026 | 2633 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 64 | 2988 | 2924 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 62 | 2985 | 2923 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 103 | 2997 | 2894 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 410 | 3035 | 2625 |
| bVar3 | (register, 0x4000, 1) | ? | — | 199 | 204 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 216 | 2910 | 2694 |
| bVar3 | (register, 0x4000, 1) | ? | — | 506 | 511 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 523 | 2916 | 2393 |
| RVar2 | (unique, 0x10000710, 4) | ? | — | 3190 | 3195 | 5 |
| fVar9 | (register, 0x5000, 4) | ? | — | 159 | 169 | 10 |
| fVar9 | (register, 0x5000, 4) | ? | — | 306 | 365 | 59 |
| fVar9 | (register, 0x5000, 4) | ? | — | 466 | 476 | 10 |
| fVar9 | (register, 0x5000, 4) | ? | — | 613 | 672 | 59 |
| fVar9 | (register, 0x5040, 4) | ? | — | 782 | 800 | 18 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 376 | 1681 | 1305 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 683 | 1680 | 997 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 376 | 3160 | 2784 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 53 | 1681 | 1628 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 683 | 3165 | 2482 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 394 | 1680 | 1286 |
| pCVar7 | (register, 0x40b0, 8) | ? | — | 99 | 2992 | 2893 |
| pCVar7 | (register, 0x40b0, 8) | ? | — | 406 | 3030 | 2624 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 1034 | 2617 | 1583 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 1034 | 2617 | 1583 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 2617 | 2618 | 1 |
| uVar13 | (register, 0x5024, 4) | ? | — | 3202 | 3242 | 40 |
| uVar12 | (register, 0x5020, 4) | ? | — | 3209 | 3252 | 43 |
| fVar11 | (register, 0x5000, 4) | ? | — | 854 | 911 | 57 |
| fVar11 | (register, 0x5020, 4) | ? | — | 154 | 164 | 10 |
| fVar11 | (register, 0x5020, 4) | ? | — | 461 | 471 | 10 |
| uVar10 | (register, 0x5020, 4) | ? | — | 3201 | 3240 | 39 |
| uVar17 | (register, 0x5040, 4) | ? | — | 3219 | 3264 | 45 |
| fVar16 | (register, 0x5024, 4) | ? | — | 860 | 907 | 47 |
| local_98 | (register, 0x5000, 4) | ? | — | 718 | 2685 | 1967 |
| local_98 | (register, 0x5020, 4) | ? | — | 787 | 2688 | 1901 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2692 | 2692 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2679 | 2692 | 13 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2679 | 2690 | 11 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2680 | 2690 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 306 | 2690 | 2384 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2690 | 2692 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2682 | 2691 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2682 | 2689 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2683 | 2689 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 613 | 2689 | 2076 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2689 | 2691 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 787 | 2685 | 1898 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 911 | 2688 | 1777 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1047 | 2688 | 1641 |
| uVar15 | (register, 0x5024, 4) | ? | — | 3210 | 3254 | 44 |
| fVar14 | (register, 0x5020, 4) | ? | — | 859 | 906 | 47 |
| fVar14 | (register, 0x5024, 4) | ? | — | 155 | 165 | 10 |
| fVar14 | (register, 0x5024, 4) | ? | — | 462 | 472 | 10 |
| uVar21 | (register, 0x5064, 4) | ? | — | 3227 | 3267 | 40 |
| uVar20 | (register, 0x5060, 8) | ? | — | 144 | 3241 | 3097 |
| uVar20 | (register, 0x5060, 8) | ? | — | 451 | 3253 | 2802 |
| uVar19 | (register, 0x5060, 4) | ? | — | 3226 | 3265 | 39 |
| local_80 | (register, 0x5000, 4) | ? | — | 548 | 2727 | 2179 |
| local_80 | (register, 0x5000, 4) | ? | — | 241 | 2724 | 2483 |
| local_80 | (register, 0x5020, 4) | ? | — | 618 | 2732 | 2114 |
| local_80 | (register, 0x5020, 4) | ? | — | 311 | 2733 | 2422 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2735 | 2735 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2722 | 2735 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2722 | 2733 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2723 | 2733 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 311 | 2724 | 2413 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2733 | 2735 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2725 | 2734 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2725 | 2732 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2726 | 2732 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 618 | 2727 | 2109 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2728 | 2734 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2728 | 2731 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2729 | 2731 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2729 | 2731 | 2 |
| uVar18 | (register, 0x5044, 4) | ? | — | 3220 | 3266 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vTarget | CVector * | 1 |
| ped | CPed * | 1 |
| vClearTarget | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6aa68c | PTRSUB@0x6aa690, PTRSUB@0x6aa694 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6aa790 | PTRSUB@0x6aa794, PTRSUB@0x6aa798 |
| vecStart | (unique, 0x3b500, 8) | 0x6aa66c | PTRSUB@0x6aa6e8, PTRSUB@0x6aa6fc, PTRSUB@0x6aa70c, COPY@0x6aa760, PTRSUB@0x6aa7ec, PTRS... |
| lVar8 | (register, 0x40c0, 8) | 0x6aa66c | INT_ADD@0x6aa66c, INT_ADD@0x6aa758 |
| lVar8 | (register, 0x40c0, 8) | 0x6aa770 | INT_ADD@0x6aa770, INT_ADD@0x6aa85c |
| iVar6 | (register, 0x40b0, 4) | 0x6aa8e8 | INT_ADD@0x6aa990 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x6aa66c | INDIRECT@0x6aa6c4, MULTIEQUAL@0x6aa758, MULTIEQUAL@0x6aa758 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x6aa758 | MULTIEQUAL@0x6aa66c, MULTIEQUAL@0x6aa770 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x6aa770 | INDIRECT@0x6aa7c8, MULTIEQUAL@0x6aa85c, MULTIEQUAL@0x6aa85c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x6aa85c | MULTIEQUAL@0x6aa770 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x6aa8e8 | FLOAT_MULT@0x6aa924, INDIRECT@0x6aa968 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x6aa66c | INDIRECT@0x6aa6c4, MULTIEQUAL@0x6aa758, MULTIEQUAL@0x6aa758 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x6aa758 | MULTIEQUAL@0x6aa66c, MULTIEQUAL@0x6aa770 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x6aa770 | INDIRECT@0x6aa7c8, MULTIEQUAL@0x6aa85c, MULTIEQUAL@0x6aa85c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x6aa85c | MULTIEQUAL@0x6aa770, INDIRECT@0x6aa89c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x6aa8e8 | INDIRECT@0x6aa968 |

### SSA Def-Use Graph

Nodes: 90 | Edges: 302

## Decompiler AST

Nodes: 1042 | Edges: 1041

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6aa608 | — |
| block_1 | BlockNode | B1 | 0x6aa668 | — |
| block_2 | BlockNode | B2 | 0x6aa66c | — |
| block_3 | BlockNode | B3 | 0x6aa674 | — |
| block_4 | BlockNode | B4 | 0x6aa68c | — |
| block_5 | BlockNode | B5 | 0x6aa68c | — |
| block_6 | BlockNode | B6 | 0x6aa6b8 | — |
| block_7 | BlockNode | B7 | 0x6aa6cc | — |
| block_8 | BlockNode | B8 | 0x6aa6e4 | — |
| block_9 | BlockNode | B9 | 0x6aa758 | — |
| block_10 | BlockNode | B10 | 0x6aa764 | — |
| block_11 | BlockNode | B11 | 0x6aa770 | — |
| block_12 | BlockNode | B12 | 0x6aa778 | — |
| block_13 | BlockNode | B13 | 0x6aa790 | — |
| block_14 | BlockNode | B14 | 0x6aa790 | — |
| block_15 | BlockNode | B15 | 0x6aa7bc | — |
| block_16 | BlockNode | B16 | 0x6aa7d0 | — |
| block_17 | BlockNode | B17 | 0x6aa7e8 | — |
| block_18 | BlockNode | B18 | 0x6aa85c | — |
| block_19 | BlockNode | B19 | 0x6aa868 | — |
| block_20 | BlockNode | B20 | 0x6aa8d8 | — |
| block_21 | BlockNode | B21 | 0x6aa8e8 | — |
| block_22 | BlockNode | B22 | 0x6aa9c0 | — |
| block_23 | BlockNode | B23 | 0x6aa918 | — |
| block_24 | BlockNode | B24 | 0x6aa9c0 | — |
| block_25 | BlockNode | B25 | 0x6aa938 | — |
| block_26 | BlockNode | B26 | 0x6aa9c0 | — |
| block_27 | BlockNode | B27 | 0x6aa988 | — |
| block_28 | BlockNode | B28 | 0x6aa9c0 | — |
| stmt_0 | StmtNode | load | 0x6aa628 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6aa628 | 1 |
| expr_3 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6aa628 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6aa638 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6aa638 | 4 |
| expr_9 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x2b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6aa638 | 5 |
| expr_11 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6aa638 | 6 |
| expr_13 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6aa638 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6aa63c | 8 |
| expr_17 | ExprNode | (unique, 0x100006ec, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6aa63c | 9 |
| expr_19 | ExprNode | (unique, 0x100006f4, 8) (unique, 0x100006ec, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6aa63c | 10 |
| expr_21 | ExprNode | (unique, 0x100006fc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6aa63c | 11 |
| expr_23 | ExprNode | (unique, 0x10000704, 8) (unique, 0x100006fc, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6aa63c | 12 |
| expr_25 | ExprNode | (unique, 0x1000070c, 4) (const, 0x1b1, 4), (unique, 0x100006f4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6aa63c | 13 |
| expr_27 | ExprNode | (unique, 0x10000710, 4) (const, 0x1b1, 4), (unique, 0x10000704, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6aa640 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6aa640 | 15 |
| expr_31 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6aa640 | 16 |
| expr_33 | ExprNode | (unique, 0x1000066c, 8) (unique, 0x1000047c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6aa640 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000066c, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6aa644 | 18 |
| expr_37 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6aa64c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000071c, 8), (unique, 0x1000070c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6aa64c | 20 |
| expr_41 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x3c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6aa64c | 21 |
| expr_43 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6aa64c | 22 |
| expr_45 | ExprNode | (unique, 0x10000714, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6aa64c | 23 |
| expr_47 | ExprNode | (unique, 0x1000071c, 8) (unique, 0x10000714, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6aa64c | 24 |
| expr_49 | ExprNode | (unique, 0x10000724, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6aa64c | 25 |
| expr_51 | ExprNode | (unique, 0x1000072c, 8) (unique, 0x10000724, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6aa64c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000072c, 8), (unique, 0x10000710, 4) | — | — |
| stmt_54 | StmtNode | load | 0x6aa650 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6aa650 | 28 |
| expr_57 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6aa650 | 29 |
| expr_59 | ExprNode | (unique, 0x1000048c, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6aa650 | 30 |
| expr_61 | ExprNode | (unique, 0x1000067c, 8) (unique, 0x1000048c, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6aa650 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000067c, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6aa654 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6aa654 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6aa65c | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6aa660 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6aa668 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6aa668 | 37 |
| expr_75 | ExprNode | (unique, 0x100007fc, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6aa668 | 38 |
| expr_77 | ExprNode | (unique, 0x10000804, 8) (unique, 0x1000080c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6aa668 | 39 |
| expr_79 | ExprNode | (unique, 0x1000080c, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6aa66c | 40 |
| expr_81 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6aa66c | 41 |
| expr_83 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (register, 0x40c0, 8), (register,... | — | — |
| stmt_84 | StmtNode | assignment | 0x6aa66c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x6aa66c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x6aa66c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x6aa66c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x6aa66c | 46 |
| expr_93 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6aa66c | 47 |
| expr_95 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6aa66c | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007f4, 8), (unique, 0x100007fc, 8), (uniqu... | — | — |
| stmt_98 | StmtNode | assignment | 0x6aa66c | 49 |
| expr_99 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4050, 8), (const, 0x180, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6aa66c | 50 |
| expr_101 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6aa66c | 51 |
| expr_103 | ExprNode | (unique, 0x10000694, 8) (unique, 0x1000049c, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6aa66c | 52 |
| expr_105 | ExprNode | (unique, 0x1000081c, 8) (unique, 0x10000814, 8), (register, 0x40c0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6aa66c | 53 |
| expr_107 | ExprNode | (unique, 0x10000814, 8) (unique, 0x10000694, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6aa66c | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000081c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6aa670 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x6aa670 | 56 |
| expr_113 | ExprNode | None (ram, 0x6aa758, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | load | 0x6aa674 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6aa674 | 58 |
| expr_117 | ExprNode | (unique, 0x1000014c, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6aa674 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014c, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6aa678 | 60 |
| expr_121 | ExprNode | (unique, 0x1000015c, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6aa678 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015c, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6aa67c | 62 |
| expr_125 | ExprNode | (unique, 0x10000734, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6aa67c | 63 |
| expr_127 | ExprNode | (unique, 0x1000073c, 8) (unique, 0x10000734, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6aa67c | 64 |
| expr_129 | ExprNode | (unique, 0x10000744, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6aa67c | 65 |
| expr_131 | ExprNode | (unique, 0x1000074c, 8) (unique, 0x10000744, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6aa67c | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000073c, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6aa67c | 67 |
| expr_135 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000074c, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6aa680 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004c4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6aa680 | 69 |
| expr_139 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6aa680 | 70 |
| expr_141 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6aa684 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6aa688 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x6aa68c | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6aa68c | 74 |
| expr_149 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007e4, 8), (unique, 0x100007ec, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6aa68c | 75 |
| expr_151 | ExprNode | (unique, 0x100007e4, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6aa68c | 76 |
| expr_153 | ExprNode | (unique, 0x100007ec, 8) (unique, 0x10000824, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6aa68c | 77 |
| expr_155 | ExprNode | (unique, 0x10000824, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | load | 0x6aa690 | 78 |
| expr_157 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1000082c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6aa690 | 79 |
| expr_159 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6aa690 | 80 |
| expr_161 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6aa690 | 81 |
| expr_163 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100004cc, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6aa690 | 82 |
| expr_165 | ExprNode | (unique, 0x1000082c, 8) (unique, 0xcb00, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6aa694 | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100006ac, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6aa694 | 84 |
| expr_169 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6aa694 | 85 |
| expr_171 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6aa694 | 86 |
| expr_173 | ExprNode | (unique, 0x100006ac, 8) (unique, 0x100004dc, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6aa698 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x10000834, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6aa698 | 88 |
| expr_177 | ExprNode | (register, 0x5024, 4) (register, 0x5064, 4), (unique, 0x10000840, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6aa698 | 89 |
| expr_179 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6aa698 | 90 |
| expr_181 | ExprNode | (register, 0x5064, 4) (unique, 0x10000754, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6aa698 | 91 |
| expr_183 | ExprNode | (unique, 0x10000754, 8) (unique, 0x10000838, 8), (const, 0x20, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6aa698 | 92 |
| expr_185 | ExprNode | (unique, 0x10000834, 4) (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6aa698 | 93 |
| expr_187 | ExprNode | (unique, 0x10000838, 8) (register, 0x5060, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6aa698 | 94 |
| expr_189 | ExprNode | (unique, 0x10000840, 4) (register, 0x5024, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6aa69c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6aa6a0 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6aa6a0 | 97 |
| expr_195 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6aa6a4 | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6aa6a4 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6aa6ac | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6aa6b0 | 101 |
| expr_203 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x41c80000, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x6aa6b4 | 102 |
| expr_205 | ExprNode | None (ram, 0x6aa758, 1), (register, 0x100, 1) | — | — |
| stmt_206 | StmtNode | call | 0x6aa6c4 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 1) (ram, 0x6aa9e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_208 | StmtNode | assignment | 0x6aa6c4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xc7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6aa6c4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xc7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6aa6c4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xc7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6aa6c4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc7, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6aa6c4 | 108 |
| expr_217 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0xc7, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6aa6c4 | 109 |
| expr_219 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0xc7, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x6aa6c8 | 110 |
| expr_221 | ExprNode | None (ram, 0x6aa758, 1), (register, 0x4000, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6aa6cc | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_224 | StmtNode | call | 0x6aa6dc | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (ram, 0x6a9868, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_226 | StmtNode | assignment | 0x6aa6dc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xd8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6aa6dc | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xd8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6aa6dc | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xd8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6aa6dc | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xd8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6aa6dc | 117 |
| expr_235 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0xd8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6aa6dc | 118 |
| expr_237 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0xd8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6aa6dc | 119 |
| expr_239 | ExprNode | (unique, 0x10000844, 8) (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x6aa6e0 | 120 |
| expr_241 | ExprNode | None (ram, 0x6aa758, 1), (unique, 0x100000c1, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x6aa6e0 | 121 |
| expr_243 | ExprNode | (unique, 0x100000c1, 1) (register, 0x4000, 1) | — | — |
| stmt_244 | StmtNode | load | 0x6aa6e4 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004e4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6aa6e4 | 123 |
| expr_247 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6aa6e4 | 124 |
| expr_249 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | load | 0x6aa6e8 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100004ec, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6aa6e8 | 126 |
| expr_253 | ExprNode | (unique, 0x1000084c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6aa6e8 | 127 |
| expr_255 | ExprNode | (unique, 0x100004ec, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6aa6e8 | 128 |
| expr_257 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000084c, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6aa6ec | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6aa6f0 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | load | 0x6aa6f8 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6aa6f8 | 132 |
| expr_265 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6aa6f8 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c4, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | load | 0x6aa6fc | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6aa6fc | 135 |
| expr_271 | ExprNode | (unique, 0x10000854, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6aa6fc | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d4, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6aa6fc | 137 |
| expr_275 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x10000854, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6aa700 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_278 | StmtNode | load | 0x6aa708 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6aa708 | 140 |
| expr_281 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6aa708 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e4, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | load | 0x6aa70c | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6aa70c | 143 |
| expr_287 | ExprNode | (unique, 0x1000085c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6aa70c | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f4, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6aa70c | 145 |
| expr_291 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x1000085c, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6aa710 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | call | 0x6aa718 | 147 |
| expr_295 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x10000864, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6aa718 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x11f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6aa718 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x11f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6aa718 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5000, 4), (const, 0x11f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6aa718 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0x11f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6aa718 | 152 |
| expr_305 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x11f, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6aa718 | 153 |
| expr_307 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0x11f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6aa718 | 154 |
| expr_309 | ExprNode | (unique, 0x10000864, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6aa728 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff68, 4), (ram, 0x98c1b0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6aa72c | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6aa734 | 157 |
| expr_315 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_316 | StmtNode | load | 0x6aa73c | 158 |
| expr_317 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000514, 8) | — | — |
| stmt_318 | StmtNode | load | 0x6aa73c | 159 |
| expr_319 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6aa73c | 160 |
| expr_321 | ExprNode | (unique, 0x10000204, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6aa73c | 161 |
| expr_323 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6aa73c | 162 |
| expr_325 | ExprNode | (unique, 0x10000514, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6aa73c | 163 |
| expr_327 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000020c, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | load | 0x6aa740 | 164 |
| expr_329 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6aa740 | 165 |
| expr_331 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6aa740 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021c, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6aa744 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6aa748 | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6aa74c | 169 |
| expr_339 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffff88, 4), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6aa74c | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_342 | StmtNode | store | 0x6aa750 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000052c, 8), (register, 0x5020, 4) | — | — |
| stmt_344 | StmtNode | store | 0x6aa750 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6aa750 | 173 |
| expr_347 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x170, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6aa750 | 174 |
| expr_349 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x172, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6aa750 | 175 |
| expr_351 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0x170, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6aa750 | 176 |
| expr_353 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0x172, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6aa750 | 177 |
| expr_355 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6aa750 | 178 |
| expr_357 | ExprNode | (unique, 0x10000234, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6aa750 | 179 |
| expr_359 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6aa750 | 180 |
| expr_361 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000234, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | store | 0x6aa754 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6aa754 | 182 |
| expr_365 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x174, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6aa754 | 183 |
| expr_367 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0x174, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6aa754 | 184 |
| expr_369 | ExprNode | (unique, 0x10000244, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6aa754 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000244, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6aa758 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6aa758 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x6aa758 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x6aa758 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x6aa758 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x6aa758 | 191 |
| expr_383 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)... | — | — |
| stmt_384 | StmtNode | assignment | 0x6aa758 | 192 |
| expr_385 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)... | — | — |
| stmt_386 | StmtNode | assignment | 0x6aa75c | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x6aa760 | 194 |
| expr_389 | ExprNode | None (ram, 0x6aa66c, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x6aa760 | 195 |
| expr_391 | ExprNode | (unique, 0x100007f4, 8) (unique, 0x3b500, 8) | — | — |
| stmt_392 | StmtNode | load | 0x6aa764 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6aa764 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6aa768 | 198 |
| expr_397 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | load | 0x6aa770 | 199 |
| expr_399 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6aa770 | 200 |
| expr_401 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6aa770 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x6aa770 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x6aa770 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x6aa770 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x6aa770 | 205 |
| expr_411 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6aa770 | 206 |
| expr_413 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6aa770 | 207 |
| expr_415 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4040, 8), (const, 0x218, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6aa770 | 208 |
| expr_417 | ExprNode | (unique, 0x10000544, 8) (unique, 0x1000026c, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6aa770 | 209 |
| expr_419 | ExprNode | (unique, 0x100006bc, 8) (unique, 0x10000544, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6aa770 | 210 |
| expr_421 | ExprNode | (unique, 0x10000874, 8) (unique, 0x1000086c, 8), (register, 0x40c0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6aa770 | 211 |
| expr_423 | ExprNode | (unique, 0x1000086c, 8) (unique, 0x100006bc, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6aa770 | 212 |
| expr_425 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000874, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6aa774 | 213 |
| expr_427 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x6aa774 | 214 |
| expr_429 | ExprNode | None (ram, 0x6aa85c, 1), (unique, 0x31600, 1) | — | — |
| stmt_430 | StmtNode | load | 0x6aa778 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6aa778 | 216 |
| expr_433 | ExprNode | (unique, 0x1000027c, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6aa778 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027c, 8), (const, 0x18, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6aa77c | 218 |
| expr_437 | ExprNode | (unique, 0x1000028c, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6aa77c | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028c, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6aa780 | 220 |
| expr_441 | ExprNode | (unique, 0x1000075c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6aa780 | 221 |
| expr_443 | ExprNode | (unique, 0x10000764, 8) (unique, 0x1000075c, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6aa780 | 222 |
| expr_445 | ExprNode | (unique, 0x1000076c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6aa780 | 223 |
| expr_447 | ExprNode | (unique, 0x10000774, 8) (unique, 0x1000076c, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | load | 0x6aa780 | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000764, 8) | — | — |
| stmt_450 | StmtNode | load | 0x6aa780 | 225 |
| expr_451 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000774, 8) | — | — |
| stmt_452 | StmtNode | load | 0x6aa784 | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000056c, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6aa784 | 227 |
| expr_455 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6aa784 | 228 |
| expr_457 | ExprNode | (unique, 0x1000056c, 8) (unique, 0x100002ac, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6aa788 | 229 |
| expr_459 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6aa78c | 230 |
| expr_461 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | branch | 0x6aa790 | 231 |
| expr_463 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x6aa790 | 232 |
| expr_465 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007d4, 8), (unique, 0x100007dc, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6aa790 | 233 |
| expr_467 | ExprNode | (unique, 0x100007d4, 8) (unique, 0x23700, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6aa790 | 234 |
| expr_469 | ExprNode | (unique, 0x100007dc, 8) (unique, 0x1000087c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6aa628 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6aa628 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6aa628 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6aa638 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 4 | 0x6aa638 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x2b, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x2b, 4) | inferred |
| 5 | 0x6aa638 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x2b, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x6aa638 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6aa638 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6aa63c | (unique, 0x100006ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006ec, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6aa63c | (unique, 0x100006f4, 8) = ptrsub((unique, 0x100006ec, 8), (const, 0x0, 8)) | (unique, 0x100006f4, 8) | (unique, 0x100006ec, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6aa63c | (unique, 0x100006fc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006fc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6aa63c | (unique, 0x10000704, 8) = ptrsub((unique, 0x100006fc, 8), (const, 0x4, 8)) | (unique, 0x10000704, 8) | (unique, 0x100006fc, 8), (const, 0x4, 8) | inferred |
| 12 | 0x6aa63c | (unique, 0x1000070c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000070c, 4) | (const, 0x1b1, 4), (unique, 0x100006f4, 8) | exact |
| 13 | 0x6aa63c | (unique, 0x10000710, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000710, 4) | (const, 0x1b1, 4), (unique, 0x10000704, 8) | exact |
| 14 | 0x6aa640 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6aa640 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6aa640 | (unique, 0x1000066c, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x0, 8)) | (unique, 0x1000066c, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6aa640 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000066c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000066c, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6aa644 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x6aa64c | *((unique, 0x1000071c, 8)) = (unique, 0x1000070c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000071c, 8), (unique, 0x1000070c, 4) | exact |
| 20 | 0x6aa64c | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x3c, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x3c, 4) | inferred |
| 21 | 0x6aa64c | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x3c, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x3c, 4) | inferred |
| 22 | 0x6aa64c | (unique, 0x10000714, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000714, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6aa64c | (unique, 0x1000071c, 8) = ptrsub((unique, 0x10000714, 8), (const, 0x0, 8)) | (unique, 0x1000071c, 8) | (unique, 0x10000714, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6aa64c | (unique, 0x10000724, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000724, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6aa64c | (unique, 0x1000072c, 8) = ptrsub((unique, 0x10000724, 8), (const, 0x4, 8)) | (unique, 0x1000072c, 8) | (unique, 0x10000724, 8), (const, 0x4, 8) | inferred |
| 26 | 0x6aa64c | *((unique, 0x1000072c, 8)) = (unique, 0x10000710, 4) |  | (const, 0x1b1, 4), (unique, 0x1000072c, 8), (unique, 0x10000710, 4) | exact |
| 27 | 0x6aa650 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6aa650 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6aa650 | (unique, 0x1000048c, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6aa650 | (unique, 0x1000067c, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x0, 8)) | (unique, 0x1000067c, 8) | (unique, 0x1000048c, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6aa650 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000067c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000067c, 8), (const, 0x18, 8) | inferred |
| 32 | 0x6aa654 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6aa654 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 34 | 0x6aa65c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6aa660 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 36 | 0x6aa668 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x6aa668 | (unique, 0x100007fc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007fc, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x6aa668 | (unique, 0x10000804, 8) = copy((unique, 0x1000080c, 8)) | (unique, 0x10000804, 8) | (unique, 0x1000080c, 8) | inferred |
| 39 | 0x6aa668 | (unique, 0x1000080c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000080c, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x6aa66c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x6aa66c | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 42 | 0x6aa66c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 43 | 0x6aa66c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 44 | 0x6aa66c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 45 | 0x6aa66c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 46 | 0x6aa66c | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 47 | 0x6aa66c | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | inferred |
| 48 | 0x6aa66c | (unique, 0x3b500, 8) = phi((unique, 0x100007f4, 8), (unique, 0x100007fc, 8), (unique, 0x10000804, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007f4, 8), (unique, 0x100007fc, 8), (unique, 0x100008... | inferred |
| 49 | 0x6aa66c | (unique, 0x1000013c, 8) = ptrsub((register, 0x4050, 8), (const, 0x180, 8)) | (unique, 0x1000013c, 8) | (register, 0x4050, 8), (const, 0x180, 8) | inferred |
| 50 | 0x6aa66c | (unique, 0x1000049c, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x1000049c, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6aa66c | (unique, 0x10000694, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x10, 8)) | (unique, 0x10000694, 8) | (unique, 0x1000049c, 8), (const, 0x10, 8) | inferred |
| 52 | 0x6aa66c | (unique, 0x1000081c, 8) = (unique, 0x10000814, 8) + (register, 0x40c0, 8) | (unique, 0x1000081c, 8) | (unique, 0x10000814, 8), (register, 0x40c0, 8) | exact |
| 53 | 0x6aa66c | (unique, 0x10000814, 8) = cast((unique, 0x10000694, 8)) | (unique, 0x10000814, 8) | (unique, 0x10000694, 8) | inferred |
| 54 | 0x6aa66c | (unique, 0xe300, 8) = cast((unique, 0x1000081c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000081c, 8) | inferred |
| 55 | 0x6aa670 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6aa670 | if ((unique, 0x31600, 1)) goto (ram, 0x6aa758, 1) |  | (ram, 0x6aa758, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x6aa674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6aa674 | (unique, 0x1000014c, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6aa674 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014c, 8), (const, 0x18, 8) | inferred |
| 60 | 0x6aa678 | (unique, 0x1000015c, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6aa678 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015c, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6aa67c | (unique, 0x10000734, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000734, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6aa67c | (unique, 0x1000073c, 8) = ptrsub((unique, 0x10000734, 8), (const, 0x4, 8)) | (unique, 0x1000073c, 8) | (unique, 0x10000734, 8), (const, 0x4, 8) | inferred |
| 64 | 0x6aa67c | (unique, 0x10000744, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000744, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6aa67c | (unique, 0x1000074c, 8) = ptrsub((unique, 0x10000744, 8), (const, 0x8, 8)) | (unique, 0x1000074c, 8) | (unique, 0x10000744, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6aa67c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000073c, 8) | exact |
| 67 | 0x6aa67c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000074c, 8) | exact |
| 68 | 0x6aa680 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004c4, 8) | exact |
| 69 | 0x6aa680 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6aa680 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6aa684 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 72 | 0x6aa688 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6aa68c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 74 | 0x6aa68c | (unique, 0x3b500, 8) = phi((unique, 0x100007e4, 8), (unique, 0x100007ec, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007e4, 8), (unique, 0x100007ec, 8) | inferred |
| 75 | 0x6aa68c | (unique, 0x100007e4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007e4, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x6aa68c | (unique, 0x100007ec, 8) = copy((unique, 0x10000824, 8)) | (unique, 0x100007ec, 8) | (unique, 0x10000824, 8) | inferred |
| 77 | 0x6aa68c | (unique, 0x10000824, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000824, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x6aa690 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1000082c, 8) | exact |
| 79 | 0x6aa690 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6aa690 | (unique, 0x100004cc, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6aa690 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004cc, 8), (const, 0x4, 8) | inferred |
| 82 | 0x6aa690 | (unique, 0x1000082c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000082c, 8) | (unique, 0xcb00, 8) | inferred |
| 83 | 0x6aa694 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100006ac, 8) | exact |
| 84 | 0x6aa694 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6aa694 | (unique, 0x100004dc, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x100004dc, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6aa694 | (unique, 0x100006ac, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x0, 8)) | (unique, 0x100006ac, 8) | (unique, 0x100004dc, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6aa698 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (unique, 0x10000834, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x10000834, 4) | inferred |
| 88 | 0x6aa698 | (register, 0x5024, 4) = float_sub((register, 0x5064, 4), (unique, 0x10000840, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (unique, 0x10000840, 4) | inferred |
| 89 | 0x6aa698 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 90 | 0x6aa698 | (register, 0x5064, 4) = subpiece((unique, 0x10000754, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000754, 8), (const, 0x0, 4) | inferred |
| 91 | 0x6aa698 | (unique, 0x10000754, 8) = int_right((unique, 0x10000838, 8), (const, 0x20, 4)) | (unique, 0x10000754, 8) | (unique, 0x10000838, 8), (const, 0x20, 4) | inferred |
| 92 | 0x6aa698 | (unique, 0x10000834, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000834, 4) | (register, 0x5020, 4) | inferred |
| 93 | 0x6aa698 | (unique, 0x10000838, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000838, 8) | (register, 0x5060, 8) | inferred |
| 94 | 0x6aa698 | (unique, 0x10000840, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000840, 4) | (register, 0x5024, 4) | inferred |
| 95 | 0x6aa69c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x6aa6a0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 97 | 0x6aa6a0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 98 | 0x6aa6a4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x6aa6a4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x6aa6ac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 101 | 0x6aa6b0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 102 | 0x6aa6b4 | if ((register, 0x100, 1)) goto (ram, 0x6aa758, 1) |  | (ram, 0x6aa758, 1), (register, 0x100, 1) | inferred |
| 103 | 0x6aa6c4 | (register, 0x4000, 1) = (ram, 0x6aa9e0, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x40b0, 8)) | (register, 0x4000, 1) | (ram, 0x6aa9e0, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 104 | 0x6aa6c4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xc7, 4) | inferred |
| 105 | 0x6aa6c4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xc7, 4) | inferred |
| 106 | 0x6aa6c4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xc7, 4) | inferred |
| 107 | 0x6aa6c4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc7, 4) | inferred |
| 108 | 0x6aa6c4 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0xc7, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0xc7, 4) | inferred |
| 109 | 0x6aa6c4 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0xc7, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0xc7, 4) | inferred |
| 110 | 0x6aa6c8 | if ((register, 0x4000, 1)) goto (ram, 0x6aa758, 1) |  | (ram, 0x6aa758, 1), (register, 0x4000, 1) | inferred |
| 111 | 0x6aa6cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 112 | 0x6aa6dc | (register, 0x4000, 1) = (ram, 0x6a9868, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x40b0, 8), (unique, 0x10000844, 8)) | (register, 0x4000, 1) | (ram, 0x6a9868, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 113 | 0x6aa6dc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xd8, 4) | inferred |
| 114 | 0x6aa6dc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xd8, 4) | inferred |
| 115 | 0x6aa6dc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xd8, 4) | inferred |
| 116 | 0x6aa6dc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd8, 4) | inferred |
| 117 | 0x6aa6dc | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0xd8, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0xd8, 4) | inferred |
| 118 | 0x6aa6dc | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0xd8, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0xd8, 4) | inferred |
| 119 | 0x6aa6dc | (unique, 0x10000844, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000844, 8) | (unique, 0x23700, 8) | inferred |
| 120 | 0x6aa6e0 | if ((unique, 0x100000c1, 1)) goto (ram, 0x6aa758, 1) |  | (ram, 0x6aa758, 1), (unique, 0x100000c1, 1) | inferred |
| 121 | 0x6aa6e0 | (unique, 0x100000c1, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000c1, 1) | (register, 0x4000, 1) | inferred |
| 122 | 0x6aa6e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004e4, 8) | exact |
| 123 | 0x6aa6e4 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6aa6e4 | (unique, 0x100004e4, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6aa6e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004ec, 8) | exact |
| 126 | 0x6aa6e8 | (unique, 0x1000084c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000084c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6aa6e8 | (unique, 0x100004ec, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6aa6e8 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x1000084c, 8), (const, 0x0, 4)) | (unique, 0x100001b4, 8) | (unique, 0x1000084c, 8), (const, 0x0, 4) | inferred |
| 129 | 0x6aa6ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 130 | 0x6aa6f0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 131 | 0x6aa6f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x6aa6f8 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6aa6f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c4, 8), (const, 0x4, 8) | inferred |
| 134 | 0x6aa6fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x6aa6fc | (unique, 0x10000854, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000854, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6aa6fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d4, 8), (const, 0x4, 8) | inferred |
| 137 | 0x6aa6fc | (unique, 0x100001d4, 8) = ptrsub((unique, 0x10000854, 8), (const, 0x0, 4)) | (unique, 0x100001d4, 8) | (unique, 0x10000854, 8), (const, 0x0, 4) | inferred |
| 138 | 0x6aa700 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 139 | 0x6aa708 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x6aa708 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6aa708 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e4, 8), (const, 0x8, 8) | inferred |
| 142 | 0x6aa70c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x6aa70c | (unique, 0x1000085c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000085c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6aa70c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f4, 8), (const, 0x8, 8) | inferred |
| 145 | 0x6aa70c | (unique, 0x100001f4, 8) = ptrsub((unique, 0x1000085c, 8), (const, 0x0, 4)) | (unique, 0x100001f4, 8) | (unique, 0x1000085c, 8), (const, 0x0, 4) | inferred |
| 146 | 0x6aa710 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 147 | 0x6aa718 | (ram, 0x32b8a0, 8)((unique, 0x10000864, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000864, 8) | inferred |
| 148 | 0x6aa718 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x11f, 4) | inferred |
| 149 | 0x6aa718 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x11f, 4) | inferred |
| 150 | 0x6aa718 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5000, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5000, 4), (const, 0x11f, 4) | inferred |
| 151 | 0x6aa718 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x11f, 4) | inferred |
| 152 | 0x6aa718 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x11f, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x11f, 4) | inferred |
| 153 | 0x6aa718 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x11f, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x11f, 4) | inferred |
| 154 | 0x6aa718 | (unique, 0x10000864, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000864, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 155 | 0x6aa728 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff68, 4), (ram, 0x98c1b0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff68, 4), (ram, 0x98c1b0, 4) | inferred |
| 156 | 0x6aa72c | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | inferred |
| 157 | 0x6aa734 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 158 | 0x6aa73c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000514, 8) | exact |
| 159 | 0x6aa73c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 160 | 0x6aa73c | (unique, 0x10000204, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6aa73c | (unique, 0x1000020c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6aa73c | (unique, 0x10000514, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x10000514, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6aa73c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000020c, 8), (const, 0x4, 8) | inferred |
| 164 | 0x6aa740 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x6aa740 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6aa740 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021c, 8), (const, 0x8, 8) | inferred |
| 167 | 0x6aa744 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 168 | 0x6aa748 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 169 | 0x6aa74c | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff88, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5000, 4) | inferred |
| 170 | 0x6aa74c | (register, 0x5000, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 171 | 0x6aa750 | *((unique, 0x1000052c, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000052c, 8), (register, 0x5020, 4) | exact |
| 172 | 0x6aa750 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 173 | 0x6aa750 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x170, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x170, 4) | inferred |
| 174 | 0x6aa750 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x172, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x172, 4) | inferred |
| 175 | 0x6aa750 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x170, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x170, 4) | inferred |
| 176 | 0x6aa750 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x172, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x172, 4) | inferred |
| 177 | 0x6aa750 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6aa750 | (unique, 0x10000234, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6aa750 | (unique, 0x1000052c, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x1000052c, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 180 | 0x6aa750 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000234, 8), (const, 0x4, 8) | inferred |
| 181 | 0x6aa754 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 182 | 0x6aa754 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x174, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x174, 4) | inferred |
| 183 | 0x6aa754 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x174, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x174, 4) | inferred |
| 184 | 0x6aa754 | (unique, 0x10000244, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6aa754 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000244, 8), (const, 0x8, 8) | inferred |
| 186 | 0x6aa758 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | exact |
| 187 | 0x6aa758 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 188 | 0x6aa758 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 189 | 0x6aa758 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 190 | 0x6aa758 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 191 | 0x6aa758 | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0... | inferred |
| 192 | 0x6aa758 | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0... | inferred |
| 193 | 0x6aa75c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 194 | 0x6aa760 | if ((register, 0x108, 1)) goto (ram, 0x6aa66c, 1) |  | (ram, 0x6aa66c, 1), (register, 0x108, 1) | inferred |
| 195 | 0x6aa760 | (unique, 0x100007f4, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100007f4, 8) | (unique, 0x3b500, 8) | inferred |
| 196 | 0x6aa764 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x6aa764 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 198 | 0x6aa768 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 199 | 0x6aa770 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 200 | 0x6aa770 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 201 | 0x6aa770 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 202 | 0x6aa770 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 203 | 0x6aa770 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 204 | 0x6aa770 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 205 | 0x6aa770 | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 206 | 0x6aa770 | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | inferred |
| 207 | 0x6aa770 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x1000026c, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 208 | 0x6aa770 | (unique, 0x10000544, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 209 | 0x6aa770 | (unique, 0x100006bc, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x10, 8)) | (unique, 0x100006bc, 8) | (unique, 0x10000544, 8), (const, 0x10, 8) | inferred |
| 210 | 0x6aa770 | (unique, 0x10000874, 8) = (unique, 0x1000086c, 8) + (register, 0x40c0, 8) | (unique, 0x10000874, 8) | (unique, 0x1000086c, 8), (register, 0x40c0, 8) | exact |
| 211 | 0x6aa770 | (unique, 0x1000086c, 8) = cast((unique, 0x100006bc, 8)) | (unique, 0x1000086c, 8) | (unique, 0x100006bc, 8) | inferred |
| 212 | 0x6aa770 | (unique, 0xe300, 8) = cast((unique, 0x10000874, 8)) | (unique, 0xe300, 8) | (unique, 0x10000874, 8) | inferred |
| 213 | 0x6aa774 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6aa774 | if ((unique, 0x31600, 1)) goto (ram, 0x6aa85c, 1) |  | (ram, 0x6aa85c, 1), (unique, 0x31600, 1) | inferred |
| 215 | 0x6aa778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x6aa778 | (unique, 0x1000027c, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 217 | 0x6aa778 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027c, 8), (const, 0x18, 8) | inferred |
| 218 | 0x6aa77c | (unique, 0x1000028c, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 219 | 0x6aa77c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028c, 8), (const, 0x8, 8) | inferred |
| 220 | 0x6aa780 | (unique, 0x1000075c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000075c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 221 | 0x6aa780 | (unique, 0x10000764, 8) = ptrsub((unique, 0x1000075c, 8), (const, 0x4, 8)) | (unique, 0x10000764, 8) | (unique, 0x1000075c, 8), (const, 0x4, 8) | inferred |
| 222 | 0x6aa780 | (unique, 0x1000076c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000076c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 223 | 0x6aa780 | (unique, 0x10000774, 8) = ptrsub((unique, 0x1000076c, 8), (const, 0x8, 8)) | (unique, 0x10000774, 8) | (unique, 0x1000076c, 8), (const, 0x8, 8) | inferred |
| 224 | 0x6aa780 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000764, 8) | exact |
| 225 | 0x6aa780 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000774, 8) | exact |
| 226 | 0x6aa784 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000056c, 8) | exact |
| 227 | 0x6aa784 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 228 | 0x6aa784 | (unique, 0x1000056c, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x1000056c, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 229 | 0x6aa788 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 230 | 0x6aa78c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 231 | 0x6aa790 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 232 | 0x6aa790 | (unique, 0x3b500, 8) = phi((unique, 0x100007d4, 8), (unique, 0x100007dc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007d4, 8), (unique, 0x100007dc, 8) | inferred |
| 233 | 0x6aa790 | (unique, 0x100007d4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007d4, 8) | (unique, 0x23700, 8) | inferred |
| 234 | 0x6aa790 | (unique, 0x100007dc, 8) = copy((unique, 0x1000087c, 8)) | (unique, 0x100007dc, 8) | (unique, 0x1000087c, 8) | inferred |
| 235 | 0x6aa790 | (unique, 0x1000087c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000087c, 8) | (unique, 0x23700, 8) | inferred |
| 236 | 0x6aa794 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000884, 8) | exact |
| 237 | 0x6aa794 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6aa794 | (unique, 0x10000574, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6aa794 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000574, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000574, 8), (const, 0x4, 8) | inferred |
| 240 | 0x6aa794 | (unique, 0x10000884, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000884, 8) | (unique, 0xcb00, 8) | inferred |
| 241 | 0x6aa798 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100006d4, 8) | exact |
| 242 | 0x6aa798 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 243 | 0x6aa798 | (unique, 0x10000584, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x0, 8)) | (unique, 0x10000584, 8) | (unique, 0x100002cc, 8), (const, 0x0, 8) | inferred |
| 244 | 0x6aa798 | (unique, 0x100006d4, 8) = ptrsub((unique, 0x10000584, 8), (const, 0x0, 8)) | (unique, 0x100006d4, 8) | (unique, 0x10000584, 8), (const, 0x0, 8) | inferred |
| 245 | 0x6aa79c | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (unique, 0x1000088c, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x1000088c, 4) | inferred |
| 246 | 0x6aa79c | (register, 0x5024, 4) = float_sub((register, 0x5064, 4), (unique, 0x10000898, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (unique, 0x10000898, 4) | inferred |
| 247 | 0x6aa79c | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 248 | 0x6aa79c | (register, 0x5064, 4) = subpiece((unique, 0x1000077c, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000077c, 8), (const, 0x0, 4) | inferred |
| 249 | 0x6aa79c | (unique, 0x1000077c, 8) = int_right((unique, 0x10000890, 8), (const, 0x20, 4)) | (unique, 0x1000077c, 8) | (unique, 0x10000890, 8), (const, 0x20, 4) | inferred |
| 250 | 0x6aa79c | (unique, 0x1000088c, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000088c, 4) | (register, 0x5020, 4) | inferred |
| 251 | 0x6aa79c | (unique, 0x10000890, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000890, 8) | (register, 0x5060, 8) | inferred |
| 252 | 0x6aa79c | (unique, 0x10000898, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000898, 4) | (register, 0x5024, 4) | inferred |
| 253 | 0x6aa7a0 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 254 | 0x6aa7a4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 255 | 0x6aa7a4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 256 | 0x6aa7a8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 257 | 0x6aa7a8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 258 | 0x6aa7b0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 259 | 0x6aa7b4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 260 | 0x6aa7b8 | if ((register, 0x100, 1)) goto (ram, 0x6aa85c, 1) |  | (ram, 0x6aa85c, 1), (register, 0x100, 1) | inferred |
| 261 | 0x6aa7c8 | (register, 0x4000, 1) = (ram, 0x6aa9e0, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x40b0, 8)) | (register, 0x4000, 1) | (ram, 0x6aa9e0, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 262 | 0x6aa7c8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1fa, 4) | inferred |
| 263 | 0x6aa7c8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1fa, 4) | inferred |
| 264 | 0x6aa7c8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1fa, 4) | inferred |
| 265 | 0x6aa7c8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1fa, 4) | inferred |
| 266 | 0x6aa7c8 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x1fa, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x1fa, 4) | inferred |
| 267 | 0x6aa7c8 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x1fa, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x1fa, 4) | inferred |
| 268 | 0x6aa7cc | if ((register, 0x4000, 1)) goto (ram, 0x6aa85c, 1) |  | (ram, 0x6aa85c, 1), (register, 0x4000, 1) | inferred |
| 269 | 0x6aa7d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 270 | 0x6aa7e0 | (register, 0x4000, 1) = (ram, 0x6a9868, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x40b0, 8), (unique, 0x1000089c, 8)) | (register, 0x4000, 1) | (ram, 0x6a9868, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 271 | 0x6aa7e0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x20b, 4) | inferred |
| 272 | 0x6aa7e0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x20b, 4) | inferred |
| 273 | 0x6aa7e0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x20b, 4) | inferred |
| 274 | 0x6aa7e0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x20b, 4) | inferred |
| 275 | 0x6aa7e0 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x20b, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x20b, 4) | inferred |
| 276 | 0x6aa7e0 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x20b, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x20b, 4) | inferred |
| 277 | 0x6aa7e0 | (unique, 0x1000089c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000089c, 8) | (unique, 0x23700, 8) | inferred |
| 278 | 0x6aa7e4 | if ((unique, 0x100000c7, 1)) goto (ram, 0x6aa85c, 1) |  | (ram, 0x6aa85c, 1), (unique, 0x100000c7, 1) | inferred |
| 279 | 0x6aa7e4 | (unique, 0x100000c7, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000c7, 1) | (register, 0x4000, 1) | inferred |
| 280 | 0x6aa7e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000058c, 8) | exact |
| 281 | 0x6aa7e8 | (unique, 0x100002dc, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 282 | 0x6aa7e8 | (unique, 0x1000058c, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x1000058c, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 283 | 0x6aa7ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000594, 8) | exact |
| 284 | 0x6aa7ec | (unique, 0x100008a4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008a4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 285 | 0x6aa7ec | (unique, 0x10000594, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x0, 8)) | (unique, 0x10000594, 8) | (unique, 0x100002e4, 8), (const, 0x0, 8) | inferred |
| 286 | 0x6aa7ec | (unique, 0x100002e4, 8) = ptrsub((unique, 0x100008a4, 8), (const, 0x0, 4)) | (unique, 0x100002e4, 8) | (unique, 0x100008a4, 8), (const, 0x0, 4) | inferred |
| 287 | 0x6aa7f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 288 | 0x6aa7f4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 289 | 0x6aa7fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x6aa7fc | (unique, 0x100002f4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 291 | 0x6aa7fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f4, 8), (const, 0x4, 8) | inferred |
| 292 | 0x6aa800 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x6aa800 | (unique, 0x100008ac, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008ac, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 294 | 0x6aa800 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000304, 8), (const, 0x4, 8) | inferred |
| 295 | 0x6aa800 | (unique, 0x10000304, 8) = ptrsub((unique, 0x100008ac, 8), (const, 0x0, 4)) | (unique, 0x10000304, 8) | (unique, 0x100008ac, 8), (const, 0x0, 4) | inferred |
| 296 | 0x6aa804 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 297 | 0x6aa80c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x6aa80c | (unique, 0x10000314, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 299 | 0x6aa80c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000314, 8), (const, 0x8, 8) | inferred |
| 300 | 0x6aa810 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 301 | 0x6aa810 | (unique, 0x100008b4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008b4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 302 | 0x6aa810 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000324, 8), (const, 0x8, 8) | inferred |
| 303 | 0x6aa810 | (unique, 0x10000324, 8) = ptrsub((unique, 0x100008b4, 8), (const, 0x0, 4)) | (unique, 0x10000324, 8) | (unique, 0x100008b4, 8), (const, 0x0, 4) | inferred |
| 304 | 0x6aa814 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 305 | 0x6aa81c | (ram, 0x32b8a0, 8)((unique, 0x100008bc, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x100008bc, 8) | inferred |
| 306 | 0x6aa81c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x252, 4) | inferred |
| 307 | 0x6aa81c | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x252, 4) | inferred |
| 308 | 0x6aa81c | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5000, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5000, 4), (const, 0x252, 4) | inferred |
| 309 | 0x6aa81c | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x252, 4) | inferred |
| 310 | 0x6aa81c | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x252, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x252, 4) | inferred |
| 311 | 0x6aa81c | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x252, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x252, 4) | inferred |
| 312 | 0x6aa81c | (unique, 0x100008bc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100008bc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 313 | 0x6aa82c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff68, 4), (ram, 0x98c1b0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff68, 4), (ram, 0x98c1b0, 4) | inferred |
| 314 | 0x6aa830 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | inferred |
| 315 | 0x6aa838 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 316 | 0x6aa840 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100005bc, 8) | exact |
| 317 | 0x6aa840 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 318 | 0x6aa840 | (unique, 0x10000334, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 319 | 0x6aa840 | (unique, 0x1000033c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 320 | 0x6aa840 | (unique, 0x100005bc, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 8)) | (unique, 0x100005bc, 8) | (unique, 0x10000334, 8), (const, 0x0, 8) | inferred |
| 321 | 0x6aa840 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000033c, 8), (const, 0x4, 8) | inferred |
| 322 | 0x6aa844 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 323 | 0x6aa844 | (unique, 0x1000034c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 324 | 0x6aa844 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034c, 8), (const, 0x8, 8) | inferred |
| 325 | 0x6aa848 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 326 | 0x6aa84c | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 327 | 0x6aa850 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff88, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5000, 4) | inferred |
| 328 | 0x6aa850 | (register, 0x5000, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 329 | 0x6aa854 | *((unique, 0x100005d4, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d4, 8), (register, 0x5020, 4) | exact |
| 330 | 0x6aa854 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 331 | 0x6aa854 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x2a3, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x2a3, 4) | inferred |
| 332 | 0x6aa854 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x2a5, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x2a5, 4) | inferred |
| 333 | 0x6aa854 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x2a3, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x2a3, 4) | inferred |
| 334 | 0x6aa854 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x2a5, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x2a5, 4) | inferred |
| 335 | 0x6aa854 | (unique, 0x1000035c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 336 | 0x6aa854 | (unique, 0x10000364, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 337 | 0x6aa854 | (unique, 0x100005d4, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (unique, 0x1000035c, 8), (const, 0x0, 8) | inferred |
| 338 | 0x6aa854 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000364, 8), (const, 0x4, 8) | inferred |
| 339 | 0x6aa858 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 340 | 0x6aa858 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x2a7, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x2a7, 4) | inferred |
| 341 | 0x6aa858 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x2a7, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x2a7, 4) | inferred |
| 342 | 0x6aa858 | (unique, 0x10000374, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 343 | 0x6aa858 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000374, 8), (const, 0x8, 8) | inferred |
| 344 | 0x6aa85c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | exact |
| 345 | 0x6aa85c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 346 | 0x6aa85c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 347 | 0x6aa85c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 348 | 0x6aa85c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 349 | 0x6aa85c | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0... | inferred |
| 350 | 0x6aa85c | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0... | inferred |
| 351 | 0x6aa860 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 352 | 0x6aa864 | if ((register, 0x108, 1)) goto (ram, 0x6aa770, 1) |  | (ram, 0x6aa770, 1), (register, 0x108, 1) | inferred |
| 353 | 0x6aa868 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005ec, 8) | exact |
| 354 | 0x6aa868 | (unique, 0x100008c4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008c4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 355 | 0x6aa868 | (unique, 0x100005ec, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x100005ec, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 356 | 0x6aa868 | (unique, 0x10000384, 8) = ptrsub((unique, 0x100008c4, 8), (const, 0x0, 4)) | (unique, 0x10000384, 8) | (unique, 0x100008c4, 8), (const, 0x0, 4) | inferred |
| 357 | 0x6aa86c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005f4, 8) | exact |
| 358 | 0x6aa86c | (unique, 0x1000038c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 359 | 0x6aa86c | (unique, 0x100005f4, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 8)) | (unique, 0x100005f4, 8) | (unique, 0x1000038c, 8), (const, 0x0, 8) | inferred |
| 360 | 0x6aa870 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 361 | 0x6aa874 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 362 | 0x6aa87c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x6aa87c | (unique, 0x100008cc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008cc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 364 | 0x6aa87c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039c, 8), (const, 0x4, 8) | inferred |
| 365 | 0x6aa87c | (unique, 0x1000039c, 8) = ptrsub((unique, 0x100008cc, 8), (const, 0x0, 4)) | (unique, 0x1000039c, 8) | (unique, 0x100008cc, 8), (const, 0x0, 4) | inferred |
| 366 | 0x6aa880 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 367 | 0x6aa880 | (unique, 0x100003ac, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 368 | 0x6aa880 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ac, 8), (const, 0x4, 8) | inferred |
| 369 | 0x6aa884 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 370 | 0x6aa88c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 371 | 0x6aa88c | (unique, 0x100008d4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008d4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 372 | 0x6aa88c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bc, 8), (const, 0x8, 8) | inferred |
| 373 | 0x6aa88c | (unique, 0x100003bc, 8) = ptrsub((unique, 0x100008d4, 8), (const, 0x0, 4)) | (unique, 0x100003bc, 8) | (unique, 0x100008d4, 8), (const, 0x0, 4) | inferred |
| 374 | 0x6aa890 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 375 | 0x6aa890 | (unique, 0x100003cc, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 376 | 0x6aa890 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cc, 8), (const, 0x8, 8) | inferred |
| 377 | 0x6aa894 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 378 | 0x6aa89c | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 379 | 0x6aa89c | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5000, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5000, 4), (const, 0x2fc, 4) | inferred |
| 380 | 0x6aa89c | (stack, 0xffffffffffffff6c, 4) = indirect((register, 0x5000, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5000, 4), (const, 0x2fc, 4) | inferred |
| 381 | 0x6aa89c | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x2fc, 4) | inferred |
| 382 | 0x6aa89c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2fc, 4) | inferred |
| 383 | 0x6aa89c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2fc, 4) | inferred |
| 384 | 0x6aa89c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2fc, 4) | inferred |
| 385 | 0x6aa89c | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x2fc, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x2fc, 4) | inferred |
| 386 | 0x6aa89c | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x2fc, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x2fc, 4) | inferred |
| 387 | 0x6aa8ac | (register, 0x5040, 4) = float_div((const, 0x40a00000, 4), (ram, 0x98c1b0, 4)) | (register, 0x5040, 4) | (const, 0x40a00000, 4), (ram, 0x98c1b0, 4) | inferred |
| 388 | 0x6aa8b0 | (register, 0x5020, 4) = float_mult((ram, 0x98c1b0, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5020, 4) | (ram, 0x98c1b0, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 389 | 0x6aa8bc | (register, 0x40a8, 4) = trunc((register, 0x5040, 4)) | (register, 0x40a8, 4) | (register, 0x5040, 4) | inferred |
| 390 | 0x6aa8c0 | (register, 0x5020, 4) = float_mult((ram, 0x98c1b0, 4), (stack, 0xffffffffffffff6c, 4)) | (register, 0x5020, 4) | (ram, 0x98c1b0, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 391 | 0x6aa8cc | (register, 0x5000, 4) = float_mult((ram, 0x98c1b0, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5000, 4) | (ram, 0x98c1b0, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 392 | 0x6aa8d4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x40a8, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x40a8, 4) | inferred |
| 393 | 0x6aa8d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6aa9c0, 1) |  | (ram, 0x6aa9c0, 1), (unique, 0x30c00, 1) | inferred |
| 394 | 0x6aa8e0 | (register, 0x40b0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b0, 4) | (const, 0xffffffff, 4) | inferred |
| 395 | 0x6aa8e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000061c, 8) | exact |
| 396 | 0x6aa8e8 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 397 | 0x6aa8e8 | (stack, 0xffffffffffffff68, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 398 | 0x6aa8e8 | (stack, 0xffffffffffffff6c, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 399 | 0x6aa8e8 | (stack, 0xffffffffffffff70, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 400 | 0x6aa8e8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 401 | 0x6aa8e8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 402 | 0x6aa8e8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 403 | 0x6aa8e8 | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 404 | 0x6aa8e8 | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | inferred |
| 405 | 0x6aa8e8 | (unique, 0x100008dc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008dc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 406 | 0x6aa8e8 | (unique, 0x1000061c, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x0, 8)) | (unique, 0x1000061c, 8) | (unique, 0x100003dc, 8), (const, 0x0, 8) | inferred |
| 407 | 0x6aa8e8 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x100008dc, 8), (const, 0x0, 4)) | (unique, 0x100003dc, 8) | (unique, 0x100008dc, 8), (const, 0x0, 4) | inferred |
| 408 | 0x6aa8ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000624, 8) | exact |
| 409 | 0x6aa8ec | (unique, 0x100003e4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 410 | 0x6aa8ec | (unique, 0x10000624, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x0, 8)) | (unique, 0x10000624, 8) | (unique, 0x100003e4, 8), (const, 0x0, 8) | inferred |
| 411 | 0x6aa8f0 | (unique, 0x10000784, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000784, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 412 | 0x6aa8f0 | (unique, 0x1000078c, 8) = ptrsub((unique, 0x10000784, 8), (const, 0x0, 8)) | (unique, 0x1000078c, 8) | (unique, 0x10000784, 8), (const, 0x0, 8) | inferred |
| 413 | 0x6aa8f0 | (unique, 0x10000794, 8) = ptrsub((unique, 0x1000078c, 8), (const, 0x4, 8)) | (unique, 0x10000794, 8) | (unique, 0x1000078c, 8), (const, 0x4, 8) | inferred |
| 414 | 0x6aa8f0 | (unique, 0x1000079c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000079c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 415 | 0x6aa8f0 | (unique, 0x100007a4, 8) = ptrsub((unique, 0x1000079c, 8), (const, 0x0, 8)) | (unique, 0x100007a4, 8) | (unique, 0x1000079c, 8), (const, 0x0, 8) | inferred |
| 416 | 0x6aa8f0 | (unique, 0x100007ac, 8) = ptrsub((unique, 0x100007a4, 8), (const, 0x8, 8)) | (unique, 0x100007ac, 8) | (unique, 0x100007a4, 8), (const, 0x8, 8) | inferred |
| 417 | 0x6aa8f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000794, 8) | exact |
| 418 | 0x6aa8f0 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100007ac, 8) | exact |
| 419 | 0x6aa8f4 | (unique, 0x100007b4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100007b4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 420 | 0x6aa8f4 | (unique, 0x100007bc, 8) = ptrsub((unique, 0x100007b4, 8), (const, 0x4, 8)) | (unique, 0x100007bc, 8) | (unique, 0x100007b4, 8), (const, 0x4, 8) | inferred |
| 421 | 0x6aa8f4 | (unique, 0x100007c4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100007c4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 422 | 0x6aa8f4 | (unique, 0x100007cc, 8) = ptrsub((unique, 0x100007c4, 8), (const, 0x8, 8)) | (unique, 0x100007cc, 8) | (unique, 0x100007c4, 8), (const, 0x8, 8) | inferred |
| 423 | 0x6aa8f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100007bc, 8) | exact |
| 424 | 0x6aa8f4 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100007cc, 8) | exact |
| 425 | 0x6aa8f8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 426 | 0x6aa8fc | (register, 0x5020, 4) = float_sub((unique, 0x100008e4, 4), (unique, 0x100008e8, 4)) | (register, 0x5020, 4) | (unique, 0x100008e4, 4), (unique, 0x100008e8, 4) | inferred |
| 427 | 0x6aa8fc | (register, 0x5024, 4) = float_sub((unique, 0x100008ec, 4), (unique, 0x100008f0, 4)) | (register, 0x5024, 4) | (unique, 0x100008ec, 4), (unique, 0x100008f0, 4) | inferred |
| 428 | 0x6aa8fc | (unique, 0x100008e4, 4) = cast((register, 0x5040, 4)) | (unique, 0x100008e4, 4) | (register, 0x5040, 4) | inferred |
| 429 | 0x6aa8fc | (unique, 0x100008e8, 4) = cast((register, 0x5060, 4)) | (unique, 0x100008e8, 4) | (register, 0x5060, 4) | inferred |
| 430 | 0x6aa8fc | (unique, 0x100008ec, 4) = cast((register, 0x5044, 4)) | (unique, 0x100008ec, 4) | (register, 0x5044, 4) | inferred |
| 431 | 0x6aa8fc | (unique, 0x100008f0, 4) = cast((register, 0x5064, 4)) | (unique, 0x100008f0, 4) | (register, 0x5064, 4) | inferred |
| 432 | 0x6aa900 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 433 | 0x6aa900 | (register, 0x5044, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5044, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 434 | 0x6aa904 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 435 | 0x6aa904 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 436 | 0x6aa90c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5044, 4) | inferred |
| 437 | 0x6aa910 | (register, 0x100, 1) = float_lessequal((const, 0x41c80000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x41c80000, 4), (register, 0x5040, 4) | inferred |
| 438 | 0x6aa914 | if ((register, 0x100, 1)) goto (ram, 0x6aa9c0, 1) |  | (ram, 0x6aa9c0, 1), (register, 0x100, 1) | inferred |
| 439 | 0x6aa920 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff6c, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 440 | 0x6aa920 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 441 | 0x6aa924 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff68, 4), (register, 0x5000, 4) | inferred |
| 442 | 0x6aa924 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 443 | 0x6aa92c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 444 | 0x6aa930 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 445 | 0x6aa934 | if ((register, 0x100, 1)) goto (ram, 0x6aa9c0, 1) |  | (ram, 0x6aa9c0, 1), (register, 0x100, 1) | inferred |
| 446 | 0x6aa938 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 447 | 0x6aa93c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 448 | 0x6aa968 | (ram, 0x324b40, 8)((unique, 0x100008f4, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x324b40, 8), (unique, 0x100008f4, 8), (register, 0x4010, 8),... | inferred |
| 449 | 0x6aa968 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3d1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3d1, 4) | inferred |
| 450 | 0x6aa968 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x3d1, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x3d1, 4) | inferred |
| 451 | 0x6aa968 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3d1, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3d1, 4) | inferred |
| 452 | 0x6aa968 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3d1, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3d1, 4) | inferred |
| 453 | 0x6aa968 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3d1, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3d1, 4) | inferred |
| 454 | 0x6aa968 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3d1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3d1, 4) | inferred |
| 455 | 0x6aa968 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x3d1, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x3d1, 4) | inferred |
| 456 | 0x6aa968 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x3d1, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x3d1, 4) | inferred |
| 457 | 0x6aa968 | (unique, 0x100008f4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100008f4, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 458 | 0x6aa97c | (unique, 0x79a00, 4) = int_srem((unique, 0x100008fc, 4), (const, 0x2, 4)) | (unique, 0x79a00, 4) | (unique, 0x100008fc, 4), (const, 0x2, 4) | inferred |
| 459 | 0x6aa97c | (unique, 0x100008fc, 4) = cast((ram, 0xcdcb04, 4)) | (unique, 0x100008fc, 4) | (ram, 0xcdcb04, 4) | inferred |
| 460 | 0x6aa980 | (register, 0x108, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 461 | 0x6aa984 | if ((register, 0x108, 1)) goto (ram, 0x6aa9c0, 1) |  | (ram, 0x6aa9c0, 1), (register, 0x108, 1) | inferred |
| 462 | 0x6aa98c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000063c, 8) | exact |
| 463 | 0x6aa98c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 464 | 0x6aa98c | (unique, 0x1000041c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 465 | 0x6aa98c | (unique, 0x10000424, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 466 | 0x6aa98c | (unique, 0x1000063c, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x0, 8)) | (unique, 0x1000063c, 8) | (unique, 0x1000041c, 8), (const, 0x0, 8) | inferred |
| 467 | 0x6aa98c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000424, 8), (const, 0x4, 8) | inferred |
| 468 | 0x6aa990 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 469 | 0x6aa998 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff68, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff68, 4), (register, 0x5020, 4) | inferred |
| 470 | 0x6aa99c | *((unique, 0x1000064c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000064c, 8), (register, 0x5000, 4) | exact |
| 471 | 0x6aa99c | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x41d, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x41d, 4) | inferred |
| 472 | 0x6aa99c | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x41d, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x41d, 4) | inferred |
| 473 | 0x6aa99c | (unique, 0x10000434, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 474 | 0x6aa99c | (unique, 0x1000064c, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x0, 8)) | (unique, 0x1000064c, 8) | (unique, 0x10000434, 8), (const, 0x0, 8) | inferred |
| 475 | 0x6aa9a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 476 | 0x6aa9a4 | (unique, 0x1000043c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 477 | 0x6aa9a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043c, 8), (const, 0x8, 8) | inferred |
| 478 | 0x6aa9a8 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff6c, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff6c, 4), (register, 0x5040, 4) | inferred |
| 479 | 0x6aa9ac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 480 | 0x6aa9ac | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x430, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x430, 4) | inferred |
| 481 | 0x6aa9ac | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x430, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x430, 4) | inferred |
| 482 | 0x6aa9ac | (unique, 0x1000044c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 483 | 0x6aa9ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044c, 8), (const, 0x4, 8) | inferred |
| 484 | 0x6aa9b4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff70, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x5020, 4) | inferred |
| 485 | 0x6aa9b8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 486 | 0x6aa9b8 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x43d, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x43d, 4) | inferred |
| 487 | 0x6aa9b8 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x43d, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x43d, 4) | inferred |
| 488 | 0x6aa9b8 | (unique, 0x1000045c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 489 | 0x6aa9b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045c, 8), (const, 0x8, 8) | inferred |
| 490 | 0x6aa9bc | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x40a8, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x40a8, 4) | inferred |
| 491 | 0x6aa9bc | if ((unique, 0x2400, 1)) goto (ram, 0x6aa8e8, 1) |  | (ram, 0x6aa8e8, 1), (unique, 0x2400, 1) | inferred |
| 492 | 0x6aa9c0 | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 493 | 0x6aa9c0 | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | inferred |
| 494 | 0x6aa9dc | return  |  | (const, 0x0, 8) | inferred |
| 495 | 0x6aa9dc | (ram, 0x98c1b0, 4) = copy((ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4) | inferred |
| 496 | 0x6aa9dc | (ram, 0xcdcb04, 4) = copy((ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4) | inferred |
| 497 | 0x6aa9dc | (ram, 0x98c1b0, 4) = copy((ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4) | inferred |
| 498 | 0x6aa9dc | (ram, 0xcdcb04, 4) = copy((ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4) | inferred |
| 499 | 0x6aa9dc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined1 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined1 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x6aa608\n0x6aa668"]
    BB1["Block 1\n0x6aa668\n0x6aa668"]
    BB2["Block 2\n0x6aa66c\n0x6aa670"]
    BB3["Block 3\n0x6aa674\n0x6aa68c"]
    BB4["Block 4\n0x6aa68c\n0x6aa68c"]
    BB5["Block 5\n0x6aa68c\n0x6aa6b4"]
    BB6["Block 6\n0x6aa6b8\n0x6aa6c8"]
    BB7["Block 7\n0x6aa6cc\n0x6aa6e0"]
    BB8["Block 8\n0x6aa6e4\n0x6aa754"]
    BB9["Block 9\n0x6aa758\n0x6aa760"]
    BB10["Block 10\n0x6aa764\n0x6aa76c"]
    BB11["Block 11\n0x6aa770\n0x6aa774"]
    BB12["Block 12\n0x6aa778\n0x6aa790"]
    BB13["Block 13\n0x6aa790\n0x6aa790"]
    BB14["Block 14\n0x6aa790\n0x6aa7b8"]
    BB15["Block 15\n0x6aa7bc\n0x6aa7cc"]
    BB16["Block 16\n0x6aa7d0\n0x6aa7e4"]
    BB17["Block 17\n0x6aa7e8\n0x6aa858"]
    BB18["Block 18\n0x6aa85c\n0x6aa864"]
    BB19["Block 19\n0x6aa868\n0x6aa8d4"]
    BB20["Block 20\n0x6aa8d8\n0x6aa8e4"]
    BB21["Block 21\n0x6aa8e8\n0x6aa914"]
    BB22["Block 22\n0x6aa9c0\n0x6aa9dc"]
    BB23["Block 23\n0x6aa918\n0x6aa934"]
    BB24["Block 24\n0x6aa9c0\n0x6aa9dc"]
    BB25["Block 25\n0x6aa938\n0x6aa984"]
    BB26["Block 26\n0x6aa9c0\n0x6aa9dc"]
    BB27["Block 27\n0x6aa988\n0x6aa9bc"]
    BB28["Block 28\n0x6aa9c0\n0x6aa9dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB11
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB28
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6aa608 | 0x6aa668 | 0 | 2 |
| 1 | 0x6aa668 | 0x6aa668 | 1 | 1 |
| 2 | 0x6aa66c | 0x6aa670 | 3 | 2 |
| 3 | 0x6aa674 | 0x6aa68c | 1 | 2 |
| 4 | 0x6aa68c | 0x6aa68c | 1 | 1 |
| 5 | 0x6aa68c | 0x6aa6b4 | 2 | 2 |
| 6 | 0x6aa6b8 | 0x6aa6c8 | 1 | 2 |
| 7 | 0x6aa6cc | 0x6aa6e0 | 1 | 2 |
| 8 | 0x6aa6e4 | 0x6aa754 | 1 | 1 |
| 9 | 0x6aa758 | 0x6aa760 | 5 | 2 |
| 10 | 0x6aa764 | 0x6aa76c | 1 | 1 |
| 11 | 0x6aa770 | 0x6aa774 | 2 | 2 |
| 12 | 0x6aa778 | 0x6aa790 | 1 | 2 |
| 13 | 0x6aa790 | 0x6aa790 | 1 | 1 |
| 14 | 0x6aa790 | 0x6aa7b8 | 2 | 2 |
| 15 | 0x6aa7bc | 0x6aa7cc | 1 | 2 |
| 16 | 0x6aa7d0 | 0x6aa7e4 | 1 | 2 |
| 17 | 0x6aa7e8 | 0x6aa858 | 1 | 1 |
| 18 | 0x6aa85c | 0x6aa864 | 5 | 2 |
| 19 | 0x6aa868 | 0x6aa8d4 | 1 | 2 |
| 20 | 0x6aa8d8 | 0x6aa8e4 | 1 | 1 |
| 21 | 0x6aa8e8 | 0x6aa914 | 2 | 2 |
| 22 | 0x6aa9c0 | 0x6aa9dc | 1 | 0 |
| 23 | 0x6aa918 | 0x6aa934 | 1 | 2 |
| 24 | 0x6aa9c0 | 0x6aa9dc | 1 | 0 |
| 25 | 0x6aa938 | 0x6aa984 | 1 | 2 |
| 26 | 0x6aa9c0 | 0x6aa9dc | 1 | 0 |
| 27 | 0x6aa988 | 0x6aa9bc | 1 | 2 |
| 28 | 0x6aa9c0 | 0x6aa9dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6aa608\n0x6aa66b"]
    BB1["Block 1\n0x6aa66c\n0x6aa673"]
    BB2["Block 2\n0x6aa674\n0x6aa6b7"]
    BB3["Block 3\n0x6aa6b8\n0x6aa6cb"]
    BB4["Block 4\n0x6aa6cc\n0x6aa6e3"]
    BB5["Block 5\n0x6aa6e4\n0x6aa757"]
    BB6["Block 6\n0x6aa758\n0x6aa763"]
    BB7["Block 7\n0x6aa764\n0x6aa76f"]
    BB8["Block 8\n0x6aa770\n0x6aa777"]
    BB9["Block 9\n0x6aa778\n0x6aa7bb"]
    BB10["Block 10\n0x6aa7bc\n0x6aa7cf"]
    BB11["Block 11\n0x6aa7d0\n0x6aa7e7"]
    BB12["Block 12\n0x6aa7e8\n0x6aa85b"]
    BB13["Block 13\n0x6aa85c\n0x6aa867"]
    BB14["Block 14\n0x6aa868\n0x6aa8d7"]
    BB15["Block 15\n0x6aa8d8\n0x6aa8e7"]
    BB16["Block 16\n0x6aa8e8\n0x6aa917"]
    BB17["Block 17\n0x6aa918\n0x6aa937"]
    BB18["Block 18\n0x6aa938\n0x6aa987"]
    BB19["Block 19\n0x6aa988\n0x6aa9bf"]
    BB20["Block 20\n0x6aa9c0\n0x6aa9df"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB8
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB16
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6aa608 | 0x6aa66b | 25 |
| 1 | 0x6aa66c | 0x6aa673 | 2 |
| 2 | 0x6aa674 | 0x6aa6b7 | 17 |
| 3 | 0x6aa6b8 | 0x6aa6cb | 5 |
| 4 | 0x6aa6cc | 0x6aa6e3 | 6 |
| 5 | 0x6aa6e4 | 0x6aa757 | 29 |
| 6 | 0x6aa758 | 0x6aa763 | 3 |
| 7 | 0x6aa764 | 0x6aa76f | 3 |
| 8 | 0x6aa770 | 0x6aa777 | 2 |
| 9 | 0x6aa778 | 0x6aa7bb | 17 |
| 10 | 0x6aa7bc | 0x6aa7cf | 5 |
| 11 | 0x6aa7d0 | 0x6aa7e7 | 6 |
| 12 | 0x6aa7e8 | 0x6aa85b | 29 |
| 13 | 0x6aa85c | 0x6aa867 | 3 |
| 14 | 0x6aa868 | 0x6aa8d7 | 28 |
| 15 | 0x6aa8d8 | 0x6aa8e7 | 4 |
| 16 | 0x6aa8e8 | 0x6aa917 | 12 |
| 17 | 0x6aa918 | 0x6aa937 | 8 |
| 18 | 0x6aa938 | 0x6aa987 | 20 |
| 19 | 0x6aa988 | 0x6aa9bf | 14 |
| 20 | 0x6aa9c0 | 0x6aa9df | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 9 | 10 |
| 11 | 12 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 23 |
| 23 | 25 |
| 25 | 27 |
| 19 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vTarget | CVector * |
| parameter | ped | CPed * |
| parameter | vClearTarget | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000071c, 8) |
| global_write | addr: (unique, 0x1000072c, 8) |
| call_arg | callee: (ram, 0x6aa9e0, 8) |
| call_arg | callee: (ram, 0x6a9868, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x1000052c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x6aa9e0, 8) |
| call_arg | callee: (ram, 0x6a9868, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x100005d4, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| global_write | addr: (unique, 0x1000064c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeClearTarget["ComputeClearTarget"]
    ComputeClearTarget_caller["ComputeClearTarget"]
    ComputeClearTarget_caller --> ComputeClearTarget
    LiesInsideBoundingBox_callee["LiesInsideBoundingBox"]
    ComputeClearTarget -->|"call"| LiesInsideBoundingBox_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    ComputeClearTarget -->|"call"| GetIsLineOfSightClear_callee
    Normalise_callee["Normalise"]
    ComputeClearTarget -->|"call"| Normalise_callee
    LiesInsideBoundingBox_callee["LiesInsideBoundingBox"]
    ComputeClearTarget -->|"call"| LiesInsideBoundingBox_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    ComputeClearTarget -->|"call"| GetIsLineOfSightClear_callee
    Normalise_callee["Normalise"]
    ComputeClearTarget -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    ComputeClearTarget -->|"call"| Normalise_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    ComputeClearTarget -->|"call"| ProcessLineOfSight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeClearTarget` | `CPedGeometryAnalyser` | `0x32dd20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LiesInsideBoundingBox` | `CPedGeometryAnalyser` | `0x6aa9e0` | `0x6aa6c4` | No | No |  |
| `GetIsLineOfSightClear` | `CPedGeometryAnalyser` | `0x6a9868` | `0x6aa6dc` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6aa718` | No | Yes | Normalise |
| `LiesInsideBoundingBox` | `CPedGeometryAnalyser` | `0x6aa9e0` | `0x6aa7c8` | No | No |  |
| `GetIsLineOfSightClear` | `CPedGeometryAnalyser` | `0x6a9868` | `0x6aa7e0` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6aa81c` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6aa89c` | No | Yes | Normalise |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x6aa968` | No | Yes | ProcessLineOfSight |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947f40` | — | — | DATA | No | Yes |
| `0x32dd2c` | CPedGeometryAnalyser::ComputeClearTarget | CPedGeometryAnalyser | COMPUTED_CALL | Yes | Yes |
| `0x87d3a0` | — | — | INDIRECTION | No | Yes |
| `0x8e4400` | — | — | DATA | No | Yes |

## Class Context: `CPedGeometryAnalyser`

```mermaid
classDiagram
    class CPedGeometryAnalyser {
        undefined ?
        ComputeRouteRoundSphere()
        CanPedJumpObstacle()
        ComputeEntityHitSide()
        ComputeClosestSurfacePoint()
        ComputeClosestSurfacePoint()
    }
    note "No inheritance relations found"
```

