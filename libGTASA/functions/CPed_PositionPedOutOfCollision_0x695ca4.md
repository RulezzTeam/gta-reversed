# Function: `PositionPedOutOfCollision`

> **Qualified Name:** `CPed::PositionPedOutOfCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x695ca4` |
| **Signature** | `bool PositionPedOutOfCollision(CPed * this, int nDoor, CVehicle * pVehicle, bool bUseNodes)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 662 |
| **Body Range** | `0x695ca4` .. `0x6966fb` |

## Function Metadata

**Comment:**

Ped.cpp:977
DWARF DIE: d4fac3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool PositionPedOutOfCollision(CPed * this, int nDoor, CVehicle * pVehicle, bool bUseNodes)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x695ca4
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool PositionPedOutOfCollision(CPed * this, int nDoor, CVehicle * pVehicle, bool bUseNodes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: IsOnItsSide @ 0x32dba0 | CVehicle
 * CALLEE: GetPositionToOpenCarDoor @ 0x3218b0 | CCarEnterExit
 * CALLEE: CheckCollision @ 0x328430 | CPhysical
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: FindNodeClosestToCoors @ 0x31ed20 | CPathFind
 * CALLEE: FindZCoorForPed @ 0x32e3c0 | CPedPlacement
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * TYPE: CPed * | CPed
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 * TYPE: /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1  | /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1   bExtraHeavy   ""
   0   uint32:1(1)   1   bDoGravity   ""
   0   uint32:1(2)   1   bInfiniteMass   ""
   0   uint32:1(3)   1   bInfiniteMassFixed   ""
   0   uint32:1(4)   1   bPedPhysics   ""
   0   uint32:1(5)   1   bDoorPhysics   ""
   0   uint32:1(6)   1   bHangingPhysics   ""
   0   uint32:1(7)   1   bPoolBallPhysics   ""
   1   uint32:1(0)   1   bIsInWater   ""
   1   uint32:1(1)   1   bCollidedThisFrame   ""
   1   uint32:1(2)   1   bUnFreezable   ""
   1   uint32:1(3)   1   bTrainForceCol   ""
   1   uint32:1(4)   1   bSkipLineCol   ""
   1   uint32:1(5)   1   bCoorsFrozenByScript   ""
   1   uint32:1(6)   1   bDontLoadCollision   ""
   1   uint32:1(7)   1   bHalfSpeedCollision   ""
   2   uint32:1(0)   1   bForceHitReturnFalse   ""
   2   uint32:1(1)   1   bDontProcessCollisionOurSelves   ""
   2   uint32:1(2)   1   bNotDamagedByBullets   ""
   2   uint32:1(3)   1   bNotDamagedByFlames   ""
   2   uint32:1(4)   1   bNotDamagedByCollisions   ""
   2   uint32:1(5)   1   bNotDamagedByMelee   ""
   2   uint32:1(6)   1   bOnlyDamagedByPlayer   ""
   2   uint32:1(7)   1   bIgnoresExplosions   ""
   3   uint32:1(0)   1   bFlyer   ""
   3   uint32:1(1)   1   bNeverGoStatic   ""
   3   uint32:1(2)   1   bUsingSpecialColModel   ""
   3   uint32:1(3)   1   bForceFullWaterCheck   ""
   3   uint32:1(4)   1   bUsesCollisionRecords   ""
   3   uint32:1(5)   1   bRenderScorched   ""
   3   uint32:1(6)   1   bDoorHitEndStop   ""
   3   uint32:1(7)   1   bCarriedByRope   ""
}
Length: 4 Alignment: 4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined4 | undefined4
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: CPathNode * | CPathNode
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
 * TYPE: CVector * | CVector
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:977
   DWARF DIE: d4fac3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool PositionPedOutOfCollision(CPed * this, int nDoor, CVehicle *
   pVehicle, bool bUseNodes) */

bool __thiscall
CPed::PositionPedOutOfCollision(CPed *this,int nDoor,CVehicle *pVehicle,bool bUseNodes)

{
  CSimpleTransform *pCVar1;
  CPhysicalFlags CVar2;
  uint uVar3;
  CVector SearchCoors;
  Bool8 BVar4;
  bool bVar5;
  bool bVar6;
  CNodeAddress CVar7;
  CNodeAddress CVar8;
  CColModel *pCVar9;
  undefined4 uVar10;
  int iVar11;
  CMatrix *pCVar12;
  undefined4 uVar14;
  CPathNode *pCVar13;
  CVector *pCVar15;
  CFlags CVar16;
  ulong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  CVector CVar24;
  RwV3d local_b0;
  CVector local_a0;
  
                    /* Unresolved local var: CVehicle * pTestVehicle@[???]
                       Unresolved local var: bool bDone@[???]
                       Unresolved local var: CColModel * ColModel@[???]
                       Unresolved local var: CVector vecTestPedPos@[???]
                       Unresolved local var: CVector vecCarPosition@[???]
                       Unresolved local var: float fCarWidth@[???]
                       Unresolved local var: float fUpDiff@[???]
                       Unresolved local var: CVector vecOrigPedPos@[???]
                       Unresolved local var: CVector vecZero@[???]
                       Unresolved local var: bool bUsesCollision@[???] */
  if ((pVehicle == (CVehicle *)0x0) && (pVehicle = this->m_pMyVehicle, pVehicle == (CVehicle *)0x0))
  {
    return false;
  }
  if (((this->m_nPedFlags).field_0x8 & 1) != 0) {
    return true;
  }
  pCVar9 = CEntity::GetColModel((CEntity *)pVehicle);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar12 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar12 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar12->tx;
  }
  local_a0.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
  uVar10 = (pCVar1->m_translate).super_RwV3d.x;
  uVar14 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar12 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar12 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar12->tx;
  }
  fVar21 = (pCVar1->m_translate).super_RwV3d.x;
  fVar22 = (pCVar1->m_translate).super_RwV3d.y;
  local_b0.x = (pCVar1->m_translate).super_RwV3d.x;
  local_b0.y = (pCVar1->m_translate).super_RwV3d.y;
  fVar23 = (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline bool GetUsesCollision(CEntity * this) */
  CVar16 = (this->super_CPhysical).super_CEntity.m_nFlags;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
  CWorld::pIgnoreEntity = (CEntity *)pVehicle;
  (this->super_CPhysical).super_CEntity.m_nFlags = (CFlags)((ulong)CVar16 & 0xfffffffffffffffe);
  pCVar15 = &(this->super_CPhysical).m_vecMoveSpeed;
  (pCVar15->super_RwV3d).x = 0.0;
  CVar2 = (this->super_CPhysical).m_nPhysicalFlags;
  (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
  (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
  (this->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar2 | 0x10000);
  local_b0.z = fVar23;
  local_a0.super_RwV3d.x = (RwReal)uVar10;
  local_a0.super_RwV3d.y = (RwReal)uVar14;
  BVar4 = CVehicle::IsOnItsSide(pVehicle);
  if ((BVar4 == '\0') || (pVehicle->m_baseVehicleType == 9)) {
    if (nDoor == 0) goto LAB_00695ecc;
    CVar24 = CCarEnterExit::GetPositionToOpenCarDoor(pVehicle,nDoor);
    local_b0._0_8_ = CVar24.super_RwV3d._0_8_;
    local_b0.z = CVar24.super_RwV3d.z;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar12 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar12 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
           CVar24.super_RwV3d.x;
      (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
           CVar24.super_RwV3d.y;
      (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
           local_b0.z;
    }
    else {
      pCVar12->tx = CVar24.super_RwV3d.x;
      ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = CVar24.super_RwV3d.y;
      ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_b0.z;
    }
    bVar5 = CPhysical::CheckCollision(&this->super_CPhysical);
    if (!bVar5) {
      bVar5 = true;
      bVar6 = CWorld::GetIsLineOfSightClear
                        (&local_a0,(CVector *)&local_b0,true,false,false,true,false,false,false);
      if (bVar6) goto LAB_00695f54;
    }
    bVar5 = false;
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
    if (((nDoor | 1U) == 0xb) && (pVehicle->m_baseVehicleType == 9)) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int nOtherDoor@[???] */
      iVar11 = 8;
      if (nDoor == 0xb) {
        iVar11 = 9;
      }
      CVar24 = CCarEnterExit::GetPositionToOpenCarDoor(pVehicle,iVar11);
      local_b0._0_8_ = CVar24.super_RwV3d._0_8_;
      local_b0.z = CVar24.super_RwV3d.z;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      pCVar12 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar12 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
        (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x
             = CVar24.super_RwV3d.x;
        (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y
             = CVar24.super_RwV3d.y;
        (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z
             = local_b0.z;
      }
      else {
        pCVar12->tx = CVar24.super_RwV3d.x;
        ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = CVar24.super_RwV3d.y;
        ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_b0.z;
      }
      bVar5 = CPhysical::CheckCollision(&this->super_CPhysical);
      if (bVar5) {
        bVar5 = false;
      }
      else {
        bVar5 = CWorld::GetIsLineOfSightClear
                          (&local_a0,(CVector *)&local_b0,true,false,false,true,false,false,false);
      }
      bVar5 = bVar5 != false;
    }
  }
  else {
    local_b0.y = local_a0.super_RwV3d.y;
    local_b0.x = local_a0.super_RwV3d.x;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
    local_b0.z = local_a0.super_RwV3d.z +
                 (pCVar9->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x + 1.0;
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar12 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar12 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
           local_a0.super_RwV3d.x;
      (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
           local_a0.super_RwV3d.y;
      (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
           local_b0.z;
    }
    else {
      pCVar12->tx = local_a0.super_RwV3d.x;
      ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = local_a0.super_RwV3d.y;
      ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_b0.z;
    }
    bVar5 = CPhysical::CheckCollision(&this->super_CPhysical);
    if (bVar5) {
LAB_00695ecc:
      bVar5 = false;
    }
    else {
      bVar5 = CWorld::GetIsLineOfSightClear
                        (&local_a0,(CVector *)&local_b0,true,false,false,true,false,false,false);
    }
  }
LAB_00695f54:
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar12 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar20 = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
  fVar18 = pCVar12->zx;
  fVar19 = -(pCVar9->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
  if (fVar20 <= fVar19) {
    fVar20 = fVar19;
  }
  uVar17 = (ulong)CVar16 & 1;
  fVar19 = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x + 0.355;
  if ((nDoor | 1U) != 9) {
    fVar19 = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x + -0.355 +
             ABS(fVar18) * fVar20;
  }
  if (bVar5 == false) {
                    /* Begin: lexical_block_12
                       Unresolved local var: float fCurrentSide@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar20 = fVar19 - ((fVar22 - local_a0.super_RwV3d.y) * pCVar12->yx +
                       pCVar12->xx * (fVar21 - local_a0.super_RwV3d.x) +
                      fVar18 * (fVar23 - local_a0.super_RwV3d.z));
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_b0.x = fVar21 + fVar20 * pCVar12->xx;
    local_b0.y = fVar22 + fVar20 * pCVar12->yx;
    local_b0.z = fVar23 + fVar20 * fVar18;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar12 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar12 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
           local_b0.x;
      (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
           local_b0.y;
      (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
           local_b0.z;
    }
    else {
      pCVar12->tx = local_b0.x;
      ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = local_b0.y;
      ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_b0.z;
    }
    bVar5 = CPhysical::CheckCollision(&this->super_CPhysical);
    if ((bVar5) ||
       (bVar5 = CWorld::GetIsLineOfSightClear
                          (&local_a0,(CVector *)&local_b0,true,false,false,true,false,false,false),
       !bVar5)) {
                    /* Begin: lexical_block_13
                       Unresolved local var: float fStartY@[???]
                       Unresolved local var: float fAddY@[???] */
      fVar22 = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
      fVar21 = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
      iVar11 = -1;
      do {
                    /* Begin: lexical_block_13_0
                       Unresolved local var: int i@[???]
                       Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        pCVar12 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar23 = fVar22 + (float)(iVar11 + 1) * ((fVar21 - fVar22) / 3.0);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        local_b0.x = local_a0.super_RwV3d.x + pCVar12->xx * fVar19 + pCVar12->xy * fVar23;
        local_b0.y = local_a0.super_RwV3d.y + pCVar12->yx * fVar19 + pCVar12->yy * fVar23;
        local_b0.z = local_a0.super_RwV3d.z + pCVar12->zx * fVar19 + pCVar12->zy * fVar23;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
        pCVar12 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar12 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
          (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d
          .x = local_b0.x;
          (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d
          .y = local_b0.y;
          (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d
          .z = local_b0.z;
        }
        else {
          pCVar12->tx = local_b0.x;
          ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = local_b0.y;
          ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_b0.z;
        }
        bVar5 = CPhysical::CheckCollision(&this->super_CPhysical);
        if ((!bVar5) &&
           (bVar5 = CWorld::GetIsLineOfSightClear
                              (&local_a0,(CVector *)&local_b0,true,false,false,true,false,false,
                               false), bVar5)) goto LAB_00696370;
        iVar11 = iVar11 + 1;
      } while (iVar11 < 3);
      pCVar12 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar21 = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y + -0.355;
      local_b0.x = local_a0.super_RwV3d.x + pCVar12->xy * fVar21;
      local_b0.y = local_a0.super_RwV3d.y + pCVar12->yy * fVar21;
      local_b0.z = local_a0.super_RwV3d.z + pCVar12->zy * fVar21;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      pCVar12 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar12 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
        (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x
             = local_b0.x;
        (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y
             = local_b0.y;
        (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z
             = local_b0.z;
      }
      else {
        pCVar12->tx = local_b0.x;
        ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = local_b0.y;
        ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_b0.z;
      }
      bVar5 = CPhysical::CheckCollision(&this->super_CPhysical);
      if ((bVar5) ||
         (bVar5 = CWorld::GetIsLineOfSightClear
                            (&local_a0,(CVector *)&local_b0,true,false,false,true,false,false,false)
         , !bVar5)) {
        pCVar12 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar21 = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y + 0.355;
        local_b0.x = local_a0.super_RwV3d.x + pCVar12->xy * fVar21;
        local_b0.y = local_a0.super_RwV3d.y + pCVar12->yy * fVar21;
        local_b0.z = local_a0.super_RwV3d.z + pCVar12->zy * fVar21;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
        pCVar12 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar12 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
          (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d
          .x = local_b0.x;
          (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d
          .y = local_b0.y;
          (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d
          .z = local_b0.z;
        }
        else {
          pCVar12->tx = local_b0.x;
          ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = local_b0.y;
          ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_b0.z;
        }
        bVar5 = CPhysical::CheckCollision(&this->super_CPhysical);
        if ((bVar5) ||
           (bVar5 = CWorld::GetIsLineOfSightClear
                              (&local_a0,(CVector *)&local_b0,true,false,false,true,false,false,
                               false), !bVar5)) {
          pCVar12 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar21 = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          local_b0.x = (local_a0.super_RwV3d.x - pCVar12->xx * fVar19) + pCVar12->xy * fVar21;
          local_b0.y = (local_a0.super_RwV3d.y - pCVar12->yx * fVar19) + pCVar12->yy * fVar21;
          local_b0.z = (local_a0.super_RwV3d.z - pCVar12->zx * fVar19) + pCVar12->zy * fVar21;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
          pCVar12 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          if (pCVar12 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
            (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
            super_RwV3d.x = local_b0.x;
            (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
            super_RwV3d.y = local_b0.y;
            (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
            super_RwV3d.z = local_b0.z;
          }
          else {
            pCVar12->tx = local_b0.x;
            ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = local_b0.y;
            ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_b0.z;
          }
          bVar5 = CPhysical::CheckCollision(&this->super_CPhysical);
          if ((bVar5) ||
             (bVar5 = CWorld::GetIsLineOfSightClear
                                (&local_a0,(CVector *)&local_b0,true,false,false,true,false,false,
                                 false), !bVar5)) {
            pCVar12 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar21 = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            local_b0.x = (local_a0.super_RwV3d.x - pCVar12->xx * fVar19) + pCVar12->xy * fVar21;
            local_b0.y = (local_a0.super_RwV3d.y - pCVar12->yx * fVar19) + pCVar12->yy * fVar21;
            local_b0.z = (local_a0.super_RwV3d.z - pCVar12->zx * fVar19) + pCVar12->zy * fVar21;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
            pCVar12 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            if (pCVar12 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
              (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.x = local_b0.x;
              (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.y = local_b0.y;
              (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.z = local_b0.z;
            }
            else {
              pCVar12->tx = local_b0.x;
              ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = local_b0.y;
              ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_b0.z;
            }
            bVar5 = CPhysical::CheckCollision(&this->super_CPhysical);
            if ((bVar5) ||
               (bVar5 = CWorld::GetIsLineOfSightClear
                                  (&local_a0,(CVector *)&local_b0,true,false,false,true,false,false,
                                   false), !bVar5)) {
              if (pVehicle->m_baseVehicleType == 0) {
                pCVar12 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                fVar21 = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                local_b0.x = local_a0.super_RwV3d.x + pCVar12->xz * fVar21;
                local_b0.y = local_a0.super_RwV3d.y + pCVar12->yz * fVar21;
                local_b0.z = local_a0.super_RwV3d.z + pCVar12->zz * fVar21 + 1.0;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
                pCVar12 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                if (pCVar12 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
                  (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                  super_RwV3d.x = local_b0.x;
                  (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                  super_RwV3d.y = local_b0.y;
                  (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                  super_RwV3d.z = local_b0.z;
                }
                else {
                  pCVar12->tx = local_b0.x;
                  ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = local_b0.y;
                  ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_b0.z;
                }
                bVar5 = CPhysical::CheckCollision(&this->super_CPhysical);
                if (!bVar5) {
                  bVar5 = CWorld::GetIsLineOfSightClear
                                    (&local_a0,(CVector *)&local_b0,true,false,false,true,false,
                                     false,false);
                  CWorld::pIgnoreEntity = (CEntity *)0x0;
                  CVar2 = (this->super_CPhysical).m_nPhysicalFlags;
                  (this->super_CPhysical).super_CEntity.m_nFlags =
                       (CFlags)((ulong)(this->super_CPhysical).super_CEntity.m_nFlags &
                                0xfffffffffffffffe | uVar17);
                  (this->super_CPhysical).m_nPhysicalFlags =
                       (CPhysicalFlags)((uint)CVar2 & 0xfffeffff);
                  if (!bVar5) goto LAB_0069648c;
                  goto LAB_00696390;
                }
              }
              CWorld::pIgnoreEntity = (CEntity *)0x0;
              CVar2 = (this->super_CPhysical).m_nPhysicalFlags;
              (this->super_CPhysical).super_CEntity.m_nFlags =
                   (CFlags)((ulong)(this->super_CPhysical).super_CEntity.m_nFlags &
                            0xfffffffffffffffe | uVar17);
              (this->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar2 & 0xfffeffff);
LAB_0069648c:
              if (!bUseNodes) {
                return false;
              }
              CVar24.super_RwV3d.y = local_a0.super_RwV3d.y;
              CVar24.super_RwV3d.x = local_a0.super_RwV3d.x;
                    /* Begin: lexical_block_41 - Disjoint
                       Unresolved local var: bool bNearestCoors@[???]
                       Unresolved local var: CNodeAddress ResultPedNode@[???]
                       Unresolved local var: CNodeAddress ResultCarNode@[???] */
              CVar24.super_RwV3d.z = local_a0.super_RwV3d.z;
              CVar7 = CPathFind::FindNodeClosestToCoors
                                (&ThePaths,CVar24,'\x01',999999.9,false,false,false,false,false);
              SearchCoors.super_RwV3d.y = local_a0.super_RwV3d.y;
              SearchCoors.super_RwV3d.x = local_a0.super_RwV3d.x;
              SearchCoors.super_RwV3d.z = local_a0.super_RwV3d.z;
              CVar8 = CPathFind::FindNodeClosestToCoors
                                (&ThePaths,SearchCoors,'\0',999999.9,false,false,false,false,false);
              bVar5 = (~(uint)CVar7 & 0xffff) == 0;
              if (!bVar5) {
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
                pCVar13 = ThePaths.pNodes[CVar7.Region];
                uVar3 = (uint)CVar7 >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                local_b0.x = (float)(int)pCVar13[uVar3].CoorsX * 0.125;
                local_b0.y = (float)(int)pCVar13[uVar3].CoorsY * 0.125;
                local_b0.z = (float)(int)pCVar13[uVar3].CoorsZ * 0.125;
              }
                    /* Begin: inline bool IsEmpty(CNodeAddress * this) */
              if ((~(uint)CVar8 & 0xffff) == 0) {
                if (bVar5) {
                  return false;
                }
              }
              else {
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
                pCVar13 = ThePaths.pNodes[CVar8.Region];
                uVar3 = (uint)CVar8 >> 0x10;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
                fVar22 = (float)(int)pCVar13[uVar3].CoorsY * 0.125;
                fVar21 = (float)(int)pCVar13[uVar3].CoorsX * 0.125;
                fVar20 = fVar22 - local_a0.super_RwV3d.y;
                fVar23 = fVar21 - local_a0.super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                if (SQRT(fVar20 * fVar20 + fVar23 * fVar23) <
                    SQRT((local_b0.y - local_a0.super_RwV3d.y) *
                         (local_b0.y - local_a0.super_RwV3d.y) +
                         (local_b0.x - local_a0.super_RwV3d.x) *
                         (local_b0.x - local_a0.super_RwV3d.x))) {
                  local_b0.z = (float)(int)pCVar13[uVar3].CoorsZ * 0.125;
                  local_b0.x = fVar21;
                  local_b0.y = fVar22;
                }
              }
              CPedPlacement::FindZCoorForPed((CVector *)&local_b0);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
              pCVar12 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              if (pCVar12 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
                (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                super_RwV3d.x = local_b0.x;
                (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                super_RwV3d.y = local_b0.y;
                (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                super_RwV3d.z = local_b0.z;
                pCVar12 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              }
              else {
                pCVar12->tx = local_b0.x;
                ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = local_b0.y;
                ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_b0.z;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
                pCVar12 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              }
              if (pCVar12 == (CMatrix *)0x0) {
                fVar21 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.
                         m_heading;
                pCVar12 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              }
              else {
                fVar21 = atan2f(-*(float *)((long)pCVar12 + 0x10),*(float *)((long)pCVar12 + 0x14));
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
                pCVar12 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              }
              if (pCVar12 == (CMatrix *)0x0) {
                (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading =
                     fVar21;
              }
              else {
                CMatrix::SetRotateZOnly(pCVar12,fVar21);
              }
              *(ulong *)&(this->m_nPedFlags).field_0x8 =
                   *(ulong *)&(this->m_nPedFlags).field_0x8 | 1;
              *(undefined8 *)&(this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0;
              (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = 0.0;
              (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = 0.0;
              (pCVar15->super_RwV3d).x = 0.0;
              (pCVar15->super_RwV3d).y = 0.0;
              (pVehicle->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = 0.0;
              (pVehicle->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = 0.0;
              *(undefined8 *)&(pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0x3ca3d70a;
              (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
              (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
              return true;
            }
          }
        }
      }
    }
  }
LAB_00696370:
  CWorld::pIgnoreEntity = (CEntity *)0x0;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
  CVar16 = (this->super_CPhysical).super_CEntity.m_nFlags;
  (this->super_CPhysical).m_nPhysicalFlags =
       (CPhysicalFlags)((uint)(this->super_CPhysical).m_nPhysicalFlags & 0xfffeffff);
  (this->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)CVar16 & 0xfffffffffffffffe | uVar17);
LAB_00696390:
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
  *(ulong *)&(this->m_nPedFlags).field_0x8 = *(ulong *)&(this->m_nPedFlags).field_0x8 | 1;
  *(undefined8 *)&(this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0;
  (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = 0.0;
  (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = 0.0;
  (pCVar15->super_RwV3d).x = 0.0;
  (pCVar15->super_RwV3d).y = 0.0;
  if ((pVehicle->m_baseVehicleType != 9) || (bUseNodes)) {
    *(undefined8 *)&(pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0;
    (pVehicle->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = 0.0;
    (pVehicle->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = 0.0;
    (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
    (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
    (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = -0.05;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x695ce0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x695ce0` | **CBRANCH** | `` | `(ram, 0x695cec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x695ce4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x695ce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x695ce8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x695ce8` | **CBRANCH** | `` | `(ram, 0x6966ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x695cec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x695cec` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4010, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x695cec` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x695cec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x695cf0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005cd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x695cf0` | **CBRANCH** | `` | `(ram, 0x6963cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x695cf0` | **INT_AND** | `(unique, 0x100005cd, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x695cf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10002e7d, 8)` | Direct function call |
| 14 | `0x695cf8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x695cf8` | **CAST** | `(unique, 0x10002e7d, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 16 | `0x695cfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x695cfc` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x695cfc` | **PTRSUB** | `(unique, 0x100012ff, 8)` | `(unique, 0x10000701, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x695cfc` | **PTRSUB** | `(unique, 0x10001b4b, 8)` | `(unique, 0x100012ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x695cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b4b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x695d00` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x695d00` | **PTRSUB** | `(unique, 0x1000130f, 8)` | `(unique, 0x10000711, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x695d00` | **PTRSUB** | `(unique, 0x10001b5b, 8)` | `(unique, 0x1000130f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x695d00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001b5b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x695d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x695d10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x695d14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x695d14` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002e39, 8), (unique, 0x10002e41, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x695d14` | **COPY** | `(unique, 0x10002e39, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 30 | `0x695d14` | **COPY** | `(unique, 0x10002e41, 8)` | `(unique, 0x10002e85, 8)` | Direct copy/assignment of a value |
| 31 | `0x695d14` | **CAST** | `(unique, 0x10002e85, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x695d18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x695d18` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x695d18` | **PTRSUB** | `(unique, 0x1000131f, 8)` | `(unique, 0x10000729, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x695d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000131f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x695d28` | **PTRSUB** | `(unique, 0x10002bb1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x695d28` | **PTRSUB** | `(unique, 0x10002bb9, 8)` | `(unique, 0x10002bb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x695d28` | **PTRSUB** | `(unique, 0x10002bc1, 8)` | `(unique, 0x10002bb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x695d28` | **PTRSUB** | `(unique, 0x10002bc9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x695d28` | **PTRSUB** | `(unique, 0x10002bd1, 8)` | `(unique, 0x10002bc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x695d28` | **PTRSUB** | `(unique, 0x10002bd9, 8)` | `(unique, 0x10002bd1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x695d28` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002bc1, 8)` | Load value from memory address |
| 43 | `0x695d28` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10002bd9, 8)` | Load value from memory address |
| 44 | `0x695d2c` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x695d2c` | **PTRSUB** | `(unique, 0x10001337, 8)` | `(unique, 0x10000741, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x695d2c` | **PTRSUB** | `(unique, 0x10001b73, 8)` | `(unique, 0x10001337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x695d2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001b73, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x695d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x695d34` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x695d34` | **PTRSUB** | `(unique, 0x10001347, 8)` | `(unique, 0x10000751, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x695d34` | **PTRSUB** | `(unique, 0x10001b83, 8)` | `(unique, 0x10001347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x695d34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b83, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x695d38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x695d3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x695d40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x695d40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002e29, 8), (unique, 0x10002e31, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x695d40` | **COPY** | `(unique, 0x10002e29, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 58 | `0x695d40` | **COPY** | `(unique, 0x10002e31, 8)` | `(unique, 0x10002e8d, 8)` | Direct copy/assignment of a value |
| 59 | `0x695d40` | **CAST** | `(unique, 0x10002e8d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 60 | `0x695d44` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b93, 8)` | Load value from memory address |
| 61 | `0x695d44` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 62 | `0x695d44` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x695d44` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x695d44` | **PTRSUB** | `(unique, 0x10001357, 8)` | `(unique, 0x10000769, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x695d44` | **PTRSUB** | `(unique, 0x10001367, 8)` | `(unique, 0x10000771, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x695d44` | **PTRSUB** | `(unique, 0x10001b93, 8)` | `(unique, 0x10001357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x695d44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001367, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x695d44` | **PTRSUB** | `(unique, 0x10002be1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x695d44` | **PTRSUB** | `(unique, 0x10002be9, 8)` | `(unique, 0x10002be1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x695d44` | **PTRSUB** | `(unique, 0x10002bf1, 8)` | `(unique, 0x10002be9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x695d44` | **PTRSUB** | `(unique, 0x10002bf9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x695d44` | **PTRSUB** | `(unique, 0x10002c01, 8)` | `(unique, 0x10002bf9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x695d44` | **PTRSUB** | `(unique, 0x10002c09, 8)` | `(unique, 0x10002c01, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x695d44` | **PIECE** | `(unique, 0x100006b1, 8)` | `(unique, 0x100006b5, 4), (unique, 0x100006b1, 4)` | Concatenate two values into a larger one |
| 75 | `0x695d44` | **LOAD** | `(unique, 0x100006b1, 4)` | `(const, 0x1b1, 4), (unique, 0x10002bf1, 8)` | Load value from memory address |
| 76 | `0x695d44` | **LOAD** | `(unique, 0x100006b5, 4)` | `(const, 0x1b1, 4), (unique, 0x10002c09, 8)` | Load value from memory address |
| 77 | `0x695d48` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x695d48` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x695d48` | **PTRSUB** | `(unique, 0x10001377, 8)` | `(unique, 0x10000789, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x695d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001377, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x695d54` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x695d54` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x695d54` | **PTRSUB** | `(unique, 0x10001387, 8)` | `(unique, 0x10000799, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x695d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001387, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x695d5c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10002e95, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 86 | `0x695d5c` | **CAST** | `(unique, 0x10002e95, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 87 | `0x695d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002ea5, 8)` | Store value to memory address |
| 88 | `0x695d64` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10002e75, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x695d64` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x695d64` | **PTRSUB** | `(unique, 0x10001397, 8)` | `(unique, 0x100007a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x695d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001397, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x695d64` | **COPY** | `(unique, 0x10002e75, 8)` | `(unique, 0x10002e9d, 8)` | Direct copy/assignment of a value |
| 93 | `0x695d64` | **CAST** | `(unique, 0x10002e9d, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 94 | `0x695d64` | **CAST** | `(unique, 0x10002ea5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 95 | `0x695d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013a7, 8), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x695d68` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x695d68` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x695d68` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x695d68` | **PTRSUB** | `(unique, 0x100013a7, 8)` | `(unique, 0x100007c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x695d68` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x100007b9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x695d6c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 102 | `0x695d6c` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x695d6c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100007d1, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x695d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c29, 8), (const, 0x0, 4)` | Store value to memory address |
| 105 | `0x695d70` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x695d70` | **PTRSUB** | `(unique, 0x10002c11, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x695d70` | **PTRSUB** | `(unique, 0x10002c19, 8)` | `(unique, 0x10002c11, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x695d70` | **PTRSUB** | `(unique, 0x10002c21, 8)` | `(unique, 0x10002c19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x695d70` | **PTRSUB** | `(unique, 0x10002c29, 8)` | `(unique, 0x10002c21, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x695d70` | **PTRSUB** | `(unique, 0x10002c31, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x695d70` | **PTRSUB** | `(unique, 0x10002c39, 8)` | `(unique, 0x10002c31, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x695d70` | **PTRSUB** | `(unique, 0x10002c41, 8)` | `(unique, 0x10002c39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x695d70` | **PTRSUB** | `(unique, 0x10002c49, 8)` | `(unique, 0x10002c41, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x695d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c49, 8), (const, 0x0, 4)` | Store value to memory address |
| 115 | `0x695d74` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10002ead, 4), (const, 0x10000, 4)` | Bitwise OR |
| 116 | `0x695d74` | **CAST** | `(unique, 0x10002ead, 4)` | `(unique, 0x49100, 4)` | Type cast without changing bit representation |
| 117 | `0x695d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10002eb1, 4)` | Store value to memory address |
| 118 | `0x695d78` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x695d78` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x695d78` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100007f1, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x695d78` | **CAST** | `(unique, 0x10002eb1, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 122 | `0x695d7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32dba0, 8), (register, 0x4098, 8)` | Direct function call |
| 123 | `0x695d7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100006b1, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x695d7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10002e59, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x695d7c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10002e5d, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x695d7c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10002e61, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x695d7c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x695d7c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x695d7c` | **COPY** | `(unique, 0x10002e59, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 130 | `0x695d7c` | **COPY** | `(unique, 0x10002e5d, 4)` | `(unique, 0x10002eb5, 4)` | Direct copy/assignment of a value |
| 131 | `0x695d7c` | **COPY** | `(unique, 0x10002e61, 4)` | `(unique, 0x10002eb9, 4)` | Direct copy/assignment of a value |
| 132 | `0x695d7c` | **CAST** | `(unique, 0x10002eb5, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 133 | `0x695d7c` | **CAST** | `(unique, 0x10002eb9, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 134 | `0x695d84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 135 | `0x695d84` | **CBRANCH** | `` | `(ram, 0x695d94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 136 | `0x695d88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x695d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x695d8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 139 | `0x695d90` | **CBRANCH** | `` | `(ram, 0x695dcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x695d94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 141 | `0x695d94` | **CBRANCH** | `` | `(ram, 0x695ecc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 142 | `0x695da0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3218b0, 8), (register, 0x4098, 8), (register, 0x4008, 4)` | Direct function call |
| 143 | `0x695da0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 144 | `0x695da0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x695da0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x695da0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x695da0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x695da0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x695da0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x695da4` | **SUBPIECE** | `(unique, 0x10000145, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x695da4` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x695da8` | **SUBPIECE** | `(unique, 0x100002ff, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x695dac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x695dac` | **PTRSUB** | `(unique, 0x10000809, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x695dac` | **PTRSUB** | `(unique, 0x100013d7, 8)` | `(unique, 0x10000809, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x695dac` | **PTRSUB** | `(unique, 0x10001bcb, 8)` | `(unique, 0x100013d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x695dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bcb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x695db0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 159 | `0x695db0` | **CBRANCH** | `` | `(ram, 0x695e1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 160 | `0x695db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 161 | `0x695db4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x695db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x695db8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x695db8` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x695db8` | **PTRSUB** | `(unique, 0x100013e7, 8)` | `(unique, 0x10000821, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x695db8` | **PTRSUB** | `(unique, 0x10001bdb, 8)` | `(unique, 0x100013e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x695db8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bdb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x695dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000145, 4)` | Store value to memory address |
| 169 | `0x695dbc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x695dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x695dc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x695dc0` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x695dc0` | **PTRSUB** | `(unique, 0x100013f7, 8)` | `(unique, 0x10000839, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x695dc0` | **PTRSUB** | `(unique, 0x10001beb, 8)` | `(unique, 0x100013f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x695dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001beb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x695dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002ff, 4)` | Store value to memory address |
| 177 | `0x695dc4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x695dc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x695dc8` | **BRANCH** | `` | `(ram, 0x695e24, 1)` | Unconditional jump to target address |
| 180 | `0x695dd0` | **PIECE** | `(unique, 0x1000062c, 8)` | `(unique, 0x10000630, 4), (unique, 0x1000062c, 4)` | Concatenate two values into a larger one |
| 181 | `0x695dd0` | **COPY** | `(unique, 0x10000630, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 182 | `0x695dd0` | **COPY** | `(unique, 0x1000062c, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 183 | `0x695de0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001407, 8)` | Load value from memory address |
| 184 | `0x695de0` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x695de0` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x695de0` | **PTRSUB** | `(unique, 0x10001407, 8)` | `(unique, 0x10000861, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x695de0` | **PTRSUB** | `(unique, 0x1000140f, 8)` | `(unique, 0x10000851, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x695de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000140f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x695df0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 190 | `0x695df4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)` | Floating-point addition |
| 191 | `0x695dfc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x695dfc` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x695dfc` | **PTRSUB** | `(unique, 0x1000141f, 8)` | `(unique, 0x10000869, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x695dfc` | **PTRSUB** | `(unique, 0x10001c03, 8)` | `(unique, 0x1000141f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x695dfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c03, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x695e00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 197 | `0x695e00` | **CBRANCH** | `` | `(ram, 0x695eb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 198 | `0x695e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff60, 4)` | Store value to memory address |
| 199 | `0x695e04` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x695e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x695e08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x695e08` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x695e08` | **PTRSUB** | `(unique, 0x1000142f, 8)` | `(unique, 0x10000881, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x695e08` | **PTRSUB** | `(unique, 0x10001c13, 8)` | `(unique, 0x1000142f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x695e08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c13, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x695e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff64, 4)` | Store value to memory address |
| 207 | `0x695e0c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x695e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x695e10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x695e10` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x695e10` | **PTRSUB** | `(unique, 0x1000143f, 8)` | `(unique, 0x10000899, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x695e10` | **PTRSUB** | `(unique, 0x10001c23, 8)` | `(unique, 0x1000143f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x695e10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c23, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x695e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 215 | `0x695e14` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x695e14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x695e18` | **BRANCH** | `` | `(ram, 0x695ec0, 1)` | Unconditional jump to target address |
| 218 | `0x695e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c33, 8), (register, 0x5000, 4)` | Store value to memory address |
| 219 | `0x695e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10000145, 4)` | Store value to memory address |
| 220 | `0x695e1c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x695e1c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x695e1c` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x695e1c` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x695e1c` | **PTRSUB** | `(unique, 0x100008c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x695e1c` | **PTRSUB** | `(unique, 0x1000144f, 8)` | `(unique, 0x100008c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x695e1c` | **PTRSUB** | `(unique, 0x10001457, 8)` | `(unique, 0x100008b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x695e1c` | **PTRSUB** | `(unique, 0x10001467, 8)` | `(unique, 0x100008c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x695e1c` | **PTRSUB** | `(unique, 0x10001c33, 8)` | `(unique, 0x1000144f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x695e1c` | **PTRSUB** | `(unique, 0x10001c3b, 8)` | `(unique, 0x10001457, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x695e1c` | **PTRSUB** | `(unique, 0x10001c4b, 8)` | `(unique, 0x10001467, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x695e1c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001c3b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x695e1c` | **PTRSUB** | `(unique, 0x100023ab, 8)` | `(unique, 0x10001c4b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x695e1c` | **PTRSUB** | `(unique, 0x1000278b, 8)` | `(unique, 0x100023ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x695e1c` | **PTRSUB** | `(unique, 0x1000294b, 8)` | `(unique, 0x1000278b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x695e1c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000294b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x695e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002ff, 4)` | Store value to memory address |
| 237 | `0x695e20` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x695e20` | **PTRSUB** | `(unique, 0x100008d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x695e20` | **PTRSUB** | `(unique, 0x10001477, 8)` | `(unique, 0x100008d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x695e20` | **PTRSUB** | `(unique, 0x10001c5b, 8)` | `(unique, 0x10001477, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x695e20` | **PTRSUB** | `(unique, 0x100023bb, 8)` | `(unique, 0x10001c5b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x695e20` | **PTRSUB** | `(unique, 0x1000279b, 8)` | `(unique, 0x100023bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x695e20` | **PTRSUB** | `(unique, 0x1000295b, 8)` | `(unique, 0x1000279b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x695e20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000295b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x695e24` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x695e28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328430, 8), (unique, 0x10002ebd, 8)` | Direct function call |
| 247 | `0x695e28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x695e28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100002ff, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x695e28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x695e28` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x695e28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x695e28` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x695e28` | **PTRSUB** | `(unique, 0x10002ebd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 254 | `0x695e2c` | **CBRANCH** | `` | `(ram, 0x695e60, 1), (unique, 0x10000671, 1)` | Conditional branch based on boolean condition |
| 255 | `0x695e2c` | **BOOL_NEGATE** | `(unique, 0x10000671, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 256 | `0x695e30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x695e34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x695e54` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 259 | `0x695e58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10002ec5, 8), (c...` | Direct function call |
| 260 | `0x695e58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x695e58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x695e58` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x695e58` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x695e58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x695e58` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x695e58` | **CAST** | `(unique, 0x10002ec5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 267 | `0x695e5c` | **CBRANCH** | `` | `(ram, 0x695f54, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 268 | `0x695e60` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Bitwise OR |
| 269 | `0x695e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x695e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x695e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x695e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x695e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x695e60` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x695e64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 276 | `0x695e68` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 277 | `0x695e6c` | **CBRANCH** | `` | `(ram, 0x695f54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 278 | `0x695e70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 279 | `0x695e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x695e74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 281 | `0x695e78` | **CBRANCH** | `` | `(ram, 0x695f54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 282 | `0x695e7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 283 | `0x695e84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x695e84` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 285 | `0x695e84` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x695e84` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 287 | `0x695e8c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3218b0, 8), (register, 0x4098, 8), (unique, 0x34700, 4)` | Direct function call |
| 288 | `0x695e8c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 289 | `0x695e8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x695e8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x695e8c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x695e8c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x695e8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x695e8c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x695e90` | **SUBPIECE** | `(unique, 0x1000014d, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 296 | `0x695e90` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 297 | `0x695e94` | **SUBPIECE** | `(unique, 0x10000307, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 298 | `0x695e98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x695e98` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x695e98` | **PTRSUB** | `(unique, 0x10001487, 8)` | `(unique, 0x10000901, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x695e98` | **PTRSUB** | `(unique, 0x10001c6b, 8)` | `(unique, 0x10001487, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x695e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c6b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x695e9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 304 | `0x695e9c` | **CBRANCH** | `` | `(ram, 0x695f04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 305 | `0x695ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 306 | `0x695ea0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x695ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x695ea4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 309 | `0x695ea4` | **PTRSUB** | `(unique, 0x10000919, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x695ea4` | **PTRSUB** | `(unique, 0x10001497, 8)` | `(unique, 0x10000919, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x695ea4` | **PTRSUB** | `(unique, 0x10001c7b, 8)` | `(unique, 0x10001497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x695ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c7b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x695ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000014d, 4)` | Store value to memory address |
| 314 | `0x695ea8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x695ea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x695eac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x695eac` | **PTRSUB** | `(unique, 0x10000931, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x695eac` | **PTRSUB** | `(unique, 0x100014a7, 8)` | `(unique, 0x10000931, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x695eac` | **PTRSUB** | `(unique, 0x10001c8b, 8)` | `(unique, 0x100014a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x695eac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c8b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x695eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000307, 4)` | Store value to memory address |
| 322 | `0x695eb0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x695eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x695eb4` | **BRANCH** | `` | `(ram, 0x695f0c, 1)` | Unconditional jump to target address |
| 325 | `0x695eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c9b, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 326 | `0x695eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff64, 4)` | Store value to memory address |
| 327 | `0x695eb8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x695eb8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x695eb8` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x695eb8` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x695eb8` | **PTRSUB** | `(unique, 0x10000961, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x695eb8` | **PTRSUB** | `(unique, 0x100014b7, 8)` | `(unique, 0x10000959, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x695eb8` | **PTRSUB** | `(unique, 0x100014bf, 8)` | `(unique, 0x10000949, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x695eb8` | **PTRSUB** | `(unique, 0x100014cf, 8)` | `(unique, 0x10000961, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x695eb8` | **PTRSUB** | `(unique, 0x10001c9b, 8)` | `(unique, 0x100014b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x695eb8` | **PTRSUB** | `(unique, 0x10001ca3, 8)` | `(unique, 0x100014bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x695eb8` | **PTRSUB** | `(unique, 0x10001cb3, 8)` | `(unique, 0x100014cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x695eb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001ca3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x695eb8` | **PTRSUB** | `(unique, 0x100023eb, 8)` | `(unique, 0x10001cb3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x695eb8` | **PTRSUB** | `(unique, 0x100027ab, 8)` | `(unique, 0x100023eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x695eb8` | **PTRSUB** | `(unique, 0x1000296b, 8)` | `(unique, 0x100027ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x695eb8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000296b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x695ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 344 | `0x695ebc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x695ebc` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x695ebc` | **PTRSUB** | `(unique, 0x100014df, 8)` | `(unique, 0x10000971, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x695ebc` | **PTRSUB** | `(unique, 0x10001cc3, 8)` | `(unique, 0x100014df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x695ebc` | **PTRSUB** | `(unique, 0x100023fb, 8)` | `(unique, 0x10001cc3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x695ebc` | **PTRSUB** | `(unique, 0x100027bb, 8)` | `(unique, 0x100023fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x695ebc` | **PTRSUB** | `(unique, 0x1000297b, 8)` | `(unique, 0x100027bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x695ebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000297b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x695ec0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x695ec4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328430, 8), (unique, 0x10002edd, 8)` | Direct function call |
| 354 | `0x695ec4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x1000062c, 8), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x695ec4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x695ec4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x695ec4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x695ec4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x695ec4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x695ec4` | **PTRSUB** | `(unique, 0x10002edd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 361 | `0x695ec8` | **CBRANCH** | `` | `(ram, 0x695ed4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 362 | `0x695ecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x695ecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x695ecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x695ecc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x695ecc` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 367 | `0x695ed0` | **BRANCH** | `` | `(ram, 0x695f54, 1)` | Unconditional jump to target address |
| 368 | `0x695ed4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x695ed8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x695ef8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10002ee5, 8), (c...` | Direct function call |
| 371 | `0x695ef8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x695ef8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x695ef8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x695ef8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x695ef8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x695ef8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x695ef8` | **CAST** | `(unique, 0x10002ee5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 378 | `0x695f00` | **BRANCH** | `` | `(ram, 0x695f54, 1)` | Unconditional jump to target address |
| 379 | `0x695f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cd3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 380 | `0x695f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000014d, 4)` | Store value to memory address |
| 381 | `0x695f04` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x695f04` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x695f04` | **PTRSUB** | `(unique, 0x10000991, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x695f04` | **PTRSUB** | `(unique, 0x100009a1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x695f04` | **PTRSUB** | `(unique, 0x100009a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x695f04` | **PTRSUB** | `(unique, 0x100014ef, 8)` | `(unique, 0x100009a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x695f04` | **PTRSUB** | `(unique, 0x100014f7, 8)` | `(unique, 0x10000991, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x695f04` | **PTRSUB** | `(unique, 0x10001507, 8)` | `(unique, 0x100009a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x695f04` | **PTRSUB** | `(unique, 0x10001cd3, 8)` | `(unique, 0x100014ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x695f04` | **PTRSUB** | `(unique, 0x10001cdb, 8)` | `(unique, 0x100014f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x695f04` | **PTRSUB** | `(unique, 0x10001ceb, 8)` | `(unique, 0x10001507, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x695f04` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001cdb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x695f04` | **PTRSUB** | `(unique, 0x10002413, 8)` | `(unique, 0x10001ceb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x695f04` | **PTRSUB** | `(unique, 0x100027cb, 8)` | `(unique, 0x10002413, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x695f04` | **PTRSUB** | `(unique, 0x1000298b, 8)` | `(unique, 0x100027cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x695f04` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000298b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x695f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000307, 4)` | Store value to memory address |
| 398 | `0x695f08` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x695f08` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x695f08` | **PTRSUB** | `(unique, 0x10001517, 8)` | `(unique, 0x100009b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x695f08` | **PTRSUB** | `(unique, 0x10001cfb, 8)` | `(unique, 0x10001517, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x695f08` | **PTRSUB** | `(unique, 0x10002423, 8)` | `(unique, 0x10001cfb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x695f08` | **PTRSUB** | `(unique, 0x100027db, 8)` | `(unique, 0x10002423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x695f08` | **PTRSUB** | `(unique, 0x1000299b, 8)` | `(unique, 0x100027db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x695f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000299b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x695f0c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x695f10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328430, 8), (unique, 0x10002ecd, 8)` | Direct function call |
| 408 | `0x695f10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x695f10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000307, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x695f10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x695f10` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x695f10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x695f10` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x695f10` | **PTRSUB** | `(unique, 0x10002ecd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 415 | `0x695f14` | **CBRANCH** | `` | `(ram, 0x695f20, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 416 | `0x695f18` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 417 | `0x695f1c` | **BRANCH** | `` | `(ram, 0x695f4c, 1)` | Unconditional jump to target address |
| 418 | `0x695f20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x695f24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x695f44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10002ed5, 8), (c...` | Direct function call |
| 421 | `0x695f44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x695f44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x695f44` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x695f44` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x695f44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x695f44` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x695f44` | **CAST** | `(unique, 0x10002ed5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 428 | `0x695f4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 429 | `0x695f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x695f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x695f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x695f4c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x695f4c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x695f54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 435 | `0x695f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x695f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x695f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x695f54` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x695f54` | **MULTIEQUAL** | `(register, 0x40c0, 1)` | `(register, 0x40c0, 1), (register, 0x40c0, 1), (register, 0x40c0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x695f54` | **PTRSUB** | `(unique, 0x100009d9, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x695f54` | **PTRSUB** | `(unique, 0x10001527, 8)` | `(unique, 0x100009d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x695f54` | **PTRSUB** | `(unique, 0x10001d0b, 8)` | `(unique, 0x10001527, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x695f54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d0b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x695f5c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 445 | `0x695f5c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001537, 8)` | Load value from memory address |
| 446 | `0x695f5c` | **PTRSUB** | `(unique, 0x100009e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x695f5c` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x695f5c` | **PTRSUB** | `(unique, 0x10000a09, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x695f5c` | **PTRSUB** | `(unique, 0x10001537, 8)` | `(unique, 0x10000a09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x695f5c` | **PTRSUB** | `(unique, 0x1000153f, 8)` | `(unique, 0x100009e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x695f5c` | **PTRSUB** | `(unique, 0x1000154f, 8)` | `(unique, 0x100009f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x695f5c` | **PTRSUB** | `(unique, 0x10001d1b, 8)` | `(unique, 0x1000153f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x695f5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000154f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x695f5c` | **PTRSUB** | `(unique, 0x1000243b, 8)` | `(unique, 0x10001d1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x695f5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000243b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x695f60` | **LOAD** | `(unique, 0x10000259, 4)` | `(const, 0x1b1, 4), (unique, 0x100027f3, 8)` | Load value from memory address |
| 457 | `0x695f60` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x695f60` | **PTRSUB** | `(unique, 0x1000155f, 8)` | `(unique, 0x10000a11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x695f60` | **PTRSUB** | `(unique, 0x10001d33, 8)` | `(unique, 0x1000155f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x695f60` | **PTRSUB** | `(unique, 0x1000244b, 8)` | `(unique, 0x10001d33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x695f60` | **PTRSUB** | `(unique, 0x100027f3, 8)` | `(unique, 0x1000244b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x695f64` | **LOAD** | `(unique, 0x100003ef, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 463 | `0x695f64` | **PTRSUB** | `(unique, 0x10000a19, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x695f64` | **PTRSUB** | `(unique, 0x10001567, 8)` | `(unique, 0x10000a19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x695f64` | **PTRSUB** | `(unique, 0x10001d3b, 8)` | `(unique, 0x10001567, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x695f64` | **PTRSUB** | `(unique, 0x10002453, 8)` | `(unique, 0x10001d3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x695f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002453, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x695f6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 469 | `0x695f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x695f78` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 471 | `0x695f7c` | **FLOAT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000259, 4), (const, 0xbeb5c28f, 4)` | Floating-point addition |
| 472 | `0x695f80` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x100003ef, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 473 | `0x695f80` | **CBRANCH** | `` | `(ram, 0x695f84, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 474 | `0x695f80` | **COPY** | `(unique, 0x10002e51, 4)` | `(unique, 0x100003ef, 4)` | Direct copy/assignment of a value |
| 475 | `0x695f80` | **COPY** | `(unique, 0x10002e55, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 476 | `0x695f84` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 477 | `0x695f84` | **MULTIEQUAL** | `(unique, 0x100005fc, 4)` | `(unique, 0x10002e51, 4), (unique, 0x10002e55, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x695f88` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Bitwise OR |
| 479 | `0x695f8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (unique, 0x100005fc, 4)` | Floating-point multiplication |
| 480 | `0x695f8c` | **FLOAT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x1000025d, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 481 | `0x695f90` | **FLOAT_ADD** | `(unique, 0x100003fb, 4)` | `(register, 0x5080, 4), (const, 0x3eb5c28f, 4)` | Floating-point addition |
| 482 | `0x695f94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 483 | `0x695f9c` | **INT_AND** | `(register, 0x40e0, 8)` | `(unique, 0x10002eed, 8), (const, 0x1, 8)` | Bitwise AND |
| 484 | `0x695f9c` | **CAST** | `(unique, 0x10002eed, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 485 | `0x695fa0` | **CBRANCH** | `` | `(ram, 0x695fa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 486 | `0x695fa0` | **COPY** | `(unique, 0x10002e49, 4)` | `(unique, 0x100003fb, 4)` | Direct copy/assignment of a value |
| 487 | `0x695fa0` | **COPY** | `(unique, 0x10002e4d, 4)` | `(unique, 0x10000261, 4)` | Direct copy/assignment of a value |
| 488 | `0x695fa4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40c0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 489 | `0x695fa4` | **CBRANCH** | `` | `(ram, 0x696370, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 490 | `0x695fa4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10002e49, 4), (unique, 0x10002e4d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x695fac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a31, 8)` | Load value from memory address |
| 492 | `0x695fac` | **LOAD** | `(unique, 0x100004b9, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 493 | `0x695fac` | **PTRSUB** | `(unique, 0x10000a31, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x695fac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x695fb4` | **FLOAT_SUB** | `(unique, 0x10000403, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point subtraction |
| 496 | `0x695fb8` | **FLOAT_SUB** | `(unique, 0x10000269, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point subtraction |
| 497 | `0x695fbc` | **FLOAT_MULT** | `(unique, 0x10000407, 4)` | `(unique, 0x10000403, 4), (unique, 0x100004b9, 4)` | Floating-point multiplication |
| 498 | `0x695fc0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point subtraction |
| 499 | `0x695fc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (unique, 0x10000269, 4)` | Floating-point multiplication |
| 500 | `0x695fc4` | **FLOAT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000407, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 501 | `0x695fc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 502 | `0x695fc8` | **FLOAT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x1000026d, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 503 | `0x695fcc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (unique, 0x10000271, 4)` | Floating-point subtraction |
| 504 | `0x695fd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 505 | `0x695fd0` | **FLOAT_ADD** | `(unique, 0x1000040b, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 506 | `0x695fd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (unique, 0x100004b9, 4)` | Floating-point multiplication |
| 507 | `0x695fd4` | **FLOAT_ADD** | `(unique, 0x10000275, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 508 | `0x695fd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 509 | `0x695fd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 510 | `0x695fdc` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 511 | `0x695fdc` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000275, 4)` | Direct copy/assignment of a value |
| 512 | `0x695fdc` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000040b, 4)` | Direct copy/assignment of a value |
| 513 | `0x695fe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 514 | `0x695fe4` | **PTRSUB** | `(unique, 0x10000a41, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x695fe4` | **PTRSUB** | `(unique, 0x10001577, 8)` | `(unique, 0x10000a41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x695fe4` | **PTRSUB** | `(unique, 0x10001d4b, 8)` | `(unique, 0x10001577, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x695fe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d4b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x695fe8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 519 | `0x695fe8` | **CBRANCH** | `` | `(ram, 0x696004, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 520 | `0x695fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000040b, 4)` | Store value to memory address |
| 521 | `0x695fec` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x695fec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x695ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 524 | `0x695ff0` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x695ff0` | **PTRSUB** | `(unique, 0x10001587, 8)` | `(unique, 0x10000a59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x695ff0` | **PTRSUB** | `(unique, 0x10001d5b, 8)` | `(unique, 0x10001587, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x695ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d5b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x695ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000275, 4)` | Store value to memory address |
| 529 | `0x695ff4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x695ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x695ff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 532 | `0x695ff8` | **PTRSUB** | `(unique, 0x10000a71, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x695ff8` | **PTRSUB** | `(unique, 0x10001597, 8)` | `(unique, 0x10000a71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x695ff8` | **PTRSUB** | `(unique, 0x10001d6b, 8)` | `(unique, 0x10001597, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x695ff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d6b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x695ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 537 | `0x695ffc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x695ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x696000` | **BRANCH** | `` | `(ram, 0x69600c, 1)` | Unconditional jump to target address |
| 540 | `0x696004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d7b, 8), (unique, 0x1000040b, 4)` | Store value to memory address |
| 541 | `0x696004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10000275, 4)` | Store value to memory address |
| 542 | `0x696004` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x696004` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x696004` | **PTRSUB** | `(unique, 0x10000a89, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x696004` | **PTRSUB** | `(unique, 0x10000a99, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x696004` | **PTRSUB** | `(unique, 0x10000aa1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x696004` | **PTRSUB** | `(unique, 0x100015a7, 8)` | `(unique, 0x10000a99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x696004` | **PTRSUB** | `(unique, 0x100015af, 8)` | `(unique, 0x10000a89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x696004` | **PTRSUB** | `(unique, 0x100015bf, 8)` | `(unique, 0x10000aa1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x696004` | **PTRSUB** | `(unique, 0x10001d7b, 8)` | `(unique, 0x100015a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x696004` | **PTRSUB** | `(unique, 0x10001d83, 8)` | `(unique, 0x100015af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x696004` | **PTRSUB** | `(unique, 0x10001d93, 8)` | `(unique, 0x100015bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x696004` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001d83, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x696004` | **PTRSUB** | `(unique, 0x10002483, 8)` | `(unique, 0x10001d93, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x696004` | **PTRSUB** | `(unique, 0x10002803, 8)` | `(unique, 0x10002483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x696004` | **PTRSUB** | `(unique, 0x100029ab, 8)` | `(unique, 0x10002803, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x696004` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100029ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x696008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 559 | `0x696008` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x696008` | **PTRSUB** | `(unique, 0x10000ab1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x696008` | **PTRSUB** | `(unique, 0x100015cf, 8)` | `(unique, 0x10000ab1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x696008` | **PTRSUB** | `(unique, 0x10001da3, 8)` | `(unique, 0x100015cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x696008` | **PTRSUB** | `(unique, 0x10002493, 8)` | `(unique, 0x10001da3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x696008` | **PTRSUB** | `(unique, 0x10002813, 8)` | `(unique, 0x10002493, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x696008` | **PTRSUB** | `(unique, 0x100029bb, 8)` | `(unique, 0x10002813, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x696008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100029bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x69600c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x696010` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328430, 8), (unique, 0x10002ef5, 8)` | Direct function call |
| 569 | `0x696010` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x696010` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x696010` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x696010` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x696010` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x696010` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x696010` | **PTRSUB** | `(unique, 0x10002ef5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 576 | `0x696014` | **CBRANCH** | `` | `(ram, 0x696044, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 577 | `0x696018` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x69601c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x69603c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10002efd, 8), (c...` | Direct function call |
| 580 | `0x69603c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x69603c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x69603c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x69603c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x69603c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x69603c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x69603c` | **CAST** | `(unique, 0x10002efd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 587 | `0x696040` | **CBRANCH** | `` | `(ram, 0x696370, 1), (unique, 0x10002b62, 1)` | Conditional branch based on boolean condition |
| 588 | `0x696040` | **BOOL_NEGATE** | `(unique, 0x10002b62, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 589 | `0x696044` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 590 | `0x696044` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x696044` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x696044` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x696044` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x696044` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x696044` | **PTRSUB** | `(unique, 0x100015df, 8)` | `(unique, 0x10000ad1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x696044` | **PTRSUB** | `(unique, 0x10001db3, 8)` | `(unique, 0x100015df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x696044` | **PTRSUB** | `(unique, 0x100024a3, 8)` | `(unique, 0x10001db3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x696044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100024a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x696048` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 600 | `0x696048` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x696048` | **PTRSUB** | `(unique, 0x100015ef, 8)` | `(unique, 0x10000ae1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x696048` | **PTRSUB** | `(unique, 0x10001dc3, 8)` | `(unique, 0x100015ef, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x696048` | **PTRSUB** | `(unique, 0x100024b3, 8)` | `(unique, 0x10001dc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x696048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100024b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x696050` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 606 | `0x696054` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 607 | `0x696058` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point division |
| 608 | `0x69605c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 609 | `0x69605c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x69605c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x69605c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x69605c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x69605c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x69605c` | **PTRSUB** | `(unique, 0x10000af1, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x69605c` | **PTRSUB** | `(unique, 0x100015ff, 8)` | `(unique, 0x10000af1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x69605c` | **PTRSUB** | `(unique, 0x10001dd3, 8)` | `(unique, 0x100015ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x69605c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001dd3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x696068` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 619 | `0x69606c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b01, 8)` | Load value from memory address |
| 620 | `0x69606c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 621 | `0x69606c` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x69606c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x696070` | **LOAD** | `(unique, 0x10000517, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 624 | `0x696070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x696074` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 626 | `0x696074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x696078` | **INT2FLOAT** | `(unique, 0x100004bd, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 628 | `0x69607c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 629 | `0x69607c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 630 | `0x696080` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 631 | `0x696080` | **FLOAT_ADD** | `(unique, 0x10000281, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 632 | `0x696084` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 633 | `0x696084` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 634 | `0x696084` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x696084` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x696088` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000517, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 637 | `0x696088` | **FLOAT_ADD** | `(unique, 0x1000051b, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 638 | `0x69608c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100004bd, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 639 | `0x69608c` | **FLOAT_ADD** | `(unique, 0x100004c1, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 640 | `0x696090` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (unique, 0x100004c1, 4)` | Floating-point multiplication |
| 641 | `0x696090` | **FLOAT_ADD** | `(unique, 0x10000413, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 642 | `0x696094` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (unique, 0x100004c1, 4)` | Floating-point multiplication |
| 643 | `0x696094` | **FLOAT_ADD** | `(unique, 0x10000285, 4)` | `(unique, 0x10000281, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 644 | `0x696098` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (unique, 0x100004c1, 4)` | Floating-point multiplication |
| 645 | `0x696098` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000051b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 646 | `0x69609c` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 647 | `0x69609c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000285, 4)` | Direct copy/assignment of a value |
| 648 | `0x69609c` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000413, 4)` | Direct copy/assignment of a value |
| 649 | `0x6960a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 650 | `0x6960a4` | **PTRSUB** | `(unique, 0x10000b31, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x6960a4` | **PTRSUB** | `(unique, 0x1000160f, 8)` | `(unique, 0x10000b31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x6960a4` | **PTRSUB** | `(unique, 0x10001de3, 8)` | `(unique, 0x1000160f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x6960a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001de3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x6960a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 655 | `0x6960a8` | **CBRANCH** | `` | `(ram, 0x6960c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 656 | `0x6960ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000413, 4)` | Store value to memory address |
| 657 | `0x6960ac` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6960ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x6960b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 660 | `0x6960b0` | **PTRSUB** | `(unique, 0x10000b49, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x6960b0` | **PTRSUB** | `(unique, 0x1000161f, 8)` | `(unique, 0x10000b49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x6960b0` | **PTRSUB** | `(unique, 0x10001df3, 8)` | `(unique, 0x1000161f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x6960b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001df3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x6960b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000285, 4)` | Store value to memory address |
| 665 | `0x6960b4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6960b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x6960b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 668 | `0x6960b8` | **PTRSUB** | `(unique, 0x10000b61, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x6960b8` | **PTRSUB** | `(unique, 0x1000162f, 8)` | `(unique, 0x10000b61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x6960b8` | **PTRSUB** | `(unique, 0x10001e03, 8)` | `(unique, 0x1000162f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x6960b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e03, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x6960bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 673 | `0x6960bc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x6960bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x6960c0` | **BRANCH** | `` | `(ram, 0x6960cc, 1)` | Unconditional jump to target address |
| 676 | `0x6960c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e13, 8), (unique, 0x10000413, 4)` | Store value to memory address |
| 677 | `0x6960c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10000285, 4)` | Store value to memory address |
| 678 | `0x6960c4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x6960c4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x6960c4` | **PTRSUB** | `(unique, 0x10000b79, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x6960c4` | **PTRSUB** | `(unique, 0x10000b89, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x6960c4` | **PTRSUB** | `(unique, 0x10000b91, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x6960c4` | **PTRSUB** | `(unique, 0x1000163f, 8)` | `(unique, 0x10000b89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x6960c4` | **PTRSUB** | `(unique, 0x10001647, 8)` | `(unique, 0x10000b79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x6960c4` | **PTRSUB** | `(unique, 0x10001657, 8)` | `(unique, 0x10000b91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x6960c4` | **PTRSUB** | `(unique, 0x10001e13, 8)` | `(unique, 0x1000163f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x6960c4` | **PTRSUB** | `(unique, 0x10001e1b, 8)` | `(unique, 0x10001647, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x6960c4` | **PTRSUB** | `(unique, 0x10001e2b, 8)` | `(unique, 0x10001657, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x6960c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001e1b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x6960c4` | **PTRSUB** | `(unique, 0x100024eb, 8)` | `(unique, 0x10001e2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x6960c4` | **PTRSUB** | `(unique, 0x10002833, 8)` | `(unique, 0x100024eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x6960c4` | **PTRSUB** | `(unique, 0x100029cb, 8)` | `(unique, 0x10002833, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x6960c4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100029cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x6960c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 695 | `0x6960c8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x6960c8` | **PTRSUB** | `(unique, 0x10000ba1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x6960c8` | **PTRSUB** | `(unique, 0x10001667, 8)` | `(unique, 0x10000ba1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x6960c8` | **PTRSUB** | `(unique, 0x10001e3b, 8)` | `(unique, 0x10001667, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x6960c8` | **PTRSUB** | `(unique, 0x100024fb, 8)` | `(unique, 0x10001e3b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x6960c8` | **PTRSUB** | `(unique, 0x10002843, 8)` | `(unique, 0x100024fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x6960c8` | **PTRSUB** | `(unique, 0x100029db, 8)` | `(unique, 0x10002843, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x6960c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100029db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x6960cc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x6960d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328430, 8), (unique, 0x10002f05, 8)` | Direct function call |
| 705 | `0x6960d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x6960d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x6960d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x6960d0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6960d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6960d0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6960d0` | **PTRSUB** | `(unique, 0x10002f05, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 712 | `0x6960d4` | **CBRANCH** | `` | `(ram, 0x696104, 1), (unique, 0x10000685, 1)` | Conditional branch based on boolean condition |
| 713 | `0x6960d4` | **BOOL_NEGATE** | `(unique, 0x10000685, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 714 | `0x6960d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x6960dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x6960fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10002f0d, 8), (c...` | Direct function call |
| 717 | `0x6960fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x6960fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x6960fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x6960fc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x6960fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x6960fc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x6960fc` | **CAST** | `(unique, 0x10002f0d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 724 | `0x696100` | **CBRANCH** | `` | `(ram, 0x696370, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 725 | `0x696104` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 726 | `0x696104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x696104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x696104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x696104` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x69610c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 731 | `0x69610c` | **CBRANCH** | `` | `(ram, 0x69605c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 732 | `0x696110` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 733 | `0x696110` | **PTRSUB** | `(unique, 0x10000bc1, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x696110` | **PTRSUB** | `(unique, 0x10001677, 8)` | `(unique, 0x10000bc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x696110` | **PTRSUB** | `(unique, 0x10001e4b, 8)` | `(unique, 0x10001677, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x696110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e4b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x696114` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 738 | `0x696114` | **PTRSUB** | `(unique, 0x10000bd1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x696114` | **PTRSUB** | `(unique, 0x10001687, 8)` | `(unique, 0x10000bd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x696114` | **PTRSUB** | `(unique, 0x10001e5b, 8)` | `(unique, 0x10001687, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x696114` | **PTRSUB** | `(unique, 0x10002513, 8)` | `(unique, 0x10001e5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x696114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002513, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x696120` | **LOAD** | `(unique, 0x10000417, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 744 | `0x696120` | **LOAD** | `(unique, 0x100004c5, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 745 | `0x696120` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x696120` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x696124` | **LOAD** | `(unique, 0x1000051f, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 748 | `0x696124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x696128` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbeb5c28f, 4)` | Floating-point addition |
| 750 | `0x69612c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000417, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 751 | `0x69612c` | **FLOAT_ADD** | `(unique, 0x1000041b, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 752 | `0x696130` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100004c5, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 753 | `0x696130` | **FLOAT_ADD** | `(unique, 0x1000028d, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 754 | `0x696134` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000051f, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 755 | `0x696134` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 756 | `0x696138` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 757 | `0x696138` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000028d, 4)` | Direct copy/assignment of a value |
| 758 | `0x696138` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000041b, 4)` | Direct copy/assignment of a value |
| 759 | `0x696140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 760 | `0x696140` | **PTRSUB** | `(unique, 0x10000bf9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x696140` | **PTRSUB** | `(unique, 0x10001697, 8)` | `(unique, 0x10000bf9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x696140` | **PTRSUB** | `(unique, 0x10001e6b, 8)` | `(unique, 0x10001697, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x696140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e6b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x696144` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 765 | `0x696144` | **CBRANCH** | `` | `(ram, 0x696160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 766 | `0x696148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000041b, 4)` | Store value to memory address |
| 767 | `0x696148` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x696148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x69614c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 770 | `0x69614c` | **PTRSUB** | `(unique, 0x10000c11, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x69614c` | **PTRSUB** | `(unique, 0x100016a7, 8)` | `(unique, 0x10000c11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x69614c` | **PTRSUB** | `(unique, 0x10001e7b, 8)` | `(unique, 0x100016a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x69614c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e7b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x696150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000028d, 4)` | Store value to memory address |
| 775 | `0x696150` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x696150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x696154` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 778 | `0x696154` | **PTRSUB** | `(unique, 0x10000c29, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x696154` | **PTRSUB** | `(unique, 0x100016b7, 8)` | `(unique, 0x10000c29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x696154` | **PTRSUB** | `(unique, 0x10001e8b, 8)` | `(unique, 0x100016b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x696154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e8b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x696158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 783 | `0x696158` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x696158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x69615c` | **BRANCH** | `` | `(ram, 0x696168, 1)` | Unconditional jump to target address |
| 786 | `0x696160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e9b, 8), (unique, 0x1000041b, 4)` | Store value to memory address |
| 787 | `0x696160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000028d, 4)` | Store value to memory address |
| 788 | `0x696160` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x696160` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x696160` | **PTRSUB** | `(unique, 0x10000c41, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x696160` | **PTRSUB** | `(unique, 0x10000c51, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x696160` | **PTRSUB** | `(unique, 0x10000c59, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x696160` | **PTRSUB** | `(unique, 0x100016c7, 8)` | `(unique, 0x10000c51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x696160` | **PTRSUB** | `(unique, 0x100016cf, 8)` | `(unique, 0x10000c41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x696160` | **PTRSUB** | `(unique, 0x100016df, 8)` | `(unique, 0x10000c59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x696160` | **PTRSUB** | `(unique, 0x10001e9b, 8)` | `(unique, 0x100016c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x696160` | **PTRSUB** | `(unique, 0x10001ea3, 8)` | `(unique, 0x100016cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x696160` | **PTRSUB** | `(unique, 0x10001eb3, 8)` | `(unique, 0x100016df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x696160` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001ea3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x696160` | **PTRSUB** | `(unique, 0x10002543, 8)` | `(unique, 0x10001eb3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x696160` | **PTRSUB** | `(unique, 0x1000285b, 8)` | `(unique, 0x10002543, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x696160` | **PTRSUB** | `(unique, 0x100029eb, 8)` | `(unique, 0x1000285b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x696160` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100029eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x696164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 805 | `0x696164` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x696164` | **PTRSUB** | `(unique, 0x10000c69, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x696164` | **PTRSUB** | `(unique, 0x100016ef, 8)` | `(unique, 0x10000c69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x696164` | **PTRSUB** | `(unique, 0x10001ec3, 8)` | `(unique, 0x100016ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x696164` | **PTRSUB** | `(unique, 0x10002553, 8)` | `(unique, 0x10001ec3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x696164` | **PTRSUB** | `(unique, 0x1000286b, 8)` | `(unique, 0x10002553, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x696164` | **PTRSUB** | `(unique, 0x100029fb, 8)` | `(unique, 0x1000286b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x696164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100029fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x696168` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x69616c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328430, 8), (unique, 0x10002f15, 8)` | Direct function call |
| 815 | `0x69616c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x69616c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x69616c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x69616c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x69616c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x69616c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x69616c` | **PTRSUB** | `(unique, 0x10002f15, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 822 | `0x696170` | **CBRANCH** | `` | `(ram, 0x6961a0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 823 | `0x696174` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x696178` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x696198` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10002f1d, 8), (c...` | Direct function call |
| 826 | `0x696198` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x696198` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x696198` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x696198` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x696198` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x696198` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x696198` | **CAST** | `(unique, 0x10002f1d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 833 | `0x69619c` | **CBRANCH** | `` | `(ram, 0x696370, 1), (unique, 0x10002b64, 1)` | Conditional branch based on boolean condition |
| 834 | `0x69619c` | **BOOL_NEGATE** | `(unique, 0x10002b64, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 835 | `0x6961a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 836 | `0x6961a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x6961a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x6961a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x6961a0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x6961a0` | **PTRSUB** | `(unique, 0x10000c89, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x6961a0` | **PTRSUB** | `(unique, 0x100016ff, 8)` | `(unique, 0x10000c89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x6961a0` | **PTRSUB** | `(unique, 0x10001ed3, 8)` | `(unique, 0x100016ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x6961a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ed3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x6961a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 845 | `0x6961a4` | **PTRSUB** | `(unique, 0x10000c99, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x6961a4` | **PTRSUB** | `(unique, 0x1000170f, 8)` | `(unique, 0x10000c99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x6961a4` | **PTRSUB** | `(unique, 0x10001ee3, 8)` | `(unique, 0x1000170f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x6961a4` | **PTRSUB** | `(unique, 0x1000256b, 8)` | `(unique, 0x10001ee3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x6961a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000256b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x6961b0` | **LOAD** | `(unique, 0x1000041f, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 851 | `0x6961b0` | **LOAD** | `(unique, 0x100004c9, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 852 | `0x6961b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x6961b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x6961b4` | **LOAD** | `(unique, 0x10000523, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 855 | `0x6961b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x6961b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3eb5c28f, 4)` | Floating-point addition |
| 857 | `0x6961bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000041f, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 858 | `0x6961bc` | **FLOAT_ADD** | `(unique, 0x10000423, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 859 | `0x6961c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100004c9, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 860 | `0x6961c0` | **FLOAT_ADD** | `(unique, 0x10000295, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 861 | `0x6961c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000523, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 862 | `0x6961c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 863 | `0x6961c8` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 864 | `0x6961c8` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000295, 4)` | Direct copy/assignment of a value |
| 865 | `0x6961c8` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000423, 4)` | Direct copy/assignment of a value |
| 866 | `0x6961d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 867 | `0x6961d0` | **PTRSUB** | `(unique, 0x10000cc1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x6961d0` | **PTRSUB** | `(unique, 0x1000171f, 8)` | `(unique, 0x10000cc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x6961d0` | **PTRSUB** | `(unique, 0x10001ef3, 8)` | `(unique, 0x1000171f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x6961d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ef3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x6961d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 872 | `0x6961d4` | **CBRANCH** | `` | `(ram, 0x6961f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 873 | `0x6961d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000423, 4)` | Store value to memory address |
| 874 | `0x6961d8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x6961d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x6961dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 877 | `0x6961dc` | **PTRSUB** | `(unique, 0x10000cd9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x6961dc` | **PTRSUB** | `(unique, 0x1000172f, 8)` | `(unique, 0x10000cd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x6961dc` | **PTRSUB** | `(unique, 0x10001f03, 8)` | `(unique, 0x1000172f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x6961dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f03, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x6961e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000295, 4)` | Store value to memory address |
| 882 | `0x6961e0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x6961e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x6961e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 885 | `0x6961e4` | **PTRSUB** | `(unique, 0x10000cf1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x6961e4` | **PTRSUB** | `(unique, 0x1000173f, 8)` | `(unique, 0x10000cf1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x6961e4` | **PTRSUB** | `(unique, 0x10001f13, 8)` | `(unique, 0x1000173f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x6961e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f13, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x6961e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 890 | `0x6961e8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x6961e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x6961ec` | **BRANCH** | `` | `(ram, 0x6961f8, 1)` | Unconditional jump to target address |
| 893 | `0x6961f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f23, 8), (unique, 0x10000423, 4)` | Store value to memory address |
| 894 | `0x6961f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10000295, 4)` | Store value to memory address |
| 895 | `0x6961f0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x6961f0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x6961f0` | **PTRSUB** | `(unique, 0x10000d09, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x6961f0` | **PTRSUB** | `(unique, 0x10000d19, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x6961f0` | **PTRSUB** | `(unique, 0x10000d21, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x6961f0` | **PTRSUB** | `(unique, 0x1000174f, 8)` | `(unique, 0x10000d19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x6961f0` | **PTRSUB** | `(unique, 0x10001757, 8)` | `(unique, 0x10000d09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x6961f0` | **PTRSUB** | `(unique, 0x10001767, 8)` | `(unique, 0x10000d21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x6961f0` | **PTRSUB** | `(unique, 0x10001f23, 8)` | `(unique, 0x1000174f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x6961f0` | **PTRSUB** | `(unique, 0x10001f2b, 8)` | `(unique, 0x10001757, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x6961f0` | **PTRSUB** | `(unique, 0x10001f3b, 8)` | `(unique, 0x10001767, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x6961f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001f2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x6961f0` | **PTRSUB** | `(unique, 0x1000259b, 8)` | `(unique, 0x10001f3b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x6961f0` | **PTRSUB** | `(unique, 0x10002883, 8)` | `(unique, 0x1000259b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x6961f0` | **PTRSUB** | `(unique, 0x10002a0b, 8)` | `(unique, 0x10002883, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x6961f0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002a0b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x6961f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 912 | `0x6961f4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x6961f4` | **PTRSUB** | `(unique, 0x10000d31, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x6961f4` | **PTRSUB** | `(unique, 0x10001777, 8)` | `(unique, 0x10000d31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x6961f4` | **PTRSUB** | `(unique, 0x10001f4b, 8)` | `(unique, 0x10001777, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x6961f4` | **PTRSUB** | `(unique, 0x100025ab, 8)` | `(unique, 0x10001f4b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x6961f4` | **PTRSUB** | `(unique, 0x10002893, 8)` | `(unique, 0x100025ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x6961f4` | **PTRSUB** | `(unique, 0x10002a1b, 8)` | `(unique, 0x10002893, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x6961f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002a1b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x6961f8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x6961fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328430, 8), (unique, 0x10002f25, 8)` | Direct function call |
| 922 | `0x6961fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x6961fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x6961fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x6961fc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x6961fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x6961fc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x6961fc` | **PTRSUB** | `(unique, 0x10002f25, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 929 | `0x696200` | **CBRANCH** | `` | `(ram, 0x696230, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 930 | `0x696204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x696208` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x696228` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10002f2d, 8), (c...` | Direct function call |
| 933 | `0x696228` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x696228` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x696228` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x696228` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x696228` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x696228` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x696228` | **CAST** | `(unique, 0x10002f2d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 940 | `0x69622c` | **CBRANCH** | `` | `(ram, 0x696370, 1), (unique, 0x10002b66, 1)` | Conditional branch based on boolean condition |
| 941 | `0x69622c` | **BOOL_NEGATE** | `(unique, 0x10002b66, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 942 | `0x696230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 943 | `0x696230` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x696230` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x696230` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x696230` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x696230` | **PTRSUB** | `(unique, 0x10000d51, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x696230` | **PTRSUB** | `(unique, 0x10001787, 8)` | `(unique, 0x10000d51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x696230` | **PTRSUB** | `(unique, 0x10001f5b, 8)` | `(unique, 0x10001787, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x696230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f5b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x69623c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 952 | `0x69623c` | **PTRSUB** | `(unique, 0x10000d61, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x69623c` | **PTRSUB** | `(unique, 0x10001797, 8)` | `(unique, 0x10000d61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x69623c` | **PTRSUB** | `(unique, 0x10001f6b, 8)` | `(unique, 0x10001797, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x69623c` | **PTRSUB** | `(unique, 0x100025c3, 8)` | `(unique, 0x10001f6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x69623c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100025c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x696240` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d71, 8)` | Load value from memory address |
| 958 | `0x696240` | **LOAD** | `(unique, 0x100004cd, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 959 | `0x696240` | **PTRSUB** | `(unique, 0x10000d71, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x696240` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x696244` | **LOAD** | `(unique, 0x10000527, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 962 | `0x696244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x696248` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 964 | `0x696248` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 965 | `0x69624c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 966 | `0x69624c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 967 | `0x69624c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x69624c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x696250` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100004cd, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 970 | `0x696250` | **FLOAT_SUB** | `(unique, 0x1000029d, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 971 | `0x696254` | **LOAD** | `(unique, 0x100004d1, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 972 | `0x696254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x696258` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000527, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 974 | `0x696258` | **FLOAT_SUB** | `(unique, 0x1000052b, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 975 | `0x69625c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 976 | `0x69625c` | **FLOAT_ADD** | `(unique, 0x1000042b, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 977 | `0x696260` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 978 | `0x696260` | **FLOAT_ADD** | `(unique, 0x100002a1, 4)` | `(unique, 0x1000029d, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 979 | `0x696264` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100004d1, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 980 | `0x696264` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000052b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 981 | `0x696268` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 982 | `0x696268` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100002a1, 4)` | Direct copy/assignment of a value |
| 983 | `0x696268` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000042b, 4)` | Direct copy/assignment of a value |
| 984 | `0x696270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 985 | `0x696270` | **PTRSUB** | `(unique, 0x10000da1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x696270` | **PTRSUB** | `(unique, 0x100017a7, 8)` | `(unique, 0x10000da1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x696270` | **PTRSUB** | `(unique, 0x10001f7b, 8)` | `(unique, 0x100017a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x696270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f7b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x696274` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 990 | `0x696274` | **CBRANCH** | `` | `(ram, 0x696290, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 991 | `0x696278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000042b, 4)` | Store value to memory address |
| 992 | `0x696278` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x696278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x69627c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 995 | `0x69627c` | **PTRSUB** | `(unique, 0x10000db9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x69627c` | **PTRSUB** | `(unique, 0x100017b7, 8)` | `(unique, 0x10000db9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x69627c` | **PTRSUB** | `(unique, 0x10001f8b, 8)` | `(unique, 0x100017b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x69627c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f8b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x696280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002a1, 4)` | Store value to memory address |
| 1000 | `0x696280` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x696280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x696284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1003 | `0x696284` | **PTRSUB** | `(unique, 0x10000dd1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x696284` | **PTRSUB** | `(unique, 0x100017c7, 8)` | `(unique, 0x10000dd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x696284` | **PTRSUB** | `(unique, 0x10001f9b, 8)` | `(unique, 0x100017c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x696284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f9b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x696288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1008 | `0x696288` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x696288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x69628c` | **BRANCH** | `` | `(ram, 0x696298, 1)` | Unconditional jump to target address |
| 1011 | `0x696290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fab, 8), (unique, 0x1000042b, 4)` | Store value to memory address |
| 1012 | `0x696290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100002a1, 4)` | Store value to memory address |
| 1013 | `0x696290` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x696290` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x696290` | **PTRSUB** | `(unique, 0x10000de9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x696290` | **PTRSUB** | `(unique, 0x10000df9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x696290` | **PTRSUB** | `(unique, 0x10000e01, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x696290` | **PTRSUB** | `(unique, 0x100017d7, 8)` | `(unique, 0x10000df9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x696290` | **PTRSUB** | `(unique, 0x100017df, 8)` | `(unique, 0x10000de9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x696290` | **PTRSUB** | `(unique, 0x100017ef, 8)` | `(unique, 0x10000e01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x696290` | **PTRSUB** | `(unique, 0x10001fab, 8)` | `(unique, 0x100017d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x696290` | **PTRSUB** | `(unique, 0x10001fb3, 8)` | `(unique, 0x100017df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x696290` | **PTRSUB** | `(unique, 0x10001fc3, 8)` | `(unique, 0x100017ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x696290` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001fb3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x696290` | **PTRSUB** | `(unique, 0x100025f3, 8)` | `(unique, 0x10001fc3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x696290` | **PTRSUB** | `(unique, 0x100028ab, 8)` | `(unique, 0x100025f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x696290` | **PTRSUB** | `(unique, 0x10002a2b, 8)` | `(unique, 0x100028ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x696290` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002a2b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x696294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1030 | `0x696294` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x696294` | **PTRSUB** | `(unique, 0x10000e11, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x696294` | **PTRSUB** | `(unique, 0x100017ff, 8)` | `(unique, 0x10000e11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x696294` | **PTRSUB** | `(unique, 0x10001fd3, 8)` | `(unique, 0x100017ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x696294` | **PTRSUB** | `(unique, 0x10002603, 8)` | `(unique, 0x10001fd3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x696294` | **PTRSUB** | `(unique, 0x100028bb, 8)` | `(unique, 0x10002603, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x696294` | **PTRSUB** | `(unique, 0x10002a3b, 8)` | `(unique, 0x100028bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x696294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002a3b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x696298` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x69629c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328430, 8), (unique, 0x10002f35, 8)` | Direct function call |
| 1040 | `0x69629c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x69629c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x69629c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x69629c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x69629c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x69629c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x69629c` | **PTRSUB** | `(unique, 0x10002f35, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1047 | `0x6962a0` | **CBRANCH** | `` | `(ram, 0x6962d0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1048 | `0x6962a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x6962a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x6962c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10002f3d, 8), (c...` | Direct function call |
| 1051 | `0x6962c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x6962c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x6962c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x6962c8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x6962c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x6962c8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x6962c8` | **CAST** | `(unique, 0x10002f3d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1058 | `0x6962cc` | **CBRANCH** | `` | `(ram, 0x696370, 1), (unique, 0x10002b68, 1)` | Conditional branch based on boolean condition |
| 1059 | `0x6962cc` | **BOOL_NEGATE** | `(unique, 0x10002b68, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1060 | `0x6962d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1061 | `0x6962d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x6962d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x6962d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x6962d0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x6962d0` | **PTRSUB** | `(unique, 0x10000e31, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x6962d0` | **PTRSUB** | `(unique, 0x1000180f, 8)` | `(unique, 0x10000e31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x6962d0` | **PTRSUB** | `(unique, 0x10001fe3, 8)` | `(unique, 0x1000180f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x6962d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001fe3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x6962dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1070 | `0x6962dc` | **PTRSUB** | `(unique, 0x10000e41, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x6962dc` | **PTRSUB** | `(unique, 0x1000181f, 8)` | `(unique, 0x10000e41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x6962dc` | **PTRSUB** | `(unique, 0x10001ff3, 8)` | `(unique, 0x1000181f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x6962dc` | **PTRSUB** | `(unique, 0x1000261b, 8)` | `(unique, 0x10001ff3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x6962dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000261b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x6962e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e51, 8)` | Load value from memory address |
| 1076 | `0x6962e0` | **LOAD** | `(unique, 0x100004d5, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1077 | `0x6962e0` | **PTRSUB** | `(unique, 0x10000e51, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x6962e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x6962e4` | **LOAD** | `(unique, 0x1000052f, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1080 | `0x6962e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x6962e8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1082 | `0x6962e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1083 | `0x6962ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1084 | `0x6962ec` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1085 | `0x6962ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x6962ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x6962f0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100004d5, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1088 | `0x6962f0` | **FLOAT_SUB** | `(unique, 0x100002a9, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1089 | `0x6962f4` | **LOAD** | `(unique, 0x100004d9, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1090 | `0x6962f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x6962f8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x1000052f, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1092 | `0x6962f8` | **FLOAT_SUB** | `(unique, 0x10000533, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1093 | `0x6962fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1094 | `0x6962fc` | **FLOAT_ADD** | `(unique, 0x10000433, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1095 | `0x696300` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1096 | `0x696300` | **FLOAT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x100002a9, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1097 | `0x696304` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100004d9, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1098 | `0x696304` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000533, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1099 | `0x696310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1100 | `0x696310` | **PTRSUB** | `(unique, 0x10000e81, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x696310` | **PTRSUB** | `(unique, 0x1000182f, 8)` | `(unique, 0x10000e81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x696310` | **PTRSUB** | `(unique, 0x10002003, 8)` | `(unique, 0x1000182f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x696310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002003, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x696314` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1105 | `0x696314` | **CBRANCH** | `` | `(ram, 0x696330, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1106 | `0x696318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000433, 4)` | Store value to memory address |
| 1107 | `0x696318` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x696318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x69631c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1110 | `0x69631c` | **PTRSUB** | `(unique, 0x10000e99, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x69631c` | **PTRSUB** | `(unique, 0x1000183f, 8)` | `(unique, 0x10000e99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x69631c` | **PTRSUB** | `(unique, 0x10002013, 8)` | `(unique, 0x1000183f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x69631c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002013, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x696320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002ad, 4)` | Store value to memory address |
| 1115 | `0x696320` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x696320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x696324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1118 | `0x696324` | **PTRSUB** | `(unique, 0x10000eb1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x696324` | **PTRSUB** | `(unique, 0x1000184f, 8)` | `(unique, 0x10000eb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x696324` | **PTRSUB** | `(unique, 0x10002023, 8)` | `(unique, 0x1000184f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x696324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002023, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x696328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1123 | `0x696328` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x696328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x69632c` | **BRANCH** | `` | `(ram, 0x696338, 1)` | Unconditional jump to target address |
| 1126 | `0x696330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002033, 8), (unique, 0x10000433, 4)` | Store value to memory address |
| 1127 | `0x696330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100002ad, 4)` | Store value to memory address |
| 1128 | `0x696330` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x696330` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x696330` | **PTRSUB** | `(unique, 0x10000ec9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x696330` | **PTRSUB** | `(unique, 0x10000ed9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x696330` | **PTRSUB** | `(unique, 0x10000ee1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x696330` | **PTRSUB** | `(unique, 0x1000185f, 8)` | `(unique, 0x10000ed9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x696330` | **PTRSUB** | `(unique, 0x10001867, 8)` | `(unique, 0x10000ec9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x696330` | **PTRSUB** | `(unique, 0x10001877, 8)` | `(unique, 0x10000ee1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x696330` | **PTRSUB** | `(unique, 0x10002033, 8)` | `(unique, 0x1000185f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x696330` | **PTRSUB** | `(unique, 0x1000203b, 8)` | `(unique, 0x10001867, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x696330` | **PTRSUB** | `(unique, 0x1000204b, 8)` | `(unique, 0x10001877, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x696330` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000203b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x696330` | **PTRSUB** | `(unique, 0x1000264b, 8)` | `(unique, 0x1000204b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x696330` | **PTRSUB** | `(unique, 0x100028d3, 8)` | `(unique, 0x1000264b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x696330` | **PTRSUB** | `(unique, 0x10002a4b, 8)` | `(unique, 0x100028d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x696330` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002a4b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x696334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1145 | `0x696334` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x696334` | **PTRSUB** | `(unique, 0x10000ef1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x696334` | **PTRSUB** | `(unique, 0x10001887, 8)` | `(unique, 0x10000ef1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x696334` | **PTRSUB** | `(unique, 0x1000205b, 8)` | `(unique, 0x10001887, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x696334` | **PTRSUB** | `(unique, 0x1000265b, 8)` | `(unique, 0x1000205b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x696334` | **PTRSUB** | `(unique, 0x100028e3, 8)` | `(unique, 0x1000265b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x696334` | **PTRSUB** | `(unique, 0x10002a5b, 8)` | `(unique, 0x100028e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x696334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002a5b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x696338` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x69633c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328430, 8), (unique, 0x10002f45, 8)` | Direct function call |
| 1155 | `0x69633c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x69633c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x69633c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x69633c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x69633c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000433, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x69633c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100002ad, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x69633c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x69633c` | **PTRSUB** | `(unique, 0x10002f45, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1163 | `0x696340` | **CBRANCH** | `` | `(ram, 0x6963fc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1164 | `0x696344` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x696348` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x696368` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10002f4d, 8), (c...` | Direct function call |
| 1167 | `0x696368` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x696368` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x696368` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x696368` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x696368` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x696368` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x696368` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x696368` | **CAST** | `(unique, 0x10002f4d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1175 | `0x69636c` | **CBRANCH** | `` | `(ram, 0x6963fc, 1), (unique, 0x10002b6a, 1)` | Conditional branch based on boolean condition |
| 1176 | `0x69636c` | **BOOL_NEGATE** | `(unique, 0x10002b6a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1177 | `0x696370` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1178 | `0x696374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1179 | `0x696374` | **PTRSUB** | `(unique, 0x10000f11, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x696374` | **PTRSUB** | `(unique, 0x10001897, 8)` | `(unique, 0x10000f11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x696374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001897, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x696378` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1183 | `0x696378` | **PTRSUB** | `(unique, 0x10000f21, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x696378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f21, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x69637c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10002fed, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 1186 | `0x69637c` | **CAST** | `(unique, 0x10002fed, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1187 | `0x696380` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10002ff5, 4), (const, 0xfffeffff, 4)` | Bitwise AND |
| 1188 | `0x696380` | **CAST** | `(unique, 0x10002ff5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1189 | `0x696384` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8)` | Bitwise OR |
| 1190 | `0x696388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10002ff9, 4)` | Store value to memory address |
| 1191 | `0x696388` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x696388` | **PTRSUB** | `(unique, 0x10000f31, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x696388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f31, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x696388` | **CAST** | `(unique, 0x10002ff9, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 1195 | `0x69638c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002ffd, 8)` | Store value to memory address |
| 1196 | `0x69638c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x69638c` | **PTRSUB** | `(unique, 0x10000f41, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x69638c` | **PTRSUB** | `(unique, 0x100018b7, 8)` | `(unique, 0x10000f41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x69638c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100018b7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x69638c` | **CAST** | `(unique, 0x10002ffd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1201 | `0x696390` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10003005, 8)` | Load value from memory address |
| 1202 | `0x696390` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x696390` | **PTRSUB** | `(unique, 0x10000f51, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x696390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f51, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x696390` | **CAST** | `(unique, 0x10003005, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1206 | `0x696394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x696398` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise OR |
| 1208 | `0x69639c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000300d, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1209 | `0x69639c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x69639c` | **PTRSUB** | `(unique, 0x10000f69, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x69639c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f69, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x69639c` | **CAST** | `(unique, 0x1000300d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1213 | `0x6963a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003015, 8), (const, 0x0, 8)` | Store value to memory address |
| 1214 | `0x6963a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c69, 8), (const, 0x0, 4)` | Store value to memory address |
| 1215 | `0x6963a0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x6963a0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x6963a0` | **PTRSUB** | `(unique, 0x10000f79, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x6963a0` | **PTRSUB** | `(unique, 0x100018d7, 8)` | `(unique, 0x10000f79, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x6963a0` | **PTRSUB** | `(unique, 0x1000207b, 8)` | `(unique, 0x100018d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x6963a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000207b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x6963a0` | **PTRSUB** | `(unique, 0x10002c51, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x6963a0` | **PTRSUB** | `(unique, 0x10002c59, 8)` | `(unique, 0x10002c51, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x6963a0` | **PTRSUB** | `(unique, 0x10002c61, 8)` | `(unique, 0x10002c59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x6963a0` | **PTRSUB** | `(unique, 0x10002c69, 8)` | `(unique, 0x10002c61, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x6963a0` | **PTRSUB** | `(unique, 0x10002c71, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x6963a0` | **PTRSUB** | `(unique, 0x10002c79, 8)` | `(unique, 0x10002c71, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x6963a0` | **PTRSUB** | `(unique, 0x10002c81, 8)` | `(unique, 0x10002c79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x6963a0` | **PTRSUB** | `(unique, 0x10002c89, 8)` | `(unique, 0x10002c81, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x6963a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c89, 8), (const, 0x0, 4)` | Store value to memory address |
| 1230 | `0x6963a0` | **CAST** | `(unique, 0x10003015, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1231 | `0x6963a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c99, 8), (const, 0x0, 4)` | Store value to memory address |
| 1232 | `0x6963a4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x6963a4` | **PTRSUB** | `(unique, 0x10002c91, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x6963a4` | **PTRSUB** | `(unique, 0x10002c99, 8)` | `(unique, 0x10002c91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x6963a4` | **PTRSUB** | `(unique, 0x10002ca1, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x6963a4` | **PTRSUB** | `(unique, 0x10002ca9, 8)` | `(unique, 0x10002ca1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x6963a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002ca9, 8), (const, 0x0, 4)` | Store value to memory address |
| 1238 | `0x6963a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1239 | `0x6963ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 1240 | `0x6963b0` | **CBRANCH** | `` | `(ram, 0x6963b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1241 | `0x6963b4` | **CBRANCH** | `` | `(ram, 0x6963cc, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 1242 | `0x6963c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000301d, 8), (const, 0x0, 8)` | Store value to memory address |
| 1243 | `0x6963c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002cc9, 8), (const, 0x0, 4)` | Store value to memory address |
| 1244 | `0x6963c0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x6963c0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x6963c0` | **PTRSUB** | `(unique, 0x10000fa1, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x6963c0` | **PTRSUB** | `(unique, 0x100018f7, 8)` | `(unique, 0x10000fa1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x6963c0` | **PTRSUB** | `(unique, 0x1000209b, 8)` | `(unique, 0x100018f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x6963c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000209b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x6963c0` | **PTRSUB** | `(unique, 0x10002cb1, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x6963c0` | **PTRSUB** | `(unique, 0x10002cb9, 8)` | `(unique, 0x10002cb1, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x6963c0` | **PTRSUB** | `(unique, 0x10002cc1, 8)` | `(unique, 0x10002cb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x6963c0` | **PTRSUB** | `(unique, 0x10002cc9, 8)` | `(unique, 0x10002cc1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x6963c0` | **PTRSUB** | `(unique, 0x10002cd1, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x6963c0` | **PTRSUB** | `(unique, 0x10002cd9, 8)` | `(unique, 0x10002cd1, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x6963c0` | **PTRSUB** | `(unique, 0x10002ce1, 8)` | `(unique, 0x10002cd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x6963c0` | **PTRSUB** | `(unique, 0x10002ce9, 8)` | `(unique, 0x10002ce1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x6963c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002ce9, 8), (const, 0x0, 4)` | Store value to memory address |
| 1259 | `0x6963c0` | **CAST** | `(unique, 0x1000301d, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1260 | `0x6963c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d09, 8), (const, 0x0, 4)` | Store value to memory address |
| 1261 | `0x6963c4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x6963c4` | **PTRSUB** | `(unique, 0x10002cf1, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x6963c4` | **PTRSUB** | `(unique, 0x10002cf9, 8)` | `(unique, 0x10002cf1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x6963c4` | **PTRSUB** | `(unique, 0x10002d01, 8)` | `(unique, 0x10002cf9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x6963c4` | **PTRSUB** | `(unique, 0x10002d09, 8)` | `(unique, 0x10002d01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x6963c4` | **PTRSUB** | `(unique, 0x10002d11, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x6963c4` | **PTRSUB** | `(unique, 0x10002d19, 8)` | `(unique, 0x10002d11, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x6963c4` | **PTRSUB** | `(unique, 0x10002d21, 8)` | `(unique, 0x10002d19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x6963c4` | **PTRSUB** | `(unique, 0x10002d29, 8)` | `(unique, 0x10002d21, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x6963c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d29, 8), (const, 0x0, 4)` | Store value to memory address |
| 1271 | `0x6963c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbd4ccccd, 4)` | Store value to memory address |
| 1272 | `0x6963c8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x6963c8` | **PTRSUB** | `(unique, 0x10000fd9, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x6963c8` | **PTRSUB** | `(unique, 0x1000191f, 8)` | `(unique, 0x10000fd9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x6963c8` | **PTRSUB** | `(unique, 0x100020bb, 8)` | `(unique, 0x1000191f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x6963c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100020bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x6963cc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x6963d0` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1279 | `0x6963f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1280 | `0x6963f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1281 | `0x6963f8` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1282 | `0x6963f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1283 | `0x6963f8` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1284 | `0x6963f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1285 | `0x6963f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1286 | `0x6963f8` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1287 | `0x6963f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1288 | `0x6963f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1289 | `0x6963f8` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1290 | `0x6963f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1291 | `0x6963f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1292 | `0x6963f8` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1293 | `0x6963f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1294 | `0x6963f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1295 | `0x6963f8` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1296 | `0x6963f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1297 | `0x6963fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1298 | `0x6963fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x6963fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x6963fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x6963fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x6963fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x6963fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x6963fc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x6963fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x696400` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1307 | `0x696400` | **CBRANCH** | `` | `(ram, 0x69646c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1308 | `0x696404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1309 | `0x696404` | **PTRSUB** | `(unique, 0x10000ff1, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x696404` | **PTRSUB** | `(unique, 0x1000192f, 8)` | `(unique, 0x10000ff1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x696404` | **PTRSUB** | `(unique, 0x100020cb, 8)` | `(unique, 0x1000192f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x696404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100020cb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x696408` | **LOAD** | `(unique, 0x100002b1, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1314 | `0x696408` | **PTRSUB** | `(unique, 0x10001001, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1315 | `0x696408` | **PTRSUB** | `(unique, 0x1000193f, 8)` | `(unique, 0x10001001, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x696408` | **PTRSUB** | `(unique, 0x100020db, 8)` | `(unique, 0x1000193f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x696408` | **PTRSUB** | `(unique, 0x1000269b, 8)` | `(unique, 0x100020db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x696408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000269b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x696414` | **LOAD** | `(unique, 0x10000437, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1320 | `0x696414` | **LOAD** | `(unique, 0x100004dd, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1321 | `0x696414` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x696414` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x696418` | **LOAD** | `(unique, 0x10000537, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1324 | `0x696418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1325 | `0x69641c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000437, 4), (unique, 0x100002b1, 4)` | Floating-point multiplication |
| 1326 | `0x69641c` | **FLOAT_ADD** | `(unique, 0x1000043b, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1327 | `0x696420` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100004dd, 4), (unique, 0x100002b1, 4)` | Floating-point multiplication |
| 1328 | `0x696420` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1329 | `0x696424` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000537, 4), (unique, 0x100002b1, 4)` | Floating-point multiplication |
| 1330 | `0x696424` | **FLOAT_ADD** | `(unique, 0x100002b5, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1331 | `0x69642c` | **FLOAT_ADD** | `(unique, 0x100002b9, 4)` | `(unique, 0x100002b5, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1332 | `0x696438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1333 | `0x696438` | **PTRSUB** | `(unique, 0x10001029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x696438` | **PTRSUB** | `(unique, 0x1000194f, 8)` | `(unique, 0x10001029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x696438` | **PTRSUB** | `(unique, 0x100020eb, 8)` | `(unique, 0x1000194f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x696438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100020eb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x69643c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1338 | `0x69643c` | **CBRANCH** | `` | `(ram, 0x696458, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1339 | `0x696440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000043b, 4)` | Store value to memory address |
| 1340 | `0x696440` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x696440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x696444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1343 | `0x696444` | **PTRSUB** | `(unique, 0x10001041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x696444` | **PTRSUB** | `(unique, 0x1000195f, 8)` | `(unique, 0x10001041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x696444` | **PTRSUB** | `(unique, 0x100020fb, 8)` | `(unique, 0x1000195f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x696444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100020fb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x696448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1348 | `0x696448` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x696448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1350 | `0x69644c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1351 | `0x69644c` | **PTRSUB** | `(unique, 0x10001059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x69644c` | **PTRSUB** | `(unique, 0x1000196f, 8)` | `(unique, 0x10001059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x69644c` | **PTRSUB** | `(unique, 0x1000210b, 8)` | `(unique, 0x1000196f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x69644c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000210b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x696450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002b9, 4)` | Store value to memory address |
| 1356 | `0x696450` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x696450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x696454` | **BRANCH** | `` | `(ram, 0x696460, 1)` | Unconditional jump to target address |
| 1359 | `0x696458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000211b, 8), (unique, 0x1000043b, 4)` | Store value to memory address |
| 1360 | `0x696458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1361 | `0x696458` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x696458` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x696458` | **PTRSUB** | `(unique, 0x10001071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x696458` | **PTRSUB** | `(unique, 0x10001081, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x696458` | **PTRSUB** | `(unique, 0x10001089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x696458` | **PTRSUB** | `(unique, 0x1000197f, 8)` | `(unique, 0x10001081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x696458` | **PTRSUB** | `(unique, 0x10001987, 8)` | `(unique, 0x10001071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x696458` | **PTRSUB** | `(unique, 0x10001997, 8)` | `(unique, 0x10001089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x696458` | **PTRSUB** | `(unique, 0x1000211b, 8)` | `(unique, 0x1000197f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x696458` | **PTRSUB** | `(unique, 0x10002123, 8)` | `(unique, 0x10001987, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x696458` | **PTRSUB** | `(unique, 0x10002133, 8)` | `(unique, 0x10001997, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x696458` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002123, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x696458` | **PTRSUB** | `(unique, 0x100026cb, 8)` | `(unique, 0x10002133, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x696458` | **PTRSUB** | `(unique, 0x100028fb, 8)` | `(unique, 0x100026cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x696458` | **PTRSUB** | `(unique, 0x10002a6b, 8)` | `(unique, 0x100028fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x696458` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002a6b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x69645c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002b9, 4)` | Store value to memory address |
| 1378 | `0x69645c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x69645c` | **PTRSUB** | `(unique, 0x10001099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x69645c` | **PTRSUB** | `(unique, 0x100019a7, 8)` | `(unique, 0x10001099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x69645c` | **PTRSUB** | `(unique, 0x10002143, 8)` | `(unique, 0x100019a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x69645c` | **PTRSUB** | `(unique, 0x100026db, 8)` | `(unique, 0x10002143, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1383 | `0x69645c` | **PTRSUB** | `(unique, 0x1000290b, 8)` | `(unique, 0x100026db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x69645c` | **PTRSUB** | `(unique, 0x10002a7b, 8)` | `(unique, 0x1000290b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1385 | `0x69645c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002a7b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1386 | `0x696460` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x696464` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328430, 8), (unique, 0x10002f55, 8)` | Direct function call |
| 1388 | `0x696464` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100002b9, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x696464` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x696464` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x696464` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x696464` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000043b, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x696464` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x696464` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x696464` | **PTRSUB** | `(unique, 0x10002f55, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1396 | `0x696468` | **CBRANCH** | `` | `(ram, 0x696560, 1), (unique, 0x10002baf, 1)` | Conditional branch based on boolean condition |
| 1397 | `0x696468` | **BOOL_NEGATE** | `(unique, 0x10002baf, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1398 | `0x69646c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1399 | `0x69646c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x69646c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x69646c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x69646c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x69646c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x69646c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x696470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1406 | `0x696470` | **PTRSUB** | `(unique, 0x100010a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x696470` | **PTRSUB** | `(unique, 0x100019b7, 8)` | `(unique, 0x100010a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x696470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019b7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x696474` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1410 | `0x696474` | **PTRSUB** | `(unique, 0x100010b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x696474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010b9, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x696478` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10002f5d, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 1413 | `0x696478` | **CAST** | `(unique, 0x10002f5d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1414 | `0x69647c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10002f65, 4), (const, 0xfffeffff, 4)` | Bitwise AND |
| 1415 | `0x69647c` | **CAST** | `(unique, 0x10002f65, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1416 | `0x696480` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8)` | Bitwise OR |
| 1417 | `0x696484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002f69, 8)` | Store value to memory address |
| 1418 | `0x696484` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x696484` | **PTRSUB** | `(unique, 0x100010c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x696484` | **PTRSUB** | `(unique, 0x100019cf, 8)` | `(unique, 0x100010c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x696484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019cf, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x696484` | **CAST** | `(unique, 0x10002f69, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1423 | `0x696488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10002f71, 4)` | Store value to memory address |
| 1424 | `0x696488` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x696488` | **PTRSUB** | `(unique, 0x100010d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x696488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010d9, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x696488` | **CAST** | `(unique, 0x10002f71, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 1428 | `0x69648c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 1429 | `0x69648c` | **CBRANCH** | `` | `(ram, 0x6966ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1430 | `0x69648c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x69648c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x69648c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x69648c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x69648c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x69648c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x69648c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x69649c` | **PIECE** | `(unique, 0x10000634, 8)` | `(unique, 0x10000638, 4), (unique, 0x10000634, 4)` | Concatenate two values into a larger one |
| 1438 | `0x69649c` | **PIECE** | `(unique, 0x10000634, 12)` | `(unique, 0x1000063c, 4), (unique, 0x10000634, 8)` | Concatenate two values into a larger one |
| 1439 | `0x69649c` | **COPY** | `(unique, 0x1000063c, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 1440 | `0x69649c` | **COPY** | `(unique, 0x10000638, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 1441 | `0x69649c` | **COPY** | `(unique, 0x10000634, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 1442 | `0x6964c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ed20, 8), (unique, 0x100006b9, 8), (unique, 0x10000634, 12)...` | Direct function call |
| 1443 | `0x6964c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x6964c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x6964c8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x6964c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x6964c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x6964c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x6964c8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x6964c8` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x6964d0` | **PIECE** | `(unique, 0x10000648, 8)` | `(unique, 0x1000064c, 4), (unique, 0x10000648, 4)` | Concatenate two values into a larger one |
| 1452 | `0x6964d0` | **PIECE** | `(unique, 0x10000648, 12)` | `(unique, 0x10000650, 4), (unique, 0x10000648, 8)` | Concatenate two values into a larger one |
| 1453 | `0x6964d0` | **COPY** | `(unique, 0x10000650, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 1454 | `0x6964d0` | **COPY** | `(unique, 0x1000064c, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 1455 | `0x6964d0` | **COPY** | `(unique, 0x10000648, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 1456 | `0x6964d8` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10002f95, 4)` | Bitwise NOT (one's complement) |
| 1457 | `0x6964d8` | **CAST** | `(unique, 0x10002f95, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1458 | `0x6964fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1459 | `0x696500` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ed20, 8), (unique, 0x100006c1, 8), (unique, 0x10000648, 12)...` | Direct function call |
| 1460 | `0x696500` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x696500` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x696500` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x696500` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x696500` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x696500` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x696500` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x696500` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x696504` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1469 | `0x696504` | **CBRANCH** | `` | `(ram, 0x6965b0, 1), (unique, 0x100012f1, 1)` | Conditional branch based on boolean condition |
| 1470 | `0x696504` | **BOOL_NEGATE** | `(unique, 0x100012f1, 1)` | `(unique, 0x31500, 1)` | Boolean NOT (logical negation) |
| 1471 | `0x696508` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 1472 | `0x696508` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1473 | `0x69650c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1474 | `0x69650c` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x69650c` | **PTRSUB** | `(unique, 0x100012c9, 8)` | `(unique, 0x100006c9, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x69650c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100012c9, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1477 | `0x696510` | **INT_RIGHT** | `(unique, 0x10000591, 4)` | `(unique, 0x10002f99, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 1478 | `0x696510` | **INT_ZEXT** | `(unique, 0x10002193, 8)` | `(unique, 0x10000591, 4)` | Zero-extend integer to a larger bit-width |
| 1479 | `0x696510` | **INT_ZEXT** | `(unique, 0x1000219b, 8)` | `(unique, 0x10000591, 4)` | Zero-extend integer to a larger bit-width |
| 1480 | `0x696510` | **INT_ZEXT** | `(unique, 0x100021a3, 8)` | `(unique, 0x10000591, 4)` | Zero-extend integer to a larger bit-width |
| 1481 | `0x696510` | **CAST** | `(unique, 0x10002f99, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1482 | `0x696520` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1483 | `0x696520` | **PTRADD** | `(unique, 0x100021ab, 8)` | `(register, 0x4040, 8), (unique, 0x10002193, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1484 | `0x696520` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100021ab, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1485 | `0x696524` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1486 | `0x696524` | **PTRADD** | `(unique, 0x100021bb, 8)` | `(register, 0x4040, 8), (unique, 0x1000219b, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1487 | `0x696524` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100021bb, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x696528` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1489 | `0x696528` | **PTRADD** | `(unique, 0x100021cb, 8)` | `(register, 0x4040, 8), (unique, 0x100021a3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1490 | `0x696528` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100021cb, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1491 | `0x696530` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1492 | `0x69653c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1493 | `0x696540` | **INT2FLOAT** | `(unique, 0x100002d1, 4)` | `(unique, 0x100001dd, 4)` | P-code operation |
| 1494 | `0x696540` | **INT_SEXT** | `(unique, 0x100001dd, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1495 | `0x696544` | **INT2FLOAT** | `(unique, 0x10000453, 4)` | `(unique, 0x1000037b, 4)` | P-code operation |
| 1496 | `0x696544` | **INT_SEXT** | `(unique, 0x1000037b, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 1497 | `0x696548` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1498 | `0x69654c` | **FLOAT_MULT** | `(unique, 0x100002d5, 4)` | `(unique, 0x100002d1, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1499 | `0x696550` | **FLOAT_MULT** | `(unique, 0x10000457, 4)` | `(unique, 0x10000453, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1500 | `0x69655c` | **BRANCH** | `` | `(ram, 0x6965b4, 1)` | Unconditional jump to target address |
| 1501 | `0x696560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x696564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x696584` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10002f75, 8), (c...` | Direct function call |
| 1504 | `0x696584` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x696584` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x696584` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x696584` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x696584` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x696584` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x696584` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x696584` | **CAST** | `(unique, 0x10002f75, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1512 | `0x696588` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1513 | `0x69658c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1514 | `0x69658c` | **PTRSUB** | `(unique, 0x10001101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x69658c` | **PTRSUB** | `(unique, 0x100019ef, 8)` | `(unique, 0x10001101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x69658c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019ef, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x696590` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1518 | `0x696590` | **PTRSUB** | `(unique, 0x10001111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x696590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001111, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x696594` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10002f7d, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 1521 | `0x696594` | **CAST** | `(unique, 0x10002f7d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1522 | `0x696598` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10002f85, 4), (const, 0xfffeffff, 4)` | Bitwise AND |
| 1523 | `0x696598` | **CAST** | `(unique, 0x10002f85, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1524 | `0x69659c` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8)` | Bitwise OR |
| 1525 | `0x6965a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002f89, 8)` | Store value to memory address |
| 1526 | `0x6965a0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x6965a0` | **PTRSUB** | `(unique, 0x10001121, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x6965a0` | **PTRSUB** | `(unique, 0x10001a07, 8)` | `(unique, 0x10001121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x6965a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a07, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x6965a0` | **CAST** | `(unique, 0x10002f89, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1531 | `0x6965a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10002f91, 4)` | Store value to memory address |
| 1532 | `0x6965a4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x6965a4` | **PTRSUB** | `(unique, 0x10001131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x6965a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001131, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x6965a4` | **CAST** | `(unique, 0x10002f91, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 1536 | `0x6965a8` | **CBRANCH** | `` | `(ram, 0x696390, 1), (unique, 0x10002bb0, 1)` | Conditional branch based on boolean condition |
| 1537 | `0x6965a8` | **BOOL_NEGATE** | `(unique, 0x10002bb0, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1538 | `0x6965b4` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10002f9d, 4)` | Bitwise NOT (one's complement) |
| 1539 | `0x6965b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000457, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x6965b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x6965b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100002d5, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x6965b4` | **CAST** | `(unique, 0x10002f9d, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1543 | `0x6965b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1544 | `0x6965bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1545 | `0x6965bc` | **CBRANCH** | `` | `(ram, 0x696658, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1546 | `0x6965c0` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 1547 | `0x6965c0` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1548 | `0x6965c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1549 | `0x6965c4` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x6965c4` | **PTRSUB** | `(unique, 0x100012e1, 8)` | `(unique, 0x100006d9, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x6965c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100012e1, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1552 | `0x6965c8` | **INT_RIGHT** | `(unique, 0x100005ae, 4)` | `(unique, 0x10002fa1, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 1553 | `0x6965c8` | **INT_ZEXT** | `(unique, 0x10002d31, 8)` | `(unique, 0x100005ae, 4)` | Zero-extend integer to a larger bit-width |
| 1554 | `0x6965c8` | **INT_ZEXT** | `(unique, 0x10002d39, 8)` | `(unique, 0x100005ae, 4)` | Zero-extend integer to a larger bit-width |
| 1555 | `0x6965c8` | **INT_ZEXT** | `(unique, 0x10002d41, 8)` | `(unique, 0x100005ae, 4)` | Zero-extend integer to a larger bit-width |
| 1556 | `0x6965c8` | **CAST** | `(unique, 0x10002fa1, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1557 | `0x6965e0` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1558 | `0x6965e0` | **PTRADD** | `(unique, 0x1000220b, 8)` | `(register, 0x4048, 8), (unique, 0x10002d31, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1559 | `0x6965e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000220b, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 1560 | `0x6965e4` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1561 | `0x6965e4` | **PTRADD** | `(unique, 0x1000221b, 8)` | `(register, 0x4048, 8), (unique, 0x10002d39, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1562 | `0x6965e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000221b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1563 | `0x6965e8` | **FLOAT_SUB** | `(unique, 0x1000045f, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point subtraction |
| 1564 | `0x6965ec` | **FLOAT_SUB** | `(unique, 0x100002dd, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point subtraction |
| 1565 | `0x6965f0` | **FLOAT_MULT** | `(unique, 0x10000463, 4)` | `(unique, 0x1000045f, 4), (unique, 0x1000045f, 4)` | Floating-point multiplication |
| 1566 | `0x6965f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002dd, 4), (unique, 0x100002dd, 4)` | Floating-point multiplication |
| 1567 | `0x6965f4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(unique, 0x10000463, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1568 | `0x696604` | **INT2FLOAT** | `(unique, 0x1000046b, 4)` | `(unique, 0x10000397, 4)` | P-code operation |
| 1569 | `0x696604` | **INT_SEXT** | `(unique, 0x10000397, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 1570 | `0x696608` | **INT2FLOAT** | `(unique, 0x100002e5, 4)` | `(unique, 0x100001f5, 4)` | P-code operation |
| 1571 | `0x696608` | **INT_SEXT** | `(unique, 0x100001f5, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 1572 | `0x69660c` | **FLOAT_MULT** | `(unique, 0x1000046f, 4)` | `(unique, 0x1000046b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1573 | `0x696610` | **FLOAT_MULT** | `(unique, 0x100002e9, 4)` | `(unique, 0x100002e5, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1574 | `0x696614` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x1000046f, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point subtraction |
| 1575 | `0x696618` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x100002e9, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point subtraction |
| 1576 | `0x69661c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1577 | `0x696620` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1578 | `0x696620` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1579 | `0x696624` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 1580 | `0x696628` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 1581 | `0x69662c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 1582 | `0x696630` | **CBRANCH** | `` | `(ram, 0x69665c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1583 | `0x696630` | **COPY** | `(unique, 0x10002e65, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 1584 | `0x696630` | **COPY** | `(unique, 0x10002e6d, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 1585 | `0x69663c` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1586 | `0x69663c` | **PTRADD** | `(unique, 0x10002233, 8)` | `(register, 0x4048, 8), (unique, 0x10002d41, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1587 | `0x69663c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002233, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x696648` | **INT2FLOAT** | `(unique, 0x100002f1, 4)` | `(unique, 0x10000205, 4)` | P-code operation |
| 1589 | `0x696648` | **INT_SEXT** | `(unique, 0x10000205, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 1590 | `0x69664c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100002f1, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1591 | `0x696654` | **BRANCH** | `` | `(ram, 0x69665c, 1)` | Unconditional jump to target address |
| 1592 | `0x696654` | **COPY** | `(unique, 0x10002e69, 4)` | `(unique, 0x100002e9, 4)` | Direct copy/assignment of a value |
| 1593 | `0x696654` | **COPY** | `(unique, 0x10002e71, 4)` | `(unique, 0x1000046f, 4)` | Direct copy/assignment of a value |
| 1594 | `0x696658` | **CBRANCH** | `` | `(ram, 0x6966ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1595 | `0x69665c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5000, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x69665c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10002e65, 4), (unique, 0x10002e69, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x69665c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10002e6d, 4), (unique, 0x10002e71, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x69665c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x696660` | **CALL** | `` | `(ram, 0x32e3c0, 8), (unique, 0x10002fa5, 8)` | Direct function call |
| 1600 | `0x696660` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x696660` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x696660` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x696660` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x696660` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x696660` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x696660` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x696660` | **CAST** | `(unique, 0x10002fa5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1608 | `0x696668` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1609 | `0x696668` | **PTRSUB** | `(unique, 0x10001151, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x696668` | **PTRSUB** | `(unique, 0x10001a27, 8)` | `(unique, 0x10001151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x696668` | **PTRSUB** | `(unique, 0x10002243, 8)` | `(unique, 0x10001a27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x696668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002243, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x696670` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1614 | `0x696670` | **CBRANCH** | `` | `(ram, 0x6966b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1615 | `0x696674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4)` | Store value to memory address |
| 1616 | `0x696674` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x696674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x696678` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1619 | `0x696678` | **PTRSUB** | `(unique, 0x10001169, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x696678` | **PTRSUB** | `(unique, 0x10001a37, 8)` | `(unique, 0x10001169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x696678` | **PTRSUB** | `(unique, 0x10002253, 8)` | `(unique, 0x10001a37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x696678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002253, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x69667c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff54, 4)` | Store value to memory address |
| 1624 | `0x69667c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x69667c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1626 | `0x696680` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1627 | `0x696680` | **PTRSUB** | `(unique, 0x10001181, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x696680` | **PTRSUB** | `(unique, 0x10001a47, 8)` | `(unique, 0x10001181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x696680` | **PTRSUB** | `(unique, 0x10002263, 8)` | `(unique, 0x10001a47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x696680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002263, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x696684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 1632 | `0x696684` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x696684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x696688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1635 | `0x696688` | **PTRSUB** | `(unique, 0x10001199, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x696688` | **PTRSUB** | `(unique, 0x10001a57, 8)` | `(unique, 0x10001199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x696688` | **PTRSUB** | `(unique, 0x10002273, 8)` | `(unique, 0x10001a57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x696688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002273, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1639 | `0x696690` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1640 | `0x696690` | **LOAD** | `(unique, 0x100002f5, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1641 | `0x696690` | **INT_ADD** | `(unique, 0x10002fb5, 8)` | `(unique, 0x10002fad, 8), (const, 0x10, 8)` | Integer addition |
| 1642 | `0x696690` | **INT_ADD** | `(unique, 0x10002fc5, 8)` | `(unique, 0x10002fbd, 8), (const, 0x14, 8)` | Integer addition |
| 1643 | `0x696690` | **CAST** | `(unique, 0x10002fad, 8)` | `(unique, 0x10002b9d, 8)` | Type cast without changing bit representation |
| 1644 | `0x696690` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002fb5, 8)` | Type cast without changing bit representation |
| 1645 | `0x696690` | **CAST** | `(unique, 0x10002fbd, 8)` | `(unique, 0x10002b9d, 8)` | Type cast without changing bit representation |
| 1646 | `0x696690` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002fc5, 8)` | Type cast without changing bit representation |
| 1647 | `0x696694` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1648 | `0x696698` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (unique, 0x100002f5, 4)` | Direct function call |
| 1649 | `0x696698` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x696698` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x696698` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x696698` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x696698` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x696698` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x696698` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10002ba6, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x69669c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1657 | `0x69669c` | **PTRSUB** | `(unique, 0x100011b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x69669c` | **PTRSUB** | `(unique, 0x10001a67, 8)` | `(unique, 0x100011b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x69669c` | **PTRSUB** | `(unique, 0x10002283, 8)` | `(unique, 0x10001a67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x69669c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002283, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x6966a4` | **CALL** | `` | `(ram, 0x328890, 8), (unique, 0x10002b73, 8), (unique, 0x10002b6f, 4)` | Direct function call |
| 1662 | `0x6966a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10002b7c, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x6966a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10002b80, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x6966a4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10002b84, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x6966a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10002b88, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x6966a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10002b8c, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x6966a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10002b90, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x6966a4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10002b94, 8), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x6966a8` | **BRANCH** | `` | `(ram, 0x6966d4, 1)` | Unconditional jump to target address |
| 1670 | `0x6966b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002293, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 1671 | `0x6966b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff54, 4)` | Store value to memory address |
| 1672 | `0x6966b4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x6966b4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x6966b4` | **PTRSUB** | `(unique, 0x100011c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x6966b4` | **PTRSUB** | `(unique, 0x100011d9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1676 | `0x6966b4` | **PTRSUB** | `(unique, 0x100011e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1677 | `0x6966b4` | **PTRSUB** | `(unique, 0x10001a77, 8)` | `(unique, 0x100011d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1678 | `0x6966b4` | **PTRSUB** | `(unique, 0x10001a7f, 8)` | `(unique, 0x100011c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x6966b4` | **PTRSUB** | `(unique, 0x10001a8f, 8)` | `(unique, 0x100011e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1680 | `0x6966b4` | **PTRSUB** | `(unique, 0x10002293, 8)` | `(unique, 0x10001a77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x6966b4` | **PTRSUB** | `(unique, 0x1000229b, 8)` | `(unique, 0x10001a7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1682 | `0x6966b4` | **PTRSUB** | `(unique, 0x100022ab, 8)` | `(unique, 0x10001a8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x6966b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000229b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1684 | `0x6966b4` | **PTRSUB** | `(unique, 0x1000271b, 8)` | `(unique, 0x100022ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1685 | `0x6966b4` | **PTRSUB** | `(unique, 0x1000291b, 8)` | `(unique, 0x1000271b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x6966b4` | **PTRSUB** | `(unique, 0x10002a8b, 8)` | `(unique, 0x1000291b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1687 | `0x6966b4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10002a8b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1688 | `0x6966b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 1689 | `0x6966b8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x6966b8` | **PTRSUB** | `(unique, 0x100011f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1691 | `0x6966b8` | **PTRSUB** | `(unique, 0x10001a9f, 8)` | `(unique, 0x100011f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1692 | `0x6966b8` | **PTRSUB** | `(unique, 0x100022bb, 8)` | `(unique, 0x10001a9f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1693 | `0x6966b8` | **PTRSUB** | `(unique, 0x1000272b, 8)` | `(unique, 0x100022bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1694 | `0x6966b8` | **PTRSUB** | `(unique, 0x1000292b, 8)` | `(unique, 0x1000272b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1695 | `0x6966b8` | **PTRSUB** | `(unique, 0x10002a9b, 8)` | `(unique, 0x1000292b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1696 | `0x6966b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002a9b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1697 | `0x6966bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1698 | `0x6966bc` | **PTRSUB** | `(unique, 0x10001201, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x6966bc` | **PTRSUB** | `(unique, 0x10001aaf, 8)` | `(unique, 0x10001201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1700 | `0x6966bc` | **PTRSUB** | `(unique, 0x100022cb, 8)` | `(unique, 0x10001aaf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1701 | `0x6966bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100022cb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1702 | `0x6966c0` | **INT_EQUAL** | `(unique, 0x10002ba5, 1)` | `(unique, 0x10002b9d, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1703 | `0x6966c0` | **CBRANCH** | `` | `(ram, 0x696690, 1), (unique, 0x10002ba5, 1)` | Conditional branch based on boolean condition |
| 1704 | `0x6966c0` | **MULTIEQUAL** | `(unique, 0x10002b9d, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x6966c0` | **MULTIEQUAL** | `(unique, 0x10002ba6, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x6966c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1707 | `0x6966c4` | **PTRSUB** | `(unique, 0x10001211, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1708 | `0x6966c4` | **PTRSUB** | `(unique, 0x10001abf, 8)` | `(unique, 0x10001211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1709 | `0x6966c4` | **PTRSUB** | `(unique, 0x100022db, 8)` | `(unique, 0x10001abf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1710 | `0x6966c4` | **PTRSUB** | `(unique, 0x10002743, 8)` | `(unique, 0x100022db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1711 | `0x6966c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002743, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1712 | `0x6966c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1713 | `0x6966c8` | **PTRSUB** | `(unique, 0x10001221, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x6966c8` | **PTRSUB** | `(unique, 0x10001acf, 8)` | `(unique, 0x10001221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x6966c8` | **PTRSUB** | `(unique, 0x100022eb, 8)` | `(unique, 0x10001acf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x6966c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100022eb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1717 | `0x6966cc` | **INT_EQUAL** | `(unique, 0x10002b7b, 1)` | `(unique, 0x10002b73, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1718 | `0x6966cc` | **CBRANCH** | `` | `(ram, 0x6966a4, 1), (unique, 0x10002b7b, 1)` | Conditional branch based on boolean condition |
| 1719 | `0x6966cc` | **MULTIEQUAL** | `(unique, 0x10002b6f, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x6966cc` | **MULTIEQUAL** | `(unique, 0x10002b73, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x6966cc` | **MULTIEQUAL** | `(unique, 0x10002b7c, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x6966cc` | **MULTIEQUAL** | `(unique, 0x10002b80, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x6966cc` | **MULTIEQUAL** | `(unique, 0x10002b84, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x6966cc` | **MULTIEQUAL** | `(unique, 0x10002b88, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x6966cc` | **MULTIEQUAL** | `(unique, 0x10002b8c, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x6966cc` | **MULTIEQUAL** | `(unique, 0x10002b90, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x6966cc` | **MULTIEQUAL** | `(unique, 0x10002b94, 8)` | `(unique, 0x10002ba6, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x6966d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10002b6f, 4)` | Store value to memory address |
| 1729 | `0x6966d0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10002b94, 8), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x6966d0` | **PTRSUB** | `(unique, 0x10001231, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1731 | `0x6966d0` | **PTRSUB** | `(unique, 0x10001adf, 8)` | `(unique, 0x10001231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1732 | `0x6966d0` | **PTRSUB** | `(unique, 0x100022fb, 8)` | `(unique, 0x10001adf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x6966d0` | **PTRSUB** | `(unique, 0x1000275b, 8)` | `(unique, 0x100022fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1734 | `0x6966d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000275b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1735 | `0x6966d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002fcd, 8)` | Load value from memory address |
| 1736 | `0x6966d4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x6966d4` | **PTRSUB** | `(unique, 0x10001241, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1738 | `0x6966d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001241, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1739 | `0x6966d4` | **CAST** | `(unique, 0x10002fcd, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1740 | `0x6966e0` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise OR |
| 1741 | `0x6966e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002fd5, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1742 | `0x6966e4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x6966e4` | **PTRSUB** | `(unique, 0x10001251, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1744 | `0x6966e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001251, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1745 | `0x6966e4` | **CAST** | `(unique, 0x10002fd5, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1746 | `0x6966e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002fdd, 8), (const, 0x0, 8)` | Store value to memory address |
| 1747 | `0x6966e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d61, 8), (const, 0x0, 4)` | Store value to memory address |
| 1748 | `0x6966e8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x818, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x6966e8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x6966e8` | **PTRSUB** | `(unique, 0x10001261, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1751 | `0x6966e8` | **PTRSUB** | `(unique, 0x10001aff, 8)` | `(unique, 0x10001261, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1752 | `0x6966e8` | **PTRSUB** | `(unique, 0x1000230b, 8)` | `(unique, 0x10001aff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1753 | `0x6966e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000230b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1754 | `0x6966e8` | **PTRSUB** | `(unique, 0x10002d49, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x6966e8` | **PTRSUB** | `(unique, 0x10002d51, 8)` | `(unique, 0x10002d49, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1756 | `0x6966e8` | **PTRSUB** | `(unique, 0x10002d59, 8)` | `(unique, 0x10002d51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1757 | `0x6966e8` | **PTRSUB** | `(unique, 0x10002d61, 8)` | `(unique, 0x10002d59, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1758 | `0x6966e8` | **PTRSUB** | `(unique, 0x10002d69, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1759 | `0x6966e8` | **PTRSUB** | `(unique, 0x10002d71, 8)` | `(unique, 0x10002d69, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1760 | `0x6966e8` | **PTRSUB** | `(unique, 0x10002d79, 8)` | `(unique, 0x10002d71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1761 | `0x6966e8` | **PTRSUB** | `(unique, 0x10002d81, 8)` | `(unique, 0x10002d79, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1762 | `0x6966e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d81, 8), (const, 0x0, 4)` | Store value to memory address |
| 1763 | `0x6966e8` | **CAST** | `(unique, 0x10002fdd, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1764 | `0x6966ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d91, 8), (const, 0x0, 4)` | Store value to memory address |
| 1765 | `0x6966ec` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x6966ec` | **PTRSUB** | `(unique, 0x10002d89, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x6966ec` | **PTRSUB** | `(unique, 0x10002d91, 8)` | `(unique, 0x10002d89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1768 | `0x6966ec` | **PTRSUB** | `(unique, 0x10002d99, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1769 | `0x6966ec` | **PTRSUB** | `(unique, 0x10002da1, 8)` | `(unique, 0x10002d99, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1770 | `0x6966ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002da1, 8), (const, 0x0, 4)` | Store value to memory address |
| 1771 | `0x6966f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002dc1, 8), (const, 0x0, 4)` | Store value to memory address |
| 1772 | `0x6966f0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x820, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x6966f0` | **PTRSUB** | `(unique, 0x10002da9, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1774 | `0x6966f0` | **PTRSUB** | `(unique, 0x10002db1, 8)` | `(unique, 0x10002da9, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1775 | `0x6966f0` | **PTRSUB** | `(unique, 0x10002db9, 8)` | `(unique, 0x10002db1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x6966f0` | **PTRSUB** | `(unique, 0x10002dc1, 8)` | `(unique, 0x10002db9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x6966f0` | **PTRSUB** | `(unique, 0x10002dc9, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x6966f0` | **PTRSUB** | `(unique, 0x10002dd1, 8)` | `(unique, 0x10002dc9, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1779 | `0x6966f0` | **PTRSUB** | `(unique, 0x10002dd9, 8)` | `(unique, 0x10002dd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1780 | `0x6966f0` | **PTRSUB** | `(unique, 0x10002de1, 8)` | `(unique, 0x10002dd9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1781 | `0x6966f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002de1, 8), (const, 0x0, 4)` | Store value to memory address |
| 1782 | `0x6966f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002fe5, 8), (const, 0x3ca3d70a, 8)` | Store value to memory address |
| 1783 | `0x6966f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002e01, 8), (const, 0x0, 4)` | Store value to memory address |
| 1784 | `0x6966f4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x6966f4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x6966f4` | **PTRSUB** | `(unique, 0x100012b1, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1787 | `0x6966f4` | **PTRSUB** | `(unique, 0x10001b37, 8)` | `(unique, 0x100012b1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1788 | `0x6966f4` | **PTRSUB** | `(unique, 0x1000233b, 8)` | `(unique, 0x10001b37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1789 | `0x6966f4` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x1000233b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1790 | `0x6966f4` | **PTRSUB** | `(unique, 0x10002de9, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1791 | `0x6966f4` | **PTRSUB** | `(unique, 0x10002df1, 8)` | `(unique, 0x10002de9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1792 | `0x6966f4` | **PTRSUB** | `(unique, 0x10002df9, 8)` | `(unique, 0x10002df1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1793 | `0x6966f4` | **PTRSUB** | `(unique, 0x10002e01, 8)` | `(unique, 0x10002df9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1794 | `0x6966f4` | **PTRSUB** | `(unique, 0x10002e09, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1795 | `0x6966f4` | **PTRSUB** | `(unique, 0x10002e11, 8)` | `(unique, 0x10002e09, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x6966f4` | **PTRSUB** | `(unique, 0x10002e19, 8)` | `(unique, 0x10002e11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1797 | `0x6966f4` | **PTRSUB** | `(unique, 0x10002e21, 8)` | `(unique, 0x10002e19, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1798 | `0x6966f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002e21, 8), (const, 0x0, 4)` | Store value to memory address |
| 1799 | `0x6966f4` | **CAST** | `(unique, 0x10002fe5, 8)` | `(unique, 0x1000013d, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 10205 | 11597 | 1392 |
| CVar24 | (unique, 0x10000634, 12) | ? | — | 1649 | 8900 | 7251 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 225 | 8773 | 8548 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 340 | 8775 | 8435 |
| pVehicle | (register, 0x4010, 8) | ? | — | 60 | 4403 | 4343 |
| pVehicle | (register, 0x4098, 8) | ? | — | 200 | 11572 | 11372 |
| pVehicle | (register, 0x4098, 8) | ? | — | 63 | 4403 | 4340 |
| nDoor | (register, 0x4008, 4) | ? | — | 220 | 458 | 238 |
| uVar3 | (unique, 0x10000591, 4) | ? | — | 8598 | 11069 | 2471 |
| uVar3 | (unique, 0x100005ae, 4) | ? | — | 8630 | 11519 | 2889 |
| BVar4 | (register, 0x4000, 1) | ? | — | 200 | 203 | 3 |
| SearchCoors | (unique, 0x10000648, 12) | ? | — | 1690 | 8902 | 7212 |
| bUseNodes | (register, 0x4018, 1) | ? | — | 1396 | 1602 | 206 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 1590 | 11599 | 10009 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 2151 | 11604 | 9453 |
| CVar2 | (unique, 0x49100, 4) | ? | — | 188 | 11574 | 11386 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2869 | 11443 | 8574 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2866 | 11452 | 8586 |
| pCVar1 | (unique, 0x10002e29, 8) | ? | — | 2866 | 11552 | 8686 |
| pCVar1 | (unique, 0x10002e31, 8) | ? | — | 2866 | 11553 | 8687 |
| pCVar1 | (unique, 0x10002e39, 8) | ? | — | 2869 | 11554 | 8685 |
| pCVar1 | (unique, 0x10002e41, 8) | ? | — | 2869 | 11555 | 8686 |
| uVar10 | (register, 0x4040, 4) | ? | — | 11447 | 11576 | 129 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 76 | 10496 | 10420 |
| pCVar12 | (unique, 0x10002b73, 8) | ? | — | 2055 | 11424 | 9369 |
| pCVar12 | (unique, 0x10002b9d, 8) | ? | — | 2106 | 11614 | 9508 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 2093 | 11424 | 9331 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 2051 | 11424 | 9373 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 78 | 10212 | 10134 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 128 | 10220 | 10092 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 233 | 10243 | 10010 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 348 | 10274 | 9926 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 386 | 10311 | 9925 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 574 | 10314 | 9740 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 748 | 10344 | 9596 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 825 | 10366 | 9541 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 886 | 10369 | 9483 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 944 | 10391 | 9447 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1005 | 10394 | 9389 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1063 | 10419 | 9356 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1143 | 10422 | 9279 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1201 | 10447 | 9246 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1281 | 10450 | 9169 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1496 | 10500 | 9004 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1562 | 10503 | 8941 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 2105 | 11434 | 9329 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 2028 | 11434 | 9406 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 660 | 10341 | 9681 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 2299 | 10255 | 7956 |
| pCVar12 | (register, 0x4058, 8) | ? | — | 2011 | 10540 | 8529 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 808 | 8497 | 7689 |
| iVar11 | (unique, 0x34700, 4) | ? | — | 340 | 2833 | 2493 |
| iVar11 | (unique, 0x34700, 4) | ? | — | 336 | 2833 | 2497 |
| iVar11 | (register, 0x4040, 4) | ? | — | 2833 | 4142 | 1309 |
| iVar11 | (register, 0x40b8, 4) | ? | — | 682 | 8497 | 7815 |
| iVar11 | (register, 0x40b8, 4) | ? | — | 8497 | 8499 | 2 |
| bVar6 | (register, 0x4000, 1) | ? | — | 285 | 290 | 5 |
| bVar5 | (unique, 0x31500, 1) | ? | — | 1691 | 10590 | 8899 |
| bVar5 | (register, 0x108, 1) | ? | — | 378 | 10191 | 9813 |
| bVar5 | (register, 0x4000, 1) | ? | — | 249 | 9962 | 9713 |
| bVar5 | (register, 0x4000, 1) | ? | — | 2350 | 10191 | 7841 |
| bVar5 | (register, 0x4000, 1) | ? | — | 364 | 369 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 2238 | 10197 | 7959 |
| bVar5 | (register, 0x4000, 1) | ? | — | 2315 | 2320 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 590 | 595 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 625 | 11410 | 10785 |
| bVar5 | (register, 0x4000, 1) | ? | — | 764 | 9973 | 9209 |
| bVar5 | (register, 0x4000, 1) | ? | — | 799 | 804 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 902 | 907 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 937 | 11412 | 10475 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1021 | 1026 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1056 | 11414 | 10358 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1159 | 1164 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1194 | 11416 | 10222 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1297 | 1302 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1332 | 11418 | 10086 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1578 | 11438 | 9860 |
| bVar5 | (register, 0x4000, 1) | ? | — | 2144 | 11439 | 9295 |
| bVar5 | (register, 0x4040, 1) | ? | — | 378 | 10197 | 9819 |
| bVar5 | (register, 0x4040, 1) | ? | — | 10197 | 10198 | 1 |
| bVar5 | (register, 0x40c0, 1) | ? | — | 499 | 10191 | 9692 |
| bVar5 | (register, 0x40c0, 1) | ? | — | 10191 | 10195 | 4 |
| bVar5 | (register, 0x40c0, 1) | ? | — | 10191 | 10194 | 3 |
| bVar5 | (register, 0x40c0, 1) | ? | — | 10191 | 10192 | 1 |
| CVar8 | (register, 0x4000, 4) | ? | — | 1690 | 11610 | 9920 |
| CVar7 | (register, 0x4000, 4) | ? | — | 1649 | 11608 | 9959 |
| fVar18 | (register, 0x5000, 4) | ? | — | 419 | 565 | 146 |
| uVar17 | (register, 0x40e0, 8) | ? | — | 484 | 2156 | 1672 |
| fVar20 | (unique, 0x100003ef, 4) | ? | — | 407 | 11558 | 11151 |
| fVar20 | (unique, 0x100005fc, 4) | ? | — | 460 | 8685 | 8225 |
| fVar20 | (unique, 0x10002e51, 4) | ? | — | 8685 | 11558 | 2873 |
| fVar20 | (unique, 0x10002e55, 4) | ? | — | 8685 | 11559 | 2874 |
| fVar20 | (register, 0x5060, 4) | ? | — | 556 | 565 | 9 |
| fVar20 | (register, 0x5080, 4) | ? | — | 1919 | 1929 | 10 |
| fVar19 | (unique, 0x10002e49, 4) | ? | — | 8473 | 11556 | 3083 |
| fVar19 | (unique, 0x10002e4d, 4) | ? | — | 8473 | 11557 | 3084 |
| fVar19 | (register, 0x5060, 4) | ? | — | 431 | 11559 | 11128 |
| fVar19 | (register, 0x5100, 4) | ? | — | 556 | 8473 | 7917 |
| uVar14 | (register, 0x4044, 4) | ? | — | 11448 | 11577 | 129 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1705 | 11074 | 9369 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 1816 | 11087 | 9271 |
| CVar16 | (register, 0x4040, 8) | ? | — | 1342 | 11620 | 10278 |
| CVar16 | (register, 0x40e0, 8) | ? | — | 175 | 11584 | 11409 |
| pCVar15 | (register, 0x40c8, 8) | ? | — | 10233 | 11531 | 1298 |
| fVar22 | (unique, 0x1000046f, 4) | ? | — | 1909 | 11566 | 9657 |
| fVar22 | (register, 0x5120, 4) | ? | — | 632 | 734 | 102 |
| fVar22 | (register, 0x5140, 4) | ? | — | 157 | 564 | 407 |
| fVar21 | (unique, 0x100002b1, 4) | ? | — | 1498 | 1543 | 45 |
| fVar21 | (unique, 0x100002e9, 4) | ? | — | 1914 | 11564 | 9650 |
| fVar21 | (unique, 0x10002b6f, 4) | ? | — | 2055 | 11423 | 9368 |
| fVar21 | (register, 0x5000, 4) | ? | — | 638 | 649 | 11 |
| fVar21 | (register, 0x5000, 4) | ? | — | 868 | 877 | 9 |
| fVar21 | (register, 0x5000, 4) | ? | — | 987 | 996 | 9 |
| fVar21 | (register, 0x5000, 4) | ? | — | 2087 | 11423 | 9336 |
| fVar21 | (register, 0x5000, 4) | ? | — | 2049 | 11423 | 9374 |
| fVar21 | (register, 0x5080, 4) | ? | — | 1083 | 1134 | 51 |
| fVar21 | (register, 0x5080, 4) | ? | — | 1221 | 1272 | 51 |
| fVar21 | (register, 0x5120, 4) | ? | — | 151 | 562 | 411 |
| fVar23 | (unique, 0x100004c1, 4) | ? | — | 734 | 739 | 5 |
| fVar23 | (register, 0x5060, 4) | ? | — | 1924 | 1934 | 10 |
| fVar23 | (register, 0x5160, 4) | ? | — | 163 | 11560 | 11397 |
| local_a0 | (unique, 0x48f00, 4) | ? | — | 110 | 9006 | 8896 |
| local_a0 | (unique, 0x10002b88, 4) | ? | — | 9033 | 11429 | 2396 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2291 | 9053 | 6762 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9009 | 9010 | 1 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9010 | 9052 | 42 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9011 | 9052 | 41 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9012 | 9052 | 40 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9012 | 9013 | 1 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9007 | 9053 | 46 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9050 | 9053 | 3 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9008 | 9050 | 42 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9013 | 9049 | 36 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9014 | 9049 | 35 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9049 | 9050 | 1 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 547 | 9050 | 8503 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9015 | 9051 | 36 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9016 | 9051 | 35 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9048 | 9051 | 3 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 732 | 9048 | 8316 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9017 | 9047 | 30 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9018 | 9047 | 29 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 878 | 9048 | 8170 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9019 | 9046 | 27 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9020 | 9046 | 26 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 997 | 9046 | 8049 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9021 | 9045 | 24 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9022 | 9045 | 23 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1129 | 9045 | 7916 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9023 | 9044 | 21 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9024 | 9044 | 20 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1267 | 9044 | 7777 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9025 | 9043 | 18 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9026 | 9043 | 17 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1544 | 9043 | 7499 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9027 | 9041 | 14 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9039 | 9041 | 2 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9029 | 11511 | 2482 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9029 | 11514 | 2485 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9030 | 9031 | 1 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9028 | 9039 | 11 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9031 | 11429 | 2398 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9032 | 11429 | 2397 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 9033 | 9033 | 0 |
| local_b0 | (unique, 0x1000062c, 8) | ? | — | 8796 | 8898 | 102 |
| local_b0 | (unique, 0x100006b1, 8) | ? | — | 8795 | 11455 | 2660 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8795 | 8798 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8798 | 8798 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8773 | 8799 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8799 | 8843 | 44 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8800 | 8843 | 43 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8801 | 8843 | 42 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8801 | 8801 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8775 | 8802 | 27 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8796 | 8797 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8797 | 8797 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8802 | 8803 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8803 | 8803 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8777 | 8804 | 27 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8804 | 8805 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8805 | 8805 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8779 | 8806 | 27 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8806 | 8807 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8807 | 8807 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8781 | 8808 | 27 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8808 | 8809 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8809 | 8809 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8783 | 8810 | 27 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8810 | 8811 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8811 | 8811 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8785 | 8812 | 27 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8812 | 8813 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8813 | 8813 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| pVehicle | CVehicle * | 3 |
| nDoor | int | 1 |
| bUseNodes | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar4 | typedef Bool8 uchar | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVehicle | (register, 0x4098, 8) | 0x695cec | CAST@0x695cf8, PTRSUB@0x695cfc, PTRSUB@0x695d00, CAST@0x695d64, CALL@0x695d7c, PTRSUB@0... |
| pCVar1 | (unique, 0x3b500, 8) | 0x695d14 | PTRSUB@0x695d18, PTRSUB@0x695d28, PTRSUB@0x695d28 |
| pCVar1 | (unique, 0x3b500, 8) | 0x695d40 | PTRSUB@0x695d44, PTRSUB@0x695d44, PTRSUB@0x695d44, PTRSUB@0x695d44, PTRSUB@0x695d48 |
| pCVar12 | (unique, 0x10002b73, 8) | 0x6966cc | INT_EQUAL@0x6966cc, CALL@0x6966a4 |
| pCVar12 | (unique, 0x10002b9d, 8) | 0x6966c0 | INT_EQUAL@0x6966c0, CAST@0x696690, CAST@0x696690 |
| iVar11 | (unique, 0x34700, 4) | 0x695e84 | CALL@0x695e8c |
| iVar11 | (register, 0x40b8, 4) | 0x69605c | INT_ADD@0x696068, INT_ADD@0x696104 |
| bVar5 | (register, 0x4040, 1) | 0x695f4c | INT_NOTEQUAL@0x695f4c |
| bVar5 | (register, 0x40c0, 1) | 0x695f54 | INT_EQUAL@0x695fa4 |
| fVar20 | (unique, 0x100005fc, 4) | 0x695f84 | FLOAT_MULT@0x695f8c |
| fVar19 | (register, 0x5100, 4) | 0x695fa4 | FLOAT_SUB@0x695fcc, FLOAT_MULT@0x69607c, FLOAT_MULT@0x696080, FLOAT_MULT@0x696088, FLOA... |
| fVar21 | (unique, 0x10002b6f, 4) | 0x6966cc | STORE@0x6966d0, CALL@0x6966a4 |
| local_a0 | (unique, 0x10002b88, 4) | 0x6966cc | INDIRECT@0x6966a4 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x695e60 | INDIRECT@0x695e8c, MULTIEQUAL@0x695f54, MULTIEQUAL@0x695f54 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x695ecc | MULTIEQUAL@0x695f54 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x695f4c | MULTIEQUAL@0x695f54 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x695f54 | FLOAT_SUB@0x695fc0, INDIRECT@0x696010 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x696044 | MULTIEQUAL@0x69605c |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x69605c | FLOAT_ADD@0x696088, INDIRECT@0x6960d0 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x696104 | MULTIEQUAL@0x69605c, FLOAT_ADD@0x696134, INDIRECT@0x69616c |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x6961a0 | FLOAT_ADD@0x6961c4, INDIRECT@0x6961fc |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x696230 | FLOAT_SUB@0x696258, INDIRECT@0x69629c |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x6962d0 | FLOAT_SUB@0x6962f8, INDIRECT@0x69633c |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x6963fc | FLOAT_ADD@0x696424, INDIRECT@0x696464, MULTIEQUAL@0x69646c |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x69646c | MULTIEQUAL@0x69648c |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x69648c | COPY@0x69649c, INDIRECT@0x6964c8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x695e60 | INDIRECT@0x695e8c |

### SSA Def-Use Graph

Nodes: 193 | Edges: 672

## Decompiler AST

Nodes: 3703 | Edges: 3702

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x695ca4 | — |
| block_1 | BlockNode | B1 | 0x695ce4 | — |
| block_2 | BlockNode | B2 | 0x6963d0 | — |
| block_3 | BlockNode | B3 | 0x695cec | — |
| block_4 | BlockNode | B4 | 0x6963cc | — |
| block_5 | BlockNode | B5 | 0x695cf4 | — |
| block_6 | BlockNode | B6 | 0x695d14 | — |
| block_7 | BlockNode | B7 | 0x695d14 | — |
| block_8 | BlockNode | B8 | 0x695d40 | — |
| block_9 | BlockNode | B9 | 0x695d40 | — |
| block_10 | BlockNode | B10 | 0x695d88 | — |
| block_11 | BlockNode | B11 | 0x695d94 | — |
| block_12 | BlockNode | B12 | 0x695d98 | — |
| block_13 | BlockNode | B13 | 0x695e1c | — |
| block_14 | BlockNode | B14 | 0x695db4 | — |
| block_15 | BlockNode | B15 | 0x695e24 | — |
| block_16 | BlockNode | B16 | 0x695e30 | — |
| block_17 | BlockNode | B17 | 0x695e60 | — |
| block_18 | BlockNode | B18 | 0x695e70 | — |
| block_19 | BlockNode | B19 | 0x695e7c | — |
| block_20 | BlockNode | B20 | 0x695e84 | — |
| block_21 | BlockNode | B21 | 0x695e84 | — |
| block_22 | BlockNode | B22 | 0x695f04 | — |
| block_23 | BlockNode | B23 | 0x695ea0 | — |
| block_24 | BlockNode | B24 | 0x695f0c | — |
| block_25 | BlockNode | B25 | 0x695f20 | — |
| block_26 | BlockNode | B26 | 0x695f18 | — |
| block_27 | BlockNode | B27 | 0x695f4c | — |
| block_28 | BlockNode | B28 | 0x695dcc | — |
| block_29 | BlockNode | B29 | 0x695eb8 | — |
| block_30 | BlockNode | B30 | 0x695e04 | — |
| block_31 | BlockNode | B31 | 0x695ec0 | — |
| block_32 | BlockNode | B32 | 0x695ecc | — |
| block_33 | BlockNode | B33 | 0x695ed4 | — |
| block_34 | BlockNode | B34 | 0x695f54 | — |
| block_35 | BlockNode | B35 | 0x695f80 | — |
| block_36 | BlockNode | B36 | 0x695f84 | — |
| block_37 | BlockNode | B37 | 0x695fa0 | — |
| block_38 | BlockNode | B38 | 0x695fa4 | — |
| block_39 | BlockNode | B39 | 0x695fa8 | — |
| block_40 | BlockNode | B40 | 0x696004 | — |
| block_41 | BlockNode | B41 | 0x695fec | — |
| block_42 | BlockNode | B42 | 0x69600c | — |
| block_43 | BlockNode | B43 | 0x696018 | — |
| block_44 | BlockNode | B44 | 0x696044 | — |
| block_45 | BlockNode | B45 | 0x69605c | — |
| block_46 | BlockNode | B46 | 0x6960c4 | — |
| block_47 | BlockNode | B47 | 0x6960ac | — |
| block_48 | BlockNode | B48 | 0x6960cc | — |
| block_49 | BlockNode | B49 | 0x6960d8 | — |
| block_50 | BlockNode | B50 | 0x696104 | — |
| block_51 | BlockNode | B51 | 0x696110 | — |
| block_52 | BlockNode | B52 | 0x696160 | — |
| block_53 | BlockNode | B53 | 0x696148 | — |
| block_54 | BlockNode | B54 | 0x696168 | — |
| block_55 | BlockNode | B55 | 0x696174 | — |
| block_56 | BlockNode | B56 | 0x6961a0 | — |
| block_57 | BlockNode | B57 | 0x6961f0 | — |
| block_58 | BlockNode | B58 | 0x6961d8 | — |
| block_59 | BlockNode | B59 | 0x6961f8 | — |
| block_60 | BlockNode | B60 | 0x696204 | — |
| block_61 | BlockNode | B61 | 0x696230 | — |
| block_62 | BlockNode | B62 | 0x696290 | — |
| block_63 | BlockNode | B63 | 0x696278 | — |
| block_64 | BlockNode | B64 | 0x696298 | — |
| block_65 | BlockNode | B65 | 0x6962a4 | — |
| block_66 | BlockNode | B66 | 0x6962d0 | — |
| block_67 | BlockNode | B67 | 0x696330 | — |
| block_68 | BlockNode | B68 | 0x696318 | — |
| block_69 | BlockNode | B69 | 0x696338 | — |
| block_70 | BlockNode | B70 | 0x696344 | — |
| block_71 | BlockNode | B71 | 0x6963fc | — |
| block_72 | BlockNode | B72 | 0x696404 | — |
| block_73 | BlockNode | B73 | 0x696458 | — |
| block_74 | BlockNode | B74 | 0x696440 | — |
| block_75 | BlockNode | B75 | 0x696460 | — |
| block_76 | BlockNode | B76 | 0x69646c | — |
| block_77 | BlockNode | B77 | 0x696560 | — |
| block_78 | BlockNode | B78 | 0x69648c | — |
| block_79 | BlockNode | B79 | 0x6963d0 | — |
| block_80 | BlockNode | B80 | 0x696490 | — |
| block_81 | BlockNode | B81 | 0x696508 | — |
| block_82 | BlockNode | B82 | 0x6965b4 | — |
| block_83 | BlockNode | B83 | 0x696658 | — |
| block_84 | BlockNode | B84 | 0x6963d0 | — |
| block_85 | BlockNode | B85 | 0x6965c0 | — |
| block_86 | BlockNode | B86 | 0x696634 | — |
| block_87 | BlockNode | B87 | 0x69665c | — |
| block_88 | BlockNode | B88 | 0x6966b4 | — |
| block_89 | BlockNode | B89 | 0x696674 | — |
| block_90 | BlockNode | B90 | 0x6966c0 | — |
| block_91 | BlockNode | B91 | 0x696690 | — |
| block_92 | BlockNode | B92 | 0x6966c4 | — |
| block_93 | BlockNode | B93 | 0x6966cc | — |
| block_94 | BlockNode | B94 | 0x6966d0 | — |
| block_95 | BlockNode | B95 | 0x6966a4 | — |
| block_96 | BlockNode | B96 | 0x6963cc | — |
| block_97 | BlockNode | B97 | 0x696370 | — |
| block_98 | BlockNode | B98 | 0x696390 | — |
| block_99 | BlockNode | B99 | 0x6963b4 | — |
| block_100 | BlockNode | B100 | 0x6963b8 | — |
| block_101 | BlockNode | B101 | 0x6963cc | — |
| stmt_0 | StmtNode | assignment | 0x695ce0 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x695ce0 | 1 |
| expr_3 | ExprNode | None (ram, 0x695cec, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | load | 0x695ce4 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x695ce4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x695ce8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x695ce8 | 5 |
| expr_11 | ExprNode | None (ram, 0x6966ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x695cec | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x695cec | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (register, 0x4010, 8), (register, 0x4098, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x695cec | 8 |
| expr_17 | ExprNode | (unique, 0x100006f1, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x695cec | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006f1, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x695cf0 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100005cd, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x695cf0 | 11 |
| expr_23 | ExprNode | None (ram, 0x6963cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x695cf0 | 12 |
| expr_25 | ExprNode | (unique, 0x100005cd, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | call | 0x695cf8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x10002e7d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x695cf8 | 14 |
| expr_29 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x4c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x695cf8 | 15 |
| expr_31 | ExprNode | (unique, 0x10002e7d, 8) (register, 0x4098, 8) | — | — |
| stmt_32 | StmtNode | load | 0x695cfc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x695cfc | 17 |
| expr_35 | ExprNode | (unique, 0x10000701, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x695cfc | 18 |
| expr_37 | ExprNode | (unique, 0x100012ff, 8) (unique, 0x10000701, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x695cfc | 19 |
| expr_39 | ExprNode | (unique, 0x10001b4b, 8) (unique, 0x100012ff, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x695cfc | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001b4b, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x695d00 | 21 |
| expr_43 | ExprNode | (unique, 0x10000711, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x695d00 | 22 |
| expr_45 | ExprNode | (unique, 0x1000130f, 8) (unique, 0x10000711, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x695d00 | 23 |
| expr_47 | ExprNode | (unique, 0x10001b5b, 8) (unique, 0x1000130f, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x695d00 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x10001b5b, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x695d0c | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x695d10 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x695d14 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x695d14 | 28 |
| expr_57 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10002e39, 8), (unique, 0x10002e41, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x695d14 | 29 |
| expr_59 | ExprNode | (unique, 0x10002e39, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x695d14 | 30 |
| expr_61 | ExprNode | (unique, 0x10002e41, 8) (unique, 0x10002e85, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x695d14 | 31 |
| expr_63 | ExprNode | (unique, 0x10002e85, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | load | 0x695d18 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x695d18 | 33 |
| expr_67 | ExprNode | (unique, 0x10000729, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x695d18 | 34 |
| expr_69 | ExprNode | (unique, 0x1000131f, 8) (unique, 0x10000729, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x695d18 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000131f, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x695d28 | 36 |
| expr_73 | ExprNode | (unique, 0x10002bb1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x695d28 | 37 |
| expr_75 | ExprNode | (unique, 0x10002bb9, 8) (unique, 0x10002bb1, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x695d28 | 38 |
| expr_77 | ExprNode | (unique, 0x10002bc1, 8) (unique, 0x10002bb9, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x695d28 | 39 |
| expr_79 | ExprNode | (unique, 0x10002bc9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x695d28 | 40 |
| expr_81 | ExprNode | (unique, 0x10002bd1, 8) (unique, 0x10002bc9, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x695d28 | 41 |
| expr_83 | ExprNode | (unique, 0x10002bd9, 8) (unique, 0x10002bd1, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x695d28 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10002bc1, 8) | — | — |
| stmt_86 | StmtNode | load | 0x695d28 | 43 |
| expr_87 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10002bd9, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x695d2c | 44 |
| expr_89 | ExprNode | (unique, 0x10000741, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x695d2c | 45 |
| expr_91 | ExprNode | (unique, 0x10001337, 8) (unique, 0x10000741, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x695d2c | 46 |
| expr_93 | ExprNode | (unique, 0x10001b73, 8) (unique, 0x10001337, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x695d2c | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x10001b73, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x695d34 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x695d34 | 49 |
| expr_99 | ExprNode | (unique, 0x10000751, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x695d34 | 50 |
| expr_101 | ExprNode | (unique, 0x10001347, 8) (unique, 0x10000751, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x695d34 | 51 |
| expr_103 | ExprNode | (unique, 0x10001b83, 8) (unique, 0x10001347, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x695d34 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001b83, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x695d38 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x695d3c | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x695d40 | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x695d40 | 56 |
| expr_113 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10002e29, 8), (unique, 0x10002e31, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x695d40 | 57 |
| expr_115 | ExprNode | (unique, 0x10002e29, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x695d40 | 58 |
| expr_117 | ExprNode | (unique, 0x10002e31, 8) (unique, 0x10002e8d, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x695d40 | 59 |
| expr_119 | ExprNode | (unique, 0x10002e8d, 8) (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | load | 0x695d44 | 60 |
| expr_121 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10001b93, 8) | — | — |
| stmt_122 | StmtNode | load | 0x695d44 | 61 |
| expr_123 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x695d44 | 62 |
| expr_125 | ExprNode | (unique, 0x10000769, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x695d44 | 63 |
| expr_127 | ExprNode | (unique, 0x10000771, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x695d44 | 64 |
| expr_129 | ExprNode | (unique, 0x10001357, 8) (unique, 0x10000769, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x695d44 | 65 |
| expr_131 | ExprNode | (unique, 0x10001367, 8) (unique, 0x10000771, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x695d44 | 66 |
| expr_133 | ExprNode | (unique, 0x10001b93, 8) (unique, 0x10001357, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x695d44 | 67 |
| expr_135 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10001367, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x695d44 | 68 |
| expr_137 | ExprNode | (unique, 0x10002be1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x695d44 | 69 |
| expr_139 | ExprNode | (unique, 0x10002be9, 8) (unique, 0x10002be1, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x695d44 | 70 |
| expr_141 | ExprNode | (unique, 0x10002bf1, 8) (unique, 0x10002be9, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x695d44 | 71 |
| expr_143 | ExprNode | (unique, 0x10002bf9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x695d44 | 72 |
| expr_145 | ExprNode | (unique, 0x10002c01, 8) (unique, 0x10002bf9, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x695d44 | 73 |
| expr_147 | ExprNode | (unique, 0x10002c09, 8) (unique, 0x10002c01, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x695d44 | 74 |
| expr_149 | ExprNode | (unique, 0x100006b1, 8) (unique, 0x100006b5, 4), (unique, 0x100006b1, 4) | — | — |
| stmt_150 | StmtNode | load | 0x695d44 | 75 |
| expr_151 | ExprNode | (unique, 0x100006b1, 4) (const, 0x1b1, 4), (unique, 0x10002bf1, 8) | — | — |
| stmt_152 | StmtNode | load | 0x695d44 | 76 |
| expr_153 | ExprNode | (unique, 0x100006b5, 4) (const, 0x1b1, 4), (unique, 0x10002c09, 8) | — | — |
| stmt_154 | StmtNode | load | 0x695d48 | 77 |
| expr_155 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x695d48 | 78 |
| expr_157 | ExprNode | (unique, 0x10000789, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x695d48 | 79 |
| expr_159 | ExprNode | (unique, 0x10001377, 8) (unique, 0x10000789, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x695d48 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001377, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | load | 0x695d54 | 81 |
| expr_163 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x695d54 | 82 |
| expr_165 | ExprNode | (unique, 0x10000799, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x695d54 | 83 |
| expr_167 | ExprNode | (unique, 0x10001387, 8) (unique, 0x10000799, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x695d54 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001387, 8), (const, 0x28, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x695d5c | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (unique, 0x10002e95, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x695d5c | 86 |
| expr_173 | ExprNode | (unique, 0x10002e95, 8) (register, 0x40e0, 8) | — | — |
| stmt_174 | StmtNode | store | 0x695d64 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002ea5, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x695d64 | 88 |
| expr_177 | ExprNode | (ram, 0xcdcaf8, 8) (unique, 0x10002e75, 8), (const, 0xb6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x695d64 | 89 |
| expr_179 | ExprNode | (unique, 0x100007a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x695d64 | 90 |
| expr_181 | ExprNode | (unique, 0x10001397, 8) (unique, 0x100007a9, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x695d64 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001397, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x695d64 | 92 |
| expr_185 | ExprNode | (unique, 0x10002e75, 8) (unique, 0x10002e9d, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x695d64 | 93 |
| expr_187 | ExprNode | (unique, 0x10002e9d, 8) (register, 0x4098, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x695d64 | 94 |
| expr_189 | ExprNode | (unique, 0x10002ea5, 8) (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | store | 0x695d68 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100013a7, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x695d68 | 96 |
| expr_193 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xba, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x695d68 | 97 |
| expr_195 | ExprNode | (unique, 0x100007b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x695d68 | 98 |
| expr_197 | ExprNode | (unique, 0x100007c9, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x695d68 | 99 |
| expr_199 | ExprNode | (unique, 0x100013a7, 8) (unique, 0x100007c9, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x695d68 | 100 |
| expr_201 | ExprNode | (register, 0x40c8, 8) (unique, 0x100007b9, 8), (const, 0x68, 8) | — | — |
| stmt_202 | StmtNode | load | 0x695d6c | 101 |
| expr_203 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x695d6c | 102 |
| expr_205 | ExprNode | (unique, 0x100007d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x695d6c | 103 |
| expr_207 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100007d1, 8), (const, 0x64, 8) | — | — |
| stmt_208 | StmtNode | store | 0x695d70 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10002c29, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x695d70 | 105 |
| expr_211 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xc1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x695d70 | 106 |
| expr_213 | ExprNode | (unique, 0x10002c11, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x695d70 | 107 |
| expr_215 | ExprNode | (unique, 0x10002c19, 8) (unique, 0x10002c11, 8), (const, 0x68, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x695d70 | 108 |
| expr_217 | ExprNode | (unique, 0x10002c21, 8) (unique, 0x10002c19, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x695d70 | 109 |
| expr_219 | ExprNode | (unique, 0x10002c29, 8) (unique, 0x10002c21, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x695d70 | 110 |
| expr_221 | ExprNode | (unique, 0x10002c31, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x695d70 | 111 |
| expr_223 | ExprNode | (unique, 0x10002c39, 8) (unique, 0x10002c31, 8), (const, 0x68, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x695d70 | 112 |
| expr_225 | ExprNode | (unique, 0x10002c41, 8) (unique, 0x10002c39, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x695d70 | 113 |
| expr_227 | ExprNode | (unique, 0x10002c49, 8) (unique, 0x10002c41, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | store | 0x695d70 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10002c49, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x695d74 | 115 |
| expr_231 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10002ead, 4), (const, 0x10000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x695d74 | 116 |
| expr_233 | ExprNode | (unique, 0x10002ead, 4) (unique, 0x49100, 4) | — | — |
| stmt_234 | StmtNode | store | 0x695d78 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10002eb1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x695d78 | 118 |
| expr_237 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xc6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x695d78 | 119 |
| expr_239 | ExprNode | (unique, 0x100007f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x695d78 | 120 |
| expr_241 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100007f1, 8), (const, 0x64, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x695d78 | 121 |
| expr_243 | ExprNode | (unique, 0x10002eb1, 4) (unique, 0x59b00, 4) | — | — |
| stmt_244 | StmtNode | call | 0x695d7c | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (ram, 0x32dba0, 8), (register, 0x4098, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x695d7c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff50, 8) (unique, 0x100006b1, 8), (const, 0xc8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x695d7c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x10002e59, 4), (const, 0xc8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x695d7c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x10002e5d, 4), (const, 0xc8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x695d7c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x10002e61, 4), (const, 0xc8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x695d7c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x48f00, 4), (const, 0xc8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x695d7c | 128 |
| expr_257 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xc8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x695d7c | 129 |
| expr_259 | ExprNode | (unique, 0x10002e59, 4) (register, 0x5160, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x695d7c | 130 |
| expr_261 | ExprNode | (unique, 0x10002e5d, 4) (unique, 0x10002eb5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x695d7c | 131 |
| expr_263 | ExprNode | (unique, 0x10002e61, 4) (unique, 0x10002eb9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x695d7c | 132 |
| expr_265 | ExprNode | (unique, 0x10002eb5, 4) (register, 0x4040, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x695d7c | 133 |
| expr_267 | ExprNode | (unique, 0x10002eb9, 4) (register, 0x4044, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x695d84 | 134 |
| expr_269 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x695d84 | 135 |
| expr_271 | ExprNode | None (ram, 0x695d94, 1), (unique, 0x31500, 1) | — | — |
| stmt_272 | StmtNode | load | 0x695d88 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x695d88 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x734, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x695d8c | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x695d90 | 139 |
| expr_279 | ExprNode | None (ram, 0x695dcc, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x695d94 | 140 |
| expr_281 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x695d94 | 141 |
| expr_283 | ExprNode | None (ram, 0x695ecc, 1), (unique, 0x31500, 1) | — | — |
| stmt_284 | StmtNode | call | 0x695da0 | 142 |
| expr_285 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3218b0, 8), (register, 0x4098, 8), (register, 0x4... | — | — |
| stmt_286 | StmtNode | assignment | 0x695da0 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x695da0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xe1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x695da0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xe1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x695da0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xe1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x695da0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xe1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x695da0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xe1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x695da0 | 149 |
| expr_299 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xe1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x695da4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000145, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x695da4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff50, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x695da8 | 152 |
| expr_305 | ExprNode | (unique, 0x100002ff, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_306 | StmtNode | load | 0x695dac | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x695dac | 154 |
| expr_309 | ExprNode | (unique, 0x10000809, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x695dac | 155 |
| expr_311 | ExprNode | (unique, 0x100013d7, 8) (unique, 0x10000809, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x695dac | 156 |
| expr_313 | ExprNode | (unique, 0x10001bcb, 8) (unique, 0x100013d7, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x695dac | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001bcb, 8), (const, 0x18, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x695db0 | 158 |
| expr_317 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x695db0 | 159 |
| expr_319 | ExprNode | None (ram, 0x695e1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_320 | StmtNode | store | 0x695db4 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x695db4 | 161 |
| expr_323 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xed, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x695db4 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_326 | StmtNode | load | 0x695db8 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x695db8 | 164 |
| expr_329 | ExprNode | (unique, 0x10000821, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x695db8 | 165 |
| expr_331 | ExprNode | (unique, 0x100013e7, 8) (unique, 0x10000821, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x695db8 | 166 |
| expr_333 | ExprNode | (unique, 0x10001bdb, 8) (unique, 0x100013e7, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x695db8 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001bdb, 8), (const, 0x18, 8) | — | — |
| stmt_336 | StmtNode | store | 0x695dbc | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000145, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x695dbc | 169 |
| expr_339 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xf1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x695dbc | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_342 | StmtNode | load | 0x695dc0 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x695dc0 | 172 |
| expr_345 | ExprNode | (unique, 0x10000839, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x695dc0 | 173 |
| expr_347 | ExprNode | (unique, 0x100013f7, 8) (unique, 0x10000839, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x695dc0 | 174 |
| expr_349 | ExprNode | (unique, 0x10001beb, 8) (unique, 0x100013f7, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x695dc0 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001beb, 8), (const, 0x18, 8) | — | — |
| stmt_352 | StmtNode | store | 0x695dc4 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002ff, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x695dc4 | 177 |
| expr_355 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xf5, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x695dc4 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x695dc8 | 179 |
| expr_359 | ExprNode | None (ram, 0x695e24, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x695dd0 | 180 |
| expr_361 | ExprNode | (unique, 0x1000062c, 8) (unique, 0x10000630, 4), (unique, 0x1000062c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x695dd0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000630, 4) (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x695dd0 | 182 |
| expr_365 | ExprNode | (unique, 0x1000062c, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_366 | StmtNode | load | 0x695de0 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10001407, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x695de0 | 184 |
| expr_369 | ExprNode | (unique, 0x10000851, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x695de0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000861, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x695de0 | 186 |
| expr_373 | ExprNode | (unique, 0x10001407, 8) (unique, 0x10000861, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x695de0 | 187 |
| expr_375 | ExprNode | (unique, 0x1000140f, 8) (unique, 0x10000851, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x695de0 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000140f, 8), (const, 0xc, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x695df0 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x695df4 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff68, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | load | 0x695dfc | 191 |
| expr_383 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x695dfc | 192 |
| expr_385 | ExprNode | (unique, 0x10000869, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x695dfc | 193 |
| expr_387 | ExprNode | (unique, 0x1000141f, 8) (unique, 0x10000869, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x695dfc | 194 |
| expr_389 | ExprNode | (unique, 0x10001c03, 8) (unique, 0x1000141f, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x695dfc | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001c03, 8), (const, 0x18, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x695e00 | 196 |
| expr_393 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x695e00 | 197 |
| expr_395 | ExprNode | None (ram, 0x695eb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_396 | StmtNode | store | 0x695e04 | 198 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x695ce0 | (unique, 0x31400, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x695ce0 | if ((unique, 0x31400, 1)) goto (ram, 0x695cec, 1) |  | (ram, 0x695cec, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x695ce4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x695ce4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 4 | 0x695ce8 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x695ce8 | if ((unique, 0x31600, 1)) goto (ram, 0x6966ac, 1) |  | (ram, 0x6966ac, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x695cec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x695cec | (register, 0x4098, 8) = phi((register, 0x4010, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4010, 8), (register, 0x4098, 8) | inferred |
| 8 | 0x695cec | (unique, 0x100006f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100006f1, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 9 | 0x695cec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006f1, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006f1, 8), (const, 0x8, 8) | inferred |
| 10 | 0x695cf0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100005cd, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100005cd, 1), (const, 0x0, 1) | inferred |
| 11 | 0x695cf0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6963cc, 1) |  | (ram, 0x6963cc, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x695cf0 | (unique, 0x100005cd, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100005cd, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 13 | 0x695cf8 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10002e7d, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10002e7d, 8) | inferred |
| 14 | 0x695cf8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x4c, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x4c, 4) | inferred |
| 15 | 0x695cf8 | (unique, 0x10002e7d, 8) = cast((register, 0x4098, 8)) | (unique, 0x10002e7d, 8) | (register, 0x4098, 8) | inferred |
| 16 | 0x695cfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x695cfc | (unique, 0x10000701, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000701, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 18 | 0x695cfc | (unique, 0x100012ff, 8) = ptrsub((unique, 0x10000701, 8), (const, 0x0, 8)) | (unique, 0x100012ff, 8) | (unique, 0x10000701, 8), (const, 0x0, 8) | inferred |
| 19 | 0x695cfc | (unique, 0x10001b4b, 8) = ptrsub((unique, 0x100012ff, 8), (const, 0x0, 8)) | (unique, 0x10001b4b, 8) | (unique, 0x100012ff, 8), (const, 0x0, 8) | inferred |
| 20 | 0x695cfc | (unique, 0xc200, 8) = ptrsub((unique, 0x10001b4b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001b4b, 8), (const, 0x18, 8) | inferred |
| 21 | 0x695d00 | (unique, 0x10000711, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000711, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 22 | 0x695d00 | (unique, 0x1000130f, 8) = ptrsub((unique, 0x10000711, 8), (const, 0x0, 8)) | (unique, 0x1000130f, 8) | (unique, 0x10000711, 8), (const, 0x0, 8) | inferred |
| 23 | 0x695d00 | (unique, 0x10001b5b, 8) = ptrsub((unique, 0x1000130f, 8), (const, 0x0, 8)) | (unique, 0x10001b5b, 8) | (unique, 0x1000130f, 8), (const, 0x0, 8) | inferred |
| 24 | 0x695d00 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001b5b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001b5b, 8), (const, 0x8, 8) | inferred |
| 25 | 0x695d0c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 26 | 0x695d10 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x695d14 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x695d14 | (unique, 0x3b500, 8) = phi((unique, 0x10002e39, 8), (unique, 0x10002e41, 8)) | (unique, 0x3b500, 8) | (unique, 0x10002e39, 8), (unique, 0x10002e41, 8) | inferred |
| 29 | 0x695d14 | (unique, 0x10002e39, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10002e39, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x695d14 | (unique, 0x10002e41, 8) = copy((unique, 0x10002e85, 8)) | (unique, 0x10002e41, 8) | (unique, 0x10002e85, 8) | inferred |
| 31 | 0x695d14 | (unique, 0x10002e85, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002e85, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x695d18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x695d18 | (unique, 0x10000729, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000729, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x695d18 | (unique, 0x1000131f, 8) = ptrsub((unique, 0x10000729, 8), (const, 0x0, 8)) | (unique, 0x1000131f, 8) | (unique, 0x10000729, 8), (const, 0x0, 8) | inferred |
| 35 | 0x695d18 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000131f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000131f, 8), (const, 0x8, 8) | inferred |
| 36 | 0x695d28 | (unique, 0x10002bb1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10002bb1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x695d28 | (unique, 0x10002bb9, 8) = ptrsub((unique, 0x10002bb1, 8), (const, 0x0, 8)) | (unique, 0x10002bb9, 8) | (unique, 0x10002bb1, 8), (const, 0x0, 8) | inferred |
| 38 | 0x695d28 | (unique, 0x10002bc1, 8) = ptrsub((unique, 0x10002bb9, 8), (const, 0x0, 8)) | (unique, 0x10002bc1, 8) | (unique, 0x10002bb9, 8), (const, 0x0, 8) | inferred |
| 39 | 0x695d28 | (unique, 0x10002bc9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10002bc9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x695d28 | (unique, 0x10002bd1, 8) = ptrsub((unique, 0x10002bc9, 8), (const, 0x0, 8)) | (unique, 0x10002bd1, 8) | (unique, 0x10002bc9, 8), (const, 0x0, 8) | inferred |
| 41 | 0x695d28 | (unique, 0x10002bd9, 8) = ptrsub((unique, 0x10002bd1, 8), (const, 0x4, 8)) | (unique, 0x10002bd9, 8) | (unique, 0x10002bd1, 8), (const, 0x4, 8) | inferred |
| 42 | 0x695d28 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10002bc1, 8) | exact |
| 43 | 0x695d28 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10002bd9, 8) | exact |
| 44 | 0x695d2c | (unique, 0x10000741, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000741, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x695d2c | (unique, 0x10001337, 8) = ptrsub((unique, 0x10000741, 8), (const, 0x0, 8)) | (unique, 0x10001337, 8) | (unique, 0x10000741, 8), (const, 0x0, 8) | inferred |
| 46 | 0x695d2c | (unique, 0x10001b73, 8) = ptrsub((unique, 0x10001337, 8), (const, 0x0, 8)) | (unique, 0x10001b73, 8) | (unique, 0x10001337, 8), (const, 0x0, 8) | inferred |
| 47 | 0x695d2c | (unique, 0x23700, 8) = ptrsub((unique, 0x10001b73, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001b73, 8), (const, 0x8, 8) | inferred |
| 48 | 0x695d34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x695d34 | (unique, 0x10000751, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000751, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x695d34 | (unique, 0x10001347, 8) = ptrsub((unique, 0x10000751, 8), (const, 0x0, 8)) | (unique, 0x10001347, 8) | (unique, 0x10000751, 8), (const, 0x0, 8) | inferred |
| 51 | 0x695d34 | (unique, 0x10001b83, 8) = ptrsub((unique, 0x10001347, 8), (const, 0x0, 8)) | (unique, 0x10001b83, 8) | (unique, 0x10001347, 8), (const, 0x0, 8) | inferred |
| 52 | 0x695d34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001b83, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001b83, 8), (const, 0x18, 8) | inferred |
| 53 | 0x695d38 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 54 | 0x695d3c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x695d40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 56 | 0x695d40 | (unique, 0x3b500, 8) = phi((unique, 0x10002e29, 8), (unique, 0x10002e31, 8)) | (unique, 0x3b500, 8) | (unique, 0x10002e29, 8), (unique, 0x10002e31, 8) | inferred |
| 57 | 0x695d40 | (unique, 0x10002e29, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10002e29, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x695d40 | (unique, 0x10002e31, 8) = copy((unique, 0x10002e8d, 8)) | (unique, 0x10002e31, 8) | (unique, 0x10002e8d, 8) | inferred |
| 59 | 0x695d40 | (unique, 0x10002e8d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002e8d, 8) | (unique, 0x23700, 8) | inferred |
| 60 | 0x695d44 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10001b93, 8) | exact |
| 61 | 0x695d44 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 62 | 0x695d44 | (unique, 0x10000769, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000769, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x695d44 | (unique, 0x10000771, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000771, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 64 | 0x695d44 | (unique, 0x10001357, 8) = ptrsub((unique, 0x10000769, 8), (const, 0x0, 8)) | (unique, 0x10001357, 8) | (unique, 0x10000769, 8), (const, 0x0, 8) | inferred |
| 65 | 0x695d44 | (unique, 0x10001367, 8) = ptrsub((unique, 0x10000771, 8), (const, 0x0, 8)) | (unique, 0x10001367, 8) | (unique, 0x10000771, 8), (const, 0x0, 8) | inferred |
| 66 | 0x695d44 | (unique, 0x10001b93, 8) = ptrsub((unique, 0x10001357, 8), (const, 0x0, 8)) | (unique, 0x10001b93, 8) | (unique, 0x10001357, 8), (const, 0x0, 8) | inferred |
| 67 | 0x695d44 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10001367, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001367, 8), (const, 0x4, 8) | inferred |
| 68 | 0x695d44 | (unique, 0x10002be1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10002be1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x695d44 | (unique, 0x10002be9, 8) = ptrsub((unique, 0x10002be1, 8), (const, 0x0, 8)) | (unique, 0x10002be9, 8) | (unique, 0x10002be1, 8), (const, 0x0, 8) | inferred |
| 70 | 0x695d44 | (unique, 0x10002bf1, 8) = ptrsub((unique, 0x10002be9, 8), (const, 0x0, 8)) | (unique, 0x10002bf1, 8) | (unique, 0x10002be9, 8), (const, 0x0, 8) | inferred |
| 71 | 0x695d44 | (unique, 0x10002bf9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10002bf9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x695d44 | (unique, 0x10002c01, 8) = ptrsub((unique, 0x10002bf9, 8), (const, 0x0, 8)) | (unique, 0x10002c01, 8) | (unique, 0x10002bf9, 8), (const, 0x0, 8) | inferred |
| 73 | 0x695d44 | (unique, 0x10002c09, 8) = ptrsub((unique, 0x10002c01, 8), (const, 0x4, 8)) | (unique, 0x10002c09, 8) | (unique, 0x10002c01, 8), (const, 0x4, 8) | inferred |
| 74 | 0x695d44 | (unique, 0x100006b1, 8) = piece((unique, 0x100006b5, 4), (unique, 0x100006b1, 4)) | (unique, 0x100006b1, 8) | (unique, 0x100006b5, 4), (unique, 0x100006b1, 4) | inferred |
| 75 | 0x695d44 | (unique, 0x100006b1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006b1, 4) | (const, 0x1b1, 4), (unique, 0x10002bf1, 8) | exact |
| 76 | 0x695d44 | (unique, 0x100006b5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006b5, 4) | (const, 0x1b1, 4), (unique, 0x10002c09, 8) | exact |
| 77 | 0x695d48 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x695d48 | (unique, 0x10000789, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000789, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x695d48 | (unique, 0x10001377, 8) = ptrsub((unique, 0x10000789, 8), (const, 0x0, 8)) | (unique, 0x10001377, 8) | (unique, 0x10000789, 8), (const, 0x0, 8) | inferred |
| 80 | 0x695d48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001377, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10001377, 8), (const, 0x8, 8) | inferred |
| 81 | 0x695d54 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x695d54 | (unique, 0x10000799, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000799, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x695d54 | (unique, 0x10001387, 8) = ptrsub((unique, 0x10000799, 8), (const, 0x0, 8)) | (unique, 0x10001387, 8) | (unique, 0x10000799, 8), (const, 0x0, 8) | inferred |
| 84 | 0x695d54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001387, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10001387, 8), (const, 0x28, 8) | inferred |
| 85 | 0x695d5c | (register, 0x4040, 8) = int_and((unique, 0x10002e95, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (unique, 0x10002e95, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 86 | 0x695d5c | (unique, 0x10002e95, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10002e95, 8) | (register, 0x40e0, 8) | inferred |
| 87 | 0x695d64 | *((unique, 0xc200, 8)) = (unique, 0x10002ea5, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002ea5, 8) | exact |
| 88 | 0x695d64 | (ram, 0xcdcaf8, 8) = indirect((unique, 0x10002e75, 8), (const, 0xb6, 4)) | (ram, 0xcdcaf8, 8) | (unique, 0x10002e75, 8), (const, 0xb6, 4) | inferred |
| 89 | 0x695d64 | (unique, 0x100007a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x695d64 | (unique, 0x10001397, 8) = ptrsub((unique, 0x100007a9, 8), (const, 0x0, 8)) | (unique, 0x10001397, 8) | (unique, 0x100007a9, 8), (const, 0x0, 8) | inferred |
| 91 | 0x695d64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001397, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10001397, 8), (const, 0x28, 8) | inferred |
| 92 | 0x695d64 | (unique, 0x10002e75, 8) = copy((unique, 0x10002e9d, 8)) | (unique, 0x10002e75, 8) | (unique, 0x10002e9d, 8) | inferred |
| 93 | 0x695d64 | (unique, 0x10002e9d, 8) = cast((register, 0x4098, 8)) | (unique, 0x10002e9d, 8) | (register, 0x4098, 8) | inferred |
| 94 | 0x695d64 | (unique, 0x10002ea5, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002ea5, 8) | (register, 0x4040, 8) | inferred |
| 95 | 0x695d68 | *((unique, 0x100013a7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100013a7, 8), (const, 0x0, 4) | exact |
| 96 | 0x695d68 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xba, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xba, 4) | inferred |
| 97 | 0x695d68 | (unique, 0x100007b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x695d68 | (unique, 0x100007c9, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100007c9, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 99 | 0x695d68 | (unique, 0x100013a7, 8) = ptrsub((unique, 0x100007c9, 8), (const, 0x0, 8)) | (unique, 0x100013a7, 8) | (unique, 0x100007c9, 8), (const, 0x0, 8) | inferred |
| 100 | 0x695d68 | (register, 0x40c8, 8) = ptrsub((unique, 0x100007b9, 8), (const, 0x68, 8)) | (register, 0x40c8, 8) | (unique, 0x100007b9, 8), (const, 0x68, 8) | inferred |
| 101 | 0x695d6c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 102 | 0x695d6c | (unique, 0x100007d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x695d6c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100007d1, 8), (const, 0x64, 8)) | (unique, 0xcb00, 8) | (unique, 0x100007d1, 8), (const, 0x64, 8) | inferred |
| 104 | 0x695d70 | *((unique, 0x10002c29, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10002c29, 8), (const, 0x0, 4) | exact |
| 105 | 0x695d70 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xc1, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xc1, 4) | inferred |
| 106 | 0x695d70 | (unique, 0x10002c11, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10002c11, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x695d70 | (unique, 0x10002c19, 8) = ptrsub((unique, 0x10002c11, 8), (const, 0x68, 8)) | (unique, 0x10002c19, 8) | (unique, 0x10002c11, 8), (const, 0x68, 8) | inferred |
| 108 | 0x695d70 | (unique, 0x10002c21, 8) = ptrsub((unique, 0x10002c19, 8), (const, 0x0, 8)) | (unique, 0x10002c21, 8) | (unique, 0x10002c19, 8), (const, 0x0, 8) | inferred |
| 109 | 0x695d70 | (unique, 0x10002c29, 8) = ptrsub((unique, 0x10002c21, 8), (const, 0x4, 8)) | (unique, 0x10002c29, 8) | (unique, 0x10002c21, 8), (const, 0x4, 8) | inferred |
| 110 | 0x695d70 | (unique, 0x10002c31, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10002c31, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x695d70 | (unique, 0x10002c39, 8) = ptrsub((unique, 0x10002c31, 8), (const, 0x68, 8)) | (unique, 0x10002c39, 8) | (unique, 0x10002c31, 8), (const, 0x68, 8) | inferred |
| 112 | 0x695d70 | (unique, 0x10002c41, 8) = ptrsub((unique, 0x10002c39, 8), (const, 0x0, 8)) | (unique, 0x10002c41, 8) | (unique, 0x10002c39, 8), (const, 0x0, 8) | inferred |
| 113 | 0x695d70 | (unique, 0x10002c49, 8) = ptrsub((unique, 0x10002c41, 8), (const, 0x8, 8)) | (unique, 0x10002c49, 8) | (unique, 0x10002c41, 8), (const, 0x8, 8) | inferred |
| 114 | 0x695d70 | *((unique, 0x10002c49, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10002c49, 8), (const, 0x0, 4) | exact |
| 115 | 0x695d74 | (unique, 0x59b00, 4) = int_or((unique, 0x10002ead, 4), (const, 0x10000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10002ead, 4), (const, 0x10000, 4) | inferred |
| 116 | 0x695d74 | (unique, 0x10002ead, 4) = cast((unique, 0x49100, 4)) | (unique, 0x10002ead, 4) | (unique, 0x49100, 4) | inferred |
| 117 | 0x695d78 | *((unique, 0xcb00, 8)) = (unique, 0x10002eb1, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10002eb1, 4) | exact |
| 118 | 0x695d78 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xc6, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xc6, 4) | inferred |
| 119 | 0x695d78 | (unique, 0x100007f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x695d78 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100007f1, 8), (const, 0x64, 8)) | (unique, 0xcb00, 8) | (unique, 0x100007f1, 8), (const, 0x64, 8) | inferred |
| 121 | 0x695d78 | (unique, 0x10002eb1, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10002eb1, 4) | (unique, 0x59b00, 4) | inferred |
| 122 | 0x695d7c | (register, 0x4000, 1) = (ram, 0x32dba0, 8)((register, 0x4098, 8)) | (register, 0x4000, 1) | (ram, 0x32dba0, 8), (register, 0x4098, 8) | inferred |
| 123 | 0x695d7c | (stack, 0xffffffffffffff50, 8) = indirect((unique, 0x100006b1, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x100006b1, 8), (const, 0xc8, 4) | inferred |
| 124 | 0x695d7c | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10002e59, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10002e59, 4), (const, 0xc8, 4) | inferred |
| 125 | 0x695d7c | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x10002e5d, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x10002e5d, 4), (const, 0xc8, 4) | inferred |
| 126 | 0x695d7c | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x10002e61, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x10002e61, 4), (const, 0xc8, 4) | inferred |
| 127 | 0x695d7c | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x48f00, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x48f00, 4), (const, 0xc8, 4) | inferred |
| 128 | 0x695d7c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xc8, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xc8, 4) | inferred |
| 129 | 0x695d7c | (unique, 0x10002e59, 4) = copy((register, 0x5160, 4)) | (unique, 0x10002e59, 4) | (register, 0x5160, 4) | inferred |
| 130 | 0x695d7c | (unique, 0x10002e5d, 4) = copy((unique, 0x10002eb5, 4)) | (unique, 0x10002e5d, 4) | (unique, 0x10002eb5, 4) | inferred |
| 131 | 0x695d7c | (unique, 0x10002e61, 4) = copy((unique, 0x10002eb9, 4)) | (unique, 0x10002e61, 4) | (unique, 0x10002eb9, 4) | inferred |
| 132 | 0x695d7c | (unique, 0x10002eb5, 4) = cast((register, 0x4040, 4)) | (unique, 0x10002eb5, 4) | (register, 0x4040, 4) | inferred |
| 133 | 0x695d7c | (unique, 0x10002eb9, 4) = cast((register, 0x4044, 4)) | (unique, 0x10002eb9, 4) | (register, 0x4044, 4) | inferred |
| 134 | 0x695d84 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 135 | 0x695d84 | if ((unique, 0x31500, 1)) goto (ram, 0x695d94, 1) |  | (ram, 0x695d94, 1), (unique, 0x31500, 1) | inferred |
| 136 | 0x695d88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x695d88 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x734, 8) | inferred |
| 138 | 0x695d8c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 139 | 0x695d90 | if ((register, 0x108, 1)) goto (ram, 0x695dcc, 1) |  | (ram, 0x695dcc, 1), (register, 0x108, 1) | inferred |
| 140 | 0x695d94 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 141 | 0x695d94 | if ((unique, 0x31500, 1)) goto (ram, 0x695ecc, 1) |  | (ram, 0x695ecc, 1), (unique, 0x31500, 1) | inferred |
| 142 | 0x695da0 | (VARIABLE, 0x0, 12) = (ram, 0x3218b0, 8)((register, 0x4098, 8), (register, 0x4008, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x3218b0, 8), (register, 0x4098, 8), (register, 0x4008, 4) | inferred |
| 143 | 0x695da0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 144 | 0x695da0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xe1, 4) | inferred |
| 145 | 0x695da0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xe1, 4) | inferred |
| 146 | 0x695da0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xe1, 4) | inferred |
| 147 | 0x695da0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xe1, 4) | inferred |
| 148 | 0x695da0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xe1, 4) | inferred |
| 149 | 0x695da0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xe1, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xe1, 4) | inferred |
| 150 | 0x695da4 | (unique, 0x10000145, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (unique, 0x10000145, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 151 | 0x695da4 | (stack, 0xffffffffffffff50, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff50, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 152 | 0x695da8 | (unique, 0x100002ff, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (unique, 0x100002ff, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 153 | 0x695dac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x695dac | (unique, 0x10000809, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000809, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x695dac | (unique, 0x100013d7, 8) = ptrsub((unique, 0x10000809, 8), (const, 0x0, 8)) | (unique, 0x100013d7, 8) | (unique, 0x10000809, 8), (const, 0x0, 8) | inferred |
| 156 | 0x695dac | (unique, 0x10001bcb, 8) = ptrsub((unique, 0x100013d7, 8), (const, 0x0, 8)) | (unique, 0x10001bcb, 8) | (unique, 0x100013d7, 8), (const, 0x0, 8) | inferred |
| 157 | 0x695dac | (unique, 0xc200, 8) = ptrsub((unique, 0x10001bcb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001bcb, 8), (const, 0x18, 8) | inferred |
| 158 | 0x695db0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 159 | 0x695db0 | if ((unique, 0x31600, 1)) goto (ram, 0x695e1c, 1) |  | (ram, 0x695e1c, 1), (unique, 0x31600, 1) | inferred |
| 160 | 0x695db4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 161 | 0x695db4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xed, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xed, 4) | inferred |
| 162 | 0x695db4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 163 | 0x695db8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x695db8 | (unique, 0x10000821, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000821, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x695db8 | (unique, 0x100013e7, 8) = ptrsub((unique, 0x10000821, 8), (const, 0x0, 8)) | (unique, 0x100013e7, 8) | (unique, 0x10000821, 8), (const, 0x0, 8) | inferred |
| 166 | 0x695db8 | (unique, 0x10001bdb, 8) = ptrsub((unique, 0x100013e7, 8), (const, 0x0, 8)) | (unique, 0x10001bdb, 8) | (unique, 0x100013e7, 8), (const, 0x0, 8) | inferred |
| 167 | 0x695db8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001bdb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001bdb, 8), (const, 0x18, 8) | inferred |
| 168 | 0x695dbc | *((unique, 0xc000, 8)) = (unique, 0x10000145, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000145, 4) | exact |
| 169 | 0x695dbc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xf1, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xf1, 4) | inferred |
| 170 | 0x695dbc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 171 | 0x695dc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x695dc0 | (unique, 0x10000839, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000839, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x695dc0 | (unique, 0x100013f7, 8) = ptrsub((unique, 0x10000839, 8), (const, 0x0, 8)) | (unique, 0x100013f7, 8) | (unique, 0x10000839, 8), (const, 0x0, 8) | inferred |
| 174 | 0x695dc0 | (unique, 0x10001beb, 8) = ptrsub((unique, 0x100013f7, 8), (const, 0x0, 8)) | (unique, 0x10001beb, 8) | (unique, 0x100013f7, 8), (const, 0x0, 8) | inferred |
| 175 | 0x695dc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001beb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001beb, 8), (const, 0x18, 8) | inferred |
| 176 | 0x695dc4 | *((unique, 0xc000, 8)) = (unique, 0x100002ff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002ff, 4) | exact |
| 177 | 0x695dc4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xf5, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xf5, 4) | inferred |
| 178 | 0x695dc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 179 | 0x695dc8 | branch((ram, 0x695e24, 1)) |  | (ram, 0x695e24, 1) | inferred |
| 180 | 0x695dd0 | (unique, 0x1000062c, 8) = piece((unique, 0x10000630, 4), (unique, 0x1000062c, 4)) | (unique, 0x1000062c, 8) | (unique, 0x10000630, 4), (unique, 0x1000062c, 4) | inferred |
| 181 | 0x695dd0 | (unique, 0x10000630, 4) = copy((stack, 0xffffffffffffff64, 4)) | (unique, 0x10000630, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 182 | 0x695dd0 | (unique, 0x1000062c, 4) = copy((stack, 0xffffffffffffff60, 4)) | (unique, 0x1000062c, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 183 | 0x695de0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001407, 8) | exact |
| 184 | 0x695de0 | (unique, 0x10000851, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000851, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x695de0 | (unique, 0x10000861, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000861, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x695de0 | (unique, 0x10001407, 8) = ptrsub((unique, 0x10000861, 8), (const, 0x0, 8)) | (unique, 0x10001407, 8) | (unique, 0x10000861, 8), (const, 0x0, 8) | inferred |
| 187 | 0x695de0 | (unique, 0x1000140f, 8) = ptrsub((unique, 0x10000851, 8), (const, 0x0, 8)) | (unique, 0x1000140f, 8) | (unique, 0x10000851, 8), (const, 0x0, 8) | inferred |
| 188 | 0x695de0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000140f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000140f, 8), (const, 0xc, 8) | inferred |
| 189 | 0x695df0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 190 | 0x695df4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff68, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x695dfc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x695dfc | (unique, 0x10000869, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000869, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x695dfc | (unique, 0x1000141f, 8) = ptrsub((unique, 0x10000869, 8), (const, 0x0, 8)) | (unique, 0x1000141f, 8) | (unique, 0x10000869, 8), (const, 0x0, 8) | inferred |
| 194 | 0x695dfc | (unique, 0x10001c03, 8) = ptrsub((unique, 0x1000141f, 8), (const, 0x0, 8)) | (unique, 0x10001c03, 8) | (unique, 0x1000141f, 8), (const, 0x0, 8) | inferred |
| 195 | 0x695dfc | (unique, 0xc200, 8) = ptrsub((unique, 0x10001c03, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001c03, 8), (const, 0x18, 8) | inferred |
| 196 | 0x695e00 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 197 | 0x695e00 | if ((unique, 0x31600, 1)) goto (ram, 0x695eb8, 1) |  | (ram, 0x695eb8, 1), (unique, 0x31600, 1) | inferred |
| 198 | 0x695e04 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff60, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff60, 4) | exact |
| 199 | 0x695e04 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x8ff, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x8ff, 4) | inferred |
| 200 | 0x695e04 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 201 | 0x695e08 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x695e08 | (unique, 0x10000881, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000881, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x695e08 | (unique, 0x1000142f, 8) = ptrsub((unique, 0x10000881, 8), (const, 0x0, 8)) | (unique, 0x1000142f, 8) | (unique, 0x10000881, 8), (const, 0x0, 8) | inferred |
| 204 | 0x695e08 | (unique, 0x10001c13, 8) = ptrsub((unique, 0x1000142f, 8), (const, 0x0, 8)) | (unique, 0x10001c13, 8) | (unique, 0x1000142f, 8), (const, 0x0, 8) | inferred |
| 205 | 0x695e08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001c13, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001c13, 8), (const, 0x18, 8) | inferred |
| 206 | 0x695e0c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff64, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff64, 4) | exact |
| 207 | 0x695e0c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x903, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x903, 4) | inferred |
| 208 | 0x695e0c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 209 | 0x695e10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x695e10 | (unique, 0x10000899, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000899, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x695e10 | (unique, 0x1000143f, 8) = ptrsub((unique, 0x10000899, 8), (const, 0x0, 8)) | (unique, 0x1000143f, 8) | (unique, 0x10000899, 8), (const, 0x0, 8) | inferred |
| 212 | 0x695e10 | (unique, 0x10001c23, 8) = ptrsub((unique, 0x1000143f, 8), (const, 0x0, 8)) | (unique, 0x10001c23, 8) | (unique, 0x1000143f, 8), (const, 0x0, 8) | inferred |
| 213 | 0x695e10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001c23, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001c23, 8), (const, 0x18, 8) | inferred |
| 214 | 0x695e14 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 215 | 0x695e14 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x907, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x907, 4) | inferred |
| 216 | 0x695e14 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 217 | 0x695e18 | branch((ram, 0x695ec0, 1)) |  | (ram, 0x695ec0, 1) | inferred |
| 218 | 0x695e1c | *((unique, 0x10001c33, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001c33, 8), (register, 0x5000, 4) | exact |
| 219 | 0x695e1c | *((unique, 0x282500, 8)) = (unique, 0x10000145, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10000145, 4) | exact |
| 220 | 0x695e1c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x8c8, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x8c8, 4) | inferred |
| 221 | 0x695e1c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x8ca, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x8ca, 4) | inferred |
| 222 | 0x695e1c | (unique, 0x100008b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x695e1c | (unique, 0x100008c1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100008c1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 224 | 0x695e1c | (unique, 0x100008c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x695e1c | (unique, 0x1000144f, 8) = ptrsub((unique, 0x100008c1, 8), (const, 0x0, 8)) | (unique, 0x1000144f, 8) | (unique, 0x100008c1, 8), (const, 0x0, 8) | inferred |
| 226 | 0x695e1c | (unique, 0x10001457, 8) = ptrsub((unique, 0x100008b1, 8), (const, 0x0, 8)) | (unique, 0x10001457, 8) | (unique, 0x100008b1, 8), (const, 0x0, 8) | inferred |
| 227 | 0x695e1c | (unique, 0x10001467, 8) = ptrsub((unique, 0x100008c9, 8), (const, 0x0, 8)) | (unique, 0x10001467, 8) | (unique, 0x100008c9, 8), (const, 0x0, 8) | inferred |
| 228 | 0x695e1c | (unique, 0x10001c33, 8) = ptrsub((unique, 0x1000144f, 8), (const, 0x0, 8)) | (unique, 0x10001c33, 8) | (unique, 0x1000144f, 8), (const, 0x0, 8) | inferred |
| 229 | 0x695e1c | (unique, 0x10001c3b, 8) = ptrsub((unique, 0x10001457, 8), (const, 0x0, 8)) | (unique, 0x10001c3b, 8) | (unique, 0x10001457, 8), (const, 0x0, 8) | inferred |
| 230 | 0x695e1c | (unique, 0x10001c4b, 8) = ptrsub((unique, 0x10001467, 8), (const, 0x0, 8)) | (unique, 0x10001c4b, 8) | (unique, 0x10001467, 8), (const, 0x0, 8) | inferred |
| 231 | 0x695e1c | (unique, 0xef00, 8) = ptrsub((unique, 0x10001c3b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10001c3b, 8), (const, 0x8, 8) | inferred |
| 232 | 0x695e1c | (unique, 0x100023ab, 8) = ptrsub((unique, 0x10001c4b, 8), (const, 0x8, 8)) | (unique, 0x100023ab, 8) | (unique, 0x10001c4b, 8), (const, 0x8, 8) | inferred |
| 233 | 0x695e1c | (unique, 0x1000278b, 8) = ptrsub((unique, 0x100023ab, 8), (const, 0x0, 8)) | (unique, 0x1000278b, 8) | (unique, 0x100023ab, 8), (const, 0x0, 8) | inferred |
| 234 | 0x695e1c | (unique, 0x1000294b, 8) = ptrsub((unique, 0x1000278b, 8), (const, 0x0, 8)) | (unique, 0x1000294b, 8) | (unique, 0x1000278b, 8), (const, 0x0, 8) | inferred |
| 235 | 0x695e1c | (unique, 0x282500, 8) = ptrsub((unique, 0x1000294b, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000294b, 8), (const, 0x4, 8) | inferred |
| 236 | 0x695e20 | *((unique, 0xc000, 8)) = (unique, 0x100002ff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002ff, 4) | exact |
| 237 | 0x695e20 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x8cc, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x8cc, 4) | inferred |
| 238 | 0x695e20 | (unique, 0x100008d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x695e20 | (unique, 0x10001477, 8) = ptrsub((unique, 0x100008d9, 8), (const, 0x0, 8)) | (unique, 0x10001477, 8) | (unique, 0x100008d9, 8), (const, 0x0, 8) | inferred |
| 240 | 0x695e20 | (unique, 0x10001c5b, 8) = ptrsub((unique, 0x10001477, 8), (const, 0x0, 8)) | (unique, 0x10001c5b, 8) | (unique, 0x10001477, 8), (const, 0x0, 8) | inferred |
| 241 | 0x695e20 | (unique, 0x100023bb, 8) = ptrsub((unique, 0x10001c5b, 8), (const, 0x8, 8)) | (unique, 0x100023bb, 8) | (unique, 0x10001c5b, 8), (const, 0x8, 8) | inferred |
| 242 | 0x695e20 | (unique, 0x1000279b, 8) = ptrsub((unique, 0x100023bb, 8), (const, 0x0, 8)) | (unique, 0x1000279b, 8) | (unique, 0x100023bb, 8), (const, 0x0, 8) | inferred |
| 243 | 0x695e20 | (unique, 0x1000295b, 8) = ptrsub((unique, 0x1000279b, 8), (const, 0x0, 8)) | (unique, 0x1000295b, 8) | (unique, 0x1000279b, 8), (const, 0x0, 8) | inferred |
| 244 | 0x695e20 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000295b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000295b, 8), (const, 0x8, 8) | inferred |
| 245 | 0x695e24 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 246 | 0x695e28 | (register, 0x4000, 1) = (ram, 0x328430, 8)((unique, 0x10002ebd, 8)) | (register, 0x4000, 1) | (ram, 0x328430, 8), (unique, 0x10002ebd, 8) | inferred |
| 247 | 0x695e28 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xf9, 4) | inferred |
| 248 | 0x695e28 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x100002ff, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x100002ff, 4), (const, 0xf9, 4) | inferred |
| 249 | 0x695e28 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xf9, 4) | inferred |
| 250 | 0x695e28 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xf9, 4) | inferred |
| 251 | 0x695e28 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xf9, 4) | inferred |
| 252 | 0x695e28 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xf9, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xf9, 4) | inferred |
| 253 | 0x695e28 | (unique, 0x10002ebd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10002ebd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 254 | 0x695e2c | if ((unique, 0x10000671, 1)) goto (ram, 0x695e60, 1) |  | (ram, 0x695e60, 1), (unique, 0x10000671, 1) | inferred |
| 255 | 0x695e2c | (unique, 0x10000671, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000671, 1) | (register, 0x4000, 1) | inferred |
| 256 | 0x695e30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 257 | 0x695e34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 258 | 0x695e54 | (register, 0x40c0, 1) = copy((const, 0x1, 1)) | (register, 0x40c0, 1) | (const, 0x1, 1) | inferred |
| 259 | 0x695e58 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x23700, 8), (unique, 0x10002ec5, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10002ec5, 8), ... | inferred |
| 260 | 0x695e58 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x11d, 4) | inferred |
| 261 | 0x695e58 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x11d, 4) | inferred |
| 262 | 0x695e58 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x11d, 4) | inferred |
| 263 | 0x695e58 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x11d, 4) | inferred |
| 264 | 0x695e58 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x11d, 4) | inferred |
| 265 | 0x695e58 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x11d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x11d, 4) | inferred |
| 266 | 0x695e58 | (unique, 0x10002ec5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002ec5, 8) | (unique, 0x23700, 8) | inferred |
| 267 | 0x695e5c | if ((register, 0x4000, 1)) goto (ram, 0x695f54, 1) |  | (ram, 0x695f54, 1), (register, 0x4000, 1) | inferred |
| 268 | 0x695e60 | (unique, 0x59b00, 4) = int_or((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 269 | 0x695e60 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 270 | 0x695e60 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 271 | 0x695e60 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 272 | 0x695e60 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 273 | 0x695e60 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 274 | 0x695e60 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 275 | 0x695e64 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0xb, 4) | inferred |
| 276 | 0x695e68 | (register, 0x40c0, 1) = copy((const, 0x0, 1)) | (register, 0x40c0, 1) | (const, 0x0, 1) | inferred |
| 277 | 0x695e6c | if ((register, 0x108, 1)) goto (ram, 0x695f54, 1) |  | (ram, 0x695f54, 1), (register, 0x108, 1) | inferred |
| 278 | 0x695e70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 279 | 0x695e70 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x734, 8) | inferred |
| 280 | 0x695e74 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 281 | 0x695e78 | if ((register, 0x108, 1)) goto (ram, 0x695f54, 1) |  | (ram, 0x695f54, 1), (register, 0x108, 1) | inferred |
| 282 | 0x695e7c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xb, 4) | inferred |
| 283 | 0x695e84 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 284 | 0x695e84 | (unique, 0x34700, 4) = copy((const, 0x9, 4)) | (unique, 0x34700, 4) | (const, 0x9, 4) | inferred |
| 285 | 0x695e84 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 286 | 0x695e84 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 287 | 0x695e8c | (VARIABLE, 0x0, 12) = (ram, 0x3218b0, 8)((register, 0x4098, 8), (unique, 0x34700, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x3218b0, 8), (register, 0x4098, 8), (unique, 0x34700, 4) | inferred |
| 288 | 0x695e8c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 289 | 0x695e8c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x154, 4) | inferred |
| 290 | 0x695e8c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x154, 4) | inferred |
| 291 | 0x695e8c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x154, 4) | inferred |
| 292 | 0x695e8c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x154, 4) | inferred |
| 293 | 0x695e8c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x154, 4) | inferred |
| 294 | 0x695e8c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x154, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x154, 4) | inferred |
| 295 | 0x695e90 | (unique, 0x1000014d, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (unique, 0x1000014d, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 296 | 0x695e90 | (stack, 0xffffffffffffff50, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff50, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 297 | 0x695e94 | (unique, 0x10000307, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (unique, 0x10000307, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 298 | 0x695e98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x695e98 | (unique, 0x10000901, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000901, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x695e98 | (unique, 0x10001487, 8) = ptrsub((unique, 0x10000901, 8), (const, 0x0, 8)) | (unique, 0x10001487, 8) | (unique, 0x10000901, 8), (const, 0x0, 8) | inferred |
| 301 | 0x695e98 | (unique, 0x10001c6b, 8) = ptrsub((unique, 0x10001487, 8), (const, 0x0, 8)) | (unique, 0x10001c6b, 8) | (unique, 0x10001487, 8), (const, 0x0, 8) | inferred |
| 302 | 0x695e98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001c6b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001c6b, 8), (const, 0x18, 8) | inferred |
| 303 | 0x695e9c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 304 | 0x695e9c | if ((unique, 0x31600, 1)) goto (ram, 0x695f04, 1) |  | (ram, 0x695f04, 1), (unique, 0x31600, 1) | inferred |
| 305 | 0x695ea0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 306 | 0x695ea0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x160, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x160, 4) | inferred |
| 307 | 0x695ea0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 308 | 0x695ea4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 309 | 0x695ea4 | (unique, 0x10000919, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000919, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x695ea4 | (unique, 0x10001497, 8) = ptrsub((unique, 0x10000919, 8), (const, 0x0, 8)) | (unique, 0x10001497, 8) | (unique, 0x10000919, 8), (const, 0x0, 8) | inferred |
| 311 | 0x695ea4 | (unique, 0x10001c7b, 8) = ptrsub((unique, 0x10001497, 8), (const, 0x0, 8)) | (unique, 0x10001c7b, 8) | (unique, 0x10001497, 8), (const, 0x0, 8) | inferred |
| 312 | 0x695ea4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001c7b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001c7b, 8), (const, 0x18, 8) | inferred |
| 313 | 0x695ea8 | *((unique, 0xc000, 8)) = (unique, 0x1000014d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000014d, 4) | exact |
| 314 | 0x695ea8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x164, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x164, 4) | inferred |
| 315 | 0x695ea8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 316 | 0x695eac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x695eac | (unique, 0x10000931, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000931, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 318 | 0x695eac | (unique, 0x100014a7, 8) = ptrsub((unique, 0x10000931, 8), (const, 0x0, 8)) | (unique, 0x100014a7, 8) | (unique, 0x10000931, 8), (const, 0x0, 8) | inferred |
| 319 | 0x695eac | (unique, 0x10001c8b, 8) = ptrsub((unique, 0x100014a7, 8), (const, 0x0, 8)) | (unique, 0x10001c8b, 8) | (unique, 0x100014a7, 8), (const, 0x0, 8) | inferred |
| 320 | 0x695eac | (unique, 0xc200, 8) = ptrsub((unique, 0x10001c8b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001c8b, 8), (const, 0x18, 8) | inferred |
| 321 | 0x695eb0 | *((unique, 0xc000, 8)) = (unique, 0x10000307, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000307, 4) | exact |
| 322 | 0x695eb0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x168, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x168, 4) | inferred |
| 323 | 0x695eb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 324 | 0x695eb4 | branch((ram, 0x695f0c, 1)) |  | (ram, 0x695f0c, 1) | inferred |
| 325 | 0x695eb8 | *((unique, 0x10001c9b, 8)) = (stack, 0xffffffffffffff60, 4) |  | (const, 0x1b1, 4), (unique, 0x10001c9b, 8), (stack, 0xfffffffffffff... | exact |
| 326 | 0x695eb8 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffff64, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff64... | exact |
| 327 | 0x695eb8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x934, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x934, 4) | inferred |
| 328 | 0x695eb8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x936, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x936, 4) | inferred |
| 329 | 0x695eb8 | (unique, 0x10000949, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000949, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 330 | 0x695eb8 | (unique, 0x10000959, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000959, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 331 | 0x695eb8 | (unique, 0x10000961, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000961, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x695eb8 | (unique, 0x100014b7, 8) = ptrsub((unique, 0x10000959, 8), (const, 0x0, 8)) | (unique, 0x100014b7, 8) | (unique, 0x10000959, 8), (const, 0x0, 8) | inferred |
| 333 | 0x695eb8 | (unique, 0x100014bf, 8) = ptrsub((unique, 0x10000949, 8), (const, 0x0, 8)) | (unique, 0x100014bf, 8) | (unique, 0x10000949, 8), (const, 0x0, 8) | inferred |
| 334 | 0x695eb8 | (unique, 0x100014cf, 8) = ptrsub((unique, 0x10000961, 8), (const, 0x0, 8)) | (unique, 0x100014cf, 8) | (unique, 0x10000961, 8), (const, 0x0, 8) | inferred |
| 335 | 0x695eb8 | (unique, 0x10001c9b, 8) = ptrsub((unique, 0x100014b7, 8), (const, 0x0, 8)) | (unique, 0x10001c9b, 8) | (unique, 0x100014b7, 8), (const, 0x0, 8) | inferred |
| 336 | 0x695eb8 | (unique, 0x10001ca3, 8) = ptrsub((unique, 0x100014bf, 8), (const, 0x0, 8)) | (unique, 0x10001ca3, 8) | (unique, 0x100014bf, 8), (const, 0x0, 8) | inferred |
| 337 | 0x695eb8 | (unique, 0x10001cb3, 8) = ptrsub((unique, 0x100014cf, 8), (const, 0x0, 8)) | (unique, 0x10001cb3, 8) | (unique, 0x100014cf, 8), (const, 0x0, 8) | inferred |
| 338 | 0x695eb8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10001ca3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10001ca3, 8), (const, 0x8, 8) | inferred |
| 339 | 0x695eb8 | (unique, 0x100023eb, 8) = ptrsub((unique, 0x10001cb3, 8), (const, 0x8, 8)) | (unique, 0x100023eb, 8) | (unique, 0x10001cb3, 8), (const, 0x8, 8) | inferred |
| 340 | 0x695eb8 | (unique, 0x100027ab, 8) = ptrsub((unique, 0x100023eb, 8), (const, 0x0, 8)) | (unique, 0x100027ab, 8) | (unique, 0x100023eb, 8), (const, 0x0, 8) | inferred |
| 341 | 0x695eb8 | (unique, 0x1000296b, 8) = ptrsub((unique, 0x100027ab, 8), (const, 0x0, 8)) | (unique, 0x1000296b, 8) | (unique, 0x100027ab, 8), (const, 0x0, 8) | inferred |
| 342 | 0x695eb8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000296b, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000296b, 8), (const, 0x4, 8) | inferred |
| 343 | 0x695ebc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 344 | 0x695ebc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x938, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x938, 4) | inferred |
| 345 | 0x695ebc | (unique, 0x10000971, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000971, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 346 | 0x695ebc | (unique, 0x100014df, 8) = ptrsub((unique, 0x10000971, 8), (const, 0x0, 8)) | (unique, 0x100014df, 8) | (unique, 0x10000971, 8), (const, 0x0, 8) | inferred |
| 347 | 0x695ebc | (unique, 0x10001cc3, 8) = ptrsub((unique, 0x100014df, 8), (const, 0x0, 8)) | (unique, 0x10001cc3, 8) | (unique, 0x100014df, 8), (const, 0x0, 8) | inferred |
| 348 | 0x695ebc | (unique, 0x100023fb, 8) = ptrsub((unique, 0x10001cc3, 8), (const, 0x8, 8)) | (unique, 0x100023fb, 8) | (unique, 0x10001cc3, 8), (const, 0x8, 8) | inferred |
| 349 | 0x695ebc | (unique, 0x100027bb, 8) = ptrsub((unique, 0x100023fb, 8), (const, 0x0, 8)) | (unique, 0x100027bb, 8) | (unique, 0x100023fb, 8), (const, 0x0, 8) | inferred |
| 350 | 0x695ebc | (unique, 0x1000297b, 8) = ptrsub((unique, 0x100027bb, 8), (const, 0x0, 8)) | (unique, 0x1000297b, 8) | (unique, 0x100027bb, 8), (const, 0x0, 8) | inferred |
| 351 | 0x695ebc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000297b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000297b, 8), (const, 0x8, 8) | inferred |
| 352 | 0x695ec0 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 353 | 0x695ec4 | (register, 0x4000, 1) = (ram, 0x328430, 8)((unique, 0x10002edd, 8)) | (register, 0x4000, 1) | (ram, 0x328430, 8), (unique, 0x10002edd, 8) | inferred |
| 354 | 0x695ec4 | (stack, 0xffffffffffffff50, 8) = indirect((unique, 0x1000062c, 8), (const, 0x90b, 4)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x1000062c, 8), (const, 0x90b, 4) | inferred |
| 355 | 0x695ec4 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x90b, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x90b, 4) | inferred |
| 356 | 0x695ec4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x90b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x90b, 4) | inferred |
| 357 | 0x695ec4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x90b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x90b, 4) | inferred |
| 358 | 0x695ec4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x90b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x90b, 4) | inferred |
| 359 | 0x695ec4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x90b, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x90b, 4) | inferred |
| 360 | 0x695ec4 | (unique, 0x10002edd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10002edd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 361 | 0x695ec8 | if ((register, 0x4000, 1)) goto (ram, 0x695ed4, 1) |  | (ram, 0x695ed4, 1), (register, 0x4000, 1) | inferred |
| 362 | 0x695ecc | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 363 | 0x695ecc | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 364 | 0x695ecc | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 365 | 0x695ecc | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 366 | 0x695ecc | (register, 0x40c0, 1) = copy((const, 0x0, 1)) | (register, 0x40c0, 1) | (const, 0x0, 1) | inferred |
| 367 | 0x695ed0 | branch((ram, 0x695f54, 1)) |  | (ram, 0x695f54, 1) | inferred |
| 368 | 0x695ed4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 369 | 0x695ed8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 370 | 0x695ef8 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x23700, 8), (unique, 0x10002ee5, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10002ee5, 8), ... | inferred |
| 371 | 0x695ef8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x92e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x92e, 4) | inferred |
| 372 | 0x695ef8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x92e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x92e, 4) | inferred |
| 373 | 0x695ef8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x92e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x92e, 4) | inferred |
| 374 | 0x695ef8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x92e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x92e, 4) | inferred |
| 375 | 0x695ef8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x92e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x92e, 4) | inferred |
| 376 | 0x695ef8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x92e, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x92e, 4) | inferred |
| 377 | 0x695ef8 | (unique, 0x10002ee5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002ee5, 8) | (unique, 0x23700, 8) | inferred |
| 378 | 0x695f00 | branch((ram, 0x695f54, 1)) |  | (ram, 0x695f54, 1) | inferred |
| 379 | 0x695f04 | *((unique, 0x10001cd3, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001cd3, 8), (register, 0x5000, 4) | exact |
| 380 | 0x695f04 | *((unique, 0x282500, 8)) = (unique, 0x1000014d, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000014d, 4) | exact |
| 381 | 0x695f04 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x8c2, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x8c2, 4) | inferred |
| 382 | 0x695f04 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x8c4, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x8c4, 4) | inferred |
| 383 | 0x695f04 | (unique, 0x10000991, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000991, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x695f04 | (unique, 0x100009a1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100009a1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 385 | 0x695f04 | (unique, 0x100009a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 386 | 0x695f04 | (unique, 0x100014ef, 8) = ptrsub((unique, 0x100009a1, 8), (const, 0x0, 8)) | (unique, 0x100014ef, 8) | (unique, 0x100009a1, 8), (const, 0x0, 8) | inferred |
| 387 | 0x695f04 | (unique, 0x100014f7, 8) = ptrsub((unique, 0x10000991, 8), (const, 0x0, 8)) | (unique, 0x100014f7, 8) | (unique, 0x10000991, 8), (const, 0x0, 8) | inferred |
| 388 | 0x695f04 | (unique, 0x10001507, 8) = ptrsub((unique, 0x100009a9, 8), (const, 0x0, 8)) | (unique, 0x10001507, 8) | (unique, 0x100009a9, 8), (const, 0x0, 8) | inferred |
| 389 | 0x695f04 | (unique, 0x10001cd3, 8) = ptrsub((unique, 0x100014ef, 8), (const, 0x0, 8)) | (unique, 0x10001cd3, 8) | (unique, 0x100014ef, 8), (const, 0x0, 8) | inferred |
| 390 | 0x695f04 | (unique, 0x10001cdb, 8) = ptrsub((unique, 0x100014f7, 8), (const, 0x0, 8)) | (unique, 0x10001cdb, 8) | (unique, 0x100014f7, 8), (const, 0x0, 8) | inferred |
| 391 | 0x695f04 | (unique, 0x10001ceb, 8) = ptrsub((unique, 0x10001507, 8), (const, 0x0, 8)) | (unique, 0x10001ceb, 8) | (unique, 0x10001507, 8), (const, 0x0, 8) | inferred |
| 392 | 0x695f04 | (unique, 0xef00, 8) = ptrsub((unique, 0x10001cdb, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10001cdb, 8), (const, 0x8, 8) | inferred |
| 393 | 0x695f04 | (unique, 0x10002413, 8) = ptrsub((unique, 0x10001ceb, 8), (const, 0x8, 8)) | (unique, 0x10002413, 8) | (unique, 0x10001ceb, 8), (const, 0x8, 8) | inferred |
| 394 | 0x695f04 | (unique, 0x100027cb, 8) = ptrsub((unique, 0x10002413, 8), (const, 0x0, 8)) | (unique, 0x100027cb, 8) | (unique, 0x10002413, 8), (const, 0x0, 8) | inferred |
| 395 | 0x695f04 | (unique, 0x1000298b, 8) = ptrsub((unique, 0x100027cb, 8), (const, 0x0, 8)) | (unique, 0x1000298b, 8) | (unique, 0x100027cb, 8), (const, 0x0, 8) | inferred |
| 396 | 0x695f04 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000298b, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000298b, 8), (const, 0x4, 8) | inferred |
| 397 | 0x695f08 | *((unique, 0xc000, 8)) = (unique, 0x10000307, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000307, 4) | exact |
| 398 | 0x695f08 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x8c6, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x8c6, 4) | inferred |
| 399 | 0x695f08 | (unique, 0x100009b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 400 | 0x695f08 | (unique, 0x10001517, 8) = ptrsub((unique, 0x100009b9, 8), (const, 0x0, 8)) | (unique, 0x10001517, 8) | (unique, 0x100009b9, 8), (const, 0x0, 8) | inferred |
| 401 | 0x695f08 | (unique, 0x10001cfb, 8) = ptrsub((unique, 0x10001517, 8), (const, 0x0, 8)) | (unique, 0x10001cfb, 8) | (unique, 0x10001517, 8), (const, 0x0, 8) | inferred |
| 402 | 0x695f08 | (unique, 0x10002423, 8) = ptrsub((unique, 0x10001cfb, 8), (const, 0x8, 8)) | (unique, 0x10002423, 8) | (unique, 0x10001cfb, 8), (const, 0x8, 8) | inferred |
| 403 | 0x695f08 | (unique, 0x100027db, 8) = ptrsub((unique, 0x10002423, 8), (const, 0x0, 8)) | (unique, 0x100027db, 8) | (unique, 0x10002423, 8), (const, 0x0, 8) | inferred |
| 404 | 0x695f08 | (unique, 0x1000299b, 8) = ptrsub((unique, 0x100027db, 8), (const, 0x0, 8)) | (unique, 0x1000299b, 8) | (unique, 0x100027db, 8), (const, 0x0, 8) | inferred |
| 405 | 0x695f08 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000299b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000299b, 8), (const, 0x8, 8) | inferred |
| 406 | 0x695f0c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 407 | 0x695f10 | (register, 0x4000, 1) = (ram, 0x328430, 8)((unique, 0x10002ecd, 8)) | (register, 0x4000, 1) | (ram, 0x328430, 8), (unique, 0x10002ecd, 8) | inferred |
| 408 | 0x695f10 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x16c, 4) | inferred |
| 409 | 0x695f10 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000307, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000307, 4), (const, 0x16c, 4) | inferred |
| 410 | 0x695f10 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x16c, 4) | inferred |
| 411 | 0x695f10 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x16c, 4) | inferred |
| 412 | 0x695f10 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x16c, 4) | inferred |
| 413 | 0x695f10 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x16c, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x16c, 4) | inferred |
| 414 | 0x695f10 | (unique, 0x10002ecd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10002ecd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 415 | 0x695f14 | if ((register, 0x4000, 1)) goto (ram, 0x695f20, 1) |  | (ram, 0x695f20, 1), (register, 0x4000, 1) | inferred |
| 416 | 0x695f18 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 417 | 0x695f1c | branch((ram, 0x695f4c, 1)) |  | (ram, 0x695f4c, 1) | inferred |
| 418 | 0x695f20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 419 | 0x695f24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 420 | 0x695f44 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x23700, 8), (unique, 0x10002ed5, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10002ed5, 8), ... | inferred |
| 421 | 0x695f44 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x8be, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x8be, 4) | inferred |
| 422 | 0x695f44 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x8be, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x8be, 4) | inferred |
| 423 | 0x695f44 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x8be, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x8be, 4) | inferred |
| 424 | 0x695f44 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x8be, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x8be, 4) | inferred |
| 425 | 0x695f44 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8be, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8be, 4) | inferred |
| 426 | 0x695f44 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x8be, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x8be, 4) | inferred |
| 427 | 0x695f44 | (unique, 0x10002ed5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002ed5, 8) | (unique, 0x23700, 8) | inferred |
| 428 | 0x695f4c | (register, 0x108, 1) = int_notequal((register, 0x4040, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4040, 1), (const, 0x0, 1) | inferred |
| 429 | 0x695f4c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 430 | 0x695f4c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 431 | 0x695f4c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 432 | 0x695f4c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 433 | 0x695f4c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4000, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4000, 1) | inferred |
| 434 | 0x695f54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 435 | 0x695f54 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 436 | 0x695f54 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 437 | 0x695f54 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 438 | 0x695f54 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0... | inferred |
| 439 | 0x695f54 | (register, 0x40c0, 1) = phi((register, 0x40c0, 1), (register, 0x40c0, 1), (register, 0x40c0, 1), (register, 0x108, 1), (register, 0x40c0, 1), (register, 0x4000, 1)) | (register, 0x40c0, 1) | (register, 0x40c0, 1), (register, 0x40c0, 1), (register, 0x40c0, 1)... | inferred |
| 440 | 0x695f54 | (unique, 0x100009d9, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100009d9, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 441 | 0x695f54 | (unique, 0x10001527, 8) = ptrsub((unique, 0x100009d9, 8), (const, 0x0, 8)) | (unique, 0x10001527, 8) | (unique, 0x100009d9, 8), (const, 0x0, 8) | inferred |
| 442 | 0x695f54 | (unique, 0x10001d0b, 8) = ptrsub((unique, 0x10001527, 8), (const, 0x0, 8)) | (unique, 0x10001d0b, 8) | (unique, 0x10001527, 8), (const, 0x0, 8) | inferred |
| 443 | 0x695f54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001d0b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001d0b, 8), (const, 0x18, 8) | inferred |
| 444 | 0x695f5c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 445 | 0x695f5c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10001537, 8) | exact |
| 446 | 0x695f5c | (unique, 0x100009e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 447 | 0x695f5c | (unique, 0x100009f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 448 | 0x695f5c | (unique, 0x10000a09, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x10000a09, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 449 | 0x695f5c | (unique, 0x10001537, 8) = ptrsub((unique, 0x10000a09, 8), (const, 0x0, 8)) | (unique, 0x10001537, 8) | (unique, 0x10000a09, 8), (const, 0x0, 8) | inferred |
| 450 | 0x695f5c | (unique, 0x1000153f, 8) = ptrsub((unique, 0x100009e9, 8), (const, 0x0, 8)) | (unique, 0x1000153f, 8) | (unique, 0x100009e9, 8), (const, 0x0, 8) | inferred |
| 451 | 0x695f5c | (unique, 0x1000154f, 8) = ptrsub((unique, 0x100009f9, 8), (const, 0x0, 8)) | (unique, 0x1000154f, 8) | (unique, 0x100009f9, 8), (const, 0x0, 8) | inferred |
| 452 | 0x695f5c | (unique, 0x10001d1b, 8) = ptrsub((unique, 0x1000153f, 8), (const, 0x0, 8)) | (unique, 0x10001d1b, 8) | (unique, 0x1000153f, 8), (const, 0x0, 8) | inferred |
| 453 | 0x695f5c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000154f, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000154f, 8), (const, 0xc, 8) | inferred |
| 454 | 0x695f5c | (unique, 0x1000243b, 8) = ptrsub((unique, 0x10001d1b, 8), (const, 0x0, 8)) | (unique, 0x1000243b, 8) | (unique, 0x10001d1b, 8), (const, 0x0, 8) | inferred |
| 455 | 0x695f5c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000243b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000243b, 8), (const, 0x8, 8) | inferred |
| 456 | 0x695f60 | (unique, 0x10000259, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000259, 4) | (const, 0x1b1, 4), (unique, 0x100027f3, 8) | exact |
| 457 | 0x695f60 | (unique, 0x10000a11, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a11, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 458 | 0x695f60 | (unique, 0x1000155f, 8) = ptrsub((unique, 0x10000a11, 8), (const, 0x0, 8)) | (unique, 0x1000155f, 8) | (unique, 0x10000a11, 8), (const, 0x0, 8) | inferred |
| 459 | 0x695f60 | (unique, 0x10001d33, 8) = ptrsub((unique, 0x1000155f, 8), (const, 0x0, 8)) | (unique, 0x10001d33, 8) | (unique, 0x1000155f, 8), (const, 0x0, 8) | inferred |
| 460 | 0x695f60 | (unique, 0x1000244b, 8) = ptrsub((unique, 0x10001d33, 8), (const, 0x0, 8)) | (unique, 0x1000244b, 8) | (unique, 0x10001d33, 8), (const, 0x0, 8) | inferred |
| 461 | 0x695f60 | (unique, 0x100027f3, 8) = ptrsub((unique, 0x1000244b, 8), (const, 0x0, 8)) | (unique, 0x100027f3, 8) | (unique, 0x1000244b, 8), (const, 0x0, 8) | inferred |
| 462 | 0x695f64 | (unique, 0x100003ef, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003ef, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 463 | 0x695f64 | (unique, 0x10000a19, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a19, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 464 | 0x695f64 | (unique, 0x10001567, 8) = ptrsub((unique, 0x10000a19, 8), (const, 0x0, 8)) | (unique, 0x10001567, 8) | (unique, 0x10000a19, 8), (const, 0x0, 8) | inferred |
| 465 | 0x695f64 | (unique, 0x10001d3b, 8) = ptrsub((unique, 0x10001567, 8), (const, 0xc, 8)) | (unique, 0x10001d3b, 8) | (unique, 0x10001567, 8), (const, 0xc, 8) | inferred |
| 466 | 0x695f64 | (unique, 0x10002453, 8) = ptrsub((unique, 0x10001d3b, 8), (const, 0x0, 8)) | (unique, 0x10002453, 8) | (unique, 0x10001d3b, 8), (const, 0x0, 8) | inferred |
| 467 | 0x695f64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10002453, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10002453, 8), (const, 0x8, 8) | inferred |
| 468 | 0x695f6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 469 | 0x695f6c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 470 | 0x695f78 | (register, 0x5060, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 471 | 0x695f7c | (unique, 0x1000025d, 4) = float_add((unique, 0x10000259, 4), (const, 0xbeb5c28f, 4)) | (unique, 0x1000025d, 4) | (unique, 0x10000259, 4), (const, 0xbeb5c28f, 4) | inferred |
| 472 | 0x695f80 | (unique, 0x177b00, 1) = float_lessequal((unique, 0x100003ef, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (unique, 0x100003ef, 4), (register, 0x5060, 4) | inferred |
| 473 | 0x695f80 | if ((unique, 0x177b00, 1)) goto (ram, 0x695f84, 1) |  | (ram, 0x695f84, 1), (unique, 0x177b00, 1) | inferred |
| 474 | 0x695f80 | (unique, 0x10002e51, 4) = copy((unique, 0x100003ef, 4)) | (unique, 0x10002e51, 4) | (unique, 0x100003ef, 4) | inferred |
| 475 | 0x695f80 | (unique, 0x10002e55, 4) = copy((register, 0x5060, 4)) | (unique, 0x10002e55, 4) | (register, 0x5060, 4) | inferred |
| 476 | 0x695f84 | (register, 0x5060, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4) | inferred |
| 477 | 0x695f84 | (unique, 0x100005fc, 4) = phi((unique, 0x10002e51, 4), (unique, 0x10002e55, 4)) | (unique, 0x100005fc, 4) | (unique, 0x10002e51, 4), (unique, 0x10002e55, 4) | inferred |
| 478 | 0x695f88 | (unique, 0x59b00, 4) = int_or((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 479 | 0x695f8c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (unique, 0x100005fc, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (unique, 0x100005fc, 4) | inferred |
| 480 | 0x695f8c | (unique, 0x10000261, 4) = float_add((unique, 0x1000025d, 4), (unique, 0x176400, 4)) | (unique, 0x10000261, 4) | (unique, 0x1000025d, 4), (unique, 0x176400, 4) | inferred |
| 481 | 0x695f90 | (unique, 0x100003fb, 4) = float_add((register, 0x5080, 4), (const, 0x3eb5c28f, 4)) | (unique, 0x100003fb, 4) | (register, 0x5080, 4), (const, 0x3eb5c28f, 4) | inferred |
| 482 | 0x695f94 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x9, 4) | inferred |
| 483 | 0x695f9c | (register, 0x40e0, 8) = int_and((unique, 0x10002eed, 8), (const, 0x1, 8)) | (register, 0x40e0, 8) | (unique, 0x10002eed, 8), (const, 0x1, 8) | inferred |
| 484 | 0x695f9c | (unique, 0x10002eed, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10002eed, 8) | (register, 0x40e0, 8) | inferred |
| 485 | 0x695fa0 | if ((register, 0x108, 1)) goto (ram, 0x695fa4, 1) |  | (ram, 0x695fa4, 1), (register, 0x108, 1) | inferred |
| 486 | 0x695fa0 | (unique, 0x10002e49, 4) = copy((unique, 0x100003fb, 4)) | (unique, 0x10002e49, 4) | (unique, 0x100003fb, 4) | inferred |
| 487 | 0x695fa0 | (unique, 0x10002e4d, 4) = copy((unique, 0x10000261, 4)) | (unique, 0x10002e4d, 4) | (unique, 0x10000261, 4) | inferred |
| 488 | 0x695fa4 | (unique, 0x30c00, 1) = int_equal((register, 0x40c0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (register, 0x40c0, 1), (const, 0x0, 1) | inferred |
| 489 | 0x695fa4 | if ((unique, 0x30c00, 1)) goto (ram, 0x696370, 1) |  | (ram, 0x696370, 1), (unique, 0x30c00, 1) | inferred |
| 490 | 0x695fa4 | (register, 0x5100, 4) = phi((unique, 0x10002e49, 4), (unique, 0x10002e4d, 4)) | (register, 0x5100, 4) | (unique, 0x10002e49, 4), (unique, 0x10002e4d, 4) | inferred |
| 491 | 0x695fac | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000a31, 8) | exact |
| 492 | 0x695fac | (unique, 0x100004b9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004b9, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 493 | 0x695fac | (unique, 0x10000a31, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000a31, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 494 | 0x695fac | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 495 | 0x695fb4 | (unique, 0x10000403, 4) = float_sub((register, 0x5140, 4), (stack, 0xffffffffffffff64, 4)) | (unique, 0x10000403, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 496 | 0x695fb8 | (unique, 0x10000269, 4) = float_sub((register, 0x5120, 4), (stack, 0xffffffffffffff60, 4)) | (unique, 0x10000269, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 497 | 0x695fbc | (unique, 0x10000407, 4) = float_mult((unique, 0x10000403, 4), (unique, 0x100004b9, 4)) | (unique, 0x10000407, 4) | (unique, 0x10000403, 4), (unique, 0x100004b9, 4) | inferred |
| 498 | 0x695fc0 | (register, 0x5060, 4) = float_sub((register, 0x5160, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 499 | 0x695fc4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (unique, 0x10000269, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (unique, 0x10000269, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 102 | **Edges:** 150

```mermaid
flowchart TD
    BB0["Block 0\n0x695ca4\n0x695ce0"]
    BB1["Block 1\n0x695ce4\n0x695ce8"]
    BB2["Block 2\n0x6963d0\n0x6966b0"]
    BB3["Block 3\n0x695cec\n0x695cf0"]
    BB4["Block 4\n0x6963cc\n0x6963f8"]
    BB5["Block 5\n0x695cf4\n0x695d14"]
    BB6["Block 6\n0x695d14\n0x695d14"]
    BB7["Block 7\n0x695d14\n0x695d40"]
    BB8["Block 8\n0x695d40\n0x695d40"]
    BB9["Block 9\n0x695d40\n0x695d84"]
    BB10["Block 10\n0x695d88\n0x695d90"]
    BB11["Block 11\n0x695d94\n0x695d94"]
    BB12["Block 12\n0x695d98\n0x695db0"]
    BB13["Block 13\n0x695e1c\n0x695e20"]
    BB14["Block 14\n0x695db4\n0x695dc8"]
    BB15["Block 15\n0x695e24\n0x695e2c"]
    BB16["Block 16\n0x695e30\n0x695e5c"]
    BB17["Block 17\n0x695e60\n0x695e6c"]
    BB18["Block 18\n0x695e70\n0x695e78"]
    BB19["Block 19\n0x695e7c\n0x695e84"]
    BB20["Block 20\n0x695e84\n0x695e84"]
    BB21["Block 21\n0x695e84\n0x695e9c"]
    BB22["Block 22\n0x695f04\n0x695f08"]
    BB23["Block 23\n0x695ea0\n0x695eb4"]
    BB24["Block 24\n0x695f0c\n0x695f14"]
    BB25["Block 25\n0x695f20\n0x695f48"]
    BB26["Block 26\n0x695f18\n0x695f1c"]
    BB27["Block 27\n0x695f4c\n0x695f50"]
    BB28["Block 28\n0x695dcc\n0x695e00"]
    BB29["Block 29\n0x695eb8\n0x695ebc"]
    BB30["Block 30\n0x695e04\n0x695e18"]
    BB31["Block 31\n0x695ec0\n0x695ec8"]
    BB32["Block 32\n0x695ecc\n0x695ed0"]
    BB33["Block 33\n0x695ed4\n0x695f00"]
    BB34["Block 34\n0x695f54\n0x695f80"]
    BB35["Block 35\n0x695f80\n0x695f80"]
    BB36["Block 36\n0x695f84\n0x695fa0"]
    BB37["Block 37\n0x695fa0\n0x695fa0"]
    BB38["Block 38\n0x695fa4\n0x695fa4"]
    BB39["Block 39\n0x695fa8\n0x695fe8"]
    BB40["Block 40\n0x696004\n0x696008"]
    BB41["Block 41\n0x695fec\n0x696000"]
    BB42["Block 42\n0x69600c\n0x696014"]
    BB43["Block 43\n0x696018\n0x696040"]
    BB44["Block 44\n0x696044\n0x696058"]
    BB45["Block 45\n0x69605c\n0x6960a8"]
    BB46["Block 46\n0x6960c4\n0x6960c8"]
    BB47["Block 47\n0x6960ac\n0x6960c0"]
    BB48["Block 48\n0x6960cc\n0x6960d4"]
    BB49["Block 49\n0x6960d8\n0x696100"]
    BB50["Block 50\n0x696104\n0x69610c"]
    BB51["Block 51\n0x696110\n0x696144"]
    BB52["Block 52\n0x696160\n0x696164"]
    BB53["Block 53\n0x696148\n0x69615c"]
    BB54["Block 54\n0x696168\n0x696170"]
    BB55["Block 55\n0x696174\n0x69619c"]
    BB56["Block 56\n0x6961a0\n0x6961d4"]
    BB57["Block 57\n0x6961f0\n0x6961f4"]
    BB58["Block 58\n0x6961d8\n0x6961ec"]
    BB59["Block 59\n0x6961f8\n0x696200"]
    BB60["Block 60\n0x696204\n0x69622c"]
    BB61["Block 61\n0x696230\n0x696274"]
    BB62["Block 62\n0x696290\n0x696294"]
    BB63["Block 63\n0x696278\n0x69628c"]
    BB64["Block 64\n0x696298\n0x6962a0"]
    BB65["Block 65\n0x6962a4\n0x6962cc"]
    BB66["Block 66\n0x6962d0\n0x696314"]
    BB67["Block 67\n0x696330\n0x696334"]
    BB68["Block 68\n0x696318\n0x69632c"]
    BB69["Block 69\n0x696338\n0x696340"]
    BB70["Block 70\n0x696344\n0x69636c"]
    BB71["Block 71\n0x6963fc\n0x696400"]
    BB72["Block 72\n0x696404\n0x69643c"]
    BB73["Block 73\n0x696458\n0x69645c"]
    BB74["Block 74\n0x696440\n0x696454"]
    BB75["Block 75\n0x696460\n0x696468"]
    BB76["Block 76\n0x69646c\n0x696488"]
    BB77["Block 77\n0x696560\n0x6965a8"]
    BB78["Block 78\n0x69648c\n0x69648c"]
    BB79["Block 79\n0x6963d0\n0x6966b0"]
    BB80["Block 80\n0x696490\n0x696504"]
    BB81["Block 81\n0x696508\n0x69655c"]
    BB82["Block 82\n0x6965b4\n0x6965bc"]
    BB83["Block 83\n0x696658\n0x696658"]
    BB84["Block 84\n0x6963d0\n0x6966b0"]
    BB85["Block 85\n0x6965c0\n0x696630"]
    BB86["Block 86\n0x696634\n0x696654"]
    BB87["Block 87\n0x69665c\n0x696670"]
    BB88["Block 88\n0x6966b4\n0x6966c0"]
    BB89["Block 89\n0x696674\n0x69668c"]
    BB90["Block 90\n0x6966c0\n0x6966c0"]
    BB91["Block 91\n0x696690\n0x6966a0"]
    BB92["Block 92\n0x6966c4\n0x6966cc"]
    BB93["Block 93\n0x6966cc\n0x6966cc"]
    BB94["Block 94\n0x6966d0\n0x6966d0"]
    BB95["Block 95\n0x6966a4\n0x6966a8"]
    BB96["Block 96\n0x6963cc\n0x6966f8"]
    BB97["Block 97\n0x696370\n0x69638c"]
    BB98["Block 98\n0x696390\n0x6963b0"]
    BB99["Block 99\n0x6963b4\n0x6963b4"]
    BB100["Block 100\n0x6963b8\n0x6963c8"]
    BB101["Block 101\n0x6963cc\n0x6963f8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB84
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB101
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB28
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB32
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB34
    BB17 -->|"branch false"| BB34
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB34
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB34
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB97
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB97
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB97
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB45
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB55 -->|"branch false"| BB97
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB61
    BB60 -->|"branch false"| BB97
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB66
    BB65 -->|"branch false"| BB97
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB71
    BB70 -->|"branch false"| BB97
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB76
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB77
    BB76 -->|"fallthrough"| BB78
    BB77 -->|"branch false"| BB98
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB84
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB85
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB87
    BB83 -->|"branch true"| BB84
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB90
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB92
    BB91 -->|"fallthrough"| BB93
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB101
    BB95 -->|"fallthrough"| BB101
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB100
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x695ca4 | 0x695ce0 | 0 | 2 |
| 1 | 0x695ce4 | 0x695ce8 | 1 | 2 |
| 2 | 0x6963d0 | 0x6966b0 | 1 | 0 |
| 3 | 0x695cec | 0x695cf0 | 2 | 2 |
| 4 | 0x6963cc | 0x6963f8 | 1 | 0 |
| 5 | 0x695cf4 | 0x695d14 | 1 | 2 |
| 6 | 0x695d14 | 0x695d14 | 1 | 1 |
| 7 | 0x695d14 | 0x695d40 | 2 | 2 |
| 8 | 0x695d40 | 0x695d40 | 1 | 1 |
| 9 | 0x695d40 | 0x695d84 | 2 | 2 |
| 10 | 0x695d88 | 0x695d90 | 1 | 2 |
| 11 | 0x695d94 | 0x695d94 | 2 | 2 |
| 12 | 0x695d98 | 0x695db0 | 1 | 2 |
| 13 | 0x695e1c | 0x695e20 | 1 | 1 |
| 14 | 0x695db4 | 0x695dc8 | 1 | 1 |
| 15 | 0x695e24 | 0x695e2c | 2 | 2 |
| 16 | 0x695e30 | 0x695e5c | 1 | 2 |
| 17 | 0x695e60 | 0x695e6c | 2 | 2 |
| 18 | 0x695e70 | 0x695e78 | 1 | 2 |
| 19 | 0x695e7c | 0x695e84 | 1 | 2 |
| 20 | 0x695e84 | 0x695e84 | 1 | 1 |
| 21 | 0x695e84 | 0x695e9c | 2 | 2 |
| 22 | 0x695f04 | 0x695f08 | 1 | 1 |
| 23 | 0x695ea0 | 0x695eb4 | 1 | 1 |
| 24 | 0x695f0c | 0x695f14 | 2 | 2 |
| 25 | 0x695f20 | 0x695f48 | 1 | 1 |
| 26 | 0x695f18 | 0x695f1c | 1 | 1 |
| 27 | 0x695f4c | 0x695f50 | 2 | 1 |
| 28 | 0x695dcc | 0x695e00 | 1 | 2 |
| 29 | 0x695eb8 | 0x695ebc | 1 | 1 |
| 30 | 0x695e04 | 0x695e18 | 1 | 1 |
| 31 | 0x695ec0 | 0x695ec8 | 2 | 2 |
| 32 | 0x695ecc | 0x695ed0 | 2 | 1 |
| 33 | 0x695ed4 | 0x695f00 | 1 | 1 |
| 34 | 0x695f54 | 0x695f80 | 6 | 2 |
| 35 | 0x695f80 | 0x695f80 | 1 | 1 |
| 36 | 0x695f84 | 0x695fa0 | 2 | 2 |
| 37 | 0x695fa0 | 0x695fa0 | 1 | 1 |
| 38 | 0x695fa4 | 0x695fa4 | 2 | 2 |
| 39 | 0x695fa8 | 0x695fe8 | 1 | 2 |
| 40 | 0x696004 | 0x696008 | 1 | 1 |
| 41 | 0x695fec | 0x696000 | 1 | 1 |
| 42 | 0x69600c | 0x696014 | 2 | 2 |
| 43 | 0x696018 | 0x696040 | 1 | 2 |
| 44 | 0x696044 | 0x696058 | 2 | 1 |
| 45 | 0x69605c | 0x6960a8 | 2 | 2 |
| 46 | 0x6960c4 | 0x6960c8 | 1 | 1 |
| 47 | 0x6960ac | 0x6960c0 | 1 | 1 |
| 48 | 0x6960cc | 0x6960d4 | 2 | 2 |
| 49 | 0x6960d8 | 0x696100 | 1 | 2 |
| 50 | 0x696104 | 0x69610c | 2 | 2 |
| 51 | 0x696110 | 0x696144 | 1 | 2 |
| 52 | 0x696160 | 0x696164 | 1 | 1 |
| 53 | 0x696148 | 0x69615c | 1 | 1 |
| 54 | 0x696168 | 0x696170 | 2 | 2 |
| 55 | 0x696174 | 0x69619c | 1 | 2 |
| 56 | 0x6961a0 | 0x6961d4 | 2 | 2 |
| 57 | 0x6961f0 | 0x6961f4 | 1 | 1 |
| 58 | 0x6961d8 | 0x6961ec | 1 | 1 |
| 59 | 0x6961f8 | 0x696200 | 2 | 2 |
| 60 | 0x696204 | 0x69622c | 1 | 2 |
| 61 | 0x696230 | 0x696274 | 2 | 2 |
| 62 | 0x696290 | 0x696294 | 1 | 1 |
| 63 | 0x696278 | 0x69628c | 1 | 1 |
| 64 | 0x696298 | 0x6962a0 | 2 | 2 |
| 65 | 0x6962a4 | 0x6962cc | 1 | 2 |
| 66 | 0x6962d0 | 0x696314 | 2 | 2 |
| 67 | 0x696330 | 0x696334 | 1 | 1 |
| 68 | 0x696318 | 0x69632c | 1 | 1 |
| 69 | 0x696338 | 0x696340 | 2 | 2 |
| 70 | 0x696344 | 0x69636c | 1 | 2 |
| 71 | 0x6963fc | 0x696400 | 2 | 2 |
| 72 | 0x696404 | 0x69643c | 1 | 2 |
| 73 | 0x696458 | 0x69645c | 1 | 1 |
| 74 | 0x696440 | 0x696454 | 1 | 1 |
| 75 | 0x696460 | 0x696468 | 2 | 2 |
| 76 | 0x69646c | 0x696488 | 2 | 1 |
| 77 | 0x696560 | 0x6965a8 | 1 | 2 |
| 78 | 0x69648c | 0x69648c | 2 | 2 |
| 79 | 0x6963d0 | 0x6966b0 | 1 | 0 |
| 80 | 0x696490 | 0x696504 | 1 | 2 |
| 81 | 0x696508 | 0x69655c | 1 | 1 |
| 82 | 0x6965b4 | 0x6965bc | 2 | 2 |
| 83 | 0x696658 | 0x696658 | 1 | 2 |
| 84 | 0x6963d0 | 0x6966b0 | 1 | 0 |
| 85 | 0x6965c0 | 0x696630 | 1 | 2 |
| 86 | 0x696634 | 0x696654 | 1 | 1 |
| 87 | 0x69665c | 0x696670 | 3 | 2 |
| 88 | 0x6966b4 | 0x6966c0 | 1 | 1 |
| 89 | 0x696674 | 0x69668c | 1 | 1 |
| 90 | 0x6966c0 | 0x6966c0 | 2 | 2 |
| 91 | 0x696690 | 0x6966a0 | 1 | 1 |
| 92 | 0x6966c4 | 0x6966cc | 1 | 1 |
| 93 | 0x6966cc | 0x6966cc | 2 | 2 |
| 94 | 0x6966d0 | 0x6966d0 | 1 | 1 |
| 95 | 0x6966a4 | 0x6966a8 | 1 | 1 |
| 96 | 0x6963cc | 0x6966f8 | 2 | 0 |
| 97 | 0x696370 | 0x69638c | 7 | 1 |
| 98 | 0x696390 | 0x6963b0 | 2 | 2 |
| 99 | 0x6963b4 | 0x6963b4 | 1 | 2 |
| 100 | 0x6963b8 | 0x6963c8 | 2 | 1 |
| 101 | 0x6963cc | 0x6963f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 90 | **Edges:** 140

```mermaid
flowchart TD
    BB0["Block 0\n0x695ca4\n0x695ce3"]
    BB1["Block 1\n0x695ce4\n0x695ceb"]
    BB2["Block 2\n0x695cec\n0x695cf3"]
    BB3["Block 3\n0x695cf4\n0x695d87"]
    BB4["Block 4\n0x695d88\n0x695d93"]
    BB5["Block 5\n0x695d94\n0x695d97"]
    BB6["Block 6\n0x695d98\n0x695db3"]
    BB7["Block 7\n0x695db4\n0x695dcb"]
    BB8["Block 8\n0x695dcc\n0x695e03"]
    BB9["Block 9\n0x695e04\n0x695e1b"]
    BB10["Block 10\n0x695e1c\n0x695e23"]
    BB11["Block 11\n0x695e24\n0x695e2f"]
    BB12["Block 12\n0x695e30\n0x695e5f"]
    BB13["Block 13\n0x695e60\n0x695e6f"]
    BB14["Block 14\n0x695e70\n0x695e7b"]
    BB15["Block 15\n0x695e7c\n0x695e9f"]
    BB16["Block 16\n0x695ea0\n0x695eb7"]
    BB17["Block 17\n0x695eb8\n0x695ebf"]
    BB18["Block 18\n0x695ec0\n0x695ecb"]
    BB19["Block 19\n0x695ecc\n0x695ed3"]
    BB20["Block 20\n0x695ed4\n0x695f03"]
    BB21["Block 21\n0x695f04\n0x695f0b"]
    BB22["Block 22\n0x695f0c\n0x695f17"]
    BB23["Block 23\n0x695f18\n0x695f1f"]
    BB24["Block 24\n0x695f20\n0x695f4b"]
    BB25["Block 25\n0x695f4c\n0x695f53"]
    BB26["Block 26\n0x695f54\n0x695fa7"]
    BB27["Block 27\n0x695fa8\n0x695feb"]
    BB28["Block 28\n0x695fec\n0x696003"]
    BB29["Block 29\n0x696004\n0x69600b"]
    BB30["Block 30\n0x69600c\n0x696017"]
    BB31["Block 31\n0x696018\n0x696043"]
    BB32["Block 32\n0x696044\n0x69605b"]
    BB33["Block 33\n0x69605c\n0x6960ab"]
    BB34["Block 34\n0x6960ac\n0x6960c3"]
    BB35["Block 35\n0x6960c4\n0x6960cb"]
    BB36["Block 36\n0x6960cc\n0x6960d7"]
    BB37["Block 37\n0x6960d8\n0x696103"]
    BB38["Block 38\n0x696104\n0x69610f"]
    BB39["Block 39\n0x696110\n0x696147"]
    BB40["Block 40\n0x696148\n0x69615f"]
    BB41["Block 41\n0x696160\n0x696167"]
    BB42["Block 42\n0x696168\n0x696173"]
    BB43["Block 43\n0x696174\n0x69619f"]
    BB44["Block 44\n0x6961a0\n0x6961d7"]
    BB45["Block 45\n0x6961d8\n0x6961ef"]
    BB46["Block 46\n0x6961f0\n0x6961f7"]
    BB47["Block 47\n0x6961f8\n0x696203"]
    BB48["Block 48\n0x696204\n0x69622f"]
    BB49["Block 49\n0x696230\n0x696277"]
    BB50["Block 50\n0x696278\n0x69628f"]
    BB51["Block 51\n0x696290\n0x696297"]
    BB52["Block 52\n0x696298\n0x6962a3"]
    BB53["Block 53\n0x6962a4\n0x6962cf"]
    BB54["Block 54\n0x6962d0\n0x696317"]
    BB55["Block 55\n0x696318\n0x69632f"]
    BB56["Block 56\n0x696330\n0x696337"]
    BB57["Block 57\n0x696338\n0x696343"]
    BB58["Block 58\n0x696344\n0x69636f"]
    BB59["Block 59\n0x696370\n0x69638f"]
    BB60["Block 60\n0x696390\n0x6963b3"]
    BB61["Block 61\n0x6963b4\n0x6963b7"]
    BB62["Block 62\n0x6963b8\n0x6963cb"]
    BB63["Block 63\n0x6963cc\n0x6963cf"]
    BB64["Block 64\n0x6963d0\n0x6963fb"]
    BB65["Block 65\n0x6963fc\n0x696403"]
    BB66["Block 66\n0x696404\n0x69643f"]
    BB67["Block 67\n0x696440\n0x696457"]
    BB68["Block 68\n0x696458\n0x69645f"]
    BB69["Block 69\n0x696460\n0x69646b"]
    BB70["Block 70\n0x69646c\n0x69648b"]
    BB71["Block 71\n0x69648c\n0x69648f"]
    BB72["Block 72\n0x696490\n0x696507"]
    BB73["Block 73\n0x696508\n0x69655f"]
    BB74["Block 74\n0x696560\n0x6965ab"]
    BB75["Block 75\n0x6965ac\n0x6965af"]
    BB76["Block 76\n0x6965b0\n0x6965b3"]
    BB77["Block 77\n0x6965b4\n0x6965bf"]
    BB78["Block 78\n0x6965c0\n0x696633"]
    BB79["Block 79\n0x696634\n0x696657"]
    BB80["Block 80\n0x696658\n0x69665b"]
    BB81["Block 81\n0x69665c\n0x696673"]
    BB82["Block 82\n0x696674\n0x69668f"]
    BB83["Block 83\n0x696690\n0x6966a3"]
    BB84["Block 84\n0x6966a4\n0x6966ab"]
    BB85["Block 85\n0x6966ac\n0x6966b3"]
    BB86["Block 86\n0x6966b4\n0x6966c3"]
    BB87["Block 87\n0x6966c4\n0x6966cf"]
    BB88["Block 88\n0x6966d0\n0x6966d3"]
    BB89["Block 89\n0x6966d4\n0x6966fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB85
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB63
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB26
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB26
    BB20 -->|"UNCONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB59
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB59
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB59
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB33
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB59
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB59
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB52
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB59
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB57
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB65
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB65
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB65 -->|"CONDITIONAL JUMP"| BB70
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB69
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB74
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB85
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB76
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB77
    BB74 -->|"CONDITIONAL JUMP"| BB60
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB71
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB80
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB81
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB81
    BB80 -->|"CONDITIONAL JUMP"| BB85
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB86
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB87
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB88
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB89
    BB85 -->|"UNCONDITIONAL JUMP"| BB64
    BB86 -->|"CONDITIONAL JUMP"| BB83
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB84
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB63
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x695ca4 | 0x695ce3 | 16 |
| 1 | 0x695ce4 | 0x695ceb | 2 |
| 2 | 0x695cec | 0x695cf3 | 2 |
| 3 | 0x695cf4 | 0x695d87 | 37 |
| 4 | 0x695d88 | 0x695d93 | 3 |
| 5 | 0x695d94 | 0x695d97 | 1 |
| 6 | 0x695d98 | 0x695db3 | 7 |
| 7 | 0x695db4 | 0x695dcb | 6 |
| 8 | 0x695dcc | 0x695e03 | 14 |
| 9 | 0x695e04 | 0x695e1b | 6 |
| 10 | 0x695e1c | 0x695e23 | 2 |
| 11 | 0x695e24 | 0x695e2f | 3 |
| 12 | 0x695e30 | 0x695e5f | 12 |
| 13 | 0x695e60 | 0x695e6f | 4 |
| 14 | 0x695e70 | 0x695e7b | 3 |
| 15 | 0x695e7c | 0x695e9f | 9 |
| 16 | 0x695ea0 | 0x695eb7 | 6 |
| 17 | 0x695eb8 | 0x695ebf | 2 |
| 18 | 0x695ec0 | 0x695ecb | 3 |
| 19 | 0x695ecc | 0x695ed3 | 2 |
| 20 | 0x695ed4 | 0x695f03 | 12 |
| 21 | 0x695f04 | 0x695f0b | 2 |
| 22 | 0x695f0c | 0x695f17 | 3 |
| 23 | 0x695f18 | 0x695f1f | 2 |
| 24 | 0x695f20 | 0x695f4b | 11 |
| 25 | 0x695f4c | 0x695f53 | 2 |
| 26 | 0x695f54 | 0x695fa7 | 21 |
| 27 | 0x695fa8 | 0x695feb | 17 |
| 28 | 0x695fec | 0x696003 | 6 |
| 29 | 0x696004 | 0x69600b | 2 |
| 30 | 0x69600c | 0x696017 | 3 |
| 31 | 0x696018 | 0x696043 | 11 |
| 32 | 0x696044 | 0x69605b | 6 |
| 33 | 0x69605c | 0x6960ab | 20 |
| 34 | 0x6960ac | 0x6960c3 | 6 |
| 35 | 0x6960c4 | 0x6960cb | 2 |
| 36 | 0x6960cc | 0x6960d7 | 3 |
| 37 | 0x6960d8 | 0x696103 | 11 |
| 38 | 0x696104 | 0x69610f | 3 |
| 39 | 0x696110 | 0x696147 | 14 |
| 40 | 0x696148 | 0x69615f | 6 |
| 41 | 0x696160 | 0x696167 | 2 |
| 42 | 0x696168 | 0x696173 | 3 |
| 43 | 0x696174 | 0x69619f | 11 |
| 44 | 0x6961a0 | 0x6961d7 | 14 |
| 45 | 0x6961d8 | 0x6961ef | 6 |
| 46 | 0x6961f0 | 0x6961f7 | 2 |
| 47 | 0x6961f8 | 0x696203 | 3 |
| 48 | 0x696204 | 0x69622f | 11 |
| 49 | 0x696230 | 0x696277 | 18 |
| 50 | 0x696278 | 0x69628f | 6 |
| 51 | 0x696290 | 0x696297 | 2 |
| 52 | 0x696298 | 0x6962a3 | 3 |
| 53 | 0x6962a4 | 0x6962cf | 11 |
| 54 | 0x6962d0 | 0x696317 | 18 |
| 55 | 0x696318 | 0x69632f | 6 |
| 56 | 0x696330 | 0x696337 | 2 |
| 57 | 0x696338 | 0x696343 | 3 |
| 58 | 0x696344 | 0x69636f | 11 |
| 59 | 0x696370 | 0x69638f | 8 |
| 60 | 0x696390 | 0x6963b3 | 9 |
| 61 | 0x6963b4 | 0x6963b7 | 1 |
| 62 | 0x6963b8 | 0x6963cb | 5 |
| 63 | 0x6963cc | 0x6963cf | 1 |
| 64 | 0x6963d0 | 0x6963fb | 11 |
| 65 | 0x6963fc | 0x696403 | 2 |
| 66 | 0x696404 | 0x69643f | 15 |
| 67 | 0x696440 | 0x696457 | 6 |
| 68 | 0x696458 | 0x69645f | 2 |
| 69 | 0x696460 | 0x69646b | 3 |
| 70 | 0x69646c | 0x69648b | 8 |
| 71 | 0x69648c | 0x69648f | 1 |
| 72 | 0x696490 | 0x696507 | 30 |
| 73 | 0x696508 | 0x69655f | 22 |
| 74 | 0x696560 | 0x6965ab | 19 |
| 75 | 0x6965ac | 0x6965af | 1 |
| 76 | 0x6965b0 | 0x6965b3 | 1 |
| 77 | 0x6965b4 | 0x6965bf | 3 |
| 78 | 0x6965c0 | 0x696633 | 29 |
| 79 | 0x696634 | 0x696657 | 9 |
| 80 | 0x696658 | 0x69665b | 1 |
| 81 | 0x69665c | 0x696673 | 6 |
| 82 | 0x696674 | 0x69668f | 7 |
| 83 | 0x696690 | 0x6966a3 | 5 |
| 84 | 0x6966a4 | 0x6966ab | 2 |
| 85 | 0x6966ac | 0x6966b3 | 2 |
| 86 | 0x6966b4 | 0x6966c3 | 4 |
| 87 | 0x6966c4 | 0x6966cf | 3 |
| 88 | 0x6966d0 | 0x6966d3 | 1 |
| 89 | 0x6966d4 | 0x6966fb | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 5 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 10 | 28 |
| 28 | 29 |
| 28 | 30 |
| 28 | 31 |
| 9 | 32 |
| 31 | 33 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 39 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 45 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 51 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 56 | 58 |
| 56 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 61 | 64 |
| 64 | 65 |
| 64 | 66 |
| 66 | 67 |
| 66 | 68 |
| 66 | 69 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 72 | 73 |
| 72 | 74 |
| 72 | 75 |
| 71 | 76 |
| 75 | 77 |
| 71 | 78 |
| 78 | 80 |
| 80 | 81 |
| 80 | 82 |
| 82 | 83 |
| 82 | 85 |
| 85 | 86 |
| 82 | 87 |
| 87 | 88 |
| 87 | 89 |
| 87 | 90 |
| 90 | 91 |
| 90 | 92 |
| 90 | 93 |
| 93 | 94 |
| 93 | 95 |
| 38 | 97 |
| 38 | 98 |
| 98 | 99 |
| 98 | 100 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | pVehicle | CVehicle * |
| parameter | nDoor | int |
| parameter | bUseNodes | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100013a7, 8) |
| global_write | addr: (unique, 0x10002c29, 8) |
| global_write | addr: (unique, 0x10002c49, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32dba0, 8) |
| call_arg | callee: (ram, 0x3218b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10001c33, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328430, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x3218b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10001c9b, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328430, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| global_write | addr: (unique, 0x10001cd3, 8) |
| global_write | addr: (unique, 0x282500, 8) |

## Call Graph

```mermaid
flowchart LR
    PositionPedOutOfCollision["PositionPedOutOfCollision"]
    PositionPedOutOfCollision_caller["PositionPedOutOfCollision"]
    PositionPedOutOfCollision_caller --> PositionPedOutOfCollision
    GetColModel_callee["GetColModel"]
    PositionPedOutOfCollision -->|"call"| GetColModel_callee
    IsOnItsSide_callee["IsOnItsSide"]
    PositionPedOutOfCollision -->|"call"| IsOnItsSide_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    PositionPedOutOfCollision -->|"call"| GetPositionToOpenCarDoor_callee
    CheckCollision_callee["CheckCollision"]
    PositionPedOutOfCollision -->|"call"| CheckCollision_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    PositionPedOutOfCollision -->|"call"| GetIsLineOfSightClear_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    PositionPedOutOfCollision -->|"call"| GetPositionToOpenCarDoor_callee
    CheckCollision_callee["CheckCollision"]
    PositionPedOutOfCollision -->|"call"| CheckCollision_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    PositionPedOutOfCollision -->|"call"| GetIsLineOfSightClear_callee
    CheckCollision_callee["CheckCollision"]
    PositionPedOutOfCollision -->|"call"| CheckCollision_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    PositionPedOutOfCollision -->|"call"| GetIsLineOfSightClear_callee
    CheckCollision_callee["CheckCollision"]
    PositionPedOutOfCollision -->|"call"| CheckCollision_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    PositionPedOutOfCollision -->|"call"| GetIsLineOfSightClear_callee
    CheckCollision_callee["CheckCollision"]
    PositionPedOutOfCollision -->|"call"| CheckCollision_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    PositionPedOutOfCollision -->|"call"| GetIsLineOfSightClear_callee
    CheckCollision_callee["CheckCollision"]
    PositionPedOutOfCollision -->|"call"| CheckCollision_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    PositionPedOutOfCollision -->|"call"| GetIsLineOfSightClear_callee
    CheckCollision_callee["CheckCollision"]
    PositionPedOutOfCollision -->|"call"| CheckCollision_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    PositionPedOutOfCollision -->|"call"| GetIsLineOfSightClear_callee
    CheckCollision_callee["CheckCollision"]
    PositionPedOutOfCollision -->|"call"| CheckCollision_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    PositionPedOutOfCollision -->|"call"| GetIsLineOfSightClear_callee
    CheckCollision_callee["CheckCollision"]
    PositionPedOutOfCollision -->|"call"| CheckCollision_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    PositionPedOutOfCollision -->|"call"| GetIsLineOfSightClear_callee
    CheckCollision_callee["CheckCollision"]
    PositionPedOutOfCollision -->|"call"| CheckCollision_callee
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    PositionPedOutOfCollision -->|"call"| FindNodeClosestToCoors_callee
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    PositionPedOutOfCollision -->|"call"| FindNodeClosestToCoors_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    PositionPedOutOfCollision -->|"call"| GetIsLineOfSightClear_callee
    FindZCoorForPed_callee["FindZCoorForPed"]
    PositionPedOutOfCollision -->|"call"| FindZCoorForPed_callee
    atan2f_callee["atan2f"]
    PositionPedOutOfCollision -->|"call"| atan2f_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    PositionPedOutOfCollision -->|"call"| SetRotateZOnly_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PositionPedOutOfCollision` | `CPed` | `0x32e1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x695cf8` | No | Yes | GetColModel |
| `IsOnItsSide` | `CVehicle` | `0x32dba0` | `0x695d7c` | No | Yes | IsOnItsSide |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x3218b0` | `0x695da0` | No | Yes | GetPositionToOpenCarDoor |
| `CheckCollision` | `CPhysical` | `0x328430` | `0x695e28` | No | Yes | CheckCollision |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x695e58` | No | Yes | GetIsLineOfSightClear |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x3218b0` | `0x695e8c` | No | Yes | GetPositionToOpenCarDoor |
| `CheckCollision` | `CPhysical` | `0x328430` | `0x695ec4` | No | Yes | CheckCollision |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x695ef8` | No | Yes | GetIsLineOfSightClear |
| `CheckCollision` | `CPhysical` | `0x328430` | `0x695f10` | No | Yes | CheckCollision |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x695f44` | No | Yes | GetIsLineOfSightClear |
| `CheckCollision` | `CPhysical` | `0x328430` | `0x696010` | No | Yes | CheckCollision |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x69603c` | No | Yes | GetIsLineOfSightClear |
| `CheckCollision` | `CPhysical` | `0x328430` | `0x6960d0` | No | Yes | CheckCollision |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6960fc` | No | Yes | GetIsLineOfSightClear |
| `CheckCollision` | `CPhysical` | `0x328430` | `0x69616c` | No | Yes | CheckCollision |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x696198` | No | Yes | GetIsLineOfSightClear |
| `CheckCollision` | `CPhysical` | `0x328430` | `0x6961fc` | No | Yes | CheckCollision |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x696228` | No | Yes | GetIsLineOfSightClear |
| `CheckCollision` | `CPhysical` | `0x328430` | `0x69629c` | No | Yes | CheckCollision |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6962c8` | No | Yes | GetIsLineOfSightClear |
| `CheckCollision` | `CPhysical` | `0x328430` | `0x69633c` | No | Yes | CheckCollision |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x696368` | No | Yes | GetIsLineOfSightClear |
| `CheckCollision` | `CPhysical` | `0x328430` | `0x696464` | No | Yes | CheckCollision |
| `FindNodeClosestToCoors` | `CPathFind` | `0x31ed20` | `0x6964c8` | No | Yes | FindNodeClosestToCoors |
| `FindNodeClosestToCoors` | `CPathFind` | `0x31ed20` | `0x696500` | No | Yes | FindNodeClosestToCoors |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x696584` | No | Yes | GetIsLineOfSightClear |
| `FindZCoorForPed` | `CPedPlacement` | `0x32e3c0` | `0x696660` | No | Yes | FindZCoorForPed |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x696698` | No | Yes | atan2f |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x6966a4` | No | Yes | SetRotateZOnly |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948180` | — | — | DATA | No | Yes |
| `0x32e1ac` | CPed::PositionPedOutOfCollision | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cb28` | — | — | INDIRECTION | No | Yes |
| `0x8e2158` | — | — | DATA | No | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
