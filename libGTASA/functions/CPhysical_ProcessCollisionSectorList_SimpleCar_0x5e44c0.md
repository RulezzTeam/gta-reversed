# Function: `ProcessCollisionSectorList_SimpleCar`

> **Qualified Name:** `CPhysical::ProcessCollisionSectorList_SimpleCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e44c0` |
| **Signature** | `bool ProcessCollisionSectorList_SimpleCar(CPhysical * this, CRepeatSector * pSectorList)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 349 |
| **Body Range** | `0x5e44c0` .. `0x5e4a33` |

## Function Metadata

**Comment:**

Physical.cpp:5172
DWARF DIE: a1e713
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessCollisionSectorList_SimpleCar(CPhysical * this, CRepeatSector * pSectorList)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e44c0
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool ProcessCollisionSectorList_SimpleCar(CPhysical * this, CRepeatSector * pSectorList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: GetBoundCentre @ 0x331810 | CEntity
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetIsTouching @ 0x31d990 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ApplyCollision @ 0x5e583c | CPhysical
 * CALLEE: SetDamagedPieceRecord @ 0x5e0c94 | CPhysical
 * CALLEE: GetAdhesiveLimit @ 0x31d780 | SurfaceInfos_c
 * CALLEE: ApplyFriction @ 0x5e9248 | CPhysical
 * CALLEE: SwitchVehicleToRealPhysics @ 0x323550 | CCarCtrl
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CRepeatSector * | CRepeatSector
 * TYPE: CVehicle * | CVehicle
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CColPoint * | CColPoint
 * TYPE: ulong | ulong
 * TYPE: CPtrListDoubleLink * | CPtrListDoubleLink
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Physical.cpp:5172
   DWARF DIE: a1e713
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessCollisionSectorList_SimpleCar(CPhysical * this,
   CRepeatSector * pSectorList) */

bool __thiscall
CPhysical::ProcessCollisionSectorList_SimpleCar(CPhysical *this,CRepeatSector *pSectorList)

{
  CVehicle *pVeh;
  CEntityInfo CVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  CMatrix *pCVar7;
  CFlags CVar8;
  CFlags CVar9;
  CColPoint *pCVar10;
  ulong uVar11;
  CVector *pCVar12;
  CPtrListDoubleLink *pCVar13;
  CPtrListDoubleLink *pCVar14;
  CVector *pCVar15;
  CPtrNode *pCVar16;
  float fVar17;
  ulonglong local_a8;
  RwReal local_a0;
  ulonglong local_98;
  RwReal local_90;
  CVector CStack_88;
  float local_78;
  float local_74;
  
                    /* Unresolved local var: int32 count@[???]
                       Unresolved local var: float fImpulseMagnitudeA@[???]
                       Unresolved local var: bool bSwitchOffCol@[???]
                       Unresolved local var: float fImpulseMagnitudeB@[???]
                       Unresolved local var: float radius@[???]
                       Unresolved local var: CVector centre@[???]
                       Unresolved local var: CPtrList * pList@[???]
                       Unresolved local var: Int32 nNoOfCollisions@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: uint8 nAllHalfSpeedCollisions@[???] */
  if (((ProcessCollisionSectorList_SimpleCar(CRepeatSector*)::aColPoints & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(&ProcessCollisionSectorList_SimpleCar(CRepeatSector*)::aColPoints)
     , iVar4 != 0)) {
    __cxa_guard_release(&ProcessCollisionSectorList_SimpleCar(CRepeatSector*)::aColPoints);
  }
  local_78 = -1.0;
  local_74 = -1.0;
  if (((ulong)(this->super_CEntity).m_nFlags & 1) != 0) {
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    fVar17 = (CModelInfo::ms_modelInfoPtrs[(this->super_CEntity).m_nModelIndex]->m_pColModel->
             super_CBoundingBox).m_sphereBound.m_fRadius;
    CEntity::GetBoundCentre(&this->super_CEntity,&CStack_88);
    pCVar13 = (CPtrListDoubleLink *)0x0;
    iVar4 = 2;
LAB_005e457c:
    iVar2 = iVar4 + -1;
    pCVar14 = pSectorList->m_ptrListArray;
    if (((iVar2 == 0) || (pCVar14 = pSectorList->m_ptrListArray + 2, iVar4 == 2)) ||
       (pCVar14 = pCVar13, iVar4 != 0)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
      pCVar16 = ((CPtrList *)&(pCVar14->super_CPtrList).m_pHead)->m_pHead;
joined_r0x005e45a8:
      while (pCVar13 = pCVar14, iVar4 = iVar2, pCVar16 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
        pVeh = pCVar16->m_pVoid;
        pCVar16 = pCVar16->m_pNext;
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
        if ((((byte)(pVeh->super_CPhysical).super_CEntity.m_info & 7) != 4) ||
           (((ulong)(pVeh->m_VehicleAudioEntity).super_CAEAudioEntity.m_pGameEntity & 0x10000000000)
            == 0)) goto LAB_005e45c8;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar7 = (pVeh->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar7 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix((CPlaceable *)pVeh);
          CSimpleTransform::UpdateMatrix
                    (&(pVeh->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,
                     (pVeh->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
          pCVar7 = (pVeh->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        }
        if ((pVeh != (CVehicle *)this) && (0.66 <= pCVar7->zz)) goto LAB_005e4614;
      }
      goto LAB_005e457c;
    }
  }
  return false;
LAB_005e45c8:
  if (pVeh == (CVehicle *)this) goto joined_r0x005e45a8;
LAB_005e4614:
  if (((pVeh->super_CPhysical).super_CEntity.m_nScanCode == CWorld::ms_nCurrentScanCode) ||
     ((((ulong)(pVeh->super_CPhysical).super_CEntity.m_nFlags & 1) == 0 ||
      (bVar3 = CEntity::GetIsTouching((CEntity *)pVeh,&CStack_88,fVar17), !bVar3))))
  goto joined_r0x005e45a8;
                    /* Begin: lexical_block_1_1_5 - Disjoint
                       Unresolved local var: CPhysical * pPhysical@[???] */
  (pVeh->super_CPhysical).super_CEntity.m_nScanCode = CWorld::ms_nCurrentScanCode;
  uVar5 = (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[0x17])
                    (this,pVeh,ProcessCollisionSectorList_SimpleCar::aColPoints);
  if ((int)uVar5 < 1) goto joined_r0x005e45a8;
                    /* Begin: lexical_block_1_1_5_2
                       Unresolved local var: bool bDone@[???] */
  CVar9 = (this->super_CEntity).m_nFlags;
  CVar8 = (pVeh->super_CPhysical).super_CEntity.m_nFlags;
  uVar6 = CVar8._0_4_;
  if ((CVar9._0_4_ >> 3 & 1) == 0) {
    if ((uVar6 >> 3 & 1) == 0) {
      uVar11 = (ulong)uVar5;
      pCVar10 = ProcessCollisionSectorList_SimpleCar::aColPoints;
      do {
        bVar3 = ApplyCollision(this,&pVeh->super_CPhysical,pCVar10,&local_74,&local_78);
        if (bVar3) {
                    /* Begin: lexical_block_1_1_5_2_2
                       Unresolved local var: float fAdhesiveLimit@[???] */
          SetDamagedPieceRecord(this,local_74,(CEntity *)pVeh,pCVar10,1.0);
          SetDamagedPieceRecord(&pVeh->super_CPhysical,local_78,&this->super_CEntity,pCVar10,-1.0);
          fVar17 = SurfaceInfos_c::GetAdhesiveLimit(&g_surfaceInfos,pCVar10);
          bVar3 = ApplyFriction(this,&pVeh->super_CPhysical,fVar17 / (float)(int)uVar5,pCVar10);
          if (bVar3) {
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
            (this->super_CEntity).m_nFlags = (CFlags)((ulong)(this->super_CEntity).m_nFlags | 8);
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
            (pVeh->super_CPhysical).super_CEntity.m_nFlags =
                 (CFlags)((ulong)(pVeh->super_CPhysical).super_CEntity.m_nFlags | 8);
          }
        }
        uVar11 = uVar11 - 1;
        pCVar10 = pCVar10 + 1;
      } while (uVar11 != 0);
      goto LAB_005e49d8;
    }
                    /* Begin: lexical_block_1_1_5_2_3
                       Unresolved local var: CVector vecOldMoveFriction@[???]
                       Unresolved local var: CVector vecOldTurnFriction@[???] */
    pCVar12 = &(pVeh->super_CPhysical).m_vecMoveFriction;
    local_98._0_4_ = (pCVar12->super_RwV3d).x;
    local_98._4_4_ = (pCVar12->super_RwV3d).y;
    local_90 = (pVeh->super_CPhysical).m_vecMoveFriction.super_RwV3d.z;
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
    pCVar15 = &(pVeh->super_CPhysical).m_vecTurnFriction;
    local_a8._0_4_ = (pCVar15->super_RwV3d).x;
    local_a8._4_4_ = (pCVar15->super_RwV3d).y;
    local_a0 = (pVeh->super_CPhysical).m_vecTurnFriction.super_RwV3d.z;
    uVar11 = (ulong)uVar5;
    pCVar10 = ProcessCollisionSectorList_SimpleCar::aColPoints;
    (pVeh->super_CPhysical).super_CEntity.m_nFlags = (CFlags)((ulong)CVar8 & 0xfffffffffffffff7);
    (pVeh->super_CPhysical).m_vecTurnFriction.super_RwV3d.y = 0.0;
    (pVeh->super_CPhysical).m_vecTurnFriction.super_RwV3d.z = 0.0;
    (pCVar12->super_RwV3d).x = 0.0;
    (pCVar12->super_RwV3d).y = 0.0;
    *(undefined8 *)&(pVeh->super_CPhysical).m_vecMoveFriction.super_RwV3d.z = 0;
    do {
      bVar3 = ApplyCollision(this,&pVeh->super_CPhysical,pCVar10,&local_74,&local_78);
      if (bVar3) {
                    /* Begin: lexical_block_1_1_5_2_3_1
                       Unresolved local var: float fAdhesiveLimit@[???] */
        SetDamagedPieceRecord(this,local_74,(CEntity *)pVeh,pCVar10,1.0);
        SetDamagedPieceRecord(&pVeh->super_CPhysical,local_78,&this->super_CEntity,pCVar10,-1.0);
        fVar17 = SurfaceInfos_c::GetAdhesiveLimit(&g_surfaceInfos,pCVar10);
        bVar3 = ApplyFriction(this,&pVeh->super_CPhysical,fVar17 / (float)(int)uVar5,pCVar10);
        if (bVar3) {
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
          (this->super_CEntity).m_nFlags = (CFlags)((ulong)(this->super_CEntity).m_nFlags | 8);
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
          (pVeh->super_CPhysical).super_CEntity.m_nFlags =
               (CFlags)((ulong)(pVeh->super_CPhysical).super_CEntity.m_nFlags | 8);
        }
      }
      uVar11 = uVar11 - 1;
      pCVar10 = pCVar10 + 1;
    } while (uVar11 != 0);
    CVar8 = (pVeh->super_CPhysical).super_CEntity.m_nFlags;
    if ((CVar8._0_4_ >> 3 & 1) != 0) goto LAB_005e49d8;
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
    (pVeh->super_CPhysical).super_CEntity.m_nFlags = (CFlags)((ulong)CVar8 | 8);
  }
  else {
    if ((uVar6 >> 3 & 1) != 0) {
      uVar11 = (ulong)uVar5;
      pCVar10 = ProcessCollisionSectorList_SimpleCar::aColPoints;
      do {
        bVar3 = ApplyCollision(this,&pVeh->super_CPhysical,pCVar10,&local_74,&local_78);
        if (bVar3) {
          SetDamagedPieceRecord(this,local_74,(CEntity *)pVeh,pCVar10,1.0);
          SetDamagedPieceRecord(&pVeh->super_CPhysical,local_78,&this->super_CEntity,pCVar10,-1.0);
        }
        uVar11 = uVar11 - 1;
        pCVar10 = pCVar10 + 1;
      } while (uVar11 != 0);
      goto LAB_005e49d8;
    }
                    /* Begin: lexical_block_1_1_5_2_4
                       Unresolved local var: CVector vecOldMoveFriction@[???]
                       Unresolved local var: CVector vecOldTurnFriction@[???] */
    pCVar12 = &this->m_vecMoveFriction;
    local_98._0_4_ = (pCVar12->super_RwV3d).x;
    local_98._4_4_ = (pCVar12->super_RwV3d).y;
    local_90 = (this->m_vecMoveFriction).super_RwV3d.z;
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
    pCVar15 = &this->m_vecTurnFriction;
    local_a8._0_4_ = (pCVar15->super_RwV3d).x;
    local_a8._4_4_ = (pCVar15->super_RwV3d).y;
    local_a0 = (this->m_vecTurnFriction).super_RwV3d.z;
    uVar11 = (ulong)uVar5;
    pCVar10 = ProcessCollisionSectorList_SimpleCar::aColPoints;
    (this->super_CEntity).m_nFlags = (CFlags)((ulong)CVar9 & 0xfffffffffffffff7);
    (this->m_vecTurnFriction).super_RwV3d.y = 0.0;
    (this->m_vecTurnFriction).super_RwV3d.z = 0.0;
    (pCVar12->super_RwV3d).x = 0.0;
    (pCVar12->super_RwV3d).y = 0.0;
    *(undefined8 *)&(this->m_vecMoveFriction).super_RwV3d.z = 0;
    do {
      bVar3 = ApplyCollision(this,&pVeh->super_CPhysical,pCVar10,&local_74,&local_78);
      if (bVar3) {
                    /* Begin: lexical_block_1_1_5_2_4_1
                       Unresolved local var: float fAdhesiveLimit@[???] */
        SetDamagedPieceRecord(this,local_74,(CEntity *)pVeh,pCVar10,1.0);
        SetDamagedPieceRecord(&pVeh->super_CPhysical,local_78,&this->super_CEntity,pCVar10,-1.0);
        fVar17 = SurfaceInfos_c::GetAdhesiveLimit(&g_surfaceInfos,pCVar10);
        bVar3 = ApplyFriction(this,&pVeh->super_CPhysical,fVar17 / (float)(int)uVar5,pCVar10);
        if (bVar3) {
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
          (this->super_CEntity).m_nFlags = (CFlags)((ulong)(this->super_CEntity).m_nFlags | 8);
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
          (pVeh->super_CPhysical).super_CEntity.m_nFlags =
               (CFlags)((ulong)(pVeh->super_CPhysical).super_CEntity.m_nFlags | 8);
        }
      }
      uVar11 = uVar11 - 1;
      pCVar10 = pCVar10 + 1;
    } while (uVar11 != 0);
    CVar8 = (this->super_CEntity).m_nFlags;
    if ((CVar8._0_4_ >> 3 & 1) != 0) goto LAB_005e49d8;
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
    (this->super_CEntity).m_nFlags = (CFlags)((ulong)CVar8 | 8);
  }
  (pCVar12->super_RwV3d).z = local_90;
  (pCVar12->super_RwV3d).x = (RwReal)(undefined4)local_98;
  (pCVar12->super_RwV3d).y = (RwReal)local_98._4_4_;
  (pCVar15->super_RwV3d).z = local_a0;
  (pCVar15->super_RwV3d).x = (RwReal)(undefined4)local_a8;
  (pCVar15->super_RwV3d).y = (RwReal)local_a8._4_4_;
LAB_005e49d8:
  CVar1 = (pVeh->super_CPhysical).super_CEntity.m_info;
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
  if ((((byte)CVar1 & 0xf8) == 0x10) &&
     ((pVeh->super_CPhysical).super_CEntity.m_info = (CEntityInfo)((byte)CVar1 & 7 | 0x18),
     ((byte)CVar1 & 7) == 2)) {
    CCarCtrl::SwitchVehicleToRealPhysics(pVeh);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e44fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000016d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x5e44fc` | **CBRANCH** | `` | `(ram, 0x5e451c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5e44fc` | **INT_AND** | `(unique, 0x1000016d, 1)` | `(ram, 0xcc3800, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x5e4508` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100001a2, 8)` | Direct function call |
| 4 | `0x5e4508` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5e4508` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5e4508` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(const, 0x0, 8), (const, 0xcc3800, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e450c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x5e450c` | **CBRANCH** | `` | `(ram, 0x5e451c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5e4518` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100001aa, 8)` | Direct function call |
| 10 | `0x5e4518` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5e4518` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5e4518` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(const, 0x0, 8), (const, 0xcc3800, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5e451c` | **MULTIEQUAL** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0xcc3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5e451c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5e4520` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 16 | `0x5e4520` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 17 | `0x5e4524` | **LOAD** | `(unique, 0x100009ec, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x5e4524` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5e4524` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ca, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5e4528` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000016e, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x5e4528` | **CBRANCH** | `` | `(ram, 0x5e4670, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5e4528` | **INT_AND** | `(unique, 0x1000016e, 1)` | `(unique, 0x10000ba4, 8), (const, 0x1, 8)` | Bitwise AND |
| 23 | `0x5e4528` | **CAST** | `(unique, 0x10000ba4, 8)` | `(unique, 0x100009ec, 8)` | Type cast without changing bit representation |
| 24 | `0x5e4530` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x5e4530` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x5e4530` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5e4530` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e2, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5e4538` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5e4540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x5e4540` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5e4540` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000192, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5e4544` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x5e4544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5e4548` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x5e4548` | **PTRSUB** | `(unique, 0x10000993, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5e4548` | **PTRSUB** | `(unique, 0x100009a3, 8)` | `(unique, 0x10000993, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5e4548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009a3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5e454c` | **CALL** | `` | `(ram, 0x331810, 8), (unique, 0x10000bac, 8), (unique, 0x23700, 8)` | Direct function call |
| 39 | `0x5e454c` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5e454c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5e454c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5e454c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5e454c` | **PTRSUB** | `(unique, 0x10000bac, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x5e4564` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x5e4568` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5e4568` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000020a, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5e456c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 48 | `0x5e4574` | **BRANCH** | `` | `(ram, 0x5e457c, 1)` | Unconditional jump to target address |
| 49 | `0x5e4574` | **COPY** | `(unique, 0x10000b8c, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 50 | `0x5e4574` | **COPY** | `(unique, 0x10000b9c, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 51 | `0x5e457c` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 52 | `0x5e457c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x5e457c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000b8c, 8), (unique, 0x10000b94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5e457c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000b9c, 4), (unique, 0x10000ba0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5e457c` | **MULTIEQUAL** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (unique, 0x1000096b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5e457c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x1000096c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5e457c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x10000970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5e457c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000974, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5e4580` | **CBRANCH** | `` | `(ram, 0x5e4594, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5e4580` | **COPY** | `(unique, 0x10000b7c, 8)` | `(unique, 0x10000bb4, 8)` | Direct copy/assignment of a value |
| 61 | `0x5e4580` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x5e4584` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 63 | `0x5e4588` | **CBRANCH** | `` | `(ram, 0x5e459c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5e4588` | **COPY** | `(unique, 0x10000b84, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 65 | `0x5e458c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x5e458c` | **CBRANCH** | `` | `(ram, 0x5e45a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x5e458c` | **COPY** | `(unique, 0x10000b74, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 68 | `0x5e45a0` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x100009cc, 8)` | Load value from memory address |
| 69 | `0x5e45a0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000b74, 8), (unique, 0x10000b7c, 8), (unique, 0x10000b84...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5e45a0` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5e45a0` | **PTRSUB** | `(unique, 0x10000bbc, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5e45a0` | **PTRSUB** | `(unique, 0x100009cc, 8)` | `(unique, 0x100009bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5e45a0` | **CAST** | `(unique, 0x100009bb, 8)` | `(unique, 0x10000bbc, 8)` | Type cast without changing bit representation |
| 74 | `0x5e45a8` | **INT_NOTEQUAL** | `(unique, 0x1000096a, 1)` | `(unique, 0x10000962, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x5e45a8` | **CBRANCH** | `` | `(ram, 0x5e457c, 1), (unique, 0x1000096a, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5e45a8` | **MULTIEQUAL** | `(unique, 0x10000962, 8)` | `(register, 0x40d8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5e45a8` | **MULTIEQUAL** | `(unique, 0x1000096b, 1)` | `(ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5e45a8` | **MULTIEQUAL** | `(unique, 0x1000096c, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5e45a8` | **MULTIEQUAL** | `(unique, 0x10000970, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5e45a8` | **MULTIEQUAL** | `(unique, 0x10000974, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5e45a8` | **COPY** | `(unique, 0x10000b94, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 82 | `0x5e45a8` | **COPY** | `(unique, 0x10000ba0, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 83 | `0x5e45ac` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 84 | `0x5e45ac` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 85 | `0x5e45ac` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000962, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5e45ac` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000962, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5e45b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x5e45b0` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5e45b0` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5e45b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5e45b4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000bc4, 1), (const, 0x7, 1)` | Bitwise AND |
| 92 | `0x5e45b4` | **CAST** | `(unique, 0x10000bc4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 93 | `0x5e45b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 94 | `0x5e45bc` | **CBRANCH** | `` | `(ram, 0x5e45c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5e45c0` | **LOAD** | `(unique, 0x100009f4, 8)` | `(const, 0x1b1, 4), (unique, 0x10000282, 8)` | Load value from memory address |
| 96 | `0x5e45c0` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x48400, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5e45c0` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5e45c0` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x10000272, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5e45c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000016f, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x5e45c4` | **CBRANCH** | `` | `(ram, 0x5e45d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5e45c4` | **INT_AND** | `(unique, 0x1000016f, 1)` | `(unique, 0x10000bc5, 8), (const, 0x10000000000, 8)` | Bitwise AND |
| 102 | `0x5e45c4` | **CAST** | `(unique, 0x10000bc5, 8)` | `(unique, 0x100009f4, 8)` | Type cast without changing bit representation |
| 103 | `0x5e45c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (unique, 0x10000bcd, 8)` | Integer equality comparison (==) |
| 104 | `0x5e45c8` | **CAST** | `(unique, 0x10000bcd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 105 | `0x5e45cc` | **CBRANCH** | `` | `(ram, 0x5e4614, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5e45d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x5e45d4` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5e45d4` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5e45d4` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5e45d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5e45d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 112 | `0x5e45d8` | **CBRANCH** | `` | `(ram, 0x5e45e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5e45ec` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000bd5, 8)` | Direct function call |
| 114 | `0x5e45ec` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(unique, 0x1000096b, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5e45ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000096c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5e45ec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000970, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5e45ec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000974, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5e45ec` | **CAST** | `(unique, 0x10000bd5, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 119 | `0x5e45f0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x5e45f0` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5e45f0` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5e45f0` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5e45f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5e45f4` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5e45f4` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5e45f4` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5e45f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000322, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5e45f8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 129 | `0x5e45f8` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5e45f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5e45f8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5e45f8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5e45fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x5e45fc` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5e45fc` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5e45fc` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5e45fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5e4600` | **INT_NOTEQUAL** | `(unique, 0x1000097e, 1)` | `(unique, 0x48400, 8), (unique, 0x10000bdd, 8)` | Integer inequality comparison (!=) |
| 139 | `0x5e4600` | **CAST** | `(unique, 0x10000bdd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 140 | `0x5e4604` | **CBRANCH** | `` | `(ram, 0x5e4668, 1), (unique, 0x1000097e, 1)` | Conditional branch based on boolean condition |
| 141 | `0x5e4604` | **MULTIEQUAL** | `(unique, 0x10000976, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5e4604` | **MULTIEQUAL** | `(unique, 0x1000097f, 1)` | `(ram, 0xcc3800, 1), (unique, 0x1000096b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5e4604` | **MULTIEQUAL** | `(unique, 0x10000980, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x1000096c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5e4604` | **MULTIEQUAL** | `(unique, 0x10000984, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x10000970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5e4604` | **MULTIEQUAL** | `(unique, 0x10000988, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000974, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5e4608` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x5e4608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000976, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5e460c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f28f5c3, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 149 | `0x5e4610` | **CBRANCH** | `` | `(ram, 0x5e4668, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5e4614` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 151 | `0x5e4614` | **MULTIEQUAL** | `(ram, 0xcc3800, 1)` | `(unique, 0x1000096b, 1), (unique, 0x1000097f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5e4614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000096c, 4), (unique, 0x10000980, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5e4614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000970, 4), (unique, 0x10000984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5e4614` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x10000974, 2), (unique, 0x10000988, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5e4614` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5e4614` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x1000037a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5e4614` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000038a, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5e461c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer equality comparison (==) |
| 159 | `0x5e4620` | **CBRANCH** | `` | `(ram, 0x5e4668, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x5e4624` | **LOAD** | `(unique, 0x100009fc, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 161 | `0x5e4624` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5e4624` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5e4624` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5e4628` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000170, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 165 | `0x5e4628` | **CBRANCH** | `` | `(ram, 0x5e4668, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 166 | `0x5e4628` | **INT_AND** | `(unique, 0x10000170, 1)` | `(unique, 0x10000be5, 8), (const, 0x1, 8)` | Bitwise AND |
| 167 | `0x5e4628` | **CAST** | `(unique, 0x10000be5, 8)` | `(unique, 0x100009fc, 8)` | Type cast without changing bit representation |
| 168 | `0x5e462c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5e4638` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d990, 8), (unique, 0x10000bed, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 170 | `0x5e4638` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5e4638` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5e4638` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5e4638` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5e4638` | **CAST** | `(unique, 0x10000bed, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 175 | `0x5e463c` | **CBRANCH** | `` | `(ram, 0x5e4668, 1), (unique, 0x100009e7, 1)` | Conditional branch based on boolean condition |
| 176 | `0x5e463c` | **BOOL_NEGATE** | `(unique, 0x100009e7, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 177 | `0x5e4650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 178 | `0x5e4650` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5e4650` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5e4650` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5e4650` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x100003d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5e4650` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003e2, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5e4654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009d4, 8)` | Load value from memory address |
| 184 | `0x5e4654` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5e4654` | **PTRSUB** | `(unique, 0x100009c3, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5e4654` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(unique, 0x100009c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5e4658` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x5e4658` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x5e465c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (...` | Indirect (virtual/computed) function call |
| 190 | `0x5e465c` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5e465c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5e465c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5e465c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5e465c` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(const, 0x0, 8), (const, 0xcc3280, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5e4664` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000bf5, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 196 | `0x5e4664` | **CBRANCH** | `` | `(ram, 0x5e4678, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 197 | `0x5e4664` | **CAST** | `(unique, 0x10000bf5, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 198 | `0x5e4670` | **MULTIEQUAL** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (ram, 0xcc3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5e4670` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5e4678` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x5e4678` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5e4678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000402, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5e467c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x5e467c` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5e467c` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5e467c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000042a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5e4680` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 208 | `0x5e4680` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 209 | `0x5e4680` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 210 | `0x5e4680` | **CBRANCH** | `` | `(ram, 0x5e4740, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 211 | `0x5e4680` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 212 | `0x5e4680` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 213 | `0x5e4684` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 214 | `0x5e4684` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 215 | `0x5e4684` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 216 | `0x5e4684` | **CBRANCH** | `` | `(ram, 0x5e4848, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 217 | `0x5e4694` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x10000d11, 4)` | P-code operation |
| 218 | `0x5e4694` | **CAST** | `(unique, 0x10000d11, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 219 | `0x5e4698` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 220 | `0x5e469c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xcc3280, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5e46a8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5e46a8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5e46a8` | **MULTIEQUAL** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (ram, 0xcc3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5e46a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5e46a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5e46a8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5e46a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5e46ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5e46bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e583c, 8), (register, 0x4000, 8), (unique, 0x10000d15, 8), (...` | Direct function call |
| 230 | `0x5e46bc` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5e46bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5e46bc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5e46bc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5e46bc` | **PTRSUB** | `(unique, 0x10000d15, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x5e46c0` | **CBRANCH** | `` | `(ram, 0x5e4730, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 236 | `0x5e46d8` | **CALL** | `` | `(ram, 0x5e0c94, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff8c...` | Direct function call |
| 237 | `0x5e46d8` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5e46d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5e46d8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5e46d8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5e46d8` | **CAST** | `(unique, 0x10000d1d, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 242 | `0x5e46f0` | **CALL** | `` | `(ram, 0x5e0c94, 8), (unique, 0x10000d25, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 243 | `0x5e46f0` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5e46f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5e46f0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5e46f0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5e46f0` | **PTRSUB** | `(unique, 0x10000d25, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x5e46f0` | **PTRSUB** | `(unique, 0x10000d2d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x5e46fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31d780, 8), (unique, 0x100001b2, 8), (register, 0x40a8, 8)` | Direct function call |
| 250 | `0x5e46fc` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5e46fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5e46fc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5e46fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5e46fc` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5e4700` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point division |
| 256 | `0x5e4710` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e9248, 8), (register, 0x4000, 8), (unique, 0x10000d35, 8), (...` | Direct function call |
| 257 | `0x5e4710` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5e4710` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5e4710` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5e4710` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5e4710` | **PTRSUB** | `(unique, 0x10000d35, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 262 | `0x5e4714` | **CBRANCH** | `` | `(ram, 0x5e4730, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 263 | `0x5e4718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x5e4718` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5e4718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000452, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5e471c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000d3d, 8), (const, 0x8, 8)` | Bitwise OR |
| 267 | `0x5e471c` | **CAST** | `(unique, 0x10000d3d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 268 | `0x5e4720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d45, 8)` | Store value to memory address |
| 269 | `0x5e4720` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5e4720` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5e4720` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5e4720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000046a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5e4720` | **CAST** | `(unique, 0x10000d45, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 274 | `0x5e4724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x5e4724` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5e4724` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5e4724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000492, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5e4728` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000d4d, 8), (const, 0x8, 8)` | Bitwise OR |
| 279 | `0x5e4728` | **CAST** | `(unique, 0x10000d4d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 280 | `0x5e472c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d55, 8)` | Store value to memory address |
| 281 | `0x5e472c` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5e472c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5e472c` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5e472c` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x100004aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5e472c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ba, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5e472c` | **CAST** | `(unique, 0x10000d55, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 287 | `0x5e4730` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer subtraction |
| 288 | `0x5e4730` | **MULTIEQUAL** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0xcc3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x5e4730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x5e4730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x5e4730` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x5e4734` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x5e4738` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 294 | `0x5e4738` | **CBRANCH** | `` | `(ram, 0x5e46a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 295 | `0x5e4740` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 296 | `0x5e4740` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 297 | `0x5e4740` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 298 | `0x5e4740` | **CBRANCH** | `` | `(ram, 0x5e496c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 299 | `0x5e4748` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x5e4748` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5e4748` | **PTRSUB** | `(unique, 0x10000a0c, 8)` | `(unique, 0x10000a04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5e4748` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x5e4748` | **PTRSUB** | `(unique, 0x10000a1c, 8)` | `(unique, 0x10000a14, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x5e4748` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 305 | `0x5e4748` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a0c, 8)` | Load value from memory address |
| 306 | `0x5e4748` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a1c, 8)` | Load value from memory address |
| 307 | `0x5e474c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 308 | `0x5e474c` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5e474c` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x100004ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x5e474c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5e4754` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000c19, 8), (const, 0xfffffffffffffff7, 8)` | Bitwise AND |
| 312 | `0x5e4754` | **CAST** | `(unique, 0x10000c19, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 313 | `0x5e4760` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x5e4760` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5e4760` | **PTRSUB** | `(unique, 0x10000a2c, 8)` | `(unique, 0x10000a24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x5e4760` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x5e4760` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(unique, 0x10000a34, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5e4760` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 319 | `0x5e4760` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a2c, 8)` | Load value from memory address |
| 320 | `0x5e4760` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a3c, 8)` | Load value from memory address |
| 321 | `0x5e476c` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x10000c21, 4)` | P-code operation |
| 322 | `0x5e476c` | **CAST** | `(unique, 0x10000c21, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 323 | `0x5e4774` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 324 | `0x5e4774` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x5e4774` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x10000522, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5e4774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000532, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5e4778` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 328 | `0x5e477c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xcc3280, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5e4788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000c25, 8)` | Store value to memory address |
| 330 | `0x5e4788` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5e4788` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5e4788` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x5e4788` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000054a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x5e4788` | **CAST** | `(unique, 0x10000c25, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 335 | `0x5e478c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a54, 8), (const, 0x0, 4)` | Store value to memory address |
| 336 | `0x5e478c` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5e478c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5e478c` | **PTRSUB** | `(unique, 0x10000a44, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5e478c` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(unique, 0x10000a44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5e478c` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(unique, 0x10000a4c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5e478c` | **PTRSUB** | `(unique, 0x10000a5c, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5e478c` | **PTRSUB** | `(unique, 0x10000a64, 8)` | `(unique, 0x10000a5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5e478c` | **PTRSUB** | `(unique, 0x10000a6c, 8)` | `(unique, 0x10000a64, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5e478c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a6c, 8), (const, 0x0, 4)` | Store value to memory address |
| 345 | `0x5e4790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a7c, 8), (const, 0x0, 4)` | Store value to memory address |
| 346 | `0x5e4790` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5e4790` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5e4790` | **PTRSUB** | `(unique, 0x10000a74, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5e4790` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(unique, 0x10000a74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5e4790` | **PTRSUB** | `(unique, 0x10000a84, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x5e4790` | **PTRSUB** | `(unique, 0x10000a8c, 8)` | `(unique, 0x10000a84, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x5e4790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a8c, 8), (const, 0x0, 4)` | Store value to memory address |
| 353 | `0x5e4794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c2d, 8), (const, 0x0, 8)` | Store value to memory address |
| 354 | `0x5e4794` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5e4794` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5e4794` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x5e4794` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x10000592, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x5e4794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5e4794` | **CAST** | `(unique, 0x10000c2d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 360 | `0x5e47a0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x5e47a0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x5e47a0` | **MULTIEQUAL** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (ram, 0xcc3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x5e47a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x5e47a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x5e47a0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5e47a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x5e47a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x5e47b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e583c, 8), (register, 0x4000, 8), (unique, 0x10000c35, 8), (...` | Direct function call |
| 369 | `0x5e47b4` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5e47b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5e47b4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5e47b4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5e47b4` | **PTRSUB** | `(unique, 0x10000c35, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 374 | `0x5e47b8` | **CBRANCH** | `` | `(ram, 0x5e4828, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 375 | `0x5e47d0` | **CALL** | `` | `(ram, 0x5e0c94, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff8c...` | Direct function call |
| 376 | `0x5e47d0` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5e47d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5e47d0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5e47d0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5e47d0` | **CAST** | `(unique, 0x10000c3d, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 381 | `0x5e47e8` | **CALL** | `` | `(ram, 0x5e0c94, 8), (unique, 0x10000c45, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 382 | `0x5e47e8` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5e47e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5e47e8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5e47e8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5e47e8` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 387 | `0x5e47e8` | **PTRSUB** | `(unique, 0x10000c4d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 388 | `0x5e47f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31d780, 8), (unique, 0x100001ba, 8), (register, 0x40a8, 8)` | Direct function call |
| 389 | `0x5e47f4` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5e47f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5e47f4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5e47f4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5e47f4` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5e47f8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point division |
| 395 | `0x5e4808` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e9248, 8), (register, 0x4000, 8), (unique, 0x10000c55, 8), (...` | Direct function call |
| 396 | `0x5e4808` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5e4808` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5e4808` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5e4808` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5e4808` | **PTRSUB** | `(unique, 0x10000c55, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 401 | `0x5e480c` | **CBRANCH** | `` | `(ram, 0x5e4828, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 402 | `0x5e4810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 403 | `0x5e4810` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5e4810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ca, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5e4814` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000c5d, 8), (const, 0x8, 8)` | Bitwise OR |
| 406 | `0x5e4814` | **CAST** | `(unique, 0x10000c5d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 407 | `0x5e4818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c65, 8)` | Store value to memory address |
| 408 | `0x5e4818` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5e4818` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5e4818` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x5e4818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5e4818` | **CAST** | `(unique, 0x10000c65, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 413 | `0x5e481c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 414 | `0x5e481c` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x5e481c` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(unique, 0x100005fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x5e481c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000060a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x5e4820` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000c6d, 8), (const, 0x8, 8)` | Bitwise OR |
| 418 | `0x5e4820` | **CAST** | `(unique, 0x10000c6d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 419 | `0x5e4824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c75, 8)` | Store value to memory address |
| 420 | `0x5e4824` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5e4824` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5e4824` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x5e4824` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(unique, 0x10000622, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x5e4824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000632, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x5e4824` | **CAST** | `(unique, 0x10000c75, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 426 | `0x5e4828` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 427 | `0x5e4828` | **MULTIEQUAL** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0xcc3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x5e4828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x5e4828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x5e4828` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x5e482c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x5e4830` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 433 | `0x5e4830` | **CBRANCH** | `` | `(ram, 0x5e47a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 434 | `0x5e4834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 435 | `0x5e4834` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x5e4834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000652, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x5e4838` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 438 | `0x5e4838` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 439 | `0x5e4838` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 440 | `0x5e4838` | **CBRANCH** | `` | `(ram, 0x5e49d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 441 | `0x5e4838` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 442 | `0x5e483c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000c7d, 8), (const, 0x8, 8)` | Bitwise OR |
| 443 | `0x5e483c` | **CAST** | `(unique, 0x10000c7d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 444 | `0x5e4840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c85, 8)` | Store value to memory address |
| 445 | `0x5e4840` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5e4840` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5e4840` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x5e4840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000066a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x5e4840` | **CAST** | `(unique, 0x10000c85, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 450 | `0x5e4844` | **BRANCH** | `` | `(ram, 0x5e4948, 1)` | Unconditional jump to target address |
| 451 | `0x5e484c` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x5e484c` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000682, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5e484c` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5e484c` | **PTRSUB** | `(unique, 0x10000a9c, 8)` | `(unique, 0x10000a94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x5e484c` | **PTRSUB** | `(unique, 0x10000aa4, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x5e484c` | **PTRSUB** | `(unique, 0x10000aac, 8)` | `(unique, 0x10000aa4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x5e484c` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 458 | `0x5e484c` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a9c, 8)` | Load value from memory address |
| 459 | `0x5e484c` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aac, 8)` | Load value from memory address |
| 460 | `0x5e4850` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 461 | `0x5e4850` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x5e4850` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x100006a2, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5e4850` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x100006b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x5e4850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x5e4858` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000c8d, 8), (const, 0xfffffffffffffff7, 8)` | Bitwise AND |
| 466 | `0x5e4858` | **CAST** | `(unique, 0x10000c8d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 467 | `0x5e4864` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x5e4864` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x100006da, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x5e4864` | **PTRSUB** | `(unique, 0x10000ab4, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x5e4864` | **PTRSUB** | `(unique, 0x10000abc, 8)` | `(unique, 0x10000ab4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x5e4864` | **PTRSUB** | `(unique, 0x10000ac4, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x5e4864` | **PTRSUB** | `(unique, 0x10000acc, 8)` | `(unique, 0x10000ac4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x5e4864` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 474 | `0x5e4864` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000abc, 8)` | Load value from memory address |
| 475 | `0x5e4864` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000acc, 8)` | Load value from memory address |
| 476 | `0x5e4870` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x10000c95, 4)` | P-code operation |
| 477 | `0x5e4870` | **CAST** | `(unique, 0x10000c95, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 478 | `0x5e4878` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 479 | `0x5e4878` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x5e4878` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(unique, 0x100006fa, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x5e4878` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0x1000070a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x5e4878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000071a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x5e487c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 484 | `0x5e4880` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xcc3280, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x5e488c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000c99, 8)` | Store value to memory address |
| 486 | `0x5e488c` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5e488c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5e488c` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x5e488c` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(unique, 0x10000732, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x5e488c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000742, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x5e488c` | **CAST** | `(unique, 0x10000c99, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 492 | `0x5e4890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aec, 8), (const, 0x0, 4)` | Store value to memory address |
| 493 | `0x5e4890` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5e4890` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5e4890` | **PTRSUB** | `(unique, 0x10000ad4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x5e4890` | **PTRSUB** | `(unique, 0x10000adc, 8)` | `(unique, 0x10000ad4, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x5e4890` | **PTRSUB** | `(unique, 0x10000ae4, 8)` | `(unique, 0x10000adc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x5e4890` | **PTRSUB** | `(unique, 0x10000aec, 8)` | `(unique, 0x10000ae4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x5e4890` | **PTRSUB** | `(unique, 0x10000af4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x5e4890` | **PTRSUB** | `(unique, 0x10000afc, 8)` | `(unique, 0x10000af4, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x5e4890` | **PTRSUB** | `(unique, 0x10000b04, 8)` | `(unique, 0x10000afc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x5e4890` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(unique, 0x10000b04, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x5e4890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b0c, 8), (const, 0x0, 4)` | Store value to memory address |
| 504 | `0x5e4894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b1c, 8), (const, 0x0, 4)` | Store value to memory address |
| 505 | `0x5e4894` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5e4894` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5e4894` | **PTRSUB** | `(unique, 0x10000b14, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x5e4894` | **PTRSUB** | `(unique, 0x10000b1c, 8)` | `(unique, 0x10000b14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x5e4894` | **PTRSUB** | `(unique, 0x10000b24, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x5e4894` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(unique, 0x10000b24, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x5e4894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b2c, 8), (const, 0x0, 4)` | Store value to memory address |
| 512 | `0x5e4898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ca1, 8), (const, 0x0, 8)` | Store value to memory address |
| 513 | `0x5e4898` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5e4898` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5e4898` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x5e4898` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x1000079a, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x5e4898` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(unique, 0x100007aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x5e4898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x5e4898` | **CAST** | `(unique, 0x10000ca1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 520 | `0x5e48a4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x5e48a4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x5e48a4` | **MULTIEQUAL** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (ram, 0xcc3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x5e48a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x5e48a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x5e48a4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x5e48a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x5e48a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x5e48b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e583c, 8), (register, 0x4000, 8), (unique, 0x10000ca9, 8), (...` | Direct function call |
| 529 | `0x5e48b8` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5e48b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5e48b8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5e48b8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5e48b8` | **PTRSUB** | `(unique, 0x10000ca9, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 534 | `0x5e48bc` | **CBRANCH** | `` | `(ram, 0x5e492c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 535 | `0x5e48d4` | **CALL** | `` | `(ram, 0x5e0c94, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff8c...` | Direct function call |
| 536 | `0x5e48d4` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5e48d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5e48d4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5e48d4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5e48d4` | **CAST** | `(unique, 0x10000cb1, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 541 | `0x5e48ec` | **CALL** | `` | `(ram, 0x5e0c94, 8), (unique, 0x10000cb9, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 542 | `0x5e48ec` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5e48ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5e48ec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5e48ec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5e48ec` | **PTRSUB** | `(unique, 0x10000cb9, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 547 | `0x5e48ec` | **PTRSUB** | `(unique, 0x10000cc1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 548 | `0x5e48f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31d780, 8), (unique, 0x100001c2, 8), (register, 0x40a8, 8)` | Direct function call |
| 549 | `0x5e48f8` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5e48f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5e48f8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5e48f8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5e48f8` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x5e48fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point division |
| 555 | `0x5e490c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e9248, 8), (register, 0x4000, 8), (unique, 0x10000cc9, 8), (...` | Direct function call |
| 556 | `0x5e490c` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5e490c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5e490c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5e490c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5e490c` | **PTRSUB** | `(unique, 0x10000cc9, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 561 | `0x5e4910` | **CBRANCH** | `` | `(ram, 0x5e492c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 562 | `0x5e4914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 563 | `0x5e4914` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x5e4914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x5e4918` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000cd1, 8), (const, 0x8, 8)` | Bitwise OR |
| 566 | `0x5e4918` | **CAST** | `(unique, 0x10000cd1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 567 | `0x5e491c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000cd9, 8)` | Store value to memory address |
| 568 | `0x5e491c` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5e491c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5e491c` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x5e491c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007fa, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x5e491c` | **CAST** | `(unique, 0x10000cd9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 573 | `0x5e4920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 574 | `0x5e4920` | **PTRSUB** | `(unique, 0x10000812, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x5e4920` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(unique, 0x10000812, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x5e4920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000822, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x5e4924` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000ce1, 8), (const, 0x8, 8)` | Bitwise OR |
| 578 | `0x5e4924` | **CAST** | `(unique, 0x10000ce1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 579 | `0x5e4928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ce9, 8)` | Store value to memory address |
| 580 | `0x5e4928` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5e4928` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5e4928` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x5e4928` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(unique, 0x1000083a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x5e4928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x5e4928` | **CAST** | `(unique, 0x10000ce9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 586 | `0x5e492c` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 587 | `0x5e492c` | **MULTIEQUAL** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0xcc3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x5e492c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x5e492c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x5e492c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x5e4930` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x5e4934` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 593 | `0x5e4934` | **CBRANCH** | `` | `(ram, 0x5e48a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 594 | `0x5e4938` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 595 | `0x5e4938` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x5e4938` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(unique, 0x1000086a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x5e4938` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000087a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x5e493c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 599 | `0x5e493c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 600 | `0x5e493c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 601 | `0x5e493c` | **CBRANCH** | `` | `(ram, 0x5e49d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 602 | `0x5e493c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 603 | `0x5e4940` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000cf1, 8), (const, 0x8, 8)` | Bitwise OR |
| 604 | `0x5e4940` | **CAST** | `(unique, 0x10000cf1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 605 | `0x5e4944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000cf9, 8)` | Store value to memory address |
| 606 | `0x5e4944` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5e4944` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5e4944` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x5e4944` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(unique, 0x10000892, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x5e4944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x5e4944` | **CAST** | `(unique, 0x10000cf9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 612 | `0x5e4948` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x5e4948` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x5e4948` | **MULTIEQUAL** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (ram, 0xcc3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x5e4948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x5e4948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x5e4948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x5e4948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x5e4948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x5e4948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x5e4948` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x5e494c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff70, 4)` | Store value to memory address |
| 623 | `0x5e494c` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5e494c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5e494c` | **PTRSUB** | `(unique, 0x100008ba, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x5e494c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x5e4954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b3c, 8), (unique, 0x10000d01, 4)` | Store value to memory address |
| 628 | `0x5e4954` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5e4954` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5e4954` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 631 | `0x5e4954` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 632 | `0x5e4954` | **PTRSUB** | `(unique, 0x10000b34, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x5e4954` | **PTRSUB** | `(unique, 0x10000b3c, 8)` | `(unique, 0x10000b34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x5e4954` | **PTRSUB** | `(unique, 0x10000b44, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x5e4954` | **PTRSUB** | `(unique, 0x10000b4c, 8)` | `(unique, 0x10000b44, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x5e4954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b4c, 8), (unique, 0x10000d05, 4)` | Store value to memory address |
| 637 | `0x5e4954` | **CAST** | `(unique, 0x10000d01, 4)` | `(stack, 0xffffffffffffff68, 4)` | Type cast without changing bit representation |
| 638 | `0x5e4954` | **CAST** | `(unique, 0x10000d05, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Type cast without changing bit representation |
| 639 | `0x5e495c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff60, 4)` | Store value to memory address |
| 640 | `0x5e495c` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5e495c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5e495c` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x5e495c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x5e4964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b5c, 8), (unique, 0x10000d09, 4)` | Store value to memory address |
| 645 | `0x5e4964` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5e4964` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5e4964` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 648 | `0x5e4964` | **SUBPIECE** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 649 | `0x5e4964` | **PTRSUB** | `(unique, 0x10000b54, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x5e4964` | **PTRSUB** | `(unique, 0x10000b5c, 8)` | `(unique, 0x10000b54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x5e4964` | **PTRSUB** | `(unique, 0x10000b64, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x5e4964` | **PTRSUB** | `(unique, 0x10000b6c, 8)` | `(unique, 0x10000b64, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x5e4964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b6c, 8), (unique, 0x10000d0d, 4)` | Store value to memory address |
| 654 | `0x5e4964` | **CAST** | `(unique, 0x10000d09, 4)` | `(stack, 0xffffffffffffff58, 4)` | Type cast without changing bit representation |
| 655 | `0x5e4964` | **CAST** | `(unique, 0x10000d0d, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Type cast without changing bit representation |
| 656 | `0x5e4968` | **BRANCH** | `` | `(ram, 0x5e49d8, 1)` | Unconditional jump to target address |
| 657 | `0x5e4970` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 658 | `0x5e4974` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xcc3280, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x5e4980` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x5e4980` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x5e4980` | **MULTIEQUAL** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (ram, 0xcc3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x5e4980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x5e4980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x5e4980` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x5e4980` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x5e4984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x5e4994` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e583c, 8), (register, 0x4000, 8), (unique, 0x10000bf9, 8), (...` | Direct function call |
| 668 | `0x5e4994` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5e4994` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5e4994` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5e4994` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5e4994` | **PTRSUB** | `(unique, 0x10000bf9, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 673 | `0x5e4998` | **CBRANCH** | `` | `(ram, 0x5e49cc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 674 | `0x5e49b0` | **CALL** | `` | `(ram, 0x5e0c94, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff8c...` | Direct function call |
| 675 | `0x5e49b0` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5e49b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5e49b0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5e49b0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5e49b0` | **CAST** | `(unique, 0x10000c01, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 680 | `0x5e49c8` | **CALL** | `` | `(ram, 0x5e0c94, 8), (unique, 0x10000c09, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 681 | `0x5e49c8` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5e49c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5e49c8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5e49c8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5e49c8` | **PTRSUB** | `(unique, 0x10000c09, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 686 | `0x5e49c8` | **PTRSUB** | `(unique, 0x10000c11, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 687 | `0x5e49cc` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer subtraction |
| 688 | `0x5e49cc` | **MULTIEQUAL** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (ram, 0xcc3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x5e49cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x5e49cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x5e49cc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x5e49d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 693 | `0x5e49d4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 694 | `0x5e49d4` | **CBRANCH** | `` | `(ram, 0x5e4980, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 695 | `0x5e49d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 696 | `0x5e49d8` | **MULTIEQUAL** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x5e49d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x5e49d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x5e49d8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x5e49d8` | **PTRSUB** | `(unique, 0x10000912, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x5e49d8` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(unique, 0x10000912, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x5e49d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000922, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x5e49dc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000d5d, 1), (const, 0xf8, 1)` | Bitwise AND |
| 704 | `0x5e49dc` | **CAST** | `(unique, 0x10000d5d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 705 | `0x5e49e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 706 | `0x5e49e4` | **CBRANCH** | `` | `(ram, 0x5e4a08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 707 | `0x5e49e8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000d5e, 1), (const, 0x7, 1)` | Bitwise AND |
| 708 | `0x5e49e8` | **CAST** | `(unique, 0x10000d5e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 709 | `0x5e49f0` | **INT_AND** | `(unique, 0x10000172, 1)` | `(unique, 0x10000d5f, 1), (const, 0x7, 1)` | Bitwise AND |
| 710 | `0x5e49f0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000172, 1), (const, 0x18, 1)` | Bitwise OR |
| 711 | `0x5e49f0` | **CAST** | `(unique, 0x10000d5f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 712 | `0x5e49f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 713 | `0x5e49f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000d60, 1)` | Store value to memory address |
| 714 | `0x5e49f8` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5e49f8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5e49f8` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x5e49f8` | **PTRSUB** | `(unique, 0x1000094a, 8)` | `(unique, 0x1000093a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x5e49f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000094a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x5e49f8` | **CAST** | `(unique, 0x10000d60, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 720 | `0x5e49fc` | **CBRANCH** | `` | `(ram, 0x5e4a08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 721 | `0x5e4a04` | **CALL** | `` | `(ram, 0x323550, 8), (unique, 0x48400, 8)` | Direct function call |
| 722 | `0x5e4a04` | **INDIRECT** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5e4a04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5e4a04` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5e4a04` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5e4a08` | **MULTIEQUAL** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0xcc3800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x5e4a08` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x5e4a0c` | **COPY** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1)` | Direct copy/assignment of a value |
| 729 | `0x5e4a0c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 730 | `0x5e4a30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 731 | `0x5e4a30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 732 | `0x5e4a30` | **COPY** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1)` | Direct copy/assignment of a value |
| 733 | `0x5e4a30` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 734 | `0x5e4a30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 735 | `0x5e4a30` | **COPY** | `(ram, 0xcc3800, 1)` | `(ram, 0xcc3800, 1)` | Direct copy/assignment of a value |
| 736 | `0x5e4a30` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 737 | `0x5e4a30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| INT_OR | Bitwise OR |
| INT_SUB | Integer subtraction |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_a8 | (register, 0x4040, 8) | ? | — | 3514 | 4788 | 1274 |
| local_a8 | (register, 0x4048, 8) | ? | — | 3514 | 4814 | 1300 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3514 | 4839 | 1325 |
| local_78 | (unique, 0x1000096c, 4) | ? | — | 3666 | 4746 | 1080 |
| local_78 | (unique, 0x10000980, 4) | ? | — | 3703 | 4746 | 1043 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 89 | 3665 | 3576 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3665 | 3705 | 40 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3705 | 4740 | 1035 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3666 | 3667 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3667 | 4746 | 1079 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3668 | 4740 | 1072 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3668 | 4740 | 1072 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3669 | 4740 | 1071 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3683 | 3690 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3683 | 3689 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 458 | 3685 | 3227 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3685 | 3686 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3686 | 3687 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3687 | 3689 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3689 | 3691 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3673 | 3696 | 23 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3673 | 3695 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 846 | 3675 | 2829 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3675 | 3676 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3676 | 3677 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3677 | 3695 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3691 | 3696 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3678 | 3693 | 15 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3678 | 3692 | 14 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 660 | 3680 | 3020 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3680 | 3681 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3681 | 3682 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3682 | 3692 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3691 | 3694 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3691 | 3694 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3670 | 3698 | 28 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3670 | 3697 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 967 | 3672 | 2705 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3672 | 3697 | 25 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3691 | 3698 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3688 | 3691 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3688 | 3688 | 0 |
| pCVar15 | (register, 0x40c0, 8) | ? | — | 2343 | 4842 | 2499 |
| pCVar15 | (register, 0x40c0, 8) | ? | — | 2343 | 4812 | 2469 |
| pCVar15 | (register, 0x40c0, 8) | ? | — | 2343 | 4786 | 2443 |
| local_90 | (unique, 0x48f00, 4) | ? | — | 552 | 3649 | 3097 |
| local_90 | (unique, 0x48f00, 4) | ? | — | 738 | 3649 | 2911 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 714 | 3649 | 2935 |
| pCVar16 | (unique, 0x48700, 8) | ? | — | 250 | 4737 | 4487 |
| pCVar16 | (unique, 0x10000962, 8) | ? | — | 245 | 4737 | 4492 |
| pCVar16 | (register, 0x40d8, 8) | ? | — | 243 | 4737 | 4494 |
| fVar17 | (register, 0x5000, 4) | ? | — | 850 | 851 | 1 |
| fVar17 | (register, 0x5000, 4) | ? | — | 664 | 665 | 1 |
| fVar17 | (register, 0x5000, 4) | ? | — | 462 | 463 | 1 |
| fVar17 | (register, 0x5100, 4) | ? | — | 122 | 330 | 208 |
| local_98 | (register, 0x4040, 8) | ? | — | 3604 | 4781 | 1177 |
| local_98 | (register, 0x4048, 8) | ? | — | 3604 | 4807 | 1203 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3604 | 4832 | 1228 |
| local_a0 | (unique, 0x48f00, 4) | ? | — | 572 | 3559 | 2987 |
| local_a0 | (unique, 0x48f00, 4) | ? | — | 758 | 3559 | 2801 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 723 | 3559 | 2836 |
| local_74 | (unique, 0x10000970, 4) | ? | — | 3711 | 4747 | 1036 |
| local_74 | (unique, 0x10000984, 4) | ? | — | 3748 | 4747 | 999 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 91 | 3710 | 3619 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3710 | 3750 | 40 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3750 | 4741 | 991 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3711 | 3712 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3712 | 4747 | 1035 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3713 | 4741 | 1028 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3713 | 4741 | 1028 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3714 | 4741 | 1027 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3728 | 3735 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 444 | 3734 | 3290 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3729 | 3730 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3730 | 3731 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3731 | 3732 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3732 | 3734 | 2 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3734 | 3736 | 2 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3718 | 3741 | 23 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 832 | 3740 | 2908 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3719 | 3720 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3720 | 3721 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3721 | 3722 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3722 | 3740 | 18 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3736 | 3741 | 5 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3723 | 3738 | 15 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 646 | 3737 | 3091 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3724 | 3725 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3725 | 3726 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3726 | 3727 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3727 | 3737 | 10 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3736 | 3739 | 3 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3736 | 3739 | 3 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3715 | 3743 | 28 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 953 | 3742 | 2789 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3716 | 3717 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3717 | 3742 | 25 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3736 | 3743 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3733 | 3736 | 3 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3733 | 3733 | 0 |
| pSectorList | (register, 0x4008, 8) | ? | — | 4502 | 4854 | 352 |
| pVeh | (unique, 0x48400, 8) | ? | — | 248 | 4907 | 4659 |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 500 | 4914 | 4414 |
| iVar2 | (unique, 0x7a800, 4) | ? | — | 160 | 4851 | 4691 |
| bVar3 | (register, 0x4000, 1) | ? | — | 330 | 4765 | 4435 |
| bVar3 | (register, 0x4000, 1) | ? | — | 934 | 939 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 813 | 818 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 860 | 865 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 627 | 632 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 674 | 679 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 425 | 430 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 472 | 477 | 5 |
| iVar4 | (unique, 0x10000b9c, 4) | ? | — | 3311 | 4850 | 1539 |
| iVar4 | (unique, 0x10000ba0, 4) | ? | — | 3311 | 4851 | 1540 |
| iVar4 | (register, 0x4000, 4) | ? | — | 72 | 73 | 1 |
| iVar4 | (register, 0x4040, 4) | ? | — | 160 | 3311 | 3151 |
| uVar5 | (register, 0x4000, 4) | ? | — | 351 | 4902 | 4551 |
| uVar6 | (register, 0x4040, 4) | ? | — | 375 | 3339 | 2964 |
| pCVar7 | (unique, 0x10000976, 8) | ? | — | 4547 | 4743 | 196 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1029 | 4743 | 3714 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 979 | 4743 | 3764 |
| CVar8 | (register, 0x4040, 8) | ? | — | 369 | 4883 | 4514 |
| CVar8 | (register, 0x4040, 8) | ? | — | 887 | 4881 | 3994 |
| CVar8 | (register, 0x4040, 8) | ? | — | 701 | 4896 | 4195 |
| CVar9 | (register, 0x4048, 8) | ? | — | 367 | 4868 | 4501 |
| pCVar10 | (unique, 0x23700, 8) | ? | — | 902 | 2327 | 1425 |
| pCVar10 | (unique, 0x23700, 8) | ? | — | 2327 | 4726 | 2399 |
| pCVar10 | (unique, 0x23700, 8) | ? | — | 764 | 2330 | 1566 |
| pCVar10 | (unique, 0x23700, 8) | ? | — | 2330 | 4638 | 2308 |
| pCVar10 | (unique, 0x23700, 8) | ? | — | 578 | 2328 | 1750 |
| pCVar10 | (unique, 0x23700, 8) | ? | — | 2328 | 4705 | 2377 |
| pCVar10 | (unique, 0x23700, 8) | ? | — | 393 | 2331 | 1938 |
| pCVar10 | (unique, 0x23700, 8) | ? | — | 2331 | 4591 | 2260 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 934 | 4726 | 3792 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 813 | 4638 | 3825 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 627 | 4705 | 4078 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 425 | 4591 | 4166 |
| uVar11 | (register, 0x40b0, 8) | ? | — | 968 | 2334 | 1366 |
| uVar11 | (register, 0x40b0, 8) | ? | — | 898 | 2334 | 1436 |
| uVar11 | (register, 0x40b0, 8) | ? | — | 968 | 2334 | 1366 |
| uVar11 | (register, 0x40b8, 8) | ? | — | 488 | 2338 | 1850 |
| uVar11 | (register, 0x40b8, 8) | ? | — | 389 | 2338 | 1949 |
| uVar11 | (register, 0x40b8, 8) | ? | — | 488 | 2338 | 1850 |
| uVar11 | (register, 0x40c8, 8) | ? | — | 876 | 2352 | 1476 |
| uVar11 | (register, 0x40c8, 8) | ? | — | 760 | 2352 | 1592 |
| uVar11 | (register, 0x40c8, 8) | ? | — | 876 | 2352 | 1476 |
| uVar11 | (register, 0x40c8, 8) | ? | — | 690 | 2349 | 1659 |
| uVar11 | (register, 0x40c8, 8) | ? | — | 574 | 2349 | 1775 |
| uVar11 | (register, 0x40c8, 8) | ? | — | 690 | 2349 | 1659 |
| pCVar12 | (register, 0x40b8, 8) | ? | — | 2340 | 4835 | 2495 |
| pCVar12 | (register, 0x40b8, 8) | ? | — | 2340 | 4828 | 2488 |
| pCVar12 | (register, 0x40b8, 8) | ? | — | 2340 | 4800 | 2460 |
| pCVar13 | (unique, 0x10000b8c, 8) | ? | — | 2347 | 4848 | 2501 |
| pCVar13 | (unique, 0x10000b94, 8) | ? | — | 2347 | 4849 | 2502 |
| pCVar13 | (register, 0x40c0, 8) | ? | — | 2347 | 4845 | 2498 |
| pCVar14 | (unique, 0x10000b74, 8) | ? | — | 2346 | 4845 | 2499 |
| pCVar14 | (unique, 0x10000b7c, 8) | ? | — | 2346 | 4846 | 2500 |
| pCVar14 | (unique, 0x10000b84, 8) | ? | — | 2346 | 4847 | 2501 |
| pCVar14 | (register, 0x40c0, 8) | ? | — | 2346 | 4849 | 2503 |
| this | (register, 0x4000, 8) | ? | — | 351 | 4906 | 4555 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSectorList | CRepeatSector * | 1 |
| this | CPhysical * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5e4948 | SUBPIECE@0x5e4964, SUBPIECE@0x5e4964 |
| local_78 | (unique, 0x1000096c, 4) | 0x5e45a8 | MULTIEQUAL@0x5e457c, MULTIEQUAL@0x5e45a8, INDIRECT@0x5e45ec, MULTIEQUAL@0x5e4604, MULTI... |
| local_78 | (unique, 0x10000980, 4) | 0x5e4604 | MULTIEQUAL@0x5e45a8, MULTIEQUAL@0x5e45a8, MULTIEQUAL@0x5e4614 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x5e457c | MULTIEQUAL@0x5e45a8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x5e4614 | MULTIEQUAL@0x5e45a8, MULTIEQUAL@0x5e45a8, INDIRECT@0x5e4638 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x5e46a8 | INDIRECT@0x5e46bc |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x5e4730 | MULTIEQUAL@0x5e46a8, MULTIEQUAL@0x5e49d8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x5e47a0 | INDIRECT@0x5e47b4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x5e4828 | MULTIEQUAL@0x5e47a0, MULTIEQUAL@0x5e4948, MULTIEQUAL@0x5e49d8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x5e48a4 | INDIRECT@0x5e48b8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x5e492c | MULTIEQUAL@0x5e48a4, MULTIEQUAL@0x5e4948, MULTIEQUAL@0x5e49d8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x5e4948 | MULTIEQUAL@0x5e49d8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x5e4980 | INDIRECT@0x5e4994 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x5e49cc | MULTIEQUAL@0x5e4980, MULTIEQUAL@0x5e49d8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x5e49d8 | INDIRECT@0x5e4a04 |
| pCVar15 | (register, 0x40c0, 8) | 0x5e4948 | PTRSUB@0x5e495c, PTRSUB@0x5e4964, PTRSUB@0x5e4964 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5e4948 | STORE@0x5e494c |
| pCVar16 | (unique, 0x10000962, 8) | 0x5e45a8 | INT_NOTEQUAL@0x5e45a8, PTRSUB@0x5e45ac, PTRSUB@0x5e45ac |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5e4948 | SUBPIECE@0x5e4954, SUBPIECE@0x5e4954 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5e4948 | STORE@0x5e495c |
| local_74 | (unique, 0x10000970, 4) | 0x5e45a8 | MULTIEQUAL@0x5e457c, MULTIEQUAL@0x5e45a8, INDIRECT@0x5e45ec, MULTIEQUAL@0x5e4604, MULTI... |
| local_74 | (unique, 0x10000984, 4) | 0x5e4604 | MULTIEQUAL@0x5e45a8, MULTIEQUAL@0x5e45a8, MULTIEQUAL@0x5e4614 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x5e457c | MULTIEQUAL@0x5e45a8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x5e4614 | MULTIEQUAL@0x5e45a8, MULTIEQUAL@0x5e45a8, INDIRECT@0x5e4638 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x5e46a8 | INDIRECT@0x5e46bc |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x5e4730 | MULTIEQUAL@0x5e46a8, MULTIEQUAL@0x5e49d8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x5e47a0 | INDIRECT@0x5e47b4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x5e4828 | MULTIEQUAL@0x5e47a0, MULTIEQUAL@0x5e4948, MULTIEQUAL@0x5e49d8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x5e48a4 | INDIRECT@0x5e48b8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x5e492c | MULTIEQUAL@0x5e48a4, MULTIEQUAL@0x5e4948, MULTIEQUAL@0x5e49d8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x5e4948 | MULTIEQUAL@0x5e49d8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x5e4980 | INDIRECT@0x5e4994 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x5e49cc | MULTIEQUAL@0x5e4980, MULTIEQUAL@0x5e49d8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x5e49d8 | INDIRECT@0x5e4a04 |
| iVar4 | (register, 0x4040, 4) | 0x5e457c | INT_ADD@0x5e457c, INT_EQUAL@0x5e4584, INT_NOTEQUAL@0x5e458c |
| pCVar7 | (unique, 0x10000976, 8) | 0x5e4604 | PTRSUB@0x5e4608 |
| pCVar10 | (register, 0x40a8, 8) | 0x5e4980 | CALL@0x5e4994, CALL@0x5e49b0, CALL@0x5e49c8, PTRADD@0x5e49d0 |
| pCVar10 | (register, 0x40a8, 8) | 0x5e47a0 | CALL@0x5e47b4, CALL@0x5e47d0, CALL@0x5e47e8, CALL@0x5e47f4, CALL@0x5e4808, PTRADD@0x5e482c |
| pCVar10 | (register, 0x40a8, 8) | 0x5e48a4 | CALL@0x5e48b8, CALL@0x5e48d4, CALL@0x5e48ec, CALL@0x5e48f8, CALL@0x5e490c, PTRADD@0x5e4930 |
| pCVar10 | (register, 0x40a8, 8) | 0x5e46a8 | CALL@0x5e46bc, CALL@0x5e46d8, CALL@0x5e46f0, CALL@0x5e46fc, CALL@0x5e4710, PTRADD@0x5e4734 |
| uVar11 | (register, 0x40b0, 8) | 0x5e4980 | INT_SUB@0x5e49cc |
| uVar11 | (register, 0x40b8, 8) | 0x5e46a8 | INT_SUB@0x5e4730 |
| uVar11 | (register, 0x40c8, 8) | 0x5e47a0 | INT_SUB@0x5e4828 |
| uVar11 | (register, 0x40c8, 8) | 0x5e48a4 | INT_SUB@0x5e492c |
| pCVar12 | (register, 0x40b8, 8) | 0x5e4948 | PTRSUB@0x5e494c, PTRSUB@0x5e4954, PTRSUB@0x5e4954 |
| pCVar13 | (register, 0x40c0, 8) | 0x5e457c | COPY@0x5e458c |
| pCVar14 | (register, 0x40c0, 8) | 0x5e45a0 | PTRSUB@0x5e45a0, COPY@0x5e45a8 |

### SSA Def-Use Graph

Nodes: 160 | Edges: 530

## Decompiler AST

Nodes: 1530 | Edges: 1529

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e44c0 | — |
| block_1 | BlockNode | B1 | 0x5e4500 | — |
| block_2 | BlockNode | B2 | 0x5e4510 | — |
| block_3 | BlockNode | B3 | 0x5e451c | — |
| block_4 | BlockNode | B4 | 0x5e452c | — |
| block_5 | BlockNode | B5 | 0x5e457c | — |
| block_6 | BlockNode | B6 | 0x5e4584 | — |
| block_7 | BlockNode | B7 | 0x5e458c | — |
| block_8 | BlockNode | B8 | 0x5e45a0 | — |
| block_9 | BlockNode | B9 | 0x5e45a8 | — |
| block_10 | BlockNode | B10 | 0x5e45ac | — |
| block_11 | BlockNode | B11 | 0x5e45c0 | — |
| block_12 | BlockNode | B12 | 0x5e45c8 | — |
| block_13 | BlockNode | B13 | 0x5e45d4 | — |
| block_14 | BlockNode | B14 | 0x5e45e8 | — |
| block_15 | BlockNode | B15 | 0x5e4604 | — |
| block_16 | BlockNode | B16 | 0x5e4608 | — |
| block_17 | BlockNode | B17 | 0x5e4614 | — |
| block_18 | BlockNode | B18 | 0x5e4624 | — |
| block_19 | BlockNode | B19 | 0x5e462c | — |
| block_20 | BlockNode | B20 | 0x5e4640 | — |
| block_21 | BlockNode | B21 | 0x5e4678 | — |
| block_22 | BlockNode | B22 | 0x5e4740 | — |
| block_23 | BlockNode | B23 | 0x5e496c | — |
| block_24 | BlockNode | B24 | 0x5e4980 | — |
| block_25 | BlockNode | B25 | 0x5e499c | — |
| block_26 | BlockNode | B26 | 0x5e49cc | — |
| block_27 | BlockNode | B27 | 0x5e4744 | — |
| block_28 | BlockNode | B28 | 0x5e47a0 | — |
| block_29 | BlockNode | B29 | 0x5e47bc | — |
| block_30 | BlockNode | B30 | 0x5e4810 | — |
| block_31 | BlockNode | B31 | 0x5e4828 | — |
| block_32 | BlockNode | B32 | 0x5e4834 | — |
| block_33 | BlockNode | B33 | 0x5e483c | — |
| block_34 | BlockNode | B34 | 0x5e4684 | — |
| block_35 | BlockNode | B35 | 0x5e4848 | — |
| block_36 | BlockNode | B36 | 0x5e48a4 | — |
| block_37 | BlockNode | B37 | 0x5e48c0 | — |
| block_38 | BlockNode | B38 | 0x5e4914 | — |
| block_39 | BlockNode | B39 | 0x5e492c | — |
| block_40 | BlockNode | B40 | 0x5e4938 | — |
| block_41 | BlockNode | B41 | 0x5e4940 | — |
| block_42 | BlockNode | B42 | 0x5e4948 | — |
| block_43 | BlockNode | B43 | 0x5e4688 | — |
| block_44 | BlockNode | B44 | 0x5e46a8 | — |
| block_45 | BlockNode | B45 | 0x5e46c4 | — |
| block_46 | BlockNode | B46 | 0x5e4718 | — |
| block_47 | BlockNode | B47 | 0x5e4730 | — |
| block_48 | BlockNode | B48 | 0x5e49d8 | — |
| block_49 | BlockNode | B49 | 0x5e49e8 | — |
| block_50 | BlockNode | B50 | 0x5e4a00 | — |
| block_51 | BlockNode | B51 | 0x5e4a08 | — |
| block_52 | BlockNode | B52 | 0x5e4670 | — |
| stmt_0 | StmtNode | assignment | 0x5e44fc | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000016d, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x5e44fc | 1 |
| expr_3 | ExprNode | None (ram, 0x5e451c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e44fc | 2 |
| expr_5 | ExprNode | (unique, 0x1000016d, 1) (ram, 0xcc3800, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x5e4508 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x100001a2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e4508 | 4 |
| expr_9 | ExprNode | (ram, 0xcc3800, 1) (ram, 0xcc3800, 1), (const, 0x48, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e4508 | 5 |
| expr_11 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x48, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e4508 | 6 |
| expr_13 | ExprNode | (unique, 0x100001a2, 8) (const, 0x0, 8), (const, 0xcc3800, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e450c | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5e450c | 8 |
| expr_17 | ExprNode | None (ram, 0x5e451c, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x5e4518 | 9 |
| expr_19 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x100001aa, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e4518 | 10 |
| expr_21 | ExprNode | (ram, 0xcc3800, 1) (ram, 0xcc3800, 1), (const, 0x54, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e4518 | 11 |
| expr_23 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x54, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e4518 | 12 |
| expr_25 | ExprNode | (unique, 0x100001aa, 8) (const, 0x0, 8), (const, 0xcc3800, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e451c | 13 |
| expr_27 | ExprNode | (ram, 0xcc3800, 1) (ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0xcc3800, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e451c | 14 |
| expr_29 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e4520 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0xbf800000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e4520 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0xbf800000, 4) | — | — |
| stmt_34 | StmtNode | load | 0x5e4524 | 17 |
| expr_35 | ExprNode | (unique, 0x100009ec, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e4524 | 18 |
| expr_37 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e4524 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ca, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e4528 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000016e, 1), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5e4528 | 21 |
| expr_43 | ExprNode | None (ram, 0x5e4670, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e4528 | 22 |
| expr_45 | ExprNode | (unique, 0x1000016e, 1) (unique, 0x10000ba4, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e4528 | 23 |
| expr_47 | ExprNode | (unique, 0x10000ba4, 8) (unique, 0x100009ec, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5e4530 | 24 |
| expr_49 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e4530 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e4530 | 26 |
| expr_53 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e4530 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e2, 8), (const, 0x32, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e4538 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5e4540 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e4540 | 30 |
| expr_61 | ExprNode | (unique, 0x10000192, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e4540 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000192, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | load | 0x5e4544 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e4544 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5e4548 | 34 |
| expr_69 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e4548 | 35 |
| expr_71 | ExprNode | (unique, 0x10000993, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e4548 | 36 |
| expr_73 | ExprNode | (unique, 0x100009a3, 8) (unique, 0x10000993, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e4548 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009a3, 8), (const, 0xc, 8) | — | — |
| stmt_76 | StmtNode | call | 0x5e454c | 38 |
| expr_77 | ExprNode | None (ram, 0x331810, 8), (unique, 0x10000bac, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e454c | 39 |
| expr_79 | ExprNode | (ram, 0xcc3800, 1) (ram, 0xcc3800, 1), (const, 0x80, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e454c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x80, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e454c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x80, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e454c | 42 |
| expr_85 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x80, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e454c | 43 |
| expr_87 | ExprNode | (unique, 0x10000bac, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e4564 | 44 |
| expr_89 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e4568 | 45 |
| expr_91 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e4568 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020a, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e456c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x5e4574 | 48 |
| expr_97 | ExprNode | None (ram, 0x5e457c, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e4574 | 49 |
| expr_99 | ExprNode | (unique, 0x10000b8c, 8) (register, 0x40c0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e4574 | 50 |
| expr_101 | ExprNode | (unique, 0x10000b9c, 4) (register, 0x4040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e457c | 51 |
| expr_103 | ExprNode | (unique, 0x7a800, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e457c | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e457c | 53 |
| expr_107 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000b8c, 8), (unique, 0x10000b94, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e457c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (unique, 0x10000b9c, 4), (unique, 0x10000ba0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e457c | 55 |
| expr_111 | ExprNode | (ram, 0xcc3800, 1) (ram, 0xcc3800, 1), (unique, 0x1000096b, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e457c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (unique, 0x100... | — | — |
| stmt_114 | StmtNode | assignment | 0x5e457c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (unique, 0x100... | — | — |
| stmt_116 | StmtNode | assignment | 0x5e457c | 58 |
| expr_117 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (unique, 0x10000974, 2) | — | — |
| stmt_118 | StmtNode | branch | 0x5e4580 | 59 |
| expr_119 | ExprNode | None (ram, 0x5e4594, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e4580 | 60 |
| expr_121 | ExprNode | (unique, 0x10000b7c, 8) (unique, 0x10000bb4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e4580 | 61 |
| expr_123 | ExprNode | (unique, 0x10000bb4, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e4584 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x5e4588 | 63 |
| expr_127 | ExprNode | None (ram, 0x5e459c, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e4588 | 64 |
| expr_129 | ExprNode | (unique, 0x10000b84, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e458c | 65 |
| expr_131 | ExprNode | (unique, 0x31300, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x5e458c | 66 |
| expr_133 | ExprNode | None (ram, 0x5e45a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e458c | 67 |
| expr_135 | ExprNode | (unique, 0x10000b74, 8) (register, 0x40c0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x5e45a0 | 68 |
| expr_137 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x100009cc, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e45a0 | 69 |
| expr_139 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000b74, 8), (unique, 0x10000b7c, 8), (uniq... | — | — |
| stmt_140 | StmtNode | assignment | 0x5e45a0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000222, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e45a0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000bbc, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e45a0 | 72 |
| expr_145 | ExprNode | (unique, 0x100009cc, 8) (unique, 0x100009bb, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e45a0 | 73 |
| expr_147 | ExprNode | (unique, 0x100009bb, 8) (unique, 0x10000bbc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e45a8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000096a, 1) (unique, 0x10000962, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x5e45a8 | 75 |
| expr_151 | ExprNode | None (ram, 0x5e457c, 1), (unique, 0x1000096a, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e45a8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000962, 8) (register, 0x40d8, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_154 | StmtNode | assignment | 0x5e45a8 | 77 |
| expr_155 | ExprNode | (unique, 0x1000096b, 1) (ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0xcc380... | — | — |
| stmt_156 | StmtNode | assignment | 0x5e45a8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000096c, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xfffffffffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x5e45a8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000970, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x5e45a8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000974, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd1835... | — | — |
| stmt_162 | StmtNode | assignment | 0x5e45a8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000b94, 8) (register, 0x40c0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e45a8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000ba0, 4) (unique, 0x7a800, 4) | — | — |
| stmt_166 | StmtNode | load | 0x5e45ac | 83 |
| expr_167 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000022a, 8) | — | — |
| stmt_168 | StmtNode | load | 0x5e45ac | 84 |
| expr_169 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e45ac | 85 |
| expr_171 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000962, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e45ac | 86 |
| expr_173 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000962, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | load | 0x5e45b0 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e45b0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e45b0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e45b0 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024a, 8), (const, 0x5a, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5e45b4 | 91 |
| expr_183 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000bc4, 1), (const, 0x7, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e45b4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000bc4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e45b8 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x5e45bc | 94 |
| expr_189 | ExprNode | None (ram, 0x5e45c8, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | load | 0x5e45c0 | 95 |
| expr_191 | ExprNode | (unique, 0x100009f4, 8) (const, 0x1b1, 4), (unique, 0x10000282, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e45c0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000262, 8) (unique, 0x48400, 8), (const, 0x198, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e45c0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000272, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e45c0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000282, 8) (unique, 0x10000272, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e45c4 | 99 |
| expr_199 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000016f, 1), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x5e45c4 | 100 |
| expr_201 | ExprNode | None (ram, 0x5e45d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e45c4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000016f, 1) (unique, 0x10000bc5, 8), (const, 0x10000000000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5e45c4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000bc5, 8) (unique, 0x100009f4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e45c8 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (unique, 0x10000bcd, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e45c8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000bcd, 8) (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x5e45cc | 105 |
| expr_211 | ExprNode | None (ram, 0x5e4614, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | load | 0x5e45d4 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e45d4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000292, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5e45d4 | 108 |
| expr_217 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e45d4 | 109 |
| expr_219 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100002a2, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5e45d4 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b2, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5e45d8 | 111 |
| expr_223 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x5e45d8 | 112 |
| expr_225 | ExprNode | None (ram, 0x5e45e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_226 | StmtNode | call | 0x5e45ec | 113 |
| expr_227 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000bd5, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5e45ec | 114 |
| expr_229 | ExprNode | (ram, 0xcc3800, 1) (unique, 0x1000096b, 1), (const, 0x3f8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5e45ec | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x1000096c, 4), (const, 0x3f8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5e45ec | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x10000970, 4), (const, 0x3f8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5e45ec | 117 |
| expr_235 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000974, 2), (const, 0x3f8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5e45ec | 118 |
| expr_237 | ExprNode | (unique, 0x10000bd5, 8) (unique, 0x48400, 8) | — | — |
| stmt_238 | StmtNode | load | 0x5e45f0 | 119 |
| expr_239 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e45f0 | 120 |
| expr_241 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e45f0 | 121 |
| expr_243 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e45f0 | 122 |
| expr_245 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e45f0 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ea, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5e45f4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000302, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e45f4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000312, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5e45f4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000322, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5e45f4 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000322, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | call | 0x5e45f8 | 128 |
| expr_257 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5e45f8 | 129 |
| expr_259 | ExprNode | (ram, 0xcc3800, 1) (ram, 0xcc3800, 1), (const, 0x403, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5e45f8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x403, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5e45f8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x403, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5e45f8 | 132 |
| expr_265 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x403, 4) | — | — |
| stmt_266 | StmtNode | load | 0x5e45fc | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5e45fc | 134 |
| expr_269 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5e45fc | 135 |
| expr_271 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x1000033a, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5e45fc | 136 |
| expr_273 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x1000034a, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5e45fc | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035a, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5e4600 | 138 |
| expr_277 | ExprNode | (unique, 0x1000097e, 1) (unique, 0x48400, 8), (unique, 0x10000bdd, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5e4600 | 139 |
| expr_279 | ExprNode | (unique, 0x10000bdd, 8) (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x5e4604 | 140 |
| expr_281 | ExprNode | None (ram, 0x5e4668, 1), (unique, 0x1000097e, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5e4604 | 141 |
| expr_283 | ExprNode | (unique, 0x10000976, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5e4604 | 142 |
| expr_285 | ExprNode | (unique, 0x1000097f, 1) (ram, 0xcc3800, 1), (unique, 0x1000096b, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5e4604 | 143 |
| expr_287 | ExprNode | (unique, 0x10000980, 4) (stack, 0xffffffffffffff88, 4), (unique, 0x1000096c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5e4604 | 144 |
| expr_289 | ExprNode | (unique, 0x10000984, 4) (stack, 0xffffffffffffff8c, 4), (unique, 0x10000970, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5e4604 | 145 |
| expr_291 | ExprNode | (unique, 0x10000988, 2) (ram, 0xd18350, 2), (unique, 0x10000974, 2) | — | — |
| stmt_292 | StmtNode | load | 0x5e4608 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5e4608 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000976, 8), (const, 0x28, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5e460c | 148 |
| expr_297 | ExprNode | (register, 0x100, 1) (const, 0x3f28f5c3, 4), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x5e4610 | 149 |
| expr_299 | ExprNode | None (ram, 0x5e4668, 1), (register, 0x100, 1) | — | — |
| stmt_300 | StmtNode | load | 0x5e4614 | 150 |
| expr_301 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5e4614 | 151 |
| expr_303 | ExprNode | (ram, 0xcc3800, 1) (unique, 0x1000096b, 1), (unique, 0x1000097f, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x5e4614 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x1000096c, 4), (unique, 0x10000980, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5e4614 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x10000970, 4), (unique, 0x10000984, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5e4614 | 154 |
| expr_309 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000974, 2), (unique, 0x10000988, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x5e4614 | 155 |
| expr_311 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5e4614 | 156 |
| expr_313 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x1000037a, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5e4614 | 157 |
| expr_315 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000038a, 8), (const, 0x48, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5e461c | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_318 | StmtNode | branch | 0x5e4620 | 159 |
| expr_319 | ExprNode | None (ram, 0x5e4668, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | load | 0x5e4624 | 160 |
| expr_321 | ExprNode | (unique, 0x100009fc, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5e4624 | 161 |
| expr_323 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5e4624 | 162 |
| expr_325 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x100003a2, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5e4624 | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b2, 8), (const, 0x28, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5e4628 | 164 |
| expr_329 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000170, 1), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x5e4628 | 165 |
| expr_331 | ExprNode | None (ram, 0x5e4668, 1), (unique, 0x30c00, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x5e4628 | 166 |
| expr_333 | ExprNode | (unique, 0x10000170, 1) (unique, 0x10000be5, 8), (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5e4628 | 167 |
| expr_335 | ExprNode | (unique, 0x10000be5, 8) (unique, 0x100009fc, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5e462c | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_338 | StmtNode | call | 0x5e4638 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 1) (ram, 0x31d990, 8), (unique, 0x10000bed, 8), (unique, 0... | — | — |
| stmt_340 | StmtNode | assignment | 0x5e4638 | 170 |
| expr_341 | ExprNode | (ram, 0xcc3800, 1) (ram, 0xcc3800, 1), (const, 0x14a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5e4638 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x14a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5e4638 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x14a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5e4638 | 173 |
| expr_347 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x14a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5e4638 | 174 |
| expr_349 | ExprNode | (unique, 0x10000bed, 8) (unique, 0x48400, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x5e463c | 175 |
| expr_351 | ExprNode | None (ram, 0x5e4668, 1), (unique, 0x100009e7, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x5e463c | 176 |
| expr_353 | ExprNode | (unique, 0x100009e7, 1) (register, 0x4000, 1) | — | — |
| stmt_354 | StmtNode | store | 0x5e4650 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x5e4650 | 178 |
| expr_357 | ExprNode | (ram, 0xcc3800, 1) (ram, 0xcc3800, 1), (const, 0x158, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5e4650 | 179 |
| expr_359 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x158, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5e4650 | 180 |
| expr_361 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5e4650 | 181 |
| expr_363 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x100003d2, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5e4650 | 182 |
| expr_365 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003e2, 8), (const, 0x48, 8) | — | — |
| stmt_366 | StmtNode | load | 0x5e4654 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100009d4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5e4654 | 184 |
| expr_369 | ExprNode | (unique, 0x100003fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5e4654 | 185 |
| expr_371 | ExprNode | (unique, 0x100009c3, 8) (unique, 0x100003fa, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5e4654 | 186 |
| expr_373 | ExprNode | (unique, 0x100009d4, 8) (unique, 0x100009c3, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | load | 0x5e4658 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5e4658 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x17, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | call | 0x5e465c | 189 |
| expr_379 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_380 | StmtNode | assignment | 0x5e465c | 190 |
| expr_381 | ExprNode | (ram, 0xcc3800, 1) (ram, 0xcc3800, 1), (const, 0x15f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5e465c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x15f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5e465c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x15f, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5e465c | 193 |
| expr_387 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x15f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5e465c | 194 |
| expr_389 | ExprNode | (unique, 0x1000019a, 8) (const, 0x0, 8), (const, 0xcc3280, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5e4664 | 195 |
| expr_391 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000bf5, 4), (const, 0x1, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x5e4664 | 196 |
| expr_393 | ExprNode | None (ram, 0x5e4678, 1), (unique, 0x2800, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x5e4664 | 197 |
| expr_395 | ExprNode | (unique, 0x10000bf5, 4) (register, 0x4000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5e4670 | 198 |
| expr_397 | ExprNode | (ram, 0xcc3800, 1) (ram, 0xcc3800, 1), (ram, 0xcc3800, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x5e4670 | 199 |
| expr_399 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_400 | StmtNode | load | 0x5e4678 | 200 |
| expr_401 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5e4678 | 201 |
| expr_403 | ExprNode | (unique, 0x10000402, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5e4678 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000402, 8), (const, 0x28, 8) | — | — |
| stmt_406 | StmtNode | load | 0x5e467c | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5e467c | 204 |
| expr_409 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5e467c | 205 |
| expr_411 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x1000041a, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5e467c | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000042a, 8), (const, 0x28, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5e4680 | 207 |
| expr_415 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x3, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5e4680 | 208 |
| expr_417 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5e4680 | 209 |
| expr_419 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x5e4680 | 210 |
| expr_421 | ExprNode | None (ram, 0x5e4740, 1), (unique, 0x30c00, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x5e4680 | 211 |
| expr_423 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5e4680 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5e4684 | 213 |
| expr_427 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5e4684 | 214 |
| expr_429 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5e4684 | 215 |
| expr_431 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x5e4684 | 216 |
| expr_433 | ExprNode | None (ram, 0x5e4848, 1), (unique, 0x30c00, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x5e4694 | 217 |
| expr_435 | ExprNode | (register, 0x5140, 4) (unique, 0x10000d11, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5e4694 | 218 |
| expr_437 | ExprNode | (unique, 0x10000d11, 4) (register, 0x4000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5e4698 | 219 |
| expr_439 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5e469c | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0xcc3280, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5e46a8 | 221 |
| expr_443 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5e46a8 | 222 |
| expr_445 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e44fc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000016d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000016d, 1), (const, 0x0, 1) | inferred |
| 1 | 0x5e44fc | if ((unique, 0x30c00, 1)) goto (ram, 0x5e451c, 1) |  | (ram, 0x5e451c, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x5e44fc | (unique, 0x1000016d, 1) = int_and((ram, 0xcc3800, 1), (const, 0x1, 1)) | (unique, 0x1000016d, 1) | (ram, 0xcc3800, 1), (const, 0x1, 1) | inferred |
| 3 | 0x5e4508 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100001a2, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100001a2, 8) | inferred |
| 4 | 0x5e4508 | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x48, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x48, 4) | inferred |
| 5 | 0x5e4508 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x48, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x48, 4) | inferred |
| 6 | 0x5e4508 | (unique, 0x100001a2, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3800, 8)) | (unique, 0x100001a2, 8) | (const, 0x0, 8), (const, 0xcc3800, 8) | inferred |
| 7 | 0x5e450c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x5e450c | if ((unique, 0x31500, 1)) goto (ram, 0x5e451c, 1) |  | (ram, 0x5e451c, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x5e4518 | (ram, 0x32b5b0, 8)((unique, 0x100001aa, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100001aa, 8) | inferred |
| 10 | 0x5e4518 | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x54, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x54, 4) | inferred |
| 11 | 0x5e4518 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x54, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x54, 4) | inferred |
| 12 | 0x5e4518 | (unique, 0x100001aa, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3800, 8)) | (unique, 0x100001aa, 8) | (const, 0x0, 8), (const, 0xcc3800, 8) | inferred |
| 13 | 0x5e451c | (ram, 0xcc3800, 1) = phi((ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0xcc3800, 1)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0xcc3800, 1) | inferred |
| 14 | 0x5e451c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 15 | 0x5e4520 | (stack, 0xffffffffffffff88, 4) = copy((const, 0xbf800000, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0xbf800000, 4) | inferred |
| 16 | 0x5e4520 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0xbf800000, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0xbf800000, 4) | inferred |
| 17 | 0x5e4524 | (unique, 0x100009ec, 8) = *((const, 0x1b1, 4)) | (unique, 0x100009ec, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x5e4524 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5e4524 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ca, 8), (const, 0x28, 8) | inferred |
| 20 | 0x5e4528 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000016e, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000016e, 1), (const, 0x0, 8) | inferred |
| 21 | 0x5e4528 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e4670, 1) |  | (ram, 0x5e4670, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x5e4528 | (unique, 0x1000016e, 1) = int_and((unique, 0x10000ba4, 8), (const, 0x1, 8)) | (unique, 0x1000016e, 1) | (unique, 0x10000ba4, 8), (const, 0x1, 8) | inferred |
| 23 | 0x5e4528 | (unique, 0x10000ba4, 8) = cast((unique, 0x100009ec, 8)) | (unique, 0x10000ba4, 8) | (unique, 0x100009ec, 8) | inferred |
| 24 | 0x5e4530 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x5e4530 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 26 | 0x5e4530 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5e4530 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e2, 8), (const, 0x32, 8) | inferred |
| 28 | 0x5e4538 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 29 | 0x5e4540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x5e4540 | (unique, 0x10000192, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000192, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 31 | 0x5e4540 | (unique, 0xe300, 8) = ptradd((unique, 0x10000192, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000192, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 32 | 0x5e4544 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x5e4544 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 34 | 0x5e4548 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x5e4548 | (unique, 0x10000993, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000993, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5e4548 | (unique, 0x100009a3, 8) = ptrsub((unique, 0x10000993, 8), (const, 0x18, 8)) | (unique, 0x100009a3, 8) | (unique, 0x10000993, 8), (const, 0x18, 8) | inferred |
| 37 | 0x5e4548 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009a3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100009a3, 8), (const, 0xc, 8) | inferred |
| 38 | 0x5e454c | (ram, 0x331810, 8)((unique, 0x10000bac, 8), (unique, 0x23700, 8)) |  | (ram, 0x331810, 8), (unique, 0x10000bac, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x5e454c | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x80, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x80, 4) | inferred |
| 40 | 0x5e454c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x80, 4) | inferred |
| 41 | 0x5e454c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x80, 4) | inferred |
| 42 | 0x5e454c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x80, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x80, 4) | inferred |
| 43 | 0x5e454c | (unique, 0x10000bac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000bac, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x5e4564 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x5e4568 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5e4568 | (unique, 0x23700, 8) = ptradd((unique, 0x1000020a, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020a, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 47 | 0x5e456c | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 48 | 0x5e4574 | branch((ram, 0x5e457c, 1)) |  | (ram, 0x5e457c, 1) | inferred |
| 49 | 0x5e4574 | (unique, 0x10000b8c, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000b8c, 8) | (register, 0x40c0, 8) | inferred |
| 50 | 0x5e4574 | (unique, 0x10000b9c, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000b9c, 4) | (register, 0x4040, 4) | inferred |
| 51 | 0x5e457c | (unique, 0x7a800, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 52 | 0x5e457c | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 53 | 0x5e457c | (register, 0x40c0, 8) = phi((unique, 0x10000b8c, 8), (unique, 0x10000b94, 8)) | (register, 0x40c0, 8) | (unique, 0x10000b8c, 8), (unique, 0x10000b94, 8) | inferred |
| 54 | 0x5e457c | (register, 0x4040, 4) = phi((unique, 0x10000b9c, 4), (unique, 0x10000ba0, 4)) | (register, 0x4040, 4) | (unique, 0x10000b9c, 4), (unique, 0x10000ba0, 4) | inferred |
| 55 | 0x5e457c | (ram, 0xcc3800, 1) = phi((ram, 0xcc3800, 1), (unique, 0x1000096b, 1)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (unique, 0x1000096b, 1) | inferred |
| 56 | 0x5e457c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (unique, 0x1000096c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (unique, 0x1000096c, 4) | inferred |
| 57 | 0x5e457c | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (unique, 0x10000970, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (unique, 0x10000970, 4) | inferred |
| 58 | 0x5e457c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (unique, 0x10000974, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (unique, 0x10000974, 2) | inferred |
| 59 | 0x5e4580 | if ((register, 0x108, 1)) goto (ram, 0x5e4594, 1) |  | (ram, 0x5e4594, 1), (register, 0x108, 1) | inferred |
| 60 | 0x5e4580 | (unique, 0x10000b7c, 8) = copy((unique, 0x10000bb4, 8)) | (unique, 0x10000b7c, 8) | (unique, 0x10000bb4, 8) | inferred |
| 61 | 0x5e4580 | (unique, 0x10000bb4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000bb4, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 62 | 0x5e4584 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 63 | 0x5e4588 | if ((register, 0x108, 1)) goto (ram, 0x5e459c, 1) |  | (ram, 0x5e459c, 1), (register, 0x108, 1) | inferred |
| 64 | 0x5e4588 | (unique, 0x10000b84, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b84, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x5e458c | (unique, 0x31300, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 66 | 0x5e458c | if ((unique, 0x31300, 1)) goto (ram, 0x5e45a0, 1) |  | (ram, 0x5e45a0, 1), (unique, 0x31300, 1) | inferred |
| 67 | 0x5e458c | (unique, 0x10000b74, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000b74, 8) | (register, 0x40c0, 8) | inferred |
| 68 | 0x5e45a0 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x100009cc, 8) | exact |
| 69 | 0x5e45a0 | (register, 0x40c0, 8) = phi((unique, 0x10000b74, 8), (unique, 0x10000b7c, 8), (unique, 0x10000b84, 8)) | (register, 0x40c0, 8) | (unique, 0x10000b74, 8), (unique, 0x10000b7c, 8), (unique, 0x10000b... | inferred |
| 70 | 0x5e45a0 | (unique, 0x10000222, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5e45a0 | (unique, 0x10000bbc, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x10000bbc, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5e45a0 | (unique, 0x100009cc, 8) = ptrsub((unique, 0x100009bb, 8), (const, 0x0, 8)) | (unique, 0x100009cc, 8) | (unique, 0x100009bb, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5e45a0 | (unique, 0x100009bb, 8) = cast((unique, 0x10000bbc, 8)) | (unique, 0x100009bb, 8) | (unique, 0x10000bbc, 8) | inferred |
| 74 | 0x5e45a8 | (unique, 0x1000096a, 1) = int_notequal((unique, 0x10000962, 8), (const, 0x0, 8)) | (unique, 0x1000096a, 1) | (unique, 0x10000962, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5e45a8 | if ((unique, 0x1000096a, 1)) goto (ram, 0x5e457c, 1) |  | (ram, 0x5e457c, 1), (unique, 0x1000096a, 1) | inferred |
| 76 | 0x5e45a8 | (unique, 0x10000962, 8) = phi((register, 0x40d8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000962, 8) | (register, 0x40d8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 77 | 0x5e45a8 | (unique, 0x1000096b, 1) = phi((ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (unique, 0x1000097f, 1), (unique, 0x1000097f, 1), (unique, 0x1000096b, 1)) | (unique, 0x1000096b, 1) | (ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0... | inferred |
| 78 | 0x5e45a8 | (unique, 0x1000096c, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (unique, 0x10000980, 4), (unique, 0x10000980, 4), (unique, 0x1000096c, 4)) | (unique, 0x1000096c, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 79 | 0x5e45a8 | (unique, 0x10000970, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (unique, 0x10000984, 4), (unique, 0x10000984, 4), (unique, 0x10000970, 4)) | (unique, 0x10000970, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 80 | 0x5e45a8 | (unique, 0x10000974, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (unique, 0x10000988, 2), (unique, 0x10000988, 2), (unique, 0x10000974, 2)) | (unique, 0x10000974, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 81 | 0x5e45a8 | (unique, 0x10000b94, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000b94, 8) | (register, 0x40c0, 8) | inferred |
| 82 | 0x5e45a8 | (unique, 0x10000ba0, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x10000ba0, 4) | (unique, 0x7a800, 4) | inferred |
| 83 | 0x5e45ac | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 84 | 0x5e45ac | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 85 | 0x5e45ac | (unique, 0x1000022a, 8) = ptrsub((unique, 0x10000962, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000962, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5e45ac | (unique, 0x48500, 8) = ptrsub((unique, 0x10000962, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000962, 8), (const, 0x8, 8) | inferred |
| 87 | 0x5e45b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x5e45b0 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 89 | 0x5e45b0 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5e45b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024a, 8), (const, 0x5a, 8) | inferred |
| 91 | 0x5e45b4 | (unique, 0x24300, 1) = int_and((unique, 0x10000bc4, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000bc4, 1), (const, 0x7, 1) | inferred |
| 92 | 0x5e45b4 | (unique, 0x10000bc4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000bc4, 1) | (unique, 0x4a100, 1) | inferred |
| 93 | 0x5e45b8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 94 | 0x5e45bc | if ((register, 0x108, 1)) goto (ram, 0x5e45c8, 1) |  | (ram, 0x5e45c8, 1), (register, 0x108, 1) | inferred |
| 95 | 0x5e45c0 | (unique, 0x100009f4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100009f4, 8) | (const, 0x1b1, 4), (unique, 0x10000282, 8) | exact |
| 96 | 0x5e45c0 | (unique, 0x10000262, 8) = ptrsub((unique, 0x48400, 8), (const, 0x198, 8)) | (unique, 0x10000262, 8) | (unique, 0x48400, 8), (const, 0x198, 8) | inferred |
| 97 | 0x5e45c0 | (unique, 0x10000272, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5e45c0 | (unique, 0x10000282, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x8, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000272, 8), (const, 0x8, 8) | inferred |
| 99 | 0x5e45c4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000016f, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000016f, 1), (const, 0x0, 8) | inferred |
| 100 | 0x5e45c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e45d4, 1) |  | (ram, 0x5e45d4, 1), (unique, 0x30c00, 1) | inferred |
| 101 | 0x5e45c4 | (unique, 0x1000016f, 1) = int_and((unique, 0x10000bc5, 8), (const, 0x10000000000, 8)) | (unique, 0x1000016f, 1) | (unique, 0x10000bc5, 8), (const, 0x10000000000, 8) | inferred |
| 102 | 0x5e45c4 | (unique, 0x10000bc5, 8) = cast((unique, 0x100009f4, 8)) | (unique, 0x10000bc5, 8) | (unique, 0x100009f4, 8) | inferred |
| 103 | 0x5e45c8 | (register, 0x108, 1) = int_equal((unique, 0x48400, 8), (unique, 0x10000bcd, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (unique, 0x10000bcd, 8) | inferred |
| 104 | 0x5e45c8 | (unique, 0x10000bcd, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000bcd, 8) | (register, 0x4000, 8) | inferred |
| 105 | 0x5e45cc | if ((register, 0x108, 1)) goto (ram, 0x5e4614, 1) |  | (ram, 0x5e4614, 1), (register, 0x108, 1) | inferred |
| 106 | 0x5e45d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x5e45d4 | (unique, 0x10000292, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5e45d4 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5e45d4 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100002a2, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5e45d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b2, 8), (const, 0x18, 8) | inferred |
| 111 | 0x5e45d8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5e45d8 | if ((unique, 0x31600, 1)) goto (ram, 0x5e45e8, 1) |  | (ram, 0x5e45e8, 1), (unique, 0x31600, 1) | inferred |
| 113 | 0x5e45ec | (ram, 0x325610, 8)((unique, 0x10000bd5, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000bd5, 8) | inferred |
| 114 | 0x5e45ec | (ram, 0xcc3800, 1) = indirect((unique, 0x1000096b, 1), (const, 0x3f8, 4)) | (ram, 0xcc3800, 1) | (unique, 0x1000096b, 1), (const, 0x3f8, 4) | inferred |
| 115 | 0x5e45ec | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x1000096c, 4), (const, 0x3f8, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000096c, 4), (const, 0x3f8, 4) | inferred |
| 116 | 0x5e45ec | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x10000970, 4), (const, 0x3f8, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000970, 4), (const, 0x3f8, 4) | inferred |
| 117 | 0x5e45ec | (ram, 0xd18350, 2) = indirect((unique, 0x10000974, 2), (const, 0x3f8, 4)) | (ram, 0xd18350, 2) | (unique, 0x10000974, 2), (const, 0x3f8, 4) | inferred |
| 118 | 0x5e45ec | (unique, 0x10000bd5, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000bd5, 8) | (unique, 0x48400, 8) | inferred |
| 119 | 0x5e45f0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x5e45f0 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5e45f0 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 122 | 0x5e45f0 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5e45f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ea, 8), (const, 0x18, 8) | inferred |
| 124 | 0x5e45f4 | (unique, 0x10000302, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5e45f4 | (unique, 0x10000312, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5e45f4 | (unique, 0x10000322, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5e45f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000322, 8), (const, 0x8, 8) | inferred |
| 128 | 0x5e45f8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 129 | 0x5e45f8 | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x403, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x403, 4) | inferred |
| 130 | 0x5e45f8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x403, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x403, 4) | inferred |
| 131 | 0x5e45f8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x403, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x403, 4) | inferred |
| 132 | 0x5e45f8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x403, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x403, 4) | inferred |
| 133 | 0x5e45fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x5e45fc | (unique, 0x1000033a, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5e45fc | (unique, 0x1000034a, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5e45fc | (unique, 0x1000035a, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x1000034a, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5e45fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035a, 8), (const, 0x18, 8) | inferred |
| 138 | 0x5e4600 | (unique, 0x1000097e, 1) = int_notequal((unique, 0x48400, 8), (unique, 0x10000bdd, 8)) | (unique, 0x1000097e, 1) | (unique, 0x48400, 8), (unique, 0x10000bdd, 8) | inferred |
| 139 | 0x5e4600 | (unique, 0x10000bdd, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000bdd, 8) | (register, 0x4000, 8) | inferred |
| 140 | 0x5e4604 | if ((unique, 0x1000097e, 1)) goto (ram, 0x5e4668, 1) |  | (ram, 0x5e4668, 1), (unique, 0x1000097e, 1) | inferred |
| 141 | 0x5e4604 | (unique, 0x10000976, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000976, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 142 | 0x5e4604 | (unique, 0x1000097f, 1) = phi((ram, 0xcc3800, 1), (unique, 0x1000096b, 1)) | (unique, 0x1000097f, 1) | (ram, 0xcc3800, 1), (unique, 0x1000096b, 1) | inferred |
| 143 | 0x5e4604 | (unique, 0x10000980, 4) = phi((stack, 0xffffffffffffff88, 4), (unique, 0x1000096c, 4)) | (unique, 0x10000980, 4) | (stack, 0xffffffffffffff88, 4), (unique, 0x1000096c, 4) | inferred |
| 144 | 0x5e4604 | (unique, 0x10000984, 4) = phi((stack, 0xffffffffffffff8c, 4), (unique, 0x10000970, 4)) | (unique, 0x10000984, 4) | (stack, 0xffffffffffffff8c, 4), (unique, 0x10000970, 4) | inferred |
| 145 | 0x5e4604 | (unique, 0x10000988, 2) = phi((ram, 0xd18350, 2), (unique, 0x10000974, 2)) | (unique, 0x10000988, 2) | (ram, 0xd18350, 2), (unique, 0x10000974, 2) | inferred |
| 146 | 0x5e4608 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x5e4608 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000976, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000976, 8), (const, 0x28, 8) | inferred |
| 148 | 0x5e460c | (register, 0x100, 1) = float_lessequal((const, 0x3f28f5c3, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f28f5c3, 4), (register, 0x5000, 4) | inferred |
| 149 | 0x5e4610 | if ((register, 0x100, 1)) goto (ram, 0x5e4668, 1) |  | (ram, 0x5e4668, 1), (register, 0x100, 1) | inferred |
| 150 | 0x5e4614 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 151 | 0x5e4614 | (ram, 0xcc3800, 1) = phi((unique, 0x1000096b, 1), (unique, 0x1000097f, 1)) | (ram, 0xcc3800, 1) | (unique, 0x1000096b, 1), (unique, 0x1000097f, 1) | inferred |
| 152 | 0x5e4614 | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x1000096c, 4), (unique, 0x10000980, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000096c, 4), (unique, 0x10000980, 4) | inferred |
| 153 | 0x5e4614 | (stack, 0xffffffffffffff8c, 4) = phi((unique, 0x10000970, 4), (unique, 0x10000984, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000970, 4), (unique, 0x10000984, 4) | inferred |
| 154 | 0x5e4614 | (ram, 0xd18350, 2) = phi((unique, 0x10000974, 2), (unique, 0x10000988, 2)) | (ram, 0xd18350, 2) | (unique, 0x10000974, 2), (unique, 0x10000988, 2) | inferred |
| 155 | 0x5e4614 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5e4614 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x1000037a, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5e4614 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000038a, 8), (const, 0x48, 8) | inferred |
| 158 | 0x5e461c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 159 | 0x5e4620 | if ((register, 0x108, 1)) goto (ram, 0x5e4668, 1) |  | (ram, 0x5e4668, 1), (register, 0x108, 1) | inferred |
| 160 | 0x5e4624 | (unique, 0x100009fc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100009fc, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 161 | 0x5e4624 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 162 | 0x5e4624 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x100003a2, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5e4624 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b2, 8), (const, 0x28, 8) | inferred |
| 164 | 0x5e4628 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000170, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000170, 1), (const, 0x0, 8) | inferred |
| 165 | 0x5e4628 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e4668, 1) |  | (ram, 0x5e4668, 1), (unique, 0x30c00, 1) | inferred |
| 166 | 0x5e4628 | (unique, 0x10000170, 1) = int_and((unique, 0x10000be5, 8), (const, 0x1, 8)) | (unique, 0x10000170, 1) | (unique, 0x10000be5, 8), (const, 0x1, 8) | inferred |
| 167 | 0x5e4628 | (unique, 0x10000be5, 8) = cast((unique, 0x100009fc, 8)) | (unique, 0x10000be5, 8) | (unique, 0x100009fc, 8) | inferred |
| 168 | 0x5e462c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 169 | 0x5e4638 | (register, 0x4000, 1) = (ram, 0x31d990, 8)((unique, 0x10000bed, 8), (unique, 0x23700, 8), (register, 0x5100, 4)) | (register, 0x4000, 1) | (ram, 0x31d990, 8), (unique, 0x10000bed, 8), (unique, 0x23700, 8), ... | inferred |
| 170 | 0x5e4638 | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x14a, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x14a, 4) | inferred |
| 171 | 0x5e4638 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x14a, 4) | inferred |
| 172 | 0x5e4638 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x14a, 4) | inferred |
| 173 | 0x5e4638 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x14a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x14a, 4) | inferred |
| 174 | 0x5e4638 | (unique, 0x10000bed, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000bed, 8) | (unique, 0x48400, 8) | inferred |
| 175 | 0x5e463c | if ((unique, 0x100009e7, 1)) goto (ram, 0x5e4668, 1) |  | (ram, 0x5e4668, 1), (unique, 0x100009e7, 1) | inferred |
| 176 | 0x5e463c | (unique, 0x100009e7, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100009e7, 1) | (register, 0x4000, 1) | inferred |
| 177 | 0x5e4650 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 178 | 0x5e4650 | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x158, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x158, 4) | inferred |
| 179 | 0x5e4650 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x158, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x158, 4) | inferred |
| 180 | 0x5e4650 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 181 | 0x5e4650 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x100003d2, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5e4650 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003e2, 8), (const, 0x48, 8) | inferred |
| 183 | 0x5e4654 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100009d4, 8) | exact |
| 184 | 0x5e4654 | (unique, 0x100003fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x5e4654 | (unique, 0x100009c3, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x0, 8)) | (unique, 0x100009c3, 8) | (unique, 0x100003fa, 8), (const, 0x0, 8) | inferred |
| 186 | 0x5e4654 | (unique, 0x100009d4, 8) = ptrsub((unique, 0x100009c3, 8), (const, 0x0, 8)) | (unique, 0x100009d4, 8) | (unique, 0x100009c3, 8), (const, 0x0, 8) | inferred |
| 187 | 0x5e4658 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x5e4658 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 189 | 0x5e465c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x48400, 8), (unique, 0x1000019a, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48400, 8),... | inferred |
| 190 | 0x5e465c | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x15f, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x15f, 4) | inferred |
| 191 | 0x5e465c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x15f, 4) | inferred |
| 192 | 0x5e465c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x15f, 4) | inferred |
| 193 | 0x5e465c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x15f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x15f, 4) | inferred |
| 194 | 0x5e465c | (unique, 0x1000019a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3280, 8)) | (unique, 0x1000019a, 8) | (const, 0x0, 8), (const, 0xcc3280, 8) | inferred |
| 195 | 0x5e4664 | (unique, 0x2800, 1) = int_sless((unique, 0x10000bf5, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (unique, 0x10000bf5, 4), (const, 0x1, 4) | inferred |
| 196 | 0x5e4664 | if ((unique, 0x2800, 1)) goto (ram, 0x5e4678, 1) |  | (ram, 0x5e4678, 1), (unique, 0x2800, 1) | inferred |
| 197 | 0x5e4664 | (unique, 0x10000bf5, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000bf5, 4) | (register, 0x4000, 4) | inferred |
| 198 | 0x5e4670 | (ram, 0xcc3800, 1) = phi((ram, 0xcc3800, 1), (ram, 0xcc3800, 1)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (ram, 0xcc3800, 1) | inferred |
| 199 | 0x5e4670 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 200 | 0x5e4678 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x5e4678 | (unique, 0x10000402, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x5e4678 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000402, 8), (const, 0x28, 8) | inferred |
| 203 | 0x5e467c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x5e467c | (unique, 0x1000041a, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 205 | 0x5e467c | (unique, 0x1000042a, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x1000041a, 8), (const, 0x0, 8) | inferred |
| 206 | 0x5e467c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000042a, 8), (const, 0x28, 8) | inferred |
| 207 | 0x5e4680 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x3, 4) | inferred |
| 208 | 0x5e4680 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 209 | 0x5e4680 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 210 | 0x5e4680 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e4740, 1) |  | (ram, 0x5e4740, 1), (unique, 0x30c00, 1) | inferred |
| 211 | 0x5e4680 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 212 | 0x5e4680 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 213 | 0x5e4684 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 214 | 0x5e4684 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 215 | 0x5e4684 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 216 | 0x5e4684 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e4848, 1) |  | (ram, 0x5e4848, 1), (unique, 0x30c00, 1) | inferred |
| 217 | 0x5e4694 | (register, 0x5140, 4) = int2float((unique, 0x10000d11, 4)) | (register, 0x5140, 4) | (unique, 0x10000d11, 4) | inferred |
| 218 | 0x5e4694 | (unique, 0x10000d11, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000d11, 4) | (register, 0x4000, 4) | inferred |
| 219 | 0x5e4698 | (register, 0x40b8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 220 | 0x5e469c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3280, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xcc3280, 8) | inferred |
| 221 | 0x5e46a8 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 222 | 0x5e46a8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 223 | 0x5e46a8 | (ram, 0xcc3800, 1) = phi((ram, 0xcc3800, 1), (ram, 0xcc3800, 1)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (ram, 0xcc3800, 1) | inferred |
| 224 | 0x5e46a8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 225 | 0x5e46a8 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 226 | 0x5e46a8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 227 | 0x5e46a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 228 | 0x5e46ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 229 | 0x5e46bc | (register, 0x4000, 1) = (ram, 0x5e583c, 8)((register, 0x4000, 8), (unique, 0x10000d15, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x5e583c, 8), (register, 0x4000, 8), (unique, 0x10000d15, 8),... | inferred |
| 230 | 0x5e46bc | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x1a9, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x1a9, 4) | inferred |
| 231 | 0x5e46bc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1a9, 4) | inferred |
| 232 | 0x5e46bc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1a9, 4) | inferred |
| 233 | 0x5e46bc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1a9, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1a9, 4) | inferred |
| 234 | 0x5e46bc | (unique, 0x10000d15, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 4)) | (unique, 0x10000d15, 8) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 235 | 0x5e46c0 | if ((register, 0x4000, 1)) goto (ram, 0x5e4730, 1) |  | (ram, 0x5e4730, 1), (register, 0x4000, 1) | inferred |
| 236 | 0x5e46d8 | (ram, 0x5e0c94, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff8c, 4), (unique, 0x10000d1d, 8), (register, 0x40a8, 8), (const, 0x3f800000, 4)) |  | (ram, 0x5e0c94, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 237 | 0x5e46d8 | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x1bc, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x1bc, 4) | inferred |
| 238 | 0x5e46d8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1bc, 4) | inferred |
| 239 | 0x5e46d8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1bc, 4) | inferred |
| 240 | 0x5e46d8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1bc, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1bc, 4) | inferred |
| 241 | 0x5e46d8 | (unique, 0x10000d1d, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000d1d, 8) | (unique, 0x48400, 8) | inferred |
| 242 | 0x5e46f0 | (ram, 0x5e0c94, 8)((unique, 0x10000d25, 8), (stack, 0xffffffffffffff88, 4), (unique, 0x10000d2d, 8), (register, 0x40a8, 8), (const, 0xbf800000, 4)) |  | (ram, 0x5e0c94, 8), (unique, 0x10000d25, 8), (stack, 0xffffffffffff... | inferred |
| 243 | 0x5e46f0 | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x1ca, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x1ca, 4) | inferred |
| 244 | 0x5e46f0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ca, 4) | inferred |
| 245 | 0x5e46f0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1ca, 4) | inferred |
| 246 | 0x5e46f0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1ca, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1ca, 4) | inferred |
| 247 | 0x5e46f0 | (unique, 0x10000d25, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 4)) | (unique, 0x10000d25, 8) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 248 | 0x5e46f0 | (unique, 0x10000d2d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000d2d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 249 | 0x5e46fc | (register, 0x5000, 4) = (ram, 0x31d780, 8)((unique, 0x100001b2, 8), (register, 0x40a8, 8)) | (register, 0x5000, 4) | (ram, 0x31d780, 8), (unique, 0x100001b2, 8), (register, 0x40a8, 8) | inferred |
| 250 | 0x5e46fc | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x1ce, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x1ce, 4) | inferred |
| 251 | 0x5e46fc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ce, 4) | inferred |
| 252 | 0x5e46fc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1ce, 4) | inferred |
| 253 | 0x5e46fc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1ce, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1ce, 4) | inferred |
| 254 | 0x5e46fc | (unique, 0x100001b2, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001b2, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 255 | 0x5e4700 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 256 | 0x5e4710 | (register, 0x4000, 1) = (ram, 0x5e9248, 8)((register, 0x4000, 8), (unique, 0x10000d35, 8), (register, 0x5000, 4), (register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x5e9248, 8), (register, 0x4000, 8), (unique, 0x10000d35, 8),... | inferred |
| 257 | 0x5e4710 | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x1d8, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x1d8, 4) | inferred |
| 258 | 0x5e4710 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1d8, 4) | inferred |
| 259 | 0x5e4710 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1d8, 4) | inferred |
| 260 | 0x5e4710 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1d8, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1d8, 4) | inferred |
| 261 | 0x5e4710 | (unique, 0x10000d35, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 4)) | (unique, 0x10000d35, 8) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 262 | 0x5e4714 | if ((register, 0x4000, 1)) goto (ram, 0x5e4730, 1) |  | (ram, 0x5e4730, 1), (register, 0x4000, 1) | inferred |
| 263 | 0x5e4718 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x5e4718 | (unique, 0x10000452, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x5e4718 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000452, 8), (const, 0x28, 8) | inferred |
| 266 | 0x5e471c | (register, 0x4040, 8) = int_or((unique, 0x10000d3d, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000d3d, 8), (const, 0x8, 8) | inferred |
| 267 | 0x5e471c | (unique, 0x10000d3d, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000d3d, 8) | (register, 0x4040, 8) | inferred |
| 268 | 0x5e4720 | *((unique, 0xc200, 8)) = (unique, 0x10000d45, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d45, 8) | exact |
| 269 | 0x5e4720 | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x1e2, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x1e2, 4) | inferred |
| 270 | 0x5e4720 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1e2, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1e2, 4) | inferred |
| 271 | 0x5e4720 | (unique, 0x1000046a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x5e4720 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000046a, 8), (const, 0x28, 8) | inferred |
| 273 | 0x5e4720 | (unique, 0x10000d45, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000d45, 8) | (register, 0x4040, 8) | inferred |
| 274 | 0x5e4724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x5e4724 | (unique, 0x10000482, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 276 | 0x5e4724 | (unique, 0x10000492, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x10000482, 8), (const, 0x0, 8) | inferred |
| 277 | 0x5e4724 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000492, 8), (const, 0x28, 8) | inferred |
| 278 | 0x5e4728 | (register, 0x4040, 8) = int_or((unique, 0x10000d4d, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000d4d, 8), (const, 0x8, 8) | inferred |
| 279 | 0x5e4728 | (unique, 0x10000d4d, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000d4d, 8) | (register, 0x4040, 8) | inferred |
| 280 | 0x5e472c | *((unique, 0xc200, 8)) = (unique, 0x10000d55, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d55, 8) | exact |
| 281 | 0x5e472c | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x1e7, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x1e7, 4) | inferred |
| 282 | 0x5e472c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1e7, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1e7, 4) | inferred |
| 283 | 0x5e472c | (unique, 0x100004aa, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 284 | 0x5e472c | (unique, 0x100004ba, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x100004aa, 8), (const, 0x0, 8) | inferred |
| 285 | 0x5e472c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ba, 8), (const, 0x28, 8) | inferred |
| 286 | 0x5e472c | (unique, 0x10000d55, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000d55, 8) | (register, 0x4040, 8) | inferred |
| 287 | 0x5e4730 | (register, 0x40b8, 8) = (register, 0x40b8, 8) - (const, 0x1, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 288 | 0x5e4730 | (ram, 0xcc3800, 1) = phi((ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0xcc3800, 1)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0xcc3800, 1) | inferred |
| 289 | 0x5e4730 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 290 | 0x5e4730 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 291 | 0x5e4730 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 292 | 0x5e4734 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 293 | 0x5e4738 | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 294 | 0x5e4738 | if ((unique, 0x31400, 1)) goto (ram, 0x5e46a8, 1) |  | (ram, 0x5e46a8, 1), (unique, 0x31400, 1) | inferred |
| 295 | 0x5e4740 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 296 | 0x5e4740 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 297 | 0x5e4740 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 298 | 0x5e4740 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e496c, 1) |  | (ram, 0x5e496c, 1), (unique, 0x30c00, 1) | inferred |
| 299 | 0x5e4748 | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 300 | 0x5e4748 | (unique, 0x10000a04, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000a04, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 301 | 0x5e4748 | (unique, 0x10000a0c, 8) = ptrsub((unique, 0x10000a04, 8), (const, 0x0, 8)) | (unique, 0x10000a0c, 8) | (unique, 0x10000a04, 8), (const, 0x0, 8) | inferred |
| 302 | 0x5e4748 | (unique, 0x10000a14, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000a14, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 303 | 0x5e4748 | (unique, 0x10000a1c, 8) = ptrsub((unique, 0x10000a14, 8), (const, 0x4, 8)) | (unique, 0x10000a1c, 8) | (unique, 0x10000a14, 8), (const, 0x4, 8) | inferred |
| 304 | 0x5e4748 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 305 | 0x5e4748 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000a0c, 8) | exact |
| 306 | 0x5e4748 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000a1c, 8) | exact |
| 307 | 0x5e474c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 308 | 0x5e474c | (unique, 0x100004ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100004ea, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 309 | 0x5e474c | (unique, 0x100004fa, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (unique, 0x100004ea, 8), (const, 0x0, 8) | inferred |
| 310 | 0x5e474c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fa, 8), (const, 0x8, 8) | inferred |
| 311 | 0x5e4754 | (register, 0x4048, 8) = int_and((unique, 0x10000c19, 8), (const, 0xfffffffffffffff7, 8)) | (register, 0x4048, 8) | (unique, 0x10000c19, 8), (const, 0xfffffffffffffff7, 8) | inferred |
| 312 | 0x5e4754 | (unique, 0x10000c19, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000c19, 8) | (register, 0x4048, 8) | inferred |
| 313 | 0x5e4760 | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 314 | 0x5e4760 | (unique, 0x10000a24, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000a24, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 315 | 0x5e4760 | (unique, 0x10000a2c, 8) = ptrsub((unique, 0x10000a24, 8), (const, 0x0, 8)) | (unique, 0x10000a2c, 8) | (unique, 0x10000a24, 8), (const, 0x0, 8) | inferred |
| 316 | 0x5e4760 | (unique, 0x10000a34, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000a34, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 317 | 0x5e4760 | (unique, 0x10000a3c, 8) = ptrsub((unique, 0x10000a34, 8), (const, 0x4, 8)) | (unique, 0x10000a3c, 8) | (unique, 0x10000a34, 8), (const, 0x4, 8) | inferred |
| 318 | 0x5e4760 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 319 | 0x5e4760 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000a2c, 8) | exact |
| 320 | 0x5e4760 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000a3c, 8) | exact |
| 321 | 0x5e476c | (register, 0x5140, 4) = int2float((unique, 0x10000c21, 4)) | (register, 0x5140, 4) | (unique, 0x10000c21, 4) | inferred |
| 322 | 0x5e476c | (unique, 0x10000c21, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000c21, 4) | (register, 0x4000, 4) | inferred |
| 323 | 0x5e4774 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 324 | 0x5e4774 | (unique, 0x10000522, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000522, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 325 | 0x5e4774 | (unique, 0x10000532, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x10000522, 8), (const, 0x0, 8) | inferred |
| 326 | 0x5e4774 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000532, 8), (const, 0x8, 8) | inferred |
| 327 | 0x5e4778 | (register, 0x40c8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 328 | 0x5e477c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3280, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xcc3280, 8) | inferred |
| 329 | 0x5e4788 | *((unique, 0xcb00, 8)) = (unique, 0x10000c25, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000c25, 8) | exact |
| 330 | 0x5e4788 | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x309, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x309, 4) | inferred |
| 331 | 0x5e4788 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x309, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x309, 4) | inferred |
| 332 | 0x5e4788 | (unique, 0x1000054a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x5e4788 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x28, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000054a, 8), (const, 0x28, 8) | inferred |
| 334 | 0x5e4788 | (unique, 0x10000c25, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000c25, 8) | (register, 0x4048, 8) | inferred |
| 335 | 0x5e478c | *((unique, 0x10000a54, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a54, 8), (const, 0x0, 4) | exact |
| 336 | 0x5e478c | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x30d, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x30d, 4) | inferred |
| 337 | 0x5e478c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x30d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x30d, 4) | inferred |
| 338 | 0x5e478c | (unique, 0x10000a44, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000a44, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 339 | 0x5e478c | (unique, 0x10000a4c, 8) = ptrsub((unique, 0x10000a44, 8), (const, 0x0, 8)) | (unique, 0x10000a4c, 8) | (unique, 0x10000a44, 8), (const, 0x0, 8) | inferred |
| 340 | 0x5e478c | (unique, 0x10000a54, 8) = ptrsub((unique, 0x10000a4c, 8), (const, 0x4, 8)) | (unique, 0x10000a54, 8) | (unique, 0x10000a4c, 8), (const, 0x4, 8) | inferred |
| 341 | 0x5e478c | (unique, 0x10000a5c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000a5c, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 342 | 0x5e478c | (unique, 0x10000a64, 8) = ptrsub((unique, 0x10000a5c, 8), (const, 0x0, 8)) | (unique, 0x10000a64, 8) | (unique, 0x10000a5c, 8), (const, 0x0, 8) | inferred |
| 343 | 0x5e478c | (unique, 0x10000a6c, 8) = ptrsub((unique, 0x10000a64, 8), (const, 0x8, 8)) | (unique, 0x10000a6c, 8) | (unique, 0x10000a64, 8), (const, 0x8, 8) | inferred |
| 344 | 0x5e478c | *((unique, 0x10000a6c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a6c, 8), (const, 0x0, 4) | exact |
| 345 | 0x5e4790 | *((unique, 0x10000a7c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a7c, 8), (const, 0x0, 4) | exact |
| 346 | 0x5e4790 | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x310, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x310, 4) | inferred |
| 347 | 0x5e4790 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x310, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x310, 4) | inferred |
| 348 | 0x5e4790 | (unique, 0x10000a74, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000a74, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 349 | 0x5e4790 | (unique, 0x10000a7c, 8) = ptrsub((unique, 0x10000a74, 8), (const, 0x0, 8)) | (unique, 0x10000a7c, 8) | (unique, 0x10000a74, 8), (const, 0x0, 8) | inferred |
| 350 | 0x5e4790 | (unique, 0x10000a84, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000a84, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 351 | 0x5e4790 | (unique, 0x10000a8c, 8) = ptrsub((unique, 0x10000a84, 8), (const, 0x4, 8)) | (unique, 0x10000a8c, 8) | (unique, 0x10000a84, 8), (const, 0x4, 8) | inferred |
| 352 | 0x5e4790 | *((unique, 0x10000a8c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a8c, 8), (const, 0x0, 4) | exact |
| 353 | 0x5e4794 | *((unique, 0x10000c2d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000c2d, 8), (const, 0x0, 8) | exact |
| 354 | 0x5e4794 | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x313, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x313, 4) | inferred |
| 355 | 0x5e4794 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x313, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x313, 4) | inferred |
| 356 | 0x5e4794 | (unique, 0x10000592, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000592, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 357 | 0x5e4794 | (unique, 0x100005a2, 8) = ptrsub((unique, 0x10000592, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (unique, 0x10000592, 8), (const, 0x0, 8) | inferred |
| 358 | 0x5e4794 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005a2, 8), (const, 0x8, 8) | inferred |
| 359 | 0x5e4794 | (unique, 0x10000c2d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000c2d, 8) | (unique, 0xc200, 8) | inferred |
| 360 | 0x5e47a0 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 361 | 0x5e47a0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 362 | 0x5e47a0 | (ram, 0xcc3800, 1) = phi((ram, 0xcc3800, 1), (ram, 0xcc3800, 1)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (ram, 0xcc3800, 1) | inferred |
| 363 | 0x5e47a0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 364 | 0x5e47a0 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 365 | 0x5e47a0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 366 | 0x5e47a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 367 | 0x5e47a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 368 | 0x5e47b4 | (register, 0x4000, 1) = (ram, 0x5e583c, 8)((register, 0x4000, 8), (unique, 0x10000c35, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x5e583c, 8), (register, 0x4000, 8), (unique, 0x10000c35, 8),... | inferred |
| 369 | 0x5e47b4 | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x32d, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x32d, 4) | inferred |
| 370 | 0x5e47b4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x32d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x32d, 4) | inferred |
| 371 | 0x5e47b4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x32d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x32d, 4) | inferred |
| 372 | 0x5e47b4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x32d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x32d, 4) | inferred |
| 373 | 0x5e47b4 | (unique, 0x10000c35, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 4)) | (unique, 0x10000c35, 8) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 374 | 0x5e47b8 | if ((register, 0x4000, 1)) goto (ram, 0x5e4828, 1) |  | (ram, 0x5e4828, 1), (register, 0x4000, 1) | inferred |
| 375 | 0x5e47d0 | (ram, 0x5e0c94, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff8c, 4), (unique, 0x10000c3d, 8), (register, 0x40a8, 8), (const, 0x3f800000, 4)) |  | (ram, 0x5e0c94, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 376 | 0x5e47d0 | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x340, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x340, 4) | inferred |
| 377 | 0x5e47d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x340, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x340, 4) | inferred |
| 378 | 0x5e47d0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x340, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x340, 4) | inferred |
| 379 | 0x5e47d0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x340, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x340, 4) | inferred |
| 380 | 0x5e47d0 | (unique, 0x10000c3d, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000c3d, 8) | (unique, 0x48400, 8) | inferred |
| 381 | 0x5e47e8 | (ram, 0x5e0c94, 8)((unique, 0x10000c45, 8), (stack, 0xffffffffffffff88, 4), (unique, 0x10000c4d, 8), (register, 0x40a8, 8), (const, 0xbf800000, 4)) |  | (ram, 0x5e0c94, 8), (unique, 0x10000c45, 8), (stack, 0xffffffffffff... | inferred |
| 382 | 0x5e47e8 | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x34e, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x34e, 4) | inferred |
| 383 | 0x5e47e8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x34e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x34e, 4) | inferred |
| 384 | 0x5e47e8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x34e, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x34e, 4) | inferred |
| 385 | 0x5e47e8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x34e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x34e, 4) | inferred |
| 386 | 0x5e47e8 | (unique, 0x10000c45, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 4)) | (unique, 0x10000c45, 8) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 387 | 0x5e47e8 | (unique, 0x10000c4d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c4d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 388 | 0x5e47f4 | (register, 0x5000, 4) = (ram, 0x31d780, 8)((unique, 0x100001ba, 8), (register, 0x40a8, 8)) | (register, 0x5000, 4) | (ram, 0x31d780, 8), (unique, 0x100001ba, 8), (register, 0x40a8, 8) | inferred |
| 389 | 0x5e47f4 | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x352, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x352, 4) | inferred |
| 390 | 0x5e47f4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x352, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x352, 4) | inferred |
| 391 | 0x5e47f4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x352, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x352, 4) | inferred |
| 392 | 0x5e47f4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x352, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x352, 4) | inferred |
| 393 | 0x5e47f4 | (unique, 0x100001ba, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001ba, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 394 | 0x5e47f8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 395 | 0x5e4808 | (register, 0x4000, 1) = (ram, 0x5e9248, 8)((register, 0x4000, 8), (unique, 0x10000c55, 8), (register, 0x5000, 4), (register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x5e9248, 8), (register, 0x4000, 8), (unique, 0x10000c55, 8),... | inferred |
| 396 | 0x5e4808 | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x35c, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x35c, 4) | inferred |
| 397 | 0x5e4808 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x35c, 4) | inferred |
| 398 | 0x5e4808 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x35c, 4) | inferred |
| 399 | 0x5e4808 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x35c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x35c, 4) | inferred |
| 400 | 0x5e4808 | (unique, 0x10000c55, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 4)) | (unique, 0x10000c55, 8) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 401 | 0x5e480c | if ((register, 0x4000, 1)) goto (ram, 0x5e4828, 1) |  | (ram, 0x5e4828, 1), (register, 0x4000, 1) | inferred |
| 402 | 0x5e4810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 403 | 0x5e4810 | (unique, 0x100005ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x5e4810 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ca, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ca, 8), (const, 0x28, 8) | inferred |
| 405 | 0x5e4814 | (register, 0x4040, 8) = int_or((unique, 0x10000c5d, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000c5d, 8), (const, 0x8, 8) | inferred |
| 406 | 0x5e4814 | (unique, 0x10000c5d, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c5d, 8) | (register, 0x4040, 8) | inferred |
| 407 | 0x5e4818 | *((unique, 0xc200, 8)) = (unique, 0x10000c65, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c65, 8) | exact |
| 408 | 0x5e4818 | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x366, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x366, 4) | inferred |
| 409 | 0x5e4818 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x366, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x366, 4) | inferred |
| 410 | 0x5e4818 | (unique, 0x100005e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 411 | 0x5e4818 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005e2, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e2, 8), (const, 0x28, 8) | inferred |
| 412 | 0x5e4818 | (unique, 0x10000c65, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c65, 8) | (register, 0x4040, 8) | inferred |
| 413 | 0x5e481c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 414 | 0x5e481c | (unique, 0x100005fa, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100005fa, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 415 | 0x5e481c | (unique, 0x1000060a, 8) = ptrsub((unique, 0x100005fa, 8), (const, 0x0, 8)) | (unique, 0x1000060a, 8) | (unique, 0x100005fa, 8), (const, 0x0, 8) | inferred |
| 416 | 0x5e481c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000060a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000060a, 8), (const, 0x28, 8) | inferred |
| 417 | 0x5e4820 | (register, 0x4040, 8) = int_or((unique, 0x10000c6d, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000c6d, 8), (const, 0x8, 8) | inferred |
| 418 | 0x5e4820 | (unique, 0x10000c6d, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c6d, 8) | (register, 0x4040, 8) | inferred |
| 419 | 0x5e4824 | *((unique, 0xc200, 8)) = (unique, 0x10000c75, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c75, 8) | exact |
| 420 | 0x5e4824 | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x36b, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x36b, 4) | inferred |
| 421 | 0x5e4824 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x36b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x36b, 4) | inferred |
| 422 | 0x5e4824 | (unique, 0x10000622, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000622, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 423 | 0x5e4824 | (unique, 0x10000632, 8) = ptrsub((unique, 0x10000622, 8), (const, 0x0, 8)) | (unique, 0x10000632, 8) | (unique, 0x10000622, 8), (const, 0x0, 8) | inferred |
| 424 | 0x5e4824 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000632, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000632, 8), (const, 0x28, 8) | inferred |
| 425 | 0x5e4824 | (unique, 0x10000c75, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c75, 8) | (register, 0x4040, 8) | inferred |
| 426 | 0x5e4828 | (register, 0x40c8, 8) = (register, 0x40c8, 8) - (const, 0x1, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 427 | 0x5e4828 | (ram, 0xcc3800, 1) = phi((ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0xcc3800, 1)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (ram, 0xcc3800, 1), (ram, 0xcc3800, 1) | inferred |
| 428 | 0x5e4828 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 429 | 0x5e4828 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 430 | 0x5e4828 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 431 | 0x5e482c | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 432 | 0x5e4830 | (unique, 0x31400, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 433 | 0x5e4830 | if ((unique, 0x31400, 1)) goto (ram, 0x5e47a0, 1) |  | (ram, 0x5e47a0, 1), (unique, 0x31400, 1) | inferred |
| 434 | 0x5e4834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 435 | 0x5e4834 | (unique, 0x10000652, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000652, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 436 | 0x5e4834 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000652, 8), (const, 0x28, 8) | inferred |
| 437 | 0x5e4838 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 438 | 0x5e4838 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 439 | 0x5e4838 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 440 | 0x5e4838 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e49d8, 1) |  | (ram, 0x5e49d8, 1), (unique, 0x30c00, 1) | inferred |
| 441 | 0x5e4838 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 442 | 0x5e483c | (register, 0x4040, 8) = int_or((unique, 0x10000c7d, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000c7d, 8), (const, 0x8, 8) | inferred |
| 443 | 0x5e483c | (unique, 0x10000c7d, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c7d, 8) | (register, 0x4040, 8) | inferred |
| 444 | 0x5e4840 | *((unique, 0xc200, 8)) = (unique, 0x10000c85, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c85, 8) | exact |
| 445 | 0x5e4840 | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x37f, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x37f, 4) | inferred |
| 446 | 0x5e4840 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x37f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x37f, 4) | inferred |
| 447 | 0x5e4840 | (unique, 0x1000066a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000066a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 448 | 0x5e4840 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000066a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000066a, 8), (const, 0x28, 8) | inferred |
| 449 | 0x5e4840 | (unique, 0x10000c85, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c85, 8) | (register, 0x4040, 8) | inferred |
| 450 | 0x5e4844 | branch((ram, 0x5e4948, 1)) |  | (ram, 0x5e4948, 1) | inferred |
| 451 | 0x5e484c | (unique, 0x10000682, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000682, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 452 | 0x5e484c | (register, 0x40b8, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x80, 8)) | (register, 0x40b8, 8) | (unique, 0x10000682, 8), (const, 0x80, 8) | inferred |
| 453 | 0x5e484c | (unique, 0x10000a94, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000a94, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 454 | 0x5e484c | (unique, 0x10000a9c, 8) = ptrsub((unique, 0x10000a94, 8), (const, 0x0, 8)) | (unique, 0x10000a9c, 8) | (unique, 0x10000a94, 8), (const, 0x0, 8) | inferred |
| 455 | 0x5e484c | (unique, 0x10000aa4, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000aa4, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 456 | 0x5e484c | (unique, 0x10000aac, 8) = ptrsub((unique, 0x10000aa4, 8), (const, 0x4, 8)) | (unique, 0x10000aac, 8) | (unique, 0x10000aa4, 8), (const, 0x4, 8) | inferred |
| 457 | 0x5e484c | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 458 | 0x5e484c | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000a9c, 8) | exact |
| 459 | 0x5e484c | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000aac, 8) | exact |
| 460 | 0x5e4850 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 461 | 0x5e4850 | (unique, 0x100006a2, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100006a2, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 462 | 0x5e4850 | (unique, 0x100006b2, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x80, 8)) | (unique, 0x100006b2, 8) | (unique, 0x100006a2, 8), (const, 0x80, 8) | inferred |
| 463 | 0x5e4850 | (unique, 0x100006c2, 8) = ptrsub((unique, 0x100006b2, 8), (const, 0x0, 8)) | (unique, 0x100006c2, 8) | (unique, 0x100006b2, 8), (const, 0x0, 8) | inferred |
| 464 | 0x5e4850 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c2, 8), (const, 0x8, 8) | inferred |
| 465 | 0x5e4858 | (register, 0x4040, 8) = int_and((unique, 0x10000c8d, 8), (const, 0xfffffffffffffff7, 8)) | (register, 0x4040, 8) | (unique, 0x10000c8d, 8), (const, 0xfffffffffffffff7, 8) | inferred |
| 466 | 0x5e4858 | (unique, 0x10000c8d, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c8d, 8) | (register, 0x4040, 8) | inferred |
| 467 | 0x5e4864 | (unique, 0x100006da, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100006da, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 468 | 0x5e4864 | (register, 0x40c0, 8) = ptrsub((unique, 0x100006da, 8), (const, 0x8c, 8)) | (register, 0x40c0, 8) | (unique, 0x100006da, 8), (const, 0x8c, 8) | inferred |
| 469 | 0x5e4864 | (unique, 0x10000ab4, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000ab4, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 470 | 0x5e4864 | (unique, 0x10000abc, 8) = ptrsub((unique, 0x10000ab4, 8), (const, 0x0, 8)) | (unique, 0x10000abc, 8) | (unique, 0x10000ab4, 8), (const, 0x0, 8) | inferred |
| 471 | 0x5e4864 | (unique, 0x10000ac4, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000ac4, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 472 | 0x5e4864 | (unique, 0x10000acc, 8) = ptrsub((unique, 0x10000ac4, 8), (const, 0x4, 8)) | (unique, 0x10000acc, 8) | (unique, 0x10000ac4, 8), (const, 0x4, 8) | inferred |
| 473 | 0x5e4864 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 474 | 0x5e4864 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000abc, 8) | exact |
| 475 | 0x5e4864 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000acc, 8) | exact |
| 476 | 0x5e4870 | (register, 0x5140, 4) = int2float((unique, 0x10000c95, 4)) | (register, 0x5140, 4) | (unique, 0x10000c95, 4) | inferred |
| 477 | 0x5e4870 | (unique, 0x10000c95, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000c95, 4) | (register, 0x4000, 4) | inferred |
| 478 | 0x5e4878 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 479 | 0x5e4878 | (unique, 0x100006fa, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100006fa, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 480 | 0x5e4878 | (unique, 0x1000070a, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x8c, 8)) | (unique, 0x1000070a, 8) | (unique, 0x100006fa, 8), (const, 0x8c, 8) | inferred |
| 481 | 0x5e4878 | (unique, 0x1000071a, 8) = ptrsub((unique, 0x1000070a, 8), (const, 0x0, 8)) | (unique, 0x1000071a, 8) | (unique, 0x1000070a, 8), (const, 0x0, 8) | inferred |
| 482 | 0x5e4878 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000071a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000071a, 8), (const, 0x8, 8) | inferred |
| 483 | 0x5e487c | (register, 0x40c8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 484 | 0x5e4880 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3280, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xcc3280, 8) | inferred |
| 485 | 0x5e488c | *((unique, 0xcb00, 8)) = (unique, 0x10000c99, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000c99, 8) | exact |
| 486 | 0x5e488c | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x24f, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x24f, 4) | inferred |
| 487 | 0x5e488c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x24f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x24f, 4) | inferred |
| 488 | 0x5e488c | (unique, 0x10000732, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000732, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 489 | 0x5e488c | (unique, 0x10000742, 8) = ptrsub((unique, 0x10000732, 8), (const, 0x0, 8)) | (unique, 0x10000742, 8) | (unique, 0x10000732, 8), (const, 0x0, 8) | inferred |
| 490 | 0x5e488c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000742, 8), (const, 0x28, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000742, 8), (const, 0x28, 8) | inferred |
| 491 | 0x5e488c | (unique, 0x10000c99, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c99, 8) | (register, 0x4040, 8) | inferred |
| 492 | 0x5e4890 | *((unique, 0x10000aec, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000aec, 8), (const, 0x0, 4) | exact |
| 493 | 0x5e4890 | (ram, 0xcc3800, 1) = indirect((ram, 0xcc3800, 1), (const, 0x253, 4)) | (ram, 0xcc3800, 1) | (ram, 0xcc3800, 1), (const, 0x253, 4) | inferred |
| 494 | 0x5e4890 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x253, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x253, 4) | inferred |
| 495 | 0x5e4890 | (unique, 0x10000ad4, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000ad4, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 496 | 0x5e4890 | (unique, 0x10000adc, 8) = ptrsub((unique, 0x10000ad4, 8), (const, 0x8c, 8)) | (unique, 0x10000adc, 8) | (unique, 0x10000ad4, 8), (const, 0x8c, 8) | inferred |
| 497 | 0x5e4890 | (unique, 0x10000ae4, 8) = ptrsub((unique, 0x10000adc, 8), (const, 0x0, 8)) | (unique, 0x10000ae4, 8) | (unique, 0x10000adc, 8), (const, 0x0, 8) | inferred |
| 498 | 0x5e4890 | (unique, 0x10000aec, 8) = ptrsub((unique, 0x10000ae4, 8), (const, 0x4, 8)) | (unique, 0x10000aec, 8) | (unique, 0x10000ae4, 8), (const, 0x4, 8) | inferred |
| 499 | 0x5e4890 | (unique, 0x10000af4, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000af4, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x5e44c0\n0x5e44fc"]
    BB1["Block 1\n0x5e4500\n0x5e450c"]
    BB2["Block 2\n0x5e4510\n0x5e4518"]
    BB3["Block 3\n0x5e451c\n0x5e4528"]
    BB4["Block 4\n0x5e452c\n0x5e4574"]
    BB5["Block 5\n0x5e457c\n0x5e4580"]
    BB6["Block 6\n0x5e4584\n0x5e4588"]
    BB7["Block 7\n0x5e458c\n0x5e458c"]
    BB8["Block 8\n0x5e45a0\n0x5e45a8"]
    BB9["Block 9\n0x5e45a8\n0x5e45a8"]
    BB10["Block 10\n0x5e45ac\n0x5e45bc"]
    BB11["Block 11\n0x5e45c0\n0x5e45c4"]
    BB12["Block 12\n0x5e45c8\n0x5e45cc"]
    BB13["Block 13\n0x5e45d4\n0x5e45d8"]
    BB14["Block 14\n0x5e45e8\n0x5e4604"]
    BB15["Block 15\n0x5e4604\n0x5e4604"]
    BB16["Block 16\n0x5e4608\n0x5e4610"]
    BB17["Block 17\n0x5e4614\n0x5e4620"]
    BB18["Block 18\n0x5e4624\n0x5e4628"]
    BB19["Block 19\n0x5e462c\n0x5e463c"]
    BB20["Block 20\n0x5e4640\n0x5e4664"]
    BB21["Block 21\n0x5e4678\n0x5e4680"]
    BB22["Block 22\n0x5e4740\n0x5e4740"]
    BB23["Block 23\n0x5e496c\n0x5e497c"]
    BB24["Block 24\n0x5e4980\n0x5e4998"]
    BB25["Block 25\n0x5e499c\n0x5e49c8"]
    BB26["Block 26\n0x5e49cc\n0x5e49d4"]
    BB27["Block 27\n0x5e4744\n0x5e479c"]
    BB28["Block 28\n0x5e47a0\n0x5e47b8"]
    BB29["Block 29\n0x5e47bc\n0x5e480c"]
    BB30["Block 30\n0x5e4810\n0x5e4824"]
    BB31["Block 31\n0x5e4828\n0x5e4830"]
    BB32["Block 32\n0x5e4834\n0x5e4838"]
    BB33["Block 33\n0x5e483c\n0x5e4844"]
    BB34["Block 34\n0x5e4684\n0x5e4684"]
    BB35["Block 35\n0x5e4848\n0x5e48a0"]
    BB36["Block 36\n0x5e48a4\n0x5e48bc"]
    BB37["Block 37\n0x5e48c0\n0x5e4910"]
    BB38["Block 38\n0x5e4914\n0x5e4928"]
    BB39["Block 39\n0x5e492c\n0x5e4934"]
    BB40["Block 40\n0x5e4938\n0x5e493c"]
    BB41["Block 41\n0x5e4940\n0x5e4944"]
    BB42["Block 42\n0x5e4948\n0x5e4968"]
    BB43["Block 43\n0x5e4688\n0x5e46a4"]
    BB44["Block 44\n0x5e46a8\n0x5e46c0"]
    BB45["Block 45\n0x5e46c4\n0x5e4714"]
    BB46["Block 46\n0x5e4718\n0x5e472c"]
    BB47["Block 47\n0x5e4730\n0x5e4738"]
    BB48["Block 48\n0x5e49d8\n0x5e49e4"]
    BB49["Block 49\n0x5e49e8\n0x5e49fc"]
    BB50["Block 50\n0x5e4a00\n0x5e4a04"]
    BB51["Block 51\n0x5e4a08\n0x5e4a30"]
    BB52["Block 52\n0x5e4670\n0x5e4a30"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB52
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB52
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB5
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB9
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB9
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB9
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB9
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB9
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB9
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB9
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB34
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB48
    BB26 -->|"branch true"| BB24
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB28
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB48
    BB33 -->|"fallthrough"| BB42
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB43
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB36
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB48
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB48
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB44
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e44c0 | 0x5e44fc | 0 | 2 |
| 1 | 0x5e4500 | 0x5e450c | 1 | 2 |
| 2 | 0x5e4510 | 0x5e4518 | 1 | 1 |
| 3 | 0x5e451c | 0x5e4528 | 3 | 2 |
| 4 | 0x5e452c | 0x5e4574 | 1 | 1 |
| 5 | 0x5e457c | 0x5e4580 | 2 | 2 |
| 6 | 0x5e4584 | 0x5e4588 | 1 | 2 |
| 7 | 0x5e458c | 0x5e458c | 1 | 2 |
| 8 | 0x5e45a0 | 0x5e45a8 | 3 | 1 |
| 9 | 0x5e45a8 | 0x5e45a8 | 8 | 2 |
| 10 | 0x5e45ac | 0x5e45bc | 1 | 2 |
| 11 | 0x5e45c0 | 0x5e45c4 | 1 | 2 |
| 12 | 0x5e45c8 | 0x5e45cc | 2 | 2 |
| 13 | 0x5e45d4 | 0x5e45d8 | 1 | 2 |
| 14 | 0x5e45e8 | 0x5e4604 | 1 | 1 |
| 15 | 0x5e4604 | 0x5e4604 | 2 | 2 |
| 16 | 0x5e4608 | 0x5e4610 | 1 | 2 |
| 17 | 0x5e4614 | 0x5e4620 | 2 | 2 |
| 18 | 0x5e4624 | 0x5e4628 | 1 | 2 |
| 19 | 0x5e462c | 0x5e463c | 1 | 2 |
| 20 | 0x5e4640 | 0x5e4664 | 1 | 2 |
| 21 | 0x5e4678 | 0x5e4680 | 1 | 2 |
| 22 | 0x5e4740 | 0x5e4740 | 1 | 2 |
| 23 | 0x5e496c | 0x5e497c | 1 | 1 |
| 24 | 0x5e4980 | 0x5e4998 | 2 | 2 |
| 25 | 0x5e499c | 0x5e49c8 | 1 | 1 |
| 26 | 0x5e49cc | 0x5e49d4 | 2 | 2 |
| 27 | 0x5e4744 | 0x5e479c | 1 | 1 |
| 28 | 0x5e47a0 | 0x5e47b8 | 2 | 2 |
| 29 | 0x5e47bc | 0x5e480c | 1 | 2 |
| 30 | 0x5e4810 | 0x5e4824 | 1 | 1 |
| 31 | 0x5e4828 | 0x5e4830 | 3 | 2 |
| 32 | 0x5e4834 | 0x5e4838 | 1 | 2 |
| 33 | 0x5e483c | 0x5e4844 | 1 | 1 |
| 34 | 0x5e4684 | 0x5e4684 | 1 | 2 |
| 35 | 0x5e4848 | 0x5e48a0 | 1 | 1 |
| 36 | 0x5e48a4 | 0x5e48bc | 2 | 2 |
| 37 | 0x5e48c0 | 0x5e4910 | 1 | 2 |
| 38 | 0x5e4914 | 0x5e4928 | 1 | 1 |
| 39 | 0x5e492c | 0x5e4934 | 3 | 2 |
| 40 | 0x5e4938 | 0x5e493c | 1 | 2 |
| 41 | 0x5e4940 | 0x5e4944 | 1 | 1 |
| 42 | 0x5e4948 | 0x5e4968 | 2 | 1 |
| 43 | 0x5e4688 | 0x5e46a4 | 1 | 1 |
| 44 | 0x5e46a8 | 0x5e46c0 | 2 | 2 |
| 45 | 0x5e46c4 | 0x5e4714 | 1 | 2 |
| 46 | 0x5e4718 | 0x5e472c | 1 | 1 |
| 47 | 0x5e4730 | 0x5e4738 | 3 | 2 |
| 48 | 0x5e49d8 | 0x5e49e4 | 5 | 2 |
| 49 | 0x5e49e8 | 0x5e49fc | 1 | 2 |
| 50 | 0x5e4a00 | 0x5e4a04 | 1 | 1 |
| 51 | 0x5e4a08 | 0x5e4a30 | 3 | 0 |
| 52 | 0x5e4670 | 0x5e4a30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 62 | **Edges:** 98

```mermaid
flowchart TD
    BB0["Block 0\n0x5e44c0\n0x5e44ff"]
    BB1["Block 1\n0x5e4500\n0x5e450f"]
    BB2["Block 2\n0x5e4510\n0x5e451b"]
    BB3["Block 3\n0x5e451c\n0x5e452b"]
    BB4["Block 4\n0x5e452c\n0x5e4577"]
    BB5["Block 5\n0x5e4578\n0x5e457b"]
    BB6["Block 6\n0x5e457c\n0x5e4583"]
    BB7["Block 7\n0x5e4584\n0x5e458b"]
    BB8["Block 8\n0x5e458c\n0x5e458f"]
    BB9["Block 9\n0x5e4590\n0x5e4593"]
    BB10["Block 10\n0x5e4594\n0x5e459b"]
    BB11["Block 11\n0x5e459c\n0x5e459f"]
    BB12["Block 12\n0x5e45a0\n0x5e45ab"]
    BB13["Block 13\n0x5e45ac\n0x5e45bf"]
    BB14["Block 14\n0x5e45c0\n0x5e45c7"]
    BB15["Block 15\n0x5e45c8\n0x5e45cf"]
    BB16["Block 16\n0x5e45d0\n0x5e45d3"]
    BB17["Block 17\n0x5e45d4\n0x5e45db"]
    BB18["Block 18\n0x5e45dc\n0x5e45e3"]
    BB19["Block 19\n0x5e45e4\n0x5e45e7"]
    BB20["Block 20\n0x5e45e8\n0x5e4607"]
    BB21["Block 21\n0x5e4608\n0x5e4613"]
    BB22["Block 22\n0x5e4614\n0x5e4623"]
    BB23["Block 23\n0x5e4624\n0x5e462b"]
    BB24["Block 24\n0x5e462c\n0x5e463f"]
    BB25["Block 25\n0x5e4640\n0x5e4667"]
    BB26["Block 26\n0x5e4668\n0x5e466b"]
    BB27["Block 27\n0x5e466c\n0x5e466f"]
    BB28["Block 28\n0x5e4670\n0x5e4677"]
    BB29["Block 29\n0x5e4678\n0x5e4683"]
    BB30["Block 30\n0x5e4684\n0x5e4687"]
    BB31["Block 31\n0x5e4688\n0x5e46a7"]
    BB32["Block 32\n0x5e46a8\n0x5e46c3"]
    BB33["Block 33\n0x5e46c4\n0x5e4717"]
    BB34["Block 34\n0x5e4718\n0x5e472f"]
    BB35["Block 35\n0x5e4730\n0x5e473b"]
    BB36["Block 36\n0x5e473c\n0x5e473f"]
    BB37["Block 37\n0x5e4740\n0x5e4743"]
    BB38["Block 38\n0x5e4744\n0x5e479f"]
    BB39["Block 39\n0x5e47a0\n0x5e47bb"]
    BB40["Block 40\n0x5e47bc\n0x5e480f"]
    BB41["Block 41\n0x5e4810\n0x5e4827"]
    BB42["Block 42\n0x5e4828\n0x5e4833"]
    BB43["Block 43\n0x5e4834\n0x5e483b"]
    BB44["Block 44\n0x5e483c\n0x5e4847"]
    BB45["Block 45\n0x5e4848\n0x5e48a3"]
    BB46["Block 46\n0x5e48a4\n0x5e48bf"]
    BB47["Block 47\n0x5e48c0\n0x5e4913"]
    BB48["Block 48\n0x5e4914\n0x5e492b"]
    BB49["Block 49\n0x5e492c\n0x5e4937"]
    BB50["Block 50\n0x5e4938\n0x5e493f"]
    BB51["Block 51\n0x5e4940\n0x5e4947"]
    BB52["Block 52\n0x5e4948\n0x5e496b"]
    BB53["Block 53\n0x5e496c\n0x5e497f"]
    BB54["Block 54\n0x5e4980\n0x5e499b"]
    BB55["Block 55\n0x5e499c\n0x5e49cb"]
    BB56["Block 56\n0x5e49cc\n0x5e49d7"]
    BB57["Block 57\n0x5e49d8\n0x5e49e7"]
    BB58["Block 58\n0x5e49e8\n0x5e49ff"]
    BB59["Block 59\n0x5e4a00\n0x5e4a07"]
    BB60["Block 60\n0x5e4a08\n0x5e4a0b"]
    BB61["Block 61\n0x5e4a0c\n0x5e4a33"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB28
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB28
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB6
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB26
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB26
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB13
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB5
    BB28 -->|"UNCONDITIONAL JUMP"| BB61
    BB29 -->|"CONDITIONAL JUMP"| BB37
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB45
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB32
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB57
    BB37 -->|"CONDITIONAL JUMP"| BB53
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB39
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB57
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB52
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB46
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB57
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB57
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB54
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e44c0 | 0x5e44ff | 16 |
| 1 | 0x5e4500 | 0x5e450f | 4 |
| 2 | 0x5e4510 | 0x5e451b | 3 |
| 3 | 0x5e451c | 0x5e452b | 4 |
| 4 | 0x5e452c | 0x5e4577 | 19 |
| 5 | 0x5e4578 | 0x5e457b | 1 |
| 6 | 0x5e457c | 0x5e4583 | 2 |
| 7 | 0x5e4584 | 0x5e458b | 2 |
| 8 | 0x5e458c | 0x5e458f | 1 |
| 9 | 0x5e4590 | 0x5e4593 | 1 |
| 10 | 0x5e4594 | 0x5e459b | 2 |
| 11 | 0x5e459c | 0x5e459f | 1 |
| 12 | 0x5e45a0 | 0x5e45ab | 3 |
| 13 | 0x5e45ac | 0x5e45bf | 5 |
| 14 | 0x5e45c0 | 0x5e45c7 | 2 |
| 15 | 0x5e45c8 | 0x5e45cf | 2 |
| 16 | 0x5e45d0 | 0x5e45d3 | 1 |
| 17 | 0x5e45d4 | 0x5e45db | 2 |
| 18 | 0x5e45dc | 0x5e45e3 | 2 |
| 19 | 0x5e45e4 | 0x5e45e7 | 1 |
| 20 | 0x5e45e8 | 0x5e4607 | 8 |
| 21 | 0x5e4608 | 0x5e4613 | 3 |
| 22 | 0x5e4614 | 0x5e4623 | 4 |
| 23 | 0x5e4624 | 0x5e462b | 2 |
| 24 | 0x5e462c | 0x5e463f | 5 |
| 25 | 0x5e4640 | 0x5e4667 | 10 |
| 26 | 0x5e4668 | 0x5e466b | 1 |
| 27 | 0x5e466c | 0x5e466f | 1 |
| 28 | 0x5e4670 | 0x5e4677 | 2 |
| 29 | 0x5e4678 | 0x5e4683 | 3 |
| 30 | 0x5e4684 | 0x5e4687 | 1 |
| 31 | 0x5e4688 | 0x5e46a7 | 8 |
| 32 | 0x5e46a8 | 0x5e46c3 | 7 |
| 33 | 0x5e46c4 | 0x5e4717 | 21 |
| 34 | 0x5e4718 | 0x5e472f | 6 |
| 35 | 0x5e4730 | 0x5e473b | 3 |
| 36 | 0x5e473c | 0x5e473f | 1 |
| 37 | 0x5e4740 | 0x5e4743 | 1 |
| 38 | 0x5e4744 | 0x5e479f | 23 |
| 39 | 0x5e47a0 | 0x5e47bb | 7 |
| 40 | 0x5e47bc | 0x5e480f | 21 |
| 41 | 0x5e4810 | 0x5e4827 | 6 |
| 42 | 0x5e4828 | 0x5e4833 | 3 |
| 43 | 0x5e4834 | 0x5e483b | 2 |
| 44 | 0x5e483c | 0x5e4847 | 3 |
| 45 | 0x5e4848 | 0x5e48a3 | 23 |
| 46 | 0x5e48a4 | 0x5e48bf | 7 |
| 47 | 0x5e48c0 | 0x5e4913 | 21 |
| 48 | 0x5e4914 | 0x5e492b | 6 |
| 49 | 0x5e492c | 0x5e4937 | 3 |
| 50 | 0x5e4938 | 0x5e493f | 2 |
| 51 | 0x5e4940 | 0x5e4947 | 2 |
| 52 | 0x5e4948 | 0x5e496b | 9 |
| 53 | 0x5e496c | 0x5e497f | 5 |
| 54 | 0x5e4980 | 0x5e499b | 7 |
| 55 | 0x5e499c | 0x5e49cb | 12 |
| 56 | 0x5e49cc | 0x5e49d7 | 3 |
| 57 | 0x5e49d8 | 0x5e49e7 | 4 |
| 58 | 0x5e49e8 | 0x5e49ff | 6 |
| 59 | 0x5e4a00 | 0x5e4a07 | 2 |
| 60 | 0x5e4a08 | 0x5e4a0b | 1 |
| 61 | 0x5e4a0c | 0x5e4a33 | 10 |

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
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 10 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 22 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 31 | 32 |
| 32 | 33 |
| 21 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 39 | 40 |
| 40 | 41 |
| 21 | 42 |
| 34 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 44 | 47 |
| 21 | 48 |
| 48 | 49 |
| 49 | 50 |
| 48 | 51 |
| 3 | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSectorList | CRepeatSector * |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x331810, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31d990, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x5e583c, 8) |
| call_arg | callee: (ram, 0x5e0c94, 8) |
| call_arg | callee: (ram, 0x5e0c94, 8) |
| call_arg | callee: (ram, 0x31d780, 8) |
| call_arg | callee: (ram, 0x5e9248, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000a54, 8) |
| global_write | addr: (unique, 0x10000a6c, 8) |
| global_write | addr: (unique, 0x10000a7c, 8) |
| global_write | addr: (unique, 0x10000a8c, 8) |
| global_write | addr: (unique, 0x10000c2d, 8) |
| call_arg | callee: (ram, 0x5e583c, 8) |
| call_arg | callee: (ram, 0x5e0c94, 8) |
| call_arg | callee: (ram, 0x5e0c94, 8) |
| call_arg | callee: (ram, 0x31d780, 8) |
| call_arg | callee: (ram, 0x5e9248, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessCollisionSectorList_SimpleCar["ProcessCollisionSectorList_SimpleCar"]
    ProcessCollision_caller["ProcessCollision"]
    ProcessCollision_caller --> ProcessCollisionSectorList_SimpleCar
    CheckCollision_SimpleCar_caller["CheckCollision_SimpleCar"]
    CheckCollision_SimpleCar_caller --> ProcessCollisionSectorList_SimpleCar
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| __cxa_guard_release_callee
    GetBoundCentre_callee["GetBoundCentre"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| GetBoundCentre_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| UpdateMatrix_callee
    GetIsTouching_callee["GetIsTouching"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| GetIsTouching_callee
    None_callee[""]
    ProcessCollisionSectorList_SimpleCar --->|"indirect"| None_callee
    ApplyCollision_callee["ApplyCollision"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| ApplyCollision_callee
    SetDamagedPieceRecord_callee["SetDamagedPieceRecord"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| SetDamagedPieceRecord_callee
    SetDamagedPieceRecord_callee["SetDamagedPieceRecord"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| SetDamagedPieceRecord_callee
    GetAdhesiveLimit_callee["GetAdhesiveLimit"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| GetAdhesiveLimit_callee
    ApplyFriction_callee["ApplyFriction"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| ApplyFriction_callee
    ApplyCollision_callee["ApplyCollision"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| ApplyCollision_callee
    SetDamagedPieceRecord_callee["SetDamagedPieceRecord"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| SetDamagedPieceRecord_callee
    SetDamagedPieceRecord_callee["SetDamagedPieceRecord"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| SetDamagedPieceRecord_callee
    GetAdhesiveLimit_callee["GetAdhesiveLimit"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| GetAdhesiveLimit_callee
    ApplyFriction_callee["ApplyFriction"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| ApplyFriction_callee
    ApplyCollision_callee["ApplyCollision"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| ApplyCollision_callee
    SetDamagedPieceRecord_callee["SetDamagedPieceRecord"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| SetDamagedPieceRecord_callee
    SetDamagedPieceRecord_callee["SetDamagedPieceRecord"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| SetDamagedPieceRecord_callee
    GetAdhesiveLimit_callee["GetAdhesiveLimit"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| GetAdhesiveLimit_callee
    ApplyFriction_callee["ApplyFriction"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| ApplyFriction_callee
    ApplyCollision_callee["ApplyCollision"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| ApplyCollision_callee
    SetDamagedPieceRecord_callee["SetDamagedPieceRecord"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| SetDamagedPieceRecord_callee
    SetDamagedPieceRecord_callee["SetDamagedPieceRecord"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| SetDamagedPieceRecord_callee
    SwitchVehicleToRealPhysics_callee["SwitchVehicleToRealPhysics"]
    ProcessCollisionSectorList_SimpleCar -->|"call"| SwitchVehicleToRealPhysics_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCollision` | `CPhysical` | `0x5e2668` |
| `CheckCollision_SimpleCar` | `CPhysical` | `0x5e2db0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5e4508` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5e4518` | No | Yes | __cxa_guard_release |
| `GetBoundCentre` | `CEntity` | `0x331810` | `0x5e454c` | No | Yes | GetBoundCentre |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5e45ec` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5e45f8` | No | Yes | UpdateMatrix |
| `GetIsTouching` | `CEntity` | `0x31d990` | `0x5e4638` | No | Yes | GetIsTouching |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5e465c` | Yes | No |  |
| `ApplyCollision` | `CPhysical` | `0x5e583c` | `0x5e46bc` | No | No |  |
| `SetDamagedPieceRecord` | `CPhysical` | `0x5e0c94` | `0x5e46d8` | No | No |  |
| `SetDamagedPieceRecord` | `CPhysical` | `0x5e0c94` | `0x5e46f0` | No | No |  |
| `GetAdhesiveLimit` | `SurfaceInfos_c` | `0x31d780` | `0x5e46fc` | No | Yes | GetAdhesiveLimit |
| `ApplyFriction` | `CPhysical` | `0x5e9248` | `0x5e4710` | No | No |  |
| `ApplyCollision` | `CPhysical` | `0x5e583c` | `0x5e47b4` | No | No |  |
| `SetDamagedPieceRecord` | `CPhysical` | `0x5e0c94` | `0x5e47d0` | No | No |  |
| `SetDamagedPieceRecord` | `CPhysical` | `0x5e0c94` | `0x5e47e8` | No | No |  |
| `GetAdhesiveLimit` | `SurfaceInfos_c` | `0x31d780` | `0x5e47f4` | No | Yes | GetAdhesiveLimit |
| `ApplyFriction` | `CPhysical` | `0x5e9248` | `0x5e4808` | No | No |  |
| `ApplyCollision` | `CPhysical` | `0x5e583c` | `0x5e48b8` | No | No |  |
| `SetDamagedPieceRecord` | `CPhysical` | `0x5e0c94` | `0x5e48d4` | No | No |  |
| `SetDamagedPieceRecord` | `CPhysical` | `0x5e0c94` | `0x5e48ec` | No | No |  |
| `GetAdhesiveLimit` | `SurfaceInfos_c` | `0x31d780` | `0x5e48f8` | No | Yes | GetAdhesiveLimit |
| `ApplyFriction` | `CPhysical` | `0x5e9248` | `0x5e490c` | No | No |  |
| `ApplyCollision` | `CPhysical` | `0x5e583c` | `0x5e4994` | No | No |  |
| `SetDamagedPieceRecord` | `CPhysical` | `0x5e0c94` | `0x5e49b0` | No | No |  |
| `SetDamagedPieceRecord` | `CPhysical` | `0x5e0c94` | `0x5e49c8` | No | No |  |
| `SwitchVehicleToRealPhysics` | `CCarCtrl` | `0x323550` | `0x5e4a04` | No | Yes | SwitchVehicleToRealPhysics |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878e50` | — | — | INDIRECTION | No | Yes |
| `0x8d1a90` | — | — | DATA | No | Yes |
| `0x5e29e8` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2e08` | CPhysical::CheckCollision_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
