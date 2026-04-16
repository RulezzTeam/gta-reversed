# Function: `PlaceOnRoadProperly`

> **Qualified Name:** `CAutomobile::PlaceOnRoadProperly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77f698` |
| **Signature** | `void PlaceOnRoadProperly(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 272 |
| **Body Range** | `0x77f698` .. `0x77fad7` |

## Function Metadata

**Comment:**

Automobile.cpp:10846
DWARF DIE: 10dbb93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlaceOnRoadProperly(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77f698
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void PlaceOnRoadProperly(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * TYPE: CEntity * | CEntity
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
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColLine * | CColLine
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CColModel * | CColModel
 * TYPE: ulong | ulong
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

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:10846
   DWARF DIE: 10dbb93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlaceOnRoadProperly(CAutomobile * this) */

void __thiscall CAutomobile::PlaceOnRoadProperly(CAutomobile *this)

{
  ulong uVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  bool bVar4;
  bool bVar5;
  CColModel *pCVar6;
  CColLine *pCVar7;
  CMatrix *pCVar8;
  CFlags CVar9;
  float extraout_s0;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  RwReal unaff_s10;
  float fVar14;
  CVector CVar15;
  CVector local_b8;
  CEntity *local_a8;
  CColPoint CStack_a0;
  CVector local_70;
  CVector local_60;
  
                    /* Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: bool bHeightFound@[???]
                       Unresolved local var: float CarLengthFront@[???]
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector FrontPoint@[???]
                       Unresolved local var: float HeightFound@[???]
                       Unresolved local var: CVector RearPoint@[???]
                       Unresolved local var: float CarLengthRear@[???]
                       Unresolved local var: CVector FrontVec@[???]
                       Unresolved local var: CVector VecAlongLength@[???]
                       Unresolved local var: CVector ResultCoors@[???]
                       Unresolved local var: CVector Up@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
  pCVar6 = CEntity::GetColModel((CEntity *)this);
  pCVar8 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  pCVar7 = (pCVar6->m_pColData->field_9).m_pLineArray;
  pCVar2 = pCVar3;
  if (pCVar8 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar8->tx;
  }
  local_60.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x;
  fVar13 = pCVar7[3].m_vecStart.super_RwV3d.y;
  fVar12 = (pCVar7->m_vecStart).super_RwV3d.y;
  local_70.super_RwV3d.x = local_60.super_RwV3d.x + fVar13 * pCVar8->xy;
  local_60.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y;
  local_60.super_RwV3d.x = local_60.super_RwV3d.x + pCVar8->xy * fVar12;
  local_70.super_RwV3d.y = local_60.super_RwV3d.y + fVar13 * pCVar8->yy;
  local_60.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z;
  local_60.super_RwV3d.y = local_60.super_RwV3d.y + pCVar8->yy * fVar12;
  bVar4 = CWorld::ProcessVerticalLine
                    (&local_60,local_60.super_RwV3d.z + 5.0,&CStack_a0,&local_a8,true,false,false,
                     false,false,false,(CStoredCollPoly *)0x0);
  if (bVar4) {
    CVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags;
    (this->super_CVehicle).pEntityWeAreOnForVisibilityCheck = local_a8;
    uVar1 = (ulong)CVar9 & 0x3fffffff | ((ulong)local_a8->m_nFlags >> 0x1e & 1) << 0x1e;
    (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)CVar9 & 0xffffffff80000000 | uVar1);
    (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)CVar9 & 0xffffffff00000000 |
                 uVar1 | ((ulong)local_a8->m_nFlags >> 0x1f & 1) << 0x1f);
    unaff_s10 = CStack_a0.m_vecPosition.super_RwV3d.z;
  }
  bVar5 = CWorld::ProcessVerticalLine
                    (&local_60,local_60.super_RwV3d.z + -5.0,&CStack_a0,&local_a8,true,false,false,
                     false,false,false,(CStoredCollPoly *)0x0);
  if (bVar5) {
    if ((!bVar4) ||
       (ABS(local_60.super_RwV3d.z - CStack_a0.m_vecPosition.super_RwV3d.z) <
        ABS(local_60.super_RwV3d.z - unaff_s10))) {
      CVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags;
      (this->super_CVehicle).pEntityWeAreOnForVisibilityCheck = local_a8;
      uVar1 = (ulong)CVar9 & 0x3fffffff | ((ulong)local_a8->m_nFlags >> 0x1e & 1) << 0x1e;
      (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
           (CFlags)((ulong)CVar9 & 0xffffffff80000000 | uVar1);
      (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
           (CFlags)((ulong)CVar9 & 0xffffffff00000000 |
                   uVar1 | ((ulong)local_a8->m_nFlags >> 0x1f & 1) << 0x1f);
      unaff_s10 = CStack_a0.m_vecPosition.super_RwV3d.z;
    }
LAB_0077f828:
    (this->super_CVehicle).StoredCollPolys[0].lighting = (uint)CStack_a0.m_dataB.m_lighting;
    local_60.super_RwV3d.z = unaff_s10;
  }
  else if (bVar4) goto LAB_0077f828;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar8 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar8 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar8->tx;
  }
  local_70.super_RwV3d.z = (pCVar3->m_translate).super_RwV3d.z;
  bVar4 = CWorld::ProcessVerticalLine
                    (&local_70,local_70.super_RwV3d.z + 5.0,&CStack_a0,&local_a8,true,false,false,
                     false,false,false,(CStoredCollPoly *)0x0);
  if (bVar4) {
    CVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags;
    (this->super_CVehicle).pEntityWeAreOnForVisibilityCheck = local_a8;
    uVar1 = (ulong)CVar9 & 0x3fffffff | ((ulong)local_a8->m_nFlags >> 0x1e & 1) << 0x1e;
    (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)CVar9 & 0xffffffff80000000 | uVar1);
    (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)CVar9 & 0xffffffff00000000 |
                 uVar1 | ((ulong)local_a8->m_nFlags >> 0x1f & 1) << 0x1f);
    unaff_s10 = CStack_a0.m_vecPosition.super_RwV3d.z;
  }
  fVar14 = -fVar13;
  bVar5 = CWorld::ProcessVerticalLine
                    (&local_70,local_70.super_RwV3d.z + -5.0,&CStack_a0,&local_a8,true,false,false,
                     false,false,false,(CStoredCollPoly *)0x0);
  if (bVar5) {
    if ((!bVar4) ||
       (ABS(local_70.super_RwV3d.z - CStack_a0.m_vecPosition.super_RwV3d.z) <
        ABS(local_70.super_RwV3d.z - unaff_s10))) {
      CVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags;
      (this->super_CVehicle).pEntityWeAreOnForVisibilityCheck = local_a8;
      uVar1 = (ulong)CVar9 & 0x3fffffff | ((ulong)local_a8->m_nFlags >> 0x1e & 1) << 0x1e;
      (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
           (CFlags)((ulong)CVar9 & 0xffffffff80000000 | uVar1);
      (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
           (CFlags)((ulong)CVar9 & 0xffffffff00000000 |
                   uVar1 | ((ulong)local_a8->m_nFlags >> 0x1f & 1) << 0x1f);
      unaff_s10 = CStack_a0.m_vecPosition.super_RwV3d.z;
    }
  }
  else if (!bVar4) goto LAB_0077f964;
  (this->super_CVehicle).StoredCollPolys[1].lighting = (uint)CStack_a0.m_dataB.m_lighting;
  local_70.super_RwV3d.z = unaff_s10;
LAB_0077f964:
  (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x36])
            (this);
  fVar13 = fVar12 - fVar13;
  local_60.super_RwV3d.z = extraout_s0 + local_60.super_RwV3d.z;
  local_70.super_RwV3d.z = this->m_fRearHeightAboveRoad + local_70.super_RwV3d.z;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->xx =
       (local_60.super_RwV3d.y - local_70.super_RwV3d.y) / fVar13;
  local_b8.super_RwV3d.x = local_60.super_RwV3d.x - local_70.super_RwV3d.x;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->yx =
       -local_b8.super_RwV3d.x / fVar13;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zx = 0.0;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_b8.super_RwV3d.y = local_60.super_RwV3d.y - local_70.super_RwV3d.y;
  local_b8.super_RwV3d.z = local_60.super_RwV3d.z - local_70.super_RwV3d.z;
  CVector::Normalise(&local_b8);
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->xy =
       local_b8.super_RwV3d.x;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->yy =
       local_b8.super_RwV3d.y;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zy =
       local_b8.super_RwV3d.z;
  pCVar8 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  CVar15 = CrossProduct((CVector *)pCVar8,(CVector *)&pCVar8->xy);
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->xz =
       CVar15.super_RwV3d.x;
                    /* Begin: inline CVector operator/(CVector * v, float f) */
  fVar13 = 1.0 / fVar13;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->yz =
       CVar15.super_RwV3d.y;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zz =
       CVar15.super_RwV3d.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  pCVar8 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar11 = fVar13 * (fVar12 * local_70.super_RwV3d.x + fVar14 * local_60.super_RwV3d.x);
  fVar10 = fVar13 * (fVar12 * local_70.super_RwV3d.y + fVar14 * local_60.super_RwV3d.y);
  fVar13 = fVar13 * (fVar12 * local_70.super_RwV3d.z + fVar14 * local_60.super_RwV3d.z);
  if (pCVar8 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
    super_RwV3d.x = fVar11;
    (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
    super_RwV3d.y = fVar10;
    (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
    super_RwV3d.z = fVar13;
  }
  else {
    pCVar8->tx = fVar11;
    ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty = fVar10;
    ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz = fVar13;
  }
  if ((this->super_CVehicle).m_vehicleType == 4) {
    pCVar8 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    fVar13 = CGeneral::GetATanOfXY(pCVar8->xy,pCVar8->yy);
    *(float *)((long)&this[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_pMat +
              4) = fVar13;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77f6bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000f91, 8)` | Direct function call |
| 1 | `0x77f6bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x77f6bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x77f6bc` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x77f6bc` | **CAST** | `(unique, 0x10000f91, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x77f6c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x77f6c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x77f6c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x77f6c4` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x77f6c4` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x77f6c4` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x77f6c4` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x77f6c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000332, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x77f6c8` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x77f6c8` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x77f6c8` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x1000035a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x77f6c8` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x77f6c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000037a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x77f6d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f99, 8)` | Load value from memory address |
| 19 | `0x77f6d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x77f6d0` | **PTRSUB** | `(unique, 0x10000f99, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x77f6d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x77f6d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x77f6dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x77f6dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f61, 8), (unique, 0x10000f69, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x77f6dc` | **COPY** | `(unique, 0x10000f61, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 26 | `0x77f6dc` | **COPY** | `(unique, 0x10000f69, 8)` | `(unique, 0x10000fa1, 8)` | Direct copy/assignment of a value |
| 27 | `0x77f6dc` | **CAST** | `(unique, 0x10000fa1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x77f6e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f21, 8)` | Load value from memory address |
| 29 | `0x77f6e0` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x77f6e0` | **PTRSUB** | `(unique, 0x10000f05, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x77f6e0` | **PTRSUB** | `(unique, 0x10000f21, 8)` | `(unique, 0x10000f05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x77f6e4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x77f6e4` | **PTRADD** | `(unique, 0x100003aa, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x77f6e4` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x77f6e4` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x77f6e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x77f6e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 38 | `0x77f6e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 39 | `0x77f6e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x77f6e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x77f6ec` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x77f6ec` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x77f6ec` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x100003ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x77f6ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x77f6f0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x77f6f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x77f6f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 48 | `0x77f6f8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 49 | `0x77f700` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x77f700` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x77f700` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x10000422, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x77f700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000432, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x77f704` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 54 | `0x77f704` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x77f70c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x77f710` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 57 | `0x77f710` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x77f718` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x77f718` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x77f718` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x77f718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000462, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x77f71c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 63 | `0x77f71c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x77f72c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 65 | `0x77f744` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (register, 0x4000, 8), (register, 0x5000, 4), (un...` | Direct function call |
| 66 | `0x77f744` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x77f744` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x77f744` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x77f744` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5060, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x77f744` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x77f744` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x77f744` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x77f744` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x77f748` | **CBRANCH** | `` | `(ram, 0x77f784, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 75 | `0x77f748` | **COPY** | `(unique, 0x10000f89, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 76 | `0x77f754` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x77f754` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x77f754` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x77f754` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x77f754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000049a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x77f75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff58, 8)` | Store value to memory address |
| 82 | `0x77f75c` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x77f75c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b2, 8), (const, 0x5f0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x77f760` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x77f760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x77f764` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(unique, 0x10000fa9, 8), (const, 0x1e, 8)` | Unsigned (logical) right bit shift |
| 87 | `0x77f764` | **CAST** | `(unique, 0x10000fa9, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 88 | `0x77f768` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x100001eb, 8), (const, 0x1e, 8)` | Left bit shift |
| 89 | `0x77f768` | **INT_AND** | `(unique, 0x29800, 8)` | `(unique, 0x10000fb1, 8), (const, 0xffffffff80000000, 8)` | Bitwise AND |
| 90 | `0x77f768` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x10000123, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 91 | `0x77f768` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 92 | `0x77f768` | **INT_AND** | `(unique, 0x10000123, 8)` | `(unique, 0x10000fb9, 8), (const, 0x3fffffff, 8)` | Bitwise AND |
| 93 | `0x77f768` | **INT_AND** | `(unique, 0x100001eb, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise AND |
| 94 | `0x77f768` | **CAST** | `(unique, 0x10000fb1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 95 | `0x77f768` | **CAST** | `(unique, 0x10000fb9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 96 | `0x77f76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000fc1, 8)` | Store value to memory address |
| 97 | `0x77f76c` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x77f76c` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x100004d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x77f76c` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x100004e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x77f76c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x77f76c` | **CAST** | `(unique, 0x10000fc1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 102 | `0x77f770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x77f770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x77f774` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000fc9, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 105 | `0x77f774` | **CAST** | `(unique, 0x10000fc9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 106 | `0x77f778` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x1000020b, 8), (const, 0x1f, 8)` | Left bit shift |
| 107 | `0x77f778` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x29900, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 108 | `0x77f778` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x10000213, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 109 | `0x77f778` | **INT_AND** | `(unique, 0x1000020b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 110 | `0x77f778` | **INT_AND** | `(unique, 0x10000213, 8)` | `(unique, 0x10000fd1, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 111 | `0x77f778` | **CAST** | `(unique, 0x10000fd1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 112 | `0x77f77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000fd9, 8)` | Store value to memory address |
| 113 | `0x77f77c` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x77f77c` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x10000512, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x77f77c` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x10000522, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x77f77c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000532, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x77f77c` | **CAST** | `(unique, 0x10000fd9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 118 | `0x77f780` | **BRANCH** | `` | `(ram, 0x77f788, 1)` | Unconditional jump to target address |
| 119 | `0x77f780` | **COPY** | `(unique, 0x10000f8d, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 120 | `0x77f788` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000f8d, 4), (unique, 0x10000f89, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x77f790` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x77f794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x77f798` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 124 | `0x77f79c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x77f7bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (register, 0x4000, 8), (register, 0x5000, 4), (un...` | Direct function call |
| 126 | `0x77f7bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x77f7bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x77f7bc` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x77f7bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x77f7bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x77f7bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x77f7bc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x77f7bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x77f7c0` | **CBRANCH** | `` | `(ram, 0x77f7ec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 135 | `0x77f7c4` | **CBRANCH** | `` | `(ram, 0x77f7f4, 1), (unique, 0x10000f1d, 1)` | Conditional branch based on boolean condition |
| 136 | `0x77f7c4` | **BOOL_NEGATE** | `(unique, 0x10000f1d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 137 | `0x77f7d0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 138 | `0x77f7d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point subtraction |
| 139 | `0x77f7d8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 140 | `0x77f7dc` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 141 | `0x77f7e4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 142 | `0x77f7e4` | **CBRANCH** | `` | `(ram, 0x77f7f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 143 | `0x77f7ec` | **CBRANCH** | `` | `(ram, 0x77f828, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 144 | `0x77f7fc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x77f7fc` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x77f7fc` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x10000562, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x77f7fc` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x10000572, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x77f7fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000582, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x77f804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff58, 8)` | Store value to memory address |
| 150 | `0x77f804` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x77f804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000059a, 8), (const, 0x5f0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x77f808` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x77f808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x77f80c` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(unique, 0x10000fe1, 8), (const, 0x1e, 8)` | Unsigned (logical) right bit shift |
| 155 | `0x77f80c` | **CAST** | `(unique, 0x10000fe1, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 156 | `0x77f810` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x1000022b, 8), (const, 0x1e, 8)` | Left bit shift |
| 157 | `0x77f810` | **INT_AND** | `(unique, 0x29800, 8)` | `(unique, 0x10000fe9, 8), (const, 0xffffffff80000000, 8)` | Bitwise AND |
| 158 | `0x77f810` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x10000153, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 159 | `0x77f810` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 160 | `0x77f810` | **INT_AND** | `(unique, 0x10000153, 8)` | `(unique, 0x10000ff1, 8), (const, 0x3fffffff, 8)` | Bitwise AND |
| 161 | `0x77f810` | **INT_AND** | `(unique, 0x1000022b, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise AND |
| 162 | `0x77f810` | **CAST** | `(unique, 0x10000fe9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 163 | `0x77f810` | **CAST** | `(unique, 0x10000ff1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 164 | `0x77f814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ff9, 8)` | Store value to memory address |
| 165 | `0x77f814` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x77f814` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x100005ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x77f814` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x100005ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x77f814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005da, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x77f814` | **CAST** | `(unique, 0x10000ff9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 170 | `0x77f818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x77f818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x77f81c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10001001, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 173 | `0x77f81c` | **CAST** | `(unique, 0x10001001, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 174 | `0x77f820` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x1000024b, 8), (const, 0x1f, 8)` | Left bit shift |
| 175 | `0x77f820` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x29900, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 176 | `0x77f820` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x10000253, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 177 | `0x77f820` | **INT_AND** | `(unique, 0x1000024b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 178 | `0x77f820` | **INT_AND** | `(unique, 0x10000253, 8)` | `(unique, 0x10001009, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 179 | `0x77f820` | **CAST** | `(unique, 0x10001009, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 180 | `0x77f824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001011, 8)` | Store value to memory address |
| 181 | `0x77f824` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x77f824` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(unique, 0x100005fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x77f824` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x1000060a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x77f824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x77f824` | **COPY** | `(unique, 0x10000f7d, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 186 | `0x77f824` | **CAST** | `(unique, 0x10001011, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 187 | `0x77f828` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000f7d, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x77f830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 189 | `0x77f830` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff85, 1)` | Zero-extend integer to a larger bit-width |
| 190 | `0x77f830` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x77f830` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x10000632, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x77f830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000642, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x77f830` | **COPY** | `(unique, 0x10000f85, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 194 | `0x77f834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x77f834` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x77f834` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000f85, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x77f834` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x77f834` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(unique, 0x1000065a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x77f834` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(unique, 0x1000066a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x77f834` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(unique, 0x1000067a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x77f834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000068a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x77f838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x77f83c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x77f840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x77f844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x77f848` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 207 | `0x77f84c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x77f84c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f51, 8), (unique, 0x10000f59, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x77f84c` | **COPY** | `(unique, 0x10000f51, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 210 | `0x77f84c` | **COPY** | `(unique, 0x10000f59, 8)` | `(unique, 0x10001019, 8)` | Direct copy/assignment of a value |
| 211 | `0x77f84c` | **CAST** | `(unique, 0x10001019, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 212 | `0x77f850` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x77f850` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x77f850` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x100006c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x77f850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x77f864` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 217 | `0x77f878` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 218 | `0x77f878` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x77f878` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x77f878` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x77f878` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x77f878` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x77f878` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x77f878` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x77f878` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x77f878` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x77f880` | **CBRANCH** | `` | `(ram, 0x77f8b8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 228 | `0x77f880` | **COPY** | `(unique, 0x10000f75, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 229 | `0x77f88c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x77f88c` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x77f88c` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x100006ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x77f88c` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(unique, 0x100006fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x77f88c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000070a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x77f894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff58, 8)` | Store value to memory address |
| 235 | `0x77f894` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x77f894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000722, 8), (const, 0x5f0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x77f898` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 238 | `0x77f898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x77f89c` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(unique, 0x10001021, 8), (const, 0x1e, 8)` | Unsigned (logical) right bit shift |
| 240 | `0x77f89c` | **CAST** | `(unique, 0x10001021, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 241 | `0x77f8a0` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x1000026b, 8), (const, 0x1e, 8)` | Left bit shift |
| 242 | `0x77f8a0` | **INT_AND** | `(unique, 0x29800, 8)` | `(unique, 0x10001029, 8), (const, 0xffffffff80000000, 8)` | Bitwise AND |
| 243 | `0x77f8a0` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x10000183, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 244 | `0x77f8a0` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 245 | `0x77f8a0` | **INT_AND** | `(unique, 0x10000183, 8)` | `(unique, 0x10001031, 8), (const, 0x3fffffff, 8)` | Bitwise AND |
| 246 | `0x77f8a0` | **INT_AND** | `(unique, 0x1000026b, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise AND |
| 247 | `0x77f8a0` | **CAST** | `(unique, 0x10001029, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 248 | `0x77f8a0` | **CAST** | `(unique, 0x10001031, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 249 | `0x77f8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001039, 8)` | Store value to memory address |
| 250 | `0x77f8a4` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x77f8a4` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(unique, 0x10000742, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x77f8a4` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(unique, 0x10000752, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x77f8a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000762, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x77f8a4` | **CAST** | `(unique, 0x10001039, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 255 | `0x77f8a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x77f8a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x77f8ac` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10001041, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 258 | `0x77f8ac` | **CAST** | `(unique, 0x10001041, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 259 | `0x77f8b0` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x1000028b, 8), (const, 0x1f, 8)` | Left bit shift |
| 260 | `0x77f8b0` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x29900, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 261 | `0x77f8b0` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x10000293, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 262 | `0x77f8b0` | **INT_AND** | `(unique, 0x1000028b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 263 | `0x77f8b0` | **INT_AND** | `(unique, 0x10000293, 8)` | `(unique, 0x10001049, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 264 | `0x77f8b0` | **CAST** | `(unique, 0x10001049, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 265 | `0x77f8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001051, 8)` | Store value to memory address |
| 266 | `0x77f8b4` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x77f8b4` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(unique, 0x10000782, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x77f8b4` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(unique, 0x10000792, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x77f8b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x77f8b4` | **COPY** | `(unique, 0x10000f79, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 271 | `0x77f8b4` | **CAST** | `(unique, 0x10001051, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 272 | `0x77f8b8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000f75, 4), (unique, 0x10000f79, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x77f8bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x77f8c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x77f8c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x77f8c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 277 | `0x77f8e0` | **FLOAT_NEG** | `(register, 0x5160, 4)` | `(register, 0x5120, 4)` | Floating-point negation (unary minus) |
| 278 | `0x77f8ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 279 | `0x77f8ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x77f8ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x77f8ec` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x77f8ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x77f8ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x77f8ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x77f8ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x77f8ec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x77f8ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x77f8f0` | **CBRANCH** | `` | `(ram, 0x77f91c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 289 | `0x77f8f4` | **CBRANCH** | `` | `(ram, 0x77f924, 1), (unique, 0x10000f1f, 1)` | Conditional branch based on boolean condition |
| 290 | `0x77f8f4` | **BOOL_NEGATE** | `(unique, 0x10000f1f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 291 | `0x77f900` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 292 | `0x77f904` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point subtraction |
| 293 | `0x77f908` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 294 | `0x77f90c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 295 | `0x77f914` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 296 | `0x77f914` | **CBRANCH** | `` | `(ram, 0x77f928, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 297 | `0x77f91c` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 298 | `0x77f91c` | **CBRANCH** | `` | `(ram, 0x77f958, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 299 | `0x77f92c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 300 | `0x77f92c` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x77f92c` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x100007d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x77f92c` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(unique, 0x100007e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x77f92c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007f2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x77f934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff58, 8)` | Store value to memory address |
| 305 | `0x77f934` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x77f934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000080a, 8), (const, 0x5f0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x77f938` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x77f938` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x77f93c` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(unique, 0x10001059, 8), (const, 0x1e, 8)` | Unsigned (logical) right bit shift |
| 310 | `0x77f93c` | **CAST** | `(unique, 0x10001059, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 311 | `0x77f940` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x100002ab, 8), (const, 0x1e, 8)` | Left bit shift |
| 312 | `0x77f940` | **INT_AND** | `(unique, 0x29800, 8)` | `(unique, 0x10001061, 8), (const, 0xffffffff80000000, 8)` | Bitwise AND |
| 313 | `0x77f940` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x100001b3, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 314 | `0x77f940` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 315 | `0x77f940` | **INT_AND** | `(unique, 0x100001b3, 8)` | `(unique, 0x10001069, 8), (const, 0x3fffffff, 8)` | Bitwise AND |
| 316 | `0x77f940` | **INT_AND** | `(unique, 0x100002ab, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise AND |
| 317 | `0x77f940` | **CAST** | `(unique, 0x10001061, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 318 | `0x77f940` | **CAST** | `(unique, 0x10001069, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 319 | `0x77f944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001071, 8)` | Store value to memory address |
| 320 | `0x77f944` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x77f944` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(unique, 0x1000082a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x77f944` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(unique, 0x1000083a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x77f944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x77f944` | **CAST** | `(unique, 0x10001071, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 325 | `0x77f948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 326 | `0x77f948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x77f94c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10001079, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 328 | `0x77f94c` | **CAST** | `(unique, 0x10001079, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 329 | `0x77f950` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x100002cb, 8), (const, 0x1f, 8)` | Left bit shift |
| 330 | `0x77f950` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x29900, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 331 | `0x77f950` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x100002d3, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 332 | `0x77f950` | **INT_AND** | `(unique, 0x100002cb, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 333 | `0x77f950` | **INT_AND** | `(unique, 0x100002d3, 8)` | `(unique, 0x10001081, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 334 | `0x77f950` | **CAST** | `(unique, 0x10001081, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 335 | `0x77f954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001089, 8)` | Store value to memory address |
| 336 | `0x77f954` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x77f954` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(unique, 0x1000086a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x77f954` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(unique, 0x1000087a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x77f954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000088a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x77f954` | **COPY** | `(unique, 0x10000f71, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 341 | `0x77f954` | **CAST** | `(unique, 0x10001089, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 342 | `0x77f958` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000f71, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x77f960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 344 | `0x77f960` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff85, 1)` | Zero-extend integer to a larger bit-width |
| 345 | `0x77f960` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x77f960` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0x100008a2, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x77f960` | **PTRADD** | `(unique, 0x100008c2, 8)` | `(unique, 0x100008b2, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x77f960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x77f960` | **COPY** | `(unique, 0x10000f81, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 350 | `0x77f964` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f41, 8)` | Load value from memory address |
| 351 | `0x77f964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000f81, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x77f964` | **PTRSUB** | `(unique, 0x100008d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x77f964` | **PTRSUB** | `(unique, 0x10000f0d, 8)` | `(unique, 0x100008d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x77f964` | **PTRSUB** | `(unique, 0x10000f29, 8)` | `(unique, 0x10000f0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x77f964` | **PTRSUB** | `(unique, 0x10000f39, 8)` | `(unique, 0x10000f29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x77f964` | **PTRSUB** | `(unique, 0x10000f41, 8)` | `(unique, 0x10000f39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x77f96c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x77f96c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x77f970` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 360 | `0x77f970` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x77f970` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x77f970` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x77f970` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x77f970` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x77f970` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x77f970` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x77f97c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 368 | `0x77f980` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x77f984` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point addition |
| 370 | `0x77f98c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 371 | `0x77f98c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xab8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x77f994` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point addition |
| 373 | `0x77f9a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 374 | `0x77f9a0` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x77f9a0` | **PTRSUB** | `(unique, 0x100008fa, 8)` | `(unique, 0x100008ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x77f9a0` | **PTRSUB** | `(unique, 0x1000090a, 8)` | `(unique, 0x100008fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x77f9a0` | **PTRSUB** | `(unique, 0x1000091a, 8)` | `(unique, 0x1000090a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x77f9a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000091a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x77f9a4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point subtraction |
| 380 | `0x77f9a8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point division |
| 381 | `0x77f9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000932, 8), (register, 0x5000, 4)` | Store value to memory address |
| 382 | `0x77f9ac` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x77f9b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 384 | `0x77f9b8` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x77f9b8` | **PTRSUB** | `(unique, 0x1000094a, 8)` | `(unique, 0x1000093a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x77f9b8` | **PTRSUB** | `(unique, 0x1000095a, 8)` | `(unique, 0x1000094a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x77f9b8` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(unique, 0x1000095a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x77f9b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000096a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x77f9bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point subtraction |
| 390 | `0x77f9c0` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 391 | `0x77f9c4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point division |
| 392 | `0x77f9c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 393 | `0x77f9c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x77f9cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 395 | `0x77f9cc` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x77f9cc` | **PTRSUB** | `(unique, 0x1000099a, 8)` | `(unique, 0x1000098a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x77f9cc` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(unique, 0x1000099a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x77f9cc` | **PTRSUB** | `(unique, 0x100009ba, 8)` | `(unique, 0x100009aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x77f9cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x77f9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 401 | `0x77f9d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x77f9e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point subtraction |
| 403 | `0x77f9e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 404 | `0x77f9ec` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 405 | `0x77f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x77f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5000, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x77f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x77f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x77f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x77f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x77f9ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x77f9ec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x77f9ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x77f9f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 415 | `0x77f9f4` | **PTRSUB** | `(unique, 0x100009da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x77f9f4` | **PTRSUB** | `(unique, 0x100009ea, 8)` | `(unique, 0x100009da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x77f9f4` | **PTRSUB** | `(unique, 0x100009fa, 8)` | `(unique, 0x100009ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x77f9f4` | **PTRSUB** | `(unique, 0x10000a0a, 8)` | `(unique, 0x100009fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x77f9f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a0a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x77f9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4)` | Store value to memory address |
| 421 | `0x77f9f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x77fa00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 423 | `0x77fa00` | **PTRSUB** | `(unique, 0x10000a2a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x77fa00` | **PTRSUB** | `(unique, 0x10000a3a, 8)` | `(unique, 0x10000a2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x77fa00` | **PTRSUB** | `(unique, 0x10000a4a, 8)` | `(unique, 0x10000a3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x77fa00` | **PTRSUB** | `(unique, 0x10000a5a, 8)` | `(unique, 0x10000a4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x77fa00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a5a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x77fa04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff4c, 4)` | Store value to memory address |
| 429 | `0x77fa04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x77fa0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 431 | `0x77fa0c` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x77fa0c` | **PTRSUB** | `(unique, 0x10000a8a, 8)` | `(unique, 0x10000a7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x77fa0c` | **PTRSUB** | `(unique, 0x10000a9a, 8)` | `(unique, 0x10000a8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x77fa0c` | **PTRSUB** | `(unique, 0x10000aaa, 8)` | `(unique, 0x10000a9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x77fa0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aaa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x77fa10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4)` | Store value to memory address |
| 437 | `0x77fa10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x77fa14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 439 | `0x77fa14` | **PTRSUB** | `(unique, 0x10000aca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x77fa14` | **PTRSUB** | `(unique, 0x10000ada, 8)` | `(unique, 0x10000aca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x77fa14` | **PTRSUB** | `(unique, 0x10000aea, 8)` | `(unique, 0x10000ada, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x77fa14` | **PTRSUB** | `(unique, 0x10000afa, 8)` | `(unique, 0x10000aea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x77fa14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000afa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x77fa18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x77fa1c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10001091, 8), (unique, 0x10001099, 8)` | Direct function call |
| 446 | `0x77fa1c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 447 | `0x77fa1c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 448 | `0x77fa1c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 449 | `0x77fa1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x77fa1c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x77fa1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x77fa1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x77fa1c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x77fa1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x77fa1c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x77fa1c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x77fa1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x77fa1c` | **CAST** | `(unique, 0x10001091, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 459 | `0x77fa1c` | **CAST** | `(unique, 0x10001099, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 460 | `0x77fa20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 461 | `0x77fa20` | **PTRSUB** | `(unique, 0x10000b1a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x77fa20` | **PTRSUB** | `(unique, 0x10000b2a, 8)` | `(unique, 0x10000b1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x77fa20` | **PTRSUB** | `(unique, 0x10000b3a, 8)` | `(unique, 0x10000b2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x77fa20` | **PTRSUB** | `(unique, 0x10000b4a, 8)` | `(unique, 0x10000b3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x77fa20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b4a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x77fa24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 467 | `0x77fa24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x77fa28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 469 | `0x77fa28` | **PTRSUB** | `(unique, 0x10000b6a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x77fa28` | **PTRSUB** | `(unique, 0x10000b7a, 8)` | `(unique, 0x10000b6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x77fa28` | **PTRSUB** | `(unique, 0x10000b8a, 8)` | `(unique, 0x10000b7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x77fa28` | **PTRSUB** | `(unique, 0x10000b9a, 8)` | `(unique, 0x10000b8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x77fa28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b9a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x77fa30` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5120, 4)` | Floating-point division |
| 475 | `0x77fa34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 476 | `0x77fa34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x77fa38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 478 | `0x77fa38` | **PTRSUB** | `(unique, 0x10000bba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x77fa38` | **PTRSUB** | `(unique, 0x10000bca, 8)` | `(unique, 0x10000bba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x77fa38` | **PTRSUB** | `(unique, 0x10000bda, 8)` | `(unique, 0x10000bca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x77fa38` | **PTRSUB** | `(unique, 0x10000bea, 8)` | `(unique, 0x10000bda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x77fa38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x77fa3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 484 | `0x77fa3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x77fa50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 486 | `0x77fa50` | **PTRSUB** | `(unique, 0x10000c0a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x77fa50` | **PTRSUB** | `(unique, 0x10000c1a, 8)` | `(unique, 0x10000c0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x77fa50` | **PTRSUB** | `(unique, 0x10000c2a, 8)` | `(unique, 0x10000c1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x77fa50` | **PTRSUB** | `(unique, 0x10000c3a, 8)` | `(unique, 0x10000c2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x77fa50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c3a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x77fa54` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 492 | `0x77fa58` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 493 | `0x77fa5c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 494 | `0x77fa60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 495 | `0x77fa60` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 496 | `0x77fa64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 497 | `0x77fa64` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 498 | `0x77fa68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| 499 | `0x77fa68` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 500 | `0x77fa6c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 501 | `0x77fa70` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 502 | `0x77fa74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 503 | `0x77fa78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 504 | `0x77fa78` | **CBRANCH** | `` | `(ram, 0x77fa94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 505 | `0x77fa7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 506 | `0x77fa7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x77fa80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 508 | `0x77fa80` | **PTRSUB** | `(unique, 0x10000c5a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x77fa80` | **PTRSUB** | `(unique, 0x10000c6a, 8)` | `(unique, 0x10000c5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x77fa80` | **PTRSUB** | `(unique, 0x10000c7a, 8)` | `(unique, 0x10000c6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x77fa80` | **PTRSUB** | `(unique, 0x10000c8a, 8)` | `(unique, 0x10000c7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x77fa80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c8a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x77fa84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 514 | `0x77fa84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x77fa88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 516 | `0x77fa88` | **PTRSUB** | `(unique, 0x10000caa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x77fa88` | **PTRSUB** | `(unique, 0x10000cba, 8)` | `(unique, 0x10000caa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x77fa88` | **PTRSUB** | `(unique, 0x10000cca, 8)` | `(unique, 0x10000cba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x77fa88` | **PTRSUB** | `(unique, 0x10000cda, 8)` | `(unique, 0x10000cca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x77fa88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cda, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x77fa8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 522 | `0x77fa8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x77fa90` | **BRANCH** | `` | `(ram, 0x77fa9c, 1)` | Unconditional jump to target address |
| 524 | `0x77fa94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f31, 8), (register, 0x5040, 4)` | Store value to memory address |
| 525 | `0x77fa94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 526 | `0x77fa94` | **PTRSUB** | `(unique, 0x10000cfa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x77fa94` | **PTRSUB** | `(unique, 0x10000d0a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x77fa94` | **PTRSUB** | `(unique, 0x10000d12, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x77fa94` | **PTRSUB** | `(unique, 0x10000d22, 8)` | `(unique, 0x10000cfa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x77fa94` | **PTRSUB** | `(unique, 0x10000d32, 8)` | `(unique, 0x10000d12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x77fa94` | **PTRSUB** | `(unique, 0x10000d42, 8)` | `(unique, 0x10000d22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x77fa94` | **PTRSUB** | `(unique, 0x10000d52, 8)` | `(unique, 0x10000d32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x77fa94` | **PTRSUB** | `(unique, 0x10000d62, 8)` | `(unique, 0x10000d42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x77fa94` | **PTRSUB** | `(unique, 0x10000d72, 8)` | `(unique, 0x10000d52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x77fa94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000d62, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x77fa94` | **PTRSUB** | `(unique, 0x10000d8a, 8)` | `(unique, 0x10000d72, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x77fa94` | **PTRSUB** | `(unique, 0x10000d9a, 8)` | `(unique, 0x10000d8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x77fa94` | **PTRSUB** | `(unique, 0x10000daa, 8)` | `(unique, 0x10000d9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x77fa94` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000daa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x77fa94` | **PTRSUB** | `(unique, 0x10000f15, 8)` | `(unique, 0x10000d0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x77fa94` | **PTRSUB** | `(unique, 0x10000f31, 8)` | `(unique, 0x10000f15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x77fa98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 543 | `0x77fa98` | **PTRSUB** | `(unique, 0x10000dc2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x77fa98` | **PTRSUB** | `(unique, 0x10000dd2, 8)` | `(unique, 0x10000dc2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x77fa98` | **PTRSUB** | `(unique, 0x10000de2, 8)` | `(unique, 0x10000dd2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x77fa98` | **PTRSUB** | `(unique, 0x10000df2, 8)` | `(unique, 0x10000de2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x77fa98` | **PTRSUB** | `(unique, 0x10000e02, 8)` | `(unique, 0x10000df2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x77fa98` | **PTRSUB** | `(unique, 0x10000e12, 8)` | `(unique, 0x10000e02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x77fa98` | **PTRSUB** | `(unique, 0x10000e22, 8)` | `(unique, 0x10000e12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x77fa98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e22, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x77fa9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 552 | `0x77fa9c` | **PTRSUB** | `(unique, 0x10000e3a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x77fa9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e3a, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x77faa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 555 | `0x77faa4` | **CBRANCH** | `` | `(ram, 0x77fab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 556 | `0x77faa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 557 | `0x77faa8` | **PTRSUB** | `(unique, 0x10000e52, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x77faa8` | **PTRSUB** | `(unique, 0x10000e62, 8)` | `(unique, 0x10000e52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x77faa8` | **PTRSUB** | `(unique, 0x10000e72, 8)` | `(unique, 0x10000e62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x77faa8` | **PTRSUB** | `(unique, 0x10000e82, 8)` | `(unique, 0x10000e72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x77faa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e82, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x77faac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 563 | `0x77faac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 564 | `0x77faac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x77faac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x77fab0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 567 | `0x77fab0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x77fab0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x77fab0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x77fab0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x77fab0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x77fab0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x77fab0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x77fab0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x77fab0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x77fab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 577 | `0x77fab4` | **PTRADD** | `(unique, 0x10000eaa, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x77fab4` | **PTRSUB** | `(unique, 0x10000eb2, 8)` | `(unique, 0x10000eaa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x77fab4` | **PTRSUB** | `(unique, 0x10000ec2, 8)` | `(unique, 0x10000eb2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x77fab4` | **PTRSUB** | `(unique, 0x10000ed2, 8)` | `(unique, 0x10000ec2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x77fab4` | **PTRSUB** | `(unique, 0x10000ee2, 8)` | `(unique, 0x10000ed2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x77fab4` | **PTRSUB** | `(unique, 0x10000ef2, 8)` | `(unique, 0x10000ee2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x77fab4` | **INT_ADD** | `(unique, 0x100010a9, 8)` | `(unique, 0x100010a1, 8), (const, 0x4, 8)` | Integer addition |
| 584 | `0x77fab4` | **CAST** | `(unique, 0x100010a1, 8)` | `(unique, 0x10000ef2, 8)` | Type cast without changing bit representation |
| 585 | `0x77fab4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100010a9, 8)` | Type cast without changing bit representation |
| 586 | `0x77fad4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_DIV | Floating-point division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2494 | 2494 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2494 | 2495 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 189 | 2770 | 2581 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1058 | 2799 | 1741 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 442 | 2848 | 2406 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 998 | 2877 | 1879 |
| local_b8 | (register, 0x5000, 4) | ? | — | 698 | 2470 | 1772 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 768 | 2471 | 1703 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2471 | 2472 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2472 | 2472 | 0 |
| local_70 | (unique, 0x10000f81, 4) | ? | — | 2554 | 3113 | 559 |
| local_70 | (register, 0x5000, 4) | ? | — | 657 | 2550 | 1893 |
| local_70 | (register, 0x5000, 4) | ? | — | 393 | 2547 | 2154 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 512 | 2548 | 2036 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 562 | 2554 | 1992 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2549 | 2554 | 5 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 657 | 2549 | 1892 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2550 | 2551 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 864 | 2552 | 1688 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2552 | 2552 | 0 |
| fVar14 | (register, 0x5160, 4) | ? | — | 526 | 873 | 347 |
| unaff_s10 | (unique, 0x10000f71, 4) | ? | — | 2373 | 3109 | 736 |
| unaff_s10 | (unique, 0x10000f75, 4) | ? | — | 2431 | 3110 | 679 |
| unaff_s10 | (unique, 0x10000f79, 4) | ? | — | 2431 | 3111 | 680 |
| unaff_s10 | (unique, 0x10000f7d, 4) | ? | — | 2443 | 3112 | 669 |
| unaff_s10 | (unique, 0x10000f89, 4) | ? | — | 2688 | 3115 | 427 |
| unaff_s10 | (unique, 0x10000f8d, 4) | ? | — | 2688 | 3116 | 428 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 2373 | 3113 | 740 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 562 | 2431 | 1869 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 2441 | 3110 | 669 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 2441 | 3114 | 673 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 304 | 2688 | 2384 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 3115 | 3115 | 0 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 793 | 1146 | 353 |
| local_60 | (unique, 0x10000f85, 4) | ? | — | 2585 | 3114 | 529 |
| local_60 | (register, 0x5000, 4) | ? | — | 638 | 2581 | 1943 |
| local_60 | (register, 0x5000, 4) | ? | — | 138 | 2576 | 2438 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 252 | 2577 | 2325 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 304 | 2585 | 2281 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2578 | 2585 | 7 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2578 | 2579 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2579 | 2580 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 638 | 2580 | 1942 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2581 | 2582 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 873 | 2583 | 1710 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2583 | 2583 | 0 |
| fVar11 | (register, 0x5040, 4) | ? | — | 875 | 985 | 110 |
| fVar10 | (register, 0x5020, 4) | ? | — | 880 | 987 | 107 |
| this | (register, 0x4000, 8) | ? | — | 613 | 3117 | 2504 |
| fVar13 | (register, 0x5000, 4) | ? | — | 885 | 989 | 104 |
| fVar13 | (register, 0x5000, 4) | ? | — | 805 | 885 | 80 |
| fVar13 | (register, 0x5000, 4) | ? | — | 933 | 935 | 2 |
| fVar13 | (register, 0x5120, 4) | ? | — | 626 | 805 | 179 |
| fVar13 | (register, 0x5120, 4) | ? | — | 81 | 626 | 545 |
| fVar12 | (register, 0x5100, 4) | ? | — | 99 | 864 | 765 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 784 | 3149 | 2365 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 349 | 2824 | 2475 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 853 | 3003 | 2150 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 919 | 3077 | 2158 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 38 | 2733 | 2695 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 52 | 2734 | 2682 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 638 | 1644 | 1006 |
| CVar9 | (register, 0x4050, 8) | ? | — | 186 | 3125 | 2939 |
| CVar9 | (register, 0x4050, 8) | ? | — | 1053 | 3132 | 2079 |
| CVar9 | (register, 0x4050, 8) | ? | — | 439 | 3140 | 2701 |
| CVar9 | (register, 0x4050, 8) | ? | — | 993 | 3147 | 2154 |
| bVar4 | (register, 0x4000, 1) | ? | — | 171 | 3095 | 2924 |
| bVar4 | (register, 0x4000, 1) | ? | — | 422 | 3097 | 2675 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 2722 | 3107 | 385 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1319 | 2825 | 1506 |
| pCVar3 | (unique, 0x10000f51, 8) | ? | — | 1319 | 3105 | 1786 |
| pCVar3 | (unique, 0x10000f59, 8) | ? | — | 1319 | 3106 | 1787 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 34 | 2704 | 2670 |
| bVar5 | (register, 0x4000, 1) | ? | — | 281 | 286 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 539 | 544 | 5 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1320 | 2747 | 1427 |
| pCVar2 | (unique, 0x10000f61, 8) | ? | — | 1320 | 3107 | 1787 |
| pCVar2 | (unique, 0x10000f69, 8) | ? | — | 1320 | 3108 | 1788 |
| uVar1 | (unique, 0x29900, 8) | ? | — | 207 | 228 | 21 |
| uVar1 | (unique, 0x29900, 8) | ? | — | 1076 | 1097 | 21 |
| uVar1 | (unique, 0x29900, 8) | ? | — | 460 | 481 | 21 |
| uVar1 | (unique, 0x29900, 8) | ? | — | 1016 | 1037 | 21 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2504 | 2504 | 0 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2504 | 2505 | 1 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2505 | 3116 | 611 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 309 | 3112 | 2803 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2507 | 3111 | 604 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 567 | 3109 | 2542 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff98, 4) | 0x77f964 | INDIRECT@0x77f970 |
| unaff_s10 | (register, 0x5140, 4) | 0x77f958 | COPY@0x77f960 |
| unaff_s10 | (register, 0x5140, 4) | 0x77f8b8 | FLOAT_SUB@0x77f900, MULTIEQUAL@0x77f958, MULTIEQUAL@0x77f958 |
| unaff_s10 | (register, 0x5140, 4) | 0x77f834 | COPY@0x77f880 |
| unaff_s10 | (register, 0x5140, 4) | 0x77f828 | COPY@0x77f830, MULTIEQUAL@0x77f834 |
| unaff_s10 | (register, 0x5140, 4) | 0x77f788 | FLOAT_SUB@0x77f7d0, MULTIEQUAL@0x77f828, MULTIEQUAL@0x77f828, MULTIEQUAL@0x77f834 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | 0x77f834 | INDIRECT@0x77f878 |
| pCVar3 | (unique, 0x3b500, 8) | 0x77f84c | PTRSUB@0x77f850 |
| pCVar2 | (unique, 0x3b500, 8) | 0x77f6dc | PTRSUB@0x77f6e0, PTRSUB@0x77f700, PTRSUB@0x77f718 |

### SSA Def-Use Graph

Nodes: 88 | Edges: 294

## Decompiler AST

Nodes: 1201 | Edges: 1200

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77f698 | — |
| block_1 | BlockNode | B1 | 0x77f6dc | — |
| block_2 | BlockNode | B2 | 0x77f6dc | — |
| block_3 | BlockNode | B3 | 0x77f74c | — |
| block_4 | BlockNode | B4 | 0x77f788 | — |
| block_5 | BlockNode | B5 | 0x77f7ec | — |
| block_6 | BlockNode | B6 | 0x77f7c4 | — |
| block_7 | BlockNode | B7 | 0x77f7c8 | — |
| block_8 | BlockNode | B8 | 0x77f7f8 | — |
| block_9 | BlockNode | B9 | 0x77f828 | — |
| block_10 | BlockNode | B10 | 0x77f834 | — |
| block_11 | BlockNode | B11 | 0x77f84c | — |
| block_12 | BlockNode | B12 | 0x77f84c | — |
| block_13 | BlockNode | B13 | 0x77f884 | — |
| block_14 | BlockNode | B14 | 0x77f8b8 | — |
| block_15 | BlockNode | B15 | 0x77f91c | — |
| block_16 | BlockNode | B16 | 0x77f8f4 | — |
| block_17 | BlockNode | B17 | 0x77f8f8 | — |
| block_18 | BlockNode | B18 | 0x77f928 | — |
| block_19 | BlockNode | B19 | 0x77f958 | — |
| block_20 | BlockNode | B20 | 0x77f964 | — |
| block_21 | BlockNode | B21 | 0x77fa94 | — |
| block_22 | BlockNode | B22 | 0x77fa7c | — |
| block_23 | BlockNode | B23 | 0x77fa9c | — |
| block_24 | BlockNode | B24 | 0x77faa8 | — |
| block_25 | BlockNode | B25 | 0x77fab8 | — |
| stmt_0 | StmtNode | call | 0x77f6bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x10000f91, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77f6bc | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x22, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x77f6bc | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x22, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x77f6bc | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x77f6bc | 4 |
| expr_9 | ExprNode | (unique, 0x10000f91, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x77f6c0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x77f6c0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | load | 0x77f6c4 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x77f6c4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000302, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x77f6c4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000312, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x77f6c4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000322, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x77f6c4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000332, 8) (unique, 0x10000322, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x77f6c4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000332, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x77f6c8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x77f6c8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x1000034a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x77f6c8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x1000035a, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x77f6c8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x1000036a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x77f6c8 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000037a, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x77f6d0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000f99, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x77f6d0 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x77f6d0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000f99, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x77f6d4 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x77f6d8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x77f6dc | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x77f6dc | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000f61, 8), (unique, 0x10000f69, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x77f6dc | 25 |
| expr_51 | ExprNode | (unique, 0x10000f61, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x77f6dc | 26 |
| expr_53 | ExprNode | (unique, 0x10000f69, 8) (unique, 0x10000fa1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x77f6dc | 27 |
| expr_55 | ExprNode | (unique, 0x10000fa1, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | load | 0x77f6e0 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000f21, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x77f6e0 | 29 |
| expr_59 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x77f6e0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000f05, 8) (unique, 0x100003a2, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x77f6e0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000f21, 8) (unique, 0x10000f05, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x77f6e4 | 32 |
| expr_65 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x77f6e4 | 33 |
| expr_67 | ExprNode | (unique, 0x100003aa, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x77f6e4 | 34 |
| expr_69 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x100003aa, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x77f6e4 | 35 |
| expr_71 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x100003b2, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x77f6e4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c2, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | load | 0x77f6e8 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_76 | StmtNode | load | 0x77f6e8 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x77f6e8 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x77f6e8 | 40 |
| expr_81 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | load | 0x77f6ec | 41 |
| expr_83 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x77f6ec | 42 |
| expr_85 | ExprNode | (unique, 0x100003ea, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x77f6ec | 43 |
| expr_87 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x100003ea, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x77f6ec | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003fa, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x77f6f0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x77f6f4 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x77f6f8 | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x77f6f8 | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_98 | StmtNode | load | 0x77f700 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x77f700 | 50 |
| expr_101 | ExprNode | (unique, 0x10000422, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x77f700 | 51 |
| expr_103 | ExprNode | (unique, 0x10000432, 8) (unique, 0x10000422, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x77f700 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000432, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x77f704 | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x77f704 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x77f70c | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x77f710 | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x5040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x77f710 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | load | 0x77f718 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x77f718 | 59 |
| expr_119 | ExprNode | (unique, 0x10000452, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x77f718 | 60 |
| expr_121 | ExprNode | (unique, 0x10000462, 8) (unique, 0x10000452, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x77f718 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000462, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x77f71c | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x77f71c | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x77f72c | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_130 | StmtNode | call | 0x77f744 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x77f744 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xab, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x77f744 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xab, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x77f744 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0xab, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x77f744 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5060, 4), (const, 0xab, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x77f744 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5000, 4), (const, 0xab, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x77f744 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0xab, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x77f744 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0xab, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x77f744 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0xab, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x77f748 | 74 |
| expr_149 | ExprNode | None (ram, 0x77f784, 1), (register, 0x4000, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x77f748 | 75 |
| expr_151 | ExprNode | (unique, 0x10000f89, 4) (register, 0x5140, 4) | — | — |
| stmt_152 | StmtNode | load | 0x77f754 | 76 |
| expr_153 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x77f754 | 77 |
| expr_155 | ExprNode | (unique, 0x1000047a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x77f754 | 78 |
| expr_157 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x1000047a, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x77f754 | 79 |
| expr_159 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x1000048a, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x77f754 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000049a, 8), (const, 0x28, 8) | — | — |
| stmt_162 | StmtNode | store | 0x77f75c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff58, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x77f75c | 82 |
| expr_165 | ExprNode | (unique, 0x100004b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x77f75c | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004b2, 8), (const, 0x5f0, 8) | — | — |
| stmt_168 | StmtNode | load | 0x77f760 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x77f760 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (stack, 0xffffffffffffff58, 8), (const, 0x28, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x77f764 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (unique, 0x10000fa9, 8), (const, 0x1e, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x77f764 | 87 |
| expr_175 | ExprNode | (unique, 0x10000fa9, 8) (register, 0x4048, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x77f768 | 88 |
| expr_177 | ExprNode | (unique, 0x29400, 8) (unique, 0x100001eb, 8), (const, 0x1e, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x77f768 | 89 |
| expr_179 | ExprNode | (unique, 0x29800, 8) (unique, 0x10000fb1, 8), (const, 0xffffffff80000000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x77f768 | 90 |
| expr_181 | ExprNode | (unique, 0x29900, 8) (unique, 0x10000123, 8), (unique, 0x29400, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x77f768 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 8) (unique, 0x29800, 8), (unique, 0x29900, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x77f768 | 92 |
| expr_185 | ExprNode | (unique, 0x10000123, 8) (unique, 0x10000fb9, 8), (const, 0x3fffffff, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x77f768 | 93 |
| expr_187 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x77f768 | 94 |
| expr_189 | ExprNode | (unique, 0x10000fb1, 8) (register, 0x4050, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x77f768 | 95 |
| expr_191 | ExprNode | (unique, 0x10000fb9, 8) (register, 0x4050, 8) | — | — |
| stmt_192 | StmtNode | store | 0x77f76c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000fc1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x77f76c | 97 |
| expr_195 | ExprNode | (unique, 0x100004d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x77f76c | 98 |
| expr_197 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x100004d2, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x77f76c | 99 |
| expr_199 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x100004e2, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x77f76c | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004f2, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x77f76c | 101 |
| expr_203 | ExprNode | (unique, 0x10000fc1, 8) (register, 0x4050, 8) | — | — |
| stmt_204 | StmtNode | load | 0x77f770 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x77f770 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (stack, 0xffffffffffffff58, 8), (const, 0x28, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x77f774 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (unique, 0x10000fc9, 8), (const, 0x1f, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x77f774 | 105 |
| expr_211 | ExprNode | (unique, 0x10000fc9, 8) (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x77f778 | 106 |
| expr_213 | ExprNode | (unique, 0x29400, 8) (unique, 0x1000020b, 8), (const, 0x1f, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x77f778 | 107 |
| expr_215 | ExprNode | (unique, 0x29900, 8) (unique, 0x29900, 8), (unique, 0x29400, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x77f778 | 108 |
| expr_217 | ExprNode | (register, 0x4050, 8) (unique, 0x10000213, 8), (unique, 0x29900, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x77f778 | 109 |
| expr_219 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x77f778 | 110 |
| expr_221 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000fd1, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x77f778 | 111 |
| expr_223 | ExprNode | (unique, 0x10000fd1, 8) (register, 0x4050, 8) | — | — |
| stmt_224 | StmtNode | store | 0x77f77c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000fd9, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x77f77c | 113 |
| expr_227 | ExprNode | (unique, 0x10000512, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x77f77c | 114 |
| expr_229 | ExprNode | (unique, 0x10000522, 8) (unique, 0x10000512, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x77f77c | 115 |
| expr_231 | ExprNode | (unique, 0x10000532, 8) (unique, 0x10000522, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x77f77c | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000532, 8), (const, 0x28, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x77f77c | 117 |
| expr_235 | ExprNode | (unique, 0x10000fd9, 8) (register, 0x4050, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x77f780 | 118 |
| expr_237 | ExprNode | None (ram, 0x77f788, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x77f780 | 119 |
| expr_239 | ExprNode | (unique, 0x10000f8d, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x77f788 | 120 |
| expr_241 | ExprNode | (register, 0x5140, 4) (unique, 0x10000f8d, 4), (unique, 0x10000f89, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x77f790 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x77f794 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x77f798 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc0a00000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x77f79c | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_250 | StmtNode | call | 0x77f7bc | 125 |
| expr_251 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_252 | StmtNode | assignment | 0x77f7bc | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x119, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x77f7bc | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x119, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x77f7bc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x119, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x77f7bc | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x119, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x77f7bc | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x119, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x77f7bc | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x119, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x77f7bc | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x119, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x77f7bc | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x119, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x77f7c0 | 134 |
| expr_269 | ExprNode | None (ram, 0x77f7ec, 1), (register, 0x4000, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x77f7c4 | 135 |
| expr_271 | ExprNode | None (ram, 0x77f7f4, 1), (unique, 0x10000f1d, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x77f7c4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000f1d, 1) (register, 0x4000, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x77f7d0 | 137 |
| expr_275 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffa8, 4), (register, 0x5140, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x77f7d4 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x77f7d8 | 139 |
| expr_279 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x77f7dc | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x77f7e4 | 141 |
| expr_283 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x77f7e4 | 142 |
| expr_285 | ExprNode | None (ram, 0x77f7f8, 1), (unique, 0x2800, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x77f7ec | 143 |
| expr_287 | ExprNode | None (ram, 0x77f828, 1), (register, 0x4000, 1) | — | — |
| stmt_288 | StmtNode | load | 0x77f7fc | 144 |
| expr_289 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x77f7fc | 145 |
| expr_291 | ExprNode | (unique, 0x10000562, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x77f7fc | 146 |
| expr_293 | ExprNode | (unique, 0x10000572, 8) (unique, 0x10000562, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x77f7fc | 147 |
| expr_295 | ExprNode | (unique, 0x10000582, 8) (unique, 0x10000572, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x77f7fc | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000582, 8), (const, 0x28, 8) | — | — |
| stmt_298 | StmtNode | store | 0x77f804 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff58, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x77f804 | 150 |
| expr_301 | ExprNode | (unique, 0x1000059a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x77f804 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000059a, 8), (const, 0x5f0, 8) | — | — |
| stmt_304 | StmtNode | load | 0x77f808 | 152 |
| expr_305 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x77f808 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (stack, 0xffffffffffffff58, 8), (const, 0x28, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x77f80c | 154 |
| expr_309 | ExprNode | (register, 0x4048, 8) (unique, 0x10000fe1, 8), (const, 0x1e, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x77f80c | 155 |
| expr_311 | ExprNode | (unique, 0x10000fe1, 8) (register, 0x4048, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x77f810 | 156 |
| expr_313 | ExprNode | (unique, 0x29400, 8) (unique, 0x1000022b, 8), (const, 0x1e, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x77f810 | 157 |
| expr_315 | ExprNode | (unique, 0x29800, 8) (unique, 0x10000fe9, 8), (const, 0xffffffff80000000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x77f810 | 158 |
| expr_317 | ExprNode | (unique, 0x29900, 8) (unique, 0x10000153, 8), (unique, 0x29400, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x77f810 | 159 |
| expr_319 | ExprNode | (register, 0x4050, 8) (unique, 0x29800, 8), (unique, 0x29900, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x77f810 | 160 |
| expr_321 | ExprNode | (unique, 0x10000153, 8) (unique, 0x10000ff1, 8), (const, 0x3fffffff, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x77f810 | 161 |
| expr_323 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x77f810 | 162 |
| expr_325 | ExprNode | (unique, 0x10000fe9, 8) (register, 0x4050, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x77f810 | 163 |
| expr_327 | ExprNode | (unique, 0x10000ff1, 8) (register, 0x4050, 8) | — | — |
| stmt_328 | StmtNode | store | 0x77f814 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ff9, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x77f814 | 165 |
| expr_331 | ExprNode | (unique, 0x100005ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x77f814 | 166 |
| expr_333 | ExprNode | (unique, 0x100005ca, 8) (unique, 0x100005ba, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x77f814 | 167 |
| expr_335 | ExprNode | (unique, 0x100005da, 8) (unique, 0x100005ca, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x77f814 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005da, 8), (const, 0x28, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x77f814 | 169 |
| expr_339 | ExprNode | (unique, 0x10000ff9, 8) (register, 0x4050, 8) | — | — |
| stmt_340 | StmtNode | load | 0x77f818 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x77f818 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (stack, 0xffffffffffffff58, 8), (const, 0x28, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x77f81c | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (unique, 0x10001001, 8), (const, 0x1f, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x77f81c | 173 |
| expr_347 | ExprNode | (unique, 0x10001001, 8) (register, 0x4040, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x77f820 | 174 |
| expr_349 | ExprNode | (unique, 0x29400, 8) (unique, 0x1000024b, 8), (const, 0x1f, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x77f820 | 175 |
| expr_351 | ExprNode | (unique, 0x29900, 8) (unique, 0x29900, 8), (unique, 0x29400, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x77f820 | 176 |
| expr_353 | ExprNode | (register, 0x4050, 8) (unique, 0x10000253, 8), (unique, 0x29900, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x77f820 | 177 |
| expr_355 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x77f820 | 178 |
| expr_357 | ExprNode | (unique, 0x10000253, 8) (unique, 0x10001009, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x77f820 | 179 |
| expr_359 | ExprNode | (unique, 0x10001009, 8) (register, 0x4050, 8) | — | — |
| stmt_360 | StmtNode | store | 0x77f824 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001011, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x77f824 | 181 |
| expr_363 | ExprNode | (unique, 0x100005fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x77f824 | 182 |
| expr_365 | ExprNode | (unique, 0x1000060a, 8) (unique, 0x100005fa, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x77f824 | 183 |
| expr_367 | ExprNode | (unique, 0x1000061a, 8) (unique, 0x1000060a, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x77f824 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000061a, 8), (const, 0x28, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x77f824 | 185 |
| expr_371 | ExprNode | (unique, 0x10000f7d, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x77f824 | 186 |
| expr_373 | ExprNode | (unique, 0x10001011, 8) (register, 0x4050, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x77f828 | 187 |
| expr_375 | ExprNode | (register, 0x5140, 4) (unique, 0x10000f7d, 4), (register, 0x5140, 4), (regist... | — | — |
| stmt_376 | StmtNode | store | 0x77f830 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x77f830 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffff85, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x77f830 | 190 |
| expr_381 | ExprNode | (unique, 0x10000632, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x77f830 | 191 |
| expr_383 | ExprNode | (unique, 0x10000642, 8) (unique, 0x10000632, 8), (const, 0x6ac, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x77f830 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000642, 8), (const, 0x28, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x77f830 | 193 |
| expr_387 | ExprNode | (unique, 0x10000f85, 4) (register, 0x5140, 4) | — | — |
| stmt_388 | StmtNode | load | 0x77f834 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x77f834 | 195 |
| expr_391 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x77f834 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000f85, 4), (stack, 0xfffffffffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x77f834 | 197 |
| expr_395 | ExprNode | (unique, 0x1000065a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x77f834 | 198 |
| expr_397 | ExprNode | (unique, 0x1000066a, 8) (unique, 0x1000065a, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x77f834 | 199 |
| expr_399 | ExprNode | (unique, 0x1000067a, 8) (unique, 0x1000066a, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x77f834 | 200 |
| expr_401 | ExprNode | (unique, 0x1000068a, 8) (unique, 0x1000067a, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x77f834 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000068a, 8), (const, 0x18, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x77f838 | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x77f83c | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x77f840 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x77f844 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x77f848 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x77f84c | 207 |
| expr_415 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x77f84c | 208 |
| expr_417 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000f51, 8), (unique, 0x10000f59, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x77f84c | 209 |
| expr_419 | ExprNode | (unique, 0x10000f51, 8) (unique, 0x23700, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x77f84c | 210 |
| expr_421 | ExprNode | (unique, 0x10000f59, 8) (unique, 0x10001019, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x77f84c | 211 |
| expr_423 | ExprNode | (unique, 0x10001019, 8) (unique, 0x23700, 8) | — | — |
| stmt_424 | StmtNode | load | 0x77f850 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x77f850 | 213 |
| expr_427 | ExprNode | (unique, 0x100006c2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x77f850 | 214 |
| expr_429 | ExprNode | (unique, 0x100006d2, 8) (unique, 0x100006c2, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x77f850 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006d2, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x77f864 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_434 | StmtNode | call | 0x77f878 | 217 |
| expr_435 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_436 | StmtNode | assignment | 0x77f878 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1a6, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x77f878 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1a6, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x77f878 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x1a6, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x77f878 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1a6, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x77f878 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1a6, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x77f878 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (const, 0x1a6, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x77f878 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1a6, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x77f878 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1a6, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x77f878 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1a6, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x77f880 | 227 |
| expr_455 | ExprNode | None (ram, 0x77f8b8, 1), (register, 0x4000, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x77f880 | 228 |
| expr_457 | ExprNode | (unique, 0x10000f75, 4) (register, 0x5140, 4) | — | — |
| stmt_458 | StmtNode | load | 0x77f88c | 229 |
| expr_459 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x77f88c | 230 |
| expr_461 | ExprNode | (unique, 0x100006ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x77f88c | 231 |
| expr_463 | ExprNode | (unique, 0x100006fa, 8) (unique, 0x100006ea, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x77f88c | 232 |
| expr_465 | ExprNode | (unique, 0x1000070a, 8) (unique, 0x100006fa, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x77f88c | 233 |
| expr_467 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000070a, 8), (const, 0x28, 8) | — | — |
| stmt_468 | StmtNode | store | 0x77f894 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff58, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x77f894 | 235 |
| expr_471 | ExprNode | (unique, 0x10000722, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x77f894 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77f6bc | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000f91, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000f91, 8) | inferred |
| 1 | 0x77f6bc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x22, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x22, 4) | inferred |
| 2 | 0x77f6bc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x22, 4) | inferred |
| 3 | 0x77f6bc | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x22, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x22, 4) | inferred |
| 4 | 0x77f6bc | (unique, 0x10000f91, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000f91, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x77f6c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x77f6c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x77f6c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x77f6c4 | (unique, 0x10000302, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x77f6c4 | (unique, 0x10000312, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 10 | 0x77f6c4 | (unique, 0x10000322, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 11 | 0x77f6c4 | (unique, 0x10000332, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 12 | 0x77f6c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000332, 8), (const, 0x18, 8) | inferred |
| 13 | 0x77f6c8 | (unique, 0x1000034a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x77f6c8 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x1000034a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x77f6c8 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x1000035a, 8), (const, 0x0, 8) | inferred |
| 16 | 0x77f6c8 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x1000036a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x77f6c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000037a, 8), (const, 0x8, 8) | inferred |
| 18 | 0x77f6d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000f99, 8) | exact |
| 19 | 0x77f6d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 20 | 0x77f6d0 | (unique, 0x10000f99, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000f99, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 21 | 0x77f6d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 22 | 0x77f6d8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 23 | 0x77f6dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x77f6dc | (unique, 0x3b500, 8) = phi((unique, 0x10000f61, 8), (unique, 0x10000f69, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000f61, 8), (unique, 0x10000f69, 8) | inferred |
| 25 | 0x77f6dc | (unique, 0x10000f61, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000f61, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x77f6dc | (unique, 0x10000f69, 8) = copy((unique, 0x10000fa1, 8)) | (unique, 0x10000f69, 8) | (unique, 0x10000fa1, 8) | inferred |
| 27 | 0x77f6dc | (unique, 0x10000fa1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000fa1, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x77f6e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000f21, 8) | exact |
| 29 | 0x77f6e0 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x77f6e0 | (unique, 0x10000f05, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x0, 8)) | (unique, 0x10000f05, 8) | (unique, 0x100003a2, 8), (const, 0x0, 8) | inferred |
| 31 | 0x77f6e0 | (unique, 0x10000f21, 8) = ptrsub((unique, 0x10000f05, 8), (const, 0x0, 8)) | (unique, 0x10000f21, 8) | (unique, 0x10000f05, 8), (const, 0x0, 8) | inferred |
| 32 | 0x77f6e4 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x77f6e4 | (unique, 0x100003aa, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100003aa, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 34 | 0x77f6e4 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 35 | 0x77f6e4 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 36 | 0x77f6e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c2, 8), (const, 0x4, 8) | inferred |
| 37 | 0x77f6e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 38 | 0x77f6e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 39 | 0x77f6e8 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 40 | 0x77f6e8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 41 | 0x77f6ec | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x77f6ec | (unique, 0x100003ea, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x77f6ec | (unique, 0x100003fa, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x100003ea, 8), (const, 0x0, 8) | inferred |
| 44 | 0x77f6ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fa, 8), (const, 0x4, 8) | inferred |
| 45 | 0x77f6f0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 46 | 0x77f6f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 47 | 0x77f6f8 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x77f6f8 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 49 | 0x77f700 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x77f700 | (unique, 0x10000422, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x77f700 | (unique, 0x10000432, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (unique, 0x10000422, 8), (const, 0x0, 8) | inferred |
| 52 | 0x77f700 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000432, 8), (const, 0x4, 8) | inferred |
| 53 | 0x77f704 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 54 | 0x77f704 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x77f70c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 56 | 0x77f710 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5040, 4) | inferred |
| 57 | 0x77f710 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x77f718 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x77f718 | (unique, 0x10000452, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x77f718 | (unique, 0x10000462, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x10000452, 8), (const, 0x0, 8) | inferred |
| 61 | 0x77f718 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000462, 8), (const, 0x8, 8) | inferred |
| 62 | 0x77f71c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 63 | 0x77f71c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x77f72c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 65 | 0x77f744 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((register, 0x4000, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 66 | 0x77f744 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xab, 4) | inferred |
| 67 | 0x77f744 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xab, 4) | inferred |
| 68 | 0x77f744 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0xab, 4) | inferred |
| 69 | 0x77f744 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5060, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5060, 4), (const, 0xab, 4) | inferred |
| 70 | 0x77f744 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5000, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4), (const, 0xab, 4) | inferred |
| 71 | 0x77f744 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0xab, 4) | inferred |
| 72 | 0x77f744 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0xab, 4) | inferred |
| 73 | 0x77f744 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0xab, 4) | inferred |
| 74 | 0x77f748 | if ((register, 0x4000, 1)) goto (ram, 0x77f784, 1) |  | (ram, 0x77f784, 1), (register, 0x4000, 1) | inferred |
| 75 | 0x77f748 | (unique, 0x10000f89, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000f89, 4) | (register, 0x5140, 4) | inferred |
| 76 | 0x77f754 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x77f754 | (unique, 0x1000047a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x77f754 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x1000047a, 8), (const, 0x0, 8) | inferred |
| 79 | 0x77f754 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x1000048a, 8), (const, 0x0, 8) | inferred |
| 80 | 0x77f754 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000049a, 8), (const, 0x28, 8) | inferred |
| 81 | 0x77f75c | *((unique, 0xc200, 8)) = (stack, 0xffffffffffffff58, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff58, 8) | exact |
| 82 | 0x77f75c | (unique, 0x100004b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x77f75c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x5f0, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b2, 8), (const, 0x5f0, 8) | inferred |
| 84 | 0x77f760 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x77f760 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff58, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x28, 8) | inferred |
| 86 | 0x77f764 | (register, 0x4048, 8) = int_right((unique, 0x10000fa9, 8), (const, 0x1e, 8)) | (register, 0x4048, 8) | (unique, 0x10000fa9, 8), (const, 0x1e, 8) | inferred |
| 87 | 0x77f764 | (unique, 0x10000fa9, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000fa9, 8) | (register, 0x4048, 8) | inferred |
| 88 | 0x77f768 | (unique, 0x29400, 8) = int_left((unique, 0x100001eb, 8), (const, 0x1e, 8)) | (unique, 0x29400, 8) | (unique, 0x100001eb, 8), (const, 0x1e, 8) | inferred |
| 89 | 0x77f768 | (unique, 0x29800, 8) = int_and((unique, 0x10000fb1, 8), (const, 0xffffffff80000000, 8)) | (unique, 0x29800, 8) | (unique, 0x10000fb1, 8), (const, 0xffffffff80000000, 8) | inferred |
| 90 | 0x77f768 | (unique, 0x29900, 8) = int_or((unique, 0x10000123, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x10000123, 8), (unique, 0x29400, 8) | inferred |
| 91 | 0x77f768 | (register, 0x4050, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4050, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 92 | 0x77f768 | (unique, 0x10000123, 8) = int_and((unique, 0x10000fb9, 8), (const, 0x3fffffff, 8)) | (unique, 0x10000123, 8) | (unique, 0x10000fb9, 8), (const, 0x3fffffff, 8) | inferred |
| 93 | 0x77f768 | (unique, 0x100001eb, 8) = int_and((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x100001eb, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 94 | 0x77f768 | (unique, 0x10000fb1, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000fb1, 8) | (register, 0x4050, 8) | inferred |
| 95 | 0x77f768 | (unique, 0x10000fb9, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000fb9, 8) | (register, 0x4050, 8) | inferred |
| 96 | 0x77f76c | *((unique, 0xc200, 8)) = (unique, 0x10000fc1, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000fc1, 8) | exact |
| 97 | 0x77f76c | (unique, 0x100004d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x77f76c | (unique, 0x100004e2, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100004d2, 8), (const, 0x0, 8) | inferred |
| 99 | 0x77f76c | (unique, 0x100004f2, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x100004e2, 8), (const, 0x0, 8) | inferred |
| 100 | 0x77f76c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f2, 8), (const, 0x28, 8) | inferred |
| 101 | 0x77f76c | (unique, 0x10000fc1, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000fc1, 8) | (register, 0x4050, 8) | inferred |
| 102 | 0x77f770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x77f770 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff58, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x28, 8) | inferred |
| 104 | 0x77f774 | (register, 0x4040, 8) = int_right((unique, 0x10000fc9, 8), (const, 0x1f, 8)) | (register, 0x4040, 8) | (unique, 0x10000fc9, 8), (const, 0x1f, 8) | inferred |
| 105 | 0x77f774 | (unique, 0x10000fc9, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000fc9, 8) | (register, 0x4040, 8) | inferred |
| 106 | 0x77f778 | (unique, 0x29400, 8) = int_left((unique, 0x1000020b, 8), (const, 0x1f, 8)) | (unique, 0x29400, 8) | (unique, 0x1000020b, 8), (const, 0x1f, 8) | inferred |
| 107 | 0x77f778 | (unique, 0x29900, 8) = int_or((unique, 0x29900, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x29900, 8), (unique, 0x29400, 8) | inferred |
| 108 | 0x77f778 | (register, 0x4050, 8) = int_or((unique, 0x10000213, 8), (unique, 0x29900, 8)) | (register, 0x4050, 8) | (unique, 0x10000213, 8), (unique, 0x29900, 8) | inferred |
| 109 | 0x77f778 | (unique, 0x1000020b, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1000020b, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 110 | 0x77f778 | (unique, 0x10000213, 8) = int_and((unique, 0x10000fd1, 8), (const, 0xffffffff00000000, 8)) | (unique, 0x10000213, 8) | (unique, 0x10000fd1, 8), (const, 0xffffffff00000000, 8) | inferred |
| 111 | 0x77f778 | (unique, 0x10000fd1, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000fd1, 8) | (register, 0x4050, 8) | inferred |
| 112 | 0x77f77c | *((unique, 0xc200, 8)) = (unique, 0x10000fd9, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000fd9, 8) | exact |
| 113 | 0x77f77c | (unique, 0x10000512, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x77f77c | (unique, 0x10000522, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0x10000512, 8), (const, 0x0, 8) | inferred |
| 115 | 0x77f77c | (unique, 0x10000532, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x10000522, 8), (const, 0x0, 8) | inferred |
| 116 | 0x77f77c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000532, 8), (const, 0x28, 8) | inferred |
| 117 | 0x77f77c | (unique, 0x10000fd9, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000fd9, 8) | (register, 0x4050, 8) | inferred |
| 118 | 0x77f780 | branch((ram, 0x77f788, 1)) |  | (ram, 0x77f788, 1) | inferred |
| 119 | 0x77f780 | (unique, 0x10000f8d, 4) = copy((stack, 0xffffffffffffff68, 4)) | (unique, 0x10000f8d, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 120 | 0x77f788 | (register, 0x5140, 4) = phi((unique, 0x10000f8d, 4), (unique, 0x10000f89, 4)) | (register, 0x5140, 4) | (unique, 0x10000f8d, 4), (unique, 0x10000f89, 4) | inferred |
| 121 | 0x77f790 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 122 | 0x77f794 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 123 | 0x77f798 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffa8, 4), (const, 0xc0a00000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc0a00000, 4) | inferred |
| 124 | 0x77f79c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 125 | 0x77f7bc | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((register, 0x4000, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 126 | 0x77f7bc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x119, 4) | inferred |
| 127 | 0x77f7bc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x119, 4) | inferred |
| 128 | 0x77f7bc | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x119, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x119, 4) | inferred |
| 129 | 0x77f7bc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x119, 4) | inferred |
| 130 | 0x77f7bc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x119, 4) | inferred |
| 131 | 0x77f7bc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x119, 4) | inferred |
| 132 | 0x77f7bc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x119, 4) | inferred |
| 133 | 0x77f7bc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x119, 4) | inferred |
| 134 | 0x77f7c0 | if ((register, 0x4000, 1)) goto (ram, 0x77f7ec, 1) |  | (ram, 0x77f7ec, 1), (register, 0x4000, 1) | inferred |
| 135 | 0x77f7c4 | if ((unique, 0x10000f1d, 1)) goto (ram, 0x77f7f4, 1) |  | (ram, 0x77f7f4, 1), (unique, 0x10000f1d, 1) | inferred |
| 136 | 0x77f7c4 | (unique, 0x10000f1d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000f1d, 1) | (register, 0x4000, 1) | inferred |
| 137 | 0x77f7d0 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffffa8, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x5140, 4) | inferred |
| 138 | 0x77f7d4 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 139 | 0x77f7d8 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 140 | 0x77f7dc | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 141 | 0x77f7e4 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 142 | 0x77f7e4 | if ((unique, 0x2800, 1)) goto (ram, 0x77f7f8, 1) |  | (ram, 0x77f7f8, 1), (unique, 0x2800, 1) | inferred |
| 143 | 0x77f7ec | if ((register, 0x4000, 1)) goto (ram, 0x77f828, 1) |  | (ram, 0x77f828, 1), (register, 0x4000, 1) | inferred |
| 144 | 0x77f7fc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x77f7fc | (unique, 0x10000562, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000562, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x77f7fc | (unique, 0x10000572, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (unique, 0x10000562, 8), (const, 0x0, 8) | inferred |
| 147 | 0x77f7fc | (unique, 0x10000582, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x0, 8)) | (unique, 0x10000582, 8) | (unique, 0x10000572, 8), (const, 0x0, 8) | inferred |
| 148 | 0x77f7fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000582, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000582, 8), (const, 0x28, 8) | inferred |
| 149 | 0x77f804 | *((unique, 0xc200, 8)) = (stack, 0xffffffffffffff58, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff58, 8) | exact |
| 150 | 0x77f804 | (unique, 0x1000059a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000059a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x77f804 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000059a, 8), (const, 0x5f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000059a, 8), (const, 0x5f0, 8) | inferred |
| 152 | 0x77f808 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x77f808 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff58, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x28, 8) | inferred |
| 154 | 0x77f80c | (register, 0x4048, 8) = int_right((unique, 0x10000fe1, 8), (const, 0x1e, 8)) | (register, 0x4048, 8) | (unique, 0x10000fe1, 8), (const, 0x1e, 8) | inferred |
| 155 | 0x77f80c | (unique, 0x10000fe1, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000fe1, 8) | (register, 0x4048, 8) | inferred |
| 156 | 0x77f810 | (unique, 0x29400, 8) = int_left((unique, 0x1000022b, 8), (const, 0x1e, 8)) | (unique, 0x29400, 8) | (unique, 0x1000022b, 8), (const, 0x1e, 8) | inferred |
| 157 | 0x77f810 | (unique, 0x29800, 8) = int_and((unique, 0x10000fe9, 8), (const, 0xffffffff80000000, 8)) | (unique, 0x29800, 8) | (unique, 0x10000fe9, 8), (const, 0xffffffff80000000, 8) | inferred |
| 158 | 0x77f810 | (unique, 0x29900, 8) = int_or((unique, 0x10000153, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x10000153, 8), (unique, 0x29400, 8) | inferred |
| 159 | 0x77f810 | (register, 0x4050, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4050, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 160 | 0x77f810 | (unique, 0x10000153, 8) = int_and((unique, 0x10000ff1, 8), (const, 0x3fffffff, 8)) | (unique, 0x10000153, 8) | (unique, 0x10000ff1, 8), (const, 0x3fffffff, 8) | inferred |
| 161 | 0x77f810 | (unique, 0x1000022b, 8) = int_and((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x1000022b, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 162 | 0x77f810 | (unique, 0x10000fe9, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000fe9, 8) | (register, 0x4050, 8) | inferred |
| 163 | 0x77f810 | (unique, 0x10000ff1, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000ff1, 8) | (register, 0x4050, 8) | inferred |
| 164 | 0x77f814 | *((unique, 0xc200, 8)) = (unique, 0x10000ff9, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ff9, 8) | exact |
| 165 | 0x77f814 | (unique, 0x100005ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x77f814 | (unique, 0x100005ca, 8) = ptrsub((unique, 0x100005ba, 8), (const, 0x0, 8)) | (unique, 0x100005ca, 8) | (unique, 0x100005ba, 8), (const, 0x0, 8) | inferred |
| 167 | 0x77f814 | (unique, 0x100005da, 8) = ptrsub((unique, 0x100005ca, 8), (const, 0x0, 8)) | (unique, 0x100005da, 8) | (unique, 0x100005ca, 8), (const, 0x0, 8) | inferred |
| 168 | 0x77f814 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005da, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100005da, 8), (const, 0x28, 8) | inferred |
| 169 | 0x77f814 | (unique, 0x10000ff9, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000ff9, 8) | (register, 0x4050, 8) | inferred |
| 170 | 0x77f818 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x77f818 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff58, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x28, 8) | inferred |
| 172 | 0x77f81c | (register, 0x4040, 8) = int_right((unique, 0x10001001, 8), (const, 0x1f, 8)) | (register, 0x4040, 8) | (unique, 0x10001001, 8), (const, 0x1f, 8) | inferred |
| 173 | 0x77f81c | (unique, 0x10001001, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001001, 8) | (register, 0x4040, 8) | inferred |
| 174 | 0x77f820 | (unique, 0x29400, 8) = int_left((unique, 0x1000024b, 8), (const, 0x1f, 8)) | (unique, 0x29400, 8) | (unique, 0x1000024b, 8), (const, 0x1f, 8) | inferred |
| 175 | 0x77f820 | (unique, 0x29900, 8) = int_or((unique, 0x29900, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x29900, 8), (unique, 0x29400, 8) | inferred |
| 176 | 0x77f820 | (register, 0x4050, 8) = int_or((unique, 0x10000253, 8), (unique, 0x29900, 8)) | (register, 0x4050, 8) | (unique, 0x10000253, 8), (unique, 0x29900, 8) | inferred |
| 177 | 0x77f820 | (unique, 0x1000024b, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1000024b, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 178 | 0x77f820 | (unique, 0x10000253, 8) = int_and((unique, 0x10001009, 8), (const, 0xffffffff00000000, 8)) | (unique, 0x10000253, 8) | (unique, 0x10001009, 8), (const, 0xffffffff00000000, 8) | inferred |
| 179 | 0x77f820 | (unique, 0x10001009, 8) = cast((register, 0x4050, 8)) | (unique, 0x10001009, 8) | (register, 0x4050, 8) | inferred |
| 180 | 0x77f824 | *((unique, 0xc200, 8)) = (unique, 0x10001011, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001011, 8) | exact |
| 181 | 0x77f824 | (unique, 0x100005fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x77f824 | (unique, 0x1000060a, 8) = ptrsub((unique, 0x100005fa, 8), (const, 0x0, 8)) | (unique, 0x1000060a, 8) | (unique, 0x100005fa, 8), (const, 0x0, 8) | inferred |
| 183 | 0x77f824 | (unique, 0x1000061a, 8) = ptrsub((unique, 0x1000060a, 8), (const, 0x0, 8)) | (unique, 0x1000061a, 8) | (unique, 0x1000060a, 8), (const, 0x0, 8) | inferred |
| 184 | 0x77f824 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000061a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000061a, 8), (const, 0x28, 8) | inferred |
| 185 | 0x77f824 | (unique, 0x10000f7d, 4) = copy((stack, 0xffffffffffffff68, 4)) | (unique, 0x10000f7d, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 186 | 0x77f824 | (unique, 0x10001011, 8) = cast((register, 0x4050, 8)) | (unique, 0x10001011, 8) | (register, 0x4050, 8) | inferred |
| 187 | 0x77f828 | (register, 0x5140, 4) = phi((unique, 0x10000f7d, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (unique, 0x10000f7d, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 188 | 0x77f830 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 189 | 0x77f830 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffff85, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff85, 1) | inferred |
| 190 | 0x77f830 | (unique, 0x10000632, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000632, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x77f830 | (unique, 0x10000642, 8) = ptrsub((unique, 0x10000632, 8), (const, 0x6ac, 8)) | (unique, 0x10000642, 8) | (unique, 0x10000632, 8), (const, 0x6ac, 8) | inferred |
| 192 | 0x77f830 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000642, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000642, 8), (const, 0x28, 8) | inferred |
| 193 | 0x77f830 | (unique, 0x10000f85, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000f85, 4) | (register, 0x5140, 4) | inferred |
| 194 | 0x77f834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x77f834 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 196 | 0x77f834 | (stack, 0xffffffffffffffa8, 4) = phi((unique, 0x10000f85, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000f85, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 197 | 0x77f834 | (unique, 0x1000065a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000065a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x77f834 | (unique, 0x1000066a, 8) = ptrsub((unique, 0x1000065a, 8), (const, 0x0, 8)) | (unique, 0x1000066a, 8) | (unique, 0x1000065a, 8), (const, 0x0, 8) | inferred |
| 199 | 0x77f834 | (unique, 0x1000067a, 8) = ptrsub((unique, 0x1000066a, 8), (const, 0x0, 8)) | (unique, 0x1000067a, 8) | (unique, 0x1000066a, 8), (const, 0x0, 8) | inferred |
| 200 | 0x77f834 | (unique, 0x1000068a, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x0, 8)) | (unique, 0x1000068a, 8) | (unique, 0x1000067a, 8), (const, 0x0, 8) | inferred |
| 201 | 0x77f834 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000068a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000068a, 8), (const, 0x18, 8) | inferred |
| 202 | 0x77f838 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 203 | 0x77f83c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 204 | 0x77f840 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 205 | 0x77f844 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 206 | 0x77f848 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 207 | 0x77f84c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 208 | 0x77f84c | (unique, 0x3b500, 8) = phi((unique, 0x10000f51, 8), (unique, 0x10000f59, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000f51, 8), (unique, 0x10000f59, 8) | inferred |
| 209 | 0x77f84c | (unique, 0x10000f51, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000f51, 8) | (unique, 0x23700, 8) | inferred |
| 210 | 0x77f84c | (unique, 0x10000f59, 8) = copy((unique, 0x10001019, 8)) | (unique, 0x10000f59, 8) | (unique, 0x10001019, 8) | inferred |
| 211 | 0x77f84c | (unique, 0x10001019, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001019, 8) | (unique, 0x23700, 8) | inferred |
| 212 | 0x77f850 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x77f850 | (unique, 0x100006c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 214 | 0x77f850 | (unique, 0x100006d2, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x0, 8)) | (unique, 0x100006d2, 8) | (unique, 0x100006c2, 8), (const, 0x0, 8) | inferred |
| 215 | 0x77f850 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d2, 8), (const, 0x8, 8) | inferred |
| 216 | 0x77f864 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 217 | 0x77f878 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 218 | 0x77f878 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1a6, 4) | inferred |
| 219 | 0x77f878 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1a6, 4) | inferred |
| 220 | 0x77f878 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x1a6, 4) | inferred |
| 221 | 0x77f878 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1a6, 4) | inferred |
| 222 | 0x77f878 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1a6, 4) | inferred |
| 223 | 0x77f878 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x1a6, 4) | inferred |
| 224 | 0x77f878 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1a6, 4) | inferred |
| 225 | 0x77f878 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1a6, 4) | inferred |
| 226 | 0x77f878 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a6, 4) | inferred |
| 227 | 0x77f880 | if ((register, 0x4000, 1)) goto (ram, 0x77f8b8, 1) |  | (ram, 0x77f8b8, 1), (register, 0x4000, 1) | inferred |
| 228 | 0x77f880 | (unique, 0x10000f75, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000f75, 4) | (register, 0x5140, 4) | inferred |
| 229 | 0x77f88c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x77f88c | (unique, 0x100006ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x77f88c | (unique, 0x100006fa, 8) = ptrsub((unique, 0x100006ea, 8), (const, 0x0, 8)) | (unique, 0x100006fa, 8) | (unique, 0x100006ea, 8), (const, 0x0, 8) | inferred |
| 232 | 0x77f88c | (unique, 0x1000070a, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x0, 8)) | (unique, 0x1000070a, 8) | (unique, 0x100006fa, 8), (const, 0x0, 8) | inferred |
| 233 | 0x77f88c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000070a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000070a, 8), (const, 0x28, 8) | inferred |
| 234 | 0x77f894 | *((unique, 0xc200, 8)) = (stack, 0xffffffffffffff58, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff58, 8) | exact |
| 235 | 0x77f894 | (unique, 0x10000722, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000722, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x77f894 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000722, 8), (const, 0x5f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000722, 8), (const, 0x5f0, 8) | inferred |
| 237 | 0x77f898 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 238 | 0x77f898 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff58, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x28, 8) | inferred |
| 239 | 0x77f89c | (register, 0x4048, 8) = int_right((unique, 0x10001021, 8), (const, 0x1e, 8)) | (register, 0x4048, 8) | (unique, 0x10001021, 8), (const, 0x1e, 8) | inferred |
| 240 | 0x77f89c | (unique, 0x10001021, 8) = cast((register, 0x4048, 8)) | (unique, 0x10001021, 8) | (register, 0x4048, 8) | inferred |
| 241 | 0x77f8a0 | (unique, 0x29400, 8) = int_left((unique, 0x1000026b, 8), (const, 0x1e, 8)) | (unique, 0x29400, 8) | (unique, 0x1000026b, 8), (const, 0x1e, 8) | inferred |
| 242 | 0x77f8a0 | (unique, 0x29800, 8) = int_and((unique, 0x10001029, 8), (const, 0xffffffff80000000, 8)) | (unique, 0x29800, 8) | (unique, 0x10001029, 8), (const, 0xffffffff80000000, 8) | inferred |
| 243 | 0x77f8a0 | (unique, 0x29900, 8) = int_or((unique, 0x10000183, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x10000183, 8), (unique, 0x29400, 8) | inferred |
| 244 | 0x77f8a0 | (register, 0x4050, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4050, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 245 | 0x77f8a0 | (unique, 0x10000183, 8) = int_and((unique, 0x10001031, 8), (const, 0x3fffffff, 8)) | (unique, 0x10000183, 8) | (unique, 0x10001031, 8), (const, 0x3fffffff, 8) | inferred |
| 246 | 0x77f8a0 | (unique, 0x1000026b, 8) = int_and((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x1000026b, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 247 | 0x77f8a0 | (unique, 0x10001029, 8) = cast((register, 0x4050, 8)) | (unique, 0x10001029, 8) | (register, 0x4050, 8) | inferred |
| 248 | 0x77f8a0 | (unique, 0x10001031, 8) = cast((register, 0x4050, 8)) | (unique, 0x10001031, 8) | (register, 0x4050, 8) | inferred |
| 249 | 0x77f8a4 | *((unique, 0xc200, 8)) = (unique, 0x10001039, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001039, 8) | exact |
| 250 | 0x77f8a4 | (unique, 0x10000742, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000742, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x77f8a4 | (unique, 0x10000752, 8) = ptrsub((unique, 0x10000742, 8), (const, 0x0, 8)) | (unique, 0x10000752, 8) | (unique, 0x10000742, 8), (const, 0x0, 8) | inferred |
| 252 | 0x77f8a4 | (unique, 0x10000762, 8) = ptrsub((unique, 0x10000752, 8), (const, 0x0, 8)) | (unique, 0x10000762, 8) | (unique, 0x10000752, 8), (const, 0x0, 8) | inferred |
| 253 | 0x77f8a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000762, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000762, 8), (const, 0x28, 8) | inferred |
| 254 | 0x77f8a4 | (unique, 0x10001039, 8) = cast((register, 0x4050, 8)) | (unique, 0x10001039, 8) | (register, 0x4050, 8) | inferred |
| 255 | 0x77f8a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x77f8a8 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff58, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x28, 8) | inferred |
| 257 | 0x77f8ac | (register, 0x4040, 8) = int_right((unique, 0x10001041, 8), (const, 0x1f, 8)) | (register, 0x4040, 8) | (unique, 0x10001041, 8), (const, 0x1f, 8) | inferred |
| 258 | 0x77f8ac | (unique, 0x10001041, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001041, 8) | (register, 0x4040, 8) | inferred |
| 259 | 0x77f8b0 | (unique, 0x29400, 8) = int_left((unique, 0x1000028b, 8), (const, 0x1f, 8)) | (unique, 0x29400, 8) | (unique, 0x1000028b, 8), (const, 0x1f, 8) | inferred |
| 260 | 0x77f8b0 | (unique, 0x29900, 8) = int_or((unique, 0x29900, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x29900, 8), (unique, 0x29400, 8) | inferred |
| 261 | 0x77f8b0 | (register, 0x4050, 8) = int_or((unique, 0x10000293, 8), (unique, 0x29900, 8)) | (register, 0x4050, 8) | (unique, 0x10000293, 8), (unique, 0x29900, 8) | inferred |
| 262 | 0x77f8b0 | (unique, 0x1000028b, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1000028b, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 263 | 0x77f8b0 | (unique, 0x10000293, 8) = int_and((unique, 0x10001049, 8), (const, 0xffffffff00000000, 8)) | (unique, 0x10000293, 8) | (unique, 0x10001049, 8), (const, 0xffffffff00000000, 8) | inferred |
| 264 | 0x77f8b0 | (unique, 0x10001049, 8) = cast((register, 0x4050, 8)) | (unique, 0x10001049, 8) | (register, 0x4050, 8) | inferred |
| 265 | 0x77f8b4 | *((unique, 0xc200, 8)) = (unique, 0x10001051, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001051, 8) | exact |
| 266 | 0x77f8b4 | (unique, 0x10000782, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000782, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x77f8b4 | (unique, 0x10000792, 8) = ptrsub((unique, 0x10000782, 8), (const, 0x0, 8)) | (unique, 0x10000792, 8) | (unique, 0x10000782, 8), (const, 0x0, 8) | inferred |
| 268 | 0x77f8b4 | (unique, 0x100007a2, 8) = ptrsub((unique, 0x10000792, 8), (const, 0x0, 8)) | (unique, 0x100007a2, 8) | (unique, 0x10000792, 8), (const, 0x0, 8) | inferred |
| 269 | 0x77f8b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007a2, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100007a2, 8), (const, 0x28, 8) | inferred |
| 270 | 0x77f8b4 | (unique, 0x10000f79, 4) = copy((stack, 0xffffffffffffff68, 4)) | (unique, 0x10000f79, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 271 | 0x77f8b4 | (unique, 0x10001051, 8) = cast((register, 0x4050, 8)) | (unique, 0x10001051, 8) | (register, 0x4050, 8) | inferred |
| 272 | 0x77f8b8 | (register, 0x5140, 4) = phi((unique, 0x10000f75, 4), (unique, 0x10000f79, 4)) | (register, 0x5140, 4) | (unique, 0x10000f75, 4), (unique, 0x10000f79, 4) | inferred |
| 273 | 0x77f8bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 274 | 0x77f8c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 275 | 0x77f8c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 276 | 0x77f8c8 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff98, 4), (const, 0xc0a00000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc0a00000, 4) | inferred |
| 277 | 0x77f8e0 | (register, 0x5160, 4) = float_neg((register, 0x5120, 4)) | (register, 0x5160, 4) | (register, 0x5120, 4) | inferred |
| 278 | 0x77f8ec | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 279 | 0x77f8ec | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x21b, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x21b, 4) | inferred |
| 280 | 0x77f8ec | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x21b, 4) | inferred |
| 281 | 0x77f8ec | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x21b, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x21b, 4) | inferred |
| 282 | 0x77f8ec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x21b, 4) | inferred |
| 283 | 0x77f8ec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x21b, 4) | inferred |
| 284 | 0x77f8ec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x21b, 4) | inferred |
| 285 | 0x77f8ec | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x21b, 4) | inferred |
| 286 | 0x77f8ec | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x21b, 4) | inferred |
| 287 | 0x77f8ec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x21b, 4) | inferred |
| 288 | 0x77f8f0 | if ((register, 0x4000, 1)) goto (ram, 0x77f91c, 1) |  | (ram, 0x77f91c, 1), (register, 0x4000, 1) | inferred |
| 289 | 0x77f8f4 | if ((unique, 0x10000f1f, 1)) goto (ram, 0x77f924, 1) |  | (ram, 0x77f924, 1), (unique, 0x10000f1f, 1) | inferred |
| 290 | 0x77f8f4 | (unique, 0x10000f1f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000f1f, 1) | (register, 0x4000, 1) | inferred |
| 291 | 0x77f900 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffff98, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff98, 4), (register, 0x5140, 4) | inferred |
| 292 | 0x77f904 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 293 | 0x77f908 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 294 | 0x77f90c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 295 | 0x77f914 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 296 | 0x77f914 | if ((unique, 0x2800, 1)) goto (ram, 0x77f928, 1) |  | (ram, 0x77f928, 1), (unique, 0x2800, 1) | inferred |
| 297 | 0x77f91c | (unique, 0x31300, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1) | inferred |
| 298 | 0x77f91c | if ((unique, 0x31300, 1)) goto (ram, 0x77f958, 1) |  | (ram, 0x77f958, 1), (unique, 0x31300, 1) | inferred |
| 299 | 0x77f92c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 300 | 0x77f92c | (unique, 0x100007d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 301 | 0x77f92c | (unique, 0x100007e2, 8) = ptrsub((unique, 0x100007d2, 8), (const, 0x0, 8)) | (unique, 0x100007e2, 8) | (unique, 0x100007d2, 8), (const, 0x0, 8) | inferred |
| 302 | 0x77f92c | (unique, 0x100007f2, 8) = ptrsub((unique, 0x100007e2, 8), (const, 0x0, 8)) | (unique, 0x100007f2, 8) | (unique, 0x100007e2, 8), (const, 0x0, 8) | inferred |
| 303 | 0x77f92c | (unique, 0xc200, 8) = ptrsub((unique, 0x100007f2, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100007f2, 8), (const, 0x28, 8) | inferred |
| 304 | 0x77f934 | *((unique, 0xc200, 8)) = (stack, 0xffffffffffffff58, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff58, 8) | exact |
| 305 | 0x77f934 | (unique, 0x1000080a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000080a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x77f934 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000080a, 8), (const, 0x5f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000080a, 8), (const, 0x5f0, 8) | inferred |
| 307 | 0x77f938 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x77f938 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff58, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x28, 8) | inferred |
| 309 | 0x77f93c | (register, 0x4048, 8) = int_right((unique, 0x10001059, 8), (const, 0x1e, 8)) | (register, 0x4048, 8) | (unique, 0x10001059, 8), (const, 0x1e, 8) | inferred |
| 310 | 0x77f93c | (unique, 0x10001059, 8) = cast((register, 0x4048, 8)) | (unique, 0x10001059, 8) | (register, 0x4048, 8) | inferred |
| 311 | 0x77f940 | (unique, 0x29400, 8) = int_left((unique, 0x100002ab, 8), (const, 0x1e, 8)) | (unique, 0x29400, 8) | (unique, 0x100002ab, 8), (const, 0x1e, 8) | inferred |
| 312 | 0x77f940 | (unique, 0x29800, 8) = int_and((unique, 0x10001061, 8), (const, 0xffffffff80000000, 8)) | (unique, 0x29800, 8) | (unique, 0x10001061, 8), (const, 0xffffffff80000000, 8) | inferred |
| 313 | 0x77f940 | (unique, 0x29900, 8) = int_or((unique, 0x100001b3, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x100001b3, 8), (unique, 0x29400, 8) | inferred |
| 314 | 0x77f940 | (register, 0x4050, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4050, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 315 | 0x77f940 | (unique, 0x100001b3, 8) = int_and((unique, 0x10001069, 8), (const, 0x3fffffff, 8)) | (unique, 0x100001b3, 8) | (unique, 0x10001069, 8), (const, 0x3fffffff, 8) | inferred |
| 316 | 0x77f940 | (unique, 0x100002ab, 8) = int_and((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x100002ab, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 317 | 0x77f940 | (unique, 0x10001061, 8) = cast((register, 0x4050, 8)) | (unique, 0x10001061, 8) | (register, 0x4050, 8) | inferred |
| 318 | 0x77f940 | (unique, 0x10001069, 8) = cast((register, 0x4050, 8)) | (unique, 0x10001069, 8) | (register, 0x4050, 8) | inferred |
| 319 | 0x77f944 | *((unique, 0xc200, 8)) = (unique, 0x10001071, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001071, 8) | exact |
| 320 | 0x77f944 | (unique, 0x1000082a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000082a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x77f944 | (unique, 0x1000083a, 8) = ptrsub((unique, 0x1000082a, 8), (const, 0x0, 8)) | (unique, 0x1000083a, 8) | (unique, 0x1000082a, 8), (const, 0x0, 8) | inferred |
| 322 | 0x77f944 | (unique, 0x1000084a, 8) = ptrsub((unique, 0x1000083a, 8), (const, 0x0, 8)) | (unique, 0x1000084a, 8) | (unique, 0x1000083a, 8), (const, 0x0, 8) | inferred |
| 323 | 0x77f944 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000084a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000084a, 8), (const, 0x28, 8) | inferred |
| 324 | 0x77f944 | (unique, 0x10001071, 8) = cast((register, 0x4050, 8)) | (unique, 0x10001071, 8) | (register, 0x4050, 8) | inferred |
| 325 | 0x77f948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 326 | 0x77f948 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff58, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x28, 8) | inferred |
| 327 | 0x77f94c | (register, 0x4040, 8) = int_right((unique, 0x10001079, 8), (const, 0x1f, 8)) | (register, 0x4040, 8) | (unique, 0x10001079, 8), (const, 0x1f, 8) | inferred |
| 328 | 0x77f94c | (unique, 0x10001079, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001079, 8) | (register, 0x4040, 8) | inferred |
| 329 | 0x77f950 | (unique, 0x29400, 8) = int_left((unique, 0x100002cb, 8), (const, 0x1f, 8)) | (unique, 0x29400, 8) | (unique, 0x100002cb, 8), (const, 0x1f, 8) | inferred |
| 330 | 0x77f950 | (unique, 0x29900, 8) = int_or((unique, 0x29900, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x29900, 8), (unique, 0x29400, 8) | inferred |
| 331 | 0x77f950 | (register, 0x4050, 8) = int_or((unique, 0x100002d3, 8), (unique, 0x29900, 8)) | (register, 0x4050, 8) | (unique, 0x100002d3, 8), (unique, 0x29900, 8) | inferred |
| 332 | 0x77f950 | (unique, 0x100002cb, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x100002cb, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 333 | 0x77f950 | (unique, 0x100002d3, 8) = int_and((unique, 0x10001081, 8), (const, 0xffffffff00000000, 8)) | (unique, 0x100002d3, 8) | (unique, 0x10001081, 8), (const, 0xffffffff00000000, 8) | inferred |
| 334 | 0x77f950 | (unique, 0x10001081, 8) = cast((register, 0x4050, 8)) | (unique, 0x10001081, 8) | (register, 0x4050, 8) | inferred |
| 335 | 0x77f954 | *((unique, 0xc200, 8)) = (unique, 0x10001089, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001089, 8) | exact |
| 336 | 0x77f954 | (unique, 0x1000086a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000086a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x77f954 | (unique, 0x1000087a, 8) = ptrsub((unique, 0x1000086a, 8), (const, 0x0, 8)) | (unique, 0x1000087a, 8) | (unique, 0x1000086a, 8), (const, 0x0, 8) | inferred |
| 338 | 0x77f954 | (unique, 0x1000088a, 8) = ptrsub((unique, 0x1000087a, 8), (const, 0x0, 8)) | (unique, 0x1000088a, 8) | (unique, 0x1000087a, 8), (const, 0x0, 8) | inferred |
| 339 | 0x77f954 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000088a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000088a, 8), (const, 0x28, 8) | inferred |
| 340 | 0x77f954 | (unique, 0x10000f71, 4) = copy((stack, 0xffffffffffffff68, 4)) | (unique, 0x10000f71, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 341 | 0x77f954 | (unique, 0x10001089, 8) = cast((register, 0x4050, 8)) | (unique, 0x10001089, 8) | (register, 0x4050, 8) | inferred |
| 342 | 0x77f958 | (register, 0x5140, 4) = phi((unique, 0x10000f71, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (unique, 0x10000f71, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 343 | 0x77f960 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 344 | 0x77f960 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffff85, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff85, 1) | inferred |
| 345 | 0x77f960 | (unique, 0x100008a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 346 | 0x77f960 | (unique, 0x100008b2, 8) = ptrsub((unique, 0x100008a2, 8), (const, 0x6ac, 8)) | (unique, 0x100008b2, 8) | (unique, 0x100008a2, 8), (const, 0x6ac, 8) | inferred |
| 347 | 0x77f960 | (unique, 0x100008c2, 8) = ptradd((unique, 0x100008b2, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x100008c2, 8) | (unique, 0x100008b2, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 348 | 0x77f960 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008c2, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100008c2, 8), (const, 0x28, 8) | inferred |
| 349 | 0x77f960 | (unique, 0x10000f81, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000f81, 4) | (register, 0x5140, 4) | inferred |
| 350 | 0x77f964 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000f41, 8) | exact |
| 351 | 0x77f964 | (stack, 0xffffffffffffff98, 4) = phi((unique, 0x10000f81, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000f81, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 352 | 0x77f964 | (unique, 0x100008d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 353 | 0x77f964 | (unique, 0x10000f0d, 8) = ptrsub((unique, 0x100008d2, 8), (const, 0x0, 8)) | (unique, 0x10000f0d, 8) | (unique, 0x100008d2, 8), (const, 0x0, 8) | inferred |
| 354 | 0x77f964 | (unique, 0x10000f29, 8) = ptrsub((unique, 0x10000f0d, 8), (const, 0x0, 8)) | (unique, 0x10000f29, 8) | (unique, 0x10000f0d, 8), (const, 0x0, 8) | inferred |
| 355 | 0x77f964 | (unique, 0x10000f39, 8) = ptrsub((unique, 0x10000f29, 8), (const, 0x0, 8)) | (unique, 0x10000f39, 8) | (unique, 0x10000f29, 8), (const, 0x0, 8) | inferred |
| 356 | 0x77f964 | (unique, 0x10000f41, 8) = ptrsub((unique, 0x10000f39, 8), (const, 0x0, 8)) | (unique, 0x10000f41, 8) | (unique, 0x10000f39, 8), (const, 0x0, 8) | inferred |
| 357 | 0x77f96c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x77f96c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8) | inferred |
| 359 | 0x77f970 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 360 | 0x77f970 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x265, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x265, 4) | inferred |
| 361 | 0x77f970 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x265, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x265, 4) | inferred |
| 362 | 0x77f970 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x265, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x265, 4) | inferred |
| 363 | 0x77f970 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x265, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x265, 4) | inferred |
| 364 | 0x77f970 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x265, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x265, 4) | inferred |
| 365 | 0x77f970 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x265, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x265, 4) | inferred |
| 366 | 0x77f970 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x265, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x265, 4) | inferred |
| 367 | 0x77f97c | (register, 0x5120, 4) = float_sub((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 368 | 0x77f980 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 369 | 0x77f984 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 370 | 0x77f98c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 371 | 0x77f98c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xab8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xab8, 8) | inferred |
| 372 | 0x77f994 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 373 | 0x77f9a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 374 | 0x77f9a0 | (unique, 0x100008ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 375 | 0x77f9a0 | (unique, 0x100008fa, 8) = ptrsub((unique, 0x100008ea, 8), (const, 0x0, 8)) | (unique, 0x100008fa, 8) | (unique, 0x100008ea, 8), (const, 0x0, 8) | inferred |
| 376 | 0x77f9a0 | (unique, 0x1000090a, 8) = ptrsub((unique, 0x100008fa, 8), (const, 0x0, 8)) | (unique, 0x1000090a, 8) | (unique, 0x100008fa, 8), (const, 0x0, 8) | inferred |
| 377 | 0x77f9a0 | (unique, 0x1000091a, 8) = ptrsub((unique, 0x1000090a, 8), (const, 0x0, 8)) | (unique, 0x1000091a, 8) | (unique, 0x1000090a, 8), (const, 0x0, 8) | inferred |
| 378 | 0x77f9a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000091a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000091a, 8), (const, 0x18, 8) | inferred |
| 379 | 0x77f9a4 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 380 | 0x77f9a8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 381 | 0x77f9ac | *((unique, 0x10000932, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000932, 8), (register, 0x5000, 4) | exact |
| 382 | 0x77f9ac | (unique, 0x10000932, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000932, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 383 | 0x77f9b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 384 | 0x77f9b8 | (unique, 0x1000093a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000093a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 385 | 0x77f9b8 | (unique, 0x1000094a, 8) = ptrsub((unique, 0x1000093a, 8), (const, 0x0, 8)) | (unique, 0x1000094a, 8) | (unique, 0x1000093a, 8), (const, 0x0, 8) | inferred |
| 386 | 0x77f9b8 | (unique, 0x1000095a, 8) = ptrsub((unique, 0x1000094a, 8), (const, 0x0, 8)) | (unique, 0x1000095a, 8) | (unique, 0x1000094a, 8), (const, 0x0, 8) | inferred |
| 387 | 0x77f9b8 | (unique, 0x1000096a, 8) = ptrsub((unique, 0x1000095a, 8), (const, 0x0, 8)) | (unique, 0x1000096a, 8) | (unique, 0x1000095a, 8), (const, 0x0, 8) | inferred |
| 388 | 0x77f9b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000096a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000096a, 8), (const, 0x18, 8) | inferred |
| 389 | 0x77f9bc | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff90, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 390 | 0x77f9c0 | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 391 | 0x77f9c4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 392 | 0x77f9c8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 393 | 0x77f9c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 394 | 0x77f9cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 395 | 0x77f9cc | (unique, 0x1000098a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000098a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 396 | 0x77f9cc | (unique, 0x1000099a, 8) = ptrsub((unique, 0x1000098a, 8), (const, 0x0, 8)) | (unique, 0x1000099a, 8) | (unique, 0x1000098a, 8), (const, 0x0, 8) | inferred |
| 397 | 0x77f9cc | (unique, 0x100009aa, 8) = ptrsub((unique, 0x1000099a, 8), (const, 0x0, 8)) | (unique, 0x100009aa, 8) | (unique, 0x1000099a, 8), (const, 0x0, 8) | inferred |
| 398 | 0x77f9cc | (unique, 0x100009ba, 8) = ptrsub((unique, 0x100009aa, 8), (const, 0x0, 8)) | (unique, 0x100009ba, 8) | (unique, 0x100009aa, 8), (const, 0x0, 8) | inferred |
| 399 | 0x77f9cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100009ba, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009ba, 8), (const, 0x18, 8) | inferred |
| 400 | 0x77f9d0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 401 | 0x77f9d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 402 | 0x77f9e0 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 403 | 0x77f9e4 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 404 | 0x77f9ec | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 405 | 0x77f9ec | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x2f9, 4) | inferred |
| 406 | 0x77f9ec | (stack, 0xffffffffffffff4c, 4) = indirect((register, 0x5000, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5000, 4), (const, 0x2f9, 4) | inferred |
| 407 | 0x77f9ec | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5020, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5020, 4), (const, 0x2f9, 4) | inferred |
| 408 | 0x77f9ec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2f9, 4) | inferred |
| 409 | 0x77f9ec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2f9, 4) | inferred |
| 410 | 0x77f9ec | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x2f9, 4) | inferred |
| 411 | 0x77f9ec | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2f9, 4) | inferred |
| 412 | 0x77f9ec | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x2f9, 4) | inferred |
| 413 | 0x77f9ec | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x2f9, 4) | inferred |
| 414 | 0x77f9f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 415 | 0x77f9f4 | (unique, 0x100009da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x77f9f4 | (unique, 0x100009ea, 8) = ptrsub((unique, 0x100009da, 8), (const, 0x0, 8)) | (unique, 0x100009ea, 8) | (unique, 0x100009da, 8), (const, 0x0, 8) | inferred |
| 417 | 0x77f9f4 | (unique, 0x100009fa, 8) = ptrsub((unique, 0x100009ea, 8), (const, 0x0, 8)) | (unique, 0x100009fa, 8) | (unique, 0x100009ea, 8), (const, 0x0, 8) | inferred |
| 418 | 0x77f9f4 | (unique, 0x10000a0a, 8) = ptrsub((unique, 0x100009fa, 8), (const, 0x0, 8)) | (unique, 0x10000a0a, 8) | (unique, 0x100009fa, 8), (const, 0x0, 8) | inferred |
| 419 | 0x77f9f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a0a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a0a, 8), (const, 0x18, 8) | inferred |
| 420 | 0x77f9f8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff48, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4) | exact |
| 421 | 0x77f9f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 422 | 0x77fa00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 423 | 0x77fa00 | (unique, 0x10000a2a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a2a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 424 | 0x77fa00 | (unique, 0x10000a3a, 8) = ptrsub((unique, 0x10000a2a, 8), (const, 0x0, 8)) | (unique, 0x10000a3a, 8) | (unique, 0x10000a2a, 8), (const, 0x0, 8) | inferred |
| 425 | 0x77fa00 | (unique, 0x10000a4a, 8) = ptrsub((unique, 0x10000a3a, 8), (const, 0x0, 8)) | (unique, 0x10000a4a, 8) | (unique, 0x10000a3a, 8), (const, 0x0, 8) | inferred |
| 426 | 0x77fa00 | (unique, 0x10000a5a, 8) = ptrsub((unique, 0x10000a4a, 8), (const, 0x0, 8)) | (unique, 0x10000a5a, 8) | (unique, 0x10000a4a, 8), (const, 0x0, 8) | inferred |
| 427 | 0x77fa00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a5a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a5a, 8), (const, 0x18, 8) | inferred |
| 428 | 0x77fa04 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff4c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff4c, 4) | exact |
| 429 | 0x77fa04 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 430 | 0x77fa0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 431 | 0x77fa0c | (unique, 0x10000a7a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a7a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 432 | 0x77fa0c | (unique, 0x10000a8a, 8) = ptrsub((unique, 0x10000a7a, 8), (const, 0x0, 8)) | (unique, 0x10000a8a, 8) | (unique, 0x10000a7a, 8), (const, 0x0, 8) | inferred |
| 433 | 0x77fa0c | (unique, 0x10000a9a, 8) = ptrsub((unique, 0x10000a8a, 8), (const, 0x0, 8)) | (unique, 0x10000a9a, 8) | (unique, 0x10000a8a, 8), (const, 0x0, 8) | inferred |
| 434 | 0x77fa0c | (unique, 0x10000aaa, 8) = ptrsub((unique, 0x10000a9a, 8), (const, 0x0, 8)) | (unique, 0x10000aaa, 8) | (unique, 0x10000a9a, 8), (const, 0x0, 8) | inferred |
| 435 | 0x77fa0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000aaa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000aaa, 8), (const, 0x18, 8) | inferred |
| 436 | 0x77fa10 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff50, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4) | exact |
| 437 | 0x77fa10 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 438 | 0x77fa14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 439 | 0x77fa14 | (unique, 0x10000aca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000aca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 440 | 0x77fa14 | (unique, 0x10000ada, 8) = ptrsub((unique, 0x10000aca, 8), (const, 0x0, 8)) | (unique, 0x10000ada, 8) | (unique, 0x10000aca, 8), (const, 0x0, 8) | inferred |
| 441 | 0x77fa14 | (unique, 0x10000aea, 8) = ptrsub((unique, 0x10000ada, 8), (const, 0x0, 8)) | (unique, 0x10000aea, 8) | (unique, 0x10000ada, 8), (const, 0x0, 8) | inferred |
| 442 | 0x77fa14 | (unique, 0x10000afa, 8) = ptrsub((unique, 0x10000aea, 8), (const, 0x0, 8)) | (unique, 0x10000afa, 8) | (unique, 0x10000aea, 8), (const, 0x0, 8) | inferred |
| 443 | 0x77fa14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000afa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000afa, 8), (const, 0x18, 8) | inferred |
| 444 | 0x77fa18 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 445 | 0x77fa1c | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x10001091, 8), (unique, 0x10001099, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x10001091, 8), (unique, 0x10001099, 8) | inferred |
| 446 | 0x77fa1c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 447 | 0x77fa1c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 448 | 0x77fa1c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 449 | 0x77fa1c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x319, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x319, 4) | inferred |
| 450 | 0x77fa1c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x319, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x319, 4) | inferred |
| 451 | 0x77fa1c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x319, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x319, 4) | inferred |
| 452 | 0x77fa1c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x319, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x319, 4) | inferred |
| 453 | 0x77fa1c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x319, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x319, 4) | inferred |
| 454 | 0x77fa1c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x319, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x319, 4) | inferred |
| 455 | 0x77fa1c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x319, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x319, 4) | inferred |
| 456 | 0x77fa1c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x319, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x319, 4) | inferred |
| 457 | 0x77fa1c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x319, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x319, 4) | inferred |
| 458 | 0x77fa1c | (unique, 0x10001091, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001091, 8) | (register, 0x4000, 8) | inferred |
| 459 | 0x77fa1c | (unique, 0x10001099, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001099, 8) | (unique, 0x23700, 8) | inferred |
| 460 | 0x77fa20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 461 | 0x77fa20 | (unique, 0x10000b1a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b1a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 462 | 0x77fa20 | (unique, 0x10000b2a, 8) = ptrsub((unique, 0x10000b1a, 8), (const, 0x0, 8)) | (unique, 0x10000b2a, 8) | (unique, 0x10000b1a, 8), (const, 0x0, 8) | inferred |
| 463 | 0x77fa20 | (unique, 0x10000b3a, 8) = ptrsub((unique, 0x10000b2a, 8), (const, 0x0, 8)) | (unique, 0x10000b3a, 8) | (unique, 0x10000b2a, 8), (const, 0x0, 8) | inferred |
| 464 | 0x77fa20 | (unique, 0x10000b4a, 8) = ptrsub((unique, 0x10000b3a, 8), (const, 0x0, 8)) | (unique, 0x10000b4a, 8) | (unique, 0x10000b3a, 8), (const, 0x0, 8) | inferred |
| 465 | 0x77fa20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b4a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b4a, 8), (const, 0x18, 8) | inferred |
| 466 | 0x77fa24 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 467 | 0x77fa24 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 468 | 0x77fa28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 469 | 0x77fa28 | (unique, 0x10000b6a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b6a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 470 | 0x77fa28 | (unique, 0x10000b7a, 8) = ptrsub((unique, 0x10000b6a, 8), (const, 0x0, 8)) | (unique, 0x10000b7a, 8) | (unique, 0x10000b6a, 8), (const, 0x0, 8) | inferred |
| 471 | 0x77fa28 | (unique, 0x10000b8a, 8) = ptrsub((unique, 0x10000b7a, 8), (const, 0x0, 8)) | (unique, 0x10000b8a, 8) | (unique, 0x10000b7a, 8), (const, 0x0, 8) | inferred |
| 472 | 0x77fa28 | (unique, 0x10000b9a, 8) = ptrsub((unique, 0x10000b8a, 8), (const, 0x0, 8)) | (unique, 0x10000b9a, 8) | (unique, 0x10000b8a, 8), (const, 0x0, 8) | inferred |
| 473 | 0x77fa28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b9a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b9a, 8), (const, 0x18, 8) | inferred |
| 474 | 0x77fa30 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5120, 4) | inferred |
| 475 | 0x77fa34 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 476 | 0x77fa34 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 477 | 0x77fa38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 478 | 0x77fa38 | (unique, 0x10000bba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000bba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 479 | 0x77fa38 | (unique, 0x10000bca, 8) = ptrsub((unique, 0x10000bba, 8), (const, 0x0, 8)) | (unique, 0x10000bca, 8) | (unique, 0x10000bba, 8), (const, 0x0, 8) | inferred |
| 480 | 0x77fa38 | (unique, 0x10000bda, 8) = ptrsub((unique, 0x10000bca, 8), (const, 0x0, 8)) | (unique, 0x10000bda, 8) | (unique, 0x10000bca, 8), (const, 0x0, 8) | inferred |
| 481 | 0x77fa38 | (unique, 0x10000bea, 8) = ptrsub((unique, 0x10000bda, 8), (const, 0x0, 8)) | (unique, 0x10000bea, 8) | (unique, 0x10000bda, 8), (const, 0x0, 8) | inferred |
| 482 | 0x77fa38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000bea, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bea, 8), (const, 0x18, 8) | inferred |
| 483 | 0x77fa3c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 484 | 0x77fa3c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 485 | 0x77fa50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 486 | 0x77fa50 | (unique, 0x10000c0a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c0a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 487 | 0x77fa50 | (unique, 0x10000c1a, 8) = ptrsub((unique, 0x10000c0a, 8), (const, 0x0, 8)) | (unique, 0x10000c1a, 8) | (unique, 0x10000c0a, 8), (const, 0x0, 8) | inferred |
| 488 | 0x77fa50 | (unique, 0x10000c2a, 8) = ptrsub((unique, 0x10000c1a, 8), (const, 0x0, 8)) | (unique, 0x10000c2a, 8) | (unique, 0x10000c1a, 8), (const, 0x0, 8) | inferred |
| 489 | 0x77fa50 | (unique, 0x10000c3a, 8) = ptrsub((unique, 0x10000c2a, 8), (const, 0x0, 8)) | (unique, 0x10000c3a, 8) | (unique, 0x10000c2a, 8), (const, 0x0, 8) | inferred |
| 490 | 0x77fa50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c3a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c3a, 8), (const, 0x18, 8) | inferred |
| 491 | 0x77fa54 | (register, 0x5080, 4) = float_mult((register, 0x5100, 4), (stack, 0xffffffffffffff90, 4)) | (register, 0x5080, 4) | (register, 0x5100, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 492 | 0x77fa58 | (register, 0x50a0, 4) = float_mult((register, 0x5100, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x50a0, 4) | (register, 0x5100, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 493 | 0x77fa5c | (register, 0x50c0, 4) = float_mult((register, 0x5100, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x50c0, 4) | (register, 0x5100, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 494 | 0x77fa60 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (stack, 0xffffffffffffffa0, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 495 | 0x77fa60 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 496 | 0x77fa64 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (stack, 0xffffffffffffffa4, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 497 | 0x77fa64 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 498 | 0x77fa68 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 499 | 0x77fa68 | (register, 0x5060, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined1 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -123 | local_7b | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x77f698\n0x77f6dc"]
    BB1["Block 1\n0x77f6dc\n0x77f6dc"]
    BB2["Block 2\n0x77f6dc\n0x77f748"]
    BB3["Block 3\n0x77f74c\n0x77f780"]
    BB4["Block 4\n0x77f788\n0x77f7c0"]
    BB5["Block 5\n0x77f7ec\n0x77f7ec"]
    BB6["Block 6\n0x77f7c4\n0x77f7c4"]
    BB7["Block 7\n0x77f7c8\n0x77f7e4"]
    BB8["Block 8\n0x77f7f8\n0x77f824"]
    BB9["Block 9\n0x77f828\n0x77f830"]
    BB10["Block 10\n0x77f834\n0x77f84c"]
    BB11["Block 11\n0x77f84c\n0x77f84c"]
    BB12["Block 12\n0x77f84c\n0x77f880"]
    BB13["Block 13\n0x77f884\n0x77f8b4"]
    BB14["Block 14\n0x77f8b8\n0x77f8f0"]
    BB15["Block 15\n0x77f91c\n0x77f91c"]
    BB16["Block 16\n0x77f8f4\n0x77f8f4"]
    BB17["Block 17\n0x77f8f8\n0x77f914"]
    BB18["Block 18\n0x77f928\n0x77f954"]
    BB19["Block 19\n0x77f958\n0x77f960"]
    BB20["Block 20\n0x77f964\n0x77fa78"]
    BB21["Block 21\n0x77fa94\n0x77fa98"]
    BB22["Block 22\n0x77fa7c\n0x77fa90"]
    BB23["Block 23\n0x77fa9c\n0x77faa4"]
    BB24["Block 24\n0x77faa8\n0x77fab4"]
    BB25["Block 25\n0x77fab8\n0x77fad4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77f698 | 0x77f6dc | 0 | 2 |
| 1 | 0x77f6dc | 0x77f6dc | 1 | 1 |
| 2 | 0x77f6dc | 0x77f748 | 2 | 2 |
| 3 | 0x77f74c | 0x77f780 | 1 | 1 |
| 4 | 0x77f788 | 0x77f7c0 | 2 | 2 |
| 5 | 0x77f7ec | 0x77f7ec | 1 | 2 |
| 6 | 0x77f7c4 | 0x77f7c4 | 1 | 2 |
| 7 | 0x77f7c8 | 0x77f7e4 | 1 | 2 |
| 8 | 0x77f7f8 | 0x77f824 | 2 | 1 |
| 9 | 0x77f828 | 0x77f830 | 3 | 1 |
| 10 | 0x77f834 | 0x77f84c | 2 | 2 |
| 11 | 0x77f84c | 0x77f84c | 1 | 1 |
| 12 | 0x77f84c | 0x77f880 | 2 | 2 |
| 13 | 0x77f884 | 0x77f8b4 | 1 | 1 |
| 14 | 0x77f8b8 | 0x77f8f0 | 2 | 2 |
| 15 | 0x77f91c | 0x77f91c | 1 | 2 |
| 16 | 0x77f8f4 | 0x77f8f4 | 1 | 2 |
| 17 | 0x77f8f8 | 0x77f914 | 1 | 2 |
| 18 | 0x77f928 | 0x77f954 | 2 | 1 |
| 19 | 0x77f958 | 0x77f960 | 3 | 1 |
| 20 | 0x77f964 | 0x77fa78 | 2 | 2 |
| 21 | 0x77fa94 | 0x77fa98 | 1 | 1 |
| 22 | 0x77fa7c | 0x77fa90 | 1 | 1 |
| 23 | 0x77fa9c | 0x77faa4 | 2 | 2 |
| 24 | 0x77faa8 | 0x77fab4 | 1 | 1 |
| 25 | 0x77fab8 | 0x77fad4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x77f698\n0x77f74b"]
    BB1["Block 1\n0x77f74c\n0x77f783"]
    BB2["Block 2\n0x77f784\n0x77f787"]
    BB3["Block 3\n0x77f788\n0x77f7c3"]
    BB4["Block 4\n0x77f7c4\n0x77f7c7"]
    BB5["Block 5\n0x77f7c8\n0x77f7e7"]
    BB6["Block 6\n0x77f7e8\n0x77f7eb"]
    BB7["Block 7\n0x77f7ec\n0x77f7ef"]
    BB8["Block 8\n0x77f7f0\n0x77f7f3"]
    BB9["Block 9\n0x77f7f4\n0x77f7f7"]
    BB10["Block 10\n0x77f7f8\n0x77f827"]
    BB11["Block 11\n0x77f828\n0x77f833"]
    BB12["Block 12\n0x77f834\n0x77f883"]
    BB13["Block 13\n0x77f884\n0x77f8b7"]
    BB14["Block 14\n0x77f8b8\n0x77f8f3"]
    BB15["Block 15\n0x77f8f4\n0x77f8f7"]
    BB16["Block 16\n0x77f8f8\n0x77f917"]
    BB17["Block 17\n0x77f918\n0x77f91b"]
    BB18["Block 18\n0x77f91c\n0x77f91f"]
    BB19["Block 19\n0x77f920\n0x77f923"]
    BB20["Block 20\n0x77f924\n0x77f927"]
    BB21["Block 21\n0x77f928\n0x77f957"]
    BB22["Block 22\n0x77f958\n0x77f963"]
    BB23["Block 23\n0x77f964\n0x77fa7b"]
    BB24["Block 24\n0x77fa7c\n0x77fa93"]
    BB25["Block 25\n0x77fa94\n0x77fa9b"]
    BB26["Block 26\n0x77fa9c\n0x77faa7"]
    BB27["Block 27\n0x77faa8\n0x77fab7"]
    BB28["Block 28\n0x77fab8\n0x77fad7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77f698 | 0x77f74b | 45 |
| 1 | 0x77f74c | 0x77f783 | 14 |
| 2 | 0x77f784 | 0x77f787 | 1 |
| 3 | 0x77f788 | 0x77f7c3 | 15 |
| 4 | 0x77f7c4 | 0x77f7c7 | 1 |
| 5 | 0x77f7c8 | 0x77f7e7 | 8 |
| 6 | 0x77f7e8 | 0x77f7eb | 1 |
| 7 | 0x77f7ec | 0x77f7ef | 1 |
| 8 | 0x77f7f0 | 0x77f7f3 | 1 |
| 9 | 0x77f7f4 | 0x77f7f7 | 1 |
| 10 | 0x77f7f8 | 0x77f827 | 12 |
| 11 | 0x77f828 | 0x77f833 | 3 |
| 12 | 0x77f834 | 0x77f883 | 20 |
| 13 | 0x77f884 | 0x77f8b7 | 13 |
| 14 | 0x77f8b8 | 0x77f8f3 | 15 |
| 15 | 0x77f8f4 | 0x77f8f7 | 1 |
| 16 | 0x77f8f8 | 0x77f917 | 8 |
| 17 | 0x77f918 | 0x77f91b | 1 |
| 18 | 0x77f91c | 0x77f91f | 1 |
| 19 | 0x77f920 | 0x77f923 | 1 |
| 20 | 0x77f924 | 0x77f927 | 1 |
| 21 | 0x77f928 | 0x77f957 | 12 |
| 22 | 0x77f958 | 0x77f963 | 3 |
| 23 | 0x77f964 | 0x77fa7b | 70 |
| 24 | 0x77fa7c | 0x77fa93 | 6 |
| 25 | 0x77fa94 | 0x77fa9b | 2 |
| 26 | 0x77fa9c | 0x77faa7 | 3 |
| 27 | 0x77faa8 | 0x77fab7 | 4 |
| 28 | 0x77fab8 | 0x77fad7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |
| 4 | 10 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 14 | 19 |
| 14 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 23 | 24 |
| 23 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000932, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    PlaceOnRoadProperly["PlaceOnRoadProperly"]
    PlaceOnRoadProperly_caller["PlaceOnRoadProperly"]
    PlaceOnRoadProperly_caller --> PlaceOnRoadProperly
    SetTowLink_caller["SetTowLink"]
    SetTowLink_caller --> PlaceOnRoadProperly
    GetColModel_callee["GetColModel"]
    PlaceOnRoadProperly -->|"call"| GetColModel_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    PlaceOnRoadProperly -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    PlaceOnRoadProperly -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    PlaceOnRoadProperly -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    PlaceOnRoadProperly -->|"call"| ProcessVerticalLine_callee
    None_callee[""]
    PlaceOnRoadProperly --->|"indirect"| None_callee
    Normalise_callee["Normalise"]
    PlaceOnRoadProperly -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    PlaceOnRoadProperly -->|"call"| CrossProduct_callee
    GetATanOfXY_callee["GetATanOfXY"]
    PlaceOnRoadProperly -->|"call"| GetATanOfXY_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x32f7f0` |
| `SetTowLink` | `CAutomobile` | `0x77f474` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x77f6bc` | No | Yes | GetColModel |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x77f744` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x77f7bc` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x77f878` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x77f8ec` | No | Yes | ProcessVerticalLine |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x77f970` | Yes | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x77f9ec` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x77fa1c` | No | Yes | CrossProduct |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x77fab0` | No | Yes | GetATanOfXY |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948ca8` | — | — | DATA | No | Yes |
| `0x32f7fc` | CAutomobile::PlaceOnRoadProperly | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884b50` | — | — | INDIRECTION | No | Yes |
| `0x9033f8` | — | — | DATA | No | Yes |
| `0x77f68c` | CAutomobile::SetTowLink | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
